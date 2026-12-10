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

// Function: sub_001E8940
// Address: 0x1e8940 - 0x1e8960
void sub_001E8940_0x1e8940(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001E8940_0x1e8940");
#endif

    ctx->pc = 0x1e8940u;

    // 0x1e8940: 0x10800002  beqz        $a0, . + 4 + (0x2 << 2)
    ctx->pc = 0x1E8940u;
    {
        const bool branch_taken_0x1e8940 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e8940) {
            ctx->pc = 0x1E894Cu;
            goto label_1e894c;
        }
    }
    ctx->pc = 0x1E8948u;
    // 0x1e8948: 0xac85004c  sw          $a1, 0x4C($a0)
    ctx->pc = 0x1e8948u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 76), GPR_U32(ctx, 5));
label_1e894c:
    // 0x1e894c: 0x3e00008  jr          $ra
    ctx->pc = 0x1E894Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E894Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1E8954u;
    // 0x1e8954: 0x0  nop
    ctx->pc = 0x1e8954u;
    // NOP
    // 0x1e8958: 0x0  nop
    ctx->pc = 0x1e8958u;
    // NOP
    // 0x1e895c: 0x0  nop
    ctx->pc = 0x1e895cu;
    // NOP
    ctx->pc = 0x1e8960u;
}
