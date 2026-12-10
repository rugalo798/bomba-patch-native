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

// Function: sub_0015A348
// Address: 0x15a348 - 0x15a360
void sub_0015A348_0x15a348(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0015A348_0x15a348");
#endif

    ctx->pc = 0x15a348u;

    // 0x15a348: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x15a348u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x15a34c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x15a34cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x15a350: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x15a350u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x15a354: 0x805b5d2  j           func_16D748
    ctx->pc = 0x15A354u;
    ctx->pc = 0x15A358u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15A354u;
    // 0x15a358: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16D748u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16D748u, 0x15A354u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x15A35Cu;
    // 0x15a35c: 0x0  nop
    ctx->pc = 0x15a35cu;
    // NOP
    ctx->pc = 0x15a360u;
}
