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

// Function: sub_00280DA0
// Address: 0x280da0 - 0x280db0
void sub_00280DA0_0x280da0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00280DA0_0x280da0");
#endif

    ctx->pc = 0x280da0u;

    // 0x280da0: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x280da0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x280da4: 0x80a01f8  j           func_2807E0
    ctx->pc = 0x280DA4u;
    ctx->pc = 0x280DA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x280DA4u;
    // 0x280da8: 0x24a40014  addiu       $a0, $a1, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2807E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2807E0u, 0x280DA4u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x280DACu;
    // 0x280dac: 0x0  nop
    ctx->pc = 0x280dacu;
    // NOP
    ctx->pc = 0x280db0u;
}
