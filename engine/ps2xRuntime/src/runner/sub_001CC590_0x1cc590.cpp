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

// Function: sub_001CC590
// Address: 0x1cc590 - 0x1cc5b0
void sub_001CC590_0x1cc590(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001CC590_0x1cc590");
#endif

    ctx->pc = 0x1cc590u;

    // 0x1cc590: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x1cc590u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cc594: 0x8c450044  lw          $a1, 0x44($v0)
    ctx->pc = 0x1cc594u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 68)));
    // 0x1cc598: 0x8c460000  lw          $a2, 0x0($v0)
    ctx->pc = 0x1cc598u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1cc59c: 0x8072d2c  j           func_1CB4B0
    ctx->pc = 0x1CC59Cu;
    ctx->pc = 0x1CC5A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CC59Cu;
    // 0x1cc5a0: 0x8c840040  lw          $a0, 0x40($a0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 64)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CB4B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CB4B0u, 0x1CC59Cu, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x1CC5A4u;
    // 0x1cc5a4: 0x0  nop
    ctx->pc = 0x1cc5a4u;
    // NOP
    // 0x1cc5a8: 0x0  nop
    ctx->pc = 0x1cc5a8u;
    // NOP
    // 0x1cc5ac: 0x0  nop
    ctx->pc = 0x1cc5acu;
    // NOP
    ctx->pc = 0x1cc5b0u;
}
