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

// Function: sub_002C3A70
// Address: 0x2c3a70 - 0x2c3a90
void sub_002C3A70_0x2c3a70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002C3A70_0x2c3a70");
#endif

    ctx->pc = 0x2c3a70u;

    // 0x2c3a70: 0x10800002  beqz        $a0, . + 4 + (0x2 << 2)
    ctx->pc = 0x2C3A70u;
    {
        const bool branch_taken_0x2c3a70 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C3A74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C3A70u;
        // 0x2c3a74: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c3a70) {
            ctx->pc = 0x2C3A7Cu;
            goto label_2c3a7c;
        }
    }
    ctx->pc = 0x2C3A78u;
    // 0x2c3a78: 0x84820000  lh          $v0, 0x0($a0)
    ctx->pc = 0x2c3a78u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
label_2c3a7c:
    // 0x2c3a7c: 0x3e00008  jr          $ra
    ctx->pc = 0x2C3A7Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2C3A7Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2C3A84u;
    // 0x2c3a84: 0x0  nop
    ctx->pc = 0x2c3a84u;
    // NOP
    // 0x2c3a88: 0x0  nop
    ctx->pc = 0x2c3a88u;
    // NOP
    // 0x2c3a8c: 0x0  nop
    ctx->pc = 0x2c3a8cu;
    // NOP
    ctx->pc = 0x2c3a90u;
}
