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

// Function: sub_002C3840
// Address: 0x2c3840 - 0x2c3860
void sub_002C3840_0x2c3840(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002C3840_0x2c3840");
#endif

    ctx->pc = 0x2c3840u;

    // 0x2c3840: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2C3840u;
    {
        const bool branch_taken_0x2c3840 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x2c3840) {
            ctx->pc = 0x2C3850u;
            goto label_2c3850;
        }
    }
    ctx->pc = 0x2C3848u;
    // 0x2c3848: 0xac850000  sw          $a1, 0x0($a0)
    ctx->pc = 0x2c3848u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 5));
    // 0x2c384c: 0xac800004  sw          $zero, 0x4($a0)
    ctx->pc = 0x2c384cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 0));
label_2c3850:
    // 0x2c3850: 0x3e00008  jr          $ra
    ctx->pc = 0x2C3850u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2C3850u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2C3858u;
    // 0x2c3858: 0x0  nop
    ctx->pc = 0x2c3858u;
    // NOP
    // 0x2c385c: 0x0  nop
    ctx->pc = 0x2c385cu;
    // NOP
    ctx->pc = 0x2c3860u;
}
