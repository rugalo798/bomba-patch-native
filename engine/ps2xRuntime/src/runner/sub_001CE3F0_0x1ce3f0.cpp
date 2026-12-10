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

// Function: sub_001CE3F0
// Address: 0x1ce3f0 - 0x1ce400
void sub_001CE3F0_0x1ce3f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001CE3F0_0x1ce3f0");
#endif

    ctx->pc = 0x1ce3f0u;

    // 0x1ce3f0: 0x8073a10  j           func_1CE840
    ctx->pc = 0x1CE3F0u;
    ctx->pc = 0x1CE3F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CE3F0u;
    // 0x1ce3f4: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CE840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CE840u, 0x1CE3F0u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x1CE3F8u;
    // 0x1ce3f8: 0x0  nop
    ctx->pc = 0x1ce3f8u;
    // NOP
    // 0x1ce3fc: 0x0  nop
    ctx->pc = 0x1ce3fcu;
    // NOP
    ctx->pc = 0x1ce400u;
}
