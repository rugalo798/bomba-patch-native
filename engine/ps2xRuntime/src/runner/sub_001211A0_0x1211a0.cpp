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

// Function: sub_001211A0
// Address: 0x1211a0 - 0x1211b0
void sub_001211A0_0x1211a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001211A0_0x1211a0");
#endif

    ctx->pc = 0x1211a0u;

    // 0x1211a0: 0x3c04003e  lui         $a0, 0x3E
    ctx->pc = 0x1211a0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)62 << 16));
    // 0x1211a4: 0x8048498  j           func_121260
    ctx->pc = 0x1211A4u;
    ctx->pc = 0x1211A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1211A4u;
    // 0x1211a8: 0x2484a920  addiu       $a0, $a0, -0x56E0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294945056));
    ctx->in_delay_slot = false;
    ctx->pc = 0x121260u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x121260u, 0x1211A4u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x1211ACu;
    // 0x1211ac: 0x0  nop
    ctx->pc = 0x1211acu;
    // NOP
    ctx->pc = 0x1211b0u;
}
