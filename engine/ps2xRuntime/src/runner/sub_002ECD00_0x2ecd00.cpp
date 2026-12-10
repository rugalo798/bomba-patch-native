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

// Function: sub_002ECD00
// Address: 0x2ecd00 - 0x2ecd30
void sub_002ECD00_0x2ecd00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002ECD00_0x2ecd00");
#endif

    switch (ctx->pc) {
        case 0x2ecd1cu: goto label_2ecd1c;
        default: break;
    }

    ctx->pc = 0x2ecd00u;

    // 0x2ecd00: 0x8c830028  lw          $v1, 0x28($a0)
    ctx->pc = 0x2ecd00u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 40)));
    // 0x2ecd04: 0x8c820044  lw          $v0, 0x44($a0)
    ctx->pc = 0x2ecd04u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 68)));
    // 0x2ecd08: 0x62082a  slt         $at, $v1, $v0
    ctx->pc = 0x2ecd08u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x2ecd0c: 0x50200003  beql        $at, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x2ECD0Cu;
    {
        const bool branch_taken_0x2ecd0c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2ecd0c) {
            ctx->pc = 0x2ECD10u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2ECD0Cu;
            // 0x2ecd10: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2ECD1Cu;
            goto label_2ecd1c;
        }
    }
    ctx->pc = 0x2ECD14u;
    // 0x2ecd14: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x2ECD14u;
    {
        const bool branch_taken_0x2ecd14 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2ECD18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ECD14u;
        // 0x2ecd18: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ecd14) {
            ctx->pc = 0x2ECD20u;
            goto label_2ecd20;
        }
    }
    ctx->pc = 0x2ECD1Cu;
label_2ecd1c:
    // 0x2ecd1c: 0xa0820057  sb          $v0, 0x57($a0)
    ctx->pc = 0x2ecd1cu;
    WRITE8(ADD32(GPR_U32(ctx, 4), 87), (uint8_t)GPR_U32(ctx, 2));
label_2ecd20:
    // 0x2ecd20: 0x3e00008  jr          $ra
    ctx->pc = 0x2ECD20u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2ECD20u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2ECD28u;
    // 0x2ecd28: 0x0  nop
    ctx->pc = 0x2ecd28u;
    // NOP
    // 0x2ecd2c: 0x0  nop
    ctx->pc = 0x2ecd2cu;
    // NOP
    ctx->pc = 0x2ecd30u;
}
