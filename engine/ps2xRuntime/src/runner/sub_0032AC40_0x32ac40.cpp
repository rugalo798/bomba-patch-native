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

// Function: sub_0032AC40
// Address: 0x32ac40 - 0x32b280
void sub_0032AC40_0x32ac40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0032AC40_0x32ac40");
#endif

    switch (ctx->pc) {
        case 0x32ac8cu: goto label_32ac8c;
        case 0x32ac9cu: goto label_32ac9c;
        case 0x32acb0u: goto label_32acb0;
        case 0x32acc0u: goto label_32acc0;
        case 0x32acd4u: goto label_32acd4;
        case 0x32ace0u: goto label_32ace0;
        case 0x32acf0u: goto label_32acf0;
        case 0x32ad00u: goto label_32ad00;
        case 0x32ad14u: goto label_32ad14;
        case 0x32ad38u: goto label_32ad38;
        case 0x32ad44u: goto label_32ad44;
        case 0x32ad58u: goto label_32ad58;
        case 0x32ad64u: goto label_32ad64;
        case 0x32ad6cu: goto label_32ad6c;
        case 0x32ad7cu: goto label_32ad7c;
        case 0x32ad8cu: goto label_32ad8c;
        case 0x32ad94u: goto label_32ad94;
        case 0x32adacu: goto label_32adac;
        case 0x32add0u: goto label_32add0;
        case 0x32ae28u: goto label_32ae28;
        case 0x32ae30u: goto label_32ae30;
        case 0x32ae40u: goto label_32ae40;
        case 0x32ae54u: goto label_32ae54;
        case 0x32ae60u: goto label_32ae60;
        case 0x32ae70u: goto label_32ae70;
        case 0x32ae90u: goto label_32ae90;
        case 0x32ae9cu: goto label_32ae9c;
        case 0x32aeacu: goto label_32aeac;
        case 0x32af04u: goto label_32af04;
        case 0x32af18u: goto label_32af18;
        case 0x32af20u: goto label_32af20;
        case 0x32af2cu: goto label_32af2c;
        case 0x32af4cu: goto label_32af4c;
        case 0x32af7cu: goto label_32af7c;
        case 0x32afecu: goto label_32afec;
        case 0x32aff0u: goto label_32aff0;
        case 0x32b000u: goto label_32b000;
        case 0x32b00cu: goto label_32b00c;
        case 0x32b01cu: goto label_32b01c;
        case 0x32b024u: goto label_32b024;
        case 0x32b098u: goto label_32b098;
        case 0x32b0b0u: goto label_32b0b0;
        case 0x32b0e4u: goto label_32b0e4;
        case 0x32b0fcu: goto label_32b0fc;
        case 0x32b10cu: goto label_32b10c;
        case 0x32b11cu: goto label_32b11c;
        case 0x32b130u: goto label_32b130;
        case 0x32b140u: goto label_32b140;
        case 0x32b150u: goto label_32b150;
        case 0x32b160u: goto label_32b160;
        case 0x32b170u: goto label_32b170;
        case 0x32b180u: goto label_32b180;
        case 0x32b188u: goto label_32b188;
        case 0x32b190u: goto label_32b190;
        case 0x32b1bcu: goto label_32b1bc;
        case 0x32b1e4u: goto label_32b1e4;
        case 0x32b224u: goto label_32b224;
        case 0x32b23cu: goto label_32b23c;
        default: break;
    }

    ctx->pc = 0x32ac40u;

    // 0x32ac40: 0x27bdff00  addiu       $sp, $sp, -0x100
    ctx->pc = 0x32ac40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967040));
    // 0x32ac44: 0xffbf00a0  sd          $ra, 0xA0($sp)
    ctx->pc = 0x32ac44u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 160), GPR_U64(ctx, 31));
    // 0x32ac48: 0x7fbe0090  sq          $fp, 0x90($sp)
    ctx->pc = 0x32ac48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 30));
    // 0x32ac4c: 0x7fb70080  sq          $s7, 0x80($sp)
    ctx->pc = 0x32ac4cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 23));
    // 0x32ac50: 0x7fb60070  sq          $s6, 0x70($sp)
    ctx->pc = 0x32ac50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 22));
    // 0x32ac54: 0x7fb50060  sq          $s5, 0x60($sp)
    ctx->pc = 0x32ac54u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 21));
    // 0x32ac58: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x32ac58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x32ac5c: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x32ac5cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x32ac60: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x32ac60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x32ac64: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x32ac64u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x32ac68: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x32ac68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x32ac6c: 0xe7b50004  swc1        $f21, 0x4($sp)
    ctx->pc = 0x32ac6cu;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x32ac70: 0xafa400bc  sw          $a0, 0xBC($sp)
    ctx->pc = 0x32ac70u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 188), GPR_U32(ctx, 4));
    // 0x32ac74: 0xe7b40000  swc1        $f20, 0x0($sp)
    ctx->pc = 0x32ac74u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x32ac78: 0x8c9e0044  lw          $fp, 0x44($a0)
    ctx->pc = 0x32ac78u;
    SET_GPR_S32(ctx, 30, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 68)));
    // 0x32ac7c: 0x8c910040  lw          $s1, 0x40($a0)
    ctx->pc = 0x32ac7cu;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 64)));
    // 0x32ac80: 0x8c93004c  lw          $s3, 0x4C($a0)
    ctx->pc = 0x32ac80u;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 76)));
    // 0x32ac84: 0xc0bce00  jal         func_2F3800
    ctx->pc = 0x32AC84u;
    SET_GPR_U32(ctx, 31, 0x32AC8Cu);
    ctx->pc = 0x32AC88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32AC84u;
    // 0x32ac88: 0x27a400d8  addiu       $a0, $sp, 0xD8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 216));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F3800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F3800u, 0x32AC84u, 0x32AC8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32AC8Cu;
label_32ac8c:
    // 0x32ac8c: 0x92640016  lbu         $a0, 0x16($s3)
    ctx->pc = 0x32ac8cu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 22)));
    // 0x32ac90: 0xc7ac00d8  lwc1        $f12, 0xD8($sp)
    ctx->pc = 0x32ac90u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 216)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x32ac94: 0xc0bcd64  jal         func_2F3590
    ctx->pc = 0x32AC94u;
    SET_GPR_U32(ctx, 31, 0x32AC9Cu);
    ctx->pc = 0x32AC98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32AC94u;
    // 0x32ac98: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F3590u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F3590u, 0x32AC94u, 0x32AC9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32AC9Cu;
label_32ac9c:
    // 0x32ac9c: 0x92640016  lbu         $a0, 0x16($s3)
    ctx->pc = 0x32ac9cu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 22)));
    // 0x32aca0: 0xc7ac00e0  lwc1        $f12, 0xE0($sp)
    ctx->pc = 0x32aca0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 224)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x32aca4: 0x46000546  mov.s       $f21, $f0
    ctx->pc = 0x32aca4u;
    ctx->f[21] = FPU_MOV_S(ctx->f[0]);
    // 0x32aca8: 0xc0bcd64  jal         func_2F3590
    ctx->pc = 0x32ACA8u;
    SET_GPR_U32(ctx, 31, 0x32ACB0u);
    ctx->pc = 0x32ACACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32ACA8u;
    // 0x32acac: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F3590u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F3590u, 0x32ACA8u, 0x32ACB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32ACB0u;
label_32acb0:
    // 0x32acb0: 0x46000506  mov.s       $f20, $f0
    ctx->pc = 0x32acb0u;
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
    // 0x32acb4: 0x4600ab06  mov.s       $f12, $f21
    ctx->pc = 0x32acb4u;
    ctx->f[12] = FPU_MOV_S(ctx->f[21]);
    // 0x32acb8: 0xc0c8fb4  jal         func_323ED0
    ctx->pc = 0x32ACB8u;
    SET_GPR_U32(ctx, 31, 0x32ACC0u);
    ctx->pc = 0x32ACBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32ACB8u;
    // 0x32acbc: 0x4600a346  mov.s       $f13, $f20 (Delay Slot)
    ctx->f[13] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x323ED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x323ED0u, 0x32ACB8u, 0x32ACC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32ACC0u;
label_32acc0:
    // 0x32acc0: 0x92660016  lbu         $a2, 0x16($s3)
    ctx->pc = 0x32acc0u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 22)));
    // 0x32acc4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x32acc4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32acc8: 0x27a400fc  addiu       $a0, $sp, 0xFC
    ctx->pc = 0x32acc8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 252));
    // 0x32accc: 0xc0bc9c0  jal         func_2F2700
    ctx->pc = 0x32ACCCu;
    SET_GPR_U32(ctx, 31, 0x32ACD4u);
    ctx->pc = 0x32ACD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32ACCCu;
    // 0x32acd0: 0x27a500f8  addiu       $a1, $sp, 0xF8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 248));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F2700u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F2700u, 0x32ACCCu, 0x32ACD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32ACD4u;
label_32acd4:
    // 0x32acd4: 0x92650013  lbu         $a1, 0x13($s3)
    ctx->pc = 0x32acd4u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 19)));
    // 0x32acd8: 0xc0c5cd8  jal         func_317360
    ctx->pc = 0x32ACD8u;
    SET_GPR_U32(ctx, 31, 0x32ACE0u);
    ctx->pc = 0x32ACDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32ACD8u;
    // 0x32acdc: 0x3c0202d  daddu       $a0, $fp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x317360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x317360u, 0x32ACD8u, 0x32ACE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32ACE0u;
label_32ace0:
    // 0x32ace0: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x32ace0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32ace4: 0x4600ab06  mov.s       $f12, $f21
    ctx->pc = 0x32ace4u;
    ctx->f[12] = FPU_MOV_S(ctx->f[21]);
    // 0x32ace8: 0xc0c9060  jal         func_324180
    ctx->pc = 0x32ACE8u;
    SET_GPR_U32(ctx, 31, 0x32ACF0u);
    ctx->pc = 0x32ACECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32ACE8u;
    // 0x32acec: 0x4600a346  mov.s       $f13, $f20 (Delay Slot)
    ctx->f[13] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x324180u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x324180u, 0x32ACE8u, 0x32ACF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32ACF0u;
label_32acf0:
    // 0x32acf0: 0x40b02d  daddu       $s6, $v0, $zero
    ctx->pc = 0x32acf0u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32acf4: 0x4600ab06  mov.s       $f12, $f21
    ctx->pc = 0x32acf4u;
    ctx->f[12] = FPU_MOV_S(ctx->f[21]);
    // 0x32acf8: 0xc0c90a4  jal         func_324290
    ctx->pc = 0x32ACF8u;
    SET_GPR_U32(ctx, 31, 0x32AD00u);
    ctx->pc = 0x32ACFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32ACF8u;
    // 0x32acfc: 0x4600a346  mov.s       $f13, $f20 (Delay Slot)
    ctx->f[13] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x324290u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x324290u, 0x32ACF8u, 0x32AD00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32AD00u;
label_32ad00:
    // 0x32ad00: 0x92660014  lbu         $a2, 0x14($s3)
    ctx->pc = 0x32ad00u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 20)));
    // 0x32ad04: 0x40b82d  daddu       $s7, $v0, $zero
    ctx->pc = 0x32ad04u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32ad08: 0x27a400f4  addiu       $a0, $sp, 0xF4
    ctx->pc = 0x32ad08u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 244));
    // 0x32ad0c: 0xc0c2724  jal         func_309C90
    ctx->pc = 0x32AD0Cu;
    SET_GPR_U32(ctx, 31, 0x32AD14u);
    ctx->pc = 0x32AD10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32AD0Cu;
    // 0x32ad10: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x309C90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x309C90u, 0x32AD0Cu, 0x32AD14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32AD14u;
label_32ad14:
    // 0x32ad14: 0x92630013  lbu         $v1, 0x13($s3)
    ctx->pc = 0x32ad14u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 19)));
    // 0x32ad18: 0x27b500c0  addiu       $s5, $sp, 0xC0
    ctx->pc = 0x32ad18u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
    // 0x32ad1c: 0x92620014  lbu         $v0, 0x14($s3)
    ctx->pc = 0x32ad1cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 20)));
    // 0x32ad20: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x32ad20u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32ad24: 0x24050023  addiu       $a1, $zero, 0x23
    ctx->pc = 0x32ad24u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 35));
    // 0x32ad28: 0x27a600e8  addiu       $a2, $sp, 0xE8
    ctx->pc = 0x32ad28u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 232));
    // 0x32ad2c: 0x62a026  xor         $s4, $v1, $v0
    ctx->pc = 0x32ad2cu;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 3) ^ GPR_U64(ctx, 2));
    // 0x32ad30: 0xc0be0e0  jal         func_2F8380
    ctx->pc = 0x32AD30u;
    SET_GPR_U32(ctx, 31, 0x32AD38u);
    ctx->pc = 0x32AD34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32AD30u;
    // 0x32ad34: 0x2e940001  sltiu       $s4, $s4, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 20, ((uint64_t)GPR_U64(ctx, 20) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8380u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8380u, 0x32AD30u, 0x32AD38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32AD38u;
label_32ad38:
    // 0x32ad38: 0x92650013  lbu         $a1, 0x13($s3)
    ctx->pc = 0x32ad38u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 19)));
    // 0x32ad3c: 0xc0be0c0  jal         func_2F8300
    ctx->pc = 0x32AD3Cu;
    SET_GPR_U32(ctx, 31, 0x32AD44u);
    ctx->pc = 0x32AD40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32AD3Cu;
    // 0x32ad40: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8300u, 0x32AD3Cu, 0x32AD44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32AD44u;
label_32ad44:
    // 0x32ad44: 0x10202b  sltu        $a0, $zero, $s0
    ctx->pc = 0x32ad44u;
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 16)) ? 1 : 0);
    // 0x32ad48: 0x10800004  beqz        $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x32AD48u;
    {
        const bool branch_taken_0x32ad48 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x32ad48) {
            ctx->pc = 0x32AD5Cu;
            goto label_32ad5c;
        }
    }
    ctx->pc = 0x32AD50u;
    // 0x32ad50: 0xc0c5b80  jal         func_316E00
    ctx->pc = 0x32AD50u;
    SET_GPR_U32(ctx, 31, 0x32AD58u);
    ctx->pc = 0x32AD54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32AD50u;
    // 0x32ad54: 0x24045dc0  addiu       $a0, $zero, 0x5DC0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 24000));
    ctx->in_delay_slot = false;
    ctx->pc = 0x316E00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x316E00u, 0x32AD50u, 0x32AD58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32AD58u;
label_32ad58:
    // 0x32ad58: 0x2202b  sltu        $a0, $zero, $v0
    ctx->pc = 0x32ad58u;
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_32ad5c:
    // 0x32ad5c: 0xc0c5bd4  jal         func_316F50
    ctx->pc = 0x32AD5Cu;
    SET_GPR_U32(ctx, 31, 0x32AD64u);
    ctx->pc = 0x316F50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x316F50u, 0x32AD5Cu, 0x32AD64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32AD64u;
label_32ad64:
    // 0x32ad64: 0xc0c5b24  jal         func_316C90
    ctx->pc = 0x32AD64u;
    SET_GPR_U32(ctx, 31, 0x32AD6Cu);
    ctx->pc = 0x32AD68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32AD64u;
    // 0x32ad68: 0x24045dc0  addiu       $a0, $zero, 0x5DC0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 24000));
    ctx->in_delay_slot = false;
    ctx->pc = 0x316C90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x316C90u, 0x32AD64u, 0x32AD6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32AD6Cu;
label_32ad6c:
    // 0x32ad6c: 0x2023025  or          $a2, $s0, $v0
    ctx->pc = 0x32ad6cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 16) | GPR_U64(ctx, 2));
    // 0x32ad70: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x32ad70u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32ad74: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x32AD74u;
    SET_GPR_U32(ctx, 31, 0x32AD7Cu);
    ctx->pc = 0x32AD78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32AD74u;
    // 0x32ad78: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x32AD74u, 0x32AD7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32AD7Cu;
label_32ad7c:
    // 0x32ad7c: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x32ad7cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32ad80: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x32ad80u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x32ad84: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x32AD84u;
    SET_GPR_U32(ctx, 31, 0x32AD8Cu);
    ctx->pc = 0x32AD88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32AD84u;
    // 0x32ad88: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x32AD84u, 0x32AD8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32AD8Cu;
label_32ad8c:
    // 0x32ad8c: 0xc0bcc84  jal         func_2F3210
    ctx->pc = 0x32AD8Cu;
    SET_GPR_U32(ctx, 31, 0x32AD94u);
    ctx->pc = 0x2F3210u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F3210u, 0x32AD8Cu, 0x32AD94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32AD94u;
label_32ad94:
    // 0x32ad94: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x32ad94u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x32ad98: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x32ad98u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x32ad9c: 0x10c00005  beqz        $a2, . + 4 + (0x5 << 2)
    ctx->pc = 0x32AD9Cu;
    {
        const bool branch_taken_0x32ad9c = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x32ad9c) {
            ctx->pc = 0x32ADB4u;
            goto label_32adb4;
        }
    }
    ctx->pc = 0x32ADA4u;
    // 0x32ada4: 0xc0bcc58  jal         func_2F3160
    ctx->pc = 0x32ADA4u;
    SET_GPR_U32(ctx, 31, 0x32ADACu);
    ctx->pc = 0x2F3160u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F3160u, 0x32ADA4u, 0x32ADACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32ADACu;
label_32adac:
    // 0x32adac: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x32adacu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x32adb0: 0x38460001  xori        $a2, $v0, 0x1
    ctx->pc = 0x32adb0u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
label_32adb4:
    // 0x32adb4: 0x10c00003  beqz        $a2, . + 4 + (0x3 << 2)
    ctx->pc = 0x32ADB4u;
    {
        const bool branch_taken_0x32adb4 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x32adb4) {
            ctx->pc = 0x32ADC4u;
            goto label_32adc4;
        }
    }
    ctx->pc = 0x32ADBCu;
    // 0x32adbc: 0x3a42000d  xori        $v0, $s2, 0xD
    ctx->pc = 0x32adbcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) ^ (uint64_t)(uint16_t)13);
    // 0x32adc0: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x32adc0u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_32adc4:
    // 0x32adc4: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x32adc4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32adc8: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x32ADC8u;
    SET_GPR_U32(ctx, 31, 0x32ADD0u);
    ctx->pc = 0x32ADCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32ADC8u;
    // 0x32adcc: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x32ADC8u, 0x32ADD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32ADD0u;
label_32add0:
    // 0x32add0: 0x3c024614  lui         $v0, 0x4614
    ctx->pc = 0x32add0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17940 << 16));
    // 0x32add4: 0x34426400  ori         $v0, $v0, 0x6400
    ctx->pc = 0x32add4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)25600);
    // 0x32add8: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x32add8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x32addc: 0x0  nop
    ctx->pc = 0x32addcu;
    // NOP
    // 0x32ade0: 0x4600a834  c.lt.s      $f21, $f0
    ctx->pc = 0x32ade0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[21], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x32ade4: 0x45010002  bc1t        . + 4 + (0x2 << 2)
    ctx->pc = 0x32ADE4u;
    {
        const bool branch_taken_0x32ade4 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x32ADE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32ADE4u;
        // 0x32ade8: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x32ade4) {
            ctx->pc = 0x32ADF0u;
            goto label_32adf0;
        }
    }
    ctx->pc = 0x32ADECu;
    // 0x32adec: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x32adecu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_32adf0:
    // 0x32adf0: 0x14c0000a  bnez        $a2, . + 4 + (0xA << 2)
    ctx->pc = 0x32ADF0u;
    {
        const bool branch_taken_0x32adf0 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        if (branch_taken_0x32adf0) {
            ctx->pc = 0x32AE1Cu;
            goto label_32ae1c;
        }
    }
    ctx->pc = 0x32ADF8u;
    // 0x32adf8: 0x4600a045  abs.s       $f1, $f20
    ctx->pc = 0x32adf8u;
    ctx->f[1] = FPU_ABS_S(ctx->f[20]);
    // 0x32adfc: 0x3c024599  lui         $v0, 0x4599
    ctx->pc = 0x32adfcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17817 << 16));
    // 0x32ae00: 0x34424000  ori         $v0, $v0, 0x4000
    ctx->pc = 0x32ae00u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)16384);
    // 0x32ae04: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x32ae04u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x32ae08: 0x0  nop
    ctx->pc = 0x32ae08u;
    // NOP
    // 0x32ae0c: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x32ae0cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x32ae10: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    ctx->pc = 0x32AE10u;
    {
        const bool branch_taken_0x32ae10 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x32AE14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32AE10u;
        // 0x32ae14: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x32ae10) {
            ctx->pc = 0x32AE1Cu;
            goto label_32ae1c;
        }
    }
    ctx->pc = 0x32AE18u;
    // 0x32ae18: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x32ae18u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_32ae1c:
    // 0x32ae1c: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x32ae1cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32ae20: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x32AE20u;
    SET_GPR_U32(ctx, 31, 0x32AE28u);
    ctx->pc = 0x32AE24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32AE20u;
    // 0x32ae24: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x32AE20u, 0x32AE28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32AE28u;
label_32ae28:
    // 0x32ae28: 0xc0bd7b0  jal         func_2F5EC0
    ctx->pc = 0x32AE28u;
    SET_GPR_U32(ctx, 31, 0x32AE30u);
    ctx->pc = 0x32AE2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32AE28u;
    // 0x32ae2c: 0x92640016  lbu         $a0, 0x16($s3) (Delay Slot)
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 22)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F5EC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F5EC0u, 0x32AE28u, 0x32AE30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32AE30u;
label_32ae30:
    // 0x32ae30: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x32ae30u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32ae34: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x32ae34u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32ae38: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x32AE38u;
    SET_GPR_U32(ctx, 31, 0x32AE40u);
    ctx->pc = 0x32AE3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32AE38u;
    // 0x32ae3c: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x32AE38u, 0x32AE40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32AE40u;
label_32ae40:
    // 0x32ae40: 0x10102b  sltu        $v0, $zero, $s0
    ctx->pc = 0x32ae40u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 16)) ? 1 : 0);
    // 0x32ae44: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x32ae44u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32ae48: 0x38460001  xori        $a2, $v0, 0x1
    ctx->pc = 0x32ae48u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x32ae4c: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x32AE4Cu;
    SET_GPR_U32(ctx, 31, 0x32AE54u);
    ctx->pc = 0x32AE50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32AE4Cu;
    // 0x32ae50: 0x24050005  addiu       $a1, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x32AE4Cu, 0x32AE54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32AE54u;
label_32ae54:
    // 0x32ae54: 0x92650016  lbu         $a1, 0x16($s3)
    ctx->pc = 0x32ae54u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 22)));
    // 0x32ae58: 0xc0c2828  jal         func_30A0A0
    ctx->pc = 0x32AE58u;
    SET_GPR_U32(ctx, 31, 0x32AE60u);
    ctx->pc = 0x32AE5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32AE58u;
    // 0x32ae5c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x30A0A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x30A0A0u, 0x32AE58u, 0x32AE60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32AE60u;
label_32ae60:
    // 0x32ae60: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x32ae60u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32ae64: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x32ae64u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32ae68: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x32AE68u;
    SET_GPR_U32(ctx, 31, 0x32AE70u);
    ctx->pc = 0x32AE6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32AE68u;
    // 0x32ae6c: 0x24050006  addiu       $a1, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x32AE68u, 0x32AE70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32AE70u;
label_32ae70:
    // 0x32ae70: 0x3c0200c8  lui         $v0, 0xC8
    ctx->pc = 0x32ae70u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)200 << 16));
    // 0x32ae74: 0x9042f750  lbu         $v0, -0x8B0($v0)
    ctx->pc = 0x32ae74u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0xC7F750u));
    // 0x32ae78: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x32ae78u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x32ae7c: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x32ae7cu;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x32ae80: 0x10c00007  beqz        $a2, . + 4 + (0x7 << 2)
    ctx->pc = 0x32AE80u;
    {
        const bool branch_taken_0x32ae80 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x32ae80) {
            ctx->pc = 0x32AEA0u;
            goto label_32aea0;
        }
    }
    ctx->pc = 0x32AE88u;
    // 0x32ae88: 0xc0a8ca4  jal         func_2A3290
    ctx->pc = 0x32AE88u;
    SET_GPR_U32(ctx, 31, 0x32AE90u);
    ctx->pc = 0x32AE8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32AE88u;
    // 0x32ae8c: 0x240400e0  addiu       $a0, $zero, 0xE0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 224));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2A3290u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2A3290u, 0x32AE88u, 0x32AE90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32AE90u;
label_32ae90:
    // 0x32ae90: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x32ae90u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32ae94: 0xc0c9444  jal         func_325110
    ctx->pc = 0x32AE94u;
    SET_GPR_U32(ctx, 31, 0x32AE9Cu);
    ctx->pc = 0x32AE98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32AE94u;
    // 0x32ae98: 0x24050006  addiu       $a1, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x325110u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x325110u, 0x32AE94u, 0x32AE9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32AE9Cu;
label_32ae9c:
    // 0x32ae9c: 0x2302b  sltu        $a2, $zero, $v0
    ctx->pc = 0x32ae9cu;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_32aea0:
    // 0x32aea0: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x32aea0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32aea4: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x32AEA4u;
    SET_GPR_U32(ctx, 31, 0x32AEACu);
    ctx->pc = 0x32AEA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32AEA4u;
    // 0x32aea8: 0x24050007  addiu       $a1, $zero, 0x7 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x32AEA4u, 0x32AEACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32AEACu;
label_32aeac:
    // 0x32aeac: 0x3c02460c  lui         $v0, 0x460C
    ctx->pc = 0x32aeacu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17932 << 16));
    // 0x32aeb0: 0x34426400  ori         $v0, $v0, 0x6400
    ctx->pc = 0x32aeb0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)25600);
    // 0x32aeb4: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x32aeb4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x32aeb8: 0x0  nop
    ctx->pc = 0x32aeb8u;
    // NOP
    // 0x32aebc: 0x4600a836  c.le.s      $f21, $f0
    ctx->pc = 0x32aebcu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[21], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x32aec0: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    ctx->pc = 0x32AEC0u;
    {
        const bool branch_taken_0x32aec0 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x32AEC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32AEC0u;
        // 0x32aec4: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x32aec0) {
            ctx->pc = 0x32AECCu;
            goto label_32aecc;
        }
    }
    ctx->pc = 0x32AEC8u;
    // 0x32aec8: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x32aec8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_32aecc:
    // 0x32aecc: 0x10c0000a  beqz        $a2, . + 4 + (0xA << 2)
    ctx->pc = 0x32AECCu;
    {
        const bool branch_taken_0x32aecc = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x32aecc) {
            ctx->pc = 0x32AEF8u;
            goto label_32aef8;
        }
    }
    ctx->pc = 0x32AED4u;
    // 0x32aed4: 0x4600a045  abs.s       $f1, $f20
    ctx->pc = 0x32aed4u;
    ctx->f[1] = FPU_ABS_S(ctx->f[20]);
    // 0x32aed8: 0x3c0245a9  lui         $v0, 0x45A9
    ctx->pc = 0x32aed8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17833 << 16));
    // 0x32aedc: 0x34424000  ori         $v0, $v0, 0x4000
    ctx->pc = 0x32aedcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)16384);
    // 0x32aee0: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x32aee0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x32aee4: 0x0  nop
    ctx->pc = 0x32aee4u;
    // NOP
    // 0x32aee8: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x32aee8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x32aeec: 0x45010002  bc1t        . + 4 + (0x2 << 2)
    ctx->pc = 0x32AEECu;
    {
        const bool branch_taken_0x32aeec = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x32AEF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32AEECu;
        // 0x32aef0: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x32aeec) {
            ctx->pc = 0x32AEF8u;
            goto label_32aef8;
        }
    }
    ctx->pc = 0x32AEF4u;
    // 0x32aef4: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x32aef4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_32aef8:
    // 0x32aef8: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x32aef8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32aefc: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x32AEFCu;
    SET_GPR_U32(ctx, 31, 0x32AF04u);
    ctx->pc = 0x32AF00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32AEFCu;
    // 0x32af00: 0x24050008  addiu       $a1, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x32AEFCu, 0x32AF04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32AF04u;
label_32af04:
    // 0x32af04: 0x2d78025  or          $s0, $s6, $s7
    ctx->pc = 0x32af04u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 22) | GPR_U64(ctx, 23));
    // 0x32af08: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x32af08u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32af0c: 0x24050009  addiu       $a1, $zero, 0x9
    ctx->pc = 0x32af0cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x32af10: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x32AF10u;
    SET_GPR_U32(ctx, 31, 0x32AF18u);
    ctx->pc = 0x32AF14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32AF10u;
    // 0x32af14: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x32AF10u, 0x32AF18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32AF18u;
label_32af18:
    // 0x32af18: 0xc0bd5ac  jal         func_2F56B0
    ctx->pc = 0x32AF18u;
    SET_GPR_U32(ctx, 31, 0x32AF20u);
    ctx->pc = 0x32AF1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32AF18u;
    // 0x32af1c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F56B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F56B0u, 0x32AF18u, 0x32AF20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32AF20u;
label_32af20:
    // 0x32af20: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x32af20u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32af24: 0xc0bd5ac  jal         func_2F56B0
    ctx->pc = 0x32AF24u;
    SET_GPR_U32(ctx, 31, 0x32AF2Cu);
    ctx->pc = 0x32AF28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32AF24u;
    // 0x32af28: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F56B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F56B0u, 0x32AF24u, 0x32AF2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32AF2Cu;
label_32af2c:
    // 0x32af2c: 0x2221021  addu        $v0, $s1, $v0
    ctx->pc = 0x32af2cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x32af30: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x32af30u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x32af34: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x32AF34u;
    {
        const bool branch_taken_0x32af34 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x32af34) {
            ctx->pc = 0x32AF50u;
            goto label_32af50;
        }
    }
    ctx->pc = 0x32AF3Cu;
    // 0x32af3c: 0x92640015  lbu         $a0, 0x15($s3)
    ctx->pc = 0x32af3cu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 21)));
    // 0x32af40: 0x4600ab06  mov.s       $f12, $f21
    ctx->pc = 0x32af40u;
    ctx->f[12] = FPU_MOV_S(ctx->f[21]);
    // 0x32af44: 0xc0c902c  jal         func_3240B0
    ctx->pc = 0x32AF44u;
    SET_GPR_U32(ctx, 31, 0x32AF4Cu);
    ctx->pc = 0x32AF48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32AF44u;
    // 0x32af48: 0x4600a346  mov.s       $f13, $f20 (Delay Slot)
    ctx->f[13] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x3240B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3240B0u, 0x32AF44u, 0x32AF4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32AF4Cu;
label_32af4c:
    // 0x32af4c: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x32af4cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_32af50:
    // 0x32af50: 0x38460001  xori        $a2, $v0, 0x1
    ctx->pc = 0x32af50u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x32af54: 0x10c00006  beqz        $a2, . + 4 + (0x6 << 2)
    ctx->pc = 0x32AF54u;
    {
        const bool branch_taken_0x32af54 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x32af54) {
            ctx->pc = 0x32AF70u;
            goto label_32af70;
        }
    }
    ctx->pc = 0x32AF5Cu;
    // 0x32af5c: 0x92620013  lbu         $v0, 0x13($s3)
    ctx->pc = 0x32af5cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 19)));
    // 0x32af60: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x32af60u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x32af64: 0x531021  addu        $v0, $v0, $s3
    ctx->pc = 0x32af64u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 19)));
    // 0x32af68: 0x8c420018  lw          $v0, 0x18($v0)
    ctx->pc = 0x32af68u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
    // 0x32af6c: 0x28460002  slti        $a2, $v0, 0x2
    ctx->pc = 0x32af6cu;
    SET_GPR_U64(ctx, 6, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)2) ? 1 : 0);
label_32af70:
    // 0x32af70: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x32af70u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32af74: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x32AF74u;
    SET_GPR_U32(ctx, 31, 0x32AF7Cu);
    ctx->pc = 0x32AF78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32AF74u;
    // 0x32af78: 0x2405000b  addiu       $a1, $zero, 0xB (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x32AF74u, 0x32AF7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32AF7Cu;
label_32af7c:
    // 0x32af7c: 0x10102b  sltu        $v0, $zero, $s0
    ctx->pc = 0x32af7cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 16)) ? 1 : 0);
    // 0x32af80: 0x38460001  xori        $a2, $v0, 0x1
    ctx->pc = 0x32af80u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x32af84: 0x10c0001b  beqz        $a2, . + 4 + (0x1B << 2)
    ctx->pc = 0x32AF84u;
    {
        const bool branch_taken_0x32af84 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x32af84) {
            ctx->pc = 0x32AFF4u;
            goto label_32aff4;
        }
    }
    ctx->pc = 0x32AF8Cu;
    // 0x32af8c: 0x92630015  lbu         $v1, 0x15($s3)
    ctx->pc = 0x32af8cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 21)));
    // 0x32af90: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x32af90u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x32af94: 0x50620004  beql        $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x32AF94u;
    {
        const bool branch_taken_0x32af94 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x32af94) {
            ctx->pc = 0x32AF98u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x32AF94u;
            // 0x32af98: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x32AFA8u;
            goto label_32afa8;
        }
    }
    ctx->pc = 0x32AF9Cu;
    // 0x32af9c: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x32af9cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x32afa0: 0x62001a  div         $zero, $v1, $v0
    ctx->pc = 0x32afa0u;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 3);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x32afa4: 0x2010  mfhi        $a0
    ctx->pc = 0x32afa4u;
    SET_GPR_U64(ctx, 4, ctx->hi);
label_32afa8:
    // 0x32afa8: 0x92630016  lbu         $v1, 0x16($s3)
    ctx->pc = 0x32afa8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 22)));
    // 0x32afac: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x32afacu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x32afb0: 0x50620004  beql        $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x32AFB0u;
    {
        const bool branch_taken_0x32afb0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x32afb0) {
            ctx->pc = 0x32AFB4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x32AFB0u;
            // 0x32afb4: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x32AFC4u;
            goto label_32afc4;
        }
    }
    ctx->pc = 0x32AFB8u;
    // 0x32afb8: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x32afb8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x32afbc: 0x62001a  div         $zero, $v1, $v0
    ctx->pc = 0x32afbcu;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 3);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x32afc0: 0x2810  mfhi        $a1
    ctx->pc = 0x32afc0u;
    SET_GPR_U64(ctx, 5, ctx->hi);
label_32afc4:
    // 0x32afc4: 0x410c0  sll         $v0, $a0, 3
    ctx->pc = 0x32afc4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x32afc8: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x32afc8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x32afcc: 0x442021  addu        $a0, $v0, $a0
    ctx->pc = 0x32afccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x32afd0: 0x2463dfc6  addiu       $v1, $v1, -0x203A
    ctx->pc = 0x32afd0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294959046));
    // 0x32afd4: 0x48980  sll         $s1, $a0, 6
    ctx->pc = 0x32afd4u;
    SET_GPR_S32(ctx, 17, (int32_t)SLL32(GPR_U32(ctx, 4), 6));
    // 0x32afd8: 0x2402000d  addiu       $v0, $zero, 0xD
    ctx->pc = 0x32afd8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x32afdc: 0x711821  addu        $v1, $v1, $s1
    ctx->pc = 0x32afdcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 17)));
    // 0x32afe0: 0x90630000  lbu         $v1, 0x0($v1)
    ctx->pc = 0x32afe0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x32afe4: 0x5062006a  beql        $v1, $v0, . + 4 + (0x6A << 2)
    ctx->pc = 0x32AFE4u;
    {
        const bool branch_taken_0x32afe4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x32afe4) {
            ctx->pc = 0x32AFE8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x32AFE4u;
            // 0x32afe8: 0x510c0  sll         $v0, $a1, 3 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
            ctx->in_delay_slot = false;
            ctx->pc = 0x32B190u;
            goto label_32b190;
        }
    }
    ctx->pc = 0x32AFECu;
label_32afec:
    // 0x32afec: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x32afecu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_32aff0:
    // 0x32aff0: 0x2302b  sltu        $a2, $zero, $v0
    ctx->pc = 0x32aff0u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_32aff4:
    // 0x32aff4: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x32aff4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32aff8: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x32AFF8u;
    SET_GPR_U32(ctx, 31, 0x32B000u);
    ctx->pc = 0x32AFFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32AFF8u;
    // 0x32affc: 0x2405000c  addiu       $a1, $zero, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x32AFF8u, 0x32B000u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32B000u;
label_32b000:
    // 0x32b000: 0x92650016  lbu         $a1, 0x16($s3)
    ctx->pc = 0x32b000u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 22)));
    // 0x32b004: 0xc0bd824  jal         func_2F6090
    ctx->pc = 0x32B004u;
    SET_GPR_U32(ctx, 31, 0x32B00Cu);
    ctx->pc = 0x32B008u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32B004u;
    // 0x32b008: 0x92640015  lbu         $a0, 0x15($s3) (Delay Slot)
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 21)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F6090u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F6090u, 0x32B004u, 0x32B00Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32B00Cu;
label_32b00c:
    // 0x32b00c: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x32b00cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32b010: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x32b010u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32b014: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x32B014u;
    SET_GPR_U32(ctx, 31, 0x32B01Cu);
    ctx->pc = 0x32B018u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32B014u;
    // 0x32b018: 0x2405000d  addiu       $a1, $zero, 0xD (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x32B014u, 0x32B01Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32B01Cu;
label_32b01c:
    // 0x32b01c: 0xc0bc8f0  jal         func_2F23C0
    ctx->pc = 0x32B01Cu;
    SET_GPR_U32(ctx, 31, 0x32B024u);
    ctx->pc = 0x32B020u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32B01Cu;
    // 0x32b020: 0x92640016  lbu         $a0, 0x16($s3) (Delay Slot)
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 22)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F23C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F23C0u, 0x32B01Cu, 0x32B024u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32B024u;
label_32b024:
    // 0x32b024: 0x403026  xor         $a2, $v0, $zero
    ctx->pc = 0x32b024u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) ^ GPR_U64(ctx, 0));
    // 0x32b028: 0x2cc60001  sltiu       $a2, $a2, 0x1
    ctx->pc = 0x32b028u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x32b02c: 0x10c00017  beqz        $a2, . + 4 + (0x17 << 2)
    ctx->pc = 0x32B02Cu;
    {
        const bool branch_taken_0x32b02c = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x32b02c) {
            ctx->pc = 0x32B08Cu;
            goto label_32b08c;
        }
    }
    ctx->pc = 0x32B034u;
    // 0x32b034: 0xc7a100fc  lwc1        $f1, 0xFC($sp)
    ctx->pc = 0x32b034u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 252)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x32b038: 0x3c02c610  lui         $v0, 0xC610
    ctx->pc = 0x32b038u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)50704 << 16));
    // 0x32b03c: 0x34426400  ori         $v0, $v0, 0x6400
    ctx->pc = 0x32b03cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)25600);
    // 0x32b040: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x32b040u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x32b044: 0x0  nop
    ctx->pc = 0x32b044u;
    // NOP
    // 0x32b048: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x32b048u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x32b04c: 0x45010002  bc1t        . + 4 + (0x2 << 2)
    ctx->pc = 0x32B04Cu;
    {
        const bool branch_taken_0x32b04c = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x32B050u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32B04Cu;
        // 0x32b050: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x32b04c) {
            ctx->pc = 0x32B058u;
            goto label_32b058;
        }
    }
    ctx->pc = 0x32B054u;
    // 0x32b054: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x32b054u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_32b058:
    // 0x32b058: 0x1060000b  beqz        $v1, . + 4 + (0xB << 2)
    ctx->pc = 0x32B058u;
    {
        const bool branch_taken_0x32b058 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x32b058) {
            ctx->pc = 0x32B088u;
            goto label_32b088;
        }
    }
    ctx->pc = 0x32B060u;
    // 0x32b060: 0xc7a000f8  lwc1        $f0, 0xF8($sp)
    ctx->pc = 0x32b060u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 248)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x32b064: 0x46000045  abs.s       $f1, $f0
    ctx->pc = 0x32b064u;
    ctx->f[1] = FPU_ABS_S(ctx->f[0]);
    // 0x32b068: 0x3c0245a1  lui         $v0, 0x45A1
    ctx->pc = 0x32b068u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17825 << 16));
    // 0x32b06c: 0x34424000  ori         $v0, $v0, 0x4000
    ctx->pc = 0x32b06cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)16384);
    // 0x32b070: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x32b070u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x32b074: 0x0  nop
    ctx->pc = 0x32b074u;
    // NOP
    // 0x32b078: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x32b078u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x32b07c: 0x45010002  bc1t        . + 4 + (0x2 << 2)
    ctx->pc = 0x32B07Cu;
    {
        const bool branch_taken_0x32b07c = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x32B080u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32B07Cu;
        // 0x32b080: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x32b07c) {
            ctx->pc = 0x32B088u;
            goto label_32b088;
        }
    }
    ctx->pc = 0x32B084u;
    // 0x32b084: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x32b084u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_32b088:
    // 0x32b088: 0x3302b  sltu        $a2, $zero, $v1
    ctx->pc = 0x32b088u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
label_32b08c:
    // 0x32b08c: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x32b08cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32b090: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x32B090u;
    SET_GPR_U32(ctx, 31, 0x32B098u);
    ctx->pc = 0x32B094u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32B090u;
    // 0x32b094: 0x2405000f  addiu       $a1, $zero, 0xF (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x32B090u, 0x32B098u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32B098u;
label_32b098:
    // 0x32b098: 0x8e620028  lw          $v0, 0x28($s3)
    ctx->pc = 0x32b098u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 40)));
    // 0x32b09c: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x32b09cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32b0a0: 0x2405000f  addiu       $a1, $zero, 0xF
    ctx->pc = 0x32b0a0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x32b0a4: 0x38420005  xori        $v0, $v0, 0x5
    ctx->pc = 0x32b0a4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)5);
    // 0x32b0a8: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x32B0A8u;
    SET_GPR_U32(ctx, 31, 0x32B0B0u);
    ctx->pc = 0x32B0ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32B0A8u;
    // 0x32b0ac: 0x2c460001  sltiu       $a2, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x32B0A8u, 0x32B0B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32B0B0u;
label_32b0b0:
    // 0x32b0b0: 0x8fa200f4  lw          $v0, 0xF4($sp)
    ctx->pc = 0x32b0b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 244)));
    // 0x32b0b4: 0x28420005  slti        $v0, $v0, 0x5
    ctx->pc = 0x32b0b4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)5) ? 1 : 0);
    // 0x32b0b8: 0x38460001  xori        $a2, $v0, 0x1
    ctx->pc = 0x32b0b8u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x32b0bc: 0x10c00006  beqz        $a2, . + 4 + (0x6 << 2)
    ctx->pc = 0x32B0BCu;
    {
        const bool branch_taken_0x32b0bc = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x32b0bc) {
            ctx->pc = 0x32B0D8u;
            goto label_32b0d8;
        }
    }
    ctx->pc = 0x32B0C4u;
    // 0x32b0c4: 0x2a42000a  slti        $v0, $s2, 0xA
    ctx->pc = 0x32b0c4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)10) ? 1 : 0);
    // 0x32b0c8: 0x38460001  xori        $a2, $v0, 0x1
    ctx->pc = 0x32b0c8u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x32b0cc: 0x10c00002  beqz        $a2, . + 4 + (0x2 << 2)
    ctx->pc = 0x32B0CCu;
    {
        const bool branch_taken_0x32b0cc = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x32b0cc) {
            ctx->pc = 0x32B0D8u;
            goto label_32b0d8;
        }
    }
    ctx->pc = 0x32B0D4u;
    // 0x32b0d4: 0x2a460011  slti        $a2, $s2, 0x11
    ctx->pc = 0x32b0d4u;
    SET_GPR_U64(ctx, 6, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)17) ? 1 : 0);
label_32b0d8:
    // 0x32b0d8: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x32b0d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32b0dc: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x32B0DCu;
    SET_GPR_U32(ctx, 31, 0x32B0E4u);
    ctx->pc = 0x32B0E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32B0DCu;
    // 0x32b0e0: 0x24050010  addiu       $a1, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x32B0DCu, 0x32B0E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32B0E4u;
label_32b0e4:
    // 0x32b0e4: 0x14102b  sltu        $v0, $zero, $s4
    ctx->pc = 0x32b0e4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 20)) ? 1 : 0);
    // 0x32b0e8: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x32b0e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32b0ec: 0x38500001  xori        $s0, $v0, 0x1
    ctx->pc = 0x32b0ecu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x32b0f0: 0x24050011  addiu       $a1, $zero, 0x11
    ctx->pc = 0x32b0f0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x32b0f4: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x32B0F4u;
    SET_GPR_U32(ctx, 31, 0x32B0FCu);
    ctx->pc = 0x32B0F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32B0F4u;
    // 0x32b0f8: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x32B0F4u, 0x32B0FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32B0FCu;
label_32b0fc:
    // 0x32b0fc: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x32b0fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32b100: 0x24050013  addiu       $a1, $zero, 0x13
    ctx->pc = 0x32b100u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
    // 0x32b104: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x32B104u;
    SET_GPR_U32(ctx, 31, 0x32B10Cu);
    ctx->pc = 0x32B108u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32B104u;
    // 0x32b108: 0x280302d  daddu       $a2, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x32B104u, 0x32B10Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32B10Cu;
label_32b10c:
    // 0x32b10c: 0x92620013  lbu         $v0, 0x13($s3)
    ctx->pc = 0x32b10cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 19)));
    // 0x32b110: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x32b110u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32b114: 0xc0c5ccc  jal         func_317330
    ctx->pc = 0x32B114u;
    SET_GPR_U32(ctx, 31, 0x32B11Cu);
    ctx->pc = 0x32B118u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32B114u;
    // 0x32b118: 0x38450001  xori        $a1, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    ctx->in_delay_slot = false;
    ctx->pc = 0x317330u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x317330u, 0x32B114u, 0x32B11Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32B11Cu;
label_32b11c:
    // 0x32b11c: 0x3842000d  xori        $v0, $v0, 0xD
    ctx->pc = 0x32b11cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)13);
    // 0x32b120: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x32b120u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32b124: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x32b124u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x32b128: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x32B128u;
    SET_GPR_U32(ctx, 31, 0x32B130u);
    ctx->pc = 0x32B12Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32B128u;
    // 0x32b12c: 0x24050016  addiu       $a1, $zero, 0x16 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x32B128u, 0x32B130u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32B130u;
label_32b130:
    // 0x32b130: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x32b130u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32b134: 0x24050017  addiu       $a1, $zero, 0x17
    ctx->pc = 0x32b134u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x32b138: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x32B138u;
    SET_GPR_U32(ctx, 31, 0x32B140u);
    ctx->pc = 0x32B13Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32B138u;
    // 0x32b13c: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x32B138u, 0x32B140u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32B140u;
label_32b140:
    // 0x32b140: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x32b140u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32b144: 0x24050018  addiu       $a1, $zero, 0x18
    ctx->pc = 0x32b144u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x32b148: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x32B148u;
    SET_GPR_U32(ctx, 31, 0x32B150u);
    ctx->pc = 0x32B14Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32B148u;
    // 0x32b14c: 0x280302d  daddu       $a2, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x32B148u, 0x32B150u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32B150u;
label_32b150:
    // 0x32b150: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x32b150u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32b154: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x32b154u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32b158: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x32B158u;
    SET_GPR_U32(ctx, 31, 0x32B160u);
    ctx->pc = 0x32B15Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32B158u;
    // 0x32b15c: 0x2405001c  addiu       $a1, $zero, 0x1C (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x32B158u, 0x32B160u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32B160u;
label_32b160:
    // 0x32b160: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x32b160u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32b164: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x32b164u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32b168: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x32B168u;
    SET_GPR_U32(ctx, 31, 0x32B170u);
    ctx->pc = 0x32B16Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32B168u;
    // 0x32b16c: 0x2405001d  addiu       $a1, $zero, 0x1D (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 29));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x32B168u, 0x32B170u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32B170u;
label_32b170:
    // 0x32b170: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x32b170u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32b174: 0x24040038  addiu       $a0, $zero, 0x38
    ctx->pc = 0x32b174u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 56));
    // 0x32b178: 0xc0c5c28  jal         func_3170A0
    ctx->pc = 0x32B178u;
    SET_GPR_U32(ctx, 31, 0x32B180u);
    ctx->pc = 0x32B17Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32B178u;
    // 0x32b17c: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3170A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3170A0u, 0x32B178u, 0x32B180u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32B180u;
label_32b180:
    // 0x32b180: 0xc0c7164  jal         func_31C590
    ctx->pc = 0x32B180u;
    SET_GPR_U32(ctx, 31, 0x32B188u);
    ctx->pc = 0x32B184u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32B180u;
    // 0x32b184: 0x8fa400bc  lw          $a0, 0xBC($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 188)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C590u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C590u, 0x32B180u, 0x32B188u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32B188u;
label_32b188:
    // 0x32b188: 0x1000002c  b           . + 4 + (0x2C << 2)
    ctx->pc = 0x32B188u;
    {
        const bool branch_taken_0x32b188 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x32B18Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32B188u;
        // 0x32b18c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x32b188) {
            ctx->pc = 0x32B23Cu;
            goto label_32b23c;
        }
    }
    ctx->pc = 0x32B190u;
label_32b190:
    // 0x32b190: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x32b190u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x32b194: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x32b194u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x32b198: 0x2463dfd8  addiu       $v1, $v1, -0x2028
    ctx->pc = 0x32b198u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294959064));
    // 0x32b19c: 0x28180  sll         $s0, $v0, 6
    ctx->pc = 0x32b19cu;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 2), 6));
    // 0x32b1a0: 0x71b021  addu        $s6, $v1, $s1
    ctx->pc = 0x32b1a0u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 17)));
    // 0x32b1a4: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x32b1a4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x32b1a8: 0x2442dfd6  addiu       $v0, $v0, -0x202A
    ctx->pc = 0x32b1a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294959062));
    // 0x32b1ac: 0x50b821  addu        $s7, $v0, $s0
    ctx->pc = 0x32b1acu;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x32b1b0: 0x96e40000  lhu         $a0, 0x0($s7)
    ctx->pc = 0x32b1b0u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 23), 0)));
    // 0x32b1b4: 0xc261cc8  jal         func_987320
    ctx->pc = 0x32B1B4u;
    SET_GPR_U32(ctx, 31, 0x32B1BCu);
    ctx->pc = 0x32B1B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32B1B4u;
    // 0x32b1b8: 0x96c50000  lhu         $a1, 0x0($s6) (Delay Slot)
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 22), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x987320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x987320u, 0x32B1B4u, 0x32B1BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32B1BCu;
label_32b1bc:
    // 0x32b1bc: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x32b1bcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x32b1c0: 0x28413000  slti        $at, $v0, 0x3000
    ctx->pc = 0x32b1c0u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)12288) ? 1 : 0);
    // 0x32b1c4: 0x1020ff89  beqz        $at, . + 4 + (-0x77 << 2)
    ctx->pc = 0x32B1C4u;
    {
        const bool branch_taken_0x32b1c4 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x32b1c4) {
            ctx->pc = 0x32AFECu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_32afec;
        }
    }
    ctx->pc = 0x32B1CCu;
    // 0x32b1cc: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x32b1ccu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x32b1d0: 0x2442dfd8  addiu       $v0, $v0, -0x2028
    ctx->pc = 0x32b1d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294959064));
    // 0x32b1d4: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x32b1d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x32b1d8: 0x94440000  lhu         $a0, 0x0($v0)
    ctx->pc = 0x32b1d8u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x32b1dc: 0xc261cc8  jal         func_987320
    ctx->pc = 0x32B1DCu;
    SET_GPR_U32(ctx, 31, 0x32B1E4u);
    ctx->pc = 0x32B1E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32B1DCu;
    // 0x32b1e0: 0x96c50000  lhu         $a1, 0x0($s6) (Delay Slot)
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 22), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x987320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x987320u, 0x32B1DCu, 0x32B1E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32B1E4u;
label_32b1e4:
    // 0x32b1e4: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x32b1e4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x32b1e8: 0x28413000  slti        $at, $v0, 0x3000
    ctx->pc = 0x32b1e8u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)12288) ? 1 : 0);
    // 0x32b1ec: 0x1020ff7f  beqz        $at, . + 4 + (-0x81 << 2)
    ctx->pc = 0x32B1ECu;
    {
        const bool branch_taken_0x32b1ec = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x32b1ec) {
            ctx->pc = 0x32AFECu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_32afec;
        }
    }
    ctx->pc = 0x32B1F4u;
    // 0x32b1f4: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x32b1f4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x32b1f8: 0x2442dfb0  addiu       $v0, $v0, -0x2050
    ctx->pc = 0x32b1f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294959024));
    // 0x32b1fc: 0x501821  addu        $v1, $v0, $s0
    ctx->pc = 0x32b1fcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x32b200: 0x90630000  lbu         $v1, 0x0($v1)
    ctx->pc = 0x32b200u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x32b204: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x32b204u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x32b208: 0x2442e0d8  addiu       $v0, $v0, -0x1F28
    ctx->pc = 0x32b208u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294959320));
    // 0x32b20c: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x32b20cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x32b210: 0x31840  sll         $v1, $v1, 1
    ctx->pc = 0x32b210u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x32b214: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x32b214u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x32b218: 0x94450000  lhu         $a1, 0x0($v0)
    ctx->pc = 0x32b218u;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x32b21c: 0xc261cc8  jal         func_987320
    ctx->pc = 0x32B21Cu;
    SET_GPR_U32(ctx, 31, 0x32B224u);
    ctx->pc = 0x32B220u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32B21Cu;
    // 0x32b220: 0x96e40000  lhu         $a0, 0x0($s7) (Delay Slot)
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 23), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x987320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x987320u, 0x32B21Cu, 0x32B224u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32B224u;
label_32b224:
    // 0x32b224: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x32b224u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x32b228: 0x28413000  slti        $at, $v0, 0x3000
    ctx->pc = 0x32b228u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)12288) ? 1 : 0);
    // 0x32b22c: 0x1020ff6f  beqz        $at, . + 4 + (-0x91 << 2)
    ctx->pc = 0x32B22Cu;
    {
        const bool branch_taken_0x32b22c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x32b22c) {
            ctx->pc = 0x32AFECu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_32afec;
        }
    }
    ctx->pc = 0x32B234u;
    // 0x32b234: 0x1000ff6e  b           . + 4 + (-0x92 << 2)
    ctx->pc = 0x32B234u;
    {
        const bool branch_taken_0x32b234 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x32B238u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32B234u;
        // 0x32b238: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x32b234) {
            ctx->pc = 0x32AFF0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_32aff0;
        }
    }
    ctx->pc = 0x32B23Cu;
label_32b23c:
    // 0x32b23c: 0xdfbf00a0  ld          $ra, 0xA0($sp)
    ctx->pc = 0x32b23cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x32b240: 0xc7b50004  lwc1        $f21, 0x4($sp)
    ctx->pc = 0x32b240u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x32b244: 0x7bbe0090  lq          $fp, 0x90($sp)
    ctx->pc = 0x32b244u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x32b248: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x32b248u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x32b24c: 0x7bb70080  lq          $s7, 0x80($sp)
    ctx->pc = 0x32b24cu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x32b250: 0x7bb60070  lq          $s6, 0x70($sp)
    ctx->pc = 0x32b250u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x32b254: 0x7bb50060  lq          $s5, 0x60($sp)
    ctx->pc = 0x32b254u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x32b258: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x32b258u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x32b25c: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x32b25cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x32b260: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x32b260u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x32b264: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x32b264u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x32b268: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x32b268u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x32b26c: 0x3e00008  jr          $ra
    ctx->pc = 0x32B26Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x32B270u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32B26Cu;
        // 0x32b270: 0x27bd0100  addiu       $sp, $sp, 0x100 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x32B26Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x32B274u;
    // 0x32b274: 0x0  nop
    ctx->pc = 0x32b274u;
    // NOP
    // 0x32b278: 0x0  nop
    ctx->pc = 0x32b278u;
    // NOP
    // 0x32b27c: 0x0  nop
    ctx->pc = 0x32b27cu;
    // NOP
    ctx->pc = 0x32b280u;
}
