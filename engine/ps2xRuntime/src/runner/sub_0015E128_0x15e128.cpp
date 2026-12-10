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

// Function: sub_0015E128
// Address: 0x15e128 - 0x15e160
void sub_0015E128_0x15e128(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0015E128_0x15e128");
#endif

    switch (ctx->pc) {
        case 0x15e130u: goto label_15e130;
        default: break;
    }

    ctx->pc = 0x15e128u;

    // 0x15e128: 0x3e00008  jr          $ra
    ctx->pc = 0x15E128u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x15E128u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x15E130u;
label_15e130:
    // 0x15e130: 0x3c020036  lui         $v0, 0x36
    ctx->pc = 0x15e130u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)54 << 16));
    // 0x15e134: 0x3e00008  jr          $ra
    ctx->pc = 0x15E134u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x15E138u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15E134u;
        // 0x15e138: 0xac446448  sw          $a0, 0x6448($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 25672), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x15E134u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x15E13Cu;
    // 0x15e13c: 0x0  nop
    ctx->pc = 0x15e13cu;
    // NOP
    // 0x15e140: 0x24020028  addiu       $v0, $zero, 0x28
    ctx->pc = 0x15e140u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    // 0x15e144: 0x3c030036  lui         $v1, 0x36
    ctx->pc = 0x15e144u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)54 << 16));
    // 0x15e148: 0x441023  subu        $v0, $v0, $a0
    ctx->pc = 0x15e148u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x15e14c: 0x3c050036  lui         $a1, 0x36
    ctx->pc = 0x15e14cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)54 << 16));
    // 0x15e150: 0xac62644c  sw          $v0, 0x644C($v1)
    ctx->pc = 0x15e150u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 25676), GPR_U32(ctx, 2));
    // 0x15e154: 0x3e00008  jr          $ra
    ctx->pc = 0x15E154u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x15E158u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15E154u;
        // 0x15e158: 0xaca46450  sw          $a0, 0x6450($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 25680), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x15E154u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x15E15Cu;
    // 0x15e15c: 0x0  nop
    ctx->pc = 0x15e15cu;
    // NOP
    ctx->pc = 0x15e160u;
}
