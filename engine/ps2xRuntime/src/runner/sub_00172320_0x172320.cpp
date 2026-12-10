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

// Function: sub_00172320
// Address: 0x172320 - 0x172350
void sub_00172320_0x172320(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00172320_0x172320");
#endif

    switch (ctx->pc) {
        case 0x172330u: goto label_172330;
        case 0x172338u: goto label_172338;
        case 0x172340u: goto label_172340;
        default: break;
    }

    ctx->pc = 0x172320u;

    // 0x172320: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x172320u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x172324: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x172324u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x172328: 0xc05c5f6  jal         func_1717D8
    ctx->pc = 0x172328u;
    SET_GPR_U32(ctx, 31, 0x172330u);
    ctx->pc = 0x1717D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1717D8u, 0x172328u, 0x172330u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x172330u;
label_172330:
    // 0x172330: 0xc05c8d4  jal         func_172350
    ctx->pc = 0x172330u;
    SET_GPR_U32(ctx, 31, 0x172338u);
    ctx->pc = 0x172350u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x172350u, 0x172330u, 0x172338u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x172338u;
label_172338:
    // 0x172338: 0xc05c5fc  jal         func_1717F0
    ctx->pc = 0x172338u;
    SET_GPR_U32(ctx, 31, 0x172340u);
    ctx->pc = 0x1717F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1717F0u, 0x172338u, 0x172340u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x172340u;
label_172340:
    // 0x172340: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x172340u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x172344: 0x805c5ea  j           func_1717A8
    ctx->pc = 0x172344u;
    ctx->pc = 0x172348u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x172344u;
    // 0x172348: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1717A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1717A8u, 0x172344u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x17234Cu;
    // 0x17234c: 0x0  nop
    ctx->pc = 0x17234cu;
    // NOP
    ctx->pc = 0x172350u;
}
