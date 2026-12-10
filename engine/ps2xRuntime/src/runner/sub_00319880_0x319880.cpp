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

// Function: sub_00319880
// Address: 0x319880 - 0x3199e0
void sub_00319880_0x319880(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00319880_0x319880");
#endif

    switch (ctx->pc) {
        case 0x3198d0u: goto label_3198d0;
        case 0x3198e8u: goto label_3198e8;
        case 0x319900u: goto label_319900;
        case 0x319920u: goto label_319920;
        case 0x319930u: goto label_319930;
        case 0x31994cu: goto label_31994c;
        case 0x319960u: goto label_319960;
        case 0x319968u: goto label_319968;
        case 0x319978u: goto label_319978;
        case 0x319990u: goto label_319990;
        case 0x3199a0u: goto label_3199a0;
        case 0x3199acu: goto label_3199ac;
        case 0x3199b4u: goto label_3199b4;
        case 0x3199bcu: goto label_3199bc;
        case 0x3199c8u: goto label_3199c8;
        default: break;
    }

    ctx->pc = 0x319880u;

    // 0x319880: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x319880u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x319884: 0x3c02005d  lui         $v0, 0x5D
    ctx->pc = 0x319884u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)93 << 16));
    // 0x319888: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x319888u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x31988c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x31988cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x319890: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x319890u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x319894: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x319894u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x319898: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x319898u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x31989c: 0x8cb1003c  lw          $s1, 0x3C($a1)
    ctx->pc = 0x31989cu;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 60)));
    // 0x3198a0: 0x8c50cc80  lw          $s0, -0x3380($v0)
    ctx->pc = 0x3198a0u;
    SET_GPR_S32(ctx, 16, (int32_t)FAST_READ32(0x5CCC80u));
    // 0x3198a4: 0x9226003a  lbu         $a2, 0x3A($s1)
    ctx->pc = 0x3198a4u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 58)));
    // 0x3198a8: 0x2405004c  addiu       $a1, $zero, 0x4C
    ctx->pc = 0x3198a8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 76));
    // 0x3198ac: 0x38c30002  xori        $v1, $a2, 0x2
    ctx->pc = 0x3198acu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 6) ^ (uint64_t)(uint16_t)2);
    // 0x3198b0: 0x38c20003  xori        $v0, $a2, 0x3
    ctx->pc = 0x3198b0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 6) ^ (uint64_t)(uint16_t)3);
    // 0x3198b4: 0x2c630001  sltiu       $v1, $v1, 0x1
    ctx->pc = 0x3198b4u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x3198b8: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x3198b8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x3198bc: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x3198bcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x3198c0: 0x38c20004  xori        $v0, $a2, 0x4
    ctx->pc = 0x3198c0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 6) ^ (uint64_t)(uint16_t)4);
    // 0x3198c4: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x3198c4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x3198c8: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x3198C8u;
    SET_GPR_U32(ctx, 31, 0x3198D0u);
    ctx->pc = 0x3198CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3198C8u;
    // 0x3198cc: 0x433025  or          $a2, $v0, $v1 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x3198C8u, 0x3198D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3198D0u;
label_3198d0:
    // 0x3198d0: 0x9222003a  lbu         $v0, 0x3A($s1)
    ctx->pc = 0x3198d0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 58)));
    // 0x3198d4: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x3198d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3198d8: 0x2405004d  addiu       $a1, $zero, 0x4D
    ctx->pc = 0x3198d8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 77));
    // 0x3198dc: 0x38420002  xori        $v0, $v0, 0x2
    ctx->pc = 0x3198dcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)2);
    // 0x3198e0: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x3198E0u;
    SET_GPR_U32(ctx, 31, 0x3198E8u);
    ctx->pc = 0x3198E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3198E0u;
    // 0x3198e4: 0x2c460001  sltiu       $a2, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x3198E0u, 0x3198E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3198E8u;
label_3198e8:
    // 0x3198e8: 0x9222003a  lbu         $v0, 0x3A($s1)
    ctx->pc = 0x3198e8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 58)));
    // 0x3198ec: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x3198ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3198f0: 0x24050050  addiu       $a1, $zero, 0x50
    ctx->pc = 0x3198f0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 80));
    // 0x3198f4: 0x38420003  xori        $v0, $v0, 0x3
    ctx->pc = 0x3198f4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)3);
    // 0x3198f8: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x3198F8u;
    SET_GPR_U32(ctx, 31, 0x319900u);
    ctx->pc = 0x3198FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3198F8u;
    // 0x3198fc: 0x2c460001  sltiu       $a2, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x3198F8u, 0x319900u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x319900u;
label_319900:
    // 0x319900: 0x3a030002  xori        $v1, $s0, 0x2
    ctx->pc = 0x319900u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) ^ (uint64_t)(uint16_t)2);
    // 0x319904: 0x3a020005  xori        $v0, $s0, 0x5
    ctx->pc = 0x319904u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) ^ (uint64_t)(uint16_t)5);
    // 0x319908: 0x2c630001  sltiu       $v1, $v1, 0x1
    ctx->pc = 0x319908u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x31990c: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x31990cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x319910: 0x623025  or          $a2, $v1, $v0
    ctx->pc = 0x319910u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x319914: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x319914u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x319918: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x319918u;
    SET_GPR_U32(ctx, 31, 0x319920u);
    ctx->pc = 0x31991Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x319918u;
    // 0x31991c: 0x24050053  addiu       $a1, $zero, 0x53 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 83));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x319918u, 0x319920u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x319920u;
label_319920:
    // 0x319920: 0x9226003c  lbu         $a2, 0x3C($s1)
    ctx->pc = 0x319920u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 60)));
    // 0x319924: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x319924u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x319928: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x319928u;
    SET_GPR_U32(ctx, 31, 0x319930u);
    ctx->pc = 0x31992Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x319928u;
    // 0x31992c: 0x24050057  addiu       $a1, $zero, 0x57 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 87));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x319928u, 0x319930u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x319930u;
label_319930:
    // 0x319930: 0x3c02005d  lui         $v0, 0x5D
    ctx->pc = 0x319930u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)93 << 16));
    // 0x319934: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x319934u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x319938: 0x9042cc65  lbu         $v0, -0x339B($v0)
    ctx->pc = 0x319938u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x5CCC65u));
    // 0x31993c: 0x2405005b  addiu       $a1, $zero, 0x5B
    ctx->pc = 0x31993cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 91));
    // 0x319940: 0x38420010  xori        $v0, $v0, 0x10
    ctx->pc = 0x319940u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)16);
    // 0x319944: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x319944u;
    SET_GPR_U32(ctx, 31, 0x31994Cu);
    ctx->pc = 0x319948u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x319944u;
    // 0x319948: 0x2c460001  sltiu       $a2, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x319944u, 0x31994Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31994Cu;
label_31994c:
    // 0x31994c: 0x3a020003  xori        $v0, $s0, 0x3
    ctx->pc = 0x31994cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) ^ (uint64_t)(uint16_t)3);
    // 0x319950: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x319950u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x319954: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x319954u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x319958: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x319958u;
    SET_GPR_U32(ctx, 31, 0x319960u);
    ctx->pc = 0x31995Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x319958u;
    // 0x31995c: 0x2405005c  addiu       $a1, $zero, 0x5C (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 92));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x319958u, 0x319960u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x319960u;
label_319960:
    // 0x319960: 0xc0c9234  jal         func_3248D0
    ctx->pc = 0x319960u;
    SET_GPR_U32(ctx, 31, 0x319968u);
    ctx->pc = 0x319964u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x319960u;
    // 0x319964: 0x320400ff  andi        $a0, $s0, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x3248D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3248D0u, 0x319960u, 0x319968u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x319968u;
label_319968:
    // 0x319968: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x319968u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31996c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x31996cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x319970: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x319970u;
    SET_GPR_U32(ctx, 31, 0x319978u);
    ctx->pc = 0x319974u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x319970u;
    // 0x319974: 0x2405005f  addiu       $a1, $zero, 0x5F (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 95));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x319970u, 0x319978u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x319978u;
label_319978:
    // 0x319978: 0x9222003d  lbu         $v0, 0x3D($s1)
    ctx->pc = 0x319978u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 61)));
    // 0x31997c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x31997cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x319980: 0x24050063  addiu       $a1, $zero, 0x63
    ctx->pc = 0x319980u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 99));
    // 0x319984: 0x403026  xor         $a2, $v0, $zero
    ctx->pc = 0x319984u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) ^ GPR_U64(ctx, 0));
    // 0x319988: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x319988u;
    SET_GPR_U32(ctx, 31, 0x319990u);
    ctx->pc = 0x31998Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x319988u;
    // 0x31998c: 0x2cc60001  sltiu       $a2, $a2, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x319988u, 0x319990u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x319990u;
label_319990:
    // 0x319990: 0x9226003d  lbu         $a2, 0x3D($s1)
    ctx->pc = 0x319990u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 61)));
    // 0x319994: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x319994u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x319998: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x319998u;
    SET_GPR_U32(ctx, 31, 0x3199A0u);
    ctx->pc = 0x31999Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x319998u;
    // 0x31999c: 0x24050067  addiu       $a1, $zero, 0x67 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 103));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x319998u, 0x3199A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3199A0u;
label_3199a0:
    // 0x3199a0: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x3199a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3199a4: 0xc0be0fc  jal         func_2F83F0
    ctx->pc = 0x3199A4u;
    SET_GPR_U32(ctx, 31, 0x3199ACu);
    ctx->pc = 0x3199A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3199A4u;
    // 0x3199a8: 0x2405004c  addiu       $a1, $zero, 0x4C (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 76));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F83F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F83F0u, 0x3199A4u, 0x3199ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3199ACu;
label_3199ac:
    // 0x3199ac: 0x54400003  bnel        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x3199ACu;
    {
        const bool branch_taken_0x3199ac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x3199ac) {
            ctx->pc = 0x3199B0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3199ACu;
            // 0x3199b0: 0x9222003d  lbu         $v0, 0x3D($s1) (Delay Slot)
            SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 61)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3199BCu;
            goto label_3199bc;
        }
    }
    ctx->pc = 0x3199B4u;
label_3199b4:
    // 0x3199b4: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x3199B4u;
    {
        const bool branch_taken_0x3199b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3199B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3199B4u;
        // 0x3199b8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3199b4) {
            ctx->pc = 0x3199C8u;
            goto label_3199c8;
        }
    }
    ctx->pc = 0x3199BCu;
label_3199bc:
    // 0x3199bc: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x3199bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x3199c0: 0x1000fffc  b           . + 4 + (-0x4 << 2)
    ctx->pc = 0x3199C0u;
    {
        const bool branch_taken_0x3199c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3199C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3199C0u;
        // 0x3199c4: 0xa222003d  sb          $v0, 0x3D($s1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 17), 61), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3199c0) {
            ctx->pc = 0x3199B4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_3199b4;
        }
    }
    ctx->pc = 0x3199C8u;
label_3199c8:
    // 0x3199c8: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x3199c8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x3199cc: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x3199ccu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3199d0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3199d0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3199d4: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x3199d4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3199d8: 0x3e00008  jr          $ra
    ctx->pc = 0x3199D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3199DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3199D8u;
        // 0x3199dc: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3199D8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3199E0u;
}
