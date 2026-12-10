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

// Function: sub_001CC840
// Address: 0x1cc840 - 0x1cc8a0
void sub_001CC840_0x1cc840(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001CC840_0x1cc840");
#endif

    switch (ctx->pc) {
        case 0x1cc860u: goto label_1cc860;
        case 0x1cc86cu: goto label_1cc86c;
        case 0x1cc87cu: goto label_1cc87c;
        case 0x1cc884u: goto label_1cc884;
        case 0x1cc88cu: goto label_1cc88c;
        case 0x1cc894u: goto label_1cc894;
        default: break;
    }

    ctx->pc = 0x1cc840u;

    // 0x1cc840: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1cc840u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1cc844: 0x10800013  beqz        $a0, . + 4 + (0x13 << 2)
    ctx->pc = 0x1CC844u;
    {
        const bool branch_taken_0x1cc844 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CC848u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CC844u;
        // 0x1cc848: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cc844) {
            ctx->pc = 0x1CC894u;
            goto label_1cc894;
        }
    }
    ctx->pc = 0x1CC84Cu;
    // 0x1cc84c: 0x8c83001c  lw          $v1, 0x1C($a0)
    ctx->pc = 0x1cc84cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 28)));
    // 0x1cc850: 0x8c820020  lw          $v0, 0x20($a0)
    ctx->pc = 0x1cc850u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 32)));
    // 0x1cc854: 0x1060000b  beqz        $v1, . + 4 + (0xB << 2)
    ctx->pc = 0x1CC854u;
    {
        const bool branch_taken_0x1cc854 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CC858u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CC854u;
        // 0x1cc858: 0x8c850010  lw          $a1, 0x10($a0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cc854) {
            ctx->pc = 0x1CC884u;
            goto label_1cc884;
        }
    }
    ctx->pc = 0x1CC85Cu;
    // 0x1cc85c: 0xac620020  sw          $v0, 0x20($v1)
    ctx->pc = 0x1cc85cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 32), GPR_U32(ctx, 2));
label_1cc860:
    // 0x1cc860: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x1CC860u;
    {
        const bool branch_taken_0x1cc860 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cc860) {
            ctx->pc = 0x1CC88Cu;
            goto label_1cc88c;
        }
    }
    ctx->pc = 0x1CC868u;
    // 0x1cc868: 0xac43001c  sw          $v1, 0x1C($v0)
    ctx->pc = 0x1cc868u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 28), GPR_U32(ctx, 3));
label_1cc86c:
    // 0x1cc86c: 0x8ca20010  lw          $v0, 0x10($a1)
    ctx->pc = 0x1cc86cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 16)));
    // 0x1cc870: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x1cc870u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x1cc874: 0xc053cf8  jal         func_14F3E0
    ctx->pc = 0x1CC874u;
    SET_GPR_U32(ctx, 31, 0x1CC87Cu);
    ctx->pc = 0x1CC878u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CC874u;
    // 0x1cc878: 0xaca20010  sw          $v0, 0x10($a1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 5), 16), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F3E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F3E0u, 0x1CC874u, 0x1CC87Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CC87Cu;
label_1cc87c:
    // 0x1cc87c: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x1CC87Cu;
    {
        const bool branch_taken_0x1cc87c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CC880u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CC87Cu;
        // 0x1cc880: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cc87c) {
            ctx->pc = 0x1CC898u;
            goto label_1cc898;
        }
    }
    ctx->pc = 0x1CC884u;
label_1cc884:
    // 0x1cc884: 0x1000fff6  b           . + 4 + (-0xA << 2)
    ctx->pc = 0x1CC884u;
    {
        const bool branch_taken_0x1cc884 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CC888u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CC884u;
        // 0x1cc888: 0xaca20014  sw          $v0, 0x14($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 20), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cc884) {
            ctx->pc = 0x1CC860u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1cc860;
        }
    }
    ctx->pc = 0x1CC88Cu;
label_1cc88c:
    // 0x1cc88c: 0x1000fff7  b           . + 4 + (-0x9 << 2)
    ctx->pc = 0x1CC88Cu;
    {
        const bool branch_taken_0x1cc88c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CC890u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CC88Cu;
        // 0x1cc890: 0xaca30018  sw          $v1, 0x18($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 24), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cc88c) {
            ctx->pc = 0x1CC86Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1cc86c;
        }
    }
    ctx->pc = 0x1CC894u;
label_1cc894:
    // 0x1cc894: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1cc894u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_1cc898:
    // 0x1cc898: 0x3e00008  jr          $ra
    ctx->pc = 0x1CC898u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1CC89Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CC898u;
        // 0x1cc89c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1CC898u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1CC8A0u;
}
