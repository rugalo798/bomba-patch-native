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

// Function: sub_0013E730
// Address: 0x13e730 - 0x13e780
void sub_0013E730_0x13e730(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0013E730_0x13e730");
#endif

    switch (ctx->pc) {
        case 0x13e748u: goto label_13e748;
        case 0x13e764u: goto label_13e764;
        default: break;
    }

    ctx->pc = 0x13e730u;

    // 0x13e730: 0x8c830038  lw          $v1, 0x38($a0)
    ctx->pc = 0x13e730u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 56)));
    // 0x13e734: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x13e734u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13e738: 0x8c82003c  lw          $v0, 0x3C($a0)
    ctx->pc = 0x13e738u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 60)));
    // 0x13e73c: 0x3082b  sltu        $at, $zero, $v1
    ctx->pc = 0x13e73cu;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x13e740: 0x1020000b  beqz        $at, . + 4 + (0xB << 2)
    ctx->pc = 0x13E740u;
    {
        const bool branch_taken_0x13e740 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x13E744u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13E740u;
        // 0x13e744: 0x822021  addu        $a0, $a0, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13e740) {
            ctx->pc = 0x13E770u;
            goto label_13e770;
        }
    }
    ctx->pc = 0x13E748u;
label_13e748:
    // 0x13e748: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x13e748u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x13e74c: 0x54c20005  bnel        $a2, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x13E74Cu;
    {
        const bool branch_taken_0x13e74c = (GPR_U64(ctx, 6) != GPR_U64(ctx, 2));
        if (branch_taken_0x13e74c) {
            ctx->pc = 0x13E750u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x13E74Cu;
            // 0x13e750: 0x24e70001  addiu       $a3, $a3, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x13E764u;
            goto label_13e764;
        }
    }
    ctx->pc = 0x13E754u;
    // 0x13e754: 0x8ca20020  lw          $v0, 0x20($a1)
    ctx->pc = 0x13e754u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 32)));
    // 0x13e758: 0x71980  sll         $v1, $a3, 6
    ctx->pc = 0x13e758u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 7), 6));
    // 0x13e75c: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x13E75Cu;
    {
        const bool branch_taken_0x13e75c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x13E760u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13E75Cu;
        // 0x13e760: 0x431021  addu        $v0, $v0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13e75c) {
            ctx->pc = 0x13E774u;
            goto label_13e774;
        }
    }
    ctx->pc = 0x13E764u;
label_13e764:
    // 0x13e764: 0xe3102b  sltu        $v0, $a3, $v1
    ctx->pc = 0x13e764u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 7) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x13e768: 0x1440fff7  bnez        $v0, . + 4 + (-0x9 << 2)
    ctx->pc = 0x13E768u;
    {
        const bool branch_taken_0x13e768 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x13E76Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13E768u;
        // 0x13e76c: 0x24840004  addiu       $a0, $a0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13e768) {
            ctx->pc = 0x13E748u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_13e748;
        }
    }
    ctx->pc = 0x13E770u;
label_13e770:
    // 0x13e770: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x13e770u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_13e774:
    // 0x13e774: 0x3e00008  jr          $ra
    ctx->pc = 0x13E774u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x13E774u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x13E77Cu;
    // 0x13e77c: 0x0  nop
    ctx->pc = 0x13e77cu;
    // NOP
    ctx->pc = 0x13e780u;
}
