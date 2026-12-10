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

// Function: sub_001DBE50
// Address: 0x1dbe50 - 0x1dbe60
void sub_001DBE50_0x1dbe50(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001DBE50_0x1dbe50");
#endif

    ctx->pc = 0x1dbe50u;

    // 0x1dbe50: 0x8c820034  lw          $v0, 0x34($a0)
    ctx->pc = 0x1dbe50u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 52)));
    // 0x1dbe54: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x1dbe54u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dbe58: 0x8077174  j           func_1DC5D0
    ctx->pc = 0x1DBE58u;
    ctx->pc = 0x1DBE5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DBE58u;
    // 0x1dbe5c: 0x8c44001c  lw          $a0, 0x1C($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 28)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DC5D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DC5D0u, 0x1DBE58u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x1DBE60u;
}
