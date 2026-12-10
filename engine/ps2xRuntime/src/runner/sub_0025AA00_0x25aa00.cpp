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

// Function: sub_0025AA00
// Address: 0x25aa00 - 0x25aa20
void sub_0025AA00_0x25aa00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0025AA00_0x25aa00");
#endif

    ctx->pc = 0x25aa00u;

    // 0x25aa00: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x25aa00u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x25aa04: 0x14820002  bne         $a0, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x25AA04u;
    {
        const bool branch_taken_0x25aa04 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        if (branch_taken_0x25aa04) {
            ctx->pc = 0x25AA10u;
            goto label_25aa10;
        }
    }
    ctx->pc = 0x25AA0Cu;
    // 0x25aa0c: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x25aa0cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_25aa10:
    // 0x25aa10: 0x3e00008  jr          $ra
    ctx->pc = 0x25AA10u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25AA10u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x25AA18u;
    // 0x25aa18: 0x0  nop
    ctx->pc = 0x25aa18u;
    // NOP
    // 0x25aa1c: 0x0  nop
    ctx->pc = 0x25aa1cu;
    // NOP
    ctx->pc = 0x25aa20u;
}
