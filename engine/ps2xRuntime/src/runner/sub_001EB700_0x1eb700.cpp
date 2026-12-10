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

// Function: sub_001EB700
// Address: 0x1eb700 - 0x1eb7c0
void sub_001EB700_0x1eb700(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001EB700_0x1eb700");
#endif

    switch (ctx->pc) {
        case 0x1eb734u: goto label_1eb734;
        case 0x1eb768u: goto label_1eb768;
        case 0x1eb770u: goto label_1eb770;
        case 0x1eb780u: goto label_1eb780;
        case 0x1eb798u: goto label_1eb798;
        case 0x1eb7acu: goto label_1eb7ac;
        default: break;
    }

    ctx->pc = 0x1eb700u;

    // 0x1eb700: 0x8c880008  lw          $t0, 0x8($a0)
    ctx->pc = 0x1eb700u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x1eb704: 0x5100001a  beql        $t0, $zero, . + 4 + (0x1A << 2)
    ctx->pc = 0x1EB704u;
    {
        const bool branch_taken_0x1eb704 = (GPR_U64(ctx, 8) == GPR_U64(ctx, 0));
        if (branch_taken_0x1eb704) {
            ctx->pc = 0x1EB708u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1EB704u;
            // 0x1eb708: 0xaca00000  sw          $zero, 0x0($a1) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1EB770u;
            goto label_1eb770;
        }
    }
    ctx->pc = 0x1EB70Cu;
    // 0x1eb70c: 0x8ca70008  lw          $a3, 0x8($a1)
    ctx->pc = 0x1eb70cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
    // 0x1eb710: 0x8d030008  lw          $v1, 0x8($t0)
    ctx->pc = 0x1eb710u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 8)));
    // 0x1eb714: 0xe3182b  sltu        $v1, $a3, $v1
    ctx->pc = 0x1eb714u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 7) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x1eb718: 0x54600019  bnel        $v1, $zero, . + 4 + (0x19 << 2)
    ctx->pc = 0x1EB718u;
    {
        const bool branch_taken_0x1eb718 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1eb718) {
            ctx->pc = 0x1EB71Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1EB718u;
            // 0x1eb71c: 0xaca00000  sw          $zero, 0x0($a1) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1EB780u;
            goto label_1eb780;
        }
    }
    ctx->pc = 0x1EB720u;
    // 0x1eb720: 0x8c86000c  lw          $a2, 0xC($a0)
    ctx->pc = 0x1eb720u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x1eb724: 0x8cc30008  lw          $v1, 0x8($a2)
    ctx->pc = 0x1eb724u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
    // 0x1eb728: 0x67082b  sltu        $at, $v1, $a3
    ctx->pc = 0x1eb728u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 7)) ? 1 : 0);
    // 0x1eb72c: 0x5420001a  bnel        $at, $zero, . + 4 + (0x1A << 2)
    ctx->pc = 0x1EB72Cu;
    {
        const bool branch_taken_0x1eb72c = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x1eb72c) {
            ctx->pc = 0x1EB730u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1EB72Cu;
            // 0x1eb730: 0xaca60000  sw          $a2, 0x0($a1) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 6));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1EB798u;
            goto label_1eb798;
        }
    }
    ctx->pc = 0x1EB734u;
label_1eb734:
    // 0x1eb734: 0x8d030008  lw          $v1, 0x8($t0)
    ctx->pc = 0x1eb734u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 8)));
    // 0x1eb738: 0xe3082b  sltu        $at, $a3, $v1
    ctx->pc = 0x1eb738u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 7) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x1eb73c: 0x14200004  bnez        $at, . + 4 + (0x4 << 2)
    ctx->pc = 0x1EB73Cu;
    {
        const bool branch_taken_0x1eb73c = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x1eb73c) {
            ctx->pc = 0x1EB750u;
            goto label_1eb750;
        }
    }
    ctx->pc = 0x1EB744u;
    // 0x1eb744: 0x8d080004  lw          $t0, 0x4($t0)
    ctx->pc = 0x1eb744u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
    // 0x1eb748: 0x1500fffa  bnez        $t0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x1EB748u;
    {
        const bool branch_taken_0x1eb748 = (GPR_U64(ctx, 8) != GPR_U64(ctx, 0));
        if (branch_taken_0x1eb748) {
            ctx->pc = 0x1EB734u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1eb734;
        }
    }
    ctx->pc = 0x1EB750u;
label_1eb750:
    // 0x1eb750: 0x8d030000  lw          $v1, 0x0($t0)
    ctx->pc = 0x1eb750u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x1eb754: 0xac650004  sw          $a1, 0x4($v1)
    ctx->pc = 0x1eb754u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 5));
    // 0x1eb758: 0x8d030000  lw          $v1, 0x0($t0)
    ctx->pc = 0x1eb758u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x1eb75c: 0xaca30000  sw          $v1, 0x0($a1)
    ctx->pc = 0x1eb75cu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 3));
    // 0x1eb760: 0xaca80004  sw          $t0, 0x4($a1)
    ctx->pc = 0x1eb760u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 4), GPR_U32(ctx, 8));
    // 0x1eb764: 0xad050000  sw          $a1, 0x0($t0)
    ctx->pc = 0x1eb764u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 0), GPR_U32(ctx, 5));
label_1eb768:
    // 0x1eb768: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x1EB768u;
    {
        const bool branch_taken_0x1eb768 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1eb768) {
            ctx->pc = 0x1EB7ACu;
            goto label_1eb7ac;
        }
    }
    ctx->pc = 0x1EB770u;
label_1eb770:
    // 0x1eb770: 0xaca00004  sw          $zero, 0x4($a1)
    ctx->pc = 0x1eb770u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 4), GPR_U32(ctx, 0));
    // 0x1eb774: 0xac850008  sw          $a1, 0x8($a0)
    ctx->pc = 0x1eb774u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 5));
    // 0x1eb778: 0x1000fffb  b           . + 4 + (-0x5 << 2)
    ctx->pc = 0x1EB778u;
    {
        const bool branch_taken_0x1eb778 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EB77Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EB778u;
        // 0x1eb77c: 0xac85000c  sw          $a1, 0xC($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 12), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1eb778) {
            ctx->pc = 0x1EB768u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1eb768;
        }
    }
    ctx->pc = 0x1EB780u;
label_1eb780:
    // 0x1eb780: 0x8c830008  lw          $v1, 0x8($a0)
    ctx->pc = 0x1eb780u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x1eb784: 0xaca30004  sw          $v1, 0x4($a1)
    ctx->pc = 0x1eb784u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 4), GPR_U32(ctx, 3));
    // 0x1eb788: 0x8c830008  lw          $v1, 0x8($a0)
    ctx->pc = 0x1eb788u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x1eb78c: 0xac650000  sw          $a1, 0x0($v1)
    ctx->pc = 0x1eb78cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 5));
    // 0x1eb790: 0x1000fff5  b           . + 4 + (-0xB << 2)
    ctx->pc = 0x1EB790u;
    {
        const bool branch_taken_0x1eb790 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EB794u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EB790u;
        // 0x1eb794: 0xac850008  sw          $a1, 0x8($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1eb790) {
            ctx->pc = 0x1EB768u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1eb768;
        }
    }
    ctx->pc = 0x1EB798u;
label_1eb798:
    // 0x1eb798: 0xaca00004  sw          $zero, 0x4($a1)
    ctx->pc = 0x1eb798u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 4), GPR_U32(ctx, 0));
    // 0x1eb79c: 0x8c83000c  lw          $v1, 0xC($a0)
    ctx->pc = 0x1eb79cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x1eb7a0: 0xac650004  sw          $a1, 0x4($v1)
    ctx->pc = 0x1eb7a0u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 5));
    // 0x1eb7a4: 0x1000fff0  b           . + 4 + (-0x10 << 2)
    ctx->pc = 0x1EB7A4u;
    {
        const bool branch_taken_0x1eb7a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EB7A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EB7A4u;
        // 0x1eb7a8: 0xac85000c  sw          $a1, 0xC($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 12), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1eb7a4) {
            ctx->pc = 0x1EB768u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1eb768;
        }
    }
    ctx->pc = 0x1EB7ACu;
label_1eb7ac:
    // 0x1eb7ac: 0x3e00008  jr          $ra
    ctx->pc = 0x1EB7ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1EB7ACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1EB7B4u;
    // 0x1eb7b4: 0x0  nop
    ctx->pc = 0x1eb7b4u;
    // NOP
    // 0x1eb7b8: 0x0  nop
    ctx->pc = 0x1eb7b8u;
    // NOP
    // 0x1eb7bc: 0x0  nop
    ctx->pc = 0x1eb7bcu;
    // NOP
    ctx->pc = 0x1eb7c0u;
}
