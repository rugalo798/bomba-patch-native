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

// Function: sub_00121420
// Address: 0x121420 - 0x121440
void sub_00121420_0x121420(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00121420_0x121420");
#endif

    ctx->pc = 0x121420u;

    // 0x121420: 0xa0102d  daddu       $v0, $a1, $zero
    ctx->pc = 0x121420u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x121424: 0xc0382d  daddu       $a3, $a2, $zero
    ctx->pc = 0x121424u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x121428: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x121428u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12142c: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x12142cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x121430: 0x3c04003e  lui         $a0, 0x3E
    ctx->pc = 0x121430u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)62 << 16));
    // 0x121434: 0x80484a4  j           func_121290
    ctx->pc = 0x121434u;
    ctx->pc = 0x121438u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x121434u;
    // 0x121438: 0x2484aa80  addiu       $a0, $a0, -0x5580 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294945408));
    ctx->in_delay_slot = false;
    ctx->pc = 0x121290u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x121290u, 0x121434u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x12143Cu;
    // 0x12143c: 0x0  nop
    ctx->pc = 0x12143cu;
    // NOP
    ctx->pc = 0x121440u;
}
