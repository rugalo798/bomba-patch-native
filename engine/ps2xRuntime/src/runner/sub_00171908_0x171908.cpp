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

// Function: sub_00171908
// Address: 0x171908 - 0x171938
void sub_00171908_0x171908(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00171908_0x171908");
#endif

    switch (ctx->pc) {
        case 0x171918u: goto label_171918;
        case 0x171920u: goto label_171920;
        case 0x171928u: goto label_171928;
        default: break;
    }

    ctx->pc = 0x171908u;

    // 0x171908: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x171908u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x17190c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x17190cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x171910: 0xc05c5f6  jal         func_1717D8
    ctx->pc = 0x171910u;
    SET_GPR_U32(ctx, 31, 0x171918u);
    ctx->pc = 0x1717D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1717D8u, 0x171910u, 0x171918u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x171918u;
label_171918:
    // 0x171918: 0xc05c64e  jal         func_171938
    ctx->pc = 0x171918u;
    SET_GPR_U32(ctx, 31, 0x171920u);
    ctx->pc = 0x171938u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x171938u, 0x171918u, 0x171920u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x171920u;
label_171920:
    // 0x171920: 0xc05c5fc  jal         func_1717F0
    ctx->pc = 0x171920u;
    SET_GPR_U32(ctx, 31, 0x171928u);
    ctx->pc = 0x1717F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1717F0u, 0x171920u, 0x171928u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x171928u;
label_171928:
    // 0x171928: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x171928u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x17192c: 0x805c5ea  j           func_1717A8
    ctx->pc = 0x17192Cu;
    ctx->pc = 0x171930u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17192Cu;
    // 0x171930: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1717A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1717A8u, 0x17192Cu, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x171934u;
    // 0x171934: 0x0  nop
    ctx->pc = 0x171934u;
    // NOP
    ctx->pc = 0x171938u;
}
