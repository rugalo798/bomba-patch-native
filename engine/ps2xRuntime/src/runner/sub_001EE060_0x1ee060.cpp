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

// Function: sub_001EE060
// Address: 0x1ee060 - 0x1ee0b0
void sub_001EE060_0x1ee060(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001EE060_0x1ee060");
#endif

    switch (ctx->pc) {
        case 0x1ee08cu: goto label_1ee08c;
        case 0x1ee09cu: goto label_1ee09c;
        case 0x1ee0a4u: goto label_1ee0a4;
        default: break;
    }

    ctx->pc = 0x1ee060u;

    // 0x1ee060: 0x1080000e  beqz        $a0, . + 4 + (0xE << 2)
    ctx->pc = 0x1EE060u;
    {
        const bool branch_taken_0x1ee060 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ee060) {
            ctx->pc = 0x1EE09Cu;
            goto label_1ee09c;
        }
    }
    ctx->pc = 0x1EE068u;
    // 0x1ee068: 0x8c82000c  lw          $v0, 0xC($a0)
    ctx->pc = 0x1ee068u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x1ee06c: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x1ee06cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1ee070: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x1ee070u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1ee074: 0x45102b  sltu        $v0, $v0, $a1
    ctx->pc = 0x1ee074u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 5)) ? 1 : 0);
    // 0x1ee078: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1EE078u;
    {
        const bool branch_taken_0x1ee078 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1ee078) {
            ctx->pc = 0x1EE09Cu;
            goto label_1ee09c;
        }
    }
    ctx->pc = 0x1EE080u;
    // 0x1ee080: 0x8c820014  lw          $v0, 0x14($a0)
    ctx->pc = 0x1ee080u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 20)));
    // 0x1ee084: 0x518c0  sll         $v1, $a1, 3
    ctx->pc = 0x1ee084u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
    // 0x1ee088: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1ee088u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_1ee08c:
    // 0x1ee08c: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x1EE08Cu;
    {
        const bool branch_taken_0x1ee08c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ee08c) {
            ctx->pc = 0x1EE090u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1EE08Cu;
            // 0x1ee090: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1EE0A4u;
            goto label_1ee0a4;
        }
    }
    ctx->pc = 0x1EE094u;
    // 0x1ee094: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x1EE094u;
    {
        const bool branch_taken_0x1ee094 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EE098u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EE094u;
        // 0x1ee098: 0x8c420004  lw          $v0, 0x4($v0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ee094) {
            ctx->pc = 0x1EE0A4u;
            goto label_1ee0a4;
        }
    }
    ctx->pc = 0x1EE09Cu;
label_1ee09c:
    // 0x1ee09c: 0x1000fffb  b           . + 4 + (-0x5 << 2)
    ctx->pc = 0x1EE09Cu;
    {
        const bool branch_taken_0x1ee09c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EE0A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EE09Cu;
        // 0x1ee0a0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ee09c) {
            ctx->pc = 0x1EE08Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1ee08c;
        }
    }
    ctx->pc = 0x1EE0A4u;
label_1ee0a4:
    // 0x1ee0a4: 0x3e00008  jr          $ra
    ctx->pc = 0x1EE0A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1EE0A4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1EE0ACu;
    // 0x1ee0ac: 0x0  nop
    ctx->pc = 0x1ee0acu;
    // NOP
    ctx->pc = 0x1ee0b0u;
}
