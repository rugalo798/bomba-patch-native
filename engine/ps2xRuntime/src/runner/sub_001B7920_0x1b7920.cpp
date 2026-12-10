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

// Function: sub_001B7920
// Address: 0x1b7920 - 0x1b7940
void sub_001B7920_0x1b7920(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001B7920_0x1b7920");
#endif

    ctx->pc = 0x1b7920u;

    // 0x1b7920: 0x10800002  beqz        $a0, . + 4 + (0x2 << 2)
    ctx->pc = 0x1B7920u;
    {
        const bool branch_taken_0x1b7920 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B7924u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B7920u;
        // 0x1b7924: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b7920) {
            ctx->pc = 0x1B792Cu;
            goto label_1b792c;
        }
    }
    ctx->pc = 0x1B7928u;
    // 0x1b7928: 0x8c820010  lw          $v0, 0x10($a0)
    ctx->pc = 0x1b7928u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 16)));
label_1b792c:
    // 0x1b792c: 0x3e00008  jr          $ra
    ctx->pc = 0x1B792Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B792Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B7934u;
    // 0x1b7934: 0x0  nop
    ctx->pc = 0x1b7934u;
    // NOP
    // 0x1b7938: 0x0  nop
    ctx->pc = 0x1b7938u;
    // NOP
    // 0x1b793c: 0x0  nop
    ctx->pc = 0x1b793cu;
    // NOP
    ctx->pc = 0x1b7940u;
}
