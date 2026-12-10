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

// Function: sub_001CE1C0
// Address: 0x1ce1c0 - 0x1ce1e0
void sub_001CE1C0_0x1ce1c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001CE1C0_0x1ce1c0");
#endif

    ctx->pc = 0x1ce1c0u;

    // 0x1ce1c0: 0x10800002  beqz        $a0, . + 4 + (0x2 << 2)
    ctx->pc = 0x1CE1C0u;
    {
        const bool branch_taken_0x1ce1c0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ce1c0) {
            ctx->pc = 0x1CE1CCu;
            goto label_1ce1cc;
        }
    }
    ctx->pc = 0x1CE1C8u;
    // 0x1ce1c8: 0xa08500a4  sb          $a1, 0xA4($a0)
    ctx->pc = 0x1ce1c8u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 164), (uint8_t)GPR_U32(ctx, 5));
label_1ce1cc:
    // 0x1ce1cc: 0x3e00008  jr          $ra
    ctx->pc = 0x1CE1CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1CE1CCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1CE1D4u;
    // 0x1ce1d4: 0x0  nop
    ctx->pc = 0x1ce1d4u;
    // NOP
    // 0x1ce1d8: 0x0  nop
    ctx->pc = 0x1ce1d8u;
    // NOP
    // 0x1ce1dc: 0x0  nop
    ctx->pc = 0x1ce1dcu;
    // NOP
    ctx->pc = 0x1ce1e0u;
}
