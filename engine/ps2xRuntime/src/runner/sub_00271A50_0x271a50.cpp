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

// Function: sub_00271A50
// Address: 0x271a50 - 0x271a80
void sub_00271A50_0x271a50(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00271A50_0x271a50");
#endif

    switch (ctx->pc) {
        case 0x271a60u: goto label_271a60;
        case 0x271a68u: goto label_271a68;
        default: break;
    }

    ctx->pc = 0x271a50u;

    // 0x271a50: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x271a50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x271a54: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x271a54u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x271a58: 0xc09c6a0  jal         func_271A80
    ctx->pc = 0x271A58u;
    SET_GPR_U32(ctx, 31, 0x271A60u);
    ctx->pc = 0x271A5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x271A58u;
    // 0x271a5c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x271A80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x271A80u, 0x271A58u, 0x271A60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x271A60u;
label_271a60:
    // 0x271a60: 0xc09c6a0  jal         func_271A80
    ctx->pc = 0x271A60u;
    SET_GPR_U32(ctx, 31, 0x271A68u);
    ctx->pc = 0x271A64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x271A60u;
    // 0x271a64: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x271A80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x271A80u, 0x271A60u, 0x271A68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x271A68u;
label_271a68:
    // 0x271a68: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x271a68u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x271a6c: 0x3e00008  jr          $ra
    ctx->pc = 0x271A6Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x271A70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x271A6Cu;
        // 0x271a70: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x271A6Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x271A74u;
    // 0x271a74: 0x0  nop
    ctx->pc = 0x271a74u;
    // NOP
    // 0x271a78: 0x0  nop
    ctx->pc = 0x271a78u;
    // NOP
    // 0x271a7c: 0x0  nop
    ctx->pc = 0x271a7cu;
    // NOP
    ctx->pc = 0x271a80u;
}
