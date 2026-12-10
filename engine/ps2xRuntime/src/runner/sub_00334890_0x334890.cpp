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

// Function: sub_00334890
// Address: 0x334890 - 0x3348a0
void sub_00334890_0x334890(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00334890_0x334890");
#endif

    ctx->pc = 0x334890u;

    // 0x334890: 0x3c04003a  lui         $a0, 0x3A
    ctx->pc = 0x334890u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)58 << 16));
    // 0x334894: 0x80cd1fc  j           func_3347F0
    ctx->pc = 0x334894u;
    ctx->pc = 0x334898u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x334894u;
    // 0x334898: 0x2484a820  addiu       $a0, $a0, -0x57E0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294944800));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3347F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3347F0u, 0x334894u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x33489Cu;
    // 0x33489c: 0x0  nop
    ctx->pc = 0x33489cu;
    // NOP
    ctx->pc = 0x3348a0u;
}
