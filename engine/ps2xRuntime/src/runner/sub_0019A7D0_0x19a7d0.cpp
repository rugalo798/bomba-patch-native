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

// Function: sub_0019A7D0
// Address: 0x19a7d0 - 0x19a7f0
void sub_0019A7D0_0x19a7d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0019A7D0_0x19a7d0");
#endif

    ctx->pc = 0x19a7d0u;

    // 0x19a7d0: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x19a7d0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x19a7d4: 0x3e00008  jr          $ra
    ctx->pc = 0x19A7D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x19A7D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19A7D4u;
        // 0x19a7d8: 0xac64fdb0  sw          $a0, -0x250($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 4294966704), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19A7D4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x19A7DCu;
    // 0x19a7dc: 0x0  nop
    ctx->pc = 0x19a7dcu;
    // NOP
    // 0x19a7e0: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x19a7e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x19a7e4: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x19a7e4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x19a7e8: 0x8066a5c  j           func_19A970
    ctx->pc = 0x19A7E8u;
    ctx->pc = 0x19A7ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19A7E8u;
    // 0x19a7ec: 0xa043fdc3  sb          $v1, -0x23D($v0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 2), 4294966723), (uint8_t)GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19A970u;
    sub_0019A970_0x19a970(rdram, ctx, runtime); return;
    ctx->pc = 0x19A7F0u;
}
