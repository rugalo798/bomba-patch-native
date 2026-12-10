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

// Function: sub_003227A0
// Address: 0x3227a0 - 0x3229c0
void sub_003227A0_0x3227a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003227A0_0x3227a0");
#endif

    switch (ctx->pc) {
        case 0x3227e4u: goto label_3227e4;
        case 0x322808u: goto label_322808;
        case 0x32282cu: goto label_32282c;
        case 0x32283cu: goto label_32283c;
        case 0x322850u: goto label_322850;
        case 0x322860u: goto label_322860;
        case 0x322870u: goto label_322870;
        case 0x322884u: goto label_322884;
        case 0x322894u: goto label_322894;
        case 0x3228a4u: goto label_3228a4;
        case 0x3228b4u: goto label_3228b4;
        case 0x3228c4u: goto label_3228c4;
        case 0x3228d8u: goto label_3228d8;
        case 0x3228e8u: goto label_3228e8;
        case 0x3228f8u: goto label_3228f8;
        case 0x322908u: goto label_322908;
        case 0x322918u: goto label_322918;
        case 0x322928u: goto label_322928;
        case 0x322938u: goto label_322938;
        case 0x322950u: goto label_322950;
        case 0x322960u: goto label_322960;
        case 0x322970u: goto label_322970;
        case 0x322990u: goto label_322990;
        default: break;
    }

    ctx->pc = 0x3227a0u;

    // 0x3227a0: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x3227a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x3227a4: 0xffbf0080  sd          $ra, 0x80($sp)
    ctx->pc = 0x3227a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 31));
    // 0x3227a8: 0x7fb70070  sq          $s7, 0x70($sp)
    ctx->pc = 0x3227a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 23));
    // 0x3227ac: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x3227acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x3227b0: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x3227b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x3227b4: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x3227b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x3227b8: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x3227b8u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3227bc: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x3227bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x3227c0: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x3227c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3227c4: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x3227c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x3227c8: 0x100a02d  daddu       $s4, $t0, $zero
    ctx->pc = 0x3227c8u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3227cc: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3227ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x3227d0: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x3227d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x3227d4: 0x313100ff  andi        $s1, $t1, 0xFF
    ctx->pc = 0x3227d4u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 9) & (uint64_t)(uint16_t)255);
    // 0x3227d8: 0xe0802d  daddu       $s0, $a3, $zero
    ctx->pc = 0x3227d8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3227dc: 0xc0c5ce4  jal         func_317390
    ctx->pc = 0x3227DCu;
    SET_GPR_U32(ctx, 31, 0x3227E4u);
    ctx->pc = 0x3227E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3227DCu;
    // 0x3227e0: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x317390u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x317390u, 0x3227DCu, 0x3227E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3227E4u;
label_3227e4:
    // 0x3227e4: 0x2843000e  slti        $v1, $v0, 0xE
    ctx->pc = 0x3227e4u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)14) ? 1 : 0);
    // 0x3227e8: 0x2853000d  slti        $s3, $v0, 0xD
    ctx->pc = 0x3227e8u;
    SET_GPR_U64(ctx, 19, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)13) ? 1 : 0);
    // 0x3227ec: 0x3842000d  xori        $v0, $v0, 0xD
    ctx->pc = 0x3227ecu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)13);
    // 0x3227f0: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x3227f0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3227f4: 0x38770001  xori        $s7, $v1, 0x1
    ctx->pc = 0x3227f4u;
    SET_GPR_U64(ctx, 23, GPR_U64(ctx, 3) ^ (uint64_t)(uint16_t)1);
    // 0x3227f8: 0x27a4009c  addiu       $a0, $sp, 0x9C
    ctx->pc = 0x3227f8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 156));
    // 0x3227fc: 0x2c520001  sltiu       $s2, $v0, 0x1
    ctx->pc = 0x3227fcu;
    SET_GPR_U64(ctx, 18, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x322800: 0xc0c27e4  jal         func_309F90
    ctx->pc = 0x322800u;
    SET_GPR_U32(ctx, 31, 0x322808u);
    ctx->pc = 0x322804u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x322800u;
    // 0x322804: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x309F90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x309F90u, 0x322800u, 0x322808u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x322808u;
label_322808:
    // 0x322808: 0x8fa5009c  lw          $a1, 0x9C($sp)
    ctx->pc = 0x322808u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 156)));
    // 0x32280c: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x32280cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x322810: 0x38a20002  xori        $v0, $a1, 0x2
    ctx->pc = 0x322810u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) ^ (uint64_t)(uint16_t)2);
    // 0x322814: 0x38a30001  xori        $v1, $a1, 0x1
    ctx->pc = 0x322814u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) ^ (uint64_t)(uint16_t)1);
    // 0x322818: 0x2c500001  sltiu       $s0, $v0, 0x1
    ctx->pc = 0x322818u;
    SET_GPR_U64(ctx, 16, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x32281c: 0x2c710001  sltiu       $s1, $v1, 0x1
    ctx->pc = 0x32281cu;
    SET_GPR_U64(ctx, 17, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x322820: 0x38a20003  xori        $v0, $a1, 0x3
    ctx->pc = 0x322820u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) ^ (uint64_t)(uint16_t)3);
    // 0x322824: 0xc0c26f0  jal         func_309BC0
    ctx->pc = 0x322824u;
    SET_GPR_U32(ctx, 31, 0x32282Cu);
    ctx->pc = 0x322828u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x322824u;
    // 0x322828: 0x2c560001  sltiu       $s6, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 22, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x309BC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x309BC0u, 0x322824u, 0x32282Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32282Cu;
label_32282c:
    // 0x32282c: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x32282cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x322830: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x322830u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x322834: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x322834u;
    SET_GPR_U32(ctx, 31, 0x32283Cu);
    ctx->pc = 0x322838u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x322834u;
    // 0x322838: 0x24050010  addiu       $a1, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x322834u, 0x32283Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32283Cu;
label_32283c:
    // 0x32283c: 0x3a82000d  xori        $v0, $s4, 0xD
    ctx->pc = 0x32283cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 20) ^ (uint64_t)(uint16_t)13);
    // 0x322840: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x322840u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x322844: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x322844u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x322848: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x322848u;
    SET_GPR_U32(ctx, 31, 0x322850u);
    ctx->pc = 0x32284Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x322848u;
    // 0x32284c: 0x24050016  addiu       $a1, $zero, 0x16 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x322848u, 0x322850u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x322850u;
label_322850:
    // 0x322850: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x322850u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x322854: 0x24050017  addiu       $a1, $zero, 0x17
    ctx->pc = 0x322854u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x322858: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x322858u;
    SET_GPR_U32(ctx, 31, 0x322860u);
    ctx->pc = 0x32285Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x322858u;
    // 0x32285c: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x322858u, 0x322860u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x322860u;
label_322860:
    // 0x322860: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x322860u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x322864: 0x2405001a  addiu       $a1, $zero, 0x1A
    ctx->pc = 0x322864u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    // 0x322868: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x322868u;
    SET_GPR_U32(ctx, 31, 0x322870u);
    ctx->pc = 0x32286Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x322868u;
    // 0x32286c: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x322868u, 0x322870u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x322870u;
label_322870:
    // 0x322870: 0x2a82000e  slti        $v0, $s4, 0xE
    ctx->pc = 0x322870u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 20) < (int64_t)(int32_t)14) ? 1 : 0);
    // 0x322874: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x322874u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x322878: 0x38460001  xori        $a2, $v0, 0x1
    ctx->pc = 0x322878u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x32287c: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x32287Cu;
    SET_GPR_U32(ctx, 31, 0x322884u);
    ctx->pc = 0x322880u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32287Cu;
    // 0x322880: 0x24050020  addiu       $a1, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x32287Cu, 0x322884u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x322884u;
label_322884:
    // 0x322884: 0x2f13024  and         $a2, $s7, $s1
    ctx->pc = 0x322884u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 23) & GPR_U64(ctx, 17));
    // 0x322888: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x322888u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32288c: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x32288Cu;
    SET_GPR_U32(ctx, 31, 0x322894u);
    ctx->pc = 0x322890u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32288Cu;
    // 0x322890: 0x24050021  addiu       $a1, $zero, 0x21 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 33));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x32288Cu, 0x322894u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x322894u;
label_322894:
    // 0x322894: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x322894u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x322898: 0x24050024  addiu       $a1, $zero, 0x24
    ctx->pc = 0x322898u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
    // 0x32289c: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x32289Cu;
    SET_GPR_U32(ctx, 31, 0x3228A4u);
    ctx->pc = 0x3228A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32289Cu;
    // 0x3228a0: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x32289Cu, 0x3228A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3228A4u;
label_3228a4:
    // 0x3228a4: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x3228a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3228a8: 0x24050027  addiu       $a1, $zero, 0x27
    ctx->pc = 0x3228a8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 39));
    // 0x3228ac: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x3228ACu;
    SET_GPR_U32(ctx, 31, 0x3228B4u);
    ctx->pc = 0x3228B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3228ACu;
    // 0x3228b0: 0x2c0302d  daddu       $a2, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x3228ACu, 0x3228B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3228B4u;
label_3228b4:
    // 0x3228b4: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x3228b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3228b8: 0x2405002a  addiu       $a1, $zero, 0x2A
    ctx->pc = 0x3228b8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 42));
    // 0x3228bc: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x3228BCu;
    SET_GPR_U32(ctx, 31, 0x3228C4u);
    ctx->pc = 0x3228C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3228BCu;
    // 0x3228c0: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x3228BCu, 0x3228C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3228C4u;
label_3228c4:
    // 0x3228c4: 0x2721025  or          $v0, $s3, $s2
    ctx->pc = 0x3228c4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 19) | GPR_U64(ctx, 18));
    // 0x3228c8: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x3228c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3228cc: 0x2223024  and         $a2, $s1, $v0
    ctx->pc = 0x3228ccu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 17) & GPR_U64(ctx, 2));
    // 0x3228d0: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x3228D0u;
    SET_GPR_U32(ctx, 31, 0x3228D8u);
    ctx->pc = 0x3228D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3228D0u;
    // 0x3228d4: 0x2405002d  addiu       $a1, $zero, 0x2D (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 45));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x3228D0u, 0x3228D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3228D8u;
label_3228d8:
    // 0x3228d8: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x3228d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3228dc: 0x24050030  addiu       $a1, $zero, 0x30
    ctx->pc = 0x3228dcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    // 0x3228e0: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x3228E0u;
    SET_GPR_U32(ctx, 31, 0x3228E8u);
    ctx->pc = 0x3228E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3228E0u;
    // 0x3228e4: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x3228E0u, 0x3228E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3228E8u;
label_3228e8:
    // 0x3228e8: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x3228e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3228ec: 0x24050031  addiu       $a1, $zero, 0x31
    ctx->pc = 0x3228ecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 49));
    // 0x3228f0: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x3228F0u;
    SET_GPR_U32(ctx, 31, 0x3228F8u);
    ctx->pc = 0x3228F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3228F0u;
    // 0x3228f4: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x3228F0u, 0x3228F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3228F8u;
label_3228f8:
    // 0x3228f8: 0x2a86000d  slti        $a2, $s4, 0xD
    ctx->pc = 0x3228f8u;
    SET_GPR_U64(ctx, 6, ((int64_t)GPR_S64(ctx, 20) < (int64_t)(int32_t)13) ? 1 : 0);
    // 0x3228fc: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x3228fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x322900: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x322900u;
    SET_GPR_U32(ctx, 31, 0x322908u);
    ctx->pc = 0x322904u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x322900u;
    // 0x322904: 0x24050032  addiu       $a1, $zero, 0x32 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 50));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x322900u, 0x322908u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x322908u;
label_322908:
    // 0x322908: 0x2f03024  and         $a2, $s7, $s0
    ctx->pc = 0x322908u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 23) & GPR_U64(ctx, 16));
    // 0x32290c: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x32290cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x322910: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x322910u;
    SET_GPR_U32(ctx, 31, 0x322918u);
    ctx->pc = 0x322914u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x322910u;
    // 0x322914: 0x24050033  addiu       $a1, $zero, 0x33 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 51));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x322910u, 0x322918u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x322918u;
label_322918:
    // 0x322918: 0x2713024  and         $a2, $s3, $s1
    ctx->pc = 0x322918u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 19) & GPR_U64(ctx, 17));
    // 0x32291c: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x32291cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x322920: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x322920u;
    SET_GPR_U32(ctx, 31, 0x322928u);
    ctx->pc = 0x322924u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x322920u;
    // 0x322924: 0x24050036  addiu       $a1, $zero, 0x36 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 54));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x322920u, 0x322928u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x322928u;
label_322928:
    // 0x322928: 0x2703024  and         $a2, $s3, $s0
    ctx->pc = 0x322928u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 19) & GPR_U64(ctx, 16));
    // 0x32292c: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x32292cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x322930: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x322930u;
    SET_GPR_U32(ctx, 31, 0x322938u);
    ctx->pc = 0x322934u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x322930u;
    // 0x322934: 0x24050039  addiu       $a1, $zero, 0x39 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 57));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x322930u, 0x322938u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x322938u;
label_322938:
    // 0x322938: 0x2768824  and         $s1, $s3, $s6
    ctx->pc = 0x322938u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 19) & GPR_U64(ctx, 22));
    // 0x32293c: 0x2508024  and         $s0, $s2, $s0
    ctx->pc = 0x32293cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 18) & GPR_U64(ctx, 16));
    // 0x322940: 0x2303025  or          $a2, $s1, $s0
    ctx->pc = 0x322940u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 17) | GPR_U64(ctx, 16));
    // 0x322944: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x322944u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x322948: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x322948u;
    SET_GPR_U32(ctx, 31, 0x322950u);
    ctx->pc = 0x32294Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x322948u;
    // 0x32294c: 0x2405003c  addiu       $a1, $zero, 0x3C (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x322948u, 0x322950u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x322950u;
label_322950:
    // 0x322950: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x322950u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x322954: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x322954u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x322958: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x322958u;
    SET_GPR_U32(ctx, 31, 0x322960u);
    ctx->pc = 0x32295Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x322958u;
    // 0x32295c: 0x2405003d  addiu       $a1, $zero, 0x3D (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 61));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x322958u, 0x322960u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x322960u;
label_322960:
    // 0x322960: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x322960u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x322964: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x322964u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x322968: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x322968u;
    SET_GPR_U32(ctx, 31, 0x322970u);
    ctx->pc = 0x32296Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x322968u;
    // 0x32296c: 0x2405003e  addiu       $a1, $zero, 0x3E (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 62));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x322968u, 0x322970u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x322970u;
label_322970:
    // 0x322970: 0x12302b  sltu        $a2, $zero, $s2
    ctx->pc = 0x322970u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 18)) ? 1 : 0);
    // 0x322974: 0x10c00003  beqz        $a2, . + 4 + (0x3 << 2)
    ctx->pc = 0x322974u;
    {
        const bool branch_taken_0x322974 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x322974) {
            ctx->pc = 0x322984u;
            goto label_322984;
        }
    }
    ctx->pc = 0x32297Cu;
    // 0x32297c: 0x3a82000b  xori        $v0, $s4, 0xB
    ctx->pc = 0x32297cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 20) ^ (uint64_t)(uint16_t)11);
    // 0x322980: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x322980u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_322984:
    // 0x322984: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x322984u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x322988: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x322988u;
    SET_GPR_U32(ctx, 31, 0x322990u);
    ctx->pc = 0x32298Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x322988u;
    // 0x32298c: 0x24050041  addiu       $a1, $zero, 0x41 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 65));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x322988u, 0x322990u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x322990u;
label_322990:
    // 0x322990: 0xdfbf0080  ld          $ra, 0x80($sp)
    ctx->pc = 0x322990u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x322994: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x322994u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x322998: 0x7bb70070  lq          $s7, 0x70($sp)
    ctx->pc = 0x322998u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x32299c: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x32299cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x3229a0: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x3229a0u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x3229a4: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x3229a4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x3229a8: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x3229a8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x3229ac: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x3229acu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3229b0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3229b0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3229b4: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x3229b4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3229b8: 0x3e00008  jr          $ra
    ctx->pc = 0x3229B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3229BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3229B8u;
        // 0x3229bc: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3229B8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3229C0u;
}
