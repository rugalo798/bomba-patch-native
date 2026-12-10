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

// Function: sub_00187440
// Address: 0x187440 - 0x187460
void sub_00187440_0x187440(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00187440_0x187440");
#endif

    ctx->pc = 0x187440u;

    // 0x187440: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x187440u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x187444: 0x8c63fbb0  lw          $v1, -0x450($v1)
    ctx->pc = 0x187444u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x4FFBB0u));
    // 0x187448: 0x10600002  beqz        $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x187448u;
    {
        const bool branch_taken_0x187448 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x187448) {
            ctx->pc = 0x187454u;
            goto label_187454;
        }
    }
    ctx->pc = 0x187450u;
    // 0x187450: 0xac600000  sw          $zero, 0x0($v1)
    ctx->pc = 0x187450u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 0));
label_187454:
    // 0x187454: 0x3e00008  jr          $ra
    ctx->pc = 0x187454u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x187454u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x18745Cu;
    // 0x18745c: 0x0  nop
    ctx->pc = 0x18745cu;
    // NOP
    ctx->pc = 0x187460u;
}
