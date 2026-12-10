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

// Function: sub_002FFAA0
// Address: 0x2ffaa0 - 0x2ffaf0
void sub_002FFAA0_0x2ffaa0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002FFAA0_0x2ffaa0");
#endif

    switch (ctx->pc) {
        case 0x2ffaa8u: goto label_2ffaa8;
        case 0x2ffaccu: goto label_2ffacc;
        default: break;
    }

    ctx->pc = 0x2ffaa0u;

    // 0x2ffaa0: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x2ffaa0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ffaa4: 0xa0182d  daddu       $v1, $a1, $zero
    ctx->pc = 0x2ffaa4u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_2ffaa8:
    // 0x2ffaa8: 0x8c62008c  lw          $v0, 0x8C($v1)
    ctx->pc = 0x2ffaa8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 140)));
    // 0x2ffaac: 0x54460007  bnel        $v0, $a2, . + 4 + (0x7 << 2)
    ctx->pc = 0x2FFAACu;
    {
        const bool branch_taken_0x2ffaac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 6));
        if (branch_taken_0x2ffaac) {
            ctx->pc = 0x2FFAB0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2FFAACu;
            // 0x2ffab0: 0x24e70001  addiu       $a3, $a3, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2FFACCu;
            goto label_2ffacc;
        }
    }
    ctx->pc = 0x2FFAB4u;
    // 0x2ffab4: 0x71980  sll         $v1, $a3, 6
    ctx->pc = 0x2ffab4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 7), 6));
    // 0x2ffab8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2ffab8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2ffabc: 0xa31821  addu        $v1, $a1, $v1
    ctx->pc = 0x2ffabcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x2ffac0: 0x24630074  addiu       $v1, $v1, 0x74
    ctx->pc = 0x2ffac0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 116));
    // 0x2ffac4: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x2FFAC4u;
    {
        const bool branch_taken_0x2ffac4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2FFAC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FFAC4u;
        // 0x2ffac8: 0xac830000  sw          $v1, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ffac4) {
            ctx->pc = 0x2FFAE4u;
            goto label_2ffae4;
        }
    }
    ctx->pc = 0x2FFACCu;
label_2ffacc:
    // 0x2ffacc: 0x28e2000a  slti        $v0, $a3, 0xA
    ctx->pc = 0x2ffaccu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 7) < (int64_t)(int32_t)10) ? 1 : 0);
    // 0x2ffad0: 0x1440fff5  bnez        $v0, . + 4 + (-0xB << 2)
    ctx->pc = 0x2FFAD0u;
    {
        const bool branch_taken_0x2ffad0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2FFAD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FFAD0u;
        // 0x2ffad4: 0x24630040  addiu       $v1, $v1, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 64));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ffad0) {
            ctx->pc = 0x2FFAA8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2ffaa8;
        }
    }
    ctx->pc = 0x2FFAD8u;
    // 0x2ffad8: 0x24a30074  addiu       $v1, $a1, 0x74
    ctx->pc = 0x2ffad8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), 116));
    // 0x2ffadc: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x2ffadcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ffae0: 0xac830000  sw          $v1, 0x0($a0)
    ctx->pc = 0x2ffae0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 3));
label_2ffae4:
    // 0x2ffae4: 0x3e00008  jr          $ra
    ctx->pc = 0x2FFAE4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2FFAE4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2FFAECu;
    // 0x2ffaec: 0x0  nop
    ctx->pc = 0x2ffaecu;
    // NOP
    ctx->pc = 0x2ffaf0u;
}
