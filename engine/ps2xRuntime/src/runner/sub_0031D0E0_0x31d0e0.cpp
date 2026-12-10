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

// Function: sub_0031D0E0
// Address: 0x31d0e0 - 0x31d110
void sub_0031D0E0_0x31d0e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0031D0E0_0x31d0e0");
#endif

    ctx->pc = 0x31d0e0u;

    // 0x31d0e0: 0x51880  sll         $v1, $a1, 2
    ctx->pc = 0x31d0e0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x31d0e4: 0x610c0  sll         $v0, $a2, 3
    ctx->pc = 0x31d0e4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 6), 3));
    // 0x31d0e8: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x31d0e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x31d0ec: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x31d0ecu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x31d0f0: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x31d0f0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x31d0f4: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x31d0f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x31d0f8: 0x8c430064  lw          $v1, 0x64($v0)
    ctx->pc = 0x31d0f8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 100)));
    // 0x31d0fc: 0x8c420068  lw          $v0, 0x68($v0)
    ctx->pc = 0x31d0fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 104)));
    // 0x31d100: 0x3e00008  jr          $ra
    ctx->pc = 0x31D100u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x31D104u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31D100u;
        // 0x31d104: 0x621023  subu        $v0, $v1, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x31D100u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x31D108u;
    // 0x31d108: 0x0  nop
    ctx->pc = 0x31d108u;
    // NOP
    // 0x31d10c: 0x0  nop
    ctx->pc = 0x31d10cu;
    // NOP
    ctx->pc = 0x31d110u;
}
