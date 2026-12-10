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

// Function: sub_00267670
// Address: 0x267670 - 0x267680
void sub_00267670_0x267670(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00267670_0x267670");
#endif

    ctx->pc = 0x267670u;

    // 0x267670: 0x3e00008  jr          $ra
    ctx->pc = 0x267670u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x267674u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x267670u;
        // 0x267674: 0xaf849f80  sw          $a0, -0x6080($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294942592), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x267670u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x267678u;
    // 0x267678: 0x0  nop
    ctx->pc = 0x267678u;
    // NOP
    // 0x26767c: 0x0  nop
    ctx->pc = 0x26767cu;
    // NOP
    ctx->pc = 0x267680u;
}
