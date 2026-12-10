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

// Function: sub_001EA5D0
// Address: 0x1ea5d0 - 0x1ea660
void sub_001EA5D0_0x1ea5d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001EA5D0_0x1ea5d0");
#endif

    switch (ctx->pc) {
        case 0x1ea610u: goto label_1ea610;
        case 0x1ea618u: goto label_1ea618;
        case 0x1ea634u: goto label_1ea634;
        case 0x1ea63cu: goto label_1ea63c;
        case 0x1ea650u: goto label_1ea650;
        default: break;
    }

    ctx->pc = 0x1ea5d0u;

    // 0x1ea5d0: 0x1080001f  beqz        $a0, . + 4 + (0x1F << 2)
    ctx->pc = 0x1EA5D0u;
    {
        const bool branch_taken_0x1ea5d0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ea5d0) {
            ctx->pc = 0x1EA650u;
            goto label_1ea650;
        }
    }
    ctx->pc = 0x1EA5D8u;
    // 0x1ea5d8: 0x8c850028  lw          $a1, 0x28($a0)
    ctx->pc = 0x1ea5d8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 40)));
    // 0x1ea5dc: 0xac800028  sw          $zero, 0x28($a0)
    ctx->pc = 0x1ea5dcu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 40), GPR_U32(ctx, 0));
    // 0x1ea5e0: 0x8ca3002c  lw          $v1, 0x2C($a1)
    ctx->pc = 0x1ea5e0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 44)));
    // 0x1ea5e4: 0x1064000c  beq         $v1, $a0, . + 4 + (0xC << 2)
    ctx->pc = 0x1EA5E4u;
    {
        const bool branch_taken_0x1ea5e4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        if (branch_taken_0x1ea5e4) {
            ctx->pc = 0x1EA618u;
            goto label_1ea618;
        }
    }
    ctx->pc = 0x1EA5ECu;
    // 0x1ea5ec: 0x8ca30030  lw          $v1, 0x30($a1)
    ctx->pc = 0x1ea5ecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 48)));
    // 0x1ea5f0: 0x10640012  beq         $v1, $a0, . + 4 + (0x12 << 2)
    ctx->pc = 0x1EA5F0u;
    {
        const bool branch_taken_0x1ea5f0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        if (branch_taken_0x1ea5f0) {
            ctx->pc = 0x1EA63Cu;
            goto label_1ea63c;
        }
    }
    ctx->pc = 0x1EA5F8u;
    // 0x1ea5f8: 0x8c850034  lw          $a1, 0x34($a0)
    ctx->pc = 0x1ea5f8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 52)));
    // 0x1ea5fc: 0x8c830038  lw          $v1, 0x38($a0)
    ctx->pc = 0x1ea5fcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 56)));
    // 0x1ea600: 0xaca30038  sw          $v1, 0x38($a1)
    ctx->pc = 0x1ea600u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 56), GPR_U32(ctx, 3));
    // 0x1ea604: 0x8c850038  lw          $a1, 0x38($a0)
    ctx->pc = 0x1ea604u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 56)));
    // 0x1ea608: 0x8c830034  lw          $v1, 0x34($a0)
    ctx->pc = 0x1ea608u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 52)));
    // 0x1ea60c: 0xaca30034  sw          $v1, 0x34($a1)
    ctx->pc = 0x1ea60cu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 52), GPR_U32(ctx, 3));
label_1ea610:
    // 0x1ea610: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x1EA610u;
    {
        const bool branch_taken_0x1ea610 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ea610) {
            ctx->pc = 0x1EA650u;
            goto label_1ea650;
        }
    }
    ctx->pc = 0x1EA618u;
label_1ea618:
    // 0x1ea618: 0x8c830038  lw          $v1, 0x38($a0)
    ctx->pc = 0x1ea618u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 56)));
    // 0x1ea61c: 0xaca3002c  sw          $v1, 0x2C($a1)
    ctx->pc = 0x1ea61cu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 44), GPR_U32(ctx, 3));
    // 0x1ea620: 0x8ca3002c  lw          $v1, 0x2C($a1)
    ctx->pc = 0x1ea620u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 44)));
    // 0x1ea624: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x1EA624u;
    {
        const bool branch_taken_0x1ea624 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ea624) {
            ctx->pc = 0x1EA634u;
            goto label_1ea634;
        }
    }
    ctx->pc = 0x1EA62Cu;
    // 0x1ea62c: 0x1000fff8  b           . + 4 + (-0x8 << 2)
    ctx->pc = 0x1EA62Cu;
    {
        const bool branch_taken_0x1ea62c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EA630u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EA62Cu;
        // 0x1ea630: 0xac600034  sw          $zero, 0x34($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 52), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ea62c) {
            ctx->pc = 0x1EA610u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1ea610;
        }
    }
    ctx->pc = 0x1EA634u;
label_1ea634:
    // 0x1ea634: 0x1000fff6  b           . + 4 + (-0xA << 2)
    ctx->pc = 0x1EA634u;
    {
        const bool branch_taken_0x1ea634 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EA638u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EA634u;
        // 0x1ea638: 0xaca00030  sw          $zero, 0x30($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 48), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ea634) {
            ctx->pc = 0x1EA610u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1ea610;
        }
    }
    ctx->pc = 0x1EA63Cu;
label_1ea63c:
    // 0x1ea63c: 0x8c830034  lw          $v1, 0x34($a0)
    ctx->pc = 0x1ea63cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 52)));
    // 0x1ea640: 0xaca30030  sw          $v1, 0x30($a1)
    ctx->pc = 0x1ea640u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 48), GPR_U32(ctx, 3));
    // 0x1ea644: 0x8ca30030  lw          $v1, 0x30($a1)
    ctx->pc = 0x1ea644u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 48)));
    // 0x1ea648: 0x1000fff1  b           . + 4 + (-0xF << 2)
    ctx->pc = 0x1EA648u;
    {
        const bool branch_taken_0x1ea648 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EA64Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EA648u;
        // 0x1ea64c: 0xac600038  sw          $zero, 0x38($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 56), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ea648) {
            ctx->pc = 0x1EA610u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1ea610;
        }
    }
    ctx->pc = 0x1EA650u;
label_1ea650:
    // 0x1ea650: 0x3e00008  jr          $ra
    ctx->pc = 0x1EA650u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1EA650u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1EA658u;
    // 0x1ea658: 0x0  nop
    ctx->pc = 0x1ea658u;
    // NOP
    // 0x1ea65c: 0x0  nop
    ctx->pc = 0x1ea65cu;
    // NOP
    ctx->pc = 0x1ea660u;
}
