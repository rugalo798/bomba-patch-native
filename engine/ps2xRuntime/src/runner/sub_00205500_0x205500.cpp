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

// Function: sub_00205500
// Address: 0x205500 - 0x205510
void sub_00205500_0x205500(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00205500_0x205500");
#endif

    ctx->pc = 0x205500u;

    // 0x205500: 0x3c040051  lui         $a0, 0x51
    ctx->pc = 0x205500u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)81 << 16));
    // 0x205504: 0x8081488  j           func_205220
    ctx->pc = 0x205504u;
    ctx->pc = 0x205508u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x205504u;
    // 0x205508: 0x24847520  addiu       $a0, $a0, 0x7520 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 29984));
    ctx->in_delay_slot = false;
    ctx->pc = 0x205220u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x205220u, 0x205504u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x20550Cu;
    // 0x20550c: 0x0  nop
    ctx->pc = 0x20550cu;
    // NOP
    ctx->pc = 0x205510u;
}
