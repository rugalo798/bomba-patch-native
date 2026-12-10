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

// Function: sub_001B6D00
// Address: 0x1b6d00 - 0x1b6d20
void sub_001B6D00_0x1b6d00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001B6D00_0x1b6d00");
#endif

    ctx->pc = 0x1b6d00u;

    // 0x1b6d00: 0x10800002  beqz        $a0, . + 4 + (0x2 << 2)
    ctx->pc = 0x1B6D00u;
    {
        const bool branch_taken_0x1b6d00 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B6D04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B6D00u;
        // 0x1b6d04: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b6d00) {
            ctx->pc = 0x1B6D0Cu;
            goto label_1b6d0c;
        }
    }
    ctx->pc = 0x1B6D08u;
    // 0x1b6d08: 0x8c820004  lw          $v0, 0x4($a0)
    ctx->pc = 0x1b6d08u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
label_1b6d0c:
    // 0x1b6d0c: 0x3e00008  jr          $ra
    ctx->pc = 0x1B6D0Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B6D0Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B6D14u;
    // 0x1b6d14: 0x0  nop
    ctx->pc = 0x1b6d14u;
    // NOP
    // 0x1b6d18: 0x0  nop
    ctx->pc = 0x1b6d18u;
    // NOP
    // 0x1b6d1c: 0x0  nop
    ctx->pc = 0x1b6d1cu;
    // NOP
    ctx->pc = 0x1b6d20u;
}
