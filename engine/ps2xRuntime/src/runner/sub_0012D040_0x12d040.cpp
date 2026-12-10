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

// Function: sub_0012D040
// Address: 0x12d040 - 0x12d050
void sub_0012D040_0x12d040(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0012D040_0x12d040");
#endif

    ctx->pc = 0x12d040u;

    // 0x12d040: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x12d040u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x12d044: 0xaf829aac  sw          $v0, -0x6554($gp)
    ctx->pc = 0x12d044u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294941356), GPR_U32(ctx, 2));
    // 0x12d048: 0x3e00008  jr          $ra
    ctx->pc = 0x12D048u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x12D04Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12D048u;
        // 0x12d04c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x12D048u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x12D050u;
}
