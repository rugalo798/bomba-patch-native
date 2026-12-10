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

// Function: sub_001031D8
// Address: 0x1031d8 - 0x1031f0
void sub_001031D8_0x1031d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001031D8_0x1031d8");
#endif

    ctx->pc = 0x1031d8u;

    // 0x1031d8: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x1031d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1031dc: 0x52880  sll         $a1, $a1, 2
    ctx->pc = 0x1031dcu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x1031e0: 0x452821  addu        $a1, $v0, $a1
    ctx->pc = 0x1031e0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x1031e4: 0x3e00008  jr          $ra
    ctx->pc = 0x1031E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1031E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1031E4u;
        // 0x1031e8: 0xac850000  sw          $a1, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1031E4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1031ECu;
    // 0x1031ec: 0x0  nop
    ctx->pc = 0x1031ecu;
    // NOP
    ctx->pc = 0x1031f0u;
}
