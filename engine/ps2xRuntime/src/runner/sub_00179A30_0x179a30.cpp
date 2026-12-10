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

// Function: sub_00179A30
// Address: 0x179a30 - 0x179a70
void sub_00179A30_0x179a30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00179A30_0x179a30");
#endif

    switch (ctx->pc) {
        case 0x179a40u: goto label_179a40;
        case 0x179a48u: goto label_179a48;
        case 0x179a50u: goto label_179a50;
        case 0x179a58u: goto label_179a58;
        case 0x179a60u: goto label_179a60;
        default: break;
    }

    ctx->pc = 0x179a30u;

    // 0x179a30: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x179a30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x179a34: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x179a34u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x179a38: 0xc05ee6c  jal         func_17B9B0
    ctx->pc = 0x179A38u;
    SET_GPR_U32(ctx, 31, 0x179A40u);
    ctx->pc = 0x17B9B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17B9B0u, 0x179A38u, 0x179A40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x179A40u;
label_179a40:
    // 0x179a40: 0xc05e8a8  jal         func_17A2A0
    ctx->pc = 0x179A40u;
    SET_GPR_U32(ctx, 31, 0x179A48u);
    ctx->pc = 0x17A2A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17A2A0u, 0x179A40u, 0x179A48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x179A48u;
label_179a48:
    // 0x179a48: 0xc05ec70  jal         func_17B1C0
    ctx->pc = 0x179A48u;
    SET_GPR_U32(ctx, 31, 0x179A50u);
    ctx->pc = 0x17B1C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17B1C0u, 0x179A48u, 0x179A50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x179A50u;
label_179a50:
    // 0x179a50: 0xc05f020  jal         func_17C080
    ctx->pc = 0x179A50u;
    SET_GPR_U32(ctx, 31, 0x179A58u);
    ctx->pc = 0x17C080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17C080u, 0x179A50u, 0x179A58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x179A58u;
label_179a58:
    // 0x179a58: 0xc05f124  jal         func_17C490
    ctx->pc = 0x179A58u;
    SET_GPR_U32(ctx, 31, 0x179A60u);
    ctx->pc = 0x17C490u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17C490u, 0x179A58u, 0x179A60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x179A60u;
label_179a60:
    // 0x179a60: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x179a60u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x179a64: 0x3e00008  jr          $ra
    ctx->pc = 0x179A64u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x179A68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x179A64u;
        // 0x179a68: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x179A64u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x179A6Cu;
    // 0x179a6c: 0x0  nop
    ctx->pc = 0x179a6cu;
    // NOP
    ctx->pc = 0x179a70u;
}
