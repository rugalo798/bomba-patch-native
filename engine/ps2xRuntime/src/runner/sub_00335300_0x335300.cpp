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

// Function: sub_00335300
// Address: 0x335300 - 0x335610
void sub_00335300_0x335300(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00335300_0x335300");
#endif

    switch (ctx->pc) {
        case 0x335330u: goto label_335330;
        case 0x335340u: goto label_335340;
        case 0x335350u: goto label_335350;
        case 0x33537cu: goto label_33537c;
        case 0x335394u: goto label_335394;
        case 0x3353a4u: goto label_3353a4;
        case 0x3353b8u: goto label_3353b8;
        case 0x3353c0u: goto label_3353c0;
        case 0x3353d4u: goto label_3353d4;
        case 0x3353e8u: goto label_3353e8;
        case 0x3353f8u: goto label_3353f8;
        case 0x335400u: goto label_335400;
        case 0x335418u: goto label_335418;
        case 0x335440u: goto label_335440;
        case 0x335450u: goto label_335450;
        case 0x335468u: goto label_335468;
        case 0x335480u: goto label_335480;
        case 0x335494u: goto label_335494;
        case 0x3354a4u: goto label_3354a4;
        case 0x3354b4u: goto label_3354b4;
        case 0x3354c4u: goto label_3354c4;
        case 0x3354dcu: goto label_3354dc;
        case 0x3354ecu: goto label_3354ec;
        case 0x335500u: goto label_335500;
        case 0x335514u: goto label_335514;
        case 0x335528u: goto label_335528;
        case 0x33553cu: goto label_33553c;
        case 0x335550u: goto label_335550;
        case 0x335564u: goto label_335564;
        case 0x335578u: goto label_335578;
        case 0x33558cu: goto label_33558c;
        case 0x3355a0u: goto label_3355a0;
        case 0x3355bcu: goto label_3355bc;
        case 0x3355d8u: goto label_3355d8;
        default: break;
    }

    ctx->pc = 0x335300u;

    // 0x335300: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x335300u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x335304: 0xffbf0070  sd          $ra, 0x70($sp)
    ctx->pc = 0x335304u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 31));
    // 0x335308: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x335308u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x33530c: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x33530cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x335310: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x335310u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x335314: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x335314u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x335318: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x335318u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x33531c: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x33531cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x335320: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x335320u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x335324: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x335324u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x335328: 0xc0bd960  jal         func_2F6580
    ctx->pc = 0x335328u;
    SET_GPR_U32(ctx, 31, 0x335330u);
    ctx->pc = 0x33532Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x335328u;
    // 0x33532c: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F6580u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F6580u, 0x335328u, 0x335330u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x335330u;
label_335330:
    // 0x335330: 0x92850003  lbu         $a1, 0x3($s4)
    ctx->pc = 0x335330u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 3)));
    // 0x335334: 0x92860004  lbu         $a2, 0x4($s4)
    ctx->pc = 0x335334u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 4)));
    // 0x335338: 0xc0bd980  jal         func_2F6600
    ctx->pc = 0x335338u;
    SET_GPR_U32(ctx, 31, 0x335340u);
    ctx->pc = 0x33533Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x335338u;
    // 0x33533c: 0x27a4008f  addiu       $a0, $sp, 0x8F (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 143));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F6600u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F6600u, 0x335338u, 0x335340u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x335340u;
label_335340:
    // 0x335340: 0x92850003  lbu         $a1, 0x3($s4)
    ctx->pc = 0x335340u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 3)));
    // 0x335344: 0x92860005  lbu         $a2, 0x5($s4)
    ctx->pc = 0x335344u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 5)));
    // 0x335348: 0xc0bd980  jal         func_2F6600
    ctx->pc = 0x335348u;
    SET_GPR_U32(ctx, 31, 0x335350u);
    ctx->pc = 0x33534Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x335348u;
    // 0x33534c: 0x27a4008e  addiu       $a0, $sp, 0x8E (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 142));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F6600u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F6600u, 0x335348u, 0x335350u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x335350u;
label_335350:
    // 0x335350: 0x93a6008f  lbu         $a2, 0x8F($sp)
    ctx->pc = 0x335350u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 143)));
    // 0x335354: 0x93a3008e  lbu         $v1, 0x8E($sp)
    ctx->pc = 0x335354u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 142)));
    // 0x335358: 0x8e82000c  lw          $v0, 0xC($s4)
    ctx->pc = 0x335358u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 12)));
    // 0x33535c: 0x92840003  lbu         $a0, 0x3($s4)
    ctx->pc = 0x33535cu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 3)));
    // 0x335360: 0x92850005  lbu         $a1, 0x5($s4)
    ctx->pc = 0x335360u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 5)));
    // 0x335364: 0x28c60003  slti        $a2, $a2, 0x3
    ctx->pc = 0x335364u;
    SET_GPR_U64(ctx, 6, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x335368: 0x28630003  slti        $v1, $v1, 0x3
    ctx->pc = 0x335368u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x33536c: 0x38d60001  xori        $s6, $a2, 0x1
    ctx->pc = 0x33536cu;
    SET_GPR_U64(ctx, 22, GPR_U64(ctx, 6) ^ (uint64_t)(uint16_t)1);
    // 0x335370: 0x38730001  xori        $s3, $v1, 0x1
    ctx->pc = 0x335370u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 3) ^ (uint64_t)(uint16_t)1);
    // 0x335374: 0xc0bd96c  jal         func_2F65B0
    ctx->pc = 0x335374u;
    SET_GPR_U32(ctx, 31, 0x33537Cu);
    ctx->pc = 0x335378u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x335374u;
    // 0x335378: 0x30510010  andi        $s1, $v0, 0x10 (Delay Slot)
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)16);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F65B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F65B0u, 0x335374u, 0x33537Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33537Cu;
label_33537c:
    // 0x33537c: 0x92850003  lbu         $a1, 0x3($s4)
    ctx->pc = 0x33537cu;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 3)));
    // 0x335380: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x335380u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x335384: 0x92860005  lbu         $a2, 0x5($s4)
    ctx->pc = 0x335384u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 5)));
    // 0x335388: 0x8e900010  lw          $s0, 0x10($s4)
    ctx->pc = 0x335388u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 16)));
    // 0x33538c: 0xc0bcaec  jal         func_2F2BB0
    ctx->pc = 0x33538Cu;
    SET_GPR_U32(ctx, 31, 0x335394u);
    ctx->pc = 0x335390u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33538Cu;
    // 0x335390: 0x27a4008c  addiu       $a0, $sp, 0x8C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 140));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F2BB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F2BB0u, 0x33538Cu, 0x335394u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x335394u;
label_335394:
    // 0x335394: 0x92850003  lbu         $a1, 0x3($s4)
    ctx->pc = 0x335394u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 3)));
    // 0x335398: 0x92860005  lbu         $a2, 0x5($s4)
    ctx->pc = 0x335398u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 5)));
    // 0x33539c: 0xc0bcac8  jal         func_2F2B20
    ctx->pc = 0x33539Cu;
    SET_GPR_U32(ctx, 31, 0x3353A4u);
    ctx->pc = 0x3353A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33539Cu;
    // 0x3353a0: 0x27a4008a  addiu       $a0, $sp, 0x8A (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 138));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F2B20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F2B20u, 0x33539Cu, 0x3353A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3353A4u;
label_3353a4:
    // 0x3353a4: 0x8e82000c  lw          $v0, 0xC($s4)
    ctx->pc = 0x3353a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 12)));
    // 0x3353a8: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x3353a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3353ac: 0x24050020  addiu       $a1, $zero, 0x20
    ctx->pc = 0x3353acu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x3353b0: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x3353B0u;
    SET_GPR_U32(ctx, 31, 0x3353B8u);
    ctx->pc = 0x3353B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3353B0u;
    // 0x3353b4: 0x30460020  andi        $a2, $v0, 0x20 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)32);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x3353B0u, 0x3353B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3353B8u;
label_3353b8:
    // 0x3353b8: 0xc0bcc84  jal         func_2F3210
    ctx->pc = 0x3353B8u;
    SET_GPR_U32(ctx, 31, 0x3353C0u);
    ctx->pc = 0x2F3210u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F3210u, 0x3353B8u, 0x3353C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3353C0u;
label_3353c0:
    // 0x3353c0: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x3353c0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x3353c4: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x3353c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3353c8: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x3353c8u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x3353cc: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x3353CCu;
    SET_GPR_U32(ctx, 31, 0x3353D4u);
    ctx->pc = 0x3353D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3353CCu;
    // 0x3353d0: 0x24050040  addiu       $a1, $zero, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x3353CCu, 0x3353D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3353D4u;
label_3353d4:
    // 0x3353d4: 0x11102b  sltu        $v0, $zero, $s1
    ctx->pc = 0x3353d4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 17)) ? 1 : 0);
    // 0x3353d8: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x3353d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3353dc: 0x38460001  xori        $a2, $v0, 0x1
    ctx->pc = 0x3353dcu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x3353e0: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x3353E0u;
    SET_GPR_U32(ctx, 31, 0x3353E8u);
    ctx->pc = 0x3353E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3353E0u;
    // 0x3353e4: 0x24050021  addiu       $a1, $zero, 0x21 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 33));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x3353E0u, 0x3353E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3353E8u;
label_3353e8:
    // 0x3353e8: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x3353e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3353ec: 0x24050022  addiu       $a1, $zero, 0x22
    ctx->pc = 0x3353ecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 34));
    // 0x3353f0: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x3353F0u;
    SET_GPR_U32(ctx, 31, 0x3353F8u);
    ctx->pc = 0x3353F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3353F0u;
    // 0x3353f4: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x3353F0u, 0x3353F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3353F8u;
label_3353f8:
    // 0x3353f8: 0xc0bced8  jal         func_2F3B60
    ctx->pc = 0x3353F8u;
    SET_GPR_U32(ctx, 31, 0x335400u);
    ctx->pc = 0x2F3B60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F3B60u, 0x3353F8u, 0x335400u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x335400u;
label_335400:
    // 0x335400: 0x2302b  sltu        $a2, $zero, $v0
    ctx->pc = 0x335400u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x335404: 0x10c00005  beqz        $a2, . + 4 + (0x5 << 2)
    ctx->pc = 0x335404u;
    {
        const bool branch_taken_0x335404 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x335404) {
            ctx->pc = 0x33541Cu;
            goto label_33541c;
        }
    }
    ctx->pc = 0x33540Cu;
    // 0x33540c: 0x92850004  lbu         $a1, 0x4($s4)
    ctx->pc = 0x33540cu;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 4)));
    // 0x335410: 0xc0bd96c  jal         func_2F65B0
    ctx->pc = 0x335410u;
    SET_GPR_U32(ctx, 31, 0x335418u);
    ctx->pc = 0x335414u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x335410u;
    // 0x335414: 0x92840003  lbu         $a0, 0x3($s4) (Delay Slot)
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 3)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F65B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F65B0u, 0x335410u, 0x335418u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x335418u;
label_335418:
    // 0x335418: 0x2302b  sltu        $a2, $zero, $v0
    ctx->pc = 0x335418u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_33541c:
    // 0x33541c: 0x10c00005  beqz        $a2, . + 4 + (0x5 << 2)
    ctx->pc = 0x33541Cu;
    {
        const bool branch_taken_0x33541c = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x33541c) {
            ctx->pc = 0x335434u;
            goto label_335434;
        }
    }
    ctx->pc = 0x335424u;
    // 0x335424: 0x13302b  sltu        $a2, $zero, $s3
    ctx->pc = 0x335424u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 19)) ? 1 : 0);
    // 0x335428: 0x14c00002  bnez        $a2, . + 4 + (0x2 << 2)
    ctx->pc = 0x335428u;
    {
        const bool branch_taken_0x335428 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        if (branch_taken_0x335428) {
            ctx->pc = 0x335434u;
            goto label_335434;
        }
    }
    ctx->pc = 0x335430u;
    // 0x335430: 0x11302b  sltu        $a2, $zero, $s1
    ctx->pc = 0x335430u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 17)) ? 1 : 0);
label_335434:
    // 0x335434: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x335434u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x335438: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x335438u;
    SET_GPR_U32(ctx, 31, 0x335440u);
    ctx->pc = 0x33543Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x335438u;
    // 0x33543c: 0x24050033  addiu       $a1, $zero, 0x33 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 51));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x335438u, 0x335440u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x335440u;
label_335440:
    // 0x335440: 0x87a6008c  lh          $a2, 0x8C($sp)
    ctx->pc = 0x335440u;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 140)));
    // 0x335444: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x335444u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x335448: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x335448u;
    SET_GPR_U32(ctx, 31, 0x335450u);
    ctx->pc = 0x33544Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x335448u;
    // 0x33544c: 0x24050036  addiu       $a1, $zero, 0x36 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 54));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x335448u, 0x335450u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x335450u;
label_335450:
    // 0x335450: 0x87a2008c  lh          $v0, 0x8C($sp)
    ctx->pc = 0x335450u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 140)));
    // 0x335454: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x335454u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x335458: 0x24050038  addiu       $a1, $zero, 0x38
    ctx->pc = 0x335458u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 56));
    // 0x33545c: 0x28420004  slti        $v0, $v0, 0x4
    ctx->pc = 0x33545cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x335460: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x335460u;
    SET_GPR_U32(ctx, 31, 0x335468u);
    ctx->pc = 0x335464u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x335460u;
    // 0x335464: 0x38460001  xori        $a2, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x335460u, 0x335468u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x335468u;
label_335468:
    // 0x335468: 0x87a2008c  lh          $v0, 0x8C($sp)
    ctx->pc = 0x335468u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 140)));
    // 0x33546c: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x33546cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x335470: 0x24050037  addiu       $a1, $zero, 0x37
    ctx->pc = 0x335470u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 55));
    // 0x335474: 0x38420003  xori        $v0, $v0, 0x3
    ctx->pc = 0x335474u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)3);
    // 0x335478: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x335478u;
    SET_GPR_U32(ctx, 31, 0x335480u);
    ctx->pc = 0x33547Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x335478u;
    // 0x33547c: 0x2c460001  sltiu       $a2, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x335478u, 0x335480u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x335480u;
label_335480:
    // 0x335480: 0x87a2008c  lh          $v0, 0x8C($sp)
    ctx->pc = 0x335480u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 140)));
    // 0x335484: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x335484u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x335488: 0x24050039  addiu       $a1, $zero, 0x39
    ctx->pc = 0x335488u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 57));
    // 0x33548c: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x33548Cu;
    SET_GPR_U32(ctx, 31, 0x335494u);
    ctx->pc = 0x335490u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33548Cu;
    // 0x335490: 0x28460003  slti        $a2, $v0, 0x3 (Delay Slot)
    SET_GPR_U64(ctx, 6, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)3) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x33548Cu, 0x335494u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x335494u;
label_335494:
    // 0x335494: 0x87a6008a  lh          $a2, 0x8A($sp)
    ctx->pc = 0x335494u;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 138)));
    // 0x335498: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x335498u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x33549c: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x33549Cu;
    SET_GPR_U32(ctx, 31, 0x3354A4u);
    ctx->pc = 0x3354A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33549Cu;
    // 0x3354a0: 0x2405003a  addiu       $a1, $zero, 0x3A (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 58));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x33549Cu, 0x3354A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3354A4u;
label_3354a4:
    // 0x3354a4: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x3354a4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3354a8: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x3354a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3354ac: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x3354ACu;
    SET_GPR_U32(ctx, 31, 0x3354B4u);
    ctx->pc = 0x3354B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3354ACu;
    // 0x3354b0: 0x2405003b  addiu       $a1, $zero, 0x3B (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 59));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x3354ACu, 0x3354B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3354B4u;
label_3354b4:
    // 0x3354b4: 0x2c0302d  daddu       $a2, $s6, $zero
    ctx->pc = 0x3354b4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3354b8: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x3354b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3354bc: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x3354BCu;
    SET_GPR_U32(ctx, 31, 0x3354C4u);
    ctx->pc = 0x3354C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3354BCu;
    // 0x3354c0: 0x2405003d  addiu       $a1, $zero, 0x3D (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 61));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x3354BCu, 0x3354C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3354C4u;
label_3354c4:
    // 0x3354c4: 0x3c021ff0  lui         $v0, 0x1FF0
    ctx->pc = 0x3354c4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)8176 << 16));
    // 0x3354c8: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x3354c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3354cc: 0x2029824  and         $s3, $s0, $v0
    ctx->pc = 0x3354ccu;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 16) & GPR_U64(ctx, 2));
    // 0x3354d0: 0x24050026  addiu       $a1, $zero, 0x26
    ctx->pc = 0x3354d0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 38));
    // 0x3354d4: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x3354D4u;
    SET_GPR_U32(ctx, 31, 0x3354DCu);
    ctx->pc = 0x3354D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3354D4u;
    // 0x3354d8: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x3354D4u, 0x3354DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3354DCu;
label_3354dc:
    // 0x3354dc: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x3354dcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3354e0: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x3354e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3354e4: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x3354E4u;
    SET_GPR_U32(ctx, 31, 0x3354ECu);
    ctx->pc = 0x3354E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3354E4u;
    // 0x3354e8: 0x24050028  addiu       $a1, $zero, 0x28 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x3354E4u, 0x3354ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3354ECu;
label_3354ec:
    // 0x3354ec: 0x3c020010  lui         $v0, 0x10
    ctx->pc = 0x3354ecu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16 << 16));
    // 0x3354f0: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x3354f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3354f4: 0x2023024  and         $a2, $s0, $v0
    ctx->pc = 0x3354f4u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 16) & GPR_U64(ctx, 2));
    // 0x3354f8: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x3354F8u;
    SET_GPR_U32(ctx, 31, 0x335500u);
    ctx->pc = 0x3354FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3354F8u;
    // 0x3354fc: 0x24050029  addiu       $a1, $zero, 0x29 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 41));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x3354F8u, 0x335500u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x335500u;
label_335500:
    // 0x335500: 0x3c020020  lui         $v0, 0x20
    ctx->pc = 0x335500u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32 << 16));
    // 0x335504: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x335504u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x335508: 0x2023024  and         $a2, $s0, $v0
    ctx->pc = 0x335508u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 16) & GPR_U64(ctx, 2));
    // 0x33550c: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x33550Cu;
    SET_GPR_U32(ctx, 31, 0x335514u);
    ctx->pc = 0x335510u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33550Cu;
    // 0x335510: 0x2405002a  addiu       $a1, $zero, 0x2A (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 42));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x33550Cu, 0x335514u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x335514u;
label_335514:
    // 0x335514: 0x3c020040  lui         $v0, 0x40
    ctx->pc = 0x335514u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)64 << 16));
    // 0x335518: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x335518u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x33551c: 0x2023024  and         $a2, $s0, $v0
    ctx->pc = 0x33551cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 16) & GPR_U64(ctx, 2));
    // 0x335520: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x335520u;
    SET_GPR_U32(ctx, 31, 0x335528u);
    ctx->pc = 0x335524u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x335520u;
    // 0x335524: 0x2405002b  addiu       $a1, $zero, 0x2B (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 43));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x335520u, 0x335528u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x335528u;
label_335528:
    // 0x335528: 0x3c020080  lui         $v0, 0x80
    ctx->pc = 0x335528u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)128 << 16));
    // 0x33552c: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x33552cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x335530: 0x2023024  and         $a2, $s0, $v0
    ctx->pc = 0x335530u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 16) & GPR_U64(ctx, 2));
    // 0x335534: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x335534u;
    SET_GPR_U32(ctx, 31, 0x33553Cu);
    ctx->pc = 0x335538u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x335534u;
    // 0x335538: 0x2405002c  addiu       $a1, $zero, 0x2C (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x335534u, 0x33553Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33553Cu;
label_33553c:
    // 0x33553c: 0x3c020100  lui         $v0, 0x100
    ctx->pc = 0x33553cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)256 << 16));
    // 0x335540: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x335540u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x335544: 0x2023024  and         $a2, $s0, $v0
    ctx->pc = 0x335544u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 16) & GPR_U64(ctx, 2));
    // 0x335548: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x335548u;
    SET_GPR_U32(ctx, 31, 0x335550u);
    ctx->pc = 0x33554Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x335548u;
    // 0x33554c: 0x2405002d  addiu       $a1, $zero, 0x2D (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 45));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x335548u, 0x335550u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x335550u;
label_335550:
    // 0x335550: 0x3c020200  lui         $v0, 0x200
    ctx->pc = 0x335550u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)512 << 16));
    // 0x335554: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x335554u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x335558: 0x2023024  and         $a2, $s0, $v0
    ctx->pc = 0x335558u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 16) & GPR_U64(ctx, 2));
    // 0x33555c: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x33555Cu;
    SET_GPR_U32(ctx, 31, 0x335564u);
    ctx->pc = 0x335560u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33555Cu;
    // 0x335560: 0x2405002e  addiu       $a1, $zero, 0x2E (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 46));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x33555Cu, 0x335564u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x335564u;
label_335564:
    // 0x335564: 0x3c020400  lui         $v0, 0x400
    ctx->pc = 0x335564u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1024 << 16));
    // 0x335568: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x335568u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x33556c: 0x2023024  and         $a2, $s0, $v0
    ctx->pc = 0x33556cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 16) & GPR_U64(ctx, 2));
    // 0x335570: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x335570u;
    SET_GPR_U32(ctx, 31, 0x335578u);
    ctx->pc = 0x335574u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x335570u;
    // 0x335574: 0x2405002f  addiu       $a1, $zero, 0x2F (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 47));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x335570u, 0x335578u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x335578u;
label_335578:
    // 0x335578: 0x3c020800  lui         $v0, 0x800
    ctx->pc = 0x335578u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)2048 << 16));
    // 0x33557c: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x33557cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x335580: 0x2023024  and         $a2, $s0, $v0
    ctx->pc = 0x335580u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 16) & GPR_U64(ctx, 2));
    // 0x335584: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x335584u;
    SET_GPR_U32(ctx, 31, 0x33558Cu);
    ctx->pc = 0x335588u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x335584u;
    // 0x335588: 0x24050030  addiu       $a1, $zero, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x335584u, 0x33558Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33558Cu;
label_33558c:
    // 0x33558c: 0x3c021000  lui         $v0, 0x1000
    ctx->pc = 0x33558cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4096 << 16));
    // 0x335590: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x335590u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x335594: 0x2023024  and         $a2, $s0, $v0
    ctx->pc = 0x335594u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 16) & GPR_U64(ctx, 2));
    // 0x335598: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x335598u;
    SET_GPR_U32(ctx, 31, 0x3355A0u);
    ctx->pc = 0x33559Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x335598u;
    // 0x33559c: 0x24050031  addiu       $a1, $zero, 0x31 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 49));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x335598u, 0x3355A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3355A0u;
label_3355a0:
    // 0x3355a0: 0x12302b  sltu        $a2, $zero, $s2
    ctx->pc = 0x3355a0u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 18)) ? 1 : 0);
    // 0x3355a4: 0x10c00002  beqz        $a2, . + 4 + (0x2 << 2)
    ctx->pc = 0x3355A4u;
    {
        const bool branch_taken_0x3355a4 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x3355a4) {
            ctx->pc = 0x3355B0u;
            goto label_3355b0;
        }
    }
    ctx->pc = 0x3355ACu;
    // 0x3355ac: 0x11302b  sltu        $a2, $zero, $s1
    ctx->pc = 0x3355acu;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 17)) ? 1 : 0);
label_3355b0:
    // 0x3355b0: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x3355b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3355b4: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x3355B4u;
    SET_GPR_U32(ctx, 31, 0x3355BCu);
    ctx->pc = 0x3355B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3355B4u;
    // 0x3355b8: 0x2405003e  addiu       $a1, $zero, 0x3E (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 62));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x3355B4u, 0x3355BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3355BCu;
label_3355bc:
    // 0x3355bc: 0x12302b  sltu        $a2, $zero, $s2
    ctx->pc = 0x3355bcu;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 18)) ? 1 : 0);
    // 0x3355c0: 0x10c00002  beqz        $a2, . + 4 + (0x2 << 2)
    ctx->pc = 0x3355C0u;
    {
        const bool branch_taken_0x3355c0 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x3355c0) {
            ctx->pc = 0x3355CCu;
            goto label_3355cc;
        }
    }
    ctx->pc = 0x3355C8u;
    // 0x3355c8: 0x11302b  sltu        $a2, $zero, $s1
    ctx->pc = 0x3355c8u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 17)) ? 1 : 0);
label_3355cc:
    // 0x3355cc: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x3355ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3355d0: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x3355D0u;
    SET_GPR_U32(ctx, 31, 0x3355D8u);
    ctx->pc = 0x3355D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3355D0u;
    // 0x3355d4: 0x2405003f  addiu       $a1, $zero, 0x3F (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 63));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x3355D0u, 0x3355D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3355D8u;
label_3355d8:
    // 0x3355d8: 0xdfbf0070  ld          $ra, 0x70($sp)
    ctx->pc = 0x3355d8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x3355dc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x3355dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x3355e0: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x3355e0u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x3355e4: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x3355e4u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x3355e8: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x3355e8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x3355ec: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x3355ecu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x3355f0: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x3355f0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3355f4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3355f4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3355f8: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x3355f8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3355fc: 0x3e00008  jr          $ra
    ctx->pc = 0x3355FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x335600u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3355FCu;
        // 0x335600: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3355FCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x335604u;
    // 0x335604: 0x0  nop
    ctx->pc = 0x335604u;
    // NOP
    // 0x335608: 0x0  nop
    ctx->pc = 0x335608u;
    // NOP
    // 0x33560c: 0x0  nop
    ctx->pc = 0x33560cu;
    // NOP
    ctx->pc = 0x335610u;
}
