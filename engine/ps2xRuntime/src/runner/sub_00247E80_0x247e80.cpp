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

// Function: sub_00247E80
// Address: 0x247e80 - 0x247ea0
void sub_00247E80_0x247e80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00247E80_0x247e80");
#endif

    ctx->pc = 0x247e80u;

    // 0x247e80: 0x240200d4  addiu       $v0, $zero, 0xD4
    ctx->pc = 0x247e80u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 212));
    // 0x247e84: 0x821818  mult        $v1, $a0, $v0
    ctx->pc = 0x247e84u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x247e88: 0x3c020056  lui         $v0, 0x56
    ctx->pc = 0x247e88u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)86 << 16));
    // 0x247e8c: 0x24424b88  addiu       $v0, $v0, 0x4B88
    ctx->pc = 0x247e8cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 19336));
    // 0x247e90: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x247e90u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x247e94: 0x3e00008  jr          $ra
    ctx->pc = 0x247E94u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x247E98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x247E94u;
        // 0x247e98: 0x8c420000  lw          $v0, 0x0($v0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x247E94u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x247E9Cu;
    // 0x247e9c: 0x0  nop
    ctx->pc = 0x247e9cu;
    // NOP
    ctx->pc = 0x247ea0u;
}
