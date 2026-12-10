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

// Function: sub_001CFF10
// Address: 0x1cff10 - 0x1cff30
void sub_001CFF10_0x1cff10(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001CFF10_0x1cff10");
#endif

    switch (ctx->pc) {
        case 0x1cff20u: goto label_1cff20;
        default: break;
    }

    ctx->pc = 0x1cff10u;

    // 0x1cff10: 0x54800003  bnel        $a0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x1CFF10u;
    {
        const bool branch_taken_0x1cff10 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x1cff10) {
            ctx->pc = 0x1CFF14u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1CFF10u;
            // 0x1cff14: 0x8c820008  lw          $v0, 0x8($a0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1CFF20u;
            goto label_1cff20;
        }
    }
    ctx->pc = 0x1CFF18u;
    // 0x1cff18: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1CFF18u;
    {
        const bool branch_taken_0x1cff18 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CFF1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CFF18u;
        // 0x1cff1c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cff18) {
            ctx->pc = 0x1CFF24u;
            goto label_1cff24;
        }
    }
    ctx->pc = 0x1CFF20u;
label_1cff20:
    // 0x1cff20: 0x24420034  addiu       $v0, $v0, 0x34
    ctx->pc = 0x1cff20u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 52));
label_1cff24:
    // 0x1cff24: 0x3e00008  jr          $ra
    ctx->pc = 0x1CFF24u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1CFF24u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1CFF2Cu;
    // 0x1cff2c: 0x0  nop
    ctx->pc = 0x1cff2cu;
    // NOP
    ctx->pc = 0x1cff30u;
}
