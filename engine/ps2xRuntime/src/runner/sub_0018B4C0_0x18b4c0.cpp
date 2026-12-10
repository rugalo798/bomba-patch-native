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

// Function: sub_0018B4C0
// Address: 0x18b4c0 - 0x18b4e0
void sub_0018B4C0_0x18b4c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0018B4C0_0x18b4c0");
#endif

    ctx->pc = 0x18b4c0u;

    // 0x18b4c0: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x18b4c0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x18b4c4: 0x8c64fca0  lw          $a0, -0x360($v1)
    ctx->pc = 0x18b4c4u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x4FFCA0u));
    // 0x18b4c8: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x18B4C8u;
    {
        const bool branch_taken_0x18b4c8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x18b4c8) {
            ctx->pc = 0x18B4D8u;
            goto label_18b4d8;
        }
    }
    ctx->pc = 0x18B4D0u;
    // 0x18b4d0: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x18b4d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x18b4d4: 0xa0830003  sb          $v1, 0x3($a0)
    ctx->pc = 0x18b4d4u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 3), (uint8_t)GPR_U32(ctx, 3));
label_18b4d8:
    // 0x18b4d8: 0x3e00008  jr          $ra
    ctx->pc = 0x18B4D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x18B4D8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x18B4E0u;
}
