#include <stdexcept>
#include "ps2_runtime_macros.h"
#include "ps2_runtime.h"
#include <ps2_recompiled_functions.h>
#include <ps2_recompiled_stubs.h>

#include "ps2_syscalls.h"
#include "ps2_stubs.h"

#ifdef PS2_FUNCTION_LOG_TRACKER
#include "ps2_log.h"
#endif

// Function: sub_001ADDC0
// Address: 0x1addc0 - 0x1ade40
void sub_001ADDC0_0x1addc0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001ADDC0_0x1addc0");
#endif

    switch (ctx->pc) {
        case 0x1adde4u: goto label_1adde4;
        case 0x1ade00u: goto label_1ade00;
        case 0x1ade10u: goto label_1ade10;
        case 0x1ade18u: goto label_1ade18;
        case 0x1ade20u: goto label_1ade20;
        case 0x1ade28u: goto label_1ade28;
        default: break;
    }

    ctx->pc = 0x1addc0u;

    // 0x1addc0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x1addc0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x1addc4: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x1addc4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x1addc8: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1addc8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1addcc: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1addccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1addd0: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1addd0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1addd4: 0x8c910000  lw          $s1, 0x0($a0)
    ctx->pc = 0x1addd4u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1addd8: 0x8c900044  lw          $s0, 0x44($a0)
    ctx->pc = 0x1addd8u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 68)));
    // 0x1adddc: 0xc070fcc  jal         func_1C3F30
    ctx->pc = 0x1ADDDCu;
    SET_GPR_U32(ctx, 31, 0x1ADDE4u);
    ctx->pc = 0x1ADDE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ADDDCu;
    // 0x1adde0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C3F30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C3F30u, 0x1ADDDCu, 0x1ADDE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ADDE4u;
label_1adde4:
    // 0x1adde4: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x1adde4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x1adde8: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x1adde8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1addec: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1ADDECu;
    {
        const bool branch_taken_0x1addec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1ADDF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ADDECu;
        // 0x1addf0: 0x26120004  addiu       $s2, $s0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1addec) {
            ctx->pc = 0x1ADE10u;
            goto label_1ade10;
        }
    }
    ctx->pc = 0x1ADDF4u;
    // 0x1addf4: 0x92220066  lbu         $v0, 0x66($s1)
    ctx->pc = 0x1addf4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 102)));
    // 0x1addf8: 0xc050250  jal         func_140940
    ctx->pc = 0x1ADDF8u;
    SET_GPR_U32(ctx, 31, 0x1ADE00u);
    ctx->pc = 0x1ADDFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ADDF8u;
    // 0x1addfc: 0x24440fb4  addiu       $a0, $v0, 0xFB4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4020));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140940u, 0x1ADDF8u, 0x1ADE00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ADE00u;
label_1ade00:
    // 0x1ade00: 0x8e430000  lw          $v1, 0x0($s2)
    ctx->pc = 0x1ade00u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x1ade04: 0x8c650000  lw          $a1, 0x0($v1)
    ctx->pc = 0x1ade04u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1ade08: 0xc053090  jal         func_14C240
    ctx->pc = 0x1ADE08u;
    SET_GPR_U32(ctx, 31, 0x1ADE10u);
    ctx->pc = 0x1ADE0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ADE08u;
    // 0x1ade0c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14C240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14C240u, 0x1ADE08u, 0x1ADE10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ADE10u;
label_1ade10:
    // 0x1ade10: 0xc06b9a4  jal         func_1AE690
    ctx->pc = 0x1ADE10u;
    SET_GPR_U32(ctx, 31, 0x1ADE18u);
    ctx->pc = 0x1ADE14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ADE10u;
    // 0x1ade14: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1AE690u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1AE690u, 0x1ADE10u, 0x1ADE18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ADE18u;
label_1ade18:
    // 0x1ade18: 0xc06a370  jal         func_1A8DC0
    ctx->pc = 0x1ADE18u;
    SET_GPR_U32(ctx, 31, 0x1ADE20u);
    ctx->pc = 0x1ADE1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ADE18u;
    // 0x1ade1c: 0x92240066  lbu         $a0, 0x66($s1) (Delay Slot)
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 102)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A8DC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A8DC0u, 0x1ADE18u, 0x1ADE20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ADE20u;
label_1ade20:
    // 0x1ade20: 0xc053cf8  jal         func_14F3E0
    ctx->pc = 0x1ADE20u;
    SET_GPR_U32(ctx, 31, 0x1ADE28u);
    ctx->pc = 0x1ADE24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ADE20u;
    // 0x1ade24: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F3E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F3E0u, 0x1ADE20u, 0x1ADE28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ADE28u;
label_1ade28:
    // 0x1ade28: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x1ade28u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1ade2c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1ade2cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1ade30: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1ade30u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1ade34: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1ade34u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1ade38: 0x3e00008  jr          $ra
    ctx->pc = 0x1ADE38u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1ADE3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ADE38u;
        // 0x1ade3c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1ADE38u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1ADE40u;
}
