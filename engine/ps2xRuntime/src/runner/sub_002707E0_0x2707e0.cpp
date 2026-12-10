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

// Function: sub_002707E0
// Address: 0x2707e0 - 0x270c40
void sub_002707E0_0x2707e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002707E0_0x2707e0");
#endif

    switch (ctx->pc) {
        case 0x270818u: goto label_270818;
        case 0x270838u: goto label_270838;
        case 0x270858u: goto label_270858;
        case 0x270898u: goto label_270898;
        case 0x2708a8u: goto label_2708a8;
        case 0x2708f0u: goto label_2708f0;
        case 0x270914u: goto label_270914;
        case 0x270920u: goto label_270920;
        case 0x270a00u: goto label_270a00;
        case 0x270a44u: goto label_270a44;
        case 0x270a64u: goto label_270a64;
        case 0x270abcu: goto label_270abc;
        case 0x270adcu: goto label_270adc;
        case 0x270b04u: goto label_270b04;
        case 0x270b18u: goto label_270b18;
        case 0x270b4cu: goto label_270b4c;
        case 0x270b6cu: goto label_270b6c;
        case 0x270bacu: goto label_270bac;
        case 0x270bc0u: goto label_270bc0;
        case 0x270c04u: goto label_270c04;
        case 0x270c10u: goto label_270c10;
        case 0x270c20u: goto label_270c20;
        default: break;
    }

    ctx->pc = 0x2707e0u;

    // 0x2707e0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x2707e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x2707e4: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x2707e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x2707e8: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x2707e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x2707ec: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x2707ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x2707f0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2707f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2707f4: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2707f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2707f8: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x2707f8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2707fc: 0x80820003  lb          $v0, 0x3($a0)
    ctx->pc = 0x2707fcu;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 4), 3)));
    // 0x270800: 0x80850004  lb          $a1, 0x4($a0)
    ctx->pc = 0x270800u;
    SET_GPR_S32(ctx, 5, (int8_t)READ8(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x270804: 0x80860005  lb          $a2, 0x5($a0)
    ctx->pc = 0x270804u;
    SET_GPR_S32(ctx, 6, (int8_t)READ8(ADD32(GPR_U32(ctx, 4), 5)));
    // 0x270808: 0x80870006  lb          $a3, 0x6($a0)
    ctx->pc = 0x270808u;
    SET_GPR_S32(ctx, 7, (int8_t)READ8(ADD32(GPR_U32(ctx, 4), 6)));
    // 0x27080c: 0x80880007  lb          $t0, 0x7($a0)
    ctx->pc = 0x27080cu;
    SET_GPR_S32(ctx, 8, (int8_t)READ8(ADD32(GPR_U32(ctx, 4), 7)));
    // 0x270810: 0xc05de4c  jal         func_177930
    ctx->pc = 0x270810u;
    SET_GPR_U32(ctx, 31, 0x270818u);
    ctx->pc = 0x270814u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x270810u;
    // 0x270814: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x177930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x177930u, 0x270810u, 0x270818u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x270818u;
label_270818:
    // 0x270818: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x270818u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27081c: 0x82220004  lb          $v0, 0x4($s1)
    ctx->pc = 0x27081cu;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x270820: 0x18400081  blez        $v0, . + 4 + (0x81 << 2)
    ctx->pc = 0x270820u;
    {
        const bool branch_taken_0x270820 = (GPR_S64(ctx, 2) <= 0);
        if (branch_taken_0x270820) {
            ctx->pc = 0x270A28u;
            goto label_270a28;
        }
    }
    ctx->pc = 0x270828u;
    // 0x270828: 0x2082a  slt         $at, $zero, $v0
    ctx->pc = 0x270828u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x27082c: 0x10200014  beqz        $at, . + 4 + (0x14 << 2)
    ctx->pc = 0x27082Cu;
    {
        const bool branch_taken_0x27082c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x270830u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27082Cu;
        // 0x270830: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27082c) {
            ctx->pc = 0x270880u;
            goto label_270880;
        }
    }
    ctx->pc = 0x270834u;
    // 0x270834: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x270834u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_270838:
    // 0x270838: 0x8e220014  lw          $v0, 0x14($s1)
    ctx->pc = 0x270838u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
    // 0x27083c: 0x521021  addu        $v0, $v0, $s2
    ctx->pc = 0x27083cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    // 0x270840: 0x8c460000  lw          $a2, 0x0($v0)
    ctx->pc = 0x270840u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x270844: 0x10c00008  beqz        $a2, . + 4 + (0x8 << 2)
    ctx->pc = 0x270844u;
    {
        const bool branch_taken_0x270844 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x270844) {
            ctx->pc = 0x270868u;
            goto label_270868;
        }
    }
    ctx->pc = 0x27084Cu;
    // 0x27084c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x27084cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x270850: 0xc05dcb0  jal         func_1772C0
    ctx->pc = 0x270850u;
    SET_GPR_U32(ctx, 31, 0x270858u);
    ctx->pc = 0x270854u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x270850u;
    // 0x270854: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1772C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1772C0u, 0x270850u, 0x270858u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x270858u;
label_270858:
    // 0x270858: 0x8e020014  lw          $v0, 0x14($s0)
    ctx->pc = 0x270858u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x27085c: 0x521021  addu        $v0, $v0, $s2
    ctx->pc = 0x27085cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    // 0x270860: 0xae02002c  sw          $v0, 0x2C($s0)
    ctx->pc = 0x270860u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 44), GPR_U32(ctx, 2));
    // 0x270864: 0x0  nop
    ctx->pc = 0x270864u;
    // NOP
label_270868:
    // 0x270868: 0x82220004  lb          $v0, 0x4($s1)
    ctx->pc = 0x270868u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x27086c: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x27086cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x270870: 0x262102a  slt         $v0, $s3, $v0
    ctx->pc = 0x270870u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 19) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x270874: 0x1440fff0  bnez        $v0, . + 4 + (-0x10 << 2)
    ctx->pc = 0x270874u;
    {
        const bool branch_taken_0x270874 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x270878u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x270874u;
        // 0x270878: 0x26520008  addiu       $s2, $s2, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x270874) {
            ctx->pc = 0x270838u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_270838;
        }
    }
    ctx->pc = 0x27087Cu;
    // 0x27087c: 0x0  nop
    ctx->pc = 0x27087cu;
    // NOP
label_270880:
    // 0x270880: 0x8e2200f0  lw          $v0, 0xF0($s1)
    ctx->pc = 0x270880u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 240)));
    // 0x270884: 0x10400068  beqz        $v0, . + 4 + (0x68 << 2)
    ctx->pc = 0x270884u;
    {
        const bool branch_taken_0x270884 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x270884) {
            ctx->pc = 0x270A28u;
            goto label_270a28;
        }
    }
    ctx->pc = 0x27088Cu;
    // 0x27088c: 0x8e020014  lw          $v0, 0x14($s0)
    ctx->pc = 0x27088cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x270890: 0xc04f204  jal         func_13C810
    ctx->pc = 0x270890u;
    SET_GPR_U32(ctx, 31, 0x270898u);
    ctx->pc = 0x270894u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x270890u;
    // 0x270894: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13C810u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13C810u, 0x270890u, 0x270898u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x270898u;
label_270898:
    // 0x270898: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x270898u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27089c: 0x24050010  addiu       $a1, $zero, 0x10
    ctx->pc = 0x27089cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x2708a0: 0xc053d10  jal         func_14F440
    ctx->pc = 0x2708A0u;
    SET_GPR_U32(ctx, 31, 0x2708A8u);
    ctx->pc = 0x2708A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2708A0u;
    // 0x2708a4: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F440u, 0x2708A0u, 0x2708A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2708A8u;
label_2708a8:
    // 0x2708a8: 0x12082a  slt         $at, $zero, $s2
    ctx->pc = 0x2708a8u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 18)) ? 1 : 0);
    // 0x2708ac: 0xae0200f0  sw          $v0, 0xF0($s0)
    ctx->pc = 0x2708acu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 240), GPR_U32(ctx, 2));
    // 0x2708b0: 0x1020005d  beqz        $at, . + 4 + (0x5D << 2)
    ctx->pc = 0x2708B0u;
    {
        const bool branch_taken_0x2708b0 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x2708B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2708B0u;
        // 0x2708b4: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2708b0) {
            ctx->pc = 0x270A28u;
            goto label_270a28;
        }
    }
    ctx->pc = 0x2708B8u;
    // 0x2708b8: 0x2a410009  slti        $at, $s2, 0x9
    ctx->pc = 0x2708b8u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)9) ? 1 : 0);
    // 0x2708bc: 0x1420004c  bnez        $at, . + 4 + (0x4C << 2)
    ctx->pc = 0x2708BCu;
    {
        const bool branch_taken_0x2708bc = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        ctx->pc = 0x2708C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2708BCu;
        // 0x2708c0: 0x2642fff8  addiu       $v0, $s2, -0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 4294967288));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2708bc) {
            ctx->pc = 0x2709F0u;
            goto label_2709f0;
        }
    }
    ctx->pc = 0x2708C4u;
    // 0x2708c4: 0x240082a  slt         $at, $s2, $zero
    ctx->pc = 0x2708c4u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 18) < (int64_t)GPR_S64(ctx, 0)) ? 1 : 0);
    // 0x2708c8: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x2708c8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2708cc: 0x142000d0  bnez        $at, . + 4 + (0xD0 << 2)
    ctx->pc = 0x2708CCu;
    {
        const bool branch_taken_0x2708cc = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        ctx->pc = 0x2708D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2708CCu;
        // 0x2708d0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2708cc) {
            ctx->pc = 0x270C10u;
            goto label_270c10;
        }
    }
    ctx->pc = 0x2708D4u;
    // 0x2708d4: 0x3c017fff  lui         $at, 0x7FFF
    ctx->pc = 0x2708d4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)32767 << 16));
    // 0x2708d8: 0x3421ffff  ori         $at, $at, 0xFFFF
    ctx->pc = 0x2708d8u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)65535);
    // 0x2708dc: 0x241082a  slt         $at, $s2, $at
    ctx->pc = 0x2708dcu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 18) < (int64_t)GPR_S64(ctx, 1)) ? 1 : 0);
    // 0x2708e0: 0x102000cb  beqz        $at, . + 4 + (0xCB << 2)
    ctx->pc = 0x2708E0u;
    {
        const bool branch_taken_0x2708e0 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2708e0) {
            ctx->pc = 0x270C10u;
            goto label_270c10;
        }
    }
    ctx->pc = 0x2708E8u;
    // 0x2708e8: 0x100000c9  b           . + 4 + (0xC9 << 2)
    ctx->pc = 0x2708E8u;
    {
        const bool branch_taken_0x2708e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2708ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2708E8u;
        // 0x2708ec: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2708e8) {
            ctx->pc = 0x270C10u;
            goto label_270c10;
        }
    }
    ctx->pc = 0x2708F0u;
label_2708f0:
    // 0x2708f0: 0x2442024  and         $a0, $s2, $a0
    ctx->pc = 0x2708f0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 18) & GPR_U64(ctx, 4));
    // 0x2708f4: 0x14800004  bnez        $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x2708F4u;
    {
        const bool branch_taken_0x2708f4 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x2708F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2708F4u;
        // 0x2708f8: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2708f4) {
            ctx->pc = 0x270908u;
            goto label_270908;
        }
    }
    ctx->pc = 0x2708FCu;
    // 0x2708fc: 0x10800002  beqz        $a0, . + 4 + (0x2 << 2)
    ctx->pc = 0x2708FCu;
    {
        const bool branch_taken_0x2708fc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x2708fc) {
            ctx->pc = 0x270908u;
            goto label_270908;
        }
    }
    ctx->pc = 0x270904u;
    // 0x270904: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x270904u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_270908:
    // 0x270908: 0x10a00002  beqz        $a1, . + 4 + (0x2 << 2)
    ctx->pc = 0x270908u;
    {
        const bool branch_taken_0x270908 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x270908) {
            ctx->pc = 0x270914u;
            goto label_270914;
        }
    }
    ctx->pc = 0x270910u;
    // 0x270910: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x270910u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_270914:
    // 0x270914: 0x10c00036  beqz        $a2, . + 4 + (0x36 << 2)
    ctx->pc = 0x270914u;
    {
        const bool branch_taken_0x270914 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x270914) {
            ctx->pc = 0x2709F0u;
            goto label_2709f0;
        }
    }
    ctx->pc = 0x27091Cu;
    // 0x27091c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x27091cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_270920:
    // 0x270920: 0x8e2700f0  lw          $a3, 0xF0($s1)
    ctx->pc = 0x270920u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 240)));
    // 0x270924: 0x24630008  addiu       $v1, $v1, 0x8
    ctx->pc = 0x270924u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 8));
    // 0x270928: 0x8e0600f0  lw          $a2, 0xF0($s0)
    ctx->pc = 0x270928u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 240)));
    // 0x27092c: 0x62282a  slt         $a1, $v1, $v0
    ctx->pc = 0x27092cu;
    SET_GPR_U64(ctx, 5, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x270930: 0xe44021  addu        $t0, $a3, $a0
    ctx->pc = 0x270930u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
    // 0x270934: 0xc43821  addu        $a3, $a2, $a0
    ctx->pc = 0x270934u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
    // 0x270938: 0x79060000  lq          $a2, 0x0($t0)
    ctx->pc = 0x270938u;
    SET_GPR_VEC(ctx, 6, READ128(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x27093c: 0x7ce60000  sq          $a2, 0x0($a3)
    ctx->pc = 0x27093cu;
    WRITE128(ADD32(GPR_U32(ctx, 7), 0), GPR_VEC(ctx, 6));
    // 0x270940: 0x8e2700f0  lw          $a3, 0xF0($s1)
    ctx->pc = 0x270940u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 240)));
    // 0x270944: 0x8e0600f0  lw          $a2, 0xF0($s0)
    ctx->pc = 0x270944u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 240)));
    // 0x270948: 0xe44021  addu        $t0, $a3, $a0
    ctx->pc = 0x270948u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
    // 0x27094c: 0xc43821  addu        $a3, $a2, $a0
    ctx->pc = 0x27094cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
    // 0x270950: 0x79060010  lq          $a2, 0x10($t0)
    ctx->pc = 0x270950u;
    SET_GPR_VEC(ctx, 6, READ128(ADD32(GPR_U32(ctx, 8), 16)));
    // 0x270954: 0x7ce60010  sq          $a2, 0x10($a3)
    ctx->pc = 0x270954u;
    WRITE128(ADD32(GPR_U32(ctx, 7), 16), GPR_VEC(ctx, 6));
    // 0x270958: 0x8e2700f0  lw          $a3, 0xF0($s1)
    ctx->pc = 0x270958u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 240)));
    // 0x27095c: 0x8e0600f0  lw          $a2, 0xF0($s0)
    ctx->pc = 0x27095cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 240)));
    // 0x270960: 0xe44021  addu        $t0, $a3, $a0
    ctx->pc = 0x270960u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
    // 0x270964: 0xc43821  addu        $a3, $a2, $a0
    ctx->pc = 0x270964u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
    // 0x270968: 0x79060020  lq          $a2, 0x20($t0)
    ctx->pc = 0x270968u;
    SET_GPR_VEC(ctx, 6, READ128(ADD32(GPR_U32(ctx, 8), 32)));
    // 0x27096c: 0x7ce60020  sq          $a2, 0x20($a3)
    ctx->pc = 0x27096cu;
    WRITE128(ADD32(GPR_U32(ctx, 7), 32), GPR_VEC(ctx, 6));
    // 0x270970: 0x8e2700f0  lw          $a3, 0xF0($s1)
    ctx->pc = 0x270970u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 240)));
    // 0x270974: 0x8e0600f0  lw          $a2, 0xF0($s0)
    ctx->pc = 0x270974u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 240)));
    // 0x270978: 0xe44021  addu        $t0, $a3, $a0
    ctx->pc = 0x270978u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
    // 0x27097c: 0xc43821  addu        $a3, $a2, $a0
    ctx->pc = 0x27097cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
    // 0x270980: 0x79060030  lq          $a2, 0x30($t0)
    ctx->pc = 0x270980u;
    SET_GPR_VEC(ctx, 6, READ128(ADD32(GPR_U32(ctx, 8), 48)));
    // 0x270984: 0x7ce60030  sq          $a2, 0x30($a3)
    ctx->pc = 0x270984u;
    WRITE128(ADD32(GPR_U32(ctx, 7), 48), GPR_VEC(ctx, 6));
    // 0x270988: 0x8e2700f0  lw          $a3, 0xF0($s1)
    ctx->pc = 0x270988u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 240)));
    // 0x27098c: 0x8e0600f0  lw          $a2, 0xF0($s0)
    ctx->pc = 0x27098cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 240)));
    // 0x270990: 0xe44021  addu        $t0, $a3, $a0
    ctx->pc = 0x270990u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
    // 0x270994: 0xc43821  addu        $a3, $a2, $a0
    ctx->pc = 0x270994u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
    // 0x270998: 0x79060040  lq          $a2, 0x40($t0)
    ctx->pc = 0x270998u;
    SET_GPR_VEC(ctx, 6, READ128(ADD32(GPR_U32(ctx, 8), 64)));
    // 0x27099c: 0x7ce60040  sq          $a2, 0x40($a3)
    ctx->pc = 0x27099cu;
    WRITE128(ADD32(GPR_U32(ctx, 7), 64), GPR_VEC(ctx, 6));
    // 0x2709a0: 0x8e2700f0  lw          $a3, 0xF0($s1)
    ctx->pc = 0x2709a0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 240)));
    // 0x2709a4: 0x8e0600f0  lw          $a2, 0xF0($s0)
    ctx->pc = 0x2709a4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 240)));
    // 0x2709a8: 0xe44021  addu        $t0, $a3, $a0
    ctx->pc = 0x2709a8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
    // 0x2709ac: 0xc43821  addu        $a3, $a2, $a0
    ctx->pc = 0x2709acu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
    // 0x2709b0: 0x79060050  lq          $a2, 0x50($t0)
    ctx->pc = 0x2709b0u;
    SET_GPR_VEC(ctx, 6, READ128(ADD32(GPR_U32(ctx, 8), 80)));
    // 0x2709b4: 0x7ce60050  sq          $a2, 0x50($a3)
    ctx->pc = 0x2709b4u;
    WRITE128(ADD32(GPR_U32(ctx, 7), 80), GPR_VEC(ctx, 6));
    // 0x2709b8: 0x8e2700f0  lw          $a3, 0xF0($s1)
    ctx->pc = 0x2709b8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 240)));
    // 0x2709bc: 0x8e0600f0  lw          $a2, 0xF0($s0)
    ctx->pc = 0x2709bcu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 240)));
    // 0x2709c0: 0xe44021  addu        $t0, $a3, $a0
    ctx->pc = 0x2709c0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
    // 0x2709c4: 0xc43821  addu        $a3, $a2, $a0
    ctx->pc = 0x2709c4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
    // 0x2709c8: 0x79060060  lq          $a2, 0x60($t0)
    ctx->pc = 0x2709c8u;
    SET_GPR_VEC(ctx, 6, READ128(ADD32(GPR_U32(ctx, 8), 96)));
    // 0x2709cc: 0x7ce60060  sq          $a2, 0x60($a3)
    ctx->pc = 0x2709ccu;
    WRITE128(ADD32(GPR_U32(ctx, 7), 96), GPR_VEC(ctx, 6));
    // 0x2709d0: 0x8e2700f0  lw          $a3, 0xF0($s1)
    ctx->pc = 0x2709d0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 240)));
    // 0x2709d4: 0x8e0600f0  lw          $a2, 0xF0($s0)
    ctx->pc = 0x2709d4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 240)));
    // 0x2709d8: 0xe44021  addu        $t0, $a3, $a0
    ctx->pc = 0x2709d8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
    // 0x2709dc: 0xc43821  addu        $a3, $a2, $a0
    ctx->pc = 0x2709dcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
    // 0x2709e0: 0x79060070  lq          $a2, 0x70($t0)
    ctx->pc = 0x2709e0u;
    SET_GPR_VEC(ctx, 6, READ128(ADD32(GPR_U32(ctx, 8), 112)));
    // 0x2709e4: 0x24840080  addiu       $a0, $a0, 0x80
    ctx->pc = 0x2709e4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 128));
    // 0x2709e8: 0x14a0ffcd  bnez        $a1, . + 4 + (-0x33 << 2)
    ctx->pc = 0x2709E8u;
    {
        const bool branch_taken_0x2709e8 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x2709ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2709E8u;
        // 0x2709ec: 0x7ce60070  sq          $a2, 0x70($a3) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 7), 112), GPR_VEC(ctx, 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2709e8) {
            ctx->pc = 0x270920u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_270920;
        }
    }
    ctx->pc = 0x2709F0u;
label_2709f0:
    // 0x2709f0: 0x72082a  slt         $at, $v1, $s2
    ctx->pc = 0x2709f0u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 18)) ? 1 : 0);
    // 0x2709f4: 0x1020000c  beqz        $at, . + 4 + (0xC << 2)
    ctx->pc = 0x2709F4u;
    {
        const bool branch_taken_0x2709f4 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2709f4) {
            ctx->pc = 0x270A28u;
            goto label_270a28;
        }
    }
    ctx->pc = 0x2709FCu;
    // 0x2709fc: 0x33900  sll         $a3, $v1, 4
    ctx->pc = 0x2709fcu;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
label_270a00:
    // 0x270a00: 0x8e2500f0  lw          $a1, 0xF0($s1)
    ctx->pc = 0x270a00u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 240)));
    // 0x270a04: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x270a04u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x270a08: 0x8e0400f0  lw          $a0, 0xF0($s0)
    ctx->pc = 0x270a08u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 240)));
    // 0x270a0c: 0x72102a  slt         $v0, $v1, $s2
    ctx->pc = 0x270a0cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 18)) ? 1 : 0);
    // 0x270a10: 0xa73021  addu        $a2, $a1, $a3
    ctx->pc = 0x270a10u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 7)));
    // 0x270a14: 0x872821  addu        $a1, $a0, $a3
    ctx->pc = 0x270a14u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 7)));
    // 0x270a18: 0x78c40000  lq          $a0, 0x0($a2)
    ctx->pc = 0x270a18u;
    SET_GPR_VEC(ctx, 4, READ128(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x270a1c: 0x24e70010  addiu       $a3, $a3, 0x10
    ctx->pc = 0x270a1cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 16));
    // 0x270a20: 0x1440fff7  bnez        $v0, . + 4 + (-0x9 << 2)
    ctx->pc = 0x270A20u;
    {
        const bool branch_taken_0x270a20 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x270A24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x270A20u;
        // 0x270a24: 0x7ca40000  sq          $a0, 0x0($a1) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 5), 0), GPR_VEC(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x270a20) {
            ctx->pc = 0x270A00u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_270a00;
        }
    }
    ctx->pc = 0x270A28u;
label_270a28:
    // 0x270a28: 0x82220007  lb          $v0, 0x7($s1)
    ctx->pc = 0x270a28u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 17), 7)));
    // 0x270a2c: 0x1840001c  blez        $v0, . + 4 + (0x1C << 2)
    ctx->pc = 0x270A2Cu;
    {
        const bool branch_taken_0x270a2c = (GPR_S64(ctx, 2) <= 0);
        if (branch_taken_0x270a2c) {
            ctx->pc = 0x270AA0u;
            goto label_270aa0;
        }
    }
    ctx->pc = 0x270A34u;
    // 0x270a34: 0x2082a  slt         $at, $zero, $v0
    ctx->pc = 0x270a34u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x270a38: 0x10200019  beqz        $at, . + 4 + (0x19 << 2)
    ctx->pc = 0x270A38u;
    {
        const bool branch_taken_0x270a38 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x270A3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x270A38u;
        // 0x270a3c: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x270a38) {
            ctx->pc = 0x270AA0u;
            goto label_270aa0;
        }
    }
    ctx->pc = 0x270A40u;
    // 0x270a40: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x270a40u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_270a44:
    // 0x270a44: 0x8e220020  lw          $v0, 0x20($s1)
    ctx->pc = 0x270a44u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 32)));
    // 0x270a48: 0x531021  addu        $v0, $v0, $s3
    ctx->pc = 0x270a48u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 19)));
    // 0x270a4c: 0x8c460008  lw          $a2, 0x8($v0)
    ctx->pc = 0x270a4cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x270a50: 0x10c0000d  beqz        $a2, . + 4 + (0xD << 2)
    ctx->pc = 0x270A50u;
    {
        const bool branch_taken_0x270a50 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x270a50) {
            ctx->pc = 0x270A88u;
            goto label_270a88;
        }
    }
    ctx->pc = 0x270A58u;
    // 0x270a58: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x270a58u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x270a5c: 0xc05dcec  jal         func_1773B0
    ctx->pc = 0x270A5Cu;
    SET_GPR_U32(ctx, 31, 0x270A64u);
    ctx->pc = 0x270A60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x270A5Cu;
    // 0x270a60: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1773B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1773B0u, 0x270A5Cu, 0x270A64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x270A64u;
label_270a64:
    // 0x270a64: 0x8e020020  lw          $v0, 0x20($s0)
    ctx->pc = 0x270a64u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
    // 0x270a68: 0x531021  addu        $v0, $v0, $s3
    ctx->pc = 0x270a68u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 19)));
    // 0x270a6c: 0xae020034  sw          $v0, 0x34($s0)
    ctx->pc = 0x270a6cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 52), GPR_U32(ctx, 2));
    // 0x270a70: 0x8e030014  lw          $v1, 0x14($s0)
    ctx->pc = 0x270a70u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x270a74: 0x8e020020  lw          $v0, 0x20($s0)
    ctx->pc = 0x270a74u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
    // 0x270a78: 0x8c630004  lw          $v1, 0x4($v1)
    ctx->pc = 0x270a78u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x270a7c: 0x531021  addu        $v0, $v0, $s3
    ctx->pc = 0x270a7cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 19)));
    // 0x270a80: 0xac430004  sw          $v1, 0x4($v0)
    ctx->pc = 0x270a80u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 3));
    // 0x270a84: 0x0  nop
    ctx->pc = 0x270a84u;
    // NOP
label_270a88:
    // 0x270a88: 0x82220007  lb          $v0, 0x7($s1)
    ctx->pc = 0x270a88u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 17), 7)));
    // 0x270a8c: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x270a8cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x270a90: 0x242102a  slt         $v0, $s2, $v0
    ctx->pc = 0x270a90u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x270a94: 0x1440ffeb  bnez        $v0, . + 4 + (-0x15 << 2)
    ctx->pc = 0x270A94u;
    {
        const bool branch_taken_0x270a94 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x270A98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x270A94u;
        // 0x270a98: 0x26730014  addiu       $s3, $s3, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x270a94) {
            ctx->pc = 0x270A44u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_270a44;
        }
    }
    ctx->pc = 0x270A9Cu;
    // 0x270a9c: 0x0  nop
    ctx->pc = 0x270a9cu;
    // NOP
label_270aa0:
    // 0x270aa0: 0x82220005  lb          $v0, 0x5($s1)
    ctx->pc = 0x270aa0u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 17), 5)));
    // 0x270aa4: 0x18400022  blez        $v0, . + 4 + (0x22 << 2)
    ctx->pc = 0x270AA4u;
    {
        const bool branch_taken_0x270aa4 = (GPR_S64(ctx, 2) <= 0);
        if (branch_taken_0x270aa4) {
            ctx->pc = 0x270B30u;
            goto label_270b30;
        }
    }
    ctx->pc = 0x270AACu;
    // 0x270aac: 0x2082a  slt         $at, $zero, $v0
    ctx->pc = 0x270aacu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x270ab0: 0x1020001f  beqz        $at, . + 4 + (0x1F << 2)
    ctx->pc = 0x270AB0u;
    {
        const bool branch_taken_0x270ab0 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x270AB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x270AB0u;
        // 0x270ab4: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x270ab0) {
            ctx->pc = 0x270B30u;
            goto label_270b30;
        }
    }
    ctx->pc = 0x270AB8u;
    // 0x270ab8: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x270ab8u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_270abc:
    // 0x270abc: 0x8e220018  lw          $v0, 0x18($s1)
    ctx->pc = 0x270abcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
    // 0x270ac0: 0x531021  addu        $v0, $v0, $s3
    ctx->pc = 0x270ac0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 19)));
    // 0x270ac4: 0x8c460004  lw          $a2, 0x4($v0)
    ctx->pc = 0x270ac4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x270ac8: 0x10c00013  beqz        $a2, . + 4 + (0x13 << 2)
    ctx->pc = 0x270AC8u;
    {
        const bool branch_taken_0x270ac8 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x270ac8) {
            ctx->pc = 0x270B18u;
            goto label_270b18;
        }
    }
    ctx->pc = 0x270AD0u;
    // 0x270ad0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x270ad0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x270ad4: 0xc05e150  jal         func_178540
    ctx->pc = 0x270AD4u;
    SET_GPR_U32(ctx, 31, 0x270ADCu);
    ctx->pc = 0x270AD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x270AD4u;
    // 0x270ad8: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x178540u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x178540u, 0x270AD4u, 0x270ADCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x270ADCu;
label_270adc:
    // 0x270adc: 0x8e020018  lw          $v0, 0x18($s0)
    ctx->pc = 0x270adcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x270ae0: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x270ae0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x270ae4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x270ae4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x270ae8: 0x531021  addu        $v0, $v0, $s3
    ctx->pc = 0x270ae8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 19)));
    // 0x270aec: 0xac430000  sw          $v1, 0x0($v0)
    ctx->pc = 0x270aecu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 3));
    // 0x270af0: 0x8e220018  lw          $v0, 0x18($s1)
    ctx->pc = 0x270af0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
    // 0x270af4: 0x531021  addu        $v0, $v0, $s3
    ctx->pc = 0x270af4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 19)));
    // 0x270af8: 0x9046000c  lbu         $a2, 0xC($v0)
    ctx->pc = 0x270af8u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x270afc: 0xc05e124  jal         func_178490
    ctx->pc = 0x270AFCu;
    SET_GPR_U32(ctx, 31, 0x270B04u);
    ctx->pc = 0x270B00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x270AFCu;
    // 0x270b00: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x178490u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x178490u, 0x270AFCu, 0x270B04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x270B04u;
label_270b04:
    // 0x270b04: 0x3c060036  lui         $a2, 0x36
    ctx->pc = 0x270b04u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)54 << 16));
    // 0x270b08: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x270b08u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x270b0c: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x270b0cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x270b10: 0xc05e12c  jal         func_1784B0
    ctx->pc = 0x270B10u;
    SET_GPR_U32(ctx, 31, 0x270B18u);
    ctx->pc = 0x270B14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x270B10u;
    // 0x270b14: 0x24c68250  addiu       $a2, $a2, -0x7DB0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294935120));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1784B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1784B0u, 0x270B10u, 0x270B18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x270B18u;
label_270b18:
    // 0x270b18: 0x82220005  lb          $v0, 0x5($s1)
    ctx->pc = 0x270b18u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 17), 5)));
    // 0x270b1c: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x270b1cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x270b20: 0x242102a  slt         $v0, $s2, $v0
    ctx->pc = 0x270b20u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x270b24: 0x1440ffe5  bnez        $v0, . + 4 + (-0x1B << 2)
    ctx->pc = 0x270B24u;
    {
        const bool branch_taken_0x270b24 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x270B28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x270B24u;
        // 0x270b28: 0x2673001c  addiu       $s3, $s3, 0x1C (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 28));
        ctx->in_delay_slot = false;
        if (branch_taken_0x270b24) {
            ctx->pc = 0x270ABCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_270abc;
        }
    }
    ctx->pc = 0x270B2Cu;
    // 0x270b2c: 0x0  nop
    ctx->pc = 0x270b2cu;
    // NOP
label_270b30:
    // 0x270b30: 0x82220006  lb          $v0, 0x6($s1)
    ctx->pc = 0x270b30u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 17), 6)));
    // 0x270b34: 0x18400030  blez        $v0, . + 4 + (0x30 << 2)
    ctx->pc = 0x270B34u;
    {
        const bool branch_taken_0x270b34 = (GPR_S64(ctx, 2) <= 0);
        if (branch_taken_0x270b34) {
            ctx->pc = 0x270BF8u;
            goto label_270bf8;
        }
    }
    ctx->pc = 0x270B3Cu;
    // 0x270b3c: 0x2082a  slt         $at, $zero, $v0
    ctx->pc = 0x270b3cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x270b40: 0x10200025  beqz        $at, . + 4 + (0x25 << 2)
    ctx->pc = 0x270B40u;
    {
        const bool branch_taken_0x270b40 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x270B44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x270B40u;
        // 0x270b44: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x270b40) {
            ctx->pc = 0x270BD8u;
            goto label_270bd8;
        }
    }
    ctx->pc = 0x270B48u;
    // 0x270b48: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x270b48u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_270b4c:
    // 0x270b4c: 0x8e22001c  lw          $v0, 0x1C($s1)
    ctx->pc = 0x270b4cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 28)));
    // 0x270b50: 0x531021  addu        $v0, $v0, $s3
    ctx->pc = 0x270b50u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 19)));
    // 0x270b54: 0x8c460004  lw          $a2, 0x4($v0)
    ctx->pc = 0x270b54u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x270b58: 0x10c00019  beqz        $a2, . + 4 + (0x19 << 2)
    ctx->pc = 0x270B58u;
    {
        const bool branch_taken_0x270b58 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x270b58) {
            ctx->pc = 0x270BC0u;
            goto label_270bc0;
        }
    }
    ctx->pc = 0x270B60u;
    // 0x270b60: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x270b60u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x270b64: 0xc05dd2c  jal         func_1774B0
    ctx->pc = 0x270B64u;
    SET_GPR_U32(ctx, 31, 0x270B6Cu);
    ctx->pc = 0x270B68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x270B64u;
    // 0x270b68: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1774B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1774B0u, 0x270B64u, 0x270B6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x270B6Cu;
label_270b6c:
    // 0x270b6c: 0x8e02001c  lw          $v0, 0x1C($s0)
    ctx->pc = 0x270b6cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
    // 0x270b70: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x270b70u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x270b74: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x270b74u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x270b78: 0x531021  addu        $v0, $v0, $s3
    ctx->pc = 0x270b78u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 19)));
    // 0x270b7c: 0xac430000  sw          $v1, 0x0($v0)
    ctx->pc = 0x270b7cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 3));
    // 0x270b80: 0x8e23001c  lw          $v1, 0x1C($s1)
    ctx->pc = 0x270b80u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 28)));
    // 0x270b84: 0x8e02001c  lw          $v0, 0x1C($s0)
    ctx->pc = 0x270b84u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
    // 0x270b88: 0x731821  addu        $v1, $v1, $s3
    ctx->pc = 0x270b88u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 19)));
    // 0x270b8c: 0x9063000d  lbu         $v1, 0xD($v1)
    ctx->pc = 0x270b8cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 13)));
    // 0x270b90: 0x531021  addu        $v0, $v0, $s3
    ctx->pc = 0x270b90u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 19)));
    // 0x270b94: 0xa043000d  sb          $v1, 0xD($v0)
    ctx->pc = 0x270b94u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 13), (uint8_t)GPR_U32(ctx, 3));
    // 0x270b98: 0x8e22001c  lw          $v0, 0x1C($s1)
    ctx->pc = 0x270b98u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 28)));
    // 0x270b9c: 0x531021  addu        $v0, $v0, $s3
    ctx->pc = 0x270b9cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 19)));
    // 0x270ba0: 0x9046000c  lbu         $a2, 0xC($v0)
    ctx->pc = 0x270ba0u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x270ba4: 0xc05dd08  jal         func_177420
    ctx->pc = 0x270BA4u;
    SET_GPR_U32(ctx, 31, 0x270BACu);
    ctx->pc = 0x270BA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x270BA4u;
    // 0x270ba8: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x177420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x177420u, 0x270BA4u, 0x270BACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x270BACu;
label_270bac:
    // 0x270bac: 0x3c060036  lui         $a2, 0x36
    ctx->pc = 0x270bacu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)54 << 16));
    // 0x270bb0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x270bb0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x270bb4: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x270bb4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x270bb8: 0xc05dd10  jal         func_177440
    ctx->pc = 0x270BB8u;
    SET_GPR_U32(ctx, 31, 0x270BC0u);
    ctx->pc = 0x270BBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x270BB8u;
    // 0x270bbc: 0x24c68250  addiu       $a2, $a2, -0x7DB0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294935120));
    ctx->in_delay_slot = false;
    ctx->pc = 0x177440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x177440u, 0x270BB8u, 0x270BC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x270BC0u;
label_270bc0:
    // 0x270bc0: 0x82220006  lb          $v0, 0x6($s1)
    ctx->pc = 0x270bc0u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 17), 6)));
    // 0x270bc4: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x270bc4u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x270bc8: 0x242102a  slt         $v0, $s2, $v0
    ctx->pc = 0x270bc8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x270bcc: 0x1440ffdf  bnez        $v0, . + 4 + (-0x21 << 2)
    ctx->pc = 0x270BCCu;
    {
        const bool branch_taken_0x270bcc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x270BD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x270BCCu;
        // 0x270bd0: 0x26730014  addiu       $s3, $s3, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x270bcc) {
            ctx->pc = 0x270B4Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_270b4c;
        }
    }
    ctx->pc = 0x270BD4u;
    // 0x270bd4: 0x0  nop
    ctx->pc = 0x270bd4u;
    // NOP
label_270bd8:
    // 0x270bd8: 0x7a250090  lq          $a1, 0x90($s1)
    ctx->pc = 0x270bd8u;
    SET_GPR_VEC(ctx, 5, READ128(ADD32(GPR_U32(ctx, 17), 144)));
    // 0x270bdc: 0x7a2400a0  lq          $a0, 0xA0($s1)
    ctx->pc = 0x270bdcu;
    SET_GPR_VEC(ctx, 4, READ128(ADD32(GPR_U32(ctx, 17), 160)));
    // 0x270be0: 0x7a2300b0  lq          $v1, 0xB0($s1)
    ctx->pc = 0x270be0u;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 17), 176)));
    // 0x270be4: 0x7a2200c0  lq          $v0, 0xC0($s1)
    ctx->pc = 0x270be4u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 17), 192)));
    // 0x270be8: 0x7e050090  sq          $a1, 0x90($s0)
    ctx->pc = 0x270be8u;
    WRITE128(ADD32(GPR_U32(ctx, 16), 144), GPR_VEC(ctx, 5));
    // 0x270bec: 0x7e0400a0  sq          $a0, 0xA0($s0)
    ctx->pc = 0x270becu;
    WRITE128(ADD32(GPR_U32(ctx, 16), 160), GPR_VEC(ctx, 4));
    // 0x270bf0: 0x7e0300b0  sq          $v1, 0xB0($s0)
    ctx->pc = 0x270bf0u;
    WRITE128(ADD32(GPR_U32(ctx, 16), 176), GPR_VEC(ctx, 3));
    // 0x270bf4: 0x7e0200c0  sq          $v0, 0xC0($s0)
    ctx->pc = 0x270bf4u;
    WRITE128(ADD32(GPR_U32(ctx, 16), 192), GPR_VEC(ctx, 2));
label_270bf8:
    // 0x270bf8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x270bf8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x270bfc: 0xc05d944  jal         func_176510
    ctx->pc = 0x270BFCu;
    SET_GPR_U32(ctx, 31, 0x270C04u);
    ctx->pc = 0x270C00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x270BFCu;
    // 0x270c00: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x176510u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x176510u, 0x270BFCu, 0x270C04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x270C04u;
label_270c04:
    // 0x270c04: 0xa2000000  sb          $zero, 0x0($s0)
    ctx->pc = 0x270c04u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x270c08: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x270C08u;
    {
        const bool branch_taken_0x270c08 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x270C0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x270C08u;
        // 0x270c0c: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x270c08) {
            ctx->pc = 0x270C20u;
            goto label_270c20;
        }
    }
    ctx->pc = 0x270C10u;
label_270c10:
    // 0x270c10: 0x1080ff40  beqz        $a0, . + 4 + (-0xC0 << 2)
    ctx->pc = 0x270C10u;
    {
        const bool branch_taken_0x270c10 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x270c10) {
            ctx->pc = 0x270914u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_270914;
        }
    }
    ctx->pc = 0x270C18u;
    // 0x270c18: 0x1000ff35  b           . + 4 + (-0xCB << 2)
    ctx->pc = 0x270C18u;
    {
        const bool branch_taken_0x270c18 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x270C1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x270C18u;
        // 0x270c1c: 0x3c048000  lui         $a0, 0x8000 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)32768 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x270c18) {
            ctx->pc = 0x2708F0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2708f0;
        }
    }
    ctx->pc = 0x270C20u;
label_270c20:
    // 0x270c20: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x270c20u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x270c24: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x270c24u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x270c28: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x270c28u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x270c2c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x270c2cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x270c30: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x270c30u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x270c34: 0x3e00008  jr          $ra
    ctx->pc = 0x270C34u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x270C38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x270C34u;
        // 0x270c38: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x270C34u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x270C3Cu;
    // 0x270c3c: 0x0  nop
    ctx->pc = 0x270c3cu;
    // NOP
    ctx->pc = 0x270c40u;
}
