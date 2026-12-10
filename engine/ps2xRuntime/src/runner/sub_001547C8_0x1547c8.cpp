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

// Function: sub_001547C8
// Address: 0x1547c8 - 0x154940
void sub_001547C8_0x1547c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001547C8_0x1547c8");
#endif

    switch (ctx->pc) {
        case 0x1547c8u: goto label_1547c8;
        case 0x1547ccu: goto label_1547cc;
        case 0x1547d0u: goto label_1547d0;
        case 0x1547d4u: goto label_1547d4;
        case 0x1547d8u: goto label_1547d8;
        case 0x1547dcu: goto label_1547dc;
        case 0x1547e0u: goto label_1547e0;
        case 0x1547e4u: goto label_1547e4;
        case 0x1547e8u: goto label_1547e8;
        case 0x1547ecu: goto label_1547ec;
        case 0x1547f0u: goto label_1547f0;
        case 0x1547f4u: goto label_1547f4;
        case 0x1547f8u: goto label_1547f8;
        case 0x1547fcu: goto label_1547fc;
        case 0x154800u: goto label_154800;
        case 0x154804u: goto label_154804;
        case 0x154808u: goto label_154808;
        case 0x15480cu: goto label_15480c;
        case 0x154810u: goto label_154810;
        case 0x154814u: goto label_154814;
        case 0x154818u: goto label_154818;
        case 0x15481cu: goto label_15481c;
        case 0x154820u: goto label_154820;
        case 0x154824u: goto label_154824;
        case 0x154828u: goto label_154828;
        case 0x15482cu: goto label_15482c;
        case 0x154830u: goto label_154830;
        case 0x154834u: goto label_154834;
        case 0x154838u: goto label_154838;
        case 0x15483cu: goto label_15483c;
        case 0x154840u: goto label_154840;
        case 0x154844u: goto label_154844;
        case 0x154848u: goto label_154848;
        case 0x15484cu: goto label_15484c;
        case 0x154850u: goto label_154850;
        case 0x154854u: goto label_154854;
        case 0x154858u: goto label_154858;
        case 0x15485cu: goto label_15485c;
        case 0x154860u: goto label_154860;
        case 0x154864u: goto label_154864;
        case 0x154868u: goto label_154868;
        case 0x15486cu: goto label_15486c;
        case 0x154870u: goto label_154870;
        case 0x154874u: goto label_154874;
        case 0x154878u: goto label_154878;
        case 0x15487cu: goto label_15487c;
        case 0x154880u: goto label_154880;
        case 0x154884u: goto label_154884;
        case 0x154888u: goto label_154888;
        case 0x15488cu: goto label_15488c;
        case 0x154890u: goto label_154890;
        case 0x154894u: goto label_154894;
        case 0x154898u: goto label_154898;
        case 0x15489cu: goto label_15489c;
        case 0x1548a0u: goto label_1548a0;
        case 0x1548a4u: goto label_1548a4;
        case 0x1548a8u: goto label_1548a8;
        case 0x1548acu: goto label_1548ac;
        case 0x1548b0u: goto label_1548b0;
        case 0x1548b4u: goto label_1548b4;
        case 0x1548b8u: goto label_1548b8;
        case 0x1548bcu: goto label_1548bc;
        case 0x1548c0u: goto label_1548c0;
        case 0x1548c4u: goto label_1548c4;
        case 0x1548c8u: goto label_1548c8;
        case 0x1548ccu: goto label_1548cc;
        case 0x1548d0u: goto label_1548d0;
        case 0x1548d4u: goto label_1548d4;
        case 0x1548d8u: goto label_1548d8;
        case 0x1548dcu: goto label_1548dc;
        case 0x1548e0u: goto label_1548e0;
        case 0x1548e4u: goto label_1548e4;
        case 0x1548e8u: goto label_1548e8;
        case 0x1548ecu: goto label_1548ec;
        case 0x1548f0u: goto label_1548f0;
        case 0x1548f4u: goto label_1548f4;
        case 0x1548f8u: goto label_1548f8;
        case 0x1548fcu: goto label_1548fc;
        case 0x154900u: goto label_154900;
        case 0x154904u: goto label_154904;
        case 0x154908u: goto label_154908;
        case 0x15490cu: goto label_15490c;
        case 0x154910u: goto label_154910;
        case 0x154914u: goto label_154914;
        case 0x154918u: goto label_154918;
        case 0x15491cu: goto label_15491c;
        case 0x154920u: goto label_154920;
        case 0x154924u: goto label_154924;
        case 0x154928u: goto label_154928;
        case 0x15492cu: goto label_15492c;
        case 0x154930u: goto label_154930;
        case 0x154934u: goto label_154934;
        case 0x154938u: goto label_154938;
        case 0x15493cu: goto label_15493c;
        default: break;
    }

    ctx->pc = 0x1547c8u;

label_1547c8:
    // 0x1547c8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1547c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_1547cc:
    // 0x1547cc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1547ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1547d0:
    // 0x1547d0: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1547d0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_1547d4:
    // 0x1547d4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1547d4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_1547d8:
    // 0x1547d8: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x1547d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
label_1547dc:
    // 0x1547dc: 0x26110048  addiu       $s1, $s0, 0x48
    ctx->pc = 0x1547dcu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 72));
label_1547e0:
    // 0x1547e0: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x1547e0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
label_1547e4:
    // 0x1547e4: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x1547e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
label_1547e8:
    // 0x1547e8: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x1547e8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_1547ec:
    // 0x1547ec: 0x14620043  bne         $v1, $v0, . + 4 + (0x43 << 2)
label_1547f0:
    if (ctx->pc == 0x1547F0u) {
        ctx->pc = 0x1547F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1547ECu;
        // 0x1547f0: 0x8e320000  lw          $s2, 0x0($s1) (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1547F4u;
        goto label_1547f4;
    }
    ctx->pc = 0x1547ECu;
    {
        const bool branch_taken_0x1547ec = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1547F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1547ECu;
        // 0x1547f0: 0x8e320000  lw          $s2, 0x0($s1) (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1547ec) {
            ctx->pc = 0x1548FCu;
            goto label_1548fc;
        }
    }
    ctx->pc = 0x1547F4u;
label_1547f4:
    // 0x1547f4: 0xc059514  jal         func_165450
label_1547f8:
    if (ctx->pc == 0x1547F8u) {
        ctx->pc = 0x1547F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1547F4u;
        // 0x1547f8: 0x8e040008  lw          $a0, 0x8($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1547FCu;
        goto label_1547fc;
    }
    ctx->pc = 0x1547F4u;
    SET_GPR_U32(ctx, 31, 0x1547FCu);
    ctx->pc = 0x1547F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1547F4u;
    // 0x1547f8: 0x8e040008  lw          $a0, 0x8($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x165450u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x165450u, 0x1547F4u, 0x1547FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1547FCu;
label_1547fc:
    // 0x1547fc: 0x5440003f  bnel        $v0, $zero, . + 4 + (0x3F << 2)
label_154800:
    if (ctx->pc == 0x154800u) {
        ctx->pc = 0x154800u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1547FCu;
        // 0x154800: 0x8e030004  lw          $v1, 0x4($s0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x154804u;
        goto label_154804;
    }
    ctx->pc = 0x1547FCu;
    {
        const bool branch_taken_0x1547fc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1547fc) {
            ctx->pc = 0x154800u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1547FCu;
            // 0x154800: 0x8e030004  lw          $v1, 0x4($s0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1548FCu;
            goto label_1548fc;
        }
    }
    ctx->pc = 0x154804u;
label_154804:
    // 0x154804: 0x8e04007c  lw          $a0, 0x7C($s0)
    ctx->pc = 0x154804u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 124)));
label_154808:
    // 0x154808: 0x26050068  addiu       $a1, $s0, 0x68
    ctx->pc = 0x154808u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 104));
label_15480c:
    // 0x15480c: 0x8e020078  lw          $v0, 0x78($s0)
    ctx->pc = 0x15480cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 120)));
label_154810:
    // 0x154810: 0x2606006c  addiu       $a2, $s0, 0x6C
    ctx->pc = 0x154810u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 108));
label_154814:
    // 0x154814: 0x40f809  jalr        $v0
label_154818:
    if (ctx->pc == 0x154818u) {
        ctx->pc = 0x154818u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x154814u;
        // 0x154818: 0x26070070  addiu       $a3, $s0, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 16), 112));
        ctx->in_delay_slot = false;
        ctx->pc = 0x15481Cu;
        goto label_15481c;
    }
    ctx->pc = 0x154814u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x15481Cu);
        ctx->pc = 0x154818u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x154814u;
        // 0x154818: 0x26070070  addiu       $a3, $s0, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 16), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x154814u, 0x15481Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x15481Cu;
label_15481c:
    // 0x15481c: 0x8e240018  lw          $a0, 0x18($s1)
    ctx->pc = 0x15481cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
label_154820:
    // 0x154820: 0x8e270020  lw          $a3, 0x20($s1)
    ctx->pc = 0x154820u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 32)));
label_154824:
    // 0x154824: 0x24060002  addiu       $a2, $zero, 0x2
    ctx->pc = 0x154824u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_154828:
    // 0x154828: 0x8e230024  lw          $v1, 0x24($s1)
    ctx->pc = 0x154828u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 36)));
label_15482c:
    // 0x15482c: 0x874823  subu        $t1, $a0, $a3
    ctx->pc = 0x15482cu;
    SET_GPR_S32(ctx, 9, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 7)));
label_154830:
    // 0x154830: 0x8204000e  lb          $a0, 0xE($s0)
    ctx->pc = 0x154830u;
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 14)));
label_154834:
    // 0x154834: 0x69102a  slt         $v0, $v1, $t1
    ctx->pc = 0x154834u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 9)) ? 1 : 0);
label_154838:
    // 0x154838: 0x8e250004  lw          $a1, 0x4($s1)
    ctx->pc = 0x154838u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_15483c:
    // 0x15483c: 0x62480b  movn        $t1, $v1, $v0
    ctx->pc = 0x15483cu;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 9, GPR_VEC(ctx, 3));
label_154840:
    // 0x154840: 0x71840  sll         $v1, $a3, 1
    ctx->pc = 0x154840u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 7), 1));
label_154844:
    // 0x154844: 0x8e2b0014  lw          $t3, 0x14($s1)
    ctx->pc = 0x154844u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
label_154848:
    // 0x154848: 0xa9102a  slt         $v0, $a1, $t1
    ctx->pc = 0x154848u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 9)) ? 1 : 0);
label_15484c:
    // 0x15484c: 0xa2480b  movn        $t1, $a1, $v0
    ctx->pc = 0x15484cu;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 9, GPR_VEC(ctx, 5));
label_154850:
    // 0x154850: 0x1635021  addu        $t2, $t3, $v1
    ctx->pc = 0x154850u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 11), GPR_U32(ctx, 3)));
label_154854:
    // 0x154854: 0x14860016  bne         $a0, $a2, . + 4 + (0x16 << 2)
label_154858:
    if (ctx->pc == 0x154858u) {
        ctx->pc = 0x154858u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x154854u;
        // 0x154858: 0x9203000e  lbu         $v1, 0xE($s0) (Delay Slot)
        SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 14)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x15485Cu;
        goto label_15485c;
    }
    ctx->pc = 0x154854u;
    {
        const bool branch_taken_0x154854 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 6));
        ctx->pc = 0x154858u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x154854u;
        // 0x154858: 0x9203000e  lbu         $v1, 0xE($s0) (Delay Slot)
        SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 14)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x154854) {
            ctx->pc = 0x1548B0u;
            goto label_1548b0;
        }
    }
    ctx->pc = 0x15485Cu;
label_15485c:
    // 0x15485c: 0x8e22001c  lw          $v0, 0x1C($s1)
    ctx->pc = 0x15485cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 28)));
label_154860:
    // 0x154860: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x154860u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_154864:
    // 0x154864: 0x471021  addu        $v0, $v0, $a3
    ctx->pc = 0x154864u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 7)));
label_154868:
    // 0x154868: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x154868u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
label_15486c:
    // 0x15486c: 0x1920001b  blez        $t1, . + 4 + (0x1B << 2)
label_154870:
    if (ctx->pc == 0x154870u) {
        ctx->pc = 0x154870u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15486Cu;
        // 0x154870: 0x1625821  addu        $t3, $t3, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x154874u;
        goto label_154874;
    }
    ctx->pc = 0x15486Cu;
    {
        const bool branch_taken_0x15486c = (GPR_S64(ctx, 9) <= 0);
        ctx->pc = 0x154870u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15486Cu;
        // 0x154870: 0x1625821  addu        $t3, $t3, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15486c) {
            ctx->pc = 0x1548DCu;
            goto label_1548dc;
        }
    }
    ctx->pc = 0x154874u;
label_154874:
    // 0x154874: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x154874u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_154878:
    // 0x154878: 0x81840  sll         $v1, $t0, 1
    ctx->pc = 0x154878u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 8), 1));
label_15487c:
    // 0x15487c: 0x25080001  addiu       $t0, $t0, 0x1
    ctx->pc = 0x15487cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 1));
label_154880:
    // 0x154880: 0x94e50000  lhu         $a1, 0x0($a3)
    ctx->pc = 0x154880u;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 7), 0)));
label_154884:
    // 0x154884: 0x6a2021  addu        $a0, $v1, $t2
    ctx->pc = 0x154884u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 10)));
label_154888:
    // 0x154888: 0x109302a  slt         $a2, $t0, $t1
    ctx->pc = 0x154888u;
    SET_GPR_U64(ctx, 6, ((int64_t)GPR_S64(ctx, 8) < (int64_t)GPR_S64(ctx, 9)) ? 1 : 0);
label_15488c:
    // 0x15488c: 0x6b1821  addu        $v1, $v1, $t3
    ctx->pc = 0x15488cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 11)));
label_154890:
    // 0x154890: 0xa4850000  sh          $a1, 0x0($a0)
    ctx->pc = 0x154890u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 5));
label_154894:
    // 0x154894: 0x94e20002  lhu         $v0, 0x2($a3)
    ctx->pc = 0x154894u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 7), 2)));
label_154898:
    // 0x154898: 0x24e70004  addiu       $a3, $a3, 0x4
    ctx->pc = 0x154898u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4));
label_15489c:
    // 0x15489c: 0x14c0fff6  bnez        $a2, . + 4 + (-0xA << 2)
label_1548a0:
    if (ctx->pc == 0x1548A0u) {
        ctx->pc = 0x1548A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15489Cu;
        // 0x1548a0: 0xa4620000  sh          $v0, 0x0($v1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1548A4u;
        goto label_1548a4;
    }
    ctx->pc = 0x15489Cu;
    {
        const bool branch_taken_0x15489c = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        ctx->pc = 0x1548A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15489Cu;
        // 0x1548a0: 0xa4620000  sh          $v0, 0x0($v1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15489c) {
            ctx->pc = 0x154878u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_154878;
        }
    }
    ctx->pc = 0x1548A4u;
label_1548a4:
    // 0x1548a4: 0x1000000d  b           . + 4 + (0xD << 2)
label_1548a8:
    if (ctx->pc == 0x1548A8u) {
        ctx->pc = 0x1548A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1548A4u;
        // 0x1548a8: 0x9203000e  lbu         $v1, 0xE($s0) (Delay Slot)
        SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 14)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1548ACu;
        goto label_1548ac;
    }
    ctx->pc = 0x1548A4u;
    {
        const bool branch_taken_0x1548a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1548A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1548A4u;
        // 0x1548a8: 0x9203000e  lbu         $v1, 0xE($s0) (Delay Slot)
        SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 14)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1548a4) {
            ctx->pc = 0x1548DCu;
            goto label_1548dc;
        }
    }
    ctx->pc = 0x1548ACu;
label_1548ac:
    // 0x1548ac: 0x0  nop
    ctx->pc = 0x1548acu;
    // NOP
label_1548b0:
    // 0x1548b0: 0x1920000a  blez        $t1, . + 4 + (0xA << 2)
label_1548b4:
    if (ctx->pc == 0x1548B4u) {
        ctx->pc = 0x1548B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1548B0u;
        // 0x1548b4: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1548B8u;
        goto label_1548b8;
    }
    ctx->pc = 0x1548B0u;
    {
        const bool branch_taken_0x1548b0 = (GPR_S64(ctx, 9) <= 0);
        ctx->pc = 0x1548B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1548B0u;
        // 0x1548b4: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1548b0) {
            ctx->pc = 0x1548DCu;
            goto label_1548dc;
        }
    }
    ctx->pc = 0x1548B8u;
label_1548b8:
    // 0x1548b8: 0x81040  sll         $v0, $t0, 1
    ctx->pc = 0x1548b8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 8), 1));
label_1548bc:
    // 0x1548bc: 0x25080001  addiu       $t0, $t0, 0x1
    ctx->pc = 0x1548bcu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 1));
label_1548c0:
    // 0x1548c0: 0x521821  addu        $v1, $v0, $s2
    ctx->pc = 0x1548c0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
label_1548c4:
    // 0x1548c4: 0x4a1021  addu        $v0, $v0, $t2
    ctx->pc = 0x1548c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 10)));
label_1548c8:
    // 0x1548c8: 0x94640000  lhu         $a0, 0x0($v1)
    ctx->pc = 0x1548c8u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
label_1548cc:
    // 0x1548cc: 0x109282a  slt         $a1, $t0, $t1
    ctx->pc = 0x1548ccu;
    SET_GPR_U64(ctx, 5, ((int64_t)GPR_S64(ctx, 8) < (int64_t)GPR_S64(ctx, 9)) ? 1 : 0);
label_1548d0:
    // 0x1548d0: 0x14a0fff9  bnez        $a1, . + 4 + (-0x7 << 2)
label_1548d4:
    if (ctx->pc == 0x1548D4u) {
        ctx->pc = 0x1548D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1548D0u;
        // 0x1548d4: 0xa4440000  sh          $a0, 0x0($v0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 2), 0), (uint16_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1548D8u;
        goto label_1548d8;
    }
    ctx->pc = 0x1548D0u;
    {
        const bool branch_taken_0x1548d0 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x1548D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1548D0u;
        // 0x1548d4: 0xa4440000  sh          $a0, 0x0($v0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 2), 0), (uint16_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1548d0) {
            ctx->pc = 0x1548B8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1548b8;
        }
    }
    ctx->pc = 0x1548D8u;
label_1548d8:
    // 0x1548d8: 0x9203000e  lbu         $v1, 0xE($s0)
    ctx->pc = 0x1548d8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 14)));
label_1548dc:
    // 0x1548dc: 0x31600  sll         $v0, $v1, 24
    ctx->pc = 0x1548dcu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 24));
label_1548e0:
    // 0x1548e0: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x1548e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_1548e4:
    // 0x1548e4: 0x21603  sra         $v0, $v0, 24
    ctx->pc = 0x1548e4u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 24));
label_1548e8:
    // 0x1548e8: 0xae030004  sw          $v1, 0x4($s0)
    ctx->pc = 0x1548e8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
label_1548ec:
    // 0x1548ec: 0x1221018  mult        $v0, $t1, $v0
    ctx->pc = 0x1548ecu;
    { int64_t result = (int64_t)GPR_S32(ctx, 9) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
label_1548f0:
    // 0x1548f0: 0xae090090  sw          $t1, 0x90($s0)
    ctx->pc = 0x1548f0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 144), GPR_U32(ctx, 9));
label_1548f4:
    // 0x1548f4: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x1548f4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
label_1548f8:
    // 0x1548f8: 0xae020094  sw          $v0, 0x94($s0)
    ctx->pc = 0x1548f8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 148), GPR_U32(ctx, 2));
label_1548fc:
    // 0x1548fc: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x1548fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_154900:
    // 0x154900: 0x54620009  bnel        $v1, $v0, . + 4 + (0x9 << 2)
label_154904:
    if (ctx->pc == 0x154904u) {
        ctx->pc = 0x154904u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x154900u;
        // 0x154904: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x154908u;
        goto label_154908;
    }
    ctx->pc = 0x154900u;
    {
        const bool branch_taken_0x154900 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x154900) {
            ctx->pc = 0x154904u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x154900u;
            // 0x154904: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
            SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x154928u;
            goto label_154928;
        }
    }
    ctx->pc = 0x154908u;
label_154908:
    // 0x154908: 0x8e030080  lw          $v1, 0x80($s0)
    ctx->pc = 0x154908u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 128)));
label_15490c:
    // 0x15490c: 0x8e040084  lw          $a0, 0x84($s0)
    ctx->pc = 0x15490cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 132)));
label_154910:
    // 0x154910: 0x8e050094  lw          $a1, 0x94($s0)
    ctx->pc = 0x154910u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 148)));
label_154914:
    // 0x154914: 0x60f809  jalr        $v1
label_154918:
    if (ctx->pc == 0x154918u) {
        ctx->pc = 0x154918u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x154914u;
        // 0x154918: 0x8e060090  lw          $a2, 0x90($s0) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 144)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x15491Cu;
        goto label_15491c;
    }
    ctx->pc = 0x154914u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x15491Cu);
        ctx->pc = 0x154918u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x154914u;
        // 0x154918: 0x8e060090  lw          $a2, 0x90($s0) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 144)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x154914u, 0x15491Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x15491Cu;
label_15491c:
    // 0x15491c: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x15491cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_154920:
    // 0x154920: 0xae020004  sw          $v0, 0x4($s0)
    ctx->pc = 0x154920u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
label_154924:
    // 0x154924: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x154924u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_154928:
    // 0x154928: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x154928u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_15492c:
    // 0x15492c: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x15492cu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_154930:
    // 0x154930: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x154930u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
label_154934:
    // 0x154934: 0x3e00008  jr          $ra
label_154938:
    if (ctx->pc == 0x154938u) {
        ctx->pc = 0x154938u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x154934u;
        // 0x154938: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x15493Cu;
        goto label_15493c;
    }
    ctx->pc = 0x154934u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x154938u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x154934u;
        // 0x154938: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x154934u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x15493Cu;
label_15493c:
    // 0x15493c: 0x0  nop
    ctx->pc = 0x15493cu;
    // NOP
    ctx->pc = 0x154940u;
}
