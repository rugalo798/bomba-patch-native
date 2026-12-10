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

// Function: sub_002B5E70
// Address: 0x2b5e70 - 0x2b5e90
void sub_002B5E70_0x2b5e70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002B5E70_0x2b5e70");
#endif

    ctx->pc = 0x2b5e70u;

    // 0x2b5e70: 0x41900  sll         $v1, $a0, 4
    ctx->pc = 0x2b5e70u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 4));
    // 0x2b5e74: 0x642023  subu        $a0, $v1, $a0
    ctx->pc = 0x2b5e74u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x2b5e78: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x2b5e78u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x2b5e7c: 0x42100  sll         $a0, $a0, 4
    ctx->pc = 0x2b5e7cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 4));
    // 0x2b5e80: 0x24632ad2  addiu       $v1, $v1, 0x2AD2
    ctx->pc = 0x2b5e80u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 10962));
    // 0x2b5e84: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x2b5e84u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x2b5e88: 0x3e00008  jr          $ra
    ctx->pc = 0x2B5E88u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2B5E8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B5E88u;
        // 0x2b5e8c: 0xa0650000  sb          $a1, 0x0($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2B5E88u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2B5E90u;
}
