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

// Function: sub_003196D0
// Address: 0x3196d0 - 0x319880
void sub_003196D0_0x3196d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003196D0_0x3196d0");
#endif

    switch (ctx->pc) {
        case 0x319724u: goto label_319724;
        case 0x319730u: goto label_319730;
        case 0x319740u: goto label_319740;
        case 0x319750u: goto label_319750;
        case 0x319760u: goto label_319760;
        case 0x319770u: goto label_319770;
        case 0x319790u: goto label_319790;
        case 0x319798u: goto label_319798;
        case 0x3197a8u: goto label_3197a8;
        case 0x3197b4u: goto label_3197b4;
        case 0x3197c4u: goto label_3197c4;
        case 0x3197d4u: goto label_3197d4;
        case 0x3197e0u: goto label_3197e0;
        case 0x3197f8u: goto label_3197f8;
        case 0x31982cu: goto label_31982c;
        case 0x31983cu: goto label_31983c;
        case 0x319850u: goto label_319850;
        default: break;
    }

    ctx->pc = 0x3196d0u;

    // 0x3196d0: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x3196d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x3196d4: 0x3c02005d  lui         $v0, 0x5D
    ctx->pc = 0x3196d4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)93 << 16));
    // 0x3196d8: 0xffbf0080  sd          $ra, 0x80($sp)
    ctx->pc = 0x3196d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 31));
    // 0x3196dc: 0x7fb70070  sq          $s7, 0x70($sp)
    ctx->pc = 0x3196dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 23));
    // 0x3196e0: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x3196e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x3196e4: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x3196e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x3196e8: 0x3c16005d  lui         $s6, 0x5D
    ctx->pc = 0x3196e8u;
    SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)93 << 16));
    // 0x3196ec: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x3196ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x3196f0: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x3196f0u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3196f4: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x3196f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x3196f8: 0x27a40090  addiu       $a0, $sp, 0x90
    ctx->pc = 0x3196f8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    // 0x3196fc: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x3196fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x319700: 0x100982d  daddu       $s3, $t0, $zero
    ctx->pc = 0x319700u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x319704: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x319704u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x319708: 0x26d6cc60  addiu       $s6, $s6, -0x33A0
    ctx->pc = 0x319708u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 4294954080));
    // 0x31970c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x31970cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x319710: 0x8cb2003c  lw          $s2, 0x3C($a1)
    ctx->pc = 0x319710u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 60)));
    // 0x319714: 0x8cb1004c  lw          $s1, 0x4C($a1)
    ctx->pc = 0x319714u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 76)));
    // 0x319718: 0x8c50cc80  lw          $s0, -0x3380($v0)
    ctx->pc = 0x319718u;
    SET_GPR_S32(ctx, 16, (int32_t)FAST_READ32(0x5CCC80u));
    // 0x31971c: 0xc0c94d4  jal         func_325350
    ctx->pc = 0x31971Cu;
    SET_GPR_U32(ctx, 31, 0x319724u);
    ctx->pc = 0x319720u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31971Cu;
    // 0x319720: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x325350u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x325350u, 0x31971Cu, 0x319724u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x319724u;
label_319724:
    // 0x319724: 0x27a40094  addiu       $a0, $sp, 0x94
    ctx->pc = 0x319724u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 148));
    // 0x319728: 0xc0c94d4  jal         func_325350
    ctx->pc = 0x319728u;
    SET_GPR_U32(ctx, 31, 0x319730u);
    ctx->pc = 0x31972Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x319728u;
    // 0x31972c: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x325350u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x325350u, 0x319728u, 0x319730u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x319730u;
label_319730:
    // 0x319730: 0x27a4009f  addiu       $a0, $sp, 0x9F
    ctx->pc = 0x319730u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 159));
    // 0x319734: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x319734u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x319738: 0xc0c935c  jal         func_324D70
    ctx->pc = 0x319738u;
    SET_GPR_U32(ctx, 31, 0x319740u);
    ctx->pc = 0x31973Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x319738u;
    // 0x31973c: 0x240600ff  addiu       $a2, $zero, 0xFF (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    ctx->in_delay_slot = false;
    ctx->pc = 0x324D70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x324D70u, 0x319738u, 0x319740u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x319740u;
label_319740:
    // 0x319740: 0x327300ff  andi        $s3, $s3, 0xFF
    ctx->pc = 0x319740u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)255);
    // 0x319744: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x319744u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x319748: 0xc0c2818  jal         func_30A060
    ctx->pc = 0x319748u;
    SET_GPR_U32(ctx, 31, 0x319750u);
    ctx->pc = 0x31974Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x319748u;
    // 0x31974c: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x30A060u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x30A060u, 0x319748u, 0x319750u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x319750u;
label_319750:
    // 0x319750: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x319750u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x319754: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x319754u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x319758: 0xc0be0fc  jal         func_2F83F0
    ctx->pc = 0x319758u;
    SET_GPR_U32(ctx, 31, 0x319760u);
    ctx->pc = 0x31975Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x319758u;
    // 0x31975c: 0x2405004c  addiu       $a1, $zero, 0x4C (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 76));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F83F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F83F0u, 0x319758u, 0x319760u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x319760u;
label_319760:
    // 0x319760: 0x40b82d  daddu       $s7, $v0, $zero
    ctx->pc = 0x319760u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x319764: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x319764u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x319768: 0xc0be0fc  jal         func_2F83F0
    ctx->pc = 0x319768u;
    SET_GPR_U32(ctx, 31, 0x319770u);
    ctx->pc = 0x31976Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x319768u;
    // 0x31976c: 0x2405006e  addiu       $a1, $zero, 0x6E (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 110));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F83F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F83F0u, 0x319768u, 0x319770u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x319770u;
label_319770:
    // 0x319770: 0x2e21825  or          $v1, $s7, $v0
    ctx->pc = 0x319770u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 23) | GPR_U64(ctx, 2));
    // 0x319774: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x319774u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x319778: 0x9242003a  lbu         $v0, 0x3A($s2)
    ctx->pc = 0x319778u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 58)));
    // 0x31977c: 0x24050076  addiu       $a1, $zero, 0x76
    ctx->pc = 0x31977cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 118));
    // 0x319780: 0x38420009  xori        $v0, $v0, 0x9
    ctx->pc = 0x319780u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)9);
    // 0x319784: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x319784u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x319788: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x319788u;
    SET_GPR_U32(ctx, 31, 0x319790u);
    ctx->pc = 0x31978Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x319788u;
    // 0x31978c: 0x433025  or          $a2, $v0, $v1 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x319788u, 0x319790u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x319790u;
label_319790:
    // 0x319790: 0xc0c280c  jal         func_30A030
    ctx->pc = 0x319790u;
    SET_GPR_U32(ctx, 31, 0x319798u);
    ctx->pc = 0x319794u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x319790u;
    // 0x319794: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x30A030u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x30A030u, 0x319790u, 0x319798u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x319798u;
label_319798:
    // 0x319798: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x319798u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31979c: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x31979cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3197a0: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x3197A0u;
    SET_GPR_U32(ctx, 31, 0x3197A8u);
    ctx->pc = 0x3197A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3197A0u;
    // 0x3197a4: 0x24050077  addiu       $a1, $zero, 0x77 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 119));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x3197A0u, 0x3197A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3197A8u;
label_3197a8:
    // 0x3197a8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3197a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3197ac: 0xc0c2828  jal         func_30A0A0
    ctx->pc = 0x3197ACu;
    SET_GPR_U32(ctx, 31, 0x3197B4u);
    ctx->pc = 0x3197B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3197ACu;
    // 0x3197b0: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x30A0A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x30A0A0u, 0x3197ACu, 0x3197B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3197B4u;
label_3197b4:
    // 0x3197b4: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x3197b4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3197b8: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x3197b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3197bc: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x3197BCu;
    SET_GPR_U32(ctx, 31, 0x3197C4u);
    ctx->pc = 0x3197C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3197BCu;
    // 0x3197c0: 0x24050078  addiu       $a1, $zero, 0x78 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 120));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x3197BCu, 0x3197C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3197C4u;
label_3197c4:
    // 0x3197c4: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x3197c4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3197c8: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x3197c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3197cc: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x3197CCu;
    SET_GPR_U32(ctx, 31, 0x3197D4u);
    ctx->pc = 0x3197D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3197CCu;
    // 0x3197d0: 0x2405007b  addiu       $a1, $zero, 0x7B (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 123));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x3197CCu, 0x3197D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3197D4u;
label_3197d4:
    // 0x3197d4: 0x3c02005d  lui         $v0, 0x5D
    ctx->pc = 0x3197d4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)93 << 16));
    // 0x3197d8: 0xc0bd3ac  jal         func_2F4EB0
    ctx->pc = 0x3197D8u;
    SET_GPR_U32(ctx, 31, 0x3197E0u);
    ctx->pc = 0x3197DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3197D8u;
    // 0x3197dc: 0x9044cc64  lbu         $a0, -0x339C($v0) (Delay Slot)
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 4294954084)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F4EB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F4EB0u, 0x3197D8u, 0x3197E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3197E0u;
label_3197e0:
    // 0x3197e0: 0x28420051  slti        $v0, $v0, 0x51
    ctx->pc = 0x3197e0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)81) ? 1 : 0);
    // 0x3197e4: 0x38460001  xori        $a2, $v0, 0x1
    ctx->pc = 0x3197e4u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x3197e8: 0x10c00005  beqz        $a2, . + 4 + (0x5 << 2)
    ctx->pc = 0x3197E8u;
    {
        const bool branch_taken_0x3197e8 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x3197e8) {
            ctx->pc = 0x319800u;
            goto label_319800;
        }
    }
    ctx->pc = 0x3197F0u;
    // 0x3197f0: 0xc0bd1ac  jal         func_2F46B0
    ctx->pc = 0x3197F0u;
    SET_GPR_U32(ctx, 31, 0x3197F8u);
    ctx->pc = 0x3197F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3197F0u;
    // 0x3197f4: 0x92c40004  lbu         $a0, 0x4($s6) (Delay Slot)
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 22), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F46B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F46B0u, 0x3197F0u, 0x3197F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3197F8u;
label_3197f8:
    // 0x3197f8: 0x284200b8  slti        $v0, $v0, 0xB8
    ctx->pc = 0x3197f8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)184) ? 1 : 0);
    // 0x3197fc: 0x38460001  xori        $a2, $v0, 0x1
    ctx->pc = 0x3197fcu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
label_319800:
    // 0x319800: 0x10c00007  beqz        $a2, . + 4 + (0x7 << 2)
    ctx->pc = 0x319800u;
    {
        const bool branch_taken_0x319800 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x319800) {
            ctx->pc = 0x319820u;
            goto label_319820;
        }
    }
    ctx->pc = 0x319808u;
    // 0x319808: 0x3a020004  xori        $v0, $s0, 0x4
    ctx->pc = 0x319808u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) ^ (uint64_t)(uint16_t)4);
    // 0x31980c: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x31980cu;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x319810: 0x14c00003  bnez        $a2, . + 4 + (0x3 << 2)
    ctx->pc = 0x319810u;
    {
        const bool branch_taken_0x319810 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        if (branch_taken_0x319810) {
            ctx->pc = 0x319820u;
            goto label_319820;
        }
    }
    ctx->pc = 0x319818u;
    // 0x319818: 0x3a02000b  xori        $v0, $s0, 0xB
    ctx->pc = 0x319818u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) ^ (uint64_t)(uint16_t)11);
    // 0x31981c: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x31981cu;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_319820:
    // 0x319820: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x319820u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x319824: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x319824u;
    SET_GPR_U32(ctx, 31, 0x31982Cu);
    ctx->pc = 0x319828u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x319824u;
    // 0x319828: 0x2405007e  addiu       $a1, $zero, 0x7E (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 126));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x319824u, 0x31982Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31982Cu;
label_31982c:
    // 0x31982c: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x31982cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x319830: 0x2405007f  addiu       $a1, $zero, 0x7F
    ctx->pc = 0x319830u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 127));
    // 0x319834: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x319834u;
    SET_GPR_U32(ctx, 31, 0x31983Cu);
    ctx->pc = 0x319838u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x319834u;
    // 0x319838: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x319834u, 0x31983Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31983Cu;
label_31983c:
    // 0x31983c: 0x3a020002  xori        $v0, $s0, 0x2
    ctx->pc = 0x31983cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) ^ (uint64_t)(uint16_t)2);
    // 0x319840: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x319840u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x319844: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x319844u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x319848: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x319848u;
    SET_GPR_U32(ctx, 31, 0x319850u);
    ctx->pc = 0x31984Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x319848u;
    // 0x31984c: 0x24050081  addiu       $a1, $zero, 0x81 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 129));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x319848u, 0x319850u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x319850u;
label_319850:
    // 0x319850: 0xdfbf0080  ld          $ra, 0x80($sp)
    ctx->pc = 0x319850u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x319854: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x319854u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x319858: 0x7bb70070  lq          $s7, 0x70($sp)
    ctx->pc = 0x319858u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x31985c: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x31985cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x319860: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x319860u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x319864: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x319864u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x319868: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x319868u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x31986c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x31986cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x319870: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x319870u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x319874: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x319874u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x319878: 0x3e00008  jr          $ra
    ctx->pc = 0x319878u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x31987Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x319878u;
        // 0x31987c: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x319878u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x319880u;
}
