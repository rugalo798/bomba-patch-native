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

// Function: sub_0015C340
// Address: 0x15c340 - 0x15c368
void sub_0015C340_0x15c340(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0015C340_0x15c340");
#endif

    ctx->pc = 0x15c340u;

    // 0x15c340: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x15c340u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x15c344: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x15c344u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x15c348: 0x822026  xor         $a0, $a0, $v0
    ctx->pc = 0x15c348u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) ^ GPR_U64(ctx, 2));
    // 0x15c34c: 0x3e00008  jr          $ra
    ctx->pc = 0x15C34Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x15C350u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15C34Cu;
        // 0x15c350: 0x64100b  movn        $v0, $v1, $a0 (Delay Slot)
        if (GPR_U64(ctx, 4) != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x15C34Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x15C354u;
    // 0x15c354: 0x0  nop
    ctx->pc = 0x15c354u;
    // NOP
    // 0x15c358: 0x3c030036  lui         $v1, 0x36
    ctx->pc = 0x15c358u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)54 << 16));
    // 0x15c35c: 0x3e00008  jr          $ra
    ctx->pc = 0x15C35Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x15C360u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15C35Cu;
        // 0x15c360: 0x8c6259b0  lw          $v0, 0x59B0($v1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 22960)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x15C35Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x15C364u;
    // 0x15c364: 0x0  nop
    ctx->pc = 0x15c364u;
    // NOP
    ctx->pc = 0x15c368u;
}
