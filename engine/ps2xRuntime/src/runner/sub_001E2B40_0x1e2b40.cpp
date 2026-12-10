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

// Function: sub_001E2B40
// Address: 0x1e2b40 - 0x1e2b70
void sub_001E2B40_0x1e2b40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001E2B40_0x1e2b40");
#endif

    switch (ctx->pc) {
        case 0x1e2b50u: goto label_1e2b50;
        case 0x1e2b60u: goto label_1e2b60;
        default: break;
    }

    ctx->pc = 0x1e2b40u;

    // 0x1e2b40: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1e2b40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1e2b44: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1e2b44u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1e2b48: 0xc053d28  jal         func_14F4A0
    ctx->pc = 0x1E2B48u;
    SET_GPR_U32(ctx, 31, 0x1E2B50u);
    ctx->pc = 0x14F4A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F4A0u, 0x1E2B48u, 0x1E2B50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E2B50u;
label_1e2b50:
    // 0x1e2b50: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1e2b50u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e2b54: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x1e2b54u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1e2b58: 0xc053d04  jal         func_14F410
    ctx->pc = 0x1E2B58u;
    SET_GPR_U32(ctx, 31, 0x1E2B60u);
    ctx->pc = 0x1E2B5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E2B58u;
    // 0x1e2b5c: 0x24060020  addiu       $a2, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F410u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F410u, 0x1E2B58u, 0x1E2B60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E2B60u;
label_1e2b60:
    // 0x1e2b60: 0xa0400014  sb          $zero, 0x14($v0)
    ctx->pc = 0x1e2b60u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 20), (uint8_t)GPR_U32(ctx, 0));
    // 0x1e2b64: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1e2b64u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1e2b68: 0x3e00008  jr          $ra
    ctx->pc = 0x1E2B68u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1E2B6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E2B68u;
        // 0x1e2b6c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E2B68u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1E2B70u;
}
