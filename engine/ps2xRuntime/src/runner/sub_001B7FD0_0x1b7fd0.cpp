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

// Function: sub_001B7FD0
// Address: 0x1b7fd0 - 0x1b7ff0
void sub_001B7FD0_0x1b7fd0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001B7FD0_0x1b7fd0");
#endif

    ctx->pc = 0x1b7fd0u;

    // 0x1b7fd0: 0x10800005  beqz        $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1B7FD0u;
    {
        const bool branch_taken_0x1b7fd0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B7FD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B7FD0u;
        // 0x1b7fd4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b7fd0) {
            ctx->pc = 0x1B7FE8u;
            goto label_1b7fe8;
        }
    }
    ctx->pc = 0x1B7FD8u;
    // 0x1b7fd8: 0x8c820008  lw          $v0, 0x8($a0)
    ctx->pc = 0x1b7fd8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x1b7fdc: 0x38a30001  xori        $v1, $a1, 0x1
    ctx->pc = 0x1b7fdcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) ^ (uint64_t)(uint16_t)1);
    // 0x1b7fe0: 0x2c630001  sltiu       $v1, $v1, 0x1
    ctx->pc = 0x1b7fe0u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x1b7fe4: 0xac830008  sw          $v1, 0x8($a0)
    ctx->pc = 0x1b7fe4u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 3));
label_1b7fe8:
    // 0x1b7fe8: 0x3e00008  jr          $ra
    ctx->pc = 0x1B7FE8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B7FE8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B7FF0u;
}
