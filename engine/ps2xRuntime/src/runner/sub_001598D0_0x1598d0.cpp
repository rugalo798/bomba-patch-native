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

// Function: sub_001598D0
// Address: 0x1598d0 - 0x159908
void sub_001598D0_0x1598d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001598D0_0x1598d0");
#endif

    ctx->pc = 0x1598d0u;

    // 0x1598d0: 0x3c030036  lui         $v1, 0x36
    ctx->pc = 0x1598d0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)54 << 16));
    // 0x1598d4: 0x2463d3a8  addiu       $v1, $v1, -0x2C58
    ctx->pc = 0x1598d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294955944));
    // 0x1598d8: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x1598d8u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x35D3A8u));
    // 0x1598dc: 0x3e00008  jr          $ra
    ctx->pc = 0x1598DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1598E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1598DCu;
        // 0x1598e0: 0x2102b  sltu        $v0, $zero, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1598DCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1598E4u;
    // 0x1598e4: 0x0  nop
    ctx->pc = 0x1598e4u;
    // NOP
    // 0x1598e8: 0x3c02003b  lui         $v0, 0x3B
    ctx->pc = 0x1598e8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)59 << 16));
    // 0x1598ec: 0x3e00008  jr          $ra
    ctx->pc = 0x1598ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1598F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1598ECu;
        // 0x1598f0: 0x2442a568  addiu       $v0, $v0, -0x5A98 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294944104));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1598ECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1598F4u;
    // 0x1598f4: 0x0  nop
    ctx->pc = 0x1598f4u;
    // NOP
    // 0x1598f8: 0x3c020036  lui         $v0, 0x36
    ctx->pc = 0x1598f8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)54 << 16));
    // 0x1598fc: 0x3e00008  jr          $ra
    ctx->pc = 0x1598FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x159900u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1598FCu;
        // 0x159900: 0xac44d3cc  sw          $a0, -0x2C34($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 4294955980), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1598FCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x159904u;
    // 0x159904: 0x0  nop
    ctx->pc = 0x159904u;
    // NOP
    ctx->pc = 0x159908u;
}
