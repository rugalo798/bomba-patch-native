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

// Function: sub_002DBD30
// Address: 0x2dbd30 - 0x2dbd50
void sub_002DBD30_0x2dbd30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002DBD30_0x2dbd30");
#endif

    ctx->pc = 0x2dbd30u;

    // 0x2dbd30: 0x90830000  lbu         $v1, 0x0($a0)
    ctx->pc = 0x2dbd30u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x2dbd34: 0x10600002  beqz        $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x2DBD34u;
    {
        const bool branch_taken_0x2dbd34 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x2dbd34) {
            ctx->pc = 0x2DBD40u;
            goto label_2dbd40;
        }
    }
    ctx->pc = 0x2DBD3Cu;
    // 0x2dbd3c: 0xa0850001  sb          $a1, 0x1($a0)
    ctx->pc = 0x2dbd3cu;
    WRITE8(ADD32(GPR_U32(ctx, 4), 1), (uint8_t)GPR_U32(ctx, 5));
label_2dbd40:
    // 0x2dbd40: 0x3e00008  jr          $ra
    ctx->pc = 0x2DBD40u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2DBD40u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2DBD48u;
    // 0x2dbd48: 0x0  nop
    ctx->pc = 0x2dbd48u;
    // NOP
    // 0x2dbd4c: 0x0  nop
    ctx->pc = 0x2dbd4cu;
    // NOP
    ctx->pc = 0x2dbd50u;
}
