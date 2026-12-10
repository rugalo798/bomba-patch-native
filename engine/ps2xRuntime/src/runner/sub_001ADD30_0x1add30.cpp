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

// Function: sub_001ADD30
// Address: 0x1add30 - 0x1addc0
void sub_001ADD30_0x1add30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001ADD30_0x1add30");
#endif

    switch (ctx->pc) {
        case 0x1add54u: goto label_1add54;
        case 0x1add70u: goto label_1add70;
        case 0x1add80u: goto label_1add80;
        case 0x1add88u: goto label_1add88;
        case 0x1add90u: goto label_1add90;
        case 0x1add98u: goto label_1add98;
        default: break;
    }

    ctx->pc = 0x1add30u;

    // 0x1add30: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x1add30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x1add34: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x1add34u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x1add38: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1add38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1add3c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1add3cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1add40: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1add40u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1add44: 0x8c900000  lw          $s0, 0x0($a0)
    ctx->pc = 0x1add44u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1add48: 0x8c910044  lw          $s1, 0x44($a0)
    ctx->pc = 0x1add48u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 68)));
    // 0x1add4c: 0xc070fcc  jal         func_1C3F30
    ctx->pc = 0x1ADD4Cu;
    SET_GPR_U32(ctx, 31, 0x1ADD54u);
    ctx->pc = 0x1ADD50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ADD4Cu;
    // 0x1add50: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C3F30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C3F30u, 0x1ADD4Cu, 0x1ADD54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ADD54u;
label_1add54:
    // 0x1add54: 0x8e220004  lw          $v0, 0x4($s1)
    ctx->pc = 0x1add54u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x1add58: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x1add58u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1add5c: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1ADD5Cu;
    {
        const bool branch_taken_0x1add5c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1ADD60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ADD5Cu;
        // 0x1add60: 0x26320004  addiu       $s2, $s1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1add5c) {
            ctx->pc = 0x1ADD80u;
            goto label_1add80;
        }
    }
    ctx->pc = 0x1ADD64u;
    // 0x1add64: 0x92020066  lbu         $v0, 0x66($s0)
    ctx->pc = 0x1add64u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 102)));
    // 0x1add68: 0xc050250  jal         func_140940
    ctx->pc = 0x1ADD68u;
    SET_GPR_U32(ctx, 31, 0x1ADD70u);
    ctx->pc = 0x1ADD6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ADD68u;
    // 0x1add6c: 0x24440fb4  addiu       $a0, $v0, 0xFB4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4020));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140940u, 0x1ADD68u, 0x1ADD70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ADD70u;
label_1add70:
    // 0x1add70: 0x8e430000  lw          $v1, 0x0($s2)
    ctx->pc = 0x1add70u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x1add74: 0x8c650000  lw          $a1, 0x0($v1)
    ctx->pc = 0x1add74u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1add78: 0xc053090  jal         func_14C240
    ctx->pc = 0x1ADD78u;
    SET_GPR_U32(ctx, 31, 0x1ADD80u);
    ctx->pc = 0x1ADD7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ADD78u;
    // 0x1add7c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14C240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14C240u, 0x1ADD78u, 0x1ADD80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ADD80u;
label_1add80:
    // 0x1add80: 0xc06b9a4  jal         func_1AE690
    ctx->pc = 0x1ADD80u;
    SET_GPR_U32(ctx, 31, 0x1ADD88u);
    ctx->pc = 0x1ADD84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ADD80u;
    // 0x1add84: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1AE690u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1AE690u, 0x1ADD80u, 0x1ADD88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ADD88u;
label_1add88:
    // 0x1add88: 0xc06a370  jal         func_1A8DC0
    ctx->pc = 0x1ADD88u;
    SET_GPR_U32(ctx, 31, 0x1ADD90u);
    ctx->pc = 0x1ADD8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ADD88u;
    // 0x1add8c: 0x92040066  lbu         $a0, 0x66($s0) (Delay Slot)
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 102)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A8DC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A8DC0u, 0x1ADD88u, 0x1ADD90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ADD90u;
label_1add90:
    // 0x1add90: 0xc053cf8  jal         func_14F3E0
    ctx->pc = 0x1ADD90u;
    SET_GPR_U32(ctx, 31, 0x1ADD98u);
    ctx->pc = 0x1ADD94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ADD90u;
    // 0x1add94: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F3E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F3E0u, 0x1ADD90u, 0x1ADD98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ADD98u;
label_1add98:
    // 0x1add98: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x1add98u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1add9c: 0xa2030064  sb          $v1, 0x64($s0)
    ctx->pc = 0x1add9cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 100), (uint8_t)GPR_U32(ctx, 3));
    // 0x1adda0: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x1adda0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1adda4: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1adda4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1adda8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1adda8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1addac: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1addacu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1addb0: 0x3e00008  jr          $ra
    ctx->pc = 0x1ADDB0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1ADDB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ADDB0u;
        // 0x1addb4: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1ADDB0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1ADDB8u;
    // 0x1addb8: 0x0  nop
    ctx->pc = 0x1addb8u;
    // NOP
    // 0x1addbc: 0x0  nop
    ctx->pc = 0x1addbcu;
    // NOP
    ctx->pc = 0x1addc0u;
}
