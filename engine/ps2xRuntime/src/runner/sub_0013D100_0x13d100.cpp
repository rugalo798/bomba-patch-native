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

// Function: sub_0013D100
// Address: 0x13d100 - 0x13d110
void sub_0013D100_0x13d100(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0013D100_0x13d100");
#endif

    ctx->pc = 0x13d100u;

    // 0x13d100: 0xaf809afc  sw          $zero, -0x6504($gp)
    ctx->pc = 0x13d100u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294941436), GPR_U32(ctx, 0));
    // 0x13d104: 0xaf808040  sw          $zero, -0x7FC0($gp)
    ctx->pc = 0x13d104u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294934592), GPR_U32(ctx, 0));
    // 0x13d108: 0x3e00008  jr          $ra
    ctx->pc = 0x13D108u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x13D10Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13D108u;
        // 0x13d10c: 0xaf809b00  sw          $zero, -0x6500($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294941440), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x13D108u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x13D110u;
}
