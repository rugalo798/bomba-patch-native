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

// Function: sub_002D37C0
// Address: 0x2d37c0 - 0x2d3810
void sub_002D37C0_0x2d37c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002D37C0_0x2d37c0");
#endif

    switch (ctx->pc) {
        case 0x2d3800u: goto label_2d3800;
        default: break;
    }

    ctx->pc = 0x2d37c0u;

    // 0x2d37c0: 0x3e00008  jr          $ra
    ctx->pc = 0x2D37C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2D37C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D37C0u;
        // 0x2d37c4: 0x8f82a0a4  lw          $v0, -0x5F5C($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942884)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2D37C0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2D37C8u;
    // 0x2d37c8: 0x0  nop
    ctx->pc = 0x2d37c8u;
    // NOP
    // 0x2d37cc: 0x0  nop
    ctx->pc = 0x2d37ccu;
    // NOP
    // 0x2d37d0: 0x3e00008  jr          $ra
    ctx->pc = 0x2D37D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2D37D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D37D0u;
        // 0x2d37d4: 0xaf80a0cc  sw          $zero, -0x5F34($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294942924), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2D37D0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2D37D8u;
    // 0x2d37d8: 0x0  nop
    ctx->pc = 0x2d37d8u;
    // NOP
    // 0x2d37dc: 0x0  nop
    ctx->pc = 0x2d37dcu;
    // NOP
    // 0x2d37e0: 0x3e00008  jr          $ra
    ctx->pc = 0x2D37E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2D37E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D37E0u;
        // 0x2d37e4: 0x8f82a0cc  lw          $v0, -0x5F34($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942924)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2D37E0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2D37E8u;
    // 0x2d37e8: 0x0  nop
    ctx->pc = 0x2d37e8u;
    // NOP
    // 0x2d37ec: 0x0  nop
    ctx->pc = 0x2d37ecu;
    // NOP
    // 0x2d37f0: 0x8f83a0cc  lw          $v1, -0x5F34($gp)
    ctx->pc = 0x2d37f0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942924)));
    // 0x2d37f4: 0x641825  or          $v1, $v1, $a0
    ctx->pc = 0x2d37f4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 4));
    // 0x2d37f8: 0x3e00008  jr          $ra
    ctx->pc = 0x2D37F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2D37FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D37F8u;
        // 0x2d37fc: 0xaf83a0cc  sw          $v1, -0x5F34($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294942924), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2D37F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2D3800u;
label_2d3800:
    // 0x2d3800: 0x3e00008  jr          $ra
    ctx->pc = 0x2D3800u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2D3804u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D3800u;
        // 0x2d3804: 0xaf80a0c8  sw          $zero, -0x5F38($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294942920), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2D3800u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2D3808u;
    // 0x2d3808: 0x0  nop
    ctx->pc = 0x2d3808u;
    // NOP
    // 0x2d380c: 0x0  nop
    ctx->pc = 0x2d380cu;
    // NOP
    ctx->pc = 0x2d3810u;
}
