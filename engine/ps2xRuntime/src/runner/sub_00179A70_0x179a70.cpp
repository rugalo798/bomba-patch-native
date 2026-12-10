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

// Function: sub_00179A70
// Address: 0x179a70 - 0x179ac0
void sub_00179A70_0x179a70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00179A70_0x179a70");
#endif

    switch (ctx->pc) {
        case 0x179a80u: goto label_179a80;
        case 0x179a88u: goto label_179a88;
        case 0x179a90u: goto label_179a90;
        case 0x179a98u: goto label_179a98;
        case 0x179aa0u: goto label_179aa0;
        case 0x179aa8u: goto label_179aa8;
        default: break;
    }

    ctx->pc = 0x179a70u;

    // 0x179a70: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x179a70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x179a74: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x179a74u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x179a78: 0xc05ee70  jal         func_17B9C0
    ctx->pc = 0x179A78u;
    SET_GPR_U32(ctx, 31, 0x179A80u);
    ctx->pc = 0x17B9C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17B9C0u, 0x179A78u, 0x179A80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x179A80u;
label_179a80:
    // 0x179a80: 0xc05e928  jal         func_17A4A0
    ctx->pc = 0x179A80u;
    SET_GPR_U32(ctx, 31, 0x179A88u);
    ctx->pc = 0x17A4A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17A4A0u, 0x179A80u, 0x179A88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x179A88u;
label_179a88:
    // 0x179a88: 0xc05eb04  jal         func_17AC10
    ctx->pc = 0x179A88u;
    SET_GPR_U32(ctx, 31, 0x179A90u);
    ctx->pc = 0x17AC10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17AC10u, 0x179A88u, 0x179A90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x179A90u;
label_179a90:
    // 0x179a90: 0xc05ec94  jal         func_17B250
    ctx->pc = 0x179A90u;
    SET_GPR_U32(ctx, 31, 0x179A98u);
    ctx->pc = 0x17B250u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17B250u, 0x179A90u, 0x179A98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x179A98u;
label_179a98:
    // 0x179a98: 0xc05f028  jal         func_17C0A0
    ctx->pc = 0x179A98u;
    SET_GPR_U32(ctx, 31, 0x179AA0u);
    ctx->pc = 0x17C0A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17C0A0u, 0x179A98u, 0x179AA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x179AA0u;
label_179aa0:
    // 0x179aa0: 0xc05f12c  jal         func_17C4B0
    ctx->pc = 0x179AA0u;
    SET_GPR_U32(ctx, 31, 0x179AA8u);
    ctx->pc = 0x17C4B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17C4B0u, 0x179AA0u, 0x179AA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x179AA8u;
label_179aa8:
    // 0x179aa8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x179aa8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x179aac: 0x3e00008  jr          $ra
    ctx->pc = 0x179AACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x179AB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x179AACu;
        // 0x179ab0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x179AACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x179AB4u;
    // 0x179ab4: 0x0  nop
    ctx->pc = 0x179ab4u;
    // NOP
    // 0x179ab8: 0x0  nop
    ctx->pc = 0x179ab8u;
    // NOP
    // 0x179abc: 0x0  nop
    ctx->pc = 0x179abcu;
    // NOP
    ctx->pc = 0x179ac0u;
}
