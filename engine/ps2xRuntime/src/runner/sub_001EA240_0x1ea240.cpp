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

// Function: sub_001EA240
// Address: 0x1ea240 - 0x1ea260
void sub_001EA240_0x1ea240(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001EA240_0x1ea240");
#endif

    ctx->pc = 0x1ea240u;

    // 0x1ea240: 0x10800002  beqz        $a0, . + 4 + (0x2 << 2)
    ctx->pc = 0x1EA240u;
    {
        const bool branch_taken_0x1ea240 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ea240) {
            ctx->pc = 0x1EA24Cu;
            goto label_1ea24c;
        }
    }
    ctx->pc = 0x1EA248u;
    // 0x1ea248: 0xac850020  sw          $a1, 0x20($a0)
    ctx->pc = 0x1ea248u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 32), GPR_U32(ctx, 5));
label_1ea24c:
    // 0x1ea24c: 0x3e00008  jr          $ra
    ctx->pc = 0x1EA24Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1EA24Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1EA254u;
    // 0x1ea254: 0x0  nop
    ctx->pc = 0x1ea254u;
    // NOP
    // 0x1ea258: 0x0  nop
    ctx->pc = 0x1ea258u;
    // NOP
    // 0x1ea25c: 0x0  nop
    ctx->pc = 0x1ea25cu;
    // NOP
    ctx->pc = 0x1ea260u;
}
