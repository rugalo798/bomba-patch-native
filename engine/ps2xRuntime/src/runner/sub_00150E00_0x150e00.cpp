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

// Function: sub_00150E00
// Address: 0x150e00 - 0x150e10
void sub_00150E00_0x150e00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00150E00_0x150e00");
#endif

    ctx->pc = 0x150e00u;

    // 0x150e00: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x150e00u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x150e04: 0x8057144  j           func_15C510
    ctx->pc = 0x150E04u;
    ctx->pc = 0x150E08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x150E04u;
    // 0x150e08: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15C510u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15C510u, 0x150E04u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x150E0Cu;
    // 0x150e0c: 0x0  nop
    ctx->pc = 0x150e0cu;
    // NOP
    ctx->pc = 0x150e10u;
}
