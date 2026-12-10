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

// Function: sub_001213D0
// Address: 0x1213d0 - 0x1213f0
void sub_001213D0_0x1213d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001213D0_0x1213d0");
#endif

    ctx->pc = 0x1213d0u;

    // 0x1213d0: 0xa0102d  daddu       $v0, $a1, $zero
    ctx->pc = 0x1213d0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1213d4: 0xc0382d  daddu       $a3, $a2, $zero
    ctx->pc = 0x1213d4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1213d8: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x1213d8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1213dc: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x1213dcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1213e0: 0x3c04003e  lui         $a0, 0x3E
    ctx->pc = 0x1213e0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)62 << 16));
    // 0x1213e4: 0x80484a4  j           func_121290
    ctx->pc = 0x1213E4u;
    ctx->pc = 0x1213E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1213E4u;
    // 0x1213e8: 0x2484aa60  addiu       $a0, $a0, -0x55A0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294945376));
    ctx->in_delay_slot = false;
    ctx->pc = 0x121290u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x121290u, 0x1213E4u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x1213ECu;
    // 0x1213ec: 0x0  nop
    ctx->pc = 0x1213ecu;
    // NOP
    ctx->pc = 0x1213f0u;
}
