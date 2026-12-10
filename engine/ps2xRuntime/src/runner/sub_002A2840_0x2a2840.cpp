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

// Function: sub_002A2840
// Address: 0x2a2840 - 0x2a2980
void sub_002A2840_0x2a2840(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002A2840_0x2a2840");
#endif

    switch (ctx->pc) {
        case 0x2a288cu: goto label_2a288c;
        case 0x2a2900u: goto label_2a2900;
        case 0x2a2908u: goto label_2a2908;
        case 0x2a2918u: goto label_2a2918;
        case 0x2a2958u: goto label_2a2958;
        default: break;
    }

    ctx->pc = 0x2a2840u;

    // 0x2a2840: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x2a2840u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x2a2844: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x2a2844u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x2a2848: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x2a2848u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x2a284c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x2a284cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x2a2850: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x2a2850u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a2854: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x2a2854u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a2858: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2a2858u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2a285c: 0x312600ff  andi        $a2, $t1, 0xFF
    ctx->pc = 0x2a285cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 9) & (uint64_t)(uint16_t)255);
    // 0x2a2860: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2a2860u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2a2864: 0x100882d  daddu       $s1, $t0, $zero
    ctx->pc = 0x2a2864u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a2868: 0x6082a  slt         $at, $zero, $a2
    ctx->pc = 0x2a2868u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 6)) ? 1 : 0);
    // 0x2a286c: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x2a286cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a2870: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2a2870u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a2874: 0x1020001e  beqz        $at, . + 4 + (0x1E << 2)
    ctx->pc = 0x2A2874u;
    {
        const bool branch_taken_0x2a2874 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A2878u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A2874u;
        // 0x2a2878: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a2874) {
            ctx->pc = 0x2A28F0u;
            goto label_2a28f0;
        }
    }
    ctx->pc = 0x2A287Cu;
    // 0x2a287c: 0x30a300ff  andi        $v1, $a1, 0xFF
    ctx->pc = 0x2a287cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x2a2880: 0x24090001  addiu       $t1, $zero, 0x1
    ctx->pc = 0x2a2880u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2a2884: 0x2231021  addu        $v0, $s1, $v1
    ctx->pc = 0x2a2884u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 3)));
    // 0x2a2888: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x2a2888u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_2a288c:
    // 0x2a288c: 0x83282a  slt         $a1, $a0, $v1
    ctx->pc = 0x2a288cu;
    SET_GPR_U64(ctx, 5, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x2a2890: 0x14a0000b  bnez        $a1, . + 4 + (0xB << 2)
    ctx->pc = 0x2A2890u;
    {
        const bool branch_taken_0x2a2890 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        if (branch_taken_0x2a2890) {
            ctx->pc = 0x2A28C0u;
            goto label_2a28c0;
        }
    }
    ctx->pc = 0x2A2898u;
    // 0x2a2898: 0x2285021  addu        $t2, $s1, $t0
    ctx->pc = 0x2a2898u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 8)));
    // 0x2a289c: 0x90450000  lbu         $a1, 0x0($v0)
    ctx->pc = 0x2a289cu;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x2a28a0: 0x914a0000  lbu         $t2, 0x0($t2)
    ctx->pc = 0x2a28a0u;
    SET_GPR_ZE32(ctx, 10, (uint8_t)READ8(ADD32(GPR_U32(ctx, 10), 0)));
    // 0x2a28a4: 0xe52821  addu        $a1, $a3, $a1
    ctx->pc = 0x2a28a4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 5)));
    // 0x2a28a8: 0xea5021  addu        $t2, $a3, $t2
    ctx->pc = 0x2a28a8u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 10)));
    // 0x2a28ac: 0x90a50000  lbu         $a1, 0x0($a1)
    ctx->pc = 0x2a28acu;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x2a28b0: 0x914a0000  lbu         $t2, 0x0($t2)
    ctx->pc = 0x2a28b0u;
    SET_GPR_ZE32(ctx, 10, (uint8_t)READ8(ADD32(GPR_U32(ctx, 10), 0)));
    // 0x2a28b4: 0x1545000e  bne         $t2, $a1, . + 4 + (0xE << 2)
    ctx->pc = 0x2A28B4u;
    {
        const bool branch_taken_0x2a28b4 = (GPR_U64(ctx, 10) != GPR_U64(ctx, 5));
        if (branch_taken_0x2a28b4) {
            ctx->pc = 0x2A28F0u;
            goto label_2a28f0;
        }
    }
    ctx->pc = 0x2A28BCu;
    // 0x2a28bc: 0x0  nop
    ctx->pc = 0x2a28bcu;
    // NOP
label_2a28c0:
    // 0x2a28c0: 0x2282821  addu        $a1, $s1, $t0
    ctx->pc = 0x2a28c0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 8)));
    // 0x2a28c4: 0x90a50000  lbu         $a1, 0x0($a1)
    ctx->pc = 0x2a28c4u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x2a28c8: 0xa92804  sllv        $a1, $t1, $a1
    ctx->pc = 0x2a28c8u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 9), GPR_U32(ctx, 5) & 0x1F));
    // 0x2a28cc: 0x2452824  and         $a1, $s2, $a1
    ctx->pc = 0x2a28ccu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 18) & GPR_U64(ctx, 5));
    // 0x2a28d0: 0x10a00003  beqz        $a1, . + 4 + (0x3 << 2)
    ctx->pc = 0x2A28D0u;
    {
        const bool branch_taken_0x2a28d0 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x2a28d0) {
            ctx->pc = 0x2A28E0u;
            goto label_2a28e0;
        }
    }
    ctx->pc = 0x2A28D8u;
    // 0x2a28d8: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x2a28d8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x2a28dc: 0x25100001  addiu       $s0, $t0, 0x1
    ctx->pc = 0x2a28dcu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 8), 1));
label_2a28e0:
    // 0x2a28e0: 0x25080001  addiu       $t0, $t0, 0x1
    ctx->pc = 0x2a28e0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 1));
    // 0x2a28e4: 0x106282a  slt         $a1, $t0, $a2
    ctx->pc = 0x2a28e4u;
    SET_GPR_U64(ctx, 5, ((int64_t)GPR_S64(ctx, 8) < (int64_t)GPR_S64(ctx, 6)) ? 1 : 0);
    // 0x2a28e8: 0x14a0ffe8  bnez        $a1, . + 4 + (-0x18 << 2)
    ctx->pc = 0x2A28E8u;
    {
        const bool branch_taken_0x2a28e8 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        if (branch_taken_0x2a28e8) {
            ctx->pc = 0x2A288Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2a288c;
        }
    }
    ctx->pc = 0x2A28F0u;
label_2a28f0:
    // 0x2a28f0: 0x14800003  bnez        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2A28F0u;
    {
        const bool branch_taken_0x2a28f0 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x2a28f0) {
            ctx->pc = 0x2A2900u;
            goto label_2a2900;
        }
    }
    ctx->pc = 0x2A28F8u;
    // 0x2a28f8: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x2A28F8u;
    {
        const bool branch_taken_0x2a28f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A28FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A28F8u;
        // 0x2a28fc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a28f8) {
            ctx->pc = 0x2A295Cu;
            goto label_2a295c;
        }
    }
    ctx->pc = 0x2A2900u;
label_2a2900:
    // 0x2a2900: 0xc2e1a38  jal         func_B868E0
    ctx->pc = 0x2A2900u;
    SET_GPR_U32(ctx, 31, 0x2A2908u);
    ctx->pc = 0xB868E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xB868E0u, 0x2A2900u, 0x2A2908u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A2908u;
label_2a2908:
    // 0x2a2908: 0x10082a  slt         $at, $zero, $s0
    ctx->pc = 0x2a2908u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x2a290c: 0x10200010  beqz        $at, . + 4 + (0x10 << 2)
    ctx->pc = 0x2A290Cu;
    {
        const bool branch_taken_0x2a290c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A2910u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A290Cu;
        // 0x2a2910: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a290c) {
            ctx->pc = 0x2A2950u;
            goto label_2a2950;
        }
    }
    ctx->pc = 0x2A2914u;
    // 0x2a2914: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x2a2914u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2a2918:
    // 0x2a2918: 0x2261821  addu        $v1, $s1, $a2
    ctx->pc = 0x2a2918u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 6)));
    // 0x2a291c: 0x90650000  lbu         $a1, 0x0($v1)
    ctx->pc = 0x2a291cu;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x2a2920: 0xa41804  sllv        $v1, $a0, $a1
    ctx->pc = 0x2a2920u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), GPR_U32(ctx, 5) & 0x1F));
    // 0x2a2924: 0x2431824  and         $v1, $s2, $v1
    ctx->pc = 0x2a2924u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 18) & GPR_U64(ctx, 3));
    // 0x2a2928: 0x10600005  beqz        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x2A2928u;
    {
        const bool branch_taken_0x2a2928 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x2a2928) {
            ctx->pc = 0x2A2940u;
            goto label_2a2940;
        }
    }
    ctx->pc = 0x2A2930u;
    // 0x2a2930: 0x50400009  beql        $v0, $zero, . + 4 + (0x9 << 2)
    ctx->pc = 0x2A2930u;
    {
        const bool branch_taken_0x2a2930 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2a2930) {
            ctx->pc = 0x2A2934u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2A2930u;
            // 0x2a2934: 0xa2650000  sb          $a1, 0x0($s3) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 19), 0), (uint8_t)GPR_U32(ctx, 5));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2A2958u;
            goto label_2a2958;
        }
    }
    ctx->pc = 0x2A2938u;
    // 0x2a2938: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x2a2938u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x2a293c: 0x0  nop
    ctx->pc = 0x2a293cu;
    // NOP
label_2a2940:
    // 0x2a2940: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x2a2940u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x2a2944: 0xd0182a  slt         $v1, $a2, $s0
    ctx->pc = 0x2a2944u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 6) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x2a2948: 0x1460fff3  bnez        $v1, . + 4 + (-0xD << 2)
    ctx->pc = 0x2A2948u;
    {
        const bool branch_taken_0x2a2948 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x2a2948) {
            ctx->pc = 0x2A2918u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2a2918;
        }
    }
    ctx->pc = 0x2A2950u;
label_2a2950:
    // 0x2a2950: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x2A2950u;
    {
        const bool branch_taken_0x2a2950 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A2954u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A2950u;
        // 0x2a2954: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a2950) {
            ctx->pc = 0x2A295Cu;
            goto label_2a295c;
        }
    }
    ctx->pc = 0x2A2958u;
label_2a2958:
    // 0x2a2958: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x2a2958u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_2a295c:
    // 0x2a295c: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x2a295cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2a2960: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x2a2960u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2a2964: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x2a2964u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2a2968: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2a2968u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2a296c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2a296cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2a2970: 0x3e00008  jr          $ra
    ctx->pc = 0x2A2970u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2A2974u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A2970u;
        // 0x2a2974: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2A2970u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2A2978u;
    // 0x2a2978: 0x0  nop
    ctx->pc = 0x2a2978u;
    // NOP
    // 0x2a297c: 0x0  nop
    ctx->pc = 0x2a297cu;
    // NOP
    ctx->pc = 0x2a2980u;
}
