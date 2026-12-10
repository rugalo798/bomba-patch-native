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

// Function: sub_00263080
// Address: 0x263080 - 0x2630a0
void sub_00263080_0x263080(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00263080_0x263080");
#endif

    ctx->pc = 0x263080u;

    // 0x263080: 0x80bc4a0  j           func_2F1280
    ctx->pc = 0x263080u;
    ctx->pc = 0x263084u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x263080u;
    // 0x263084: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F1280u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F1280u, 0x263080u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x263088u;
    // 0x263088: 0x0  nop
    ctx->pc = 0x263088u;
    // NOP
    // 0x26308c: 0x0  nop
    ctx->pc = 0x26308cu;
    // NOP
    // 0x263090: 0x3e00008  jr          $ra
    ctx->pc = 0x263090u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x263094u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x263090u;
        // 0x263094: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x263090u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x263098u;
    // 0x263098: 0x0  nop
    ctx->pc = 0x263098u;
    // NOP
    // 0x26309c: 0x0  nop
    ctx->pc = 0x26309cu;
    // NOP
    ctx->pc = 0x2630a0u;
}
