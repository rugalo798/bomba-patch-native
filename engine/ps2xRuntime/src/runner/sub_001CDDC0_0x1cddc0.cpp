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

// Function: sub_001CDDC0
// Address: 0x1cddc0 - 0x1cdde0
void sub_001CDDC0_0x1cddc0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001CDDC0_0x1cddc0");
#endif

    ctx->pc = 0x1cddc0u;

    // 0x1cddc0: 0x10800002  beqz        $a0, . + 4 + (0x2 << 2)
    ctx->pc = 0x1CDDC0u;
    {
        const bool branch_taken_0x1cddc0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cddc0) {
            ctx->pc = 0x1CDDCCu;
            goto label_1cddcc;
        }
    }
    ctx->pc = 0x1CDDC8u;
    // 0x1cddc8: 0xa08500a9  sb          $a1, 0xA9($a0)
    ctx->pc = 0x1cddc8u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 169), (uint8_t)GPR_U32(ctx, 5));
label_1cddcc:
    // 0x1cddcc: 0x3e00008  jr          $ra
    ctx->pc = 0x1CDDCCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1CDDCCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1CDDD4u;
    // 0x1cddd4: 0x0  nop
    ctx->pc = 0x1cddd4u;
    // NOP
    // 0x1cddd8: 0x0  nop
    ctx->pc = 0x1cddd8u;
    // NOP
    // 0x1cdddc: 0x0  nop
    ctx->pc = 0x1cdddcu;
    // NOP
    ctx->pc = 0x1cdde0u;
}
