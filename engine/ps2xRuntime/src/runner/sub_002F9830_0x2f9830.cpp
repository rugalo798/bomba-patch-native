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

// Function: sub_002F9830
// Address: 0x2f9830 - 0x2f9bb0
void sub_002F9830_0x2f9830(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002F9830_0x2f9830");
#endif

    switch (ctx->pc) {
        case 0x2f9898u: goto label_2f9898;
        case 0x2f98a0u: goto label_2f98a0;
        case 0x2f98a8u: goto label_2f98a8;
        case 0x2f98b8u: goto label_2f98b8;
        case 0x2f98d0u: goto label_2f98d0;
        case 0x2f98e4u: goto label_2f98e4;
        case 0x2f98f0u: goto label_2f98f0;
        case 0x2f9900u: goto label_2f9900;
        case 0x2f9910u: goto label_2f9910;
        case 0x2f9928u: goto label_2f9928;
        case 0x2f9954u: goto label_2f9954;
        case 0x2f996cu: goto label_2f996c;
        case 0x2f9984u: goto label_2f9984;
        case 0x2f999cu: goto label_2f999c;
        case 0x2f99b4u: goto label_2f99b4;
        case 0x2f99c4u: goto label_2f99c4;
        case 0x2f99ecu: goto label_2f99ec;
        case 0x2f9a14u: goto label_2f9a14;
        case 0x2f9a2cu: goto label_2f9a2c;
        case 0x2f9a4cu: goto label_2f9a4c;
        case 0x2f9a6cu: goto label_2f9a6c;
        case 0x2f9a84u: goto label_2f9a84;
        case 0x2f9a94u: goto label_2f9a94;
        case 0x2f9accu: goto label_2f9acc;
        case 0x2f9ae0u: goto label_2f9ae0;
        case 0x2f9b00u: goto label_2f9b00;
        case 0x2f9b14u: goto label_2f9b14;
        case 0x2f9b28u: goto label_2f9b28;
        case 0x2f9b3cu: goto label_2f9b3c;
        case 0x2f9b50u: goto label_2f9b50;
        case 0x2f9b64u: goto label_2f9b64;
        case 0x2f9b74u: goto label_2f9b74;
        default: break;
    }

    ctx->pc = 0x2f9830u;

    // 0x2f9830: 0x27bdff10  addiu       $sp, $sp, -0xF0
    ctx->pc = 0x2f9830u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967056));
    // 0x2f9834: 0xffbf0090  sd          $ra, 0x90($sp)
    ctx->pc = 0x2f9834u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 31));
    // 0x2f9838: 0x7fbe0080  sq          $fp, 0x80($sp)
    ctx->pc = 0x2f9838u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 30));
    // 0x2f983c: 0x7fb70070  sq          $s7, 0x70($sp)
    ctx->pc = 0x2f983cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 23));
    // 0x2f9840: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x2f9840u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x2f9844: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x2f9844u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x2f9848: 0x100b02d  daddu       $s6, $t0, $zero
    ctx->pc = 0x2f9848u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2f984c: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x2f984cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x2f9850: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x2f9850u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2f9854: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x2f9854u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x2f9858: 0xc0a02d  daddu       $s4, $a2, $zero
    ctx->pc = 0x2f9858u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2f985c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x2f985cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x2f9860: 0xe0982d  daddu       $s3, $a3, $zero
    ctx->pc = 0x2f9860u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2f9864: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2f9864u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2f9868: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2f9868u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2f986c: 0x90820005  lbu         $v0, 0x5($a0)
    ctx->pc = 0x2f986cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 5)));
    // 0x2f9870: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x2f9870u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2f9874: 0x21840  sll         $v1, $v0, 1
    ctx->pc = 0x2f9874u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x2f9878: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x2f9878u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x2f987c: 0x2a31821  addu        $v1, $s5, $v1
    ctx->pc = 0x2f987cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 3)));
    // 0x2f9880: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x2f9880u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x2f9884: 0x84710000  lh          $s1, 0x0($v1)
    ctx->pc = 0x2f9884u;
    SET_GPR_S32(ctx, 17, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x2f9888: 0x2a21021  addu        $v0, $s5, $v0
    ctx->pc = 0x2f9888u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 2)));
    // 0x2f988c: 0x84420000  lh          $v0, 0x0($v0)
    ctx->pc = 0x2f988cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x2f9890: 0xc0bcd14  jal         func_2F3450
    ctx->pc = 0x2F9890u;
    SET_GPR_U32(ctx, 31, 0x2F9898u);
    ctx->pc = 0x2F9894u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F9890u;
    // 0x2f9894: 0x7fa200c0  sq          $v0, 0xC0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F3450u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F3450u, 0x2F9890u, 0x2F9898u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F9898u;
label_2f9898:
    // 0x2f9898: 0xc0bcc84  jal         func_2F3210
    ctx->pc = 0x2F9898u;
    SET_GPR_U32(ctx, 31, 0x2F98A0u);
    ctx->pc = 0x2F989Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F9898u;
    // 0x2f989c: 0x7fa200b0  sq          $v0, 0xB0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F3210u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F3210u, 0x2F9898u, 0x2F98A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F98A0u;
label_2f98a0:
    // 0x2f98a0: 0xc0bc920  jal         func_2F2480
    ctx->pc = 0x2F98A0u;
    SET_GPR_U32(ctx, 31, 0x2F98A8u);
    ctx->pc = 0x2F98A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F98A0u;
    // 0x2f98a4: 0x7fa200a0  sq          $v0, 0xA0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F2480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F2480u, 0x2F98A0u, 0x2F98A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F98A8u;
label_2f98a8:
    // 0x2f98a8: 0x92a5000a  lbu         $a1, 0xA($s5)
    ctx->pc = 0x2f98a8u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 10)));
    // 0x2f98ac: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2f98acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2f98b0: 0xc0c2818  jal         func_30A060
    ctx->pc = 0x2F98B0u;
    SET_GPR_U32(ctx, 31, 0x2F98B8u);
    ctx->pc = 0x2F98B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F98B0u;
    // 0x2f98b4: 0x40b82d  daddu       $s7, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x30A060u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x30A060u, 0x2F98B0u, 0x2F98B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F98B8u;
label_2f98b8:
    // 0x2f98b8: 0x92660060  lbu         $a2, 0x60($s3)
    ctx->pc = 0x2f98b8u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 96)));
    // 0x2f98bc: 0x40f02d  daddu       $fp, $v0, $zero
    ctx->pc = 0x2f98bcu;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2f98c0: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x2f98c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2f98c4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x2f98c4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2f98c8: 0xc0c7454  jal         func_31D150
    ctx->pc = 0x2F98C8u;
    SET_GPR_U32(ctx, 31, 0x2F98D0u);
    ctx->pc = 0x2F98CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F98C8u;
    // 0x2f98cc: 0x27a700ec  addiu       $a3, $sp, 0xEC (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 236));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31D150u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31D150u, 0x2F98C8u, 0x2F98D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F98D0u;
label_2f98d0:
    // 0x2f98d0: 0x27b200d0  addiu       $s2, $sp, 0xD0
    ctx->pc = 0x2f98d0u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
    // 0x2f98d4: 0x24050032  addiu       $a1, $zero, 0x32
    ctx->pc = 0x2f98d4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 50));
    // 0x2f98d8: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x2f98d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2f98dc: 0xc0be0e0  jal         func_2F8380
    ctx->pc = 0x2F98DCu;
    SET_GPR_U32(ctx, 31, 0x2F98E4u);
    ctx->pc = 0x2F98E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F98DCu;
    // 0x2f98e0: 0x27a600e0  addiu       $a2, $sp, 0xE0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8380u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8380u, 0x2F98DCu, 0x2F98E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F98E4u;
label_2f98e4:
    // 0x2f98e4: 0x92a50005  lbu         $a1, 0x5($s5)
    ctx->pc = 0x2f98e4u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 5)));
    // 0x2f98e8: 0xc0be0c0  jal         func_2F8300
    ctx->pc = 0x2F98E8u;
    SET_GPR_U32(ctx, 31, 0x2F98F0u);
    ctx->pc = 0x2F98ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F98E8u;
    // 0x2f98ec: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8300u, 0x2F98E8u, 0x2F98F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F98F0u;
label_2f98f0:
    // 0x2f98f0: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x2f98f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2f98f4: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x2f98f4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x2f98f8: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x2F98F8u;
    SET_GPR_U32(ctx, 31, 0x2F9900u);
    ctx->pc = 0x2F98FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F98F8u;
    // 0x2f98fc: 0x3c0302d  daddu       $a2, $fp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x2F98F8u, 0x2F9900u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F9900u;
label_2f9900:
    // 0x2f9900: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x2f9900u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2f9904: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x2f9904u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x2f9908: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x2F9908u;
    SET_GPR_U32(ctx, 31, 0x2F9910u);
    ctx->pc = 0x2F990Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F9908u;
    // 0x2f990c: 0x2e0302d  daddu       $a2, $s7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x2F9908u, 0x2F9910u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F9910u;
label_2f9910:
    // 0x2f9910: 0x7ba200c0  lq          $v0, 0xC0($sp)
    ctx->pc = 0x2f9910u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x2f9914: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x2f9914u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2f9918: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x2f9918u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x2f991c: 0x2228023  subu        $s0, $s1, $v0
    ctx->pc = 0x2f991cu;
    SET_GPR_S32(ctx, 16, (int32_t)SUB32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x2f9920: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x2F9920u;
    SET_GPR_U32(ctx, 31, 0x2F9928u);
    ctx->pc = 0x2F9924u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F9920u;
    // 0x2f9924: 0x2a06fffc  slti        $a2, $s0, -0x4 (Delay Slot)
    SET_GPR_U64(ctx, 6, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)4294967292) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x2F9920u, 0x2F9928u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F9928u;
label_2f9928:
    // 0x2f9928: 0x92a20011  lbu         $v0, 0x11($s5)
    ctx->pc = 0x2f9928u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 17)));
    // 0x2f992c: 0x38420008  xori        $v0, $v0, 0x8
    ctx->pc = 0x2f992cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)8);
    // 0x2f9930: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x2f9930u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x2f9934: 0x10c00004  beqz        $a2, . + 4 + (0x4 << 2)
    ctx->pc = 0x2F9934u;
    {
        const bool branch_taken_0x2f9934 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x2f9934) {
            ctx->pc = 0x2F9948u;
            goto label_2f9948;
        }
    }
    ctx->pc = 0x2F993Cu;
    // 0x2f993c: 0x92a20008  lbu         $v0, 0x8($s5)
    ctx->pc = 0x2f993cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 8)));
    // 0x2f9940: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x2f9940u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x2f9944: 0x38460001  xori        $a2, $v0, 0x1
    ctx->pc = 0x2f9944u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
label_2f9948:
    // 0x2f9948: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x2f9948u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2f994c: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x2F994Cu;
    SET_GPR_U32(ctx, 31, 0x2F9954u);
    ctx->pc = 0x2F9950u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F994Cu;
    // 0x2f9950: 0x24050006  addiu       $a1, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x2F994Cu, 0x2F9954u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F9954u;
label_2f9954:
    // 0x2f9954: 0x92a20008  lbu         $v0, 0x8($s5)
    ctx->pc = 0x2f9954u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 8)));
    // 0x2f9958: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x2f9958u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2f995c: 0x24050008  addiu       $a1, $zero, 0x8
    ctx->pc = 0x2f995cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x2f9960: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x2f9960u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x2f9964: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x2F9964u;
    SET_GPR_U32(ctx, 31, 0x2F996Cu);
    ctx->pc = 0x2F9968u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F9964u;
    // 0x2f9968: 0x38460001  xori        $a2, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x2F9964u, 0x2F996Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F996Cu;
label_2f996c:
    // 0x2f996c: 0x92a20013  lbu         $v0, 0x13($s5)
    ctx->pc = 0x2f996cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 19)));
    // 0x2f9970: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x2f9970u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2f9974: 0x24050009  addiu       $a1, $zero, 0x9
    ctx->pc = 0x2f9974u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x2f9978: 0x3842000d  xori        $v0, $v0, 0xD
    ctx->pc = 0x2f9978u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)13);
    // 0x2f997c: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x2F997Cu;
    SET_GPR_U32(ctx, 31, 0x2F9984u);
    ctx->pc = 0x2F9980u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F997Cu;
    // 0x2f9980: 0x2c460001  sltiu       $a2, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x2F997Cu, 0x2F9984u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F9984u;
label_2f9984:
    // 0x2f9984: 0x92a20013  lbu         $v0, 0x13($s5)
    ctx->pc = 0x2f9984u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 19)));
    // 0x2f9988: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x2f9988u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2f998c: 0x2405000a  addiu       $a1, $zero, 0xA
    ctx->pc = 0x2f998cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x2f9990: 0x3842000c  xori        $v0, $v0, 0xC
    ctx->pc = 0x2f9990u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)12);
    // 0x2f9994: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x2F9994u;
    SET_GPR_U32(ctx, 31, 0x2F999Cu);
    ctx->pc = 0x2F9998u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F9994u;
    // 0x2f9998: 0x2c460001  sltiu       $a2, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x2F9994u, 0x2F999Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F999Cu;
label_2f999c:
    // 0x2f999c: 0x92a20013  lbu         $v0, 0x13($s5)
    ctx->pc = 0x2f999cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 19)));
    // 0x2f99a0: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x2f99a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2f99a4: 0x2405000b  addiu       $a1, $zero, 0xB
    ctx->pc = 0x2f99a4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x2f99a8: 0x38420010  xori        $v0, $v0, 0x10
    ctx->pc = 0x2f99a8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)16);
    // 0x2f99ac: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x2F99ACu;
    SET_GPR_U32(ctx, 31, 0x2F99B4u);
    ctx->pc = 0x2F99B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F99ACu;
    // 0x2f99b0: 0x2c460001  sltiu       $a2, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x2F99ACu, 0x2F99B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F99B4u;
label_2f99b4:
    // 0x2f99b4: 0x3c0302d  daddu       $a2, $fp, $zero
    ctx->pc = 0x2f99b4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2f99b8: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x2f99b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2f99bc: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x2F99BCu;
    SET_GPR_U32(ctx, 31, 0x2F99C4u);
    ctx->pc = 0x2F99C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F99BCu;
    // 0x2f99c0: 0x2405000e  addiu       $a1, $zero, 0xE (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x2F99BCu, 0x2F99C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F99C4u;
label_2f99c4:
    // 0x2f99c4: 0x3a020002  xori        $v0, $s0, 0x2
    ctx->pc = 0x2f99c4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) ^ (uint64_t)(uint16_t)2);
    // 0x2f99c8: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x2f99c8u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x2f99cc: 0x10c00004  beqz        $a2, . + 4 + (0x4 << 2)
    ctx->pc = 0x2F99CCu;
    {
        const bool branch_taken_0x2f99cc = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x2f99cc) {
            ctx->pc = 0x2F99E0u;
            goto label_2f99e0;
        }
    }
    ctx->pc = 0x2F99D4u;
    // 0x2f99d4: 0x7ba200b0  lq          $v0, 0xB0($sp)
    ctx->pc = 0x2f99d4u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x2f99d8: 0x28420041  slti        $v0, $v0, 0x41
    ctx->pc = 0x2f99d8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)65) ? 1 : 0);
    // 0x2f99dc: 0x38460001  xori        $a2, $v0, 0x1
    ctx->pc = 0x2f99dcu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
label_2f99e0:
    // 0x2f99e0: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x2f99e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2f99e4: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x2F99E4u;
    SET_GPR_U32(ctx, 31, 0x2F99ECu);
    ctx->pc = 0x2F99E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F99E4u;
    // 0x2f99e8: 0x2405000f  addiu       $a1, $zero, 0xF (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x2F99E4u, 0x2F99ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F99ECu;
label_2f99ec:
    // 0x2f99ec: 0x3a020002  xori        $v0, $s0, 0x2
    ctx->pc = 0x2f99ecu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) ^ (uint64_t)(uint16_t)2);
    // 0x2f99f0: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x2f99f0u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x2f99f4: 0x10c00004  beqz        $a2, . + 4 + (0x4 << 2)
    ctx->pc = 0x2F99F4u;
    {
        const bool branch_taken_0x2f99f4 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x2f99f4) {
            ctx->pc = 0x2F9A08u;
            goto label_2f9a08;
        }
    }
    ctx->pc = 0x2F99FCu;
    // 0x2f99fc: 0x7ba200a0  lq          $v0, 0xA0($sp)
    ctx->pc = 0x2f99fcu;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x2f9a00: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x2f9a00u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x2f9a04: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x2f9a04u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_2f9a08:
    // 0x2f9a08: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x2f9a08u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2f9a0c: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x2F9A0Cu;
    SET_GPR_U32(ctx, 31, 0x2F9A14u);
    ctx->pc = 0x2F9A10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F9A0Cu;
    // 0x2f9a10: 0x24050010  addiu       $a1, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x2F9A0Cu, 0x2F9A14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F9A14u;
label_2f9a14:
    // 0x2f9a14: 0x7ba200c0  lq          $v0, 0xC0($sp)
    ctx->pc = 0x2f9a14u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x2f9a18: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x2f9a18u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2f9a1c: 0x24050011  addiu       $a1, $zero, 0x11
    ctx->pc = 0x2f9a1cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x2f9a20: 0x2223026  xor         $a2, $s1, $v0
    ctx->pc = 0x2f9a20u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 17) ^ GPR_U64(ctx, 2));
    // 0x2f9a24: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x2F9A24u;
    SET_GPR_U32(ctx, 31, 0x2F9A2Cu);
    ctx->pc = 0x2F9A28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F9A24u;
    // 0x2f9a28: 0x2cc60001  sltiu       $a2, $a2, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x2F9A24u, 0x2F9A2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F9A2Cu;
label_2f9a2c:
    // 0x2f9a2c: 0x92a20005  lbu         $v0, 0x5($s5)
    ctx->pc = 0x2f9a2cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 5)));
    // 0x2f9a30: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x2f9a30u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2f9a34: 0x24050012  addiu       $a1, $zero, 0x12
    ctx->pc = 0x2f9a34u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x2f9a38: 0x541021  addu        $v0, $v0, $s4
    ctx->pc = 0x2f9a38u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 20)));
    // 0x2f9a3c: 0x90420039  lbu         $v0, 0x39($v0)
    ctx->pc = 0x2f9a3cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 57)));
    // 0x2f9a40: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x2f9a40u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x2f9a44: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x2F9A44u;
    SET_GPR_U32(ctx, 31, 0x2F9A4Cu);
    ctx->pc = 0x2F9A48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F9A44u;
    // 0x2f9a48: 0x2c460001  sltiu       $a2, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x2F9A44u, 0x2F9A4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F9A4Cu;
label_2f9a4c:
    // 0x2f9a4c: 0x92a20005  lbu         $v0, 0x5($s5)
    ctx->pc = 0x2f9a4cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 5)));
    // 0x2f9a50: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x2f9a50u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2f9a54: 0x24050013  addiu       $a1, $zero, 0x13
    ctx->pc = 0x2f9a54u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
    // 0x2f9a58: 0x541021  addu        $v0, $v0, $s4
    ctx->pc = 0x2f9a58u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 20)));
    // 0x2f9a5c: 0x90420039  lbu         $v0, 0x39($v0)
    ctx->pc = 0x2f9a5cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 57)));
    // 0x2f9a60: 0x38420002  xori        $v0, $v0, 0x2
    ctx->pc = 0x2f9a60u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)2);
    // 0x2f9a64: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x2F9A64u;
    SET_GPR_U32(ctx, 31, 0x2F9A6Cu);
    ctx->pc = 0x2F9A68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F9A64u;
    // 0x2f9a68: 0x2c460001  sltiu       $a2, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x2F9A64u, 0x2F9A6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F9A6Cu;
label_2f9a6c:
    // 0x2f9a6c: 0x7ba200b0  lq          $v0, 0xB0($sp)
    ctx->pc = 0x2f9a6cu;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x2f9a70: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x2f9a70u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2f9a74: 0x24050014  addiu       $a1, $zero, 0x14
    ctx->pc = 0x2f9a74u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x2f9a78: 0x2842004b  slti        $v0, $v0, 0x4B
    ctx->pc = 0x2f9a78u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)75) ? 1 : 0);
    // 0x2f9a7c: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x2F9A7Cu;
    SET_GPR_U32(ctx, 31, 0x2F9A84u);
    ctx->pc = 0x2F9A80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F9A7Cu;
    // 0x2f9a80: 0x38460001  xori        $a2, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x2F9A7Cu, 0x2F9A84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F9A84u;
label_2f9a84:
    // 0x2f9a84: 0x2e0302d  daddu       $a2, $s7, $zero
    ctx->pc = 0x2f9a84u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2f9a88: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x2f9a88u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2f9a8c: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x2F9A8Cu;
    SET_GPR_U32(ctx, 31, 0x2F9A94u);
    ctx->pc = 0x2F9A90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F9A8Cu;
    // 0x2f9a90: 0x24050015  addiu       $a1, $zero, 0x15 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x2F9A8Cu, 0x2F9A94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F9A94u;
label_2f9a94:
    // 0x2f9a94: 0x92a40005  lbu         $a0, 0x5($s5)
    ctx->pc = 0x2f9a94u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 5)));
    // 0x2f9a98: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x2f9a98u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2f9a9c: 0x92630060  lbu         $v1, 0x60($s3)
    ctx->pc = 0x2f9a9cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 96)));
    // 0x2f9aa0: 0x38820001  xori        $v0, $a0, 0x1
    ctx->pc = 0x2f9aa0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) ^ (uint64_t)(uint16_t)1);
    // 0x2f9aa4: 0x14620005  bne         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x2F9AA4u;
    {
        const bool branch_taken_0x2f9aa4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x2F9AA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F9AA4u;
        // 0x2f9aa8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f9aa4) {
            ctx->pc = 0x2F9ABCu;
            goto label_2f9abc;
        }
    }
    ctx->pc = 0x2F9AACu;
    // 0x2f9aac: 0x92a20004  lbu         $v0, 0x4($s5)
    ctx->pc = 0x2f9aacu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 4)));
    // 0x2f9ab0: 0x14820002  bne         $a0, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x2F9AB0u;
    {
        const bool branch_taken_0x2f9ab0 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        if (branch_taken_0x2f9ab0) {
            ctx->pc = 0x2F9ABCu;
            goto label_2f9abc;
        }
    }
    ctx->pc = 0x2F9AB8u;
    // 0x2f9ab8: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x2f9ab8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2f9abc:
    // 0x2f9abc: 0x10a0000c  beqz        $a1, . + 4 + (0xC << 2)
    ctx->pc = 0x2F9ABCu;
    {
        const bool branch_taken_0x2f9abc = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x2f9abc) {
            ctx->pc = 0x2F9AF0u;
            goto label_2f9af0;
        }
    }
    ctx->pc = 0x2F9AC4u;
    // 0x2f9ac4: 0xc0c7494  jal         func_31D250
    ctx->pc = 0x2F9AC4u;
    SET_GPR_U32(ctx, 31, 0x2F9ACCu);
    ctx->pc = 0x2F9AC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F9AC4u;
    // 0x2f9ac8: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31D250u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31D250u, 0x2F9AC4u, 0x2F9ACCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F9ACCu;
label_2f9acc:
    // 0x2f9acc: 0x8fa400ec  lw          $a0, 0xEC($sp)
    ctx->pc = 0x2f9accu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 236)));
    // 0x2f9ad0: 0x3c0341f0  lui         $v1, 0x41F0
    ctx->pc = 0x2f9ad0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16880 << 16));
    // 0x2f9ad4: 0x44836000  mtc1        $v1, $f12
    ctx->pc = 0x2f9ad4u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x2f9ad8: 0xc0c9160  jal         func_324580
    ctx->pc = 0x2F9AD8u;
    SET_GPR_U32(ctx, 31, 0x2F9AE0u);
    ctx->pc = 0x2F9ADCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F9AD8u;
    // 0x2f9adc: 0x449823  subu        $s3, $v0, $a0 (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x324580u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x324580u, 0x2F9AD8u, 0x2F9AE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F9AE0u;
label_2f9ae0:
    // 0x2f9ae0: 0x53082a  slt         $at, $v0, $s3
    ctx->pc = 0x2f9ae0u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 19)) ? 1 : 0);
    // 0x2f9ae4: 0x14200002  bnez        $at, . + 4 + (0x2 << 2)
    ctx->pc = 0x2F9AE4u;
    {
        const bool branch_taken_0x2f9ae4 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x2f9ae4) {
            ctx->pc = 0x2F9AF0u;
            goto label_2f9af0;
        }
    }
    ctx->pc = 0x2F9AECu;
    // 0x2f9aec: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x2f9aecu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2f9af0:
    // 0x2f9af0: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x2f9af0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2f9af4: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x2f9af4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2f9af8: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x2F9AF8u;
    SET_GPR_U32(ctx, 31, 0x2F9B00u);
    ctx->pc = 0x2F9AFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F9AF8u;
    // 0x2f9afc: 0x24050016  addiu       $a1, $zero, 0x16 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x2F9AF8u, 0x2F9B00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F9B00u;
label_2f9b00:
    // 0x2f9b00: 0x2a220002  slti        $v0, $s1, 0x2
    ctx->pc = 0x2f9b00u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x2f9b04: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x2f9b04u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2f9b08: 0x38460001  xori        $a2, $v0, 0x1
    ctx->pc = 0x2f9b08u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x2f9b0c: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x2F9B0Cu;
    SET_GPR_U32(ctx, 31, 0x2F9B14u);
    ctx->pc = 0x2F9B10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F9B0Cu;
    // 0x2f9b10: 0x2405002d  addiu       $a1, $zero, 0x2D (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 45));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x2F9B0Cu, 0x2F9B14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F9B14u;
label_2f9b14:
    // 0x2f9b14: 0x3a220002  xori        $v0, $s1, 0x2
    ctx->pc = 0x2f9b14u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) ^ (uint64_t)(uint16_t)2);
    // 0x2f9b18: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x2f9b18u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2f9b1c: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x2f9b1cu;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x2f9b20: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x2F9B20u;
    SET_GPR_U32(ctx, 31, 0x2F9B28u);
    ctx->pc = 0x2F9B24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F9B20u;
    // 0x2f9b24: 0x2405002e  addiu       $a1, $zero, 0x2E (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 46));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x2F9B20u, 0x2F9B28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F9B28u;
label_2f9b28:
    // 0x2f9b28: 0x3a220003  xori        $v0, $s1, 0x3
    ctx->pc = 0x2f9b28u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) ^ (uint64_t)(uint16_t)3);
    // 0x2f9b2c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x2f9b2cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2f9b30: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x2f9b30u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x2f9b34: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x2F9B34u;
    SET_GPR_U32(ctx, 31, 0x2F9B3Cu);
    ctx->pc = 0x2F9B38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F9B34u;
    // 0x2f9b38: 0x2405002f  addiu       $a1, $zero, 0x2F (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 47));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x2F9B34u, 0x2F9B3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F9B3Cu;
label_2f9b3c:
    // 0x2f9b3c: 0x3a220004  xori        $v0, $s1, 0x4
    ctx->pc = 0x2f9b3cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) ^ (uint64_t)(uint16_t)4);
    // 0x2f9b40: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x2f9b40u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2f9b44: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x2f9b44u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x2f9b48: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x2F9B48u;
    SET_GPR_U32(ctx, 31, 0x2F9B50u);
    ctx->pc = 0x2F9B4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F9B48u;
    // 0x2f9b4c: 0x24050030  addiu       $a1, $zero, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x2F9B48u, 0x2F9B50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F9B50u;
label_2f9b50:
    // 0x2f9b50: 0x3a220005  xori        $v0, $s1, 0x5
    ctx->pc = 0x2f9b50u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) ^ (uint64_t)(uint16_t)5);
    // 0x2f9b54: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x2f9b54u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2f9b58: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x2f9b58u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x2f9b5c: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x2F9B5Cu;
    SET_GPR_U32(ctx, 31, 0x2F9B64u);
    ctx->pc = 0x2F9B60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F9B5Cu;
    // 0x2f9b60: 0x24050031  addiu       $a1, $zero, 0x31 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 49));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x2F9B5Cu, 0x2F9B64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F9B64u;
label_2f9b64:
    // 0x2f9b64: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x2f9b64u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2f9b68: 0x2404004d  addiu       $a0, $zero, 0x4D
    ctx->pc = 0x2f9b68u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 77));
    // 0x2f9b6c: 0xc0c5c28  jal         func_3170A0
    ctx->pc = 0x2F9B6Cu;
    SET_GPR_U32(ctx, 31, 0x2F9B74u);
    ctx->pc = 0x2F9B70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F9B6Cu;
    // 0x2f9b70: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3170A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3170A0u, 0x2F9B6Cu, 0x2F9B74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F9B74u;
label_2f9b74:
    // 0x2f9b74: 0xdfbf0090  ld          $ra, 0x90($sp)
    ctx->pc = 0x2f9b74u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x2f9b78: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2f9b78u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2f9b7c: 0x7bbe0080  lq          $fp, 0x80($sp)
    ctx->pc = 0x2f9b7cu;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x2f9b80: 0x7bb70070  lq          $s7, 0x70($sp)
    ctx->pc = 0x2f9b80u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x2f9b84: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x2f9b84u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x2f9b88: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x2f9b88u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x2f9b8c: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x2f9b8cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2f9b90: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x2f9b90u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2f9b94: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x2f9b94u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2f9b98: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2f9b98u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2f9b9c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2f9b9cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2f9ba0: 0x3e00008  jr          $ra
    ctx->pc = 0x2F9BA0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2F9BA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F9BA0u;
        // 0x2f9ba4: 0x27bd00f0  addiu       $sp, $sp, 0xF0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2F9BA0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2F9BA8u;
    // 0x2f9ba8: 0x0  nop
    ctx->pc = 0x2f9ba8u;
    // NOP
    // 0x2f9bac: 0x0  nop
    ctx->pc = 0x2f9bacu;
    // NOP
    ctx->pc = 0x2f9bb0u;
}
