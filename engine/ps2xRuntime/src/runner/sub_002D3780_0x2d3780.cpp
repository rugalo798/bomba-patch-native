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

// Function: sub_002D3780
// Address: 0x2d3780 - 0x2d37c0
void sub_002D3780_0x2d3780(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002D3780_0x2d3780");
#endif

    ctx->pc = 0x2d3780u;

    // 0x2d3780: 0x3e00008  jr          $ra
    ctx->pc = 0x2D3780u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2D3784u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D3780u;
        // 0x2d3784: 0xa384a0b0  sb          $a0, -0x5F50($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 4294942896), (uint8_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2D3780u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2D3788u;
    // 0x2d3788: 0x0  nop
    ctx->pc = 0x2d3788u;
    // NOP
    // 0x2d378c: 0x0  nop
    ctx->pc = 0x2d378cu;
    // NOP
    // 0x2d3790: 0x30830001  andi        $v1, $a0, 0x1
    ctx->pc = 0x2d3790u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)1);
    // 0x2d3794: 0x3e00008  jr          $ra
    ctx->pc = 0x2D3794u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2D3798u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D3794u;
        // 0x2d3798: 0xa383a0e0  sb          $v1, -0x5F20($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 4294942944), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2D3794u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2D379Cu;
    // 0x2d379c: 0x0  nop
    ctx->pc = 0x2d379cu;
    // NOP
    // 0x2d37a0: 0x3e00008  jr          $ra
    ctx->pc = 0x2D37A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2D37A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D37A0u;
        // 0x2d37a4: 0x9382a0e0  lbu         $v0, -0x5F20($gp) (Delay Slot)
        SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294942944)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2D37A0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2D37A8u;
    // 0x2d37a8: 0x0  nop
    ctx->pc = 0x2d37a8u;
    // NOP
    // 0x2d37ac: 0x0  nop
    ctx->pc = 0x2d37acu;
    // NOP
    // 0x2d37b0: 0x3e00008  jr          $ra
    ctx->pc = 0x2D37B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2D37B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D37B0u;
        // 0x2d37b4: 0xaf84a0a4  sw          $a0, -0x5F5C($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294942884), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2D37B0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2D37B8u;
    // 0x2d37b8: 0x0  nop
    ctx->pc = 0x2d37b8u;
    // NOP
    // 0x2d37bc: 0x0  nop
    ctx->pc = 0x2d37bcu;
    // NOP
    ctx->pc = 0x2d37c0u;
}
