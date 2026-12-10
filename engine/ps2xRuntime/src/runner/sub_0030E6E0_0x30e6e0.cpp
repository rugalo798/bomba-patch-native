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

// Function: sub_0030E6E0
// Address: 0x30e6e0 - 0x30ef70
void sub_0030E6E0_0x30e6e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0030E6E0_0x30e6e0");
#endif

    switch (ctx->pc) {
        case 0x30e740u: goto label_30e740;
        case 0x30e754u: goto label_30e754;
        case 0x30e760u: goto label_30e760;
        case 0x30e76cu: goto label_30e76c;
        case 0x30e778u: goto label_30e778;
        case 0x30e78cu: goto label_30e78c;
        case 0x30e79cu: goto label_30e79c;
        case 0x30e7acu: goto label_30e7ac;
        case 0x30e7b8u: goto label_30e7b8;
        case 0x30e7dcu: goto label_30e7dc;
        case 0x30e7e4u: goto label_30e7e4;
        case 0x30e800u: goto label_30e800;
        case 0x30e810u: goto label_30e810;
        case 0x30e820u: goto label_30e820;
        case 0x30e830u: goto label_30e830;
        case 0x30e840u: goto label_30e840;
        case 0x30e850u: goto label_30e850;
        case 0x30e860u: goto label_30e860;
        case 0x30e870u: goto label_30e870;
        case 0x30e88cu: goto label_30e88c;
        case 0x30e8a0u: goto label_30e8a0;
        case 0x30e8b0u: goto label_30e8b0;
        case 0x30e8c0u: goto label_30e8c0;
        case 0x30e8dcu: goto label_30e8dc;
        case 0x30e8f8u: goto label_30e8f8;
        case 0x30e908u: goto label_30e908;
        case 0x30e924u: goto label_30e924;
        case 0x30e94cu: goto label_30e94c;
        case 0x30e97cu: goto label_30e97c;
        case 0x30e9a0u: goto label_30e9a0;
        case 0x30e9c4u: goto label_30e9c4;
        case 0x30e9dcu: goto label_30e9dc;
        case 0x30e9f4u: goto label_30e9f4;
        case 0x30ea0cu: goto label_30ea0c;
        case 0x30ea24u: goto label_30ea24;
        case 0x30ea50u: goto label_30ea50;
        case 0x30ea68u: goto label_30ea68;
        case 0x30ea8cu: goto label_30ea8c;
        case 0x30ea9cu: goto label_30ea9c;
        case 0x30eab8u: goto label_30eab8;
        case 0x30ead0u: goto label_30ead0;
        case 0x30eaf4u: goto label_30eaf4;
        case 0x30eb14u: goto label_30eb14;
        case 0x30eb24u: goto label_30eb24;
        case 0x30eb40u: goto label_30eb40;
        case 0x30eb54u: goto label_30eb54;
        case 0x30eb6cu: goto label_30eb6c;
        case 0x30eb84u: goto label_30eb84;
        case 0x30eb9cu: goto label_30eb9c;
        case 0x30ebb4u: goto label_30ebb4;
        case 0x30ebccu: goto label_30ebcc;
        case 0x30ebe4u: goto label_30ebe4;
        case 0x30ebfcu: goto label_30ebfc;
        case 0x30ec14u: goto label_30ec14;
        case 0x30ec28u: goto label_30ec28;
        case 0x30ec44u: goto label_30ec44;
        case 0x30ec5cu: goto label_30ec5c;
        case 0x30ec74u: goto label_30ec74;
        case 0x30ec8cu: goto label_30ec8c;
        case 0x30eca4u: goto label_30eca4;
        case 0x30ecb4u: goto label_30ecb4;
        case 0x30ecccu: goto label_30eccc;
        case 0x30ece4u: goto label_30ece4;
        case 0x30ecfcu: goto label_30ecfc;
        case 0x30ed14u: goto label_30ed14;
        case 0x30ed2cu: goto label_30ed2c;
        case 0x30ed44u: goto label_30ed44;
        case 0x30ed5cu: goto label_30ed5c;
        case 0x30ed74u: goto label_30ed74;
        case 0x30ed8cu: goto label_30ed8c;
        case 0x30ed9cu: goto label_30ed9c;
        case 0x30edacu: goto label_30edac;
        case 0x30edbcu: goto label_30edbc;
        case 0x30edd8u: goto label_30edd8;
        case 0x30edecu: goto label_30edec;
        case 0x30ee08u: goto label_30ee08;
        case 0x30ee14u: goto label_30ee14;
        case 0x30ee28u: goto label_30ee28;
        case 0x30ee30u: goto label_30ee30;
        case 0x30ee44u: goto label_30ee44;
        case 0x30ee4cu: goto label_30ee4c;
        case 0x30ee5cu: goto label_30ee5c;
        case 0x30ee64u: goto label_30ee64;
        case 0x30ee78u: goto label_30ee78;
        case 0x30ee8cu: goto label_30ee8c;
        case 0x30ee9cu: goto label_30ee9c;
        case 0x30eeb8u: goto label_30eeb8;
        case 0x30eeecu: goto label_30eeec;
        case 0x30eef8u: goto label_30eef8;
        case 0x30ef08u: goto label_30ef08;
        case 0x30ef10u: goto label_30ef10;
        case 0x30ef2cu: goto label_30ef2c;
        default: break;
    }

    ctx->pc = 0x30e6e0u;

    // 0x30e6e0: 0x27bdff20  addiu       $sp, $sp, -0xE0
    ctx->pc = 0x30e6e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967072));
    // 0x30e6e4: 0xffbf00a0  sd          $ra, 0xA0($sp)
    ctx->pc = 0x30e6e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 160), GPR_U64(ctx, 31));
    // 0x30e6e8: 0x7fbe0090  sq          $fp, 0x90($sp)
    ctx->pc = 0x30e6e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 30));
    // 0x30e6ec: 0x7fb70080  sq          $s7, 0x80($sp)
    ctx->pc = 0x30e6ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 23));
    // 0x30e6f0: 0x100f02d  daddu       $fp, $t0, $zero
    ctx->pc = 0x30e6f0u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x30e6f4: 0x7fb60070  sq          $s6, 0x70($sp)
    ctx->pc = 0x30e6f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 22));
    // 0x30e6f8: 0x7fb50060  sq          $s5, 0x60($sp)
    ctx->pc = 0x30e6f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 21));
    // 0x30e6fc: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x30e6fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x30e700: 0x120a82d  daddu       $s5, $t1, $zero
    ctx->pc = 0x30e700u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x30e704: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x30e704u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x30e708: 0xe0a02d  daddu       $s4, $a3, $zero
    ctx->pc = 0x30e708u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x30e70c: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x30e70cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x30e710: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x30e710u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x30e714: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x30e714u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x30e718: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x30e718u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x30e71c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x30e71cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x30e720: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x30e720u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x30e724: 0xe7b50004  swc1        $f21, 0x4($sp)
    ctx->pc = 0x30e724u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x30e728: 0xa3aa00cf  sb          $t2, 0xCF($sp)
    ctx->pc = 0x30e728u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 207), (uint8_t)GPR_U32(ctx, 10));
    // 0x30e72c: 0xe7b40000  swc1        $f20, 0x0($sp)
    ctx->pc = 0x30e72cu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x30e730: 0x160802d  daddu       $s0, $t3, $zero
    ctx->pc = 0x30e730u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 11) + (uint64_t)GPR_U64(ctx, 0));
    // 0x30e734: 0x46006546  mov.s       $f21, $f12
    ctx->pc = 0x30e734u;
    ctx->f[21] = FPU_MOV_S(ctx->f[12]);
    // 0x30e738: 0xc0bcd14  jal         func_2F3450
    ctx->pc = 0x30E738u;
    SET_GPR_U32(ctx, 31, 0x30E740u);
    ctx->pc = 0x30E73Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30E738u;
    // 0x30e73c: 0x46006d06  mov.s       $f20, $f13 (Delay Slot)
    ctx->f[20] = FPU_MOV_S(ctx->f[13]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F3450u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F3450u, 0x30E738u, 0x30E740u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30E740u;
label_30e740:
    // 0x30e740: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x30e740u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x30e744: 0x27a400dc  addiu       $a0, $sp, 0xDC
    ctx->pc = 0x30e744u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 220));
    // 0x30e748: 0x7fa200b0  sq          $v0, 0xB0($sp)
    ctx->pc = 0x30e748u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 2));
    // 0x30e74c: 0xc0bca94  jal         func_2F2A50
    ctx->pc = 0x30E74Cu;
    SET_GPR_U32(ctx, 31, 0x30E754u);
    ctx->pc = 0x30E750u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30E74Cu;
    // 0x30e750: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F2A50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F2A50u, 0x30E74Cu, 0x30E754u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30E754u;
label_30e754:
    // 0x30e754: 0x27a400d8  addiu       $a0, $sp, 0xD8
    ctx->pc = 0x30e754u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 216));
    // 0x30e758: 0xc0bd290  jal         func_2F4A40
    ctx->pc = 0x30E758u;
    SET_GPR_U32(ctx, 31, 0x30E760u);
    ctx->pc = 0x30E75Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30E758u;
    // 0x30e75c: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F4A40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F4A40u, 0x30E758u, 0x30E760u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30E760u;
label_30e760:
    // 0x30e760: 0x27a400da  addiu       $a0, $sp, 0xDA
    ctx->pc = 0x30e760u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 218));
    // 0x30e764: 0xc0bca08  jal         func_2F2820
    ctx->pc = 0x30E764u;
    SET_GPR_U32(ctx, 31, 0x30E76Cu);
    ctx->pc = 0x30E768u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30E764u;
    // 0x30e768: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F2820u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F2820u, 0x30E764u, 0x30E76Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30E76Cu;
label_30e76c:
    // 0x30e76c: 0x27a400d6  addiu       $a0, $sp, 0xD6
    ctx->pc = 0x30e76cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 214));
    // 0x30e770: 0xc0bd238  jal         func_2F48E0
    ctx->pc = 0x30E770u;
    SET_GPR_U32(ctx, 31, 0x30E778u);
    ctx->pc = 0x30E774u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30E770u;
    // 0x30e774: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F48E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F48E0u, 0x30E770u, 0x30E778u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30E778u;
label_30e778:
    // 0x30e778: 0x32b500ff  andi        $s5, $s5, 0xFF
    ctx->pc = 0x30e778u;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 21) & (uint64_t)(uint16_t)255);
    // 0x30e77c: 0x27a400d0  addiu       $a0, $sp, 0xD0
    ctx->pc = 0x30e77cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
    // 0x30e780: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x30e780u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x30e784: 0xc0c292c  jal         func_30A4B0
    ctx->pc = 0x30E784u;
    SET_GPR_U32(ctx, 31, 0x30E78Cu);
    ctx->pc = 0x30E788u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30E784u;
    // 0x30e788: 0x2a0302d  daddu       $a2, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x30A4B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x30A4B0u, 0x30E784u, 0x30E78Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30E78Cu;
label_30e78c:
    // 0x30e78c: 0x27a400d4  addiu       $a0, $sp, 0xD4
    ctx->pc = 0x30e78cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 212));
    // 0x30e790: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x30e790u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x30e794: 0xc0c2ae4  jal         func_30AB90
    ctx->pc = 0x30E794u;
    SET_GPR_U32(ctx, 31, 0x30E79Cu);
    ctx->pc = 0x30E798u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30E794u;
    // 0x30e798: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x30AB90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x30AB90u, 0x30E794u, 0x30E79Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30E79Cu;
label_30e79c:
    // 0x30e79c: 0x27a400df  addiu       $a0, $sp, 0xDF
    ctx->pc = 0x30e79cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 223));
    // 0x30e7a0: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x30e7a0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x30e7a4: 0xc0c287c  jal         func_30A1F0
    ctx->pc = 0x30E7A4u;
    SET_GPR_U32(ctx, 31, 0x30E7ACu);
    ctx->pc = 0x30E7A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30E7A4u;
    // 0x30e7a8: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x30A1F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x30A1F0u, 0x30E7A4u, 0x30E7ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30E7ACu;
label_30e7ac:
    // 0x30e7ac: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x30e7acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x30e7b0: 0xc0c5cd8  jal         func_317360
    ctx->pc = 0x30E7B0u;
    SET_GPR_U32(ctx, 31, 0x30E7B8u);
    ctx->pc = 0x30E7B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30E7B0u;
    // 0x30e7b4: 0x2a0282d  daddu       $a1, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x317360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x317360u, 0x30E7B0u, 0x30E7B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30E7B8u;
label_30e7b8:
    // 0x30e7b8: 0x87a300d4  lh          $v1, 0xD4($sp)
    ctx->pc = 0x30e7b8u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 212)));
    // 0x30e7bc: 0x40b82d  daddu       $s7, $v0, $zero
    ctx->pc = 0x30e7bcu;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x30e7c0: 0x186001d3  blez        $v1, . + 4 + (0x1D3 << 2)
    ctx->pc = 0x30E7C0u;
    {
        const bool branch_taken_0x30e7c0 = (GPR_S64(ctx, 3) <= 0);
        ctx->pc = 0x30E7C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30E7C0u;
        // 0x30e7c4: 0xb02d  daddu       $s6, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30e7c0) {
            ctx->pc = 0x30EF10u;
            goto label_30ef10;
        }
    }
    ctx->pc = 0x30E7C8u;
    // 0x30e7c8: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x30e7c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x30e7cc: 0x106201d0  beq         $v1, $v0, . + 4 + (0x1D0 << 2)
    ctx->pc = 0x30E7CCu;
    {
        const bool branch_taken_0x30e7cc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x30e7cc) {
            ctx->pc = 0x30EF10u;
            goto label_30ef10;
        }
    }
    ctx->pc = 0x30E7D4u;
    // 0x30e7d4: 0x100001ce  b           . + 4 + (0x1CE << 2)
    ctx->pc = 0x30E7D4u;
    {
        const bool branch_taken_0x30e7d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x30E7D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30E7D4u;
        // 0x30e7d8: 0x24160001  addiu       $s6, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30e7d4) {
            ctx->pc = 0x30EF10u;
            goto label_30ef10;
        }
    }
    ctx->pc = 0x30E7DCu;
label_30e7dc:
    // 0x30e7dc: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x30E7DCu;
    {
        const bool branch_taken_0x30e7dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x30E7E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30E7DCu;
        // 0x30e7e0: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30e7dc) {
            ctx->pc = 0x30E7F4u;
            goto label_30e7f4;
        }
    }
    ctx->pc = 0x30E7E4u;
label_30e7e4:
    // 0x30e7e4: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x30e7e4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x30e7e8: 0x14460002  bne         $v0, $a2, . + 4 + (0x2 << 2)
    ctx->pc = 0x30E7E8u;
    {
        const bool branch_taken_0x30e7e8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 6));
        if (branch_taken_0x30e7e8) {
            ctx->pc = 0x30E7F4u;
            goto label_30e7f4;
        }
    }
    ctx->pc = 0x30E7F0u;
    // 0x30e7f0: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x30e7f0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_30e7f4:
    // 0x30e7f4: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x30e7f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x30e7f8: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x30E7F8u;
    SET_GPR_U32(ctx, 31, 0x30E800u);
    ctx->pc = 0x30E7FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30E7F8u;
    // 0x30e7fc: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x30E7F8u, 0x30E800u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30E800u;
label_30e800:
    // 0x30e800: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x30e800u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x30e804: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x30e804u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x30e808: 0xc0c29dc  jal         func_30A770
    ctx->pc = 0x30E808u;
    SET_GPR_U32(ctx, 31, 0x30E810u);
    ctx->pc = 0x30E80Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30E808u;
    // 0x30e80c: 0x3c060100  lui         $a2, 0x100 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)256 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x30A770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x30A770u, 0x30E808u, 0x30E810u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30E810u;
label_30e810:
    // 0x30e810: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x30e810u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x30e814: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x30e814u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x30e818: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x30E818u;
    SET_GPR_U32(ctx, 31, 0x30E820u);
    ctx->pc = 0x30E81Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30E818u;
    // 0x30e81c: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x30E818u, 0x30E820u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30E820u;
label_30e820:
    // 0x30e820: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x30e820u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x30e824: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x30e824u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x30e828: 0xc0c29dc  jal         func_30A770
    ctx->pc = 0x30E828u;
    SET_GPR_U32(ctx, 31, 0x30E830u);
    ctx->pc = 0x30E82Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30E828u;
    // 0x30e82c: 0x3c060200  lui         $a2, 0x200 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)512 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x30A770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x30A770u, 0x30E828u, 0x30E830u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30E830u;
label_30e830:
    // 0x30e830: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x30e830u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x30e834: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x30e834u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x30e838: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x30E838u;
    SET_GPR_U32(ctx, 31, 0x30E840u);
    ctx->pc = 0x30E83Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30E838u;
    // 0x30e83c: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x30E838u, 0x30E840u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30E840u;
label_30e840:
    // 0x30e840: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x30e840u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x30e844: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x30e844u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x30e848: 0xc0c29dc  jal         func_30A770
    ctx->pc = 0x30E848u;
    SET_GPR_U32(ctx, 31, 0x30E850u);
    ctx->pc = 0x30E84Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30E848u;
    // 0x30e84c: 0x3c060400  lui         $a2, 0x400 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)1024 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x30A770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x30A770u, 0x30E848u, 0x30E850u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30E850u;
label_30e850:
    // 0x30e850: 0x54400003  bnel        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x30E850u;
    {
        const bool branch_taken_0x30e850 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x30e850) {
            ctx->pc = 0x30E854u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x30E850u;
            // 0x30e854: 0x32820004  andi        $v0, $s4, 0x4 (Delay Slot)
            SET_GPR_U64(ctx, 2, GPR_U64(ctx, 20) & (uint64_t)(uint16_t)4);
            ctx->in_delay_slot = false;
            ctx->pc = 0x30E860u;
            goto label_30e860;
        }
    }
    ctx->pc = 0x30E858u;
    // 0x30e858: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x30E858u;
    {
        const bool branch_taken_0x30e858 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x30E85Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30E858u;
        // 0x30e85c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30e858) {
            ctx->pc = 0x30E880u;
            goto label_30e880;
        }
    }
    ctx->pc = 0x30E860u;
label_30e860:
    // 0x30e860: 0x50400003  beql        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x30E860u;
    {
        const bool branch_taken_0x30e860 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x30e860) {
            ctx->pc = 0x30E864u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x30E860u;
            // 0x30e864: 0x320300ff  andi        $v1, $s0, 0xFF (Delay Slot)
            SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
            ctx->in_delay_slot = false;
            ctx->pc = 0x30E870u;
            goto label_30e870;
        }
    }
    ctx->pc = 0x30E868u;
    // 0x30e868: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x30E868u;
    {
        const bool branch_taken_0x30e868 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x30E86Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30E868u;
        // 0x30e86c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30e868) {
            ctx->pc = 0x30E880u;
            goto label_30e880;
        }
    }
    ctx->pc = 0x30E870u;
label_30e870:
    // 0x30e870: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x30e870u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x30e874: 0x54620002  bnel        $v1, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x30E874u;
    {
        const bool branch_taken_0x30e874 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x30e874) {
            ctx->pc = 0x30E878u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x30E874u;
            // 0x30e878: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x30E880u;
            goto label_30e880;
        }
    }
    ctx->pc = 0x30E87Cu;
    // 0x30e87c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x30e87cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_30e880:
    // 0x30e880: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x30e880u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x30e884: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x30E884u;
    SET_GPR_U32(ctx, 31, 0x30E88Cu);
    ctx->pc = 0x30E888u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30E884u;
    // 0x30e888: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x30E884u, 0x30E88Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30E88Cu;
label_30e88c:
    // 0x30e88c: 0x3c02007f  lui         $v0, 0x7F
    ctx->pc = 0x30e88cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)127 << 16));
    // 0x30e890: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x30e890u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x30e894: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x30e894u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x30e898: 0xc0c29dc  jal         func_30A770
    ctx->pc = 0x30E898u;
    SET_GPR_U32(ctx, 31, 0x30E8A0u);
    ctx->pc = 0x30E89Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30E898u;
    // 0x30e89c: 0x34467e00  ori         $a2, $v0, 0x7E00 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)32256);
    ctx->in_delay_slot = false;
    ctx->pc = 0x30A770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x30A770u, 0x30E898u, 0x30E8A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30E8A0u;
label_30e8a0:
    // 0x30e8a0: 0x54400003  bnel        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x30E8A0u;
    {
        const bool branch_taken_0x30e8a0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x30e8a0) {
            ctx->pc = 0x30E8A4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x30E8A0u;
            // 0x30e8a4: 0x32820008  andi        $v0, $s4, 0x8 (Delay Slot)
            SET_GPR_U64(ctx, 2, GPR_U64(ctx, 20) & (uint64_t)(uint16_t)8);
            ctx->in_delay_slot = false;
            ctx->pc = 0x30E8B0u;
            goto label_30e8b0;
        }
    }
    ctx->pc = 0x30E8A8u;
    // 0x30e8a8: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x30E8A8u;
    {
        const bool branch_taken_0x30e8a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x30E8ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30E8A8u;
        // 0x30e8ac: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30e8a8) {
            ctx->pc = 0x30E8D0u;
            goto label_30e8d0;
        }
    }
    ctx->pc = 0x30E8B0u;
label_30e8b0:
    // 0x30e8b0: 0x50400003  beql        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x30E8B0u;
    {
        const bool branch_taken_0x30e8b0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x30e8b0) {
            ctx->pc = 0x30E8B4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x30E8B0u;
            // 0x30e8b4: 0x320300ff  andi        $v1, $s0, 0xFF (Delay Slot)
            SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
            ctx->in_delay_slot = false;
            ctx->pc = 0x30E8C0u;
            goto label_30e8c0;
        }
    }
    ctx->pc = 0x30E8B8u;
    // 0x30e8b8: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x30E8B8u;
    {
        const bool branch_taken_0x30e8b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x30E8BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30E8B8u;
        // 0x30e8bc: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30e8b8) {
            ctx->pc = 0x30E8D0u;
            goto label_30e8d0;
        }
    }
    ctx->pc = 0x30E8C0u;
label_30e8c0:
    // 0x30e8c0: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x30e8c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x30e8c4: 0x54620002  bnel        $v1, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x30E8C4u;
    {
        const bool branch_taken_0x30e8c4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x30e8c4) {
            ctx->pc = 0x30E8C8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x30E8C4u;
            // 0x30e8c8: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x30E8D0u;
            goto label_30e8d0;
        }
    }
    ctx->pc = 0x30E8CCu;
    // 0x30e8cc: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x30e8ccu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_30e8d0:
    // 0x30e8d0: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x30e8d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x30e8d4: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x30E8D4u;
    SET_GPR_U32(ctx, 31, 0x30E8DCu);
    ctx->pc = 0x30E8D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30E8D4u;
    // 0x30e8d8: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x30E8D4u, 0x30E8DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30E8DCu;
label_30e8dc:
    // 0x30e8dc: 0x7ba200b0  lq          $v0, 0xB0($sp)
    ctx->pc = 0x30e8dcu;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x30e8e0: 0x305500ff  andi        $s5, $v0, 0xFF
    ctx->pc = 0x30e8e0u;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x30e8e4: 0x2aa1000b  slti        $at, $s5, 0xB
    ctx->pc = 0x30e8e4u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 21) < (int64_t)(int32_t)11) ? 1 : 0);
    // 0x30e8e8: 0x50200003  beql        $at, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x30E8E8u;
    {
        const bool branch_taken_0x30e8e8 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x30e8e8) {
            ctx->pc = 0x30E8ECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x30E8E8u;
            // 0x30e8ec: 0x32820010  andi        $v0, $s4, 0x10 (Delay Slot)
            SET_GPR_U64(ctx, 2, GPR_U64(ctx, 20) & (uint64_t)(uint16_t)16);
            ctx->in_delay_slot = false;
            ctx->pc = 0x30E8F8u;
            goto label_30e8f8;
        }
    }
    ctx->pc = 0x30E8F0u;
    // 0x30e8f0: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x30E8F0u;
    {
        const bool branch_taken_0x30e8f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x30E8F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30E8F0u;
        // 0x30e8f4: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30e8f0) {
            ctx->pc = 0x30E918u;
            goto label_30e918;
        }
    }
    ctx->pc = 0x30E8F8u;
label_30e8f8:
    // 0x30e8f8: 0x50400003  beql        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x30E8F8u;
    {
        const bool branch_taken_0x30e8f8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x30e8f8) {
            ctx->pc = 0x30E8FCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x30E8F8u;
            // 0x30e8fc: 0x320300ff  andi        $v1, $s0, 0xFF (Delay Slot)
            SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
            ctx->in_delay_slot = false;
            ctx->pc = 0x30E908u;
            goto label_30e908;
        }
    }
    ctx->pc = 0x30E900u;
    // 0x30e900: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x30E900u;
    {
        const bool branch_taken_0x30e900 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x30E904u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30E900u;
        // 0x30e904: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30e900) {
            ctx->pc = 0x30E918u;
            goto label_30e918;
        }
    }
    ctx->pc = 0x30E908u;
label_30e908:
    // 0x30e908: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x30e908u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x30e90c: 0x54620002  bnel        $v1, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x30E90Cu;
    {
        const bool branch_taken_0x30e90c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x30e90c) {
            ctx->pc = 0x30E910u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x30E90Cu;
            // 0x30e910: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x30E918u;
            goto label_30e918;
        }
    }
    ctx->pc = 0x30E914u;
    // 0x30e914: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x30e914u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_30e918:
    // 0x30e918: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x30e918u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x30e91c: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x30E91Cu;
    SET_GPR_U32(ctx, 31, 0x30E924u);
    ctx->pc = 0x30E920u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30E91Cu;
    // 0x30e920: 0x24050005  addiu       $a1, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x30E91Cu, 0x30E924u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30E924u;
label_30e924:
    // 0x30e924: 0x87a300d4  lh          $v1, 0xD4($sp)
    ctx->pc = 0x30e924u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 212)));
    // 0x30e928: 0x10600005  beqz        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x30E928u;
    {
        const bool branch_taken_0x30e928 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x30E92Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30E928u;
        // 0x30e92c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30e928) {
            ctx->pc = 0x30E940u;
            goto label_30e940;
        }
    }
    ctx->pc = 0x30E930u;
    // 0x30e930: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x30e930u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x30e934: 0x10620002  beq         $v1, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x30E934u;
    {
        const bool branch_taken_0x30e934 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x30e934) {
            ctx->pc = 0x30E940u;
            goto label_30e940;
        }
    }
    ctx->pc = 0x30E93Cu;
    // 0x30e93c: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x30e93cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_30e940:
    // 0x30e940: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x30e940u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x30e944: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x30E944u;
    SET_GPR_U32(ctx, 31, 0x30E94Cu);
    ctx->pc = 0x30E948u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30E944u;
    // 0x30e948: 0x24050006  addiu       $a1, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x30E944u, 0x30E94Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30E94Cu;
label_30e94c:
    // 0x30e94c: 0x87a200dc  lh          $v0, 0xDC($sp)
    ctx->pc = 0x30e94cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 220)));
    // 0x30e950: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x30E950u;
    {
        const bool branch_taken_0x30e950 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x30E954u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30E950u;
        // 0x30e954: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30e950) {
            ctx->pc = 0x30E970u;
            goto label_30e970;
        }
    }
    ctx->pc = 0x30E958u;
    // 0x30e958: 0x21c3c  dsll32      $v1, $v0, 16
    ctx->pc = 0x30e958u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 16));
    // 0x30e95c: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x30e95cu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x30e960: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x30e960u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x30e964: 0x10620002  beq         $v1, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x30E964u;
    {
        const bool branch_taken_0x30e964 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x30e964) {
            ctx->pc = 0x30E970u;
            goto label_30e970;
        }
    }
    ctx->pc = 0x30E96Cu;
    // 0x30e96c: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x30e96cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_30e970:
    // 0x30e970: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x30e970u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x30e974: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x30E974u;
    SET_GPR_U32(ctx, 31, 0x30E97Cu);
    ctx->pc = 0x30E978u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30E974u;
    // 0x30e978: 0x24050007  addiu       $a1, $zero, 0x7 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x30E974u, 0x30E97Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30E97Cu;
label_30e97c:
    // 0x30e97c: 0x2aa60050  slti        $a2, $s5, 0x50
    ctx->pc = 0x30e97cu;
    SET_GPR_U64(ctx, 6, ((int64_t)GPR_S64(ctx, 21) < (int64_t)(int32_t)80) ? 1 : 0);
    // 0x30e980: 0x10c00004  beqz        $a2, . + 4 + (0x4 << 2)
    ctx->pc = 0x30E980u;
    {
        const bool branch_taken_0x30e980 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x30e980) {
            ctx->pc = 0x30E994u;
            goto label_30e994;
        }
    }
    ctx->pc = 0x30E988u;
    // 0x30e988: 0x87a200dc  lh          $v0, 0xDC($sp)
    ctx->pc = 0x30e988u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 220)));
    // 0x30e98c: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x30e98cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x30e990: 0x38460001  xori        $a2, $v0, 0x1
    ctx->pc = 0x30e990u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
label_30e994:
    // 0x30e994: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x30e994u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x30e998: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x30E998u;
    SET_GPR_U32(ctx, 31, 0x30E9A0u);
    ctx->pc = 0x30E99Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30E998u;
    // 0x30e99c: 0x24050009  addiu       $a1, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x30E998u, 0x30E9A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30E9A0u;
label_30e9a0:
    // 0x30e9a0: 0x8fa200d0  lw          $v0, 0xD0($sp)
    ctx->pc = 0x30e9a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x30e9a4: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x30e9a4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x30e9a8: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x30e9a8u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x30e9ac: 0x10c00002  beqz        $a2, . + 4 + (0x2 << 2)
    ctx->pc = 0x30E9ACu;
    {
        const bool branch_taken_0x30e9ac = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x30e9ac) {
            ctx->pc = 0x30E9B8u;
            goto label_30e9b8;
        }
    }
    ctx->pc = 0x30E9B4u;
    // 0x30e9b4: 0x16302b  sltu        $a2, $zero, $s6
    ctx->pc = 0x30e9b4u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 22)) ? 1 : 0);
label_30e9b8:
    // 0x30e9b8: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x30e9b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x30e9bc: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x30E9BCu;
    SET_GPR_U32(ctx, 31, 0x30E9C4u);
    ctx->pc = 0x30E9C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30E9BCu;
    // 0x30e9c0: 0x2405000b  addiu       $a1, $zero, 0xB (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x30E9BCu, 0x30E9C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30E9C4u;
label_30e9c4:
    // 0x30e9c4: 0x87a200dc  lh          $v0, 0xDC($sp)
    ctx->pc = 0x30e9c4u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 220)));
    // 0x30e9c8: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x30e9c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x30e9cc: 0x2405000e  addiu       $a1, $zero, 0xE
    ctx->pc = 0x30e9ccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x30e9d0: 0x403026  xor         $a2, $v0, $zero
    ctx->pc = 0x30e9d0u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) ^ GPR_U64(ctx, 0));
    // 0x30e9d4: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x30E9D4u;
    SET_GPR_U32(ctx, 31, 0x30E9DCu);
    ctx->pc = 0x30E9D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30E9D4u;
    // 0x30e9d8: 0x2cc60001  sltiu       $a2, $a2, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x30E9D4u, 0x30E9DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30E9DCu;
label_30e9dc:
    // 0x30e9dc: 0x87a200dc  lh          $v0, 0xDC($sp)
    ctx->pc = 0x30e9dcu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 220)));
    // 0x30e9e0: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x30e9e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x30e9e4: 0x2405000f  addiu       $a1, $zero, 0xF
    ctx->pc = 0x30e9e4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x30e9e8: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x30e9e8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x30e9ec: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x30E9ECu;
    SET_GPR_U32(ctx, 31, 0x30E9F4u);
    ctx->pc = 0x30E9F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30E9ECu;
    // 0x30e9f0: 0x2c460001  sltiu       $a2, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x30E9ECu, 0x30E9F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30E9F4u;
label_30e9f4:
    // 0x30e9f4: 0x87a200dc  lh          $v0, 0xDC($sp)
    ctx->pc = 0x30e9f4u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 220)));
    // 0x30e9f8: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x30e9f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x30e9fc: 0x24050010  addiu       $a1, $zero, 0x10
    ctx->pc = 0x30e9fcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x30ea00: 0x38420002  xori        $v0, $v0, 0x2
    ctx->pc = 0x30ea00u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)2);
    // 0x30ea04: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x30EA04u;
    SET_GPR_U32(ctx, 31, 0x30EA0Cu);
    ctx->pc = 0x30EA08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30EA04u;
    // 0x30ea08: 0x2c460001  sltiu       $a2, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x30EA04u, 0x30EA0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30EA0Cu;
label_30ea0c:
    // 0x30ea0c: 0x87a200dc  lh          $v0, 0xDC($sp)
    ctx->pc = 0x30ea0cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 220)));
    // 0x30ea10: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x30ea10u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x30ea14: 0x24050011  addiu       $a1, $zero, 0x11
    ctx->pc = 0x30ea14u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x30ea18: 0x38420003  xori        $v0, $v0, 0x3
    ctx->pc = 0x30ea18u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)3);
    // 0x30ea1c: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x30EA1Cu;
    SET_GPR_U32(ctx, 31, 0x30EA24u);
    ctx->pc = 0x30EA20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30EA1Cu;
    // 0x30ea20: 0x2c460001  sltiu       $a2, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x30EA1Cu, 0x30EA24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30EA24u;
label_30ea24:
    // 0x30ea24: 0x87a300d4  lh          $v1, 0xD4($sp)
    ctx->pc = 0x30ea24u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 212)));
    // 0x30ea28: 0x28620003  slti        $v0, $v1, 0x3
    ctx->pc = 0x30ea28u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x30ea2c: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x30EA2Cu;
    {
        const bool branch_taken_0x30ea2c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x30EA30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30EA2Cu;
        // 0x30ea30: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30ea2c) {
            ctx->pc = 0x30EA44u;
            goto label_30ea44;
        }
    }
    ctx->pc = 0x30EA34u;
    // 0x30ea34: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x30ea34u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x30ea38: 0x10620002  beq         $v1, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x30EA38u;
    {
        const bool branch_taken_0x30ea38 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x30ea38) {
            ctx->pc = 0x30EA44u;
            goto label_30ea44;
        }
    }
    ctx->pc = 0x30EA40u;
    // 0x30ea40: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x30ea40u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_30ea44:
    // 0x30ea44: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x30ea44u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x30ea48: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x30EA48u;
    SET_GPR_U32(ctx, 31, 0x30EA50u);
    ctx->pc = 0x30EA4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30EA48u;
    // 0x30ea4c: 0x24050012  addiu       $a1, $zero, 0x12 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x30EA48u, 0x30EA50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30EA50u;
label_30ea50:
    // 0x30ea50: 0x87a200dc  lh          $v0, 0xDC($sp)
    ctx->pc = 0x30ea50u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 220)));
    // 0x30ea54: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x30ea54u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x30ea58: 0x24050014  addiu       $a1, $zero, 0x14
    ctx->pc = 0x30ea58u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x30ea5c: 0x28420004  slti        $v0, $v0, 0x4
    ctx->pc = 0x30ea5cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x30ea60: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x30EA60u;
    SET_GPR_U32(ctx, 31, 0x30EA68u);
    ctx->pc = 0x30EA64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30EA60u;
    // 0x30ea64: 0x38460001  xori        $a2, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x30EA60u, 0x30EA68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30EA68u;
label_30ea68:
    // 0x30ea68: 0x8fa200d0  lw          $v0, 0xD0($sp)
    ctx->pc = 0x30ea68u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x30ea6c: 0x38420002  xori        $v0, $v0, 0x2
    ctx->pc = 0x30ea6cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)2);
    // 0x30ea70: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x30ea70u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x30ea74: 0x10c00002  beqz        $a2, . + 4 + (0x2 << 2)
    ctx->pc = 0x30EA74u;
    {
        const bool branch_taken_0x30ea74 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x30ea74) {
            ctx->pc = 0x30EA80u;
            goto label_30ea80;
        }
    }
    ctx->pc = 0x30EA7Cu;
    // 0x30ea7c: 0x16302b  sltu        $a2, $zero, $s6
    ctx->pc = 0x30ea7cu;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 22)) ? 1 : 0);
label_30ea80:
    // 0x30ea80: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x30ea80u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x30ea84: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x30EA84u;
    SET_GPR_U32(ctx, 31, 0x30EA8Cu);
    ctx->pc = 0x30EA88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30EA84u;
    // 0x30ea88: 0x24050015  addiu       $a1, $zero, 0x15 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x30EA84u, 0x30EA8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30EA8Cu;
label_30ea8c:
    // 0x30ea8c: 0x2ae6000e  slti        $a2, $s7, 0xE
    ctx->pc = 0x30ea8cu;
    SET_GPR_U64(ctx, 6, ((int64_t)GPR_S64(ctx, 23) < (int64_t)(int32_t)14) ? 1 : 0);
    // 0x30ea90: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x30ea90u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x30ea94: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x30EA94u;
    SET_GPR_U32(ctx, 31, 0x30EA9Cu);
    ctx->pc = 0x30EA98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30EA94u;
    // 0x30ea98: 0x24050017  addiu       $a1, $zero, 0x17 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x30EA94u, 0x30EA9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30EA9Cu;
label_30ea9c:
    // 0x30ea9c: 0x93a200cf  lbu         $v0, 0xCF($sp)
    ctx->pc = 0x30ea9cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 207)));
    // 0x30eaa0: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x30eaa0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x30eaa4: 0x24050018  addiu       $a1, $zero, 0x18
    ctx->pc = 0x30eaa4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x30eaa8: 0x40b02d  daddu       $s6, $v0, $zero
    ctx->pc = 0x30eaa8u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x30eaac: 0x2ac20018  slti        $v0, $s6, 0x18
    ctx->pc = 0x30eaacu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 22) < (int64_t)(int32_t)24) ? 1 : 0);
    // 0x30eab0: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x30EAB0u;
    SET_GPR_U32(ctx, 31, 0x30EAB8u);
    ctx->pc = 0x30EAB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30EAB0u;
    // 0x30eab4: 0x38460001  xori        $a2, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x30EAB0u, 0x30EAB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30EAB8u;
label_30eab8:
    // 0x30eab8: 0x87a200d8  lh          $v0, 0xD8($sp)
    ctx->pc = 0x30eab8u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 216)));
    // 0x30eabc: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x30eabcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x30eac0: 0x2405001b  addiu       $a1, $zero, 0x1B
    ctx->pc = 0x30eac0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 27));
    // 0x30eac4: 0x403026  xor         $a2, $v0, $zero
    ctx->pc = 0x30eac4u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) ^ GPR_U64(ctx, 0));
    // 0x30eac8: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x30EAC8u;
    SET_GPR_U32(ctx, 31, 0x30EAD0u);
    ctx->pc = 0x30EACCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30EAC8u;
    // 0x30eacc: 0x2cc60001  sltiu       $a2, $a2, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x30EAC8u, 0x30EAD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30EAD0u;
label_30ead0:
    // 0x30ead0: 0x87a200dc  lh          $v0, 0xDC($sp)
    ctx->pc = 0x30ead0u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 220)));
    // 0x30ead4: 0x2302b  sltu        $a2, $zero, $v0
    ctx->pc = 0x30ead4u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x30ead8: 0x10c00003  beqz        $a2, . + 4 + (0x3 << 2)
    ctx->pc = 0x30EAD8u;
    {
        const bool branch_taken_0x30ead8 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x30ead8) {
            ctx->pc = 0x30EAE8u;
            goto label_30eae8;
        }
    }
    ctx->pc = 0x30EAE0u;
    // 0x30eae0: 0x93a200df  lbu         $v0, 0xDF($sp)
    ctx->pc = 0x30eae0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 223)));
    // 0x30eae4: 0x2302b  sltu        $a2, $zero, $v0
    ctx->pc = 0x30eae4u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_30eae8:
    // 0x30eae8: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x30eae8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x30eaec: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x30EAECu;
    SET_GPR_U32(ctx, 31, 0x30EAF4u);
    ctx->pc = 0x30EAF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30EAECu;
    // 0x30eaf0: 0x2405001c  addiu       $a1, $zero, 0x1C (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x30EAECu, 0x30EAF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30EAF4u;
label_30eaf4:
    // 0x30eaf4: 0x2402002d  addiu       $v0, $zero, 0x2D
    ctx->pc = 0x30eaf4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 45));
    // 0x30eaf8: 0x2a2001a  div         $zero, $s5, $v0
    ctx->pc = 0x30eaf8u;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 21);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x30eafc: 0x1010  mfhi        $v0
    ctx->pc = 0x30eafcu;
    SET_GPR_U64(ctx, 2, ctx->hi);
    // 0x30eb00: 0x2841000b  slti        $at, $v0, 0xB
    ctx->pc = 0x30eb00u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)11) ? 1 : 0);
    // 0x30eb04: 0x50200003  beql        $at, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x30EB04u;
    {
        const bool branch_taken_0x30eb04 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x30eb04) {
            ctx->pc = 0x30EB08u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x30EB04u;
            // 0x30eb08: 0x32820020  andi        $v0, $s4, 0x20 (Delay Slot)
            SET_GPR_U64(ctx, 2, GPR_U64(ctx, 20) & (uint64_t)(uint16_t)32);
            ctx->in_delay_slot = false;
            ctx->pc = 0x30EB14u;
            goto label_30eb14;
        }
    }
    ctx->pc = 0x30EB0Cu;
    // 0x30eb0c: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x30EB0Cu;
    {
        const bool branch_taken_0x30eb0c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x30EB10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30EB0Cu;
        // 0x30eb10: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30eb0c) {
            ctx->pc = 0x30EB34u;
            goto label_30eb34;
        }
    }
    ctx->pc = 0x30EB14u;
label_30eb14:
    // 0x30eb14: 0x50400003  beql        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x30EB14u;
    {
        const bool branch_taken_0x30eb14 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x30eb14) {
            ctx->pc = 0x30EB18u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x30EB14u;
            // 0x30eb18: 0x320300ff  andi        $v1, $s0, 0xFF (Delay Slot)
            SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
            ctx->in_delay_slot = false;
            ctx->pc = 0x30EB24u;
            goto label_30eb24;
        }
    }
    ctx->pc = 0x30EB1Cu;
    // 0x30eb1c: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x30EB1Cu;
    {
        const bool branch_taken_0x30eb1c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x30EB20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30EB1Cu;
        // 0x30eb20: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30eb1c) {
            ctx->pc = 0x30EB34u;
            goto label_30eb34;
        }
    }
    ctx->pc = 0x30EB24u;
label_30eb24:
    // 0x30eb24: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x30eb24u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x30eb28: 0x54620002  bnel        $v1, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x30EB28u;
    {
        const bool branch_taken_0x30eb28 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x30eb28) {
            ctx->pc = 0x30EB2Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x30EB28u;
            // 0x30eb2c: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x30EB34u;
            goto label_30eb34;
        }
    }
    ctx->pc = 0x30EB30u;
    // 0x30eb30: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x30eb30u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_30eb34:
    // 0x30eb34: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x30eb34u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x30eb38: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x30EB38u;
    SET_GPR_U32(ctx, 31, 0x30EB40u);
    ctx->pc = 0x30EB3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30EB38u;
    // 0x30eb3c: 0x2405001e  addiu       $a1, $zero, 0x1E (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x30EB38u, 0x30EB40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30EB40u;
label_30eb40:
    // 0x30eb40: 0x2ac20018  slti        $v0, $s6, 0x18
    ctx->pc = 0x30eb40u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 22) < (int64_t)(int32_t)24) ? 1 : 0);
    // 0x30eb44: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x30eb44u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x30eb48: 0x38460001  xori        $a2, $v0, 0x1
    ctx->pc = 0x30eb48u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x30eb4c: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x30EB4Cu;
    SET_GPR_U32(ctx, 31, 0x30EB54u);
    ctx->pc = 0x30EB50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30EB4Cu;
    // 0x30eb50: 0x24050020  addiu       $a1, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x30EB4Cu, 0x30EB54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30EB54u;
label_30eb54:
    // 0x30eb54: 0x87a200d8  lh          $v0, 0xD8($sp)
    ctx->pc = 0x30eb54u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 216)));
    // 0x30eb58: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x30eb58u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x30eb5c: 0x24050021  addiu       $a1, $zero, 0x21
    ctx->pc = 0x30eb5cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 33));
    // 0x30eb60: 0x403026  xor         $a2, $v0, $zero
    ctx->pc = 0x30eb60u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) ^ GPR_U64(ctx, 0));
    // 0x30eb64: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x30EB64u;
    SET_GPR_U32(ctx, 31, 0x30EB6Cu);
    ctx->pc = 0x30EB68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30EB64u;
    // 0x30eb68: 0x2cc60001  sltiu       $a2, $a2, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x30EB64u, 0x30EB6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30EB6Cu;
label_30eb6c:
    // 0x30eb6c: 0x87a200d8  lh          $v0, 0xD8($sp)
    ctx->pc = 0x30eb6cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 216)));
    // 0x30eb70: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x30eb70u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x30eb74: 0x24050022  addiu       $a1, $zero, 0x22
    ctx->pc = 0x30eb74u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 34));
    // 0x30eb78: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x30eb78u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x30eb7c: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x30EB7Cu;
    SET_GPR_U32(ctx, 31, 0x30EB84u);
    ctx->pc = 0x30EB80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30EB7Cu;
    // 0x30eb80: 0x2c460001  sltiu       $a2, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x30EB7Cu, 0x30EB84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30EB84u;
label_30eb84:
    // 0x30eb84: 0x87a200d8  lh          $v0, 0xD8($sp)
    ctx->pc = 0x30eb84u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 216)));
    // 0x30eb88: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x30eb88u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x30eb8c: 0x24050023  addiu       $a1, $zero, 0x23
    ctx->pc = 0x30eb8cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 35));
    // 0x30eb90: 0x38420002  xori        $v0, $v0, 0x2
    ctx->pc = 0x30eb90u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)2);
    // 0x30eb94: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x30EB94u;
    SET_GPR_U32(ctx, 31, 0x30EB9Cu);
    ctx->pc = 0x30EB98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30EB94u;
    // 0x30eb98: 0x2c460001  sltiu       $a2, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x30EB94u, 0x30EB9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30EB9Cu;
label_30eb9c:
    // 0x30eb9c: 0x87a200d8  lh          $v0, 0xD8($sp)
    ctx->pc = 0x30eb9cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 216)));
    // 0x30eba0: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x30eba0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x30eba4: 0x24050024  addiu       $a1, $zero, 0x24
    ctx->pc = 0x30eba4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
    // 0x30eba8: 0x38420003  xori        $v0, $v0, 0x3
    ctx->pc = 0x30eba8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)3);
    // 0x30ebac: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x30EBACu;
    SET_GPR_U32(ctx, 31, 0x30EBB4u);
    ctx->pc = 0x30EBB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30EBACu;
    // 0x30ebb0: 0x2c460001  sltiu       $a2, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x30EBACu, 0x30EBB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30EBB4u;
label_30ebb4:
    // 0x30ebb4: 0x87a200d8  lh          $v0, 0xD8($sp)
    ctx->pc = 0x30ebb4u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 216)));
    // 0x30ebb8: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x30ebb8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x30ebbc: 0x24050025  addiu       $a1, $zero, 0x25
    ctx->pc = 0x30ebbcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 37));
    // 0x30ebc0: 0x38420004  xori        $v0, $v0, 0x4
    ctx->pc = 0x30ebc0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)4);
    // 0x30ebc4: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x30EBC4u;
    SET_GPR_U32(ctx, 31, 0x30EBCCu);
    ctx->pc = 0x30EBC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30EBC4u;
    // 0x30ebc8: 0x2c460001  sltiu       $a2, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x30EBC4u, 0x30EBCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30EBCCu;
label_30ebcc:
    // 0x30ebcc: 0x87a200d8  lh          $v0, 0xD8($sp)
    ctx->pc = 0x30ebccu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 216)));
    // 0x30ebd0: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x30ebd0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x30ebd4: 0x24050026  addiu       $a1, $zero, 0x26
    ctx->pc = 0x30ebd4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 38));
    // 0x30ebd8: 0x38420005  xori        $v0, $v0, 0x5
    ctx->pc = 0x30ebd8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)5);
    // 0x30ebdc: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x30EBDCu;
    SET_GPR_U32(ctx, 31, 0x30EBE4u);
    ctx->pc = 0x30EBE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30EBDCu;
    // 0x30ebe0: 0x2c460001  sltiu       $a2, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x30EBDCu, 0x30EBE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30EBE4u;
label_30ebe4:
    // 0x30ebe4: 0x87a200d8  lh          $v0, 0xD8($sp)
    ctx->pc = 0x30ebe4u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 216)));
    // 0x30ebe8: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x30ebe8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x30ebec: 0x24050027  addiu       $a1, $zero, 0x27
    ctx->pc = 0x30ebecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 39));
    // 0x30ebf0: 0x28420006  slti        $v0, $v0, 0x6
    ctx->pc = 0x30ebf0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)6) ? 1 : 0);
    // 0x30ebf4: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x30EBF4u;
    SET_GPR_U32(ctx, 31, 0x30EBFCu);
    ctx->pc = 0x30EBF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30EBF4u;
    // 0x30ebf8: 0x38460001  xori        $a2, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x30EBF4u, 0x30EBFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30EBFCu;
label_30ebfc:
    // 0x30ebfc: 0x87a200d8  lh          $v0, 0xD8($sp)
    ctx->pc = 0x30ebfcu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 216)));
    // 0x30ec00: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x30ec00u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x30ec04: 0x24050028  addiu       $a1, $zero, 0x28
    ctx->pc = 0x30ec04u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    // 0x30ec08: 0x28420002  slti        $v0, $v0, 0x2
    ctx->pc = 0x30ec08u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x30ec0c: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x30EC0Cu;
    SET_GPR_U32(ctx, 31, 0x30EC14u);
    ctx->pc = 0x30EC10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30EC0Cu;
    // 0x30ec10: 0x38460001  xori        $a2, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x30EC0Cu, 0x30EC14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30EC14u;
label_30ec14:
    // 0x30ec14: 0x87a200dc  lh          $v0, 0xDC($sp)
    ctx->pc = 0x30ec14u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 220)));
    // 0x30ec18: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x30ec18u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x30ec1c: 0x24050029  addiu       $a1, $zero, 0x29
    ctx->pc = 0x30ec1cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 41));
    // 0x30ec20: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x30EC20u;
    SET_GPR_U32(ctx, 31, 0x30EC28u);
    ctx->pc = 0x30EC24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30EC20u;
    // 0x30ec24: 0x2302b  sltu        $a2, $zero, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x30EC20u, 0x30EC28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30EC28u;
label_30ec28:
    // 0x30ec28: 0x87a300dc  lh          $v1, 0xDC($sp)
    ctx->pc = 0x30ec28u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 220)));
    // 0x30ec2c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x30ec2cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x30ec30: 0x87a200d8  lh          $v0, 0xD8($sp)
    ctx->pc = 0x30ec30u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 216)));
    // 0x30ec34: 0x2405002a  addiu       $a1, $zero, 0x2A
    ctx->pc = 0x30ec34u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 42));
    // 0x30ec38: 0x623026  xor         $a2, $v1, $v0
    ctx->pc = 0x30ec38u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 3) ^ GPR_U64(ctx, 2));
    // 0x30ec3c: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x30EC3Cu;
    SET_GPR_U32(ctx, 31, 0x30EC44u);
    ctx->pc = 0x30EC40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30EC3Cu;
    // 0x30ec40: 0x2cc60001  sltiu       $a2, $a2, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x30EC3Cu, 0x30EC44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30EC44u;
label_30ec44:
    // 0x30ec44: 0x87a200dc  lh          $v0, 0xDC($sp)
    ctx->pc = 0x30ec44u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 220)));
    // 0x30ec48: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x30ec48u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x30ec4c: 0x2405002b  addiu       $a1, $zero, 0x2B
    ctx->pc = 0x30ec4cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 43));
    // 0x30ec50: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x30ec50u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x30ec54: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x30EC54u;
    SET_GPR_U32(ctx, 31, 0x30EC5Cu);
    ctx->pc = 0x30EC58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30EC54u;
    // 0x30ec58: 0x2c460001  sltiu       $a2, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x30EC54u, 0x30EC5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30EC5Cu;
label_30ec5c:
    // 0x30ec5c: 0x87a200dc  lh          $v0, 0xDC($sp)
    ctx->pc = 0x30ec5cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 220)));
    // 0x30ec60: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x30ec60u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x30ec64: 0x2405002c  addiu       $a1, $zero, 0x2C
    ctx->pc = 0x30ec64u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
    // 0x30ec68: 0x38420002  xori        $v0, $v0, 0x2
    ctx->pc = 0x30ec68u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)2);
    // 0x30ec6c: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x30EC6Cu;
    SET_GPR_U32(ctx, 31, 0x30EC74u);
    ctx->pc = 0x30EC70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30EC6Cu;
    // 0x30ec70: 0x2c460001  sltiu       $a2, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x30EC6Cu, 0x30EC74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30EC74u;
label_30ec74:
    // 0x30ec74: 0x87a200dc  lh          $v0, 0xDC($sp)
    ctx->pc = 0x30ec74u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 220)));
    // 0x30ec78: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x30ec78u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x30ec7c: 0x2405002d  addiu       $a1, $zero, 0x2D
    ctx->pc = 0x30ec7cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 45));
    // 0x30ec80: 0x403026  xor         $a2, $v0, $zero
    ctx->pc = 0x30ec80u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) ^ GPR_U64(ctx, 0));
    // 0x30ec84: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x30EC84u;
    SET_GPR_U32(ctx, 31, 0x30EC8Cu);
    ctx->pc = 0x30EC88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30EC84u;
    // 0x30ec88: 0x2cc60001  sltiu       $a2, $a2, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x30EC84u, 0x30EC8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30EC8Cu;
label_30ec8c:
    // 0x30ec8c: 0x87a200d6  lh          $v0, 0xD6($sp)
    ctx->pc = 0x30ec8cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 214)));
    // 0x30ec90: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x30ec90u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x30ec94: 0x2405002e  addiu       $a1, $zero, 0x2E
    ctx->pc = 0x30ec94u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 46));
    // 0x30ec98: 0x403026  xor         $a2, $v0, $zero
    ctx->pc = 0x30ec98u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) ^ GPR_U64(ctx, 0));
    // 0x30ec9c: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x30EC9Cu;
    SET_GPR_U32(ctx, 31, 0x30ECA4u);
    ctx->pc = 0x30ECA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30EC9Cu;
    // 0x30eca0: 0x2cc60001  sltiu       $a2, $a2, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x30EC9Cu, 0x30ECA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30ECA4u;
label_30eca4:
    // 0x30eca4: 0x87a600dc  lh          $a2, 0xDC($sp)
    ctx->pc = 0x30eca4u;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 220)));
    // 0x30eca8: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x30eca8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x30ecac: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x30ECACu;
    SET_GPR_U32(ctx, 31, 0x30ECB4u);
    ctx->pc = 0x30ECB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30ECACu;
    // 0x30ecb0: 0x2405002f  addiu       $a1, $zero, 0x2F (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 47));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x30ECACu, 0x30ECB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30ECB4u;
label_30ecb4:
    // 0x30ecb4: 0x87a200dc  lh          $v0, 0xDC($sp)
    ctx->pc = 0x30ecb4u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 220)));
    // 0x30ecb8: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x30ecb8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x30ecbc: 0x24050030  addiu       $a1, $zero, 0x30
    ctx->pc = 0x30ecbcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    // 0x30ecc0: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x30ecc0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x30ecc4: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x30ECC4u;
    SET_GPR_U32(ctx, 31, 0x30ECCCu);
    ctx->pc = 0x30ECC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30ECC4u;
    // 0x30ecc8: 0x2c460001  sltiu       $a2, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x30ECC4u, 0x30ECCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30ECCCu;
label_30eccc:
    // 0x30eccc: 0x87a200dc  lh          $v0, 0xDC($sp)
    ctx->pc = 0x30ecccu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 220)));
    // 0x30ecd0: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x30ecd0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x30ecd4: 0x24050031  addiu       $a1, $zero, 0x31
    ctx->pc = 0x30ecd4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 49));
    // 0x30ecd8: 0x38420002  xori        $v0, $v0, 0x2
    ctx->pc = 0x30ecd8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)2);
    // 0x30ecdc: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x30ECDCu;
    SET_GPR_U32(ctx, 31, 0x30ECE4u);
    ctx->pc = 0x30ECE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30ECDCu;
    // 0x30ece0: 0x2c460001  sltiu       $a2, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x30ECDCu, 0x30ECE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30ECE4u;
label_30ece4:
    // 0x30ece4: 0x87a200dc  lh          $v0, 0xDC($sp)
    ctx->pc = 0x30ece4u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 220)));
    // 0x30ece8: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x30ece8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x30ecec: 0x24050032  addiu       $a1, $zero, 0x32
    ctx->pc = 0x30ececu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 50));
    // 0x30ecf0: 0x38420003  xori        $v0, $v0, 0x3
    ctx->pc = 0x30ecf0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)3);
    // 0x30ecf4: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x30ECF4u;
    SET_GPR_U32(ctx, 31, 0x30ECFCu);
    ctx->pc = 0x30ECF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30ECF4u;
    // 0x30ecf8: 0x2c460001  sltiu       $a2, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x30ECF4u, 0x30ECFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30ECFCu;
label_30ecfc:
    // 0x30ecfc: 0x87a200dc  lh          $v0, 0xDC($sp)
    ctx->pc = 0x30ecfcu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 220)));
    // 0x30ed00: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x30ed00u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x30ed04: 0x24050033  addiu       $a1, $zero, 0x33
    ctx->pc = 0x30ed04u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 51));
    // 0x30ed08: 0x38420004  xori        $v0, $v0, 0x4
    ctx->pc = 0x30ed08u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)4);
    // 0x30ed0c: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x30ED0Cu;
    SET_GPR_U32(ctx, 31, 0x30ED14u);
    ctx->pc = 0x30ED10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30ED0Cu;
    // 0x30ed10: 0x2c460001  sltiu       $a2, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x30ED0Cu, 0x30ED14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30ED14u;
label_30ed14:
    // 0x30ed14: 0x87a200dc  lh          $v0, 0xDC($sp)
    ctx->pc = 0x30ed14u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 220)));
    // 0x30ed18: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x30ed18u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x30ed1c: 0x24050034  addiu       $a1, $zero, 0x34
    ctx->pc = 0x30ed1cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 52));
    // 0x30ed20: 0x28420005  slti        $v0, $v0, 0x5
    ctx->pc = 0x30ed20u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)5) ? 1 : 0);
    // 0x30ed24: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x30ED24u;
    SET_GPR_U32(ctx, 31, 0x30ED2Cu);
    ctx->pc = 0x30ED28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30ED24u;
    // 0x30ed28: 0x38460001  xori        $a2, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x30ED24u, 0x30ED2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30ED2Cu;
label_30ed2c:
    // 0x30ed2c: 0x87a200dc  lh          $v0, 0xDC($sp)
    ctx->pc = 0x30ed2cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 220)));
    // 0x30ed30: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x30ed30u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x30ed34: 0x24050035  addiu       $a1, $zero, 0x35
    ctx->pc = 0x30ed34u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 53));
    // 0x30ed38: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x30ed38u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x30ed3c: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x30ED3Cu;
    SET_GPR_U32(ctx, 31, 0x30ED44u);
    ctx->pc = 0x30ED40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30ED3Cu;
    // 0x30ed40: 0x38460001  xori        $a2, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x30ED3Cu, 0x30ED44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30ED44u;
label_30ed44:
    // 0x30ed44: 0x87a200da  lh          $v0, 0xDA($sp)
    ctx->pc = 0x30ed44u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 218)));
    // 0x30ed48: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x30ed48u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x30ed4c: 0x24050036  addiu       $a1, $zero, 0x36
    ctx->pc = 0x30ed4cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 54));
    // 0x30ed50: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x30ed50u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x30ed54: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x30ED54u;
    SET_GPR_U32(ctx, 31, 0x30ED5Cu);
    ctx->pc = 0x30ED58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30ED54u;
    // 0x30ed58: 0x2c460001  sltiu       $a2, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x30ED54u, 0x30ED5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30ED5Cu;
label_30ed5c:
    // 0x30ed5c: 0x87a200da  lh          $v0, 0xDA($sp)
    ctx->pc = 0x30ed5cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 218)));
    // 0x30ed60: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x30ed60u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x30ed64: 0x24050037  addiu       $a1, $zero, 0x37
    ctx->pc = 0x30ed64u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 55));
    // 0x30ed68: 0x38420002  xori        $v0, $v0, 0x2
    ctx->pc = 0x30ed68u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)2);
    // 0x30ed6c: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x30ED6Cu;
    SET_GPR_U32(ctx, 31, 0x30ED74u);
    ctx->pc = 0x30ED70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30ED6Cu;
    // 0x30ed70: 0x2c460001  sltiu       $a2, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x30ED6Cu, 0x30ED74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30ED74u;
label_30ed74:
    // 0x30ed74: 0x87a200da  lh          $v0, 0xDA($sp)
    ctx->pc = 0x30ed74u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 218)));
    // 0x30ed78: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x30ed78u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x30ed7c: 0x24050038  addiu       $a1, $zero, 0x38
    ctx->pc = 0x30ed7cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 56));
    // 0x30ed80: 0x38420003  xori        $v0, $v0, 0x3
    ctx->pc = 0x30ed80u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)3);
    // 0x30ed84: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x30ED84u;
    SET_GPR_U32(ctx, 31, 0x30ED8Cu);
    ctx->pc = 0x30ED88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30ED84u;
    // 0x30ed88: 0x2c460001  sltiu       $a2, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x30ED84u, 0x30ED8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30ED8Cu;
label_30ed8c:
    // 0x30ed8c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x30ed8cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x30ed90: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x30ed90u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x30ed94: 0xc0c29dc  jal         func_30A770
    ctx->pc = 0x30ED94u;
    SET_GPR_U32(ctx, 31, 0x30ED9Cu);
    ctx->pc = 0x30ED98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30ED94u;
    // 0x30ed98: 0x24060080  addiu       $a2, $zero, 0x80 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    ctx->in_delay_slot = false;
    ctx->pc = 0x30A770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x30A770u, 0x30ED94u, 0x30ED9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30ED9Cu;
label_30ed9c:
    // 0x30ed9c: 0x54400003  bnel        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x30ED9Cu;
    {
        const bool branch_taken_0x30ed9c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x30ed9c) {
            ctx->pc = 0x30EDA0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x30ED9Cu;
            // 0x30eda0: 0x32820040  andi        $v0, $s4, 0x40 (Delay Slot)
            SET_GPR_U64(ctx, 2, GPR_U64(ctx, 20) & (uint64_t)(uint16_t)64);
            ctx->in_delay_slot = false;
            ctx->pc = 0x30EDACu;
            goto label_30edac;
        }
    }
    ctx->pc = 0x30EDA4u;
    // 0x30eda4: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x30EDA4u;
    {
        const bool branch_taken_0x30eda4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x30EDA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30EDA4u;
        // 0x30eda8: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30eda4) {
            ctx->pc = 0x30EDCCu;
            goto label_30edcc;
        }
    }
    ctx->pc = 0x30EDACu;
label_30edac:
    // 0x30edac: 0x50400003  beql        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x30EDACu;
    {
        const bool branch_taken_0x30edac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x30edac) {
            ctx->pc = 0x30EDB0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x30EDACu;
            // 0x30edb0: 0x320300ff  andi        $v1, $s0, 0xFF (Delay Slot)
            SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
            ctx->in_delay_slot = false;
            ctx->pc = 0x30EDBCu;
            goto label_30edbc;
        }
    }
    ctx->pc = 0x30EDB4u;
    // 0x30edb4: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x30EDB4u;
    {
        const bool branch_taken_0x30edb4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x30EDB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30EDB4u;
        // 0x30edb8: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30edb4) {
            ctx->pc = 0x30EDCCu;
            goto label_30edcc;
        }
    }
    ctx->pc = 0x30EDBCu;
label_30edbc:
    // 0x30edbc: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x30edbcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x30edc0: 0x54620002  bnel        $v1, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x30EDC0u;
    {
        const bool branch_taken_0x30edc0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x30edc0) {
            ctx->pc = 0x30EDC4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x30EDC0u;
            // 0x30edc4: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x30EDCCu;
            goto label_30edcc;
        }
    }
    ctx->pc = 0x30EDC8u;
    // 0x30edc8: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x30edc8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_30edcc:
    // 0x30edcc: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x30edccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x30edd0: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x30EDD0u;
    SET_GPR_U32(ctx, 31, 0x30EDD8u);
    ctx->pc = 0x30EDD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30EDD0u;
    // 0x30edd4: 0x24050039  addiu       $a1, $zero, 0x39 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 57));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x30EDD0u, 0x30EDD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30EDD8u;
label_30edd8:
    // 0x30edd8: 0x32820080  andi        $v0, $s4, 0x80
    ctx->pc = 0x30edd8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 20) & (uint64_t)(uint16_t)128);
    // 0x30eddc: 0x50400003  beql        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x30EDDCu;
    {
        const bool branch_taken_0x30eddc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x30eddc) {
            ctx->pc = 0x30EDE0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x30EDDCu;
            // 0x30ede0: 0x320300ff  andi        $v1, $s0, 0xFF (Delay Slot)
            SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
            ctx->in_delay_slot = false;
            ctx->pc = 0x30EDECu;
            goto label_30edec;
        }
    }
    ctx->pc = 0x30EDE4u;
    // 0x30ede4: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x30EDE4u;
    {
        const bool branch_taken_0x30ede4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x30EDE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30EDE4u;
        // 0x30ede8: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30ede4) {
            ctx->pc = 0x30EDFCu;
            goto label_30edfc;
        }
    }
    ctx->pc = 0x30EDECu;
label_30edec:
    // 0x30edec: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x30edecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x30edf0: 0x54620002  bnel        $v1, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x30EDF0u;
    {
        const bool branch_taken_0x30edf0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x30edf0) {
            ctx->pc = 0x30EDF4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x30EDF0u;
            // 0x30edf4: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x30EDFCu;
            goto label_30edfc;
        }
    }
    ctx->pc = 0x30EDF8u;
    // 0x30edf8: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x30edf8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_30edfc:
    // 0x30edfc: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x30edfcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x30ee00: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x30EE00u;
    SET_GPR_U32(ctx, 31, 0x30EE08u);
    ctx->pc = 0x30EE04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30EE00u;
    // 0x30ee04: 0x2405003a  addiu       $a1, $zero, 0x3A (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 58));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x30EE00u, 0x30EE08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30EE08u;
label_30ee08:
    // 0x30ee08: 0x325500ff  andi        $s5, $s2, 0xFF
    ctx->pc = 0x30ee08u;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)255);
    // 0x30ee0c: 0xc0bcb90  jal         func_2F2E40
    ctx->pc = 0x30EE0Cu;
    SET_GPR_U32(ctx, 31, 0x30EE14u);
    ctx->pc = 0x30EE10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30EE0Cu;
    // 0x30ee10: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F2E40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F2E40u, 0x30EE0Cu, 0x30EE14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30EE14u;
label_30ee14:
    // 0x30ee14: 0x2842005a  slti        $v0, $v0, 0x5A
    ctx->pc = 0x30ee14u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)90) ? 1 : 0);
    // 0x30ee18: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x30ee18u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x30ee1c: 0x38460001  xori        $a2, $v0, 0x1
    ctx->pc = 0x30ee1cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x30ee20: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x30EE20u;
    SET_GPR_U32(ctx, 31, 0x30EE28u);
    ctx->pc = 0x30EE24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30EE20u;
    // 0x30ee24: 0x2405003b  addiu       $a1, $zero, 0x3B (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 59));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x30EE20u, 0x30EE28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30EE28u;
label_30ee28:
    // 0x30ee28: 0xc0bcb48  jal         func_2F2D20
    ctx->pc = 0x30EE28u;
    SET_GPR_U32(ctx, 31, 0x30EE30u);
    ctx->pc = 0x30EE2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30EE28u;
    // 0x30ee2c: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F2D20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F2D20u, 0x30EE28u, 0x30EE30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30EE30u;
label_30ee30:
    // 0x30ee30: 0x2842005a  slti        $v0, $v0, 0x5A
    ctx->pc = 0x30ee30u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)90) ? 1 : 0);
    // 0x30ee34: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x30ee34u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x30ee38: 0x38460001  xori        $a2, $v0, 0x1
    ctx->pc = 0x30ee38u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x30ee3c: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x30EE3Cu;
    SET_GPR_U32(ctx, 31, 0x30EE44u);
    ctx->pc = 0x30EE40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30EE3Cu;
    // 0x30ee40: 0x2405003c  addiu       $a1, $zero, 0x3C (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x30EE3Cu, 0x30EE44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30EE44u;
label_30ee44:
    // 0x30ee44: 0xc0bcb28  jal         func_2F2CA0
    ctx->pc = 0x30EE44u;
    SET_GPR_U32(ctx, 31, 0x30EE4Cu);
    ctx->pc = 0x30EE48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30EE44u;
    // 0x30ee48: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F2CA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F2CA0u, 0x30EE44u, 0x30EE4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30EE4Cu;
label_30ee4c:
    // 0x30ee4c: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x30ee4cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x30ee50: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x30ee50u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x30ee54: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x30EE54u;
    SET_GPR_U32(ctx, 31, 0x30EE5Cu);
    ctx->pc = 0x30EE58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30EE54u;
    // 0x30ee58: 0x2405003d  addiu       $a1, $zero, 0x3D (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 61));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x30EE54u, 0x30EE5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30EE5Cu;
label_30ee5c:
    // 0x30ee5c: 0xc0bd868  jal         func_2F61A0
    ctx->pc = 0x30EE5Cu;
    SET_GPR_U32(ctx, 31, 0x30EE64u);
    ctx->pc = 0x30EE60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30EE5Cu;
    // 0x30ee60: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F61A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F61A0u, 0x30EE5Cu, 0x30EE64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30EE64u;
label_30ee64:
    // 0x30ee64: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x30ee64u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x30ee68: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x30ee68u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x30ee6c: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x30ee6cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x30ee70: 0xc0c29dc  jal         func_30A770
    ctx->pc = 0x30EE70u;
    SET_GPR_U32(ctx, 31, 0x30EE78u);
    ctx->pc = 0x30EE74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30EE70u;
    // 0x30ee74: 0x24060100  addiu       $a2, $zero, 0x100 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    ctx->in_delay_slot = false;
    ctx->pc = 0x30A770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x30A770u, 0x30EE70u, 0x30EE78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30EE78u;
label_30ee78:
    // 0x30ee78: 0x2221025  or          $v0, $s1, $v0
    ctx->pc = 0x30ee78u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) | GPR_U64(ctx, 2));
    // 0x30ee7c: 0x54400003  bnel        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x30EE7Cu;
    {
        const bool branch_taken_0x30ee7c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x30ee7c) {
            ctx->pc = 0x30EE80u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x30EE7Cu;
            // 0x30ee80: 0x32820100  andi        $v0, $s4, 0x100 (Delay Slot)
            SET_GPR_U64(ctx, 2, GPR_U64(ctx, 20) & (uint64_t)(uint16_t)256);
            ctx->in_delay_slot = false;
            ctx->pc = 0x30EE8Cu;
            goto label_30ee8c;
        }
    }
    ctx->pc = 0x30EE84u;
    // 0x30ee84: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x30EE84u;
    {
        const bool branch_taken_0x30ee84 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x30EE88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30EE84u;
        // 0x30ee88: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30ee84) {
            ctx->pc = 0x30EEACu;
            goto label_30eeac;
        }
    }
    ctx->pc = 0x30EE8Cu;
label_30ee8c:
    // 0x30ee8c: 0x50400003  beql        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x30EE8Cu;
    {
        const bool branch_taken_0x30ee8c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x30ee8c) {
            ctx->pc = 0x30EE90u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x30EE8Cu;
            // 0x30ee90: 0x320300ff  andi        $v1, $s0, 0xFF (Delay Slot)
            SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
            ctx->in_delay_slot = false;
            ctx->pc = 0x30EE9Cu;
            goto label_30ee9c;
        }
    }
    ctx->pc = 0x30EE94u;
    // 0x30ee94: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x30EE94u;
    {
        const bool branch_taken_0x30ee94 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x30EE98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30EE94u;
        // 0x30ee98: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30ee94) {
            ctx->pc = 0x30EEACu;
            goto label_30eeac;
        }
    }
    ctx->pc = 0x30EE9Cu;
label_30ee9c:
    // 0x30ee9c: 0x24020008  addiu       $v0, $zero, 0x8
    ctx->pc = 0x30ee9cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x30eea0: 0x54620002  bnel        $v1, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x30EEA0u;
    {
        const bool branch_taken_0x30eea0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x30eea0) {
            ctx->pc = 0x30EEA4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x30EEA0u;
            // 0x30eea4: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x30EEACu;
            goto label_30eeac;
        }
    }
    ctx->pc = 0x30EEA8u;
    // 0x30eea8: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x30eea8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_30eeac:
    // 0x30eeac: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x30eeacu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x30eeb0: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x30EEB0u;
    SET_GPR_U32(ctx, 31, 0x30EEB8u);
    ctx->pc = 0x30EEB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30EEB0u;
    // 0x30eeb4: 0x2405003e  addiu       $a1, $zero, 0x3E (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 62));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x30EEB0u, 0x30EEB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30EEB8u;
label_30eeb8:
    // 0x30eeb8: 0x52c00009  beql        $s6, $zero, . + 4 + (0x9 << 2)
    ctx->pc = 0x30EEB8u;
    {
        const bool branch_taken_0x30eeb8 = (GPR_U64(ctx, 22) == GPR_U64(ctx, 0));
        if (branch_taken_0x30eeb8) {
            ctx->pc = 0x30EEBCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x30EEB8u;
            // 0x30eebc: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x30EEE0u;
            goto label_30eee0;
        }
    }
    ctx->pc = 0x30EEC0u;
    // 0x30eec0: 0x32820200  andi        $v0, $s4, 0x200
    ctx->pc = 0x30eec0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 20) & (uint64_t)(uint16_t)512);
    // 0x30eec4: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x30EEC4u;
    {
        const bool branch_taken_0x30eec4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x30eec4) {
            ctx->pc = 0x30EEC8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x30EEC4u;
            // 0x30eec8: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x30EEE0u;
            goto label_30eee0;
        }
    }
    ctx->pc = 0x30EECCu;
    // 0x30eecc: 0x320300ff  andi        $v1, $s0, 0xFF
    ctx->pc = 0x30eeccu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x30eed0: 0x24020009  addiu       $v0, $zero, 0x9
    ctx->pc = 0x30eed0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x30eed4: 0x54620002  bnel        $v1, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x30EED4u;
    {
        const bool branch_taken_0x30eed4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x30eed4) {
            ctx->pc = 0x30EED8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x30EED4u;
            // 0x30eed8: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x30EEE0u;
            goto label_30eee0;
        }
    }
    ctx->pc = 0x30EEDCu;
    // 0x30eedc: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x30eedcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_30eee0:
    // 0x30eee0: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x30eee0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x30eee4: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x30EEE4u;
    SET_GPR_U32(ctx, 31, 0x30EEECu);
    ctx->pc = 0x30EEE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30EEE4u;
    // 0x30eee8: 0x2405003f  addiu       $a1, $zero, 0x3F (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 63));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x30EEE4u, 0x30EEECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30EEECu;
label_30eeec:
    // 0x30eeec: 0x4600ab06  mov.s       $f12, $f21
    ctx->pc = 0x30eeecu;
    ctx->f[12] = FPU_MOV_S(ctx->f[21]);
    // 0x30eef0: 0xc0c90a4  jal         func_324290
    ctx->pc = 0x30EEF0u;
    SET_GPR_U32(ctx, 31, 0x30EEF8u);
    ctx->pc = 0x30EEF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30EEF0u;
    // 0x30eef4: 0x4600a346  mov.s       $f13, $f20 (Delay Slot)
    ctx->f[13] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x324290u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x324290u, 0x30EEF0u, 0x30EEF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30EEF8u;
label_30eef8:
    // 0x30eef8: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x30eef8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x30eefc: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x30eefcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x30ef00: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x30EF00u;
    SET_GPR_U32(ctx, 31, 0x30EF08u);
    ctx->pc = 0x30EF04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30EF00u;
    // 0x30ef04: 0x2405005e  addiu       $a1, $zero, 0x5E (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 94));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x30EF00u, 0x30EF08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30EF08u;
label_30ef08:
    // 0x30ef08: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x30EF08u;
    {
        const bool branch_taken_0x30ef08 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x30EF0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30EF08u;
        // 0x30ef0c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30ef08) {
            ctx->pc = 0x30EF2Cu;
            goto label_30ef2c;
        }
    }
    ctx->pc = 0x30EF10u;
label_30ef10:
    // 0x30ef10: 0x1ea43c  dsll32      $s4, $fp, 16
    ctx->pc = 0x30ef10u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 30) << (32 + 16));
    // 0x30ef14: 0x14a43f  dsra32      $s4, $s4, 16
    ctx->pc = 0x30ef14u;
    SET_GPR_S64(ctx, 20, GPR_S64(ctx, 20) >> (32 + 16));
    // 0x30ef18: 0x32820002  andi        $v0, $s4, 0x2
    ctx->pc = 0x30ef18u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 20) & (uint64_t)(uint16_t)2);
    // 0x30ef1c: 0x5040fe31  beql        $v0, $zero, . + 4 + (-0x1CF << 2)
    ctx->pc = 0x30EF1Cu;
    {
        const bool branch_taken_0x30ef1c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x30ef1c) {
            ctx->pc = 0x30EF20u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x30EF1Cu;
            // 0x30ef20: 0x320200ff  andi        $v0, $s0, 0xFF (Delay Slot)
            SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
            ctx->in_delay_slot = false;
            ctx->pc = 0x30E7E4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_30e7e4;
        }
    }
    ctx->pc = 0x30EF24u;
    // 0x30ef24: 0x1000fe2d  b           . + 4 + (-0x1D3 << 2)
    ctx->pc = 0x30EF24u;
    {
        const bool branch_taken_0x30ef24 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x30ef24) {
            ctx->pc = 0x30E7DCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_30e7dc;
        }
    }
    ctx->pc = 0x30EF2Cu;
label_30ef2c:
    // 0x30ef2c: 0xdfbf00a0  ld          $ra, 0xA0($sp)
    ctx->pc = 0x30ef2cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x30ef30: 0xc7b50004  lwc1        $f21, 0x4($sp)
    ctx->pc = 0x30ef30u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x30ef34: 0x7bbe0090  lq          $fp, 0x90($sp)
    ctx->pc = 0x30ef34u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x30ef38: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x30ef38u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x30ef3c: 0x7bb70080  lq          $s7, 0x80($sp)
    ctx->pc = 0x30ef3cu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x30ef40: 0x7bb60070  lq          $s6, 0x70($sp)
    ctx->pc = 0x30ef40u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x30ef44: 0x7bb50060  lq          $s5, 0x60($sp)
    ctx->pc = 0x30ef44u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x30ef48: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x30ef48u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x30ef4c: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x30ef4cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x30ef50: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x30ef50u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x30ef54: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x30ef54u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x30ef58: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x30ef58u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x30ef5c: 0x3e00008  jr          $ra
    ctx->pc = 0x30EF5Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x30EF60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30EF5Cu;
        // 0x30ef60: 0x27bd00e0  addiu       $sp, $sp, 0xE0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x30EF5Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x30EF64u;
    // 0x30ef64: 0x0  nop
    ctx->pc = 0x30ef64u;
    // NOP
    // 0x30ef68: 0x0  nop
    ctx->pc = 0x30ef68u;
    // NOP
    // 0x30ef6c: 0x0  nop
    ctx->pc = 0x30ef6cu;
    // NOP
    ctx->pc = 0x30ef70u;
}
