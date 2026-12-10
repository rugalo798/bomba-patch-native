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

// Function: sub_001DDF80
// Address: 0x1ddf80 - 0x1de000
void sub_001DDF80_0x1ddf80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001DDF80_0x1ddf80");
#endif

    switch (ctx->pc) {
        case 0x1ddfa4u: goto label_1ddfa4;
        case 0x1ddfb4u: goto label_1ddfb4;
        case 0x1ddfd8u: goto label_1ddfd8;
        case 0x1ddfe0u: goto label_1ddfe0;
        default: break;
    }

    ctx->pc = 0x1ddf80u;

    // 0x1ddf80: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x1ddf80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x1ddf84: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x1ddf84u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x1ddf88: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1ddf88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1ddf8c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1ddf8cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1ddf90: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x1ddf90u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ddf94: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1ddf94u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1ddf98: 0x8c900000  lw          $s0, 0x0($a0)
    ctx->pc = 0x1ddf98u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1ddf9c: 0xc07788c  jal         func_1DE230
    ctx->pc = 0x1DDF9Cu;
    SET_GPR_U32(ctx, 31, 0x1DDFA4u);
    ctx->pc = 0x1DDFA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DDF9Cu;
    // 0x1ddfa0: 0x8c840044  lw          $a0, 0x44($a0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 68)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DE230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DE230u, 0x1DDF9Cu, 0x1DDFA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DDFA4u;
label_1ddfa4:
    // 0x1ddfa4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1ddfa4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ddfa8: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x1ddfa8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1ddfac: 0xc053d04  jal         func_14F410
    ctx->pc = 0x1DDFACu;
    SET_GPR_U32(ctx, 31, 0x1DDFB4u);
    ctx->pc = 0x1DDFB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DDFACu;
    // 0x1ddfb0: 0x2406001c  addiu       $a2, $zero, 0x1C (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F410u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F410u, 0x1DDFACu, 0x1DDFB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DDFB4u;
label_1ddfb4:
    // 0x1ddfb4: 0x8e430040  lw          $v1, 0x40($s2)
    ctx->pc = 0x1ddfb4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 64)));
    // 0x1ddfb8: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x1ddfb8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ddfbc: 0xac430008  sw          $v1, 0x8($v0)
    ctx->pc = 0x1ddfbcu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 3));
    // 0x1ddfc0: 0x8e430044  lw          $v1, 0x44($s2)
    ctx->pc = 0x1ddfc0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 68)));
    // 0x1ddfc4: 0x12200007  beqz        $s1, . + 4 + (0x7 << 2)
    ctx->pc = 0x1DDFC4u;
    {
        const bool branch_taken_0x1ddfc4 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DDFC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DDFC4u;
        // 0x1ddfc8: 0xac43000c  sw          $v1, 0xC($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 12), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ddfc4) {
            ctx->pc = 0x1DDFE4u;
            goto label_1ddfe4;
        }
    }
    ctx->pc = 0x1DDFCCu;
    // 0x1ddfcc: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x1ddfccu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ddfd0: 0xc077800  jal         func_1DE000
    ctx->pc = 0x1DDFD0u;
    SET_GPR_U32(ctx, 31, 0x1DDFD8u);
    ctx->pc = 0x1DDFD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DDFD0u;
    // 0x1ddfd4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DE000u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DE000u, 0x1DDFD0u, 0x1DDFD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DDFD8u;
label_1ddfd8:
    // 0x1ddfd8: 0xc053cf8  jal         func_14F3E0
    ctx->pc = 0x1DDFD8u;
    SET_GPR_U32(ctx, 31, 0x1DDFE0u);
    ctx->pc = 0x1DDFDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DDFD8u;
    // 0x1ddfdc: 0x8e24000c  lw          $a0, 0xC($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F3E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F3E0u, 0x1DDFD8u, 0x1DDFE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DDFE0u;
label_1ddfe0:
    // 0x1ddfe0: 0xae20000c  sw          $zero, 0xC($s1)
    ctx->pc = 0x1ddfe0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 0));
label_1ddfe4:
    // 0x1ddfe4: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x1ddfe4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1ddfe8: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1ddfe8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1ddfec: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1ddfecu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1ddff0: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1ddff0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1ddff4: 0x3e00008  jr          $ra
    ctx->pc = 0x1DDFF4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1DDFF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DDFF4u;
        // 0x1ddff8: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1DDFF4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1DDFFCu;
    // 0x1ddffc: 0x0  nop
    ctx->pc = 0x1ddffcu;
    // NOP
    ctx->pc = 0x1de000u;
}
