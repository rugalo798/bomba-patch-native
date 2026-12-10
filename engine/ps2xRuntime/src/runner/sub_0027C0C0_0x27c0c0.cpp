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

// Function: sub_0027C0C0
// Address: 0x27c0c0 - 0x27c0e0
void sub_0027C0C0_0x27c0c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0027C0C0_0x27c0c0");
#endif

    ctx->pc = 0x27c0c0u;

    // 0x27c0c0: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x27c0c0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x27c0c4: 0x3e00008  jr          $ra
    ctx->pc = 0x27C0C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x27C0C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27C0C4u;
        // 0x27c0c8: 0x904215cd  lbu         $v0, 0x15CD($v0) (Delay Slot)
        SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 5581)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x27C0C4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x27C0CCu;
    // 0x27c0cc: 0x0  nop
    ctx->pc = 0x27c0ccu;
    // NOP
    // 0x27c0d0: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x27c0d0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x27c0d4: 0x3e00008  jr          $ra
    ctx->pc = 0x27C0D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x27C0D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27C0D4u;
        // 0x27c0d8: 0xa06415cd  sb          $a0, 0x15CD($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 5581), (uint8_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x27C0D4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x27C0DCu;
    // 0x27c0dc: 0x0  nop
    ctx->pc = 0x27c0dcu;
    // NOP
    ctx->pc = 0x27c0e0u;
}
