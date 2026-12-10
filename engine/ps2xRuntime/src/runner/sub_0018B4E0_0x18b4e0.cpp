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

// Function: sub_0018B4E0
// Address: 0x18b4e0 - 0x18b510
void sub_0018B4E0_0x18b4e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0018B4E0_0x18b4e0");
#endif

    ctx->pc = 0x18b4e0u;

    // 0x18b4e0: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x18b4e0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x18b4e4: 0x8c63fca0  lw          $v1, -0x360($v1)
    ctx->pc = 0x18b4e4u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x4FFCA0u));
    // 0x18b4e8: 0x10600005  beqz        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x18B4E8u;
    {
        const bool branch_taken_0x18b4e8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x18b4e8) {
            ctx->pc = 0x18B500u;
            goto label_18b500;
        }
    }
    ctx->pc = 0x18B4F0u;
    // 0x18b4f0: 0xa0640001  sb          $a0, 0x1($v1)
    ctx->pc = 0x18b4f0u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 1), (uint8_t)GPR_U32(ctx, 4));
    // 0x18b4f4: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x18b4f4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x18b4f8: 0x8c63fca0  lw          $v1, -0x360($v1)
    ctx->pc = 0x18b4f8u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x4FFCA0u));
    // 0x18b4fc: 0xa0650002  sb          $a1, 0x2($v1)
    ctx->pc = 0x18b4fcu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 2), (uint8_t)GPR_U32(ctx, 5));
label_18b500:
    // 0x18b500: 0x3e00008  jr          $ra
    ctx->pc = 0x18B500u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x18B500u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x18B508u;
    // 0x18b508: 0x0  nop
    ctx->pc = 0x18b508u;
    // NOP
    // 0x18b50c: 0x0  nop
    ctx->pc = 0x18b50cu;
    // NOP
    ctx->pc = 0x18b510u;
}
