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

// Function: sub_0013B930
// Address: 0x13b930 - 0x13b950
void sub_0013B930_0x13b930(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0013B930_0x13b930");
#endif

    ctx->pc = 0x13b930u;

    // 0x13b930: 0x3c02004e  lui         $v0, 0x4E
    ctx->pc = 0x13b930u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)78 << 16));
    // 0x13b934: 0x8c43d684  lw          $v1, -0x297C($v0)
    ctx->pc = 0x13b934u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x4DD684u));
    // 0x13b938: 0x3c02004e  lui         $v0, 0x4E
    ctx->pc = 0x13b938u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)78 << 16));
    // 0x13b93c: 0x9042d690  lbu         $v0, -0x2970($v0)
    ctx->pc = 0x13b93cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x4DD690u));
    // 0x13b940: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x13b940u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x13b944: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x13b944u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x13b948: 0x3e00008  jr          $ra
    ctx->pc = 0x13B948u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x13B94Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13B948u;
        // 0x13b94c: 0x8c420018  lw          $v0, 0x18($v0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x13B948u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x13B950u;
}
