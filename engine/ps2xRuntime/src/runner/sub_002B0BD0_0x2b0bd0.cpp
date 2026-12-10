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

// Function: sub_002B0BD0
// Address: 0x2b0bd0 - 0x2b0bf0
void sub_002B0BD0_0x2b0bd0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002B0BD0_0x2b0bd0");
#endif

    ctx->pc = 0x2b0bd0u;

    // 0x2b0bd0: 0x3e00008  jr          $ra
    ctx->pc = 0x2B0BD0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2B0BD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B0BD0u;
        // 0x2b0bd4: 0x9382a014  lbu         $v0, -0x5FEC($gp) (Delay Slot)
        SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294942740)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2B0BD0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2B0BD8u;
    // 0x2b0bd8: 0x0  nop
    ctx->pc = 0x2b0bd8u;
    // NOP
    // 0x2b0bdc: 0x0  nop
    ctx->pc = 0x2b0bdcu;
    // NOP
    // 0x2b0be0: 0x3e00008  jr          $ra
    ctx->pc = 0x2B0BE0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2B0BE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B0BE0u;
        // 0x2b0be4: 0xa384a014  sb          $a0, -0x5FEC($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 4294942740), (uint8_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2B0BE0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2B0BE8u;
    // 0x2b0be8: 0x0  nop
    ctx->pc = 0x2b0be8u;
    // NOP
    // 0x2b0bec: 0x0  nop
    ctx->pc = 0x2b0becu;
    // NOP
    ctx->pc = 0x2b0bf0u;
}
