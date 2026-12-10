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

// Function: sub_0015C728
// Address: 0x15c728 - 0x15c740
void sub_0015C728_0x15c728(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0015C728_0x15c728");
#endif

    ctx->pc = 0x15c728u;

    // 0x15c728: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x15c728u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x15c72c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x15c72cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x15c730: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x15c730u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x15c734: 0x805c1dc  j           func_170770
    ctx->pc = 0x15C734u;
    ctx->pc = 0x15C738u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15C734u;
    // 0x15c738: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x170770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x170770u, 0x15C734u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x15C73Cu;
    // 0x15c73c: 0x0  nop
    ctx->pc = 0x15c73cu;
    // NOP
    ctx->pc = 0x15c740u;
}
