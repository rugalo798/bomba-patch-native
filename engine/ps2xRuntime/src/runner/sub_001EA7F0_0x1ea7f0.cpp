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

// Function: sub_001EA7F0
// Address: 0x1ea7f0 - 0x1ea8b0
void sub_001EA7F0_0x1ea7f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001EA7F0_0x1ea7f0");
#endif

    switch (ctx->pc) {
        case 0x1ea814u: goto label_1ea814;
        case 0x1ea82cu: goto label_1ea82c;
        case 0x1ea834u: goto label_1ea834;
        case 0x1ea84cu: goto label_1ea84c;
        case 0x1ea854u: goto label_1ea854;
        case 0x1ea864u: goto label_1ea864;
        case 0x1ea87cu: goto label_1ea87c;
        case 0x1ea890u: goto label_1ea890;
        default: break;
    }

    ctx->pc = 0x1ea7f0u;

    // 0x1ea7f0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1ea7f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1ea7f4: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x1ea7f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x1ea7f8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1ea7f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1ea7fc: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1ea7fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1ea800: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x1ea800u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ea804: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x1ea804u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ea808: 0xc0202d  daddu       $a0, $a2, $zero
    ctx->pc = 0x1ea808u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ea80c: 0xc053d10  jal         func_14F440
    ctx->pc = 0x1EA80Cu;
    SET_GPR_U32(ctx, 31, 0x1EA814u);
    ctx->pc = 0x1EA810u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EA80Cu;
    // 0x1ea810: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F440u, 0x1EA80Cu, 0x1EA814u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EA814u;
label_1ea814:
    // 0x1ea814: 0xa0500000  sb          $s0, 0x0($v0)
    ctx->pc = 0x1ea814u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 16));
    // 0x1ea818: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1ea818u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ea81c: 0x12000006  beqz        $s0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1EA81Cu;
    {
        const bool branch_taken_0x1ea81c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ea81c) {
            ctx->pc = 0x1EA838u;
            goto label_1ea838;
        }
    }
    ctx->pc = 0x1EA824u;
    // 0x1ea824: 0xc0789bc  jal         func_1E26F0
    ctx->pc = 0x1EA824u;
    SET_GPR_U32(ctx, 31, 0x1EA82Cu);
    ctx->pc = 0x1E26F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E26F0u, 0x1EA824u, 0x1EA82Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EA82Cu;
label_1ea82c:
    // 0x1ea82c: 0xc078ad0  jal         func_1E2B40
    ctx->pc = 0x1EA82Cu;
    SET_GPR_U32(ctx, 31, 0x1EA834u);
    ctx->pc = 0x1EA830u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EA82Cu;
    // 0x1ea830: 0xa2020004  sb          $v0, 0x4($s0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 16), 4), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E2B40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E2B40u, 0x1EA82Cu, 0x1EA834u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EA834u;
label_1ea834:
    // 0x1ea834: 0xae02001c  sw          $v0, 0x1C($s0)
    ctx->pc = 0x1ea834u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 2));
label_1ea838:
    // 0x1ea838: 0x12200010  beqz        $s1, . + 4 + (0x10 << 2)
    ctx->pc = 0x1EA838u;
    {
        const bool branch_taken_0x1ea838 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ea838) {
            ctx->pc = 0x1EA87Cu;
            goto label_1ea87c;
        }
    }
    ctx->pc = 0x1EA840u;
    // 0x1ea840: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1ea840u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ea844: 0xc07a998  jal         func_1EA660
    ctx->pc = 0x1EA844u;
    SET_GPR_U32(ctx, 31, 0x1EA84Cu);
    ctx->pc = 0x1EA848u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EA844u;
    // 0x1ea848: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EA660u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EA660u, 0x1EA844u, 0x1EA84Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EA84Cu;
label_1ea84c:
    // 0x1ea84c: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x1EA84Cu;
    {
        const bool branch_taken_0x1ea84c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EA850u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EA84Cu;
        // 0x1ea850: 0x92220000  lbu         $v0, 0x0($s1) (Delay Slot)
        SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ea84c) {
            ctx->pc = 0x1EA880u;
            goto label_1ea880;
        }
    }
    ctx->pc = 0x1EA854u;
label_1ea854:
    // 0x1ea854: 0x12000007  beqz        $s0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1EA854u;
    {
        const bool branch_taken_0x1ea854 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ea854) {
            ctx->pc = 0x1EA874u;
            goto label_1ea874;
        }
    }
    ctx->pc = 0x1EA85Cu;
    // 0x1ea85c: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x1EA85Cu;
    {
        const bool branch_taken_0x1ea85c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EA860u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EA85Cu;
        // 0x1ea860: 0xa2000005  sb          $zero, 0x5($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 5), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ea85c) {
            ctx->pc = 0x1EA874u;
            goto label_1ea874;
        }
    }
    ctx->pc = 0x1EA864u;
label_1ea864:
    // 0x1ea864: 0x12000003  beqz        $s0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1EA864u;
    {
        const bool branch_taken_0x1ea864 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ea864) {
            ctx->pc = 0x1EA874u;
            goto label_1ea874;
        }
    }
    ctx->pc = 0x1EA86Cu;
    // 0x1ea86c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1ea86cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1ea870: 0xa2020005  sb          $v0, 0x5($s0)
    ctx->pc = 0x1ea870u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 5), (uint8_t)GPR_U32(ctx, 2));
label_1ea874:
    // 0x1ea874: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x1EA874u;
    {
        const bool branch_taken_0x1ea874 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EA878u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EA874u;
        // 0x1ea878: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ea874) {
            ctx->pc = 0x1EA890u;
            goto label_1ea890;
        }
    }
    ctx->pc = 0x1EA87Cu;
label_1ea87c:
    // 0x1ea87c: 0x92220000  lbu         $v0, 0x0($s1)
    ctx->pc = 0x1ea87cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
label_1ea880:
    // 0x1ea880: 0x1440fff8  bnez        $v0, . + 4 + (-0x8 << 2)
    ctx->pc = 0x1EA880u;
    {
        const bool branch_taken_0x1ea880 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1ea880) {
            ctx->pc = 0x1EA864u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1ea864;
        }
    }
    ctx->pc = 0x1EA888u;
    // 0x1ea888: 0x1000fff2  b           . + 4 + (-0xE << 2)
    ctx->pc = 0x1EA888u;
    {
        const bool branch_taken_0x1ea888 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ea888) {
            ctx->pc = 0x1EA854u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1ea854;
        }
    }
    ctx->pc = 0x1EA890u;
label_1ea890:
    // 0x1ea890: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x1ea890u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1ea894: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1ea894u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1ea898: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1ea898u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1ea89c: 0x3e00008  jr          $ra
    ctx->pc = 0x1EA89Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1EA8A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EA89Cu;
        // 0x1ea8a0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1EA89Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1EA8A4u;
    // 0x1ea8a4: 0x0  nop
    ctx->pc = 0x1ea8a4u;
    // NOP
    // 0x1ea8a8: 0x0  nop
    ctx->pc = 0x1ea8a8u;
    // NOP
    // 0x1ea8ac: 0x0  nop
    ctx->pc = 0x1ea8acu;
    // NOP
    ctx->pc = 0x1ea8b0u;
}
