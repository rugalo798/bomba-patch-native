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

// Function: sub_00177C20
// Address: 0x177c20 - 0x177c70
void sub_00177C20_0x177c20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00177C20_0x177c20");
#endif

    switch (ctx->pc) {
        case 0x177c40u: goto label_177c40;
        case 0x177c50u: goto label_177c50;
        default: break;
    }

    ctx->pc = 0x177c20u;

    // 0x177c20: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x177c20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x177c24: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x177c24u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x177c28: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x177c28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x177c2c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x177c2cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x177c30: 0x8c820024  lw          $v0, 0x24($a0)
    ctx->pc = 0x177c30u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 36)));
    // 0x177c34: 0x8c500004  lw          $s0, 0x4($v0)
    ctx->pc = 0x177c34u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x177c38: 0xc04b408  jal         func_12D020
    ctx->pc = 0x177C38u;
    SET_GPR_U32(ctx, 31, 0x177C40u);
    ctx->pc = 0x177C3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x177C38u;
    // 0x177c3c: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x12D020u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12D020u, 0x177C38u, 0x177C40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x177C40u;
label_177c40:
    // 0x177c40: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x177c40u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x177c44: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x177c44u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x177c48: 0xc04b3c0  jal         func_12CF00
    ctx->pc = 0x177C48u;
    SET_GPR_U32(ctx, 31, 0x177C50u);
    ctx->pc = 0x177C4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x177C48u;
    // 0x177c4c: 0x46000306  mov.s       $f12, $f0 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x12CF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12CF00u, 0x177C48u, 0x177C50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x177C50u;
label_177c50:
    // 0x177c50: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x177c50u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x177c54: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x177c54u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x177c58: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x177c58u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x177c5c: 0x3e00008  jr          $ra
    ctx->pc = 0x177C5Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x177C60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x177C5Cu;
        // 0x177c60: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x177C5Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x177C64u;
    // 0x177c64: 0x0  nop
    ctx->pc = 0x177c64u;
    // NOP
    // 0x177c68: 0x0  nop
    ctx->pc = 0x177c68u;
    // NOP
    // 0x177c6c: 0x0  nop
    ctx->pc = 0x177c6cu;
    // NOP
    ctx->pc = 0x177c70u;
}
