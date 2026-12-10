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

// Function: sub_0011FEF0
// Address: 0x11fef0 - 0x11ff40
void sub_0011FEF0_0x11fef0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0011FEF0_0x11fef0");
#endif

    switch (ctx->pc) {
        case 0x11ff00u: goto label_11ff00;
        case 0x11ff08u: goto label_11ff08;
        case 0x11ff10u: goto label_11ff10;
        case 0x11ff18u: goto label_11ff18;
        case 0x11ff20u: goto label_11ff20;
        case 0x11ff28u: goto label_11ff28;
        default: break;
    }

    ctx->pc = 0x11fef0u;

    // 0x11fef0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x11fef0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x11fef4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x11fef4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x11fef8: 0xc053e64  jal         func_14F990
    ctx->pc = 0x11FEF8u;
    SET_GPR_U32(ctx, 31, 0x11FF00u);
    ctx->pc = 0x14F990u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F990u, 0x11FEF8u, 0x11FF00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11FF00u;
label_11ff00:
    // 0x11ff00: 0xc0481b0  jal         func_1206C0
    ctx->pc = 0x11FF00u;
    SET_GPR_U32(ctx, 31, 0x11FF08u);
    ctx->pc = 0x1206C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1206C0u, 0x11FF00u, 0x11FF08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11FF08u;
label_11ff08:
    // 0x11ff08: 0xc05f2a8  jal         func_17CAA0
    ctx->pc = 0x11FF08u;
    SET_GPR_U32(ctx, 31, 0x11FF10u);
    ctx->pc = 0x17CAA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17CAA0u, 0x11FF08u, 0x11FF10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11FF10u;
label_11ff10:
    // 0x11ff10: 0xc091350  jal         func_244D40
    ctx->pc = 0x11FF10u;
    SET_GPR_U32(ctx, 31, 0x11FF18u);
    ctx->pc = 0x244D40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x244D40u, 0x11FF10u, 0x11FF18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11FF18u;
label_11ff18:
    // 0x11ff18: 0xc05d5d8  jal         func_175760
    ctx->pc = 0x11FF18u;
    SET_GPR_U32(ctx, 31, 0x11FF20u);
    ctx->pc = 0x175760u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x175760u, 0x11FF18u, 0x11FF20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11FF20u;
label_11ff20:
    // 0x11ff20: 0xc0b5fb8  jal         func_2D7EE0
    ctx->pc = 0x11FF20u;
    SET_GPR_U32(ctx, 31, 0x11FF28u);
    ctx->pc = 0x2D7EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D7EE0u, 0x11FF20u, 0x11FF28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11FF28u;
label_11ff28:
    // 0x11ff28: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x11ff28u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x11ff2c: 0x3e00008  jr          $ra
    ctx->pc = 0x11FF2Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x11FF30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11FF2Cu;
        // 0x11ff30: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x11FF2Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x11FF34u;
    // 0x11ff34: 0x0  nop
    ctx->pc = 0x11ff34u;
    // NOP
    // 0x11ff38: 0x0  nop
    ctx->pc = 0x11ff38u;
    // NOP
    // 0x11ff3c: 0x0  nop
    ctx->pc = 0x11ff3cu;
    // NOP
    ctx->pc = 0x11ff40u;
}
