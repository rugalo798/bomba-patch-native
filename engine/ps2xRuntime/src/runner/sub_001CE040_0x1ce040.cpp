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

// Function: sub_001CE040
// Address: 0x1ce040 - 0x1ce060
void sub_001CE040_0x1ce040(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001CE040_0x1ce040");
#endif

    ctx->pc = 0x1ce040u;

    // 0x1ce040: 0x10800005  beqz        $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1CE040u;
    {
        const bool branch_taken_0x1ce040 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ce040) {
            ctx->pc = 0x1CE058u;
            goto label_1ce058;
        }
    }
    ctx->pc = 0x1CE048u;
    // 0x1ce048: 0x10a00003  beqz        $a1, . + 4 + (0x3 << 2)
    ctx->pc = 0x1CE048u;
    {
        const bool branch_taken_0x1ce048 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ce048) {
            ctx->pc = 0x1CE058u;
            goto label_1ce058;
        }
    }
    ctx->pc = 0x1CE050u;
    // 0x1ce050: 0x78830070  lq          $v1, 0x70($a0)
    ctx->pc = 0x1ce050u;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 4), 112)));
    // 0x1ce054: 0x7ca30000  sq          $v1, 0x0($a1)
    ctx->pc = 0x1ce054u;
    WRITE128(ADD32(GPR_U32(ctx, 5), 0), GPR_VEC(ctx, 3));
label_1ce058:
    // 0x1ce058: 0x3e00008  jr          $ra
    ctx->pc = 0x1CE058u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1CE058u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1CE060u;
}
