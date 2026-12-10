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

// Function: sub_0031E800
// Address: 0x31e800 - 0x31e990
void sub_0031E800_0x31e800(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0031E800_0x31e800");
#endif

    switch (ctx->pc) {
        case 0x31e880u: goto label_31e880;
        case 0x31e890u: goto label_31e890;
        case 0x31e8a0u: goto label_31e8a0;
        case 0x31e8b0u: goto label_31e8b0;
        case 0x31e8f0u: goto label_31e8f0;
        case 0x31e900u: goto label_31e900;
        case 0x31e914u: goto label_31e914;
        case 0x31e928u: goto label_31e928;
        case 0x31e93cu: goto label_31e93c;
        case 0x31e968u: goto label_31e968;
        default: break;
    }

    ctx->pc = 0x31e800u;

    // 0x31e800: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x31e800u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x31e804: 0x30c200ff  andi        $v0, $a2, 0xFF
    ctx->pc = 0x31e804u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
    // 0x31e808: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x31e808u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x31e80c: 0x21840  sll         $v1, $v0, 1
    ctx->pc = 0x31e80cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x31e810: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x31e810u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x31e814: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x31e814u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x31e818: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x31e818u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x31e81c: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x31e81cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31e820: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x31e820u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x31e824: 0xe0982d  daddu       $s3, $a3, $zero
    ctx->pc = 0x31e824u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31e828: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x31e828u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x31e82c: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x31e82cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31e830: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x31e830u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x31e834: 0x8ca40040  lw          $a0, 0x40($a1)
    ctx->pc = 0x31e834u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 64)));
    // 0x31e838: 0x9390a17c  lbu         $s0, -0x5E84($gp)
    ctx->pc = 0x31e838u;
    SET_GPR_ZE32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294943100)));
    // 0x31e83c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x31e83cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x31e840: 0x90640038  lbu         $a0, 0x38($v1)
    ctx->pc = 0x31e840u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 56)));
    // 0x31e844: 0x1202001a  beq         $s0, $v0, . + 4 + (0x1A << 2)
    ctx->pc = 0x31E844u;
    {
        const bool branch_taken_0x31e844 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x31E848u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31E844u;
        // 0x31e848: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31e844) {
            ctx->pc = 0x31E8B0u;
            goto label_31e8b0;
        }
    }
    ctx->pc = 0x31E84Cu;
    // 0x31e84c: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x31e84cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x31e850: 0x52020013  beql        $s0, $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x31E850u;
    {
        const bool branch_taken_0x31e850 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        if (branch_taken_0x31e850) {
            ctx->pc = 0x31E854u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x31E850u;
            // 0x31e854: 0x24020078  addiu       $v0, $zero, 0x78 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 120));
            ctx->in_delay_slot = false;
            ctx->pc = 0x31E8A0u;
            goto label_31e8a0;
        }
    }
    ctx->pc = 0x31E858u;
    // 0x31e858: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x31e858u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x31e85c: 0x5202000c  beql        $s0, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x31E85Cu;
    {
        const bool branch_taken_0x31e85c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        if (branch_taken_0x31e85c) {
            ctx->pc = 0x31E860u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x31E85Cu;
            // 0x31e860: 0x24020069  addiu       $v0, $zero, 0x69 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 105));
            ctx->in_delay_slot = false;
            ctx->pc = 0x31E890u;
            goto label_31e890;
        }
    }
    ctx->pc = 0x31E864u;
    // 0x31e864: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x31e864u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x31e868: 0x52030005  beql        $s0, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x31E868u;
    {
        const bool branch_taken_0x31e868 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 3));
        if (branch_taken_0x31e868) {
            ctx->pc = 0x31E86Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x31E868u;
            // 0x31e86c: 0x2402005a  addiu       $v0, $zero, 0x5A (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 90));
            ctx->in_delay_slot = false;
            ctx->pc = 0x31E880u;
            goto label_31e880;
        }
    }
    ctx->pc = 0x31E870u;
    // 0x31e870: 0x5200003e  beql        $s0, $zero, . + 4 + (0x3E << 2)
    ctx->pc = 0x31E870u;
    {
        const bool branch_taken_0x31e870 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x31e870) {
            ctx->pc = 0x31E874u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x31E870u;
            // 0x31e874: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x31E96Cu;
            goto label_31e96c;
        }
    }
    ctx->pc = 0x31E878u;
    // 0x31e878: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x31E878u;
    {
        const bool branch_taken_0x31e878 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x31E87Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31E878u;
        // 0x31e87c: 0x85102a  slt         $v0, $a0, $a1 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x31e878) {
            ctx->pc = 0x31E8B8u;
            goto label_31e8b8;
        }
    }
    ctx->pc = 0x31E880u;
label_31e880:
    // 0x31e880: 0x1482000c  bne         $a0, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x31E880u;
    {
        const bool branch_taken_0x31e880 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x31E884u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31E880u;
        // 0x31e884: 0x24050058  addiu       $a1, $zero, 0x58 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 88));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31e880) {
            ctx->pc = 0x31E8B4u;
            goto label_31e8b4;
        }
    }
    ctx->pc = 0x31E888u;
    // 0x31e888: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x31E888u;
    {
        const bool branch_taken_0x31e888 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x31E88Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31E888u;
        // 0x31e88c: 0x60882d  daddu       $s1, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31e888) {
            ctx->pc = 0x31E8B4u;
            goto label_31e8b4;
        }
    }
    ctx->pc = 0x31E890u;
label_31e890:
    // 0x31e890: 0x14820008  bne         $a0, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x31E890u;
    {
        const bool branch_taken_0x31e890 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x31E894u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31E890u;
        // 0x31e894: 0x24050067  addiu       $a1, $zero, 0x67 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 103));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31e890) {
            ctx->pc = 0x31E8B4u;
            goto label_31e8b4;
        }
    }
    ctx->pc = 0x31E898u;
    // 0x31e898: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x31E898u;
    {
        const bool branch_taken_0x31e898 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x31E89Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31E898u;
        // 0x31e89c: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31e898) {
            ctx->pc = 0x31E8B4u;
            goto label_31e8b4;
        }
    }
    ctx->pc = 0x31E8A0u;
label_31e8a0:
    // 0x31e8a0: 0x14820004  bne         $a0, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x31E8A0u;
    {
        const bool branch_taken_0x31e8a0 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x31E8A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31E8A0u;
        // 0x31e8a4: 0x24050076  addiu       $a1, $zero, 0x76 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 118));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31e8a0) {
            ctx->pc = 0x31E8B4u;
            goto label_31e8b4;
        }
    }
    ctx->pc = 0x31E8A8u;
    // 0x31e8a8: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x31E8A8u;
    {
        const bool branch_taken_0x31e8a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x31E8ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31E8A8u;
        // 0x31e8ac: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31e8a8) {
            ctx->pc = 0x31E8B4u;
            goto label_31e8b4;
        }
    }
    ctx->pc = 0x31E8B0u;
label_31e8b0:
    // 0x31e8b0: 0x24052710  addiu       $a1, $zero, 0x2710
    ctx->pc = 0x31e8b0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10000));
label_31e8b4:
    // 0x31e8b4: 0x85102a  slt         $v0, $a0, $a1
    ctx->pc = 0x31e8b4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
label_31e8b8:
    // 0x31e8b8: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x31E8B8u;
    {
        const bool branch_taken_0x31e8b8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x31e8b8) {
            ctx->pc = 0x31E8D0u;
            goto label_31e8d0;
        }
    }
    ctx->pc = 0x31E8C0u;
    // 0x31e8c0: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x31e8c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x31e8c4: 0x10820002  beq         $a0, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x31E8C4u;
    {
        const bool branch_taken_0x31e8c4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x31e8c4) {
            ctx->pc = 0x31E8D0u;
            goto label_31e8d0;
        }
    }
    ctx->pc = 0x31E8CCu;
    // 0x31e8cc: 0x24120001  addiu       $s2, $zero, 0x1
    ctx->pc = 0x31e8ccu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_31e8d0:
    // 0x31e8d0: 0x3a620010  xori        $v0, $s3, 0x10
    ctx->pc = 0x31e8d0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 19) ^ (uint64_t)(uint16_t)16);
    // 0x31e8d4: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x31e8d4u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x31e8d8: 0x10c00002  beqz        $a2, . + 4 + (0x2 << 2)
    ctx->pc = 0x31E8D8u;
    {
        const bool branch_taken_0x31e8d8 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x31e8d8) {
            ctx->pc = 0x31E8E4u;
            goto label_31e8e4;
        }
    }
    ctx->pc = 0x31E8E0u;
    // 0x31e8e0: 0x12302b  sltu        $a2, $zero, $s2
    ctx->pc = 0x31e8e0u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 18)) ? 1 : 0);
label_31e8e4:
    // 0x31e8e4: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x31e8e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31e8e8: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x31E8E8u;
    SET_GPR_U32(ctx, 31, 0x31E8F0u);
    ctx->pc = 0x31E8ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31E8E8u;
    // 0x31e8ec: 0x2405012a  addiu       $a1, $zero, 0x12A (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 298));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x31E8E8u, 0x31E8F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31E8F0u;
label_31e8f0:
    // 0x31e8f0: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x31e8f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31e8f4: 0x2405012c  addiu       $a1, $zero, 0x12C
    ctx->pc = 0x31e8f4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 300));
    // 0x31e8f8: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x31E8F8u;
    SET_GPR_U32(ctx, 31, 0x31E900u);
    ctx->pc = 0x31E8FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31E8F8u;
    // 0x31e8fc: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x31E8F8u, 0x31E900u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31E900u;
label_31e900:
    // 0x31e900: 0x3a020003  xori        $v0, $s0, 0x3
    ctx->pc = 0x31e900u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) ^ (uint64_t)(uint16_t)3);
    // 0x31e904: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x31e904u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31e908: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x31e908u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x31e90c: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x31E90Cu;
    SET_GPR_U32(ctx, 31, 0x31E914u);
    ctx->pc = 0x31E910u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31E90Cu;
    // 0x31e910: 0x2405012f  addiu       $a1, $zero, 0x12F (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 303));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x31E90Cu, 0x31E914u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31E914u;
label_31e914:
    // 0x31e914: 0x3a020002  xori        $v0, $s0, 0x2
    ctx->pc = 0x31e914u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) ^ (uint64_t)(uint16_t)2);
    // 0x31e918: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x31e918u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31e91c: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x31e91cu;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x31e920: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x31E920u;
    SET_GPR_U32(ctx, 31, 0x31E928u);
    ctx->pc = 0x31E924u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31E920u;
    // 0x31e924: 0x24050130  addiu       $a1, $zero, 0x130 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 304));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x31E920u, 0x31E928u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31E928u;
label_31e928:
    // 0x31e928: 0x3a020001  xori        $v0, $s0, 0x1
    ctx->pc = 0x31e928u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) ^ (uint64_t)(uint16_t)1);
    // 0x31e92c: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x31e92cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31e930: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x31e930u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x31e934: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x31E934u;
    SET_GPR_U32(ctx, 31, 0x31E93Cu);
    ctx->pc = 0x31E938u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31E934u;
    // 0x31e938: 0x24050131  addiu       $a1, $zero, 0x131 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 305));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x31E934u, 0x31E93Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31E93Cu;
label_31e93c:
    // 0x31e93c: 0x3a620010  xori        $v0, $s3, 0x10
    ctx->pc = 0x31e93cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 19) ^ (uint64_t)(uint16_t)16);
    // 0x31e940: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x31e940u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x31e944: 0x10c00002  beqz        $a2, . + 4 + (0x2 << 2)
    ctx->pc = 0x31E944u;
    {
        const bool branch_taken_0x31e944 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x31e944) {
            ctx->pc = 0x31E950u;
            goto label_31e950;
        }
    }
    ctx->pc = 0x31E94Cu;
    // 0x31e94c: 0x12302b  sltu        $a2, $zero, $s2
    ctx->pc = 0x31e94cu;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 18)) ? 1 : 0);
label_31e950:
    // 0x31e950: 0x10c00002  beqz        $a2, . + 4 + (0x2 << 2)
    ctx->pc = 0x31E950u;
    {
        const bool branch_taken_0x31e950 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x31e950) {
            ctx->pc = 0x31E95Cu;
            goto label_31e95c;
        }
    }
    ctx->pc = 0x31E958u;
    // 0x31e958: 0x11302b  sltu        $a2, $zero, $s1
    ctx->pc = 0x31e958u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 17)) ? 1 : 0);
label_31e95c:
    // 0x31e95c: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x31e95cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31e960: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x31E960u;
    SET_GPR_U32(ctx, 31, 0x31E968u);
    ctx->pc = 0x31E964u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31E960u;
    // 0x31e964: 0x24050197  addiu       $a1, $zero, 0x197 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 407));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x31E960u, 0x31E968u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31E968u;
label_31e968:
    // 0x31e968: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x31e968u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_31e96c:
    // 0x31e96c: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x31e96cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x31e970: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x31e970u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x31e974: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x31e974u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x31e978: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x31e978u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x31e97c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x31e97cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x31e980: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x31e980u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x31e984: 0x3e00008  jr          $ra
    ctx->pc = 0x31E984u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x31E988u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31E984u;
        // 0x31e988: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x31E984u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x31E98Cu;
    // 0x31e98c: 0x0  nop
    ctx->pc = 0x31e98cu;
    // NOP
    ctx->pc = 0x31e990u;
}
