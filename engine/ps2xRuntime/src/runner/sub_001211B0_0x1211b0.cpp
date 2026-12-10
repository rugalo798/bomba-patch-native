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

// Function: sub_001211B0
// Address: 0x1211b0 - 0x1211d0
void sub_001211B0_0x1211b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001211B0_0x1211b0");
#endif

    ctx->pc = 0x1211b0u;

    // 0x1211b0: 0xa0102d  daddu       $v0, $a1, $zero
    ctx->pc = 0x1211b0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1211b4: 0xc0382d  daddu       $a3, $a2, $zero
    ctx->pc = 0x1211b4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1211b8: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x1211b8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1211bc: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x1211bcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1211c0: 0x3c04003e  lui         $a0, 0x3E
    ctx->pc = 0x1211c0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)62 << 16));
    // 0x1211c4: 0x80484a4  j           func_121290
    ctx->pc = 0x1211C4u;
    ctx->pc = 0x1211C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1211C4u;
    // 0x1211c8: 0x2484a920  addiu       $a0, $a0, -0x56E0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294945056));
    ctx->in_delay_slot = false;
    ctx->pc = 0x121290u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x121290u, 0x1211C4u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x1211CCu;
    // 0x1211cc: 0x0  nop
    ctx->pc = 0x1211ccu;
    // NOP
    ctx->pc = 0x1211d0u;
}
