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

// Function: sub_0013B9E0
// Address: 0x13b9e0 - 0x13ba10
void sub_0013B9E0_0x13b9e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0013B9E0_0x13b9e0");
#endif

    switch (ctx->pc) {
        case 0x13ba00u: goto label_13ba00;
        default: break;
    }

    ctx->pc = 0x13b9e0u;

    // 0x13b9e0: 0x3c02004e  lui         $v0, 0x4E
    ctx->pc = 0x13b9e0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)78 << 16));
    // 0x13b9e4: 0x8c42d684  lw          $v0, -0x297C($v0)
    ctx->pc = 0x13b9e4u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x4DD684u));
    // 0x13b9e8: 0x90420004  lbu         $v0, 0x4($v0)
    ctx->pc = 0x13b9e8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x13b9ec: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x13b9ecu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x13b9f0: 0x3e00008  jr          $ra
    ctx->pc = 0x13B9F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x13B9F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13B9F0u;
        // 0x13b9f4: 0x2c420001  sltiu       $v0, $v0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x13B9F0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x13B9F8u;
    // 0x13b9f8: 0x0  nop
    ctx->pc = 0x13b9f8u;
    // NOP
    // 0x13b9fc: 0x0  nop
    ctx->pc = 0x13b9fcu;
    // NOP
label_13ba00:
    // 0x13ba00: 0x3c02004e  lui         $v0, 0x4E
    ctx->pc = 0x13ba00u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)78 << 16));
    // 0x13ba04: 0x8c42d684  lw          $v0, -0x297C($v0)
    ctx->pc = 0x13ba04u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x4DD684u));
    // 0x13ba08: 0x3e00008  jr          $ra
    ctx->pc = 0x13BA08u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x13BA0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13BA08u;
        // 0x13ba0c: 0x90420003  lbu         $v0, 0x3($v0) (Delay Slot)
        SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 3)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x13BA08u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x13BA10u;
}
