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

// Function: sub_002042A0
// Address: 0x2042a0 - 0x2042c0
void sub_002042A0_0x2042a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002042A0_0x2042a0");
#endif

    ctx->pc = 0x2042a0u;

    // 0x2042a0: 0x10800002  beqz        $a0, . + 4 + (0x2 << 2)
    ctx->pc = 0x2042A0u;
    {
        const bool branch_taken_0x2042a0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x2042A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2042A0u;
        // 0x2042a4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2042a0) {
            ctx->pc = 0x2042ACu;
            goto label_2042ac;
        }
    }
    ctx->pc = 0x2042A8u;
    // 0x2042a8: 0x8c820004  lw          $v0, 0x4($a0)
    ctx->pc = 0x2042a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
label_2042ac:
    // 0x2042ac: 0x3e00008  jr          $ra
    ctx->pc = 0x2042ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2042ACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2042B4u;
    // 0x2042b4: 0x0  nop
    ctx->pc = 0x2042b4u;
    // NOP
    // 0x2042b8: 0x0  nop
    ctx->pc = 0x2042b8u;
    // NOP
    // 0x2042bc: 0x0  nop
    ctx->pc = 0x2042bcu;
    // NOP
    ctx->pc = 0x2042c0u;
}
