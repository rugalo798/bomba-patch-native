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

// Function: sub_00180AB0
// Address: 0x180ab0 - 0x180ad0
void sub_00180AB0_0x180ab0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00180AB0_0x180ab0");
#endif

    ctx->pc = 0x180ab0u;

    // 0x180ab0: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x180ab0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x180ab4: 0x8c63fa38  lw          $v1, -0x5C8($v1)
    ctx->pc = 0x180ab4u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x4FFA38u));
    // 0x180ab8: 0x10600002  beqz        $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x180AB8u;
    {
        const bool branch_taken_0x180ab8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x180ab8) {
            ctx->pc = 0x180AC4u;
            goto label_180ac4;
        }
    }
    ctx->pc = 0x180AC0u;
    // 0x180ac0: 0xa0640003  sb          $a0, 0x3($v1)
    ctx->pc = 0x180ac0u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 3), (uint8_t)GPR_U32(ctx, 4));
label_180ac4:
    // 0x180ac4: 0x3e00008  jr          $ra
    ctx->pc = 0x180AC4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x180AC4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x180ACCu;
    // 0x180acc: 0x0  nop
    ctx->pc = 0x180accu;
    // NOP
    ctx->pc = 0x180ad0u;
}
