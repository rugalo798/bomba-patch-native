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

// Function: sub_00334AB0
// Address: 0x334ab0 - 0x334ac0
void sub_00334AB0_0x334ab0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00334AB0_0x334ab0");
#endif

    ctx->pc = 0x334ab0u;

    // 0x334ab0: 0x3c04003a  lui         $a0, 0x3A
    ctx->pc = 0x334ab0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)58 << 16));
    // 0x334ab4: 0x24050014  addiu       $a1, $zero, 0x14
    ctx->pc = 0x334ab4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x334ab8: 0x80cd21c  j           func_334870
    ctx->pc = 0x334AB8u;
    ctx->pc = 0x334ABCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x334AB8u;
    // 0x334abc: 0x2484a780  addiu       $a0, $a0, -0x5880 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294944640));
    ctx->in_delay_slot = false;
    ctx->pc = 0x334870u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x334870u, 0x334AB8u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x334AC0u;
}
