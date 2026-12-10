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

// Function: sub_00301500
// Address: 0x301500 - 0x301870
void sub_00301500_0x301500(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00301500_0x301500");
#endif

    switch (ctx->pc) {
        case 0x301548u: goto label_301548;
        case 0x301558u: goto label_301558;
        case 0x301560u: goto label_301560;
        case 0x301568u: goto label_301568;
        case 0x301578u: goto label_301578;
        case 0x30158cu: goto label_30158c;
        case 0x30159cu: goto label_30159c;
        case 0x3015b8u: goto label_3015b8;
        case 0x3015ccu: goto label_3015cc;
        case 0x3015d8u: goto label_3015d8;
        case 0x3015e8u: goto label_3015e8;
        case 0x3015f4u: goto label_3015f4;
        case 0x301608u: goto label_301608;
        case 0x301610u: goto label_301610;
        case 0x301620u: goto label_301620;
        case 0x30163cu: goto label_30163c;
        case 0x30165cu: goto label_30165c;
        case 0x301688u: goto label_301688;
        case 0x3016acu: goto label_3016ac;
        case 0x3016d4u: goto label_3016d4;
        case 0x30171cu: goto label_30171c;
        case 0x301760u: goto label_301760;
        case 0x301778u: goto label_301778;
        case 0x301794u: goto label_301794;
        case 0x3017b8u: goto label_3017b8;
        case 0x3017c4u: goto label_3017c4;
        case 0x3017d4u: goto label_3017d4;
        case 0x30183cu: goto label_30183c;
        default: break;
    }

    ctx->pc = 0x301500u;

    // 0x301500: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x301500u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x301504: 0xffbf0080  sd          $ra, 0x80($sp)
    ctx->pc = 0x301504u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 31));
    // 0x301508: 0x7fb70070  sq          $s7, 0x70($sp)
    ctx->pc = 0x301508u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 23));
    // 0x30150c: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x30150cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x301510: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x301510u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x301514: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x301514u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x301518: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x301518u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x30151c: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x30151cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x301520: 0x27a400a0  addiu       $a0, $sp, 0xA0
    ctx->pc = 0x301520u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    // 0x301524: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x301524u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x301528: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x301528u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x30152c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x30152cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x301530: 0x8cb20044  lw          $s2, 0x44($a1)
    ctx->pc = 0x301530u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 68)));
    // 0x301534: 0x8cb10050  lw          $s1, 0x50($a1)
    ctx->pc = 0x301534u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 80)));
    // 0x301538: 0x8cb4004c  lw          $s4, 0x4C($a1)
    ctx->pc = 0x301538u;
    SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 76)));
    // 0x30153c: 0x8cb60040  lw          $s6, 0x40($a1)
    ctx->pc = 0x30153cu;
    SET_GPR_S32(ctx, 22, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 64)));
    // 0x301540: 0xc0bd044  jal         func_2F4110
    ctx->pc = 0x301540u;
    SET_GPR_U32(ctx, 31, 0x301548u);
    ctx->pc = 0x301544u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x301540u;
    // 0x301544: 0x27a500a4  addiu       $a1, $sp, 0xA4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 164));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F4110u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F4110u, 0x301540u, 0x301548u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x301548u;
label_301548:
    // 0x301548: 0x27a400af  addiu       $a0, $sp, 0xAF
    ctx->pc = 0x301548u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 175));
    // 0x30154c: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x30154cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x301550: 0xc0c935c  jal         func_324D70
    ctx->pc = 0x301550u;
    SET_GPR_U32(ctx, 31, 0x301558u);
    ctx->pc = 0x301554u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x301550u;
    // 0x301554: 0x240600ff  addiu       $a2, $zero, 0xFF (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    ctx->in_delay_slot = false;
    ctx->pc = 0x324D70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x324D70u, 0x301550u, 0x301558u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x301558u;
label_301558:
    // 0x301558: 0xc0c6424  jal         func_319090
    ctx->pc = 0x301558u;
    SET_GPR_U32(ctx, 31, 0x301560u);
    ctx->pc = 0x30155Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x301558u;
    // 0x30155c: 0x93b000af  lbu         $s0, 0xAF($sp) (Delay Slot)
    SET_GPR_ZE32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 175)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x319090u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x319090u, 0x301558u, 0x301560u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x301560u;
label_301560:
    // 0x301560: 0xc0bcc84  jal         func_2F3210
    ctx->pc = 0x301560u;
    SET_GPR_U32(ctx, 31, 0x301568u);
    ctx->pc = 0x301564u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x301560u;
    // 0x301564: 0xac501008  sw          $s0, 0x1008($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 4104), GPR_U32(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F3210u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F3210u, 0x301560u, 0x301568u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x301568u;
label_301568:
    // 0x301568: 0x305300ff  andi        $s3, $v0, 0xFF
    ctx->pc = 0x301568u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x30156c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x30156cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x301570: 0xc0bce50  jal         func_2F3940
    ctx->pc = 0x301570u;
    SET_GPR_U32(ctx, 31, 0x301578u);
    ctx->pc = 0x301574u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x301570u;
    // 0x301574: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F3940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F3940u, 0x301570u, 0x301578u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x301578u;
label_301578:
    // 0x301578: 0xafa20098  sw          $v0, 0x98($sp)
    ctx->pc = 0x301578u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 152), GPR_U32(ctx, 2));
    // 0x30157c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x30157cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x301580: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x301580u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x301584: 0xc0bce50  jal         func_2F3940
    ctx->pc = 0x301584u;
    SET_GPR_U32(ctx, 31, 0x30158Cu);
    ctx->pc = 0x301588u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x301584u;
    // 0x301588: 0x27b7009c  addiu       $s7, $sp, 0x9C (Delay Slot)
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 29), 156));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F3940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F3940u, 0x301584u, 0x30158Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30158Cu;
label_30158c:
    // 0x30158c: 0x93a500af  lbu         $a1, 0xAF($sp)
    ctx->pc = 0x30158cu;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 175)));
    // 0x301590: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x301590u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x301594: 0xc0c5ce4  jal         func_317390
    ctx->pc = 0x301594u;
    SET_GPR_U32(ctx, 31, 0x30159Cu);
    ctx->pc = 0x301598u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x301594u;
    // 0x301598: 0xaee20000  sw          $v0, 0x0($s7) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 23), 0), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x317390u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x317390u, 0x301594u, 0x30159Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30159Cu;
label_30159c:
    // 0x30159c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x30159cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3015a0: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x3015a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3015a4: 0x326200ff  andi        $v0, $s3, 0xFF
    ctx->pc = 0x3015a4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)255);
    // 0x3015a8: 0x2405005b  addiu       $a1, $zero, 0x5B
    ctx->pc = 0x3015a8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 91));
    // 0x3015ac: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x3015acu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x3015b0: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x3015B0u;
    SET_GPR_U32(ctx, 31, 0x3015B8u);
    ctx->pc = 0x3015B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3015B0u;
    // 0x3015b4: 0x2c460001  sltiu       $a2, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x3015B0u, 0x3015B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3015B8u;
label_3015b8:
    // 0x3015b8: 0x3a02000d  xori        $v0, $s0, 0xD
    ctx->pc = 0x3015b8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) ^ (uint64_t)(uint16_t)13);
    // 0x3015bc: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x3015bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3015c0: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x3015c0u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x3015c4: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x3015C4u;
    SET_GPR_U32(ctx, 31, 0x3015CCu);
    ctx->pc = 0x3015C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3015C4u;
    // 0x3015c8: 0x2405005c  addiu       $a1, $zero, 0x5C (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 92));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x3015C4u, 0x3015CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3015CCu;
label_3015cc:
    // 0x3015cc: 0x93a500af  lbu         $a1, 0xAF($sp)
    ctx->pc = 0x3015ccu;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 175)));
    // 0x3015d0: 0xc0c5cd4  jal         func_317350
    ctx->pc = 0x3015D0u;
    SET_GPR_U32(ctx, 31, 0x3015D8u);
    ctx->pc = 0x3015D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3015D0u;
    // 0x3015d4: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x317350u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x317350u, 0x3015D0u, 0x3015D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3015D8u;
label_3015d8:
    // 0x3015d8: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x3015d8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3015dc: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x3015dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3015e0: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x3015E0u;
    SET_GPR_U32(ctx, 31, 0x3015E8u);
    ctx->pc = 0x3015E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3015E0u;
    // 0x3015e4: 0x2405005d  addiu       $a1, $zero, 0x5D (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 93));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x3015E0u, 0x3015E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3015E8u;
label_3015e8:
    // 0x3015e8: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x3015e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3015ec: 0xc0be0fc  jal         func_2F83F0
    ctx->pc = 0x3015ECu;
    SET_GPR_U32(ctx, 31, 0x3015F4u);
    ctx->pc = 0x3015F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3015ECu;
    // 0x3015f0: 0x2405005d  addiu       $a1, $zero, 0x5D (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 93));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F83F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F83F0u, 0x3015ECu, 0x3015F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3015F4u;
label_3015f4:
    // 0x3015f4: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x3015f4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x3015f8: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x3015f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3015fc: 0x38460001  xori        $a2, $v0, 0x1
    ctx->pc = 0x3015fcu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x301600: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x301600u;
    SET_GPR_U32(ctx, 31, 0x301608u);
    ctx->pc = 0x301604u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x301600u;
    // 0x301604: 0x2405005e  addiu       $a1, $zero, 0x5E (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 94));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x301600u, 0x301608u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x301608u;
label_301608:
    // 0x301608: 0xc0c280c  jal         func_30A030
    ctx->pc = 0x301608u;
    SET_GPR_U32(ctx, 31, 0x301610u);
    ctx->pc = 0x30160Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x301608u;
    // 0x30160c: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x30A030u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x30A030u, 0x301608u, 0x301610u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x301610u;
label_301610:
    // 0x301610: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x301610u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x301614: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x301614u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x301618: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x301618u;
    SET_GPR_U32(ctx, 31, 0x301620u);
    ctx->pc = 0x30161Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x301618u;
    // 0x30161c: 0x2405005f  addiu       $a1, $zero, 0x5F (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 95));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x301618u, 0x301620u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x301620u;
label_301620:
    // 0x301620: 0x92230005  lbu         $v1, 0x5($s1)
    ctx->pc = 0x301620u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 5)));
    // 0x301624: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x301624u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x301628: 0x93a200af  lbu         $v0, 0xAF($sp)
    ctx->pc = 0x301628u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 175)));
    // 0x30162c: 0x24050060  addiu       $a1, $zero, 0x60
    ctx->pc = 0x30162cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 96));
    // 0x301630: 0x623026  xor         $a2, $v1, $v0
    ctx->pc = 0x301630u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 3) ^ GPR_U64(ctx, 2));
    // 0x301634: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x301634u;
    SET_GPR_U32(ctx, 31, 0x30163Cu);
    ctx->pc = 0x301638u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x301634u;
    // 0x301638: 0x2cc60001  sltiu       $a2, $a2, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x301634u, 0x30163Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30163Cu;
label_30163c:
    // 0x30163c: 0x93a200af  lbu         $v0, 0xAF($sp)
    ctx->pc = 0x30163cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 175)));
    // 0x301640: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x301640u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x301644: 0x92230005  lbu         $v1, 0x5($s1)
    ctx->pc = 0x301644u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 5)));
    // 0x301648: 0x24050061  addiu       $a1, $zero, 0x61
    ctx->pc = 0x301648u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 97));
    // 0x30164c: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x30164cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x301650: 0x623026  xor         $a2, $v1, $v0
    ctx->pc = 0x301650u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 3) ^ GPR_U64(ctx, 2));
    // 0x301654: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x301654u;
    SET_GPR_U32(ctx, 31, 0x30165Cu);
    ctx->pc = 0x301658u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x301654u;
    // 0x301658: 0x2cc60001  sltiu       $a2, $a2, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x301654u, 0x30165Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30165Cu;
label_30165c:
    // 0x30165c: 0x9222000e  lbu         $v0, 0xE($s1)
    ctx->pc = 0x30165cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 14)));
    // 0x301660: 0x403026  xor         $a2, $v0, $zero
    ctx->pc = 0x301660u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) ^ GPR_U64(ctx, 0));
    // 0x301664: 0x2cc60001  sltiu       $a2, $a2, 0x1
    ctx->pc = 0x301664u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x301668: 0x10c00004  beqz        $a2, . + 4 + (0x4 << 2)
    ctx->pc = 0x301668u;
    {
        const bool branch_taken_0x301668 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x301668) {
            ctx->pc = 0x30167Cu;
            goto label_30167c;
        }
    }
    ctx->pc = 0x301670u;
    // 0x301670: 0x9222000f  lbu         $v0, 0xF($s1)
    ctx->pc = 0x301670u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 15)));
    // 0x301674: 0x403026  xor         $a2, $v0, $zero
    ctx->pc = 0x301674u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) ^ GPR_U64(ctx, 0));
    // 0x301678: 0x2cc60001  sltiu       $a2, $a2, 0x1
    ctx->pc = 0x301678u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_30167c:
    // 0x30167c: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x30167cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x301680: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x301680u;
    SET_GPR_U32(ctx, 31, 0x301688u);
    ctx->pc = 0x301684u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x301680u;
    // 0x301684: 0x24050062  addiu       $a1, $zero, 0x62 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 98));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x301680u, 0x301688u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x301688u;
label_301688:
    // 0x301688: 0x9222000e  lbu         $v0, 0xE($s1)
    ctx->pc = 0x301688u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 14)));
    // 0x30168c: 0x2302b  sltu        $a2, $zero, $v0
    ctx->pc = 0x30168cu;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x301690: 0x10c00003  beqz        $a2, . + 4 + (0x3 << 2)
    ctx->pc = 0x301690u;
    {
        const bool branch_taken_0x301690 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x301690) {
            ctx->pc = 0x3016A0u;
            goto label_3016a0;
        }
    }
    ctx->pc = 0x301698u;
    // 0x301698: 0x9222000f  lbu         $v0, 0xF($s1)
    ctx->pc = 0x301698u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 15)));
    // 0x30169c: 0x2302b  sltu        $a2, $zero, $v0
    ctx->pc = 0x30169cu;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_3016a0:
    // 0x3016a0: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x3016a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3016a4: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x3016A4u;
    SET_GPR_U32(ctx, 31, 0x3016ACu);
    ctx->pc = 0x3016A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3016A4u;
    // 0x3016a8: 0x24050063  addiu       $a1, $zero, 0x63 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 99));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x3016A4u, 0x3016ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3016ACu;
label_3016ac:
    // 0x3016ac: 0x8fa20098  lw          $v0, 0x98($sp)
    ctx->pc = 0x3016acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 152)));
    // 0x3016b0: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x3016b0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x3016b4: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x3016B4u;
    {
        const bool branch_taken_0x3016b4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x3016b4) {
            ctx->pc = 0x3016C4u;
            goto label_3016c4;
        }
    }
    ctx->pc = 0x3016BCu;
    // 0x3016bc: 0x8ee20000  lw          $v0, 0x0($s7)
    ctx->pc = 0x3016bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 0)));
    // 0x3016c0: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x3016c0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_3016c4:
    // 0x3016c4: 0x38460001  xori        $a2, $v0, 0x1
    ctx->pc = 0x3016c4u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x3016c8: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x3016c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3016cc: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x3016CCu;
    SET_GPR_U32(ctx, 31, 0x3016D4u);
    ctx->pc = 0x3016D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3016CCu;
    // 0x3016d0: 0x24050064  addiu       $a1, $zero, 0x64 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x3016CCu, 0x3016D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3016D4u;
label_3016d4:
    // 0x3016d4: 0x93a300af  lbu         $v1, 0xAF($sp)
    ctx->pc = 0x3016d4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 175)));
    // 0x3016d8: 0x31080  sll         $v0, $v1, 2
    ctx->pc = 0x3016d8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x3016dc: 0x5d1021  addu        $v0, $v0, $sp
    ctx->pc = 0x3016dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
    // 0x3016e0: 0x8c420098  lw          $v0, 0x98($v0)
    ctx->pc = 0x3016e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 152)));
    // 0x3016e4: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x3016e4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x3016e8: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x3016e8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x3016ec: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x3016ECu;
    {
        const bool branch_taken_0x3016ec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3016F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3016ECu;
        // 0x3016f0: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3016ec) {
            ctx->pc = 0x301710u;
            goto label_301710;
        }
    }
    ctx->pc = 0x3016F4u;
    // 0x3016f4: 0x38620001  xori        $v0, $v1, 0x1
    ctx->pc = 0x3016f4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) ^ (uint64_t)(uint16_t)1);
    // 0x3016f8: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x3016f8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x3016fc: 0x5d1021  addu        $v0, $v0, $sp
    ctx->pc = 0x3016fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
    // 0x301700: 0x8c420098  lw          $v0, 0x98($v0)
    ctx->pc = 0x301700u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 152)));
    // 0x301704: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x301704u;
    {
        const bool branch_taken_0x301704 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x301704) {
            ctx->pc = 0x301710u;
            goto label_301710;
        }
    }
    ctx->pc = 0x30170Cu;
    // 0x30170c: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x30170cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_301710:
    // 0x301710: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x301710u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x301714: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x301714u;
    SET_GPR_U32(ctx, 31, 0x30171Cu);
    ctx->pc = 0x301718u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x301714u;
    // 0x301718: 0x24050065  addiu       $a1, $zero, 0x65 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 101));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x301714u, 0x30171Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30171Cu;
label_30171c:
    // 0x30171c: 0x93a500af  lbu         $a1, 0xAF($sp)
    ctx->pc = 0x30171cu;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 175)));
    // 0x301720: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x301720u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x301724: 0x51040  sll         $v0, $a1, 1
    ctx->pc = 0x301724u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 1));
    // 0x301728: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x301728u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x30172c: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x30172cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x301730: 0x561021  addu        $v0, $v0, $s6
    ctx->pc = 0x301730u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 22)));
    // 0x301734: 0x8c460010  lw          $a2, 0x10($v0)
    ctx->pc = 0x301734u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 16)));
    // 0x301738: 0x8c440014  lw          $a0, 0x14($v0)
    ctx->pc = 0x301738u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
    // 0x30173c: 0x8c470018  lw          $a3, 0x18($v0)
    ctx->pc = 0x30173cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
    // 0x301740: 0x8c43001c  lw          $v1, 0x1C($v0)
    ctx->pc = 0x301740u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 28)));
    // 0x301744: 0x8c420020  lw          $v0, 0x20($v0)
    ctx->pc = 0x301744u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 32)));
    // 0x301748: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x301748u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x30174c: 0x67082a  slt         $at, $v1, $a3
    ctx->pc = 0x30174cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 7)) ? 1 : 0);
    // 0x301750: 0x10200003  beqz        $at, . + 4 + (0x3 << 2)
    ctx->pc = 0x301750u;
    {
        const bool branch_taken_0x301750 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x301754u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x301750u;
        // 0x301754: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x301750) {
            ctx->pc = 0x301760u;
            goto label_301760;
        }
    }
    ctx->pc = 0x301758u;
    // 0x301758: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x301758u;
    {
        const bool branch_taken_0x301758 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x30175Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x301758u;
        // 0x30175c: 0xe0102d  daddu       $v0, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x301758) {
            ctx->pc = 0x301764u;
            goto label_301764;
        }
    }
    ctx->pc = 0x301760u;
label_301760:
    // 0x301760: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x301760u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_301764:
    // 0x301764: 0x44082a  slt         $at, $v0, $a0
    ctx->pc = 0x301764u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x301768: 0x10200003  beqz        $at, . + 4 + (0x3 << 2)
    ctx->pc = 0x301768u;
    {
        const bool branch_taken_0x301768 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x301768) {
            ctx->pc = 0x301778u;
            goto label_301778;
        }
    }
    ctx->pc = 0x301770u;
    // 0x301770: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x301770u;
    {
        const bool branch_taken_0x301770 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x301770) {
            ctx->pc = 0x301784u;
            goto label_301784;
        }
    }
    ctx->pc = 0x301778u;
label_301778:
    // 0x301778: 0x67082a  slt         $at, $v1, $a3
    ctx->pc = 0x301778u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 7)) ? 1 : 0);
    // 0x30177c: 0x61380a  movz        $a3, $v1, $at
    ctx->pc = 0x30177cu;
    if (GPR_U64(ctx, 1) == 0) SET_GPR_VEC(ctx, 7, GPR_VEC(ctx, 3));
    // 0x301780: 0xe0202d  daddu       $a0, $a3, $zero
    ctx->pc = 0x301780u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_301784:
    // 0x301784: 0x14640008  bne         $v1, $a0, . + 4 + (0x8 << 2)
    ctx->pc = 0x301784u;
    {
        const bool branch_taken_0x301784 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        if (branch_taken_0x301784) {
            ctx->pc = 0x3017A8u;
            goto label_3017a8;
        }
    }
    ctx->pc = 0x30178Cu;
    // 0x30178c: 0xc0c27dc  jal         func_309F70
    ctx->pc = 0x30178Cu;
    SET_GPR_U32(ctx, 31, 0x301794u);
    ctx->pc = 0x301790u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30178Cu;
    // 0x301790: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x309F70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x309F70u, 0x30178Cu, 0x301794u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x301794u;
label_301794:
    // 0x301794: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x301794u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x301798: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x301798u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x30179c: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x30179Cu;
    {
        const bool branch_taken_0x30179c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x30179c) {
            ctx->pc = 0x3017A8u;
            goto label_3017a8;
        }
    }
    ctx->pc = 0x3017A4u;
    // 0x3017a4: 0x24110001  addiu       $s1, $zero, 0x1
    ctx->pc = 0x3017a4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_3017a8:
    // 0x3017a8: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x3017a8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3017ac: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x3017acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3017b0: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x3017B0u;
    SET_GPR_U32(ctx, 31, 0x3017B8u);
    ctx->pc = 0x3017B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3017B0u;
    // 0x3017b4: 0x2405006c  addiu       $a1, $zero, 0x6C (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 108));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x3017B0u, 0x3017B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3017B8u;
label_3017b8:
    // 0x3017b8: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x3017b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3017bc: 0xc0be0fc  jal         func_2F83F0
    ctx->pc = 0x3017BCu;
    SET_GPR_U32(ctx, 31, 0x3017C4u);
    ctx->pc = 0x3017C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3017BCu;
    // 0x3017c0: 0x2405006c  addiu       $a1, $zero, 0x6C (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 108));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F83F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F83F0u, 0x3017BCu, 0x3017C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3017C4u;
label_3017c4:
    // 0x3017c4: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x3017c4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3017c8: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x3017c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3017cc: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x3017CCu;
    SET_GPR_U32(ctx, 31, 0x3017D4u);
    ctx->pc = 0x3017D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3017CCu;
    // 0x3017d0: 0x24050068  addiu       $a1, $zero, 0x68 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 104));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x3017CCu, 0x3017D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3017D4u;
label_3017d4:
    // 0x3017d4: 0x93a200af  lbu         $v0, 0xAF($sp)
    ctx->pc = 0x3017d4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 175)));
    // 0x3017d8: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x3017d8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3017dc: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x3017dcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x3017e0: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x3017e0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x3017e4: 0x7d1821  addu        $v1, $v1, $sp
    ctx->pc = 0x3017e4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 29)));
    // 0x3017e8: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x3017e8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x3017ec: 0x8c6300a0  lw          $v1, 0xA0($v1)
    ctx->pc = 0x3017ecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 160)));
    // 0x3017f0: 0x5d1021  addu        $v0, $v0, $sp
    ctx->pc = 0x3017f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
    // 0x3017f4: 0x8c4200a0  lw          $v0, 0xA0($v0)
    ctx->pc = 0x3017f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 160)));
    // 0x3017f8: 0x43082a  slt         $at, $v0, $v1
    ctx->pc = 0x3017f8u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x3017fc: 0x10200005  beqz        $at, . + 4 + (0x5 << 2)
    ctx->pc = 0x3017FCu;
    {
        const bool branch_taken_0x3017fc = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x301800u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3017FCu;
        // 0x301800: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3017fc) {
            ctx->pc = 0x301814u;
            goto label_301814;
        }
    }
    ctx->pc = 0x301804u;
    // 0x301804: 0x28620037  slti        $v0, $v1, 0x37
    ctx->pc = 0x301804u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)55) ? 1 : 0);
    // 0x301808: 0x14400002  bnez        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x301808u;
    {
        const bool branch_taken_0x301808 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x301808) {
            ctx->pc = 0x301814u;
            goto label_301814;
        }
    }
    ctx->pc = 0x301810u;
    // 0x301810: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x301810u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_301814:
    // 0x301814: 0x10800006  beqz        $a0, . + 4 + (0x6 << 2)
    ctx->pc = 0x301814u;
    {
        const bool branch_taken_0x301814 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x301814) {
            ctx->pc = 0x301830u;
            goto label_301830;
        }
    }
    ctx->pc = 0x30181Cu;
    // 0x30181c: 0x2a02000d  slti        $v0, $s0, 0xD
    ctx->pc = 0x30181cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)13) ? 1 : 0);
    // 0x301820: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x301820u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x301824: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x301824u;
    {
        const bool branch_taken_0x301824 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x301824) {
            ctx->pc = 0x301830u;
            goto label_301830;
        }
    }
    ctx->pc = 0x30182Cu;
    // 0x30182c: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x30182cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_301830:
    // 0x301830: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x301830u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x301834: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x301834u;
    SET_GPR_U32(ctx, 31, 0x30183Cu);
    ctx->pc = 0x301838u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x301834u;
    // 0x301838: 0x24050070  addiu       $a1, $zero, 0x70 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 112));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x301834u, 0x30183Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30183Cu;
label_30183c:
    // 0x30183c: 0xdfbf0080  ld          $ra, 0x80($sp)
    ctx->pc = 0x30183cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x301840: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x301840u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x301844: 0x7bb70070  lq          $s7, 0x70($sp)
    ctx->pc = 0x301844u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x301848: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x301848u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x30184c: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x30184cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x301850: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x301850u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x301854: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x301854u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x301858: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x301858u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x30185c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x30185cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x301860: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x301860u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x301864: 0x3e00008  jr          $ra
    ctx->pc = 0x301864u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x301868u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x301864u;
        // 0x301868: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x301864u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x30186Cu;
    // 0x30186c: 0x0  nop
    ctx->pc = 0x30186cu;
    // NOP
    ctx->pc = 0x301870u;
}
