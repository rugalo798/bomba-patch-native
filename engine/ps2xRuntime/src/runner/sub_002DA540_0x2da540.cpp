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

// Function: sub_002DA540
// Address: 0x2da540 - 0x2da560
void sub_002DA540_0x2da540(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002DA540_0x2da540");
#endif

    ctx->pc = 0x2da540u;

    // 0x2da540: 0x10800002  beqz        $a0, . + 4 + (0x2 << 2)
    ctx->pc = 0x2DA540u;
    {
        const bool branch_taken_0x2da540 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x2da540) {
            ctx->pc = 0x2DA54Cu;
            goto label_2da54c;
        }
    }
    ctx->pc = 0x2DA548u;
    // 0x2da548: 0xa0850005  sb          $a1, 0x5($a0)
    ctx->pc = 0x2da548u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 5), (uint8_t)GPR_U32(ctx, 5));
label_2da54c:
    // 0x2da54c: 0x3e00008  jr          $ra
    ctx->pc = 0x2DA54Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2DA54Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2DA554u;
    // 0x2da554: 0x0  nop
    ctx->pc = 0x2da554u;
    // NOP
    // 0x2da558: 0x0  nop
    ctx->pc = 0x2da558u;
    // NOP
    // 0x2da55c: 0x0  nop
    ctx->pc = 0x2da55cu;
    // NOP
    ctx->pc = 0x2da560u;
}
