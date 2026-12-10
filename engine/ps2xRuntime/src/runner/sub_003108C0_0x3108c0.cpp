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

// Function: sub_003108C0
// Address: 0x3108c0 - 0x3108e0
void sub_003108C0_0x3108c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003108C0_0x3108c0");
#endif

    ctx->pc = 0x3108c0u;

    // 0x3108c0: 0xac800050  sw          $zero, 0x50($a0)
    ctx->pc = 0x3108c0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 80), GPR_U32(ctx, 0));
    // 0x3108c4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x3108c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x3108c8: 0xac800054  sw          $zero, 0x54($a0)
    ctx->pc = 0x3108c8u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 84), GPR_U32(ctx, 0));
    // 0x3108cc: 0x3e00008  jr          $ra
    ctx->pc = 0x3108CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3108D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3108CCu;
        // 0x3108d0: 0xac800058  sw          $zero, 0x58($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 88), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3108CCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3108D4u;
    // 0x3108d4: 0x0  nop
    ctx->pc = 0x3108d4u;
    // NOP
    // 0x3108d8: 0x0  nop
    ctx->pc = 0x3108d8u;
    // NOP
    // 0x3108dc: 0x0  nop
    ctx->pc = 0x3108dcu;
    // NOP
    ctx->pc = 0x3108e0u;
}
