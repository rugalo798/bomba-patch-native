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

// Function: sub_0010F6D8
// Address: 0x10f6d8 - 0x10f730
void sub_0010F6D8_0x10f6d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0010F6D8_0x10f6d8");
#endif

    switch (ctx->pc) {
        case 0x10f6e8u: goto label_10f6e8;
        case 0x10f6f0u: goto label_10f6f0;
        case 0x10f6f8u: goto label_10f6f8;
        case 0x10f700u: goto label_10f700;
        case 0x10f708u: goto label_10f708;
        case 0x10f710u: goto label_10f710;
        case 0x10f718u: goto label_10f718;
        case 0x10f720u: goto label_10f720;
        default: break;
    }

    ctx->pc = 0x10f6d8u;

    // 0x10f6d8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x10f6d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x10f6dc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x10f6dcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x10f6e0: 0xc043d22  jal         func_10F488
    ctx->pc = 0x10F6E0u;
    SET_GPR_U32(ctx, 31, 0x10F6E8u);
    ctx->pc = 0x10F488u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10F488u, 0x10F6E0u, 0x10F6E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10F6E8u;
label_10f6e8:
    // 0x10f6e8: 0xc043d72  jal         func_10F5C8
    ctx->pc = 0x10F6E8u;
    SET_GPR_U32(ctx, 31, 0x10F6F0u);
    ctx->pc = 0x10F5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10F5C8u, 0x10F6E8u, 0x10F6F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10F6F0u;
label_10f6f0:
    // 0x10f6f0: 0xc043eee  jal         func_10FBB8
    ctx->pc = 0x10F6F0u;
    SET_GPR_U32(ctx, 31, 0x10F6F8u);
    ctx->pc = 0x10FBB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10FBB8u, 0x10F6F0u, 0x10F6F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10F6F8u;
label_10f6f8:
    // 0x10f6f8: 0xc043f4c  jal         func_10FD30
    ctx->pc = 0x10F6F8u;
    SET_GPR_U32(ctx, 31, 0x10F700u);
    ctx->pc = 0x10F6FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10F6F8u;
    // 0x10f6fc: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10FD30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10FD30u, 0x10F6F8u, 0x10F700u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10F700u;
label_10f700:
    // 0x10f700: 0xc043fdc  jal         func_10FF70
    ctx->pc = 0x10F700u;
    SET_GPR_U32(ctx, 31, 0x10F708u);
    ctx->pc = 0x10FF70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10FF70u, 0x10F700u, 0x10F708u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10F708u;
label_10f708:
    // 0x10f708: 0xc04184e  jal         func_106138
    ctx->pc = 0x10F708u;
    SET_GPR_U32(ctx, 31, 0x10F710u);
    ctx->pc = 0x106138u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x106138u, 0x10F708u, 0x10F710u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10F710u;
label_10f710:
    // 0x10f710: 0xc043e00  jal         func_10F800
    ctx->pc = 0x10F710u;
    SET_GPR_U32(ctx, 31, 0x10F718u);
    ctx->pc = 0x10F800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10F800u, 0x10F710u, 0x10F718u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10F718u;
label_10f718:
    // 0x10f718: 0xc043b3c  jal         func_10ECF0
    ctx->pc = 0x10F718u;
    SET_GPR_U32(ctx, 31, 0x10F720u);
    ctx->pc = 0x10ECF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10ECF0u, 0x10F718u, 0x10F720u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10F720u;
label_10f720:
    // 0x10f720: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x10f720u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x10f724: 0x80444fc  j           func_1113F0
    ctx->pc = 0x10F724u;
    ctx->pc = 0x10F728u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10F724u;
    // 0x10f728: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1113F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1113F0u, 0x10F724u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x10F72Cu;
    // 0x10f72c: 0x0  nop
    ctx->pc = 0x10f72cu;
    // NOP
    ctx->pc = 0x10f730u;
}
