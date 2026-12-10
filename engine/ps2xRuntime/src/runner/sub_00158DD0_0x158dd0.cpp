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

// Function: sub_00158DD0
// Address: 0x158dd0 - 0x158df8
void sub_00158DD0_0x158dd0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00158DD0_0x158dd0");
#endif

    switch (ctx->pc) {
        case 0x158de0u: goto label_158de0;
        case 0x158de8u: goto label_158de8;
        default: break;
    }

    ctx->pc = 0x158dd0u;

    // 0x158dd0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x158dd0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x158dd4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x158dd4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x158dd8: 0xc0565d4  jal         func_159750
    ctx->pc = 0x158DD8u;
    SET_GPR_U32(ctx, 31, 0x158DE0u);
    ctx->pc = 0x159750u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x159750u, 0x158DD8u, 0x158DE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x158DE0u;
label_158de0:
    // 0x158de0: 0xc05637e  jal         func_158DF8
    ctx->pc = 0x158DE0u;
    SET_GPR_U32(ctx, 31, 0x158DE8u);
    ctx->pc = 0x158DF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x158DF8u, 0x158DE0u, 0x158DE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x158DE8u;
label_158de8:
    // 0x158de8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x158de8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x158dec: 0x80565da  j           func_159768
    ctx->pc = 0x158DECu;
    ctx->pc = 0x158DF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x158DECu;
    // 0x158df0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x159768u;
    sub_00159768_0x159768(rdram, ctx, runtime); return;
    ctx->pc = 0x158DF4u;
    // 0x158df4: 0x0  nop
    ctx->pc = 0x158df4u;
    // NOP
    ctx->pc = 0x158df8u;
}
