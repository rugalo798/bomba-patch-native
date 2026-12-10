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

// Function: sub_00258470
// Address: 0x258470 - 0x2584a0
void sub_00258470_0x258470(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00258470_0x258470");
#endif

    ctx->pc = 0x258470u;

    // 0x258470: 0x3e00008  jr          $ra
    ctx->pc = 0x258470u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x258474u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x258470u;
        // 0x258474: 0xaf849f44  sw          $a0, -0x60BC($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294942532), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x258470u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x258478u;
    // 0x258478: 0x0  nop
    ctx->pc = 0x258478u;
    // NOP
    // 0x25847c: 0x0  nop
    ctx->pc = 0x25847cu;
    // NOP
    // 0x258480: 0x8c82004c  lw          $v0, 0x4C($a0)
    ctx->pc = 0x258480u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 76)));
    // 0x258484: 0x3e00008  jr          $ra
    ctx->pc = 0x258484u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x258488u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x258484u;
        // 0x258488: 0x28420003  slti        $v0, $v0, 0x3 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)3) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x258484u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x25848Cu;
    // 0x25848c: 0x0  nop
    ctx->pc = 0x25848cu;
    // NOP
    // 0x258490: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x258490u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x258494: 0xac83003c  sw          $v1, 0x3C($a0)
    ctx->pc = 0x258494u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 60), GPR_U32(ctx, 3));
    // 0x258498: 0x3e00008  jr          $ra
    ctx->pc = 0x258498u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x25849Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x258498u;
        // 0x25849c: 0xac850040  sw          $a1, 0x40($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 64), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x258498u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2584A0u;
}
