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

// Function: sub_0019E710
// Address: 0x19e710 - 0x19e730
void sub_0019E710_0x19e710(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0019E710_0x19e710");
#endif

    ctx->pc = 0x19e710u;

    // 0x19e710: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x19e710u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x19e714: 0x3e00008  jr          $ra
    ctx->pc = 0x19E714u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x19E718u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19E714u;
        // 0x19e718: 0xa064f9d2  sb          $a0, -0x62E($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 4294965714), (uint8_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19E714u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x19E71Cu;
    // 0x19e71c: 0x0  nop
    ctx->pc = 0x19e71cu;
    // NOP
    // 0x19e720: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x19e720u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x19e724: 0x3e00008  jr          $ra
    ctx->pc = 0x19E724u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x19E728u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19E724u;
        // 0x19e728: 0xa064f9d0  sb          $a0, -0x630($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 4294965712), (uint8_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19E724u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x19E72Cu;
    // 0x19e72c: 0x0  nop
    ctx->pc = 0x19e72cu;
    // NOP
    ctx->pc = 0x19e730u;
}
