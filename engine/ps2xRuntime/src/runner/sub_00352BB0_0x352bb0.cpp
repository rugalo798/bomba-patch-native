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

// Function: sub_00352BB0
// Address: 0x352bb0 - 0x352bf0
void sub_00352BB0_0x352bb0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00352BB0_0x352bb0");
#endif

    switch (ctx->pc) {
        case 0x352bd8u: goto label_352bd8;
        default: break;
    }

    ctx->pc = 0x352bb0u;

    // 0x352bb0: 0x94830000  lhu         $v1, 0x0($a0)
    ctx->pc = 0x352bb0u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x352bb4: 0x28622000  slti        $v0, $v1, 0x2000
    ctx->pc = 0x352bb4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)8192) ? 1 : 0);
    // 0x352bb8: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x352BB8u;
    {
        const bool branch_taken_0x352bb8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x352bb8) {
            ctx->pc = 0x352BD8u;
            goto label_352bd8;
        }
    }
    ctx->pc = 0x352BC0u;
    // 0x352bc0: 0x3401e001  ori         $at, $zero, 0xE001
    ctx->pc = 0x352bc0u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)57345);
    // 0x352bc4: 0x61082a  slt         $at, $v1, $at
    ctx->pc = 0x352bc4u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 1)) ? 1 : 0);
    // 0x352bc8: 0x10200003  beqz        $at, . + 4 + (0x3 << 2)
    ctx->pc = 0x352BC8u;
    {
        const bool branch_taken_0x352bc8 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x352bc8) {
            ctx->pc = 0x352BD8u;
            goto label_352bd8;
        }
    }
    ctx->pc = 0x352BD0u;
    // 0x352bd0: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x352BD0u;
    {
        const bool branch_taken_0x352bd0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x352BD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x352BD0u;
        // 0x352bd4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x352bd0) {
            ctx->pc = 0x352BDCu;
            goto label_352bdc;
        }
    }
    ctx->pc = 0x352BD8u;
label_352bd8:
    // 0x352bd8: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x352bd8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_352bdc:
    // 0x352bdc: 0x3e00008  jr          $ra
    ctx->pc = 0x352BDCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x352BDCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x352BE4u;
    // 0x352be4: 0x0  nop
    ctx->pc = 0x352be4u;
    // NOP
    // 0x352be8: 0x0  nop
    ctx->pc = 0x352be8u;
    // NOP
    // 0x352bec: 0x0  nop
    ctx->pc = 0x352becu;
    // NOP
    ctx->pc = 0x352bf0u;
}
