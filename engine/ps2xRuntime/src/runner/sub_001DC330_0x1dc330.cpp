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

// Function: sub_001DC330
// Address: 0x1dc330 - 0x1dc350
void sub_001DC330_0x1dc330(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001DC330_0x1dc330");
#endif

    ctx->pc = 0x1dc330u;

    // 0x1dc330: 0x10800005  beqz        $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1DC330u;
    {
        const bool branch_taken_0x1dc330 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x1dc330) {
            ctx->pc = 0x1DC348u;
            goto label_1dc348;
        }
    }
    ctx->pc = 0x1DC338u;
    // 0x1dc338: 0xfc850020  sd          $a1, 0x20($a0)
    ctx->pc = 0x1dc338u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 32), GPR_U64(ctx, 5));
    // 0x1dc33c: 0x9083003c  lbu         $v1, 0x3C($a0)
    ctx->pc = 0x1dc33cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 60)));
    // 0x1dc340: 0x34630010  ori         $v1, $v1, 0x10
    ctx->pc = 0x1dc340u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)16);
    // 0x1dc344: 0xa083003c  sb          $v1, 0x3C($a0)
    ctx->pc = 0x1dc344u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 60), (uint8_t)GPR_U32(ctx, 3));
label_1dc348:
    // 0x1dc348: 0x3e00008  jr          $ra
    ctx->pc = 0x1DC348u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1DC348u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1DC350u;
}
