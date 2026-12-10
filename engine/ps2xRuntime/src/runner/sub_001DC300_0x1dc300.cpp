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

// Function: sub_001DC300
// Address: 0x1dc300 - 0x1dc330
void sub_001DC300_0x1dc300(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001DC300_0x1dc300");
#endif

    ctx->pc = 0x1dc300u;

    // 0x1dc300: 0x10800007  beqz        $a0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1DC300u;
    {
        const bool branch_taken_0x1dc300 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x1dc300) {
            ctx->pc = 0x1DC320u;
            goto label_1dc320;
        }
    }
    ctx->pc = 0x1DC308u;
    // 0x1dc308: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x1dc308u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x1dc30c: 0xdc63ab70  ld          $v1, -0x5490($v1)
    ctx->pc = 0x1dc30cu;
    SET_GPR_U64(ctx, 3, FAST_READ64(0x50AB70u));
    // 0x1dc310: 0xfc830028  sd          $v1, 0x28($a0)
    ctx->pc = 0x1dc310u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 40), GPR_U64(ctx, 3));
    // 0x1dc314: 0x9083003c  lbu         $v1, 0x3C($a0)
    ctx->pc = 0x1dc314u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 60)));
    // 0x1dc318: 0x34630020  ori         $v1, $v1, 0x20
    ctx->pc = 0x1dc318u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)32);
    // 0x1dc31c: 0xa083003c  sb          $v1, 0x3C($a0)
    ctx->pc = 0x1dc31cu;
    WRITE8(ADD32(GPR_U32(ctx, 4), 60), (uint8_t)GPR_U32(ctx, 3));
label_1dc320:
    // 0x1dc320: 0x3e00008  jr          $ra
    ctx->pc = 0x1DC320u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1DC320u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1DC328u;
    // 0x1dc328: 0x0  nop
    ctx->pc = 0x1dc328u;
    // NOP
    // 0x1dc32c: 0x0  nop
    ctx->pc = 0x1dc32cu;
    // NOP
    ctx->pc = 0x1dc330u;
}
