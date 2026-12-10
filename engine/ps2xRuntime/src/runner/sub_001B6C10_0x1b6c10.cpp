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

// Function: sub_001B6C10
// Address: 0x1b6c10 - 0x1b6c30
void sub_001B6C10_0x1b6c10(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001B6C10_0x1b6c10");
#endif

    ctx->pc = 0x1b6c10u;

    // 0x1b6c10: 0x10800005  beqz        $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1B6C10u;
    {
        const bool branch_taken_0x1b6c10 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B6C14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B6C10u;
        // 0x1b6c14: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b6c10) {
            ctx->pc = 0x1B6C28u;
            goto label_1b6c28;
        }
    }
    ctx->pc = 0x1B6C18u;
    // 0x1b6c18: 0x8c83000c  lw          $v1, 0xC($a0)
    ctx->pc = 0x1b6c18u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x1b6c1c: 0x10600002  beqz        $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x1B6C1Cu;
    {
        const bool branch_taken_0x1b6c1c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b6c1c) {
            ctx->pc = 0x1B6C28u;
            goto label_1b6c28;
        }
    }
    ctx->pc = 0x1B6C24u;
    // 0x1b6c24: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x1b6c24u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_1b6c28:
    // 0x1b6c28: 0x3e00008  jr          $ra
    ctx->pc = 0x1B6C28u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B6C28u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B6C30u;
}
