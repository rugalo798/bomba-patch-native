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

// Function: sub_001B74F0
// Address: 0x1b74f0 - 0x1b7500
void sub_001B74F0_0x1b74f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001B74F0_0x1b74f0");
#endif

    ctx->pc = 0x1b74f0u;

    // 0x1b74f0: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x1b74f0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b74f4: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x1b74f4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x1b74f8: 0x806de68  j           func_1B79A0
    ctx->pc = 0x1B74F8u;
    ctx->pc = 0x1B74FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B74F8u;
    // 0x1b74fc: 0x8c4494e8  lw          $a0, -0x6B18($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294939880)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B79A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B79A0u, 0x1B74F8u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x1B7500u;
}
