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

// Function: sub_00142160
// Address: 0x142160 - 0x142170
void sub_00142160_0x142160(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00142160_0x142160");
#endif

    ctx->pc = 0x142160u;

    // 0x142160: 0x3c02004f  lui         $v0, 0x4F
    ctx->pc = 0x142160u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)79 << 16));
    // 0x142164: 0x3e00008  jr          $ra
    ctx->pc = 0x142164u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x142168u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x142164u;
        // 0x142168: 0xdc42a800  ld          $v0, -0x5800($v0) (Delay Slot)
        SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 2), 4294944768)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x142164u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x14216Cu;
    // 0x14216c: 0x0  nop
    ctx->pc = 0x14216cu;
    // NOP
    ctx->pc = 0x142170u;
}
