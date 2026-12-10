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

// Function: sub_0016F620
// Address: 0x16f620 - 0x16f638
void sub_0016F620_0x16f620(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0016F620_0x16f620");
#endif

    ctx->pc = 0x16f620u;

    // 0x16f620: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x16f620u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x16f624: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x16f624u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x16f628: 0x8c8400e8  lw          $a0, 0xE8($a0)
    ctx->pc = 0x16f628u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 232)));
    // 0x16f62c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x16f62cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x16f630: 0x805bb68  j           func_16EDA0
    ctx->pc = 0x16F630u;
    ctx->pc = 0x16F634u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16F630u;
    // 0x16f634: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16EDA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16EDA0u, 0x16F630u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x16F638u;
}
