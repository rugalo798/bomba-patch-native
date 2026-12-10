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

// Function: sub_001A4030
// Address: 0x1a4030 - 0x1a4050
void sub_001A4030_0x1a4030(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001A4030_0x1a4030");
#endif

    ctx->pc = 0x1a4030u;

    // 0x1a4030: 0x8c830048  lw          $v1, 0x48($a0)
    ctx->pc = 0x1a4030u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 72)));
    // 0x1a4034: 0x8f829bc8  lw          $v0, -0x6438($gp)
    ctx->pc = 0x1a4034u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941640)));
    // 0x1a4038: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1a4038u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1a403c: 0x805e59c  j           func_179670
    ctx->pc = 0x1A403Cu;
    ctx->pc = 0x1A4040u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A403Cu;
    // 0x1a4040: 0xaf829bc8  sw          $v0, -0x6438($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294941640), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x179670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x179670u, 0x1A403Cu, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x1A4044u;
    // 0x1a4044: 0x0  nop
    ctx->pc = 0x1a4044u;
    // NOP
    // 0x1a4048: 0x0  nop
    ctx->pc = 0x1a4048u;
    // NOP
    // 0x1a404c: 0x0  nop
    ctx->pc = 0x1a404cu;
    // NOP
    ctx->pc = 0x1a4050u;
}
