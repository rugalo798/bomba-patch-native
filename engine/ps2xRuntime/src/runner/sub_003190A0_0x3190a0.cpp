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

// Function: sub_003190A0
// Address: 0x3190a0 - 0x3190b0
void sub_003190A0_0x3190a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003190A0_0x3190a0");
#endif

    ctx->pc = 0x3190a0u;

    // 0x3190a0: 0x3c03005d  lui         $v1, 0x5D
    ctx->pc = 0x3190a0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)93 << 16));
    // 0x3190a4: 0x308200ff  andi        $v0, $a0, 0xFF
    ctx->pc = 0x3190a4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x3190a8: 0x3e00008  jr          $ra
    ctx->pc = 0x3190A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3190ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3190A8u;
        // 0x3190ac: 0xa064cc31  sb          $a0, -0x33CF($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 4294954033), (uint8_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3190A8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3190B0u;
}
