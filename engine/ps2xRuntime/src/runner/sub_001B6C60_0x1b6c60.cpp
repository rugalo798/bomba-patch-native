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

// Function: sub_001B6C60
// Address: 0x1b6c60 - 0x1b6c80
void sub_001B6C60_0x1b6c60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001B6C60_0x1b6c60");
#endif

    ctx->pc = 0x1b6c60u;

    // 0x1b6c60: 0x10800002  beqz        $a0, . + 4 + (0x2 << 2)
    ctx->pc = 0x1B6C60u;
    {
        const bool branch_taken_0x1b6c60 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B6C64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B6C60u;
        // 0x1b6c64: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b6c60) {
            ctx->pc = 0x1B6C6Cu;
            goto label_1b6c6c;
        }
    }
    ctx->pc = 0x1B6C68u;
    // 0x1b6c68: 0x8c82000c  lw          $v0, 0xC($a0)
    ctx->pc = 0x1b6c68u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
label_1b6c6c:
    // 0x1b6c6c: 0x3e00008  jr          $ra
    ctx->pc = 0x1B6C6Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B6C6Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B6C74u;
    // 0x1b6c74: 0x0  nop
    ctx->pc = 0x1b6c74u;
    // NOP
    // 0x1b6c78: 0x0  nop
    ctx->pc = 0x1b6c78u;
    // NOP
    // 0x1b6c7c: 0x0  nop
    ctx->pc = 0x1b6c7cu;
    // NOP
    ctx->pc = 0x1b6c80u;
}
