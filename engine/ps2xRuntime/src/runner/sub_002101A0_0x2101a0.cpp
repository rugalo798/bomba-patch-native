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

// Function: sub_002101A0
// Address: 0x2101a0 - 0x2101b0
void sub_002101A0_0x2101a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002101A0_0x2101a0");
#endif

    ctx->pc = 0x2101a0u;

    // 0x2101a0: 0x3c050039  lui         $a1, 0x39
    ctx->pc = 0x2101a0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)57 << 16));
    // 0x2101a4: 0x8085280  j           func_214A00
    ctx->pc = 0x2101A4u;
    ctx->pc = 0x2101A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2101A4u;
    // 0x2101a8: 0x24a5bbc0  addiu       $a1, $a1, -0x4440 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294949824));
    ctx->in_delay_slot = false;
    ctx->pc = 0x214A00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x214A00u, 0x2101A4u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x2101ACu;
    // 0x2101ac: 0x0  nop
    ctx->pc = 0x2101acu;
    // NOP
    ctx->pc = 0x2101b0u;
}
