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

// Function: sub_0015C6F0
// Address: 0x15c6f0 - 0x15c708
void sub_0015C6F0_0x15c6f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0015C6F0_0x15c6f0");
#endif

    ctx->pc = 0x15c6f0u;

    // 0x15c6f0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x15c6f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x15c6f4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x15c6f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x15c6f8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x15c6f8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x15c6fc: 0x805bfe2  j           func_16FF88
    ctx->pc = 0x15C6FCu;
    ctx->pc = 0x15C700u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15C6FCu;
    // 0x15c700: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16FF88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16FF88u, 0x15C6FCu, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x15C704u;
    // 0x15c704: 0x0  nop
    ctx->pc = 0x15c704u;
    // NOP
    ctx->pc = 0x15c708u;
}
