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

// Function: sub_00158580
// Address: 0x158580 - 0x1585a8
void sub_00158580_0x158580(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00158580_0x158580");
#endif

    switch (ctx->pc) {
        case 0x158590u: goto label_158590;
        case 0x158598u: goto label_158598;
        default: break;
    }

    ctx->pc = 0x158580u;

    // 0x158580: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x158580u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x158584: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x158584u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x158588: 0xc0565d4  jal         func_159750
    ctx->pc = 0x158588u;
    SET_GPR_U32(ctx, 31, 0x158590u);
    ctx->pc = 0x159750u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x159750u, 0x158588u, 0x158590u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x158590u;
label_158590:
    // 0x158590: 0xc05616a  jal         func_1585A8
    ctx->pc = 0x158590u;
    SET_GPR_U32(ctx, 31, 0x158598u);
    ctx->pc = 0x1585A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1585A8u, 0x158590u, 0x158598u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x158598u;
label_158598:
    // 0x158598: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x158598u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x15859c: 0x80565da  j           func_159768
    ctx->pc = 0x15859Cu;
    ctx->pc = 0x1585A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15859Cu;
    // 0x1585a0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x159768u;
    sub_00159768_0x159768(rdram, ctx, runtime); return;
    ctx->pc = 0x1585A4u;
    // 0x1585a4: 0x0  nop
    ctx->pc = 0x1585a4u;
    // NOP
    ctx->pc = 0x1585a8u;
}
