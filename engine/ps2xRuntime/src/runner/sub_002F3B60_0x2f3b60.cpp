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

// Function: sub_002F3B60
// Address: 0x2f3b60 - 0x2f3ba0
void sub_002F3B60_0x2f3b60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002F3B60_0x2f3b60");
#endif

    ctx->pc = 0x2f3b60u;

    // 0x2f3b60: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x2f3b60u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x2f3b64: 0x90421609  lbu         $v0, 0x1609($v0)
    ctx->pc = 0x2f3b64u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x571609u));
    // 0x2f3b68: 0x38420004  xori        $v0, $v0, 0x4
    ctx->pc = 0x2f3b68u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)4);
    // 0x2f3b6c: 0x3e00008  jr          $ra
    ctx->pc = 0x2F3B6Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2F3B70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F3B6Cu;
        // 0x2f3b70: 0x2c420001  sltiu       $v0, $v0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2F3B6Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2F3B74u;
    // 0x2f3b74: 0x0  nop
    ctx->pc = 0x2f3b74u;
    // NOP
    // 0x2f3b78: 0x0  nop
    ctx->pc = 0x2f3b78u;
    // NOP
    // 0x2f3b7c: 0x0  nop
    ctx->pc = 0x2f3b7cu;
    // NOP
    // 0x2f3b80: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x2f3b80u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x2f3b84: 0x90421609  lbu         $v0, 0x1609($v0)
    ctx->pc = 0x2f3b84u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x571609u));
    // 0x2f3b88: 0x3842000e  xori        $v0, $v0, 0xE
    ctx->pc = 0x2f3b88u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)14);
    // 0x2f3b8c: 0x3e00008  jr          $ra
    ctx->pc = 0x2F3B8Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2F3B90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F3B8Cu;
        // 0x2f3b90: 0x2c420001  sltiu       $v0, $v0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2F3B8Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2F3B94u;
    // 0x2f3b94: 0x0  nop
    ctx->pc = 0x2f3b94u;
    // NOP
    // 0x2f3b98: 0x0  nop
    ctx->pc = 0x2f3b98u;
    // NOP
    // 0x2f3b9c: 0x0  nop
    ctx->pc = 0x2f3b9cu;
    // NOP
    ctx->pc = 0x2f3ba0u;
}
