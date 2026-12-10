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

// Function: sub_001A5810
// Address: 0x1a5810 - 0x1a5830
void sub_001A5810_0x1a5810(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001A5810_0x1a5810");
#endif

    ctx->pc = 0x1a5810u;

    // 0x1a5810: 0x8f829be0  lw          $v0, -0x6420($gp)
    ctx->pc = 0x1a5810u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941664)));
    // 0x1a5814: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x1a5814u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x1a5818: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1a5818u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1a581c: 0x3e00008  jr          $ra
    ctx->pc = 0x1A581Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1A5820u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A581Cu;
        // 0x1a5820: 0x24420074  addiu       $v0, $v0, 0x74 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 116));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A581Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1A5824u;
    // 0x1a5824: 0x0  nop
    ctx->pc = 0x1a5824u;
    // NOP
    // 0x1a5828: 0x0  nop
    ctx->pc = 0x1a5828u;
    // NOP
    // 0x1a582c: 0x0  nop
    ctx->pc = 0x1a582cu;
    // NOP
    ctx->pc = 0x1a5830u;
}
