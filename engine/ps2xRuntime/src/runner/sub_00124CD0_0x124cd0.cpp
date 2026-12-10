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

// Function: sub_00124CD0
// Address: 0x124cd0 - 0x124ce0
void sub_00124CD0_0x124cd0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00124CD0_0x124cd0");
#endif

    ctx->pc = 0x124cd0u;

    // 0x124cd0: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x124cd0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x124cd4: 0x806eedc  j           func_1BBB70
    ctx->pc = 0x124CD4u;
    ctx->pc = 0x124CD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x124CD4u;
    // 0x124cd8: 0xc0282d  daddu       $a1, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BBB70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BBB70u, 0x124CD4u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x124CDCu;
    // 0x124cdc: 0x0  nop
    ctx->pc = 0x124cdcu;
    // NOP
    ctx->pc = 0x124ce0u;
}
