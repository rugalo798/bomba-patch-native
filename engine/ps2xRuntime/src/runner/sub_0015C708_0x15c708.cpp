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

// Function: sub_0015C708
// Address: 0x15c708 - 0x15c720
void sub_0015C708_0x15c708(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0015C708_0x15c708");
#endif

    ctx->pc = 0x15c708u;

    // 0x15c708: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x15c708u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x15c70c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x15c70cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x15c710: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x15c710u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x15c714: 0x805c1ac  j           func_1706B0
    ctx->pc = 0x15C714u;
    ctx->pc = 0x15C718u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15C714u;
    // 0x15c718: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1706B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1706B0u, 0x15C714u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x15C71Cu;
    // 0x15c71c: 0x0  nop
    ctx->pc = 0x15c71cu;
    // NOP
    ctx->pc = 0x15c720u;
}
