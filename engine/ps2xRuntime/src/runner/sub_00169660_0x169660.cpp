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

// Function: sub_00169660
// Address: 0x169660 - 0x169678
void sub_00169660_0x169660(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00169660_0x169660");
#endif

    ctx->pc = 0x169660u;

    // 0x169660: 0x3c030037  lui         $v1, 0x37
    ctx->pc = 0x169660u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)55 << 16));
    // 0x169664: 0x24638070  addiu       $v1, $v1, -0x7F90
    ctx->pc = 0x169664u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294934640));
    // 0x169668: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x169668u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x368070u));
    // 0x16966c: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x16966cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x169670: 0x3e00008  jr          $ra
    ctx->pc = 0x169670u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x169674u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x169670u;
        // 0x169674: 0xac620000  sw          $v0, 0x0($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x169670u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x169678u;
}
