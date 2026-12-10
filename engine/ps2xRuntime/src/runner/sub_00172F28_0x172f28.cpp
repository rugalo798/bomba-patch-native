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

// Function: sub_00172F28
// Address: 0x172f28 - 0x172f58
void sub_00172F28_0x172f28(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00172F28_0x172f28");
#endif

    switch (ctx->pc) {
        case 0x172f38u: goto label_172f38;
        case 0x172f40u: goto label_172f40;
        case 0x172f48u: goto label_172f48;
        default: break;
    }

    ctx->pc = 0x172f28u;

    // 0x172f28: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x172f28u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x172f2c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x172f2cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x172f30: 0xc05c5f6  jal         func_1717D8
    ctx->pc = 0x172F30u;
    SET_GPR_U32(ctx, 31, 0x172F38u);
    ctx->pc = 0x1717D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1717D8u, 0x172F30u, 0x172F38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x172F38u;
label_172f38:
    // 0x172f38: 0xc05cbd6  jal         func_172F58
    ctx->pc = 0x172F38u;
    SET_GPR_U32(ctx, 31, 0x172F40u);
    ctx->pc = 0x172F58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x172F58u, 0x172F38u, 0x172F40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x172F40u;
label_172f40:
    // 0x172f40: 0xc05c5fc  jal         func_1717F0
    ctx->pc = 0x172F40u;
    SET_GPR_U32(ctx, 31, 0x172F48u);
    ctx->pc = 0x1717F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1717F0u, 0x172F40u, 0x172F48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x172F48u;
label_172f48:
    // 0x172f48: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x172f48u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x172f4c: 0x805c5ea  j           func_1717A8
    ctx->pc = 0x172F4Cu;
    ctx->pc = 0x172F50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x172F4Cu;
    // 0x172f50: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1717A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1717A8u, 0x172F4Cu, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x172F54u;
    // 0x172f54: 0x0  nop
    ctx->pc = 0x172f54u;
    // NOP
    ctx->pc = 0x172f58u;
}
