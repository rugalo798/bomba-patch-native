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

// Function: sub_001B7A70
// Address: 0x1b7a70 - 0x1b7aa0
void sub_001B7A70_0x1b7a70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001B7A70_0x1b7a70");
#endif

    switch (ctx->pc) {
        case 0x1b7a84u: goto label_1b7a84;
        case 0x1b7a90u: goto label_1b7a90;
        default: break;
    }

    ctx->pc = 0x1b7a70u;

    // 0x1b7a70: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1b7a70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1b7a74: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x1b7a74u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x1b7a78: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1b7a78u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1b7a7c: 0xc06de48  jal         func_1B7920
    ctx->pc = 0x1B7A7Cu;
    SET_GPR_U32(ctx, 31, 0x1B7A84u);
    ctx->pc = 0x1B7A80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B7A7Cu;
    // 0x1b7a80: 0x8c4494f4  lw          $a0, -0x6B0C($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294939892)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B7920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B7920u, 0x1B7A7Cu, 0x1B7A84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B7A84u;
label_1b7a84:
    // 0x1b7a84: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1b7a84u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b7a88: 0xc06dff4  jal         func_1B7FD0
    ctx->pc = 0x1B7A88u;
    SET_GPR_U32(ctx, 31, 0x1B7A90u);
    ctx->pc = 0x1B7A8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B7A88u;
    // 0x1b7a8c: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B7FD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B7FD0u, 0x1B7A88u, 0x1B7A90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B7A90u;
label_1b7a90:
    // 0x1b7a90: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1b7a90u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1b7a94: 0x3e00008  jr          $ra
    ctx->pc = 0x1B7A94u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1B7A98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B7A94u;
        // 0x1b7a98: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B7A94u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B7A9Cu;
    // 0x1b7a9c: 0x0  nop
    ctx->pc = 0x1b7a9cu;
    // NOP
    ctx->pc = 0x1b7aa0u;
}
