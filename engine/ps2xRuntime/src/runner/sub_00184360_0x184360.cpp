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

// Function: sub_00184360
// Address: 0x184360 - 0x184380
void sub_00184360_0x184360(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00184360_0x184360");
#endif

    ctx->pc = 0x184360u;

    // 0x184360: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x184360u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x184364: 0x8c42fb10  lw          $v0, -0x4F0($v0)
    ctx->pc = 0x184364u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x4FFB10u));
    // 0x184368: 0x8c420024  lw          $v0, 0x24($v0)
    ctx->pc = 0x184368u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 36)));
    // 0x18436c: 0x3e00008  jr          $ra
    ctx->pc = 0x18436Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x184370u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18436Cu;
        // 0x184370: 0x8c420000  lw          $v0, 0x0($v0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x18436Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x184374u;
    // 0x184374: 0x0  nop
    ctx->pc = 0x184374u;
    // NOP
    // 0x184378: 0x0  nop
    ctx->pc = 0x184378u;
    // NOP
    // 0x18437c: 0x0  nop
    ctx->pc = 0x18437cu;
    // NOP
    ctx->pc = 0x184380u;
}
