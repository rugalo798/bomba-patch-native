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

// Function: sub_0030A770
// Address: 0x30a770 - 0x30a870
void sub_0030A770_0x30a770(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0030A770_0x30a770");
#endif

    switch (ctx->pc) {
        case 0x30a79cu: goto label_30a79c;
        case 0x30a7f8u: goto label_30a7f8;
        case 0x30a808u: goto label_30a808;
        case 0x30a820u: goto label_30a820;
        case 0x30a830u: goto label_30a830;
        case 0x30a838u: goto label_30a838;
        case 0x30a854u: goto label_30a854;
        default: break;
    }

    ctx->pc = 0x30a770u;

    // 0x30a770: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x30a770u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x30a774: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x30a774u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x30a778: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x30a778u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x30a77c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x30a77cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x30a780: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x30a780u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x30a784: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x30a784u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x30a788: 0x27a4004f  addiu       $a0, $sp, 0x4F
    ctx->pc = 0x30a788u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 79));
    // 0x30a78c: 0xa0302d  daddu       $a2, $a1, $zero
    ctx->pc = 0x30a78cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x30a790: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x30a790u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x30a794: 0xc0bd8ec  jal         func_2F63B0
    ctx->pc = 0x30A794u;
    SET_GPR_U32(ctx, 31, 0x30A79Cu);
    ctx->pc = 0x30A798u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30A794u;
    // 0x30a798: 0x27a5004e  addiu       $a1, $sp, 0x4E (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 78));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F63B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F63B0u, 0x30A794u, 0x30A79Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30A79Cu;
label_30a79c:
    // 0x30a79c: 0x5040002d  beql        $v0, $zero, . + 4 + (0x2D << 2)
    ctx->pc = 0x30A79Cu;
    {
        const bool branch_taken_0x30a79c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x30a79c) {
            ctx->pc = 0x30A7A0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x30A79Cu;
            // 0x30a7a0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x30A854u;
            goto label_30a854;
        }
    }
    ctx->pc = 0x30A7A4u;
    // 0x30a7a4: 0x93a4004e  lbu         $a0, 0x4E($sp)
    ctx->pc = 0x30a7a4u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 78)));
    // 0x30a7a8: 0x3c050057  lui         $a1, 0x57
    ctx->pc = 0x30a7a8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)87 << 16));
    // 0x30a7ac: 0x93a6004f  lbu         $a2, 0x4F($sp)
    ctx->pc = 0x30a7acu;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 79)));
    // 0x30a7b0: 0x24a52380  addiu       $a1, $a1, 0x2380
    ctx->pc = 0x30a7b0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 9088));
    // 0x30a7b4: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x30a7b4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x30a7b8: 0x41900  sll         $v1, $a0, 4
    ctx->pc = 0x30a7b8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 4));
    // 0x30a7bc: 0x642023  subu        $a0, $v1, $a0
    ctx->pc = 0x30a7bcu;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x30a7c0: 0x61a80  sll         $v1, $a2, 10
    ctx->pc = 0x30a7c0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 6), 10));
    // 0x30a7c4: 0x2434021  addu        $t0, $s2, $v1
    ctx->pc = 0x30a7c4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 3)));
    // 0x30a7c8: 0x61900  sll         $v1, $a2, 4
    ctx->pc = 0x30a7c8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 6), 4));
    // 0x30a7cc: 0x100482d  daddu       $t1, $t0, $zero
    ctx->pc = 0x30a7ccu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x30a7d0: 0x663823  subu        $a3, $v1, $a2
    ctx->pc = 0x30a7d0u;
    SET_GPR_S32(ctx, 7, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x30a7d4: 0x730c0  sll         $a2, $a3, 3
    ctx->pc = 0x30a7d4u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 7), 3));
    // 0x30a7d8: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x30a7d8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x30a7dc: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x30a7dcu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x30a7e0: 0xc73023  subu        $a2, $a2, $a3
    ctx->pc = 0x30a7e0u;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 7)));
    // 0x30a7e4: 0x62200  sll         $a0, $a2, 8
    ctx->pc = 0x30a7e4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 6), 8));
    // 0x30a7e8: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x30a7e8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x30a7ec: 0xa42021  addu        $a0, $a1, $a0
    ctx->pc = 0x30a7ecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x30a7f0: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x30a7f0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x30a7f4: 0x94640046  lhu         $a0, 0x46($v1)
    ctx->pc = 0x30a7f4u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 70)));
label_30a7f8:
    // 0x30a7f8: 0x952300c4  lhu         $v1, 0xC4($t1)
    ctx->pc = 0x30a7f8u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 9), 196)));
    // 0x30a7fc: 0x1064000e  beq         $v1, $a0, . + 4 + (0xE << 2)
    ctx->pc = 0x30A7FCu;
    {
        const bool branch_taken_0x30a7fc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        if (branch_taken_0x30a7fc) {
            ctx->pc = 0x30A838u;
            goto label_30a838;
        }
    }
    ctx->pc = 0x30A804u;
    // 0x30a804: 0x0  nop
    ctx->pc = 0x30a804u;
    // NOP
label_30a808:
    // 0x30a808: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x30a808u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x30a80c: 0x28430020  slti        $v1, $v0, 0x20
    ctx->pc = 0x30a80cu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)32) ? 1 : 0);
    // 0x30a810: 0x25290020  addiu       $t1, $t1, 0x20
    ctx->pc = 0x30a810u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 32));
    // 0x30a814: 0x1460fff8  bnez        $v1, . + 4 + (-0x8 << 2)
    ctx->pc = 0x30A814u;
    {
        const bool branch_taken_0x30a814 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x30a814) {
            ctx->pc = 0x30A7F8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_30a7f8;
        }
    }
    ctx->pc = 0x30A81Cu;
    // 0x30a81c: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x30a81cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_30a820:
    // 0x30a820: 0x54600003  bnel        $v1, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x30A820u;
    {
        const bool branch_taken_0x30a820 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x30a820) {
            ctx->pc = 0x30A824u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x30A820u;
            // 0x30a824: 0x8e02001c  lw          $v0, 0x1C($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x30A830u;
            goto label_30a830;
        }
    }
    ctx->pc = 0x30A828u;
    // 0x30a828: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x30A828u;
    {
        const bool branch_taken_0x30a828 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x30A82Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30A828u;
        // 0x30a82c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30a828) {
            ctx->pc = 0x30A854u;
            goto label_30a854;
        }
    }
    ctx->pc = 0x30A830u;
label_30a830:
    // 0x30a830: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x30A830u;
    {
        const bool branch_taken_0x30a830 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x30A834u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30A830u;
        // 0x30a834: 0x511024  and         $v0, $v0, $s1 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 17));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30a830) {
            ctx->pc = 0x30A854u;
            goto label_30a854;
        }
    }
    ctx->pc = 0x30A838u;
label_30a838:
    // 0x30a838: 0x1080fff3  beqz        $a0, . + 4 + (-0xD << 2)
    ctx->pc = 0x30A838u;
    {
        const bool branch_taken_0x30a838 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x30a838) {
            ctx->pc = 0x30A808u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_30a808;
        }
    }
    ctx->pc = 0x30A840u;
    // 0x30a840: 0x21140  sll         $v0, $v0, 5
    ctx->pc = 0x30a840u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 5));
    // 0x30a844: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x30a844u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x30a848: 0x1021021  addu        $v0, $t0, $v0
    ctx->pc = 0x30a848u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 2)));
    // 0x30a84c: 0x1000fff4  b           . + 4 + (-0xC << 2)
    ctx->pc = 0x30A84Cu;
    {
        const bool branch_taken_0x30a84c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x30A850u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30A84Cu;
        // 0x30a850: 0x245000c4  addiu       $s0, $v0, 0xC4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 196));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30a84c) {
            ctx->pc = 0x30A820u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_30a820;
        }
    }
    ctx->pc = 0x30A854u;
label_30a854:
    // 0x30a854: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x30a854u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x30a858: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x30a858u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x30a85c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x30a85cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x30a860: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x30a860u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x30a864: 0x3e00008  jr          $ra
    ctx->pc = 0x30A864u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x30A868u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30A864u;
        // 0x30a868: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x30A864u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x30A86Cu;
    // 0x30a86c: 0x0  nop
    ctx->pc = 0x30a86cu;
    // NOP
    ctx->pc = 0x30a870u;
}
