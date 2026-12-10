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

// Function: sub_001CE060
// Address: 0x1ce060 - 0x1ce080
void sub_001CE060_0x1ce060(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001CE060_0x1ce060");
#endif

    ctx->pc = 0x1ce060u;

    // 0x1ce060: 0x10800002  beqz        $a0, . + 4 + (0x2 << 2)
    ctx->pc = 0x1CE060u;
    {
        const bool branch_taken_0x1ce060 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ce060) {
            ctx->pc = 0x1CE06Cu;
            goto label_1ce06c;
        }
    }
    ctx->pc = 0x1CE068u;
    // 0x1ce068: 0xa08500a7  sb          $a1, 0xA7($a0)
    ctx->pc = 0x1ce068u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 167), (uint8_t)GPR_U32(ctx, 5));
label_1ce06c:
    // 0x1ce06c: 0x3e00008  jr          $ra
    ctx->pc = 0x1CE06Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1CE06Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1CE074u;
    // 0x1ce074: 0x0  nop
    ctx->pc = 0x1ce074u;
    // NOP
    // 0x1ce078: 0x0  nop
    ctx->pc = 0x1ce078u;
    // NOP
    // 0x1ce07c: 0x0  nop
    ctx->pc = 0x1ce07cu;
    // NOP
    ctx->pc = 0x1ce080u;
}
