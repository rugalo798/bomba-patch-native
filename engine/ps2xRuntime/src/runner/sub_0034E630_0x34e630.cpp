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

// Function: sub_0034E630
// Address: 0x34e630 - 0x34e650
void sub_0034E630_0x34e630(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0034E630_0x34e630");
#endif

    ctx->pc = 0x34e630u;

    // 0x34e630: 0x3c020060  lui         $v0, 0x60
    ctx->pc = 0x34e630u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)96 << 16));
    // 0x34e634: 0x3c030060  lui         $v1, 0x60
    ctx->pc = 0x34e634u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)96 << 16));
    // 0x34e638: 0x90469670  lbu         $a2, -0x6990($v0)
    ctx->pc = 0x34e638u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)FAST_READ8(0x5F9670u));
    // 0x34e63c: 0xa0860000  sb          $a2, 0x0($a0)
    ctx->pc = 0x34e63cu;
    WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 6));
    // 0x34e640: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x34e640u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x34e644: 0x90639671  lbu         $v1, -0x698F($v1)
    ctx->pc = 0x34e644u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x5F9671u));
    // 0x34e648: 0x3e00008  jr          $ra
    ctx->pc = 0x34E648u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x34E64Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34E648u;
        // 0x34e64c: 0xa0a30000  sb          $v1, 0x0($a1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 5), 0), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34E648u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x34E650u;
}
