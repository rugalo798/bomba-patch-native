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

// Function: sub_001B7A40
// Address: 0x1b7a40 - 0x1b7a70
void sub_001B7A40_0x1b7a40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001B7A40_0x1b7a40");
#endif

    switch (ctx->pc) {
        case 0x1b7a54u: goto label_1b7a54;
        case 0x1b7a60u: goto label_1b7a60;
        default: break;
    }

    ctx->pc = 0x1b7a40u;

    // 0x1b7a40: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1b7a40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1b7a44: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x1b7a44u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x1b7a48: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1b7a48u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1b7a4c: 0xc06de48  jal         func_1B7920
    ctx->pc = 0x1B7A4Cu;
    SET_GPR_U32(ctx, 31, 0x1B7A54u);
    ctx->pc = 0x1B7A50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B7A4Cu;
    // 0x1b7a50: 0x8c4494f4  lw          $a0, -0x6B0C($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294939892)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B7920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B7920u, 0x1B7A4Cu, 0x1B7A54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B7A54u;
label_1b7a54:
    // 0x1b7a54: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1b7a54u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b7a58: 0xc06dff4  jal         func_1B7FD0
    ctx->pc = 0x1B7A58u;
    SET_GPR_U32(ctx, 31, 0x1B7A60u);
    ctx->pc = 0x1B7A5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B7A58u;
    // 0x1b7a5c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B7FD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B7FD0u, 0x1B7A58u, 0x1B7A60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B7A60u;
label_1b7a60:
    // 0x1b7a60: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1b7a60u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1b7a64: 0x3e00008  jr          $ra
    ctx->pc = 0x1B7A64u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1B7A68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B7A64u;
        // 0x1b7a68: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B7A64u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B7A6Cu;
    // 0x1b7a6c: 0x0  nop
    ctx->pc = 0x1b7a6cu;
    // NOP
    ctx->pc = 0x1b7a70u;
}
