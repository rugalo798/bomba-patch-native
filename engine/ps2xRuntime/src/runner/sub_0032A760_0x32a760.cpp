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

// Function: sub_0032A760
// Address: 0x32a760 - 0x32a8b0
void sub_0032A760_0x32a760(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0032A760_0x32a760");
#endif

    switch (ctx->pc) {
        case 0x32a790u: goto label_32a790;
        case 0x32a79cu: goto label_32a79c;
        case 0x32a7c0u: goto label_32a7c0;
        case 0x32a7ccu: goto label_32a7cc;
        case 0x32a7e4u: goto label_32a7e4;
        case 0x32a7fcu: goto label_32a7fc;
        case 0x32a804u: goto label_32a804;
        case 0x32a814u: goto label_32a814;
        case 0x32a824u: goto label_32a824;
        case 0x32a848u: goto label_32a848;
        case 0x32a850u: goto label_32a850;
        case 0x32a860u: goto label_32a860;
        case 0x32a874u: goto label_32a874;
        case 0x32a884u: goto label_32a884;
        case 0x32a88cu: goto label_32a88c;
        default: break;
    }

    ctx->pc = 0x32a760u;

    // 0x32a760: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x32a760u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x32a764: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x32a764u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x32a768: 0x27a50064  addiu       $a1, $sp, 0x64
    ctx->pc = 0x32a768u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 100));
    // 0x32a76c: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x32a76cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x32a770: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x32a770u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x32a774: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x32a774u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32a778: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x32a778u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x32a77c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x32a77cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x32a780: 0x8c91004c  lw          $s1, 0x4C($a0)
    ctx->pc = 0x32a780u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 76)));
    // 0x32a784: 0x92260016  lbu         $a2, 0x16($s1)
    ctx->pc = 0x32a784u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 22)));
    // 0x32a788: 0xc0bc9c0  jal         func_2F2700
    ctx->pc = 0x32A788u;
    SET_GPR_U32(ctx, 31, 0x32A790u);
    ctx->pc = 0x32A78Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32A788u;
    // 0x32a78c: 0x27a40068  addiu       $a0, $sp, 0x68 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 104));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F2700u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F2700u, 0x32A788u, 0x32A790u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32A790u;
label_32a790:
    // 0x32a790: 0x92250015  lbu         $a1, 0x15($s1)
    ctx->pc = 0x32a790u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 21)));
    // 0x32a794: 0xc0bcdb4  jal         func_2F36D0
    ctx->pc = 0x32A794u;
    SET_GPR_U32(ctx, 31, 0x32A79Cu);
    ctx->pc = 0x32A798u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32A794u;
    // 0x32a798: 0x27a40060  addiu       $a0, $sp, 0x60 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F36D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F36D0u, 0x32A794u, 0x32A79Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32A79Cu;
label_32a79c:
    // 0x32a79c: 0x92220013  lbu         $v0, 0x13($s1)
    ctx->pc = 0x32a79cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 19)));
    // 0x32a7a0: 0x27b20050  addiu       $s2, $sp, 0x50
    ctx->pc = 0x32a7a0u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x32a7a4: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x32a7a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32a7a8: 0x24050009  addiu       $a1, $zero, 0x9
    ctx->pc = 0x32a7a8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x32a7ac: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x32a7acu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x32a7b0: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x32a7b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x32a7b4: 0x8c500018  lw          $s0, 0x18($v0)
    ctx->pc = 0x32a7b4u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
    // 0x32a7b8: 0xc0be0e0  jal         func_2F8380
    ctx->pc = 0x32A7B8u;
    SET_GPR_U32(ctx, 31, 0x32A7C0u);
    ctx->pc = 0x32A7BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32A7B8u;
    // 0x32a7bc: 0x27a6006c  addiu       $a2, $sp, 0x6C (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 108));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8380u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8380u, 0x32A7B8u, 0x32A7C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32A7C0u;
label_32a7c0:
    // 0x32a7c0: 0x92250013  lbu         $a1, 0x13($s1)
    ctx->pc = 0x32a7c0u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 19)));
    // 0x32a7c4: 0xc0be0c0  jal         func_2F8300
    ctx->pc = 0x32A7C4u;
    SET_GPR_U32(ctx, 31, 0x32A7CCu);
    ctx->pc = 0x32A7C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32A7C4u;
    // 0x32a7c8: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8300u, 0x32A7C4u, 0x32A7CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32A7CCu;
label_32a7cc:
    // 0x32a7cc: 0x8e220028  lw          $v0, 0x28($s1)
    ctx->pc = 0x32a7ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 40)));
    // 0x32a7d0: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x32a7d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32a7d4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x32a7d4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32a7d8: 0x38420005  xori        $v0, $v0, 0x5
    ctx->pc = 0x32a7d8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)5);
    // 0x32a7dc: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x32A7DCu;
    SET_GPR_U32(ctx, 31, 0x32A7E4u);
    ctx->pc = 0x32A7E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32A7DCu;
    // 0x32a7e0: 0x2302b  sltu        $a2, $zero, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x32A7DCu, 0x32A7E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32A7E4u;
label_32a7e4:
    // 0x32a7e4: 0x8fa20060  lw          $v0, 0x60($sp)
    ctx->pc = 0x32a7e4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x32a7e8: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x32a7e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32a7ec: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x32a7ecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x32a7f0: 0x38420002  xori        $v0, $v0, 0x2
    ctx->pc = 0x32a7f0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)2);
    // 0x32a7f4: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x32A7F4u;
    SET_GPR_U32(ctx, 31, 0x32A7FCu);
    ctx->pc = 0x32A7F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32A7F4u;
    // 0x32a7f8: 0x2c460001  sltiu       $a2, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x32A7F4u, 0x32A7FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32A7FCu;
label_32a7fc:
    // 0x32a7fc: 0xc0bcc1c  jal         func_2F3070
    ctx->pc = 0x32A7FCu;
    SET_GPR_U32(ctx, 31, 0x32A804u);
    ctx->pc = 0x32A800u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32A7FCu;
    // 0x32a800: 0x92240016  lbu         $a0, 0x16($s1) (Delay Slot)
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 22)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F3070u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F3070u, 0x32A7FCu, 0x32A804u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32A804u;
label_32a804:
    // 0x32a804: 0xc7ac0068  lwc1        $f12, 0x68($sp)
    ctx->pc = 0x32a804u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 104)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x32a808: 0xc7ad0064  lwc1        $f13, 0x64($sp)
    ctx->pc = 0x32a808u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 100)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x32a80c: 0xc0c8fa0  jal         func_323E80
    ctx->pc = 0x32A80Cu;
    SET_GPR_U32(ctx, 31, 0x32A814u);
    ctx->pc = 0x32A810u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32A80Cu;
    // 0x32a810: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x323E80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x323E80u, 0x32A80Cu, 0x32A814u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32A814u;
label_32a814:
    // 0x32a814: 0x2223024  and         $a2, $s1, $v0
    ctx->pc = 0x32a814u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 17) & GPR_U64(ctx, 2));
    // 0x32a818: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x32a818u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32a81c: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x32A81Cu;
    SET_GPR_U32(ctx, 31, 0x32A824u);
    ctx->pc = 0x32A820u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32A81Cu;
    // 0x32a820: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x32A81Cu, 0x32A824u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32A824u;
label_32a824:
    // 0x32a824: 0x3a020002  xori        $v0, $s0, 0x2
    ctx->pc = 0x32a824u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) ^ (uint64_t)(uint16_t)2);
    // 0x32a828: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x32a828u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x32a82c: 0x14c00003  bnez        $a2, . + 4 + (0x3 << 2)
    ctx->pc = 0x32A82Cu;
    {
        const bool branch_taken_0x32a82c = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        if (branch_taken_0x32a82c) {
            ctx->pc = 0x32A83Cu;
            goto label_32a83c;
        }
    }
    ctx->pc = 0x32A834u;
    // 0x32a834: 0x3a020003  xori        $v0, $s0, 0x3
    ctx->pc = 0x32a834u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) ^ (uint64_t)(uint16_t)3);
    // 0x32a838: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x32a838u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_32a83c:
    // 0x32a83c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x32a83cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32a840: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x32A840u;
    SET_GPR_U32(ctx, 31, 0x32A848u);
    ctx->pc = 0x32A844u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32A840u;
    // 0x32a844: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x32A840u, 0x32A848u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32A848u;
label_32a848:
    // 0x32a848: 0xc259d84  jal         func_967610
    ctx->pc = 0x32A848u;
    SET_GPR_U32(ctx, 31, 0x32A850u);
    ctx->pc = 0x967610u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x967610u, 0x32A848u, 0x32A850u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32A850u;
label_32a850:
    // 0x32a850: 0x304600ff  andi        $a2, $v0, 0xFF
    ctx->pc = 0x32a850u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x32a854: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x32a854u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32a858: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x32A858u;
    SET_GPR_U32(ctx, 31, 0x32A860u);
    ctx->pc = 0x32A85Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32A858u;
    // 0x32a85c: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x32A858u, 0x32A860u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32A860u;
label_32a860:
    // 0x32a860: 0x2a020002  slti        $v0, $s0, 0x2
    ctx->pc = 0x32a860u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x32a864: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x32a864u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32a868: 0x38460001  xori        $a2, $v0, 0x1
    ctx->pc = 0x32a868u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x32a86c: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x32A86Cu;
    SET_GPR_U32(ctx, 31, 0x32A874u);
    ctx->pc = 0x32A870u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32A86Cu;
    // 0x32a870: 0x24050008  addiu       $a1, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x32A86Cu, 0x32A874u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32A874u;
label_32a874:
    // 0x32a874: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x32a874u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32a878: 0x24040046  addiu       $a0, $zero, 0x46
    ctx->pc = 0x32a878u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 70));
    // 0x32a87c: 0xc0c5c28  jal         func_3170A0
    ctx->pc = 0x32A87Cu;
    SET_GPR_U32(ctx, 31, 0x32A884u);
    ctx->pc = 0x32A880u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32A87Cu;
    // 0x32a880: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3170A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3170A0u, 0x32A87Cu, 0x32A884u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32A884u;
label_32a884:
    // 0x32a884: 0xc0c7164  jal         func_31C590
    ctx->pc = 0x32A884u;
    SET_GPR_U32(ctx, 31, 0x32A88Cu);
    ctx->pc = 0x32A888u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32A884u;
    // 0x32a888: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C590u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C590u, 0x32A884u, 0x32A88Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32A88Cu;
label_32a88c:
    // 0x32a88c: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x32a88cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x32a890: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x32a890u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32a894: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x32a894u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x32a898: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x32a898u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x32a89c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x32a89cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x32a8a0: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x32a8a0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x32a8a4: 0x3e00008  jr          $ra
    ctx->pc = 0x32A8A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x32A8A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32A8A4u;
        // 0x32a8a8: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x32A8A4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x32A8ACu;
    // 0x32a8ac: 0x0  nop
    ctx->pc = 0x32a8acu;
    // NOP
    ctx->pc = 0x32a8b0u;
}
