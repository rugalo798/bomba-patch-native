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

// Function: sub_001B7FF0
// Address: 0x1b7ff0 - 0x1b8010
void sub_001B7FF0_0x1b7ff0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001B7FF0_0x1b7ff0");
#endif

    ctx->pc = 0x1b7ff0u;

    // 0x1b7ff0: 0x10800005  beqz        $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1B7FF0u;
    {
        const bool branch_taken_0x1b7ff0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B7FF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B7FF0u;
        // 0x1b7ff4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b7ff0) {
            ctx->pc = 0x1B8008u;
            goto label_1b8008;
        }
    }
    ctx->pc = 0x1B7FF8u;
    // 0x1b7ff8: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x1b7ff8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1b7ffc: 0x38a30001  xori        $v1, $a1, 0x1
    ctx->pc = 0x1b7ffcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) ^ (uint64_t)(uint16_t)1);
    // 0x1b8000: 0x2c630001  sltiu       $v1, $v1, 0x1
    ctx->pc = 0x1b8000u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x1b8004: 0xac830000  sw          $v1, 0x0($a0)
    ctx->pc = 0x1b8004u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 3));
label_1b8008:
    // 0x1b8008: 0x3e00008  jr          $ra
    ctx->pc = 0x1B8008u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B8008u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B8010u;
}
