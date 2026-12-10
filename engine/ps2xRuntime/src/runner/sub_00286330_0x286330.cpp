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

// Function: sub_00286330
// Address: 0x286330 - 0x286350
void sub_00286330_0x286330(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00286330_0x286330");
#endif

    ctx->pc = 0x286330u;

    // 0x286330: 0x3c030058  lui         $v1, 0x58
    ctx->pc = 0x286330u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)88 << 16));
    // 0x286334: 0x24631d30  addiu       $v1, $v1, 0x1D30
    ctx->pc = 0x286334u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 7472));
    // 0x286338: 0x10600002  beqz        $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x286338u;
    {
        const bool branch_taken_0x286338 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x286338) {
            ctx->pc = 0x286344u;
            goto label_286344;
        }
    }
    ctx->pc = 0x286340u;
    // 0x286340: 0xa0640153  sb          $a0, 0x153($v1)
    ctx->pc = 0x286340u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 339), (uint8_t)GPR_U32(ctx, 4));
label_286344:
    // 0x286344: 0x3e00008  jr          $ra
    ctx->pc = 0x286344u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x286344u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x28634Cu;
    // 0x28634c: 0x0  nop
    ctx->pc = 0x28634cu;
    // NOP
    ctx->pc = 0x286350u;
}
