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

// Function: sub_001DC380
// Address: 0x1dc380 - 0x1dc3a0
void sub_001DC380_0x1dc380(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001DC380_0x1dc380");
#endif

    ctx->pc = 0x1dc380u;

    // 0x1dc380: 0x10800005  beqz        $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1DC380u;
    {
        const bool branch_taken_0x1dc380 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x1dc380) {
            ctx->pc = 0x1DC398u;
            goto label_1dc398;
        }
    }
    ctx->pc = 0x1DC388u;
    // 0x1dc388: 0xfc850010  sd          $a1, 0x10($a0)
    ctx->pc = 0x1dc388u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 16), GPR_U64(ctx, 5));
    // 0x1dc38c: 0x9083003c  lbu         $v1, 0x3C($a0)
    ctx->pc = 0x1dc38cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 60)));
    // 0x1dc390: 0x34630004  ori         $v1, $v1, 0x4
    ctx->pc = 0x1dc390u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)4);
    // 0x1dc394: 0xa083003c  sb          $v1, 0x3C($a0)
    ctx->pc = 0x1dc394u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 60), (uint8_t)GPR_U32(ctx, 3));
label_1dc398:
    // 0x1dc398: 0x3e00008  jr          $ra
    ctx->pc = 0x1DC398u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1DC398u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1DC3A0u;
}
