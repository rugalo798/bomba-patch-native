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

// Function: sub_00142120
// Address: 0x142120 - 0x142160
void sub_00142120_0x142120(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00142120_0x142120");
#endif

    switch (ctx->pc) {
        case 0x142130u: goto label_142130;
        default: break;
    }

    ctx->pc = 0x142120u;

    // 0x142120: 0x2c810002  sltiu       $at, $a0, 0x2
    ctx->pc = 0x142120u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x142124: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x142124u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x142128: 0x14200009  bnez        $at, . + 4 + (0x9 << 2)
    ctx->pc = 0x142128u;
    {
        const bool branch_taken_0x142128 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        ctx->pc = 0x14212Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x142128u;
        // 0x14212c: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x142128) {
            ctx->pc = 0x142150u;
            goto label_142150;
        }
    }
    ctx->pc = 0x142130u;
label_142130:
    // 0x142130: 0x52840  sll         $a1, $a1, 1
    ctx->pc = 0x142130u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 1));
    // 0x142134: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x142134u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x142138: 0xa4182b  sltu        $v1, $a1, $a0
    ctx->pc = 0x142138u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
    // 0x14213c: 0x0  nop
    ctx->pc = 0x14213cu;
    // NOP
    // 0x142140: 0x0  nop
    ctx->pc = 0x142140u;
    // NOP
    // 0x142144: 0x1460fffa  bnez        $v1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x142144u;
    {
        const bool branch_taken_0x142144 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x142144) {
            ctx->pc = 0x142130u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_142130;
        }
    }
    ctx->pc = 0x14214Cu;
    // 0x14214c: 0x0  nop
    ctx->pc = 0x14214cu;
    // NOP
label_142150:
    // 0x142150: 0x3e00008  jr          $ra
    ctx->pc = 0x142150u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x142150u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x142158u;
    // 0x142158: 0x0  nop
    ctx->pc = 0x142158u;
    // NOP
    // 0x14215c: 0x0  nop
    ctx->pc = 0x14215cu;
    // NOP
    ctx->pc = 0x142160u;
}
