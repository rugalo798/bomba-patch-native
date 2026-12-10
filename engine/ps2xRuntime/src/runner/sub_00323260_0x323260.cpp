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

// Function: sub_00323260
// Address: 0x323260 - 0x323530
void sub_00323260_0x323260(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00323260_0x323260");
#endif

    switch (ctx->pc) {
        case 0x323288u: goto label_323288;
        case 0x323290u: goto label_323290;
        case 0x32329cu: goto label_32329c;
        case 0x3232b4u: goto label_3232b4;
        case 0x3232c0u: goto label_3232c0;
        case 0x3232ccu: goto label_3232cc;
        case 0x3232d4u: goto label_3232d4;
        case 0x3232e4u: goto label_3232e4;
        case 0x3232ecu: goto label_3232ec;
        case 0x3232fcu: goto label_3232fc;
        case 0x323314u: goto label_323314;
        case 0x32332cu: goto label_32332c;
        case 0x323334u: goto label_323334;
        case 0x323344u: goto label_323344;
        case 0x32335cu: goto label_32335c;
        case 0x323374u: goto label_323374;
        case 0x32337cu: goto label_32337c;
        case 0x32338cu: goto label_32338c;
        case 0x323394u: goto label_323394;
        case 0x3233a4u: goto label_3233a4;
        case 0x3233acu: goto label_3233ac;
        case 0x3233bcu: goto label_3233bc;
        case 0x3233ccu: goto label_3233cc;
        case 0x3233d8u: goto label_3233d8;
        case 0x3233e8u: goto label_3233e8;
        case 0x3233fcu: goto label_3233fc;
        case 0x32340cu: goto label_32340c;
        case 0x323420u: goto label_323420;
        case 0x323434u: goto label_323434;
        case 0x323444u: goto label_323444;
        case 0x32344cu: goto label_32344c;
        case 0x32345cu: goto label_32345c;
        case 0x323474u: goto label_323474;
        case 0x32347cu: goto label_32347c;
        case 0x32348cu: goto label_32348c;
        case 0x3234acu: goto label_3234ac;
        case 0x3234ecu: goto label_3234ec;
        case 0x3234fcu: goto label_3234fc;
        case 0x323504u: goto label_323504;
        default: break;
    }

    ctx->pc = 0x323260u;

    // 0x323260: 0x27bdff40  addiu       $sp, $sp, -0xC0
    ctx->pc = 0x323260u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967104));
    // 0x323264: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x323264u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x323268: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x323268u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x32326c: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x32326cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x323270: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x323270u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x323274: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x323274u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x323278: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x323278u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x32327c: 0x3404bb80  ori         $a0, $zero, 0xBB80
    ctx->pc = 0x32327cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)48000);
    // 0x323280: 0xc0c5b80  jal         func_316E00
    ctx->pc = 0x323280u;
    SET_GPR_U32(ctx, 31, 0x323288u);
    ctx->pc = 0x323284u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x323280u;
    // 0x323284: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x316E00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x316E00u, 0x323280u, 0x323288u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x323288u;
label_323288:
    // 0x323288: 0xc0c5be8  jal         func_316FA0
    ctx->pc = 0x323288u;
    SET_GPR_U32(ctx, 31, 0x323290u);
    ctx->pc = 0x32328Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x323288u;
    // 0x32328c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x316FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x316FA0u, 0x323288u, 0x323290u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x323290u;
label_323290:
    // 0x323290: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x323290u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x323294: 0xc0c718c  jal         func_31C630
    ctx->pc = 0x323294u;
    SET_GPR_U32(ctx, 31, 0x32329Cu);
    ctx->pc = 0x323298u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x323294u;
    // 0x323298: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C630u, 0x323294u, 0x32329Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32329Cu;
label_32329c:
    // 0x32329c: 0x27b200a0  addiu       $s2, $sp, 0xA0
    ctx->pc = 0x32329cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    // 0x3232a0: 0x305100ff  andi        $s1, $v0, 0xFF
    ctx->pc = 0x3232a0u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x3232a4: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x3232a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3232a8: 0x240501b3  addiu       $a1, $zero, 0x1B3
    ctx->pc = 0x3232a8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 435));
    // 0x3232ac: 0xc0be0e0  jal         func_2F8380
    ctx->pc = 0x3232ACu;
    SET_GPR_U32(ctx, 31, 0x3232B4u);
    ctx->pc = 0x3232B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3232ACu;
    // 0x3232b0: 0x27a60060  addiu       $a2, $sp, 0x60 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8380u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8380u, 0x3232ACu, 0x3232B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3232B4u;
label_3232b4:
    // 0x3232b4: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x3232b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3232b8: 0xc0be0c0  jal         func_2F8300
    ctx->pc = 0x3232B8u;
    SET_GPR_U32(ctx, 31, 0x3232C0u);
    ctx->pc = 0x3232BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3232B8u;
    // 0x3232bc: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8300u, 0x3232B8u, 0x3232C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3232C0u;
label_3232c0:
    // 0x3232c0: 0x8e700044  lw          $s0, 0x44($s3)
    ctx->pc = 0x3232c0u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 68)));
    // 0x3232c4: 0xc0bcf0c  jal         func_2F3C30
    ctx->pc = 0x3232C4u;
    SET_GPR_U32(ctx, 31, 0x3232CCu);
    ctx->pc = 0x3232C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3232C4u;
    // 0x3232c8: 0x27a400bc  addiu       $a0, $sp, 0xBC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 188));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F3C30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F3C30u, 0x3232C4u, 0x3232CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3232CCu;
label_3232cc:
    // 0x3232cc: 0xc0c5c94  jal         func_317250
    ctx->pc = 0x3232CCu;
    SET_GPR_U32(ctx, 31, 0x3232D4u);
    ctx->pc = 0x3232D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3232CCu;
    // 0x3232d0: 0x2404000f  addiu       $a0, $zero, 0xF (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x317250u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x317250u, 0x3232CCu, 0x3232D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3232D4u;
label_3232d4:
    // 0x3232d4: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x3232d4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3232d8: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x3232d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3232dc: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x3232DCu;
    SET_GPR_U32(ctx, 31, 0x3232E4u);
    ctx->pc = 0x3232E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3232DCu;
    // 0x3232e0: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x3232DCu, 0x3232E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3232E4u;
label_3232e4:
    // 0x3232e4: 0xc0c5c94  jal         func_317250
    ctx->pc = 0x3232E4u;
    SET_GPR_U32(ctx, 31, 0x3232ECu);
    ctx->pc = 0x3232E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3232E4u;
    // 0x3232e8: 0x24040010  addiu       $a0, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x317250u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x317250u, 0x3232E4u, 0x3232ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3232ECu;
label_3232ec:
    // 0x3232ec: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x3232ecu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3232f0: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x3232f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3232f4: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x3232F4u;
    SET_GPR_U32(ctx, 31, 0x3232FCu);
    ctx->pc = 0x3232F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3232F4u;
    // 0x3232f8: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x3232F4u, 0x3232FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3232FCu;
label_3232fc:
    // 0x3232fc: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x3232fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x323300: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x323300u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x323304: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x323304u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x323308: 0x38420004  xori        $v0, $v0, 0x4
    ctx->pc = 0x323308u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)4);
    // 0x32330c: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x32330Cu;
    SET_GPR_U32(ctx, 31, 0x323314u);
    ctx->pc = 0x323310u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32330Cu;
    // 0x323310: 0x2302b  sltu        $a2, $zero, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x32330Cu, 0x323314u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x323314u;
label_323314:
    // 0x323314: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x323314u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x323318: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x323318u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32331c: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x32331cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x323320: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x323320u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x323324: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x323324u;
    SET_GPR_U32(ctx, 31, 0x32332Cu);
    ctx->pc = 0x323328u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x323324u;
    // 0x323328: 0x2c460001  sltiu       $a2, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x323324u, 0x32332Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32332Cu;
label_32332c:
    // 0x32332c: 0xc0c26f0  jal         func_309BC0
    ctx->pc = 0x32332Cu;
    SET_GPR_U32(ctx, 31, 0x323334u);
    ctx->pc = 0x323330u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32332Cu;
    // 0x323330: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x309BC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x309BC0u, 0x32332Cu, 0x323334u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x323334u;
label_323334:
    // 0x323334: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x323334u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x323338: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x323338u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32333c: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x32333Cu;
    SET_GPR_U32(ctx, 31, 0x323344u);
    ctx->pc = 0x323340u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32333Cu;
    // 0x323340: 0x24050006  addiu       $a1, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x32333Cu, 0x323344u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x323344u;
label_323344:
    // 0x323344: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x323344u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x323348: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x323348u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32334c: 0x24050008  addiu       $a1, $zero, 0x8
    ctx->pc = 0x32334cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x323350: 0x38420002  xori        $v0, $v0, 0x2
    ctx->pc = 0x323350u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)2);
    // 0x323354: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x323354u;
    SET_GPR_U32(ctx, 31, 0x32335Cu);
    ctx->pc = 0x323358u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x323354u;
    // 0x323358: 0x2c460001  sltiu       $a2, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x323354u, 0x32335Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32335Cu;
label_32335c:
    // 0x32335c: 0x8fa200bc  lw          $v0, 0xBC($sp)
    ctx->pc = 0x32335cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 188)));
    // 0x323360: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x323360u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x323364: 0x24050009  addiu       $a1, $zero, 0x9
    ctx->pc = 0x323364u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x323368: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x323368u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x32336c: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x32336Cu;
    SET_GPR_U32(ctx, 31, 0x323374u);
    ctx->pc = 0x323370u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32336Cu;
    // 0x323370: 0x2c460001  sltiu       $a2, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x32336Cu, 0x323374u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x323374u;
label_323374:
    // 0x323374: 0xc0c5c94  jal         func_317250
    ctx->pc = 0x323374u;
    SET_GPR_U32(ctx, 31, 0x32337Cu);
    ctx->pc = 0x323378u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x323374u;
    // 0x323378: 0x24040011  addiu       $a0, $zero, 0x11 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x317250u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x317250u, 0x323374u, 0x32337Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32337Cu;
label_32337c:
    // 0x32337c: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x32337cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x323380: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x323380u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x323384: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x323384u;
    SET_GPR_U32(ctx, 31, 0x32338Cu);
    ctx->pc = 0x323388u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x323384u;
    // 0x323388: 0x2405000c  addiu       $a1, $zero, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x323384u, 0x32338Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32338Cu;
label_32338c:
    // 0x32338c: 0xc0c5c94  jal         func_317250
    ctx->pc = 0x32338Cu;
    SET_GPR_U32(ctx, 31, 0x323394u);
    ctx->pc = 0x323390u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32338Cu;
    // 0x323390: 0x24040012  addiu       $a0, $zero, 0x12 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    ctx->in_delay_slot = false;
    ctx->pc = 0x317250u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x317250u, 0x32338Cu, 0x323394u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x323394u;
label_323394:
    // 0x323394: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x323394u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x323398: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x323398u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32339c: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x32339Cu;
    SET_GPR_U32(ctx, 31, 0x3233A4u);
    ctx->pc = 0x3233A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32339Cu;
    // 0x3233a0: 0x2405000d  addiu       $a1, $zero, 0xD (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x32339Cu, 0x3233A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3233A4u;
label_3233a4:
    // 0x3233a4: 0xc0bcf0c  jal         func_2F3C30
    ctx->pc = 0x3233A4u;
    SET_GPR_U32(ctx, 31, 0x3233ACu);
    ctx->pc = 0x3233A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3233A4u;
    // 0x3233a8: 0x27a400b8  addiu       $a0, $sp, 0xB8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 184));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F3C30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F3C30u, 0x3233A4u, 0x3233ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3233ACu;
label_3233ac:
    // 0x3233ac: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x3233acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3233b0: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x3233b0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3233b4: 0xc0c8a70  jal         func_3229C0
    ctx->pc = 0x3233B4u;
    SET_GPR_U32(ctx, 31, 0x3233BCu);
    ctx->pc = 0x3233B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3233B4u;
    // 0x3233b8: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3229C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3229C0u, 0x3233B4u, 0x3233BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3233BCu;
label_3233bc:
    // 0x3233bc: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x3233bcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3233c0: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x3233c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3233c4: 0xc0c8910  jal         func_322440
    ctx->pc = 0x3233C4u;
    SET_GPR_U32(ctx, 31, 0x3233CCu);
    ctx->pc = 0x3233C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3233C4u;
    // 0x3233c8: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x322440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x322440u, 0x3233C4u, 0x3233CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3233CCu;
label_3233cc:
    // 0x3233cc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x3233ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3233d0: 0xc0bcc88  jal         func_2F3220
    ctx->pc = 0x3233D0u;
    SET_GPR_U32(ctx, 31, 0x3233D8u);
    ctx->pc = 0x3233D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3233D0u;
    // 0x3233d4: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F3220u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F3220u, 0x3233D0u, 0x3233D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3233D8u;
label_3233d8:
    // 0x3233d8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3233d8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3233dc: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x3233dcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x3233e0: 0xc0bcc88  jal         func_2F3220
    ctx->pc = 0x3233E0u;
    SET_GPR_U32(ctx, 31, 0x3233E8u);
    ctx->pc = 0x3233E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3233E0u;
    // 0x3233e4: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F3220u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F3220u, 0x3233E0u, 0x3233E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3233E8u;
label_3233e8:
    // 0x3233e8: 0x8e740044  lw          $s4, 0x44($s3)
    ctx->pc = 0x3233e8u;
    SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 68)));
    // 0x3233ec: 0x2028025  or          $s0, $s0, $v0
    ctx->pc = 0x3233ecu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | GPR_U64(ctx, 2));
    // 0x3233f0: 0x8e710048  lw          $s1, 0x48($s3)
    ctx->pc = 0x3233f0u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 72)));
    // 0x3233f4: 0xc0c5c94  jal         func_317250
    ctx->pc = 0x3233F4u;
    SET_GPR_U32(ctx, 31, 0x3233FCu);
    ctx->pc = 0x3233F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3233F4u;
    // 0x3233f8: 0x24040012  addiu       $a0, $zero, 0x12 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    ctx->in_delay_slot = false;
    ctx->pc = 0x317250u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x317250u, 0x3233F4u, 0x3233FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3233FCu;
label_3233fc:
    // 0x3233fc: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x3233fcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x323400: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x323400u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x323404: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x323404u;
    SET_GPR_U32(ctx, 31, 0x32340Cu);
    ctx->pc = 0x323408u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x323404u;
    // 0x323408: 0x240500e7  addiu       $a1, $zero, 0xE7 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 231));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x323404u, 0x32340Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32340Cu;
label_32340c:
    // 0x32340c: 0x8e820008  lw          $v0, 0x8($s4)
    ctx->pc = 0x32340cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 8)));
    // 0x323410: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x323410u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x323414: 0x240500e9  addiu       $a1, $zero, 0xE9
    ctx->pc = 0x323414u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 233));
    // 0x323418: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x323418u;
    SET_GPR_U32(ctx, 31, 0x323420u);
    ctx->pc = 0x32341Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x323418u;
    // 0x32341c: 0x2023024  and         $a2, $s0, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 16) & GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x323418u, 0x323420u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x323420u;
label_323420:
    // 0x323420: 0x10102b  sltu        $v0, $zero, $s0
    ctx->pc = 0x323420u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 16)) ? 1 : 0);
    // 0x323424: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x323424u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x323428: 0x38460001  xori        $a2, $v0, 0x1
    ctx->pc = 0x323428u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x32342c: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x32342Cu;
    SET_GPR_U32(ctx, 31, 0x323434u);
    ctx->pc = 0x323430u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32342Cu;
    // 0x323430: 0x240500ed  addiu       $a1, $zero, 0xED (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 237));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x32342Cu, 0x323434u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x323434u;
label_323434:
    // 0x323434: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x323434u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x323438: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x323438u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32343c: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x32343Cu;
    SET_GPR_U32(ctx, 31, 0x323444u);
    ctx->pc = 0x323440u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32343Cu;
    // 0x323440: 0x240500ee  addiu       $a1, $zero, 0xEE (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 238));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x32343Cu, 0x323444u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x323444u;
label_323444:
    // 0x323444: 0xc0c5cd0  jal         func_317340
    ctx->pc = 0x323444u;
    SET_GPR_U32(ctx, 31, 0x32344Cu);
    ctx->pc = 0x323448u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x323444u;
    // 0x323448: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x317340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x317340u, 0x323444u, 0x32344Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32344Cu;
label_32344c:
    // 0x32344c: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x32344cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x323450: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x323450u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x323454: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x323454u;
    SET_GPR_U32(ctx, 31, 0x32345Cu);
    ctx->pc = 0x323458u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x323454u;
    // 0x323458: 0x24050127  addiu       $a1, $zero, 0x127 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x323454u, 0x32345Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32345Cu;
label_32345c:
    // 0x32345c: 0x8fa200b8  lw          $v0, 0xB8($sp)
    ctx->pc = 0x32345cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 184)));
    // 0x323460: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x323460u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x323464: 0x240500f2  addiu       $a1, $zero, 0xF2
    ctx->pc = 0x323464u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 242));
    // 0x323468: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x323468u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x32346c: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x32346Cu;
    SET_GPR_U32(ctx, 31, 0x323474u);
    ctx->pc = 0x323470u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32346Cu;
    // 0x323470: 0x2c460001  sltiu       $a2, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x32346Cu, 0x323474u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x323474u;
label_323474:
    // 0x323474: 0xc0bc948  jal         func_2F2520
    ctx->pc = 0x323474u;
    SET_GPR_U32(ctx, 31, 0x32347Cu);
    ctx->pc = 0x323478u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x323474u;
    // 0x323478: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F2520u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F2520u, 0x323474u, 0x32347Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32347Cu;
label_32347c:
    // 0x32347c: 0x2843c  dsll32      $s0, $v0, 16
    ctx->pc = 0x32347cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) << (32 + 16));
    // 0x323480: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x323480u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x323484: 0xc0bc948  jal         func_2F2520
    ctx->pc = 0x323484u;
    SET_GPR_U32(ctx, 31, 0x32348Cu);
    ctx->pc = 0x323488u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x323484u;
    // 0x323488: 0x10843f  dsra32      $s0, $s0, 16 (Delay Slot)
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F2520u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F2520u, 0x323484u, 0x32348Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32348Cu;
label_32348c:
    // 0x32348c: 0x28c3c  dsll32      $s1, $v0, 16
    ctx->pc = 0x32348cu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) << (32 + 16));
    // 0x323490: 0x2a03000b  slti        $v1, $s0, 0xB
    ctx->pc = 0x323490u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)11) ? 1 : 0);
    // 0x323494: 0x118c3f  dsra32      $s1, $s1, 16
    ctx->pc = 0x323494u;
    SET_GPR_S64(ctx, 17, GPR_S64(ctx, 17) >> (32 + 16));
    // 0x323498: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x323498u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32349c: 0x2a22000b  slti        $v0, $s1, 0xB
    ctx->pc = 0x32349cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)11) ? 1 : 0);
    // 0x3234a0: 0x24050133  addiu       $a1, $zero, 0x133
    ctx->pc = 0x3234a0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 307));
    // 0x3234a4: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x3234A4u;
    SET_GPR_U32(ctx, 31, 0x3234ACu);
    ctx->pc = 0x3234A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3234A4u;
    // 0x3234a8: 0x623024  and         $a2, $v1, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x3234A4u, 0x3234ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3234ACu;
label_3234ac:
    // 0x3234ac: 0x1040000f  beqz        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x3234ACu;
    {
        const bool branch_taken_0x3234ac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x3234ac) {
            ctx->pc = 0x3234ECu;
            goto label_3234ec;
        }
    }
    ctx->pc = 0x3234B4u;
    // 0x3234b4: 0x101880  sll         $v1, $s0, 2
    ctx->pc = 0x3234b4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x3234b8: 0x111040  sll         $v0, $s1, 1
    ctx->pc = 0x3234b8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 17), 1));
    // 0x3234bc: 0x702021  addu        $a0, $v1, $s0
    ctx->pc = 0x3234bcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x3234c0: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x3234c0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x3234c4: 0x42840  sll         $a1, $a0, 1
    ctx->pc = 0x3234c4u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x3234c8: 0x3c03003c  lui         $v1, 0x3C
    ctx->pc = 0x3234c8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)60 << 16));
    // 0x3234cc: 0xb02821  addu        $a1, $a1, $s0
    ctx->pc = 0x3234ccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 16)));
    // 0x3234d0: 0x24636820  addiu       $v1, $v1, 0x6820
    ctx->pc = 0x3234d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 26656));
    // 0x3234d4: 0x52840  sll         $a1, $a1, 1
    ctx->pc = 0x3234d4u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 1));
    // 0x3234d8: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x3234d8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x3234dc: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x3234dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x3234e0: 0x94450000  lhu         $a1, 0x0($v0)
    ctx->pc = 0x3234e0u;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x3234e4: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x3234E4u;
    SET_GPR_U32(ctx, 31, 0x3234ECu);
    ctx->pc = 0x3234E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3234E4u;
    // 0x3234e8: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x3234E4u, 0x3234ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3234ECu;
label_3234ec:
    // 0x3234ec: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x3234ecu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3234f0: 0x24040032  addiu       $a0, $zero, 0x32
    ctx->pc = 0x3234f0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 50));
    // 0x3234f4: 0xc0c5c28  jal         func_3170A0
    ctx->pc = 0x3234F4u;
    SET_GPR_U32(ctx, 31, 0x3234FCu);
    ctx->pc = 0x3234F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3234F4u;
    // 0x3234f8: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3170A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3170A0u, 0x3234F4u, 0x3234FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3234FCu;
label_3234fc:
    // 0x3234fc: 0xc0c7164  jal         func_31C590
    ctx->pc = 0x3234FCu;
    SET_GPR_U32(ctx, 31, 0x323504u);
    ctx->pc = 0x323500u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3234FCu;
    // 0x323500: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C590u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C590u, 0x3234FCu, 0x323504u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x323504u;
label_323504:
    // 0x323504: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x323504u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x323508: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x323508u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x32350c: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x32350cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x323510: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x323510u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x323514: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x323514u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x323518: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x323518u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x32351c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x32351cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x323520: 0x3e00008  jr          $ra
    ctx->pc = 0x323520u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x323524u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x323520u;
        // 0x323524: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x323520u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x323528u;
    // 0x323528: 0x0  nop
    ctx->pc = 0x323528u;
    // NOP
    // 0x32352c: 0x0  nop
    ctx->pc = 0x32352cu;
    // NOP
    ctx->pc = 0x323530u;
}
