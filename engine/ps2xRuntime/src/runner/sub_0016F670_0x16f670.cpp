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

// Function: sub_0016F670
// Address: 0x16f670 - 0x16f688
void sub_0016F670_0x16f670(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0016F670_0x16f670");
#endif

    ctx->pc = 0x16f670u;

    // 0x16f670: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x16f670u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x16f674: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x16f674u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x16f678: 0x8c8400e8  lw          $a0, 0xE8($a0)
    ctx->pc = 0x16f678u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 232)));
    // 0x16f67c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x16f67cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x16f680: 0x805bcb8  j           func_16F2E0
    ctx->pc = 0x16F680u;
    ctx->pc = 0x16F684u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16F680u;
    // 0x16f684: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16F2E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16F2E0u, 0x16F680u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x16F688u;
}
