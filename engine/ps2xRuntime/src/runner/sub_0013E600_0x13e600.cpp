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

// Function: sub_0013E600
// Address: 0x13e600 - 0x13e650
void sub_0013E600_0x13e600(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0013E600_0x13e600");
#endif

    switch (ctx->pc) {
        case 0x13e618u: goto label_13e618;
        case 0x13e638u: goto label_13e638;
        default: break;
    }

    ctx->pc = 0x13e600u;

    // 0x13e600: 0x8c880038  lw          $t0, 0x38($a0)
    ctx->pc = 0x13e600u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 56)));
    // 0x13e604: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x13e604u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13e608: 0x8c83003c  lw          $v1, 0x3C($a0)
    ctx->pc = 0x13e608u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 60)));
    // 0x13e60c: 0x8082b  sltu        $at, $zero, $t0
    ctx->pc = 0x13e60cu;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 8)) ? 1 : 0);
    // 0x13e610: 0x1020000d  beqz        $at, . + 4 + (0xD << 2)
    ctx->pc = 0x13E610u;
    {
        const bool branch_taken_0x13e610 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x13E614u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13E610u;
        // 0x13e614: 0x832021  addu        $a0, $a0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13e610) {
            ctx->pc = 0x13E648u;
            goto label_13e648;
        }
    }
    ctx->pc = 0x13E618u;
label_13e618:
    // 0x13e618: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x13e618u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x13e61c: 0x54c30006  bnel        $a2, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x13E61Cu;
    {
        const bool branch_taken_0x13e61c = (GPR_U64(ctx, 6) != GPR_U64(ctx, 3));
        if (branch_taken_0x13e61c) {
            ctx->pc = 0x13E620u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x13E61Cu;
            // 0x13e620: 0x25290001  addiu       $t1, $t1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x13E638u;
            goto label_13e638;
        }
    }
    ctx->pc = 0x13E624u;
    // 0x13e624: 0x8ca30014  lw          $v1, 0x14($a1)
    ctx->pc = 0x13e624u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 20)));
    // 0x13e628: 0x92080  sll         $a0, $t1, 2
    ctx->pc = 0x13e628u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 9), 2));
    // 0x13e62c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x13e62cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x13e630: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x13E630u;
    {
        const bool branch_taken_0x13e630 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x13E634u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13E630u;
        // 0x13e634: 0xac670000  sw          $a3, 0x0($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13e630) {
            ctx->pc = 0x13E648u;
            goto label_13e648;
        }
    }
    ctx->pc = 0x13E638u;
label_13e638:
    // 0x13e638: 0x128182b  sltu        $v1, $t1, $t0
    ctx->pc = 0x13e638u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 9) < (uint64_t)GPR_U64(ctx, 8)) ? 1 : 0);
    // 0x13e63c: 0x1460fff6  bnez        $v1, . + 4 + (-0xA << 2)
    ctx->pc = 0x13E63Cu;
    {
        const bool branch_taken_0x13e63c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x13E640u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13E63Cu;
        // 0x13e640: 0x24840004  addiu       $a0, $a0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13e63c) {
            ctx->pc = 0x13E618u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_13e618;
        }
    }
    ctx->pc = 0x13E644u;
    // 0x13e644: 0x0  nop
    ctx->pc = 0x13e644u;
    // NOP
label_13e648:
    // 0x13e648: 0x3e00008  jr          $ra
    ctx->pc = 0x13E648u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x13E648u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x13E650u;
}
