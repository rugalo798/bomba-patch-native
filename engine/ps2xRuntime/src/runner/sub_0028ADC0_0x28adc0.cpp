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

// Function: sub_0028ADC0
// Address: 0x28adc0 - 0x28b590
void sub_0028ADC0_0x28adc0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0028ADC0_0x28adc0");
#endif

    switch (ctx->pc) {
        case 0x28ae6cu: goto label_28ae6c;
        case 0x28af88u: goto label_28af88;
        case 0x28af90u: goto label_28af90;
        case 0x28b000u: goto label_28b000;
        case 0x28b00cu: goto label_28b00c;
        case 0x28b018u: goto label_28b018;
        case 0x28b078u: goto label_28b078;
        case 0x28b110u: goto label_28b110;
        case 0x28b204u: goto label_28b204;
        case 0x28b20cu: goto label_28b20c;
        case 0x28b228u: goto label_28b228;
        case 0x28b2c0u: goto label_28b2c0;
        case 0x28b3a8u: goto label_28b3a8;
        case 0x28b3d0u: goto label_28b3d0;
        case 0x28b3e8u: goto label_28b3e8;
        case 0x28b408u: goto label_28b408;
        case 0x28b444u: goto label_28b444;
        case 0x28b454u: goto label_28b454;
        case 0x28b4f0u: goto label_28b4f0;
        case 0x28b510u: goto label_28b510;
        case 0x28b558u: goto label_28b558;
        default: break;
    }

    ctx->pc = 0x28adc0u;

    // 0x28adc0: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x28adc0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x28adc4: 0x3c033f80  lui         $v1, 0x3F80
    ctx->pc = 0x28adc4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
    // 0x28adc8: 0xffbf0080  sd          $ra, 0x80($sp)
    ctx->pc = 0x28adc8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 31));
    // 0x28adcc: 0x7fb60070  sq          $s6, 0x70($sp)
    ctx->pc = 0x28adccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 22));
    // 0x28add0: 0x7fb50060  sq          $s5, 0x60($sp)
    ctx->pc = 0x28add0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 21));
    // 0x28add4: 0x120b02d  daddu       $s6, $t1, $zero
    ctx->pc = 0x28add4u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28add8: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x28add8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x28addc: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x28addcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x28ade0: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x28ade0u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28ade4: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x28ade4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x28ade8: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x28ade8u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28adec: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x28adecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x28adf0: 0xe0902d  daddu       $s2, $a3, $zero
    ctx->pc = 0x28adf0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28adf4: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x28adf4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x28adf8: 0x100882d  daddu       $s1, $t0, $zero
    ctx->pc = 0x28adf8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28adfc: 0xe7b50004  swc1        $f21, 0x4($sp)
    ctx->pc = 0x28adfcu;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x28ae00: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x28ae00u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28ae04: 0x4483a800  mtc1        $v1, $f21
    ctx->pc = 0x28ae04u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[21], &bits, sizeof(bits)); }
    // 0x28ae08: 0x0  nop
    ctx->pc = 0x28ae08u;
    // NOP
    // 0x28ae0c: 0xe7b40000  swc1        $f20, 0x0($sp)
    ctx->pc = 0x28ae0cu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x28ae10: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x28ae10u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x28ae14: 0xac6000e0  sw          $zero, 0xE0($v1)
    ctx->pc = 0x28ae14u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 224), GPR_U32(ctx, 0));
    // 0x28ae18: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x28ae18u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x28ae1c: 0xe46c00e4  swc1        $f12, 0xE4($v1)
    ctx->pc = 0x28ae1cu;
    { float f = ctx->f[12]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 228), bits); }
    // 0x28ae20: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x28ae20u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x28ae24: 0xac6000e8  sw          $zero, 0xE8($v1)
    ctx->pc = 0x28ae24u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 232), GPR_U32(ctx, 0));
    // 0x28ae28: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x28ae28u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x28ae2c: 0xac6000d0  sw          $zero, 0xD0($v1)
    ctx->pc = 0x28ae2cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 208), GPR_U32(ctx, 0));
    // 0x28ae30: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x28ae30u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x28ae34: 0xac6000d4  sw          $zero, 0xD4($v1)
    ctx->pc = 0x28ae34u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 212), GPR_U32(ctx, 0));
    // 0x28ae38: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x28ae38u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x28ae3c: 0x12200076  beqz        $s1, . + 4 + (0x76 << 2)
    ctx->pc = 0x28AE3Cu;
    {
        const bool branch_taken_0x28ae3c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x28AE40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28AE3Cu;
        // 0x28ae40: 0xac6000d8  sw          $zero, 0xD8($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 216), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28ae3c) {
            ctx->pc = 0x28B018u;
            goto label_28b018;
        }
    }
    ctx->pc = 0x28AE44u;
    // 0x28ae44: 0x8e830000  lw          $v1, 0x0($s4)
    ctx->pc = 0x28ae44u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x28ae48: 0x3c023e22  lui         $v0, 0x3E22
    ctx->pc = 0x28ae48u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15906 << 16));
    // 0x28ae4c: 0x3442f983  ori         $v0, $v0, 0xF983
    ctx->pc = 0x28ae4cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)63875);
    // 0x28ae50: 0xc6220014  lwc1        $f2, 0x14($s1)
    ctx->pc = 0x28ae50u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x28ae54: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x28ae54u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x28ae58: 0xc46100e4  lwc1        $f1, 0xE4($v1)
    ctx->pc = 0x28ae58u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 228)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x28ae5c: 0x46020840  add.s       $f1, $f1, $f2
    ctx->pc = 0x28ae5cu;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[2]);
    // 0x28ae60: 0x46010502  mul.s       $f20, $f0, $f1
    ctx->pc = 0x28ae60u;
    ctx->f[20] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x28ae64: 0xc0473da  jal         func_11CF68
    ctx->pc = 0x28AE64u;
    SET_GPR_U32(ctx, 31, 0x28AE6Cu);
    ctx->pc = 0x28AE68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28AE64u;
    // 0x28ae68: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x11CF68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11CF68u, 0x28AE64u, 0x28AE6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28AE6Cu;
label_28ae6c:
    // 0x28ae6c: 0x4600a501  sub.s       $f20, $f20, $f0
    ctx->pc = 0x28ae6cu;
    ctx->f[20] = FPU_SUB_S(ctx->f[20], ctx->f[0]);
    // 0x28ae70: 0x3c033f00  lui         $v1, 0x3F00
    ctx->pc = 0x28ae70u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16128 << 16));
    // 0x28ae74: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x28ae74u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x28ae78: 0x0  nop
    ctx->pc = 0x28ae78u;
    // NOP
    // 0x28ae7c: 0x4600a036  c.le.s      $f20, $f0
    ctx->pc = 0x28ae7cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x28ae80: 0x45010005  bc1t        . + 4 + (0x5 << 2)
    ctx->pc = 0x28AE80u;
    {
        const bool branch_taken_0x28ae80 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x28ae80) {
            ctx->pc = 0x28AE98u;
            goto label_28ae98;
        }
    }
    ctx->pc = 0x28AE88u;
    // 0x28ae88: 0x3c033f80  lui         $v1, 0x3F80
    ctx->pc = 0x28ae88u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
    // 0x28ae8c: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x28ae8cu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x28ae90: 0x0  nop
    ctx->pc = 0x28ae90u;
    // NOP
    // 0x28ae94: 0x4600a501  sub.s       $f20, $f20, $f0
    ctx->pc = 0x28ae94u;
    ctx->f[20] = FPU_SUB_S(ctx->f[20], ctx->f[0]);
label_28ae98:
    // 0x28ae98: 0x3c044000  lui         $a0, 0x4000
    ctx->pc = 0x28ae98u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)16384 << 16));
    // 0x28ae9c: 0x3c034049  lui         $v1, 0x4049
    ctx->pc = 0x28ae9cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16457 << 16));
    // 0x28aea0: 0x44840800  mtc1        $a0, $f1
    ctx->pc = 0x28aea0u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x28aea4: 0x34630fdb  ori         $v1, $v1, 0xFDB
    ctx->pc = 0x28aea4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)4059);
    // 0x28aea8: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x28aea8u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x28aeac: 0x0  nop
    ctx->pc = 0x28aeacu;
    // NOP
    // 0x28aeb0: 0x46140842  mul.s       $f1, $f1, $f20
    ctx->pc = 0x28aeb0u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[20]);
    // 0x28aeb4: 0x8e830000  lw          $v1, 0x0($s4)
    ctx->pc = 0x28aeb4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x28aeb8: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x28aeb8u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x28aebc: 0xe46000e4  swc1        $f0, 0xE4($v1)
    ctx->pc = 0x28aebcu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 228), bits); }
    // 0x28aec0: 0x8e830000  lw          $v1, 0x0($s4)
    ctx->pc = 0x28aec0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x28aec4: 0xd86400d0  lqc2        $vf4, 0xD0($v1)
    ctx->pc = 0x28aec4u;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 3), 208)));
    // 0x28aec8: 0xda250000  lqc2        $vf5, 0x0($s1)
    ctx->pc = 0x28aec8u;
    ctx->vu0_vf[5] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x28aecc: 0x4be521a8  vadd.xyzw   $vf6, $vf4, $vf5
    ctx->pc = 0x28aeccu;
    { __m128 res = PS2_VADD(ctx->vu0_vf[4], ctx->vu0_vf[5]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[6] = PS2_VBLEND(ctx->vu0_vf[6], res, _mm_castsi128_ps(mask)); }
    // 0x28aed0: 0xf86600d0  sqc2        $vf6, 0xD0($v1)
    ctx->pc = 0x28aed0u;
    WRITE128(ADD32(GPR_U32(ctx, 3), 208), _mm_castps_si128(ctx->vu0_vf[6]));
    // 0x28aed4: 0x321000ff  andi        $s0, $s0, 0xFF
    ctx->pc = 0x28aed4u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x28aed8: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x28aed8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x28aedc: 0x1203004b  beq         $s0, $v1, . + 4 + (0x4B << 2)
    ctx->pc = 0x28AEDCu;
    {
        const bool branch_taken_0x28aedc = (GPR_U64(ctx, 16) == GPR_U64(ctx, 3));
        if (branch_taken_0x28aedc) {
            ctx->pc = 0x28B00Cu;
            goto label_28b00c;
        }
    }
    ctx->pc = 0x28AEE4u;
    // 0x28aee4: 0x2a010017  slti        $at, $s0, 0x17
    ctx->pc = 0x28aee4u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)23) ? 1 : 0);
    // 0x28aee8: 0x50200027  beql        $at, $zero, . + 4 + (0x27 << 2)
    ctx->pc = 0x28AEE8u;
    {
        const bool branch_taken_0x28aee8 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x28aee8) {
            ctx->pc = 0x28AEECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x28AEE8u;
            // 0x28aeec: 0x2604ffe9  addiu       $a0, $s0, -0x17 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967273));
            ctx->in_delay_slot = false;
            ctx->pc = 0x28AF88u;
            goto label_28af88;
        }
    }
    ctx->pc = 0x28AEF0u;
    // 0x28aef0: 0x52030004  beql        $s0, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x28AEF0u;
    {
        const bool branch_taken_0x28aef0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 3));
        if (branch_taken_0x28aef0) {
            ctx->pc = 0x28AEF4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x28AEF0u;
            // 0x28aef4: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x28AF04u;
            goto label_28af04;
        }
    }
    ctx->pc = 0x28AEF8u;
    // 0x28aef8: 0x24030017  addiu       $v1, $zero, 0x17
    ctx->pc = 0x28aef8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x28aefc: 0x203001a  div         $zero, $s0, $v1
    ctx->pc = 0x28aefcu;
    { int32_t divisor = GPR_S32(ctx, 3);    int32_t dividend = GPR_S32(ctx, 16);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x28af00: 0x2010  mfhi        $a0
    ctx->pc = 0x28af00u;
    SET_GPR_U64(ctx, 4, ctx->hi);
label_28af04:
    // 0x28af04: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x28af04u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x28af08: 0x3c050057  lui         $a1, 0x57
    ctx->pc = 0x28af08u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)87 << 16));
    // 0x28af0c: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x28af0cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x28af10: 0x24a5dfb0  addiu       $a1, $a1, -0x2050
    ctx->pc = 0x28af10u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294959024));
    // 0x28af14: 0x43180  sll         $a2, $a0, 6
    ctx->pc = 0x28af14u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 4), 6));
    // 0x28af18: 0x3c03c023  lui         $v1, 0xC023
    ctx->pc = 0x28af18u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)49187 << 16));
    // 0x28af1c: 0x3464d70a  ori         $a0, $v1, 0xD70A
    ctx->pc = 0x28af1cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)55050);
    // 0x28af20: 0xa62821  addu        $a1, $a1, $a2
    ctx->pc = 0x28af20u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 6)));
    // 0x28af24: 0x44841800  mtc1        $a0, $f3
    ctx->pc = 0x28af24u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x28af28: 0x3c033e4c  lui         $v1, 0x3E4C
    ctx->pc = 0x28af28u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)15948 << 16));
    // 0x28af2c: 0x3463cccd  ori         $v1, $v1, 0xCCCD
    ctx->pc = 0x28af2cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)52429);
    // 0x28af30: 0x8ca40004  lw          $a0, 0x4($a1)
    ctx->pc = 0x28af30u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x28af34: 0x44831000  mtc1        $v1, $f2
    ctx->pc = 0x28af34u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x28af38: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x28af38u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x28af3c: 0x8e830000  lw          $v1, 0x0($s4)
    ctx->pc = 0x28af3cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x28af40: 0x8c840000  lw          $a0, 0x0($a0)
    ctx->pc = 0x28af40u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x28af44: 0xc46100d4  lwc1        $f1, 0xD4($v1)
    ctx->pc = 0x28af44u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 212)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x28af48: 0x90840039  lbu         $a0, 0x39($a0)
    ctx->pc = 0x28af48u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 57)));
    // 0x28af4c: 0x46010018  adda.s      $f0, $f1
    ctx->pc = 0x28af4cu;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[0], ctx->f[1]));
    // 0x28af50: 0x2484ff49  addiu       $a0, $a0, -0xB7
    ctx->pc = 0x28af50u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967113));
    // 0x28af54: 0x44840000  mtc1        $a0, $f0
    ctx->pc = 0x28af54u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x28af58: 0x0  nop
    ctx->pc = 0x28af58u;
    // NOP
    // 0x28af5c: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x28af5cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x28af60: 0x46001802  mul.s       $f0, $f3, $f0
    ctx->pc = 0x28af60u;
    ctx->f[0] = FPU_MUL_S(ctx->f[3], ctx->f[0]);
    // 0x28af64: 0x4600101c  madd.s      $f0, $f2, $f0
    ctx->pc = 0x28af64u;
    ctx->f[0] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[2], ctx->f[0]));
    // 0x28af68: 0xe46000d4  swc1        $f0, 0xD4($v1)
    ctx->pc = 0x28af68u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 212), bits); }
    // 0x28af6c: 0x8ca40004  lw          $a0, 0x4($a1)
    ctx->pc = 0x28af6cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x28af70: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x28af70u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x28af74: 0xc48c0038  lwc1        $f12, 0x38($a0)
    ctx->pc = 0x28af74u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 56)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x28af78: 0xc4950028  lwc1        $f21, 0x28($a0)
    ctx->pc = 0x28af78u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x28af7c: 0x9084002c  lbu         $a0, 0x2C($a0)
    ctx->pc = 0x28af7cu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 44)));
    // 0x28af80: 0x1000001a  b           . + 4 + (0x1A << 2)
    ctx->pc = 0x28AF80u;
    {
        const bool branch_taken_0x28af80 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x28AF84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28AF80u;
        // 0x28af84: 0x24750080  addiu       $s5, $v1, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 3), 128));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28af80) {
            ctx->pc = 0x28AFECu;
            goto label_28afec;
        }
    }
    ctx->pc = 0x28AF88u;
label_28af88:
    // 0x28af88: 0xc0a3ab0  jal         func_28EAC0
    ctx->pc = 0x28AF88u;
    SET_GPR_U32(ctx, 31, 0x28AF90u);
    ctx->pc = 0x28EAC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x28EAC0u, 0x28AF88u, 0x28AF90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28AF90u;
label_28af90:
    // 0x28af90: 0x3c03c023  lui         $v1, 0xC023
    ctx->pc = 0x28af90u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)49187 << 16));
    // 0x28af94: 0x8c450000  lw          $a1, 0x0($v0)
    ctx->pc = 0x28af94u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x28af98: 0x3464d70a  ori         $a0, $v1, 0xD70A
    ctx->pc = 0x28af98u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)55050);
    // 0x28af9c: 0x3c033e4c  lui         $v1, 0x3E4C
    ctx->pc = 0x28af9cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)15948 << 16));
    // 0x28afa0: 0x3463cccd  ori         $v1, $v1, 0xCCCD
    ctx->pc = 0x28afa0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)52429);
    // 0x28afa4: 0x44831000  mtc1        $v1, $f2
    ctx->pc = 0x28afa4u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x28afa8: 0x44841800  mtc1        $a0, $f3
    ctx->pc = 0x28afa8u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x28afac: 0x8e830000  lw          $v1, 0x0($s4)
    ctx->pc = 0x28afacu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x28afb0: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x28afb0u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x28afb4: 0x90a40039  lbu         $a0, 0x39($a1)
    ctx->pc = 0x28afb4u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 57)));
    // 0x28afb8: 0xc46100d4  lwc1        $f1, 0xD4($v1)
    ctx->pc = 0x28afb8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 212)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x28afbc: 0x2484ff49  addiu       $a0, $a0, -0xB7
    ctx->pc = 0x28afbcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967113));
    // 0x28afc0: 0x44842000  mtc1        $a0, $f4
    ctx->pc = 0x28afc0u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[4], &bits, sizeof(bits)); }
    // 0x28afc4: 0x46010018  adda.s      $f0, $f1
    ctx->pc = 0x28afc4u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[0], ctx->f[1]));
    // 0x28afc8: 0x46802020  cvt.s.w     $f0, $f4
    ctx->pc = 0x28afc8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[4], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x28afcc: 0x46001802  mul.s       $f0, $f3, $f0
    ctx->pc = 0x28afccu;
    ctx->f[0] = FPU_MUL_S(ctx->f[3], ctx->f[0]);
    // 0x28afd0: 0x4600101c  madd.s      $f0, $f2, $f0
    ctx->pc = 0x28afd0u;
    ctx->f[0] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[2], ctx->f[0]));
    // 0x28afd4: 0xe46000d4  swc1        $f0, 0xD4($v1)
    ctx->pc = 0x28afd4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 212), bits); }
    // 0x28afd8: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x28afd8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x28afdc: 0xc44c0034  lwc1        $f12, 0x34($v0)
    ctx->pc = 0x28afdcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 52)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x28afe0: 0xc4550018  lwc1        $f21, 0x18($v0)
    ctx->pc = 0x28afe0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x28afe4: 0x90440004  lbu         $a0, 0x4($v0)
    ctx->pc = 0x28afe4u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x28afe8: 0x24750080  addiu       $s5, $v1, 0x80
    ctx->pc = 0x28afe8u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 3), 128));
label_28afec:
    // 0x28afec: 0x54800004  bnel        $a0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x28AFECu;
    {
        const bool branch_taken_0x28afec = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x28afec) {
            ctx->pc = 0x28AFF0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x28AFECu;
            // 0x28aff0: 0x8e830000  lw          $v1, 0x0($s4) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x28B000u;
            goto label_28b000;
        }
    }
    ctx->pc = 0x28AFF4u;
    // 0x28aff4: 0x8e830000  lw          $v1, 0x0($s4)
    ctx->pc = 0x28aff4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x28aff8: 0x10000157  b           . + 4 + (0x157 << 2)
    ctx->pc = 0x28AFF8u;
    {
        const bool branch_taken_0x28aff8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x28AFFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28AFF8u;
        // 0x28affc: 0xa0600000  sb          $zero, 0x0($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28aff8) {
            ctx->pc = 0x28B558u;
            goto label_28b558;
        }
    }
    ctx->pc = 0x28B000u;
label_28b000:
    // 0x28b000: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x28b000u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x28b004: 0x100000ea  b           . + 4 + (0xEA << 2)
    ctx->pc = 0x28B004u;
    {
        const bool branch_taken_0x28b004 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x28B008u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28B004u;
        // 0x28b008: 0xa0640000  sb          $a0, 0x0($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28b004) {
            ctx->pc = 0x28B3B0u;
            goto label_28b3b0;
        }
    }
    ctx->pc = 0x28B00Cu;
label_28b00c:
    // 0x28b00c: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x28b00cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x28b010: 0x100000e7  b           . + 4 + (0xE7 << 2)
    ctx->pc = 0x28B010u;
    {
        const bool branch_taken_0x28b010 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x28B014u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28B010u;
        // 0x28b014: 0xa82d  daddu       $s5, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28b010) {
            ctx->pc = 0x28B3B0u;
            goto label_28b3b0;
        }
    }
    ctx->pc = 0x28B018u;
label_28b018:
    // 0x28b018: 0x321000ff  andi        $s0, $s0, 0xFF
    ctx->pc = 0x28b018u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x28b01c: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x28b01cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x28b020: 0x120300e3  beq         $s0, $v1, . + 4 + (0xE3 << 2)
    ctx->pc = 0x28B020u;
    {
        const bool branch_taken_0x28b020 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 3));
        if (branch_taken_0x28b020) {
            ctx->pc = 0x28B3B0u;
            goto label_28b3b0;
        }
    }
    ctx->pc = 0x28B028u;
    // 0x28b028: 0x2a010017  slti        $at, $s0, 0x17
    ctx->pc = 0x28b028u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)23) ? 1 : 0);
    // 0x28b02c: 0x50200075  beql        $at, $zero, . + 4 + (0x75 << 2)
    ctx->pc = 0x28B02Cu;
    {
        const bool branch_taken_0x28b02c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x28b02c) {
            ctx->pc = 0x28B030u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x28B02Cu;
            // 0x28b030: 0x2604ffe9  addiu       $a0, $s0, -0x17 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967273));
            ctx->in_delay_slot = false;
            ctx->pc = 0x28B204u;
            goto label_28b204;
        }
    }
    ctx->pc = 0x28B034u;
    // 0x28b034: 0x52030004  beql        $s0, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x28B034u;
    {
        const bool branch_taken_0x28b034 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 3));
        if (branch_taken_0x28b034) {
            ctx->pc = 0x28B038u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x28B034u;
            // 0x28b038: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x28B048u;
            goto label_28b048;
        }
    }
    ctx->pc = 0x28B03Cu;
    // 0x28b03c: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x28b03cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x28b040: 0x202001a  div         $zero, $s0, $v0
    ctx->pc = 0x28b040u;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 16);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x28b044: 0x2010  mfhi        $a0
    ctx->pc = 0x28b044u;
    SET_GPR_U64(ctx, 4, ctx->hi);
label_28b048:
    // 0x28b048: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x28b048u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x28b04c: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x28b04cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x28b050: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x28b050u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x28b054: 0x2442dfb0  addiu       $v0, $v0, -0x2050
    ctx->pc = 0x28b054u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294959024));
    // 0x28b058: 0x31980  sll         $v1, $v1, 6
    ctx->pc = 0x28b058u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 6));
    // 0x28b05c: 0x43a821  addu        $s5, $v0, $v1
    ctx->pc = 0x28b05cu;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x28b060: 0x96a20026  lhu         $v0, 0x26($s5)
    ctx->pc = 0x28b060u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 21), 38)));
    // 0x28b064: 0x4420004  bltzl       $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x28B064u;
    {
        const bool branch_taken_0x28b064 = (GPR_S64(ctx, 2) < 0);
        if (branch_taken_0x28b064) {
            ctx->pc = 0x28B068u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x28B064u;
            // 0x28b068: 0x21842  srl         $v1, $v0, 1 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x28B078u;
            goto label_28b078;
        }
    }
    ctx->pc = 0x28B06Cu;
    // 0x28b06c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x28b06cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x28b070: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x28B070u;
    {
        const bool branch_taken_0x28b070 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x28B074u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28B070u;
        // 0x28b074: 0x468000a0  cvt.s.w     $f2, $f0 (Delay Slot)
        { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x28b070) {
            ctx->pc = 0x28B090u;
            goto label_28b090;
        }
    }
    ctx->pc = 0x28B078u;
label_28b078:
    // 0x28b078: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x28b078u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x28b07c: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x28b07cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x28b080: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x28b080u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x28b084: 0x0  nop
    ctx->pc = 0x28b084u;
    // NOP
    // 0x28b088: 0x468000a0  cvt.s.w     $f2, $f0
    ctx->pc = 0x28b088u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x28b08c: 0x46021080  add.s       $f2, $f2, $f2
    ctx->pc = 0x28b08cu;
    ctx->f[2] = FPU_ADD_S(ctx->f[2], ctx->f[2]);
label_28b090:
    // 0x28b090: 0x3c034000  lui         $v1, 0x4000
    ctx->pc = 0x28b090u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16384 << 16));
    // 0x28b094: 0x3c024049  lui         $v0, 0x4049
    ctx->pc = 0x28b094u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16457 << 16));
    // 0x28b098: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x28b098u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x28b09c: 0x34420fdb  ori         $v0, $v0, 0xFDB
    ctx->pc = 0x28b09cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4059);
    // 0x28b0a0: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x28b0a0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x28b0a4: 0x3c04bf80  lui         $a0, 0xBF80
    ctx->pc = 0x28b0a4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)49024 << 16));
    // 0x28b0a8: 0x46020842  mul.s       $f1, $f1, $f2
    ctx->pc = 0x28b0a8u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[2]);
    // 0x28b0ac: 0x3c064780  lui         $a2, 0x4780
    ctx->pc = 0x28b0acu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)18304 << 16));
    // 0x28b0b0: 0x3c023fc9  lui         $v0, 0x3FC9
    ctx->pc = 0x28b0b0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16329 << 16));
    // 0x28b0b4: 0x8e830000  lw          $v1, 0x0($s4)
    ctx->pc = 0x28b0b4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x28b0b8: 0x34450fdb  ori         $a1, $v0, 0xFDB
    ctx->pc = 0x28b0b8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4059);
    // 0x28b0bc: 0x3c023e22  lui         $v0, 0x3E22
    ctx->pc = 0x28b0bcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15906 << 16));
    // 0x28b0c0: 0x3442f983  ori         $v0, $v0, 0xF983
    ctx->pc = 0x28b0c0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)63875);
    // 0x28b0c4: 0x46010082  mul.s       $f2, $f0, $f1
    ctx->pc = 0x28b0c4u;
    ctx->f[2] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x28b0c8: 0x44860800  mtc1        $a2, $f1
    ctx->pc = 0x28b0c8u;
    { uint32_t bits = GPR_U32(ctx, 6); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x28b0cc: 0x44850000  mtc1        $a1, $f0
    ctx->pc = 0x28b0ccu;
    { uint32_t bits = GPR_U32(ctx, 5); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x28b0d0: 0x0  nop
    ctx->pc = 0x28b0d0u;
    // NOP
    // 0x28b0d4: 0x46011043  div.s       $f1, $f2, $f1
    ctx->pc = 0x28b0d4u;
    { if (ctx->f[1] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = FPU_DIV_S(ctx->f[2], ctx->f[1]); }
    // 0x28b0d8: 0x46010100  add.s       $f4, $f0, $f1
    ctx->pc = 0x28b0d8u;
    ctx->f[4] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x28b0dc: 0xc46200e4  lwc1        $f2, 0xE4($v1)
    ctx->pc = 0x28b0dcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 228)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x28b0e0: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x28b0e0u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x28b0e4: 0x44841800  mtc1        $a0, $f3
    ctx->pc = 0x28b0e4u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x28b0e8: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x28b0e8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x28b0ec: 0x0  nop
    ctx->pc = 0x28b0ecu;
    // NOP
    // 0x28b0f0: 0x46020018  adda.s      $f0, $f2
    ctx->pc = 0x28b0f0u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[0], ctx->f[2]));
    // 0x28b0f4: 0x4604181c  madd.s      $f0, $f3, $f4
    ctx->pc = 0x28b0f4u;
    ctx->f[0] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[3], ctx->f[4]));
    // 0x28b0f8: 0xe46000e4  swc1        $f0, 0xE4($v1)
    ctx->pc = 0x28b0f8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 228), bits); }
    // 0x28b0fc: 0x8e820000  lw          $v0, 0x0($s4)
    ctx->pc = 0x28b0fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x28b100: 0xc44000e4  lwc1        $f0, 0xE4($v0)
    ctx->pc = 0x28b100u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 228)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x28b104: 0x46000d02  mul.s       $f20, $f1, $f0
    ctx->pc = 0x28b104u;
    ctx->f[20] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x28b108: 0xc0473da  jal         func_11CF68
    ctx->pc = 0x28B108u;
    SET_GPR_U32(ctx, 31, 0x28B110u);
    ctx->pc = 0x28B10Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28B108u;
    // 0x28b10c: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x11CF68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11CF68u, 0x28B108u, 0x28B110u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28B110u;
label_28b110:
    // 0x28b110: 0x4600a501  sub.s       $f20, $f20, $f0
    ctx->pc = 0x28b110u;
    ctx->f[20] = FPU_SUB_S(ctx->f[20], ctx->f[0]);
    // 0x28b114: 0x3c033f00  lui         $v1, 0x3F00
    ctx->pc = 0x28b114u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16128 << 16));
    // 0x28b118: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x28b118u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x28b11c: 0x0  nop
    ctx->pc = 0x28b11cu;
    // NOP
    // 0x28b120: 0x4600a036  c.le.s      $f20, $f0
    ctx->pc = 0x28b120u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x28b124: 0x45010005  bc1t        . + 4 + (0x5 << 2)
    ctx->pc = 0x28B124u;
    {
        const bool branch_taken_0x28b124 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x28b124) {
            ctx->pc = 0x28B13Cu;
            goto label_28b13c;
        }
    }
    ctx->pc = 0x28B12Cu;
    // 0x28b12c: 0x3c033f80  lui         $v1, 0x3F80
    ctx->pc = 0x28b12cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
    // 0x28b130: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x28b130u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x28b134: 0x0  nop
    ctx->pc = 0x28b134u;
    // NOP
    // 0x28b138: 0x4600a501  sub.s       $f20, $f20, $f0
    ctx->pc = 0x28b138u;
    ctx->f[20] = FPU_SUB_S(ctx->f[20], ctx->f[0]);
label_28b13c:
    // 0x28b13c: 0x3c054000  lui         $a1, 0x4000
    ctx->pc = 0x28b13cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16384 << 16));
    // 0x28b140: 0x3c034049  lui         $v1, 0x4049
    ctx->pc = 0x28b140u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16457 << 16));
    // 0x28b144: 0x44850000  mtc1        $a1, $f0
    ctx->pc = 0x28b144u;
    { uint32_t bits = GPR_U32(ctx, 5); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x28b148: 0x34630fdb  ori         $v1, $v1, 0xFDB
    ctx->pc = 0x28b148u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)4059);
    // 0x28b14c: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x28b14cu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x28b150: 0x8e840000  lw          $a0, 0x0($s4)
    ctx->pc = 0x28b150u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x28b154: 0x46140002  mul.s       $f0, $f0, $f20
    ctx->pc = 0x28b154u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[20]);
    // 0x28b158: 0x3c033e4c  lui         $v1, 0x3E4C
    ctx->pc = 0x28b158u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)15948 << 16));
    // 0x28b15c: 0x3463cccd  ori         $v1, $v1, 0xCCCD
    ctx->pc = 0x28b15cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)52429);
    // 0x28b160: 0x46000802  mul.s       $f0, $f1, $f0
    ctx->pc = 0x28b160u;
    ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x28b164: 0xe48000e4  swc1        $f0, 0xE4($a0)
    ctx->pc = 0x28b164u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 228), bits); }
    // 0x28b168: 0x44831800  mtc1        $v1, $f3
    ctx->pc = 0x28b168u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x28b16c: 0xc6a000e0  lwc1        $f0, 0xE0($s5)
    ctx->pc = 0x28b16cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 224)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x28b170: 0x8e830000  lw          $v1, 0x0($s4)
    ctx->pc = 0x28b170u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x28b174: 0x44801000  mtc1        $zero, $f2
    ctx->pc = 0x28b174u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x28b178: 0x46000047  neg.s       $f1, $f0
    ctx->pc = 0x28b178u;
    ctx->f[1] = FPU_NEG_S(ctx->f[0]);
    // 0x28b17c: 0xc46000d0  lwc1        $f0, 0xD0($v1)
    ctx->pc = 0x28b17cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 208)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x28b180: 0x46001018  adda.s      $f2, $f0
    ctx->pc = 0x28b180u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[2], ctx->f[0]));
    // 0x28b184: 0x4601181c  madd.s      $f0, $f3, $f1
    ctx->pc = 0x28b184u;
    ctx->f[0] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[3], ctx->f[1]));
    // 0x28b188: 0xe46000d0  swc1        $f0, 0xD0($v1)
    ctx->pc = 0x28b188u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 208), bits); }
    // 0x28b18c: 0x8e830000  lw          $v1, 0x0($s4)
    ctx->pc = 0x28b18cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x28b190: 0xc6a100e4  lwc1        $f1, 0xE4($s5)
    ctx->pc = 0x28b190u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 228)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x28b194: 0xc46000d4  lwc1        $f0, 0xD4($v1)
    ctx->pc = 0x28b194u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 212)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x28b198: 0x46001018  adda.s      $f2, $f0
    ctx->pc = 0x28b198u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[2], ctx->f[0]));
    // 0x28b19c: 0x4601181c  madd.s      $f0, $f3, $f1
    ctx->pc = 0x28b19cu;
    ctx->f[0] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[3], ctx->f[1]));
    // 0x28b1a0: 0xe46000d4  swc1        $f0, 0xD4($v1)
    ctx->pc = 0x28b1a0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 212), bits); }
    // 0x28b1a4: 0x8e830000  lw          $v1, 0x0($s4)
    ctx->pc = 0x28b1a4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x28b1a8: 0xc6a100e8  lwc1        $f1, 0xE8($s5)
    ctx->pc = 0x28b1a8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 232)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x28b1ac: 0xc46000d8  lwc1        $f0, 0xD8($v1)
    ctx->pc = 0x28b1acu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 216)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x28b1b0: 0x46001018  adda.s      $f2, $f0
    ctx->pc = 0x28b1b0u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[2], ctx->f[0]));
    // 0x28b1b4: 0x4601181c  madd.s      $f0, $f3, $f1
    ctx->pc = 0x28b1b4u;
    ctx->f[0] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[3], ctx->f[1]));
    // 0x28b1b8: 0xe46000d8  swc1        $f0, 0xD8($v1)
    ctx->pc = 0x28b1b8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 216), bits); }
    // 0x28b1bc: 0x8e830000  lw          $v1, 0x0($s4)
    ctx->pc = 0x28b1bcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x28b1c0: 0x8ea40004  lw          $a0, 0x4($s5)
    ctx->pc = 0x28b1c0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 4)));
    // 0x28b1c4: 0x8c630024  lw          $v1, 0x24($v1)
    ctx->pc = 0x28b1c4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 36)));
    // 0x28b1c8: 0x9084002d  lbu         $a0, 0x2D($a0)
    ctx->pc = 0x28b1c8u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 45)));
    // 0x28b1cc: 0x8c630004  lw          $v1, 0x4($v1)
    ctx->pc = 0x28b1ccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x28b1d0: 0xa064001f  sb          $a0, 0x1F($v1)
    ctx->pc = 0x28b1d0u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 31), (uint8_t)GPR_U32(ctx, 4));
    // 0x28b1d4: 0x8ea30004  lw          $v1, 0x4($s5)
    ctx->pc = 0x28b1d4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 4)));
    // 0x28b1d8: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x28b1d8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x28b1dc: 0xc46c0038  lwc1        $f12, 0x38($v1)
    ctx->pc = 0x28b1dcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 56)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x28b1e0: 0xc4750028  lwc1        $f21, 0x28($v1)
    ctx->pc = 0x28b1e0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x28b1e4: 0x9063002c  lbu         $v1, 0x2C($v1)
    ctx->pc = 0x28b1e4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 44)));
    // 0x28b1e8: 0x10600004  beqz        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x28B1E8u;
    {
        const bool branch_taken_0x28b1e8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x28B1ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28B1E8u;
        // 0x28b1ec: 0x24950080  addiu       $s5, $a0, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 4), 128));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28b1e8) {
            ctx->pc = 0x28B1FCu;
            goto label_28b1fc;
        }
    }
    ctx->pc = 0x28B1F0u;
    // 0x28b1f0: 0x90830002  lbu         $v1, 0x2($a0)
    ctx->pc = 0x28b1f0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 2)));
    // 0x28b1f4: 0x54600067  bnel        $v1, $zero, . + 4 + (0x67 << 2)
    ctx->pc = 0x28B1F4u;
    {
        const bool branch_taken_0x28b1f4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x28b1f4) {
            ctx->pc = 0x28B1F8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x28B1F4u;
            // 0x28b1f8: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x28B394u;
            goto label_28b394;
        }
    }
    ctx->pc = 0x28B1FCu;
label_28b1fc:
    // 0x28b1fc: 0x10000065  b           . + 4 + (0x65 << 2)
    ctx->pc = 0x28B1FCu;
    {
        const bool branch_taken_0x28b1fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x28B200u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28B1FCu;
        // 0x28b200: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28b1fc) {
            ctx->pc = 0x28B394u;
            goto label_28b394;
        }
    }
    ctx->pc = 0x28B204u;
label_28b204:
    // 0x28b204: 0xc0a3ab0  jal         func_28EAC0
    ctx->pc = 0x28B204u;
    SET_GPR_U32(ctx, 31, 0x28B20Cu);
    ctx->pc = 0x28EAC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x28EAC0u, 0x28B204u, 0x28B20Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28B20Cu;
label_28b20c:
    // 0x28b20c: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x28b20cu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28b210: 0x94420014  lhu         $v0, 0x14($v0)
    ctx->pc = 0x28b210u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 20)));
    // 0x28b214: 0x4420004  bltzl       $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x28B214u;
    {
        const bool branch_taken_0x28b214 = (GPR_S64(ctx, 2) < 0);
        if (branch_taken_0x28b214) {
            ctx->pc = 0x28B218u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x28B214u;
            // 0x28b218: 0x21842  srl         $v1, $v0, 1 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x28B228u;
            goto label_28b228;
        }
    }
    ctx->pc = 0x28B21Cu;
    // 0x28b21c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x28b21cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x28b220: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x28B220u;
    {
        const bool branch_taken_0x28b220 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x28B224u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28B220u;
        // 0x28b224: 0x468000a0  cvt.s.w     $f2, $f0 (Delay Slot)
        { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x28b220) {
            ctx->pc = 0x28B240u;
            goto label_28b240;
        }
    }
    ctx->pc = 0x28B228u;
label_28b228:
    // 0x28b228: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x28b228u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x28b22c: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x28b22cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x28b230: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x28b230u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x28b234: 0x0  nop
    ctx->pc = 0x28b234u;
    // NOP
    // 0x28b238: 0x468000a0  cvt.s.w     $f2, $f0
    ctx->pc = 0x28b238u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x28b23c: 0x46021080  add.s       $f2, $f2, $f2
    ctx->pc = 0x28b23cu;
    ctx->f[2] = FPU_ADD_S(ctx->f[2], ctx->f[2]);
label_28b240:
    // 0x28b240: 0x3c034000  lui         $v1, 0x4000
    ctx->pc = 0x28b240u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16384 << 16));
    // 0x28b244: 0x3c024049  lui         $v0, 0x4049
    ctx->pc = 0x28b244u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16457 << 16));
    // 0x28b248: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x28b248u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x28b24c: 0x34420fdb  ori         $v0, $v0, 0xFDB
    ctx->pc = 0x28b24cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4059);
    // 0x28b250: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x28b250u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x28b254: 0x3c04bf80  lui         $a0, 0xBF80
    ctx->pc = 0x28b254u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)49024 << 16));
    // 0x28b258: 0x46020842  mul.s       $f1, $f1, $f2
    ctx->pc = 0x28b258u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[2]);
    // 0x28b25c: 0x3c064780  lui         $a2, 0x4780
    ctx->pc = 0x28b25cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)18304 << 16));
    // 0x28b260: 0x3c023fc9  lui         $v0, 0x3FC9
    ctx->pc = 0x28b260u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16329 << 16));
    // 0x28b264: 0x8e830000  lw          $v1, 0x0($s4)
    ctx->pc = 0x28b264u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x28b268: 0x34450fdb  ori         $a1, $v0, 0xFDB
    ctx->pc = 0x28b268u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4059);
    // 0x28b26c: 0x3c023e22  lui         $v0, 0x3E22
    ctx->pc = 0x28b26cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15906 << 16));
    // 0x28b270: 0x3442f983  ori         $v0, $v0, 0xF983
    ctx->pc = 0x28b270u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)63875);
    // 0x28b274: 0x46010082  mul.s       $f2, $f0, $f1
    ctx->pc = 0x28b274u;
    ctx->f[2] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x28b278: 0x44860800  mtc1        $a2, $f1
    ctx->pc = 0x28b278u;
    { uint32_t bits = GPR_U32(ctx, 6); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x28b27c: 0x44850000  mtc1        $a1, $f0
    ctx->pc = 0x28b27cu;
    { uint32_t bits = GPR_U32(ctx, 5); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x28b280: 0x0  nop
    ctx->pc = 0x28b280u;
    // NOP
    // 0x28b284: 0x46011043  div.s       $f1, $f2, $f1
    ctx->pc = 0x28b284u;
    { if (ctx->f[1] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = FPU_DIV_S(ctx->f[2], ctx->f[1]); }
    // 0x28b288: 0x46010100  add.s       $f4, $f0, $f1
    ctx->pc = 0x28b288u;
    ctx->f[4] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x28b28c: 0xc46200e4  lwc1        $f2, 0xE4($v1)
    ctx->pc = 0x28b28cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 228)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x28b290: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x28b290u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x28b294: 0x44841800  mtc1        $a0, $f3
    ctx->pc = 0x28b294u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x28b298: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x28b298u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x28b29c: 0x0  nop
    ctx->pc = 0x28b29cu;
    // NOP
    // 0x28b2a0: 0x46020018  adda.s      $f0, $f2
    ctx->pc = 0x28b2a0u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[0], ctx->f[2]));
    // 0x28b2a4: 0x4604181c  madd.s      $f0, $f3, $f4
    ctx->pc = 0x28b2a4u;
    ctx->f[0] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[3], ctx->f[4]));
    // 0x28b2a8: 0xe46000e4  swc1        $f0, 0xE4($v1)
    ctx->pc = 0x28b2a8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 228), bits); }
    // 0x28b2ac: 0x8e820000  lw          $v0, 0x0($s4)
    ctx->pc = 0x28b2acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x28b2b0: 0xc44000e4  lwc1        $f0, 0xE4($v0)
    ctx->pc = 0x28b2b0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 228)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x28b2b4: 0x46000d02  mul.s       $f20, $f1, $f0
    ctx->pc = 0x28b2b4u;
    ctx->f[20] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x28b2b8: 0xc0473da  jal         func_11CF68
    ctx->pc = 0x28B2B8u;
    SET_GPR_U32(ctx, 31, 0x28B2C0u);
    ctx->pc = 0x28B2BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28B2B8u;
    // 0x28b2bc: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x11CF68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11CF68u, 0x28B2B8u, 0x28B2C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28B2C0u;
label_28b2c0:
    // 0x28b2c0: 0x4600a501  sub.s       $f20, $f20, $f0
    ctx->pc = 0x28b2c0u;
    ctx->f[20] = FPU_SUB_S(ctx->f[20], ctx->f[0]);
    // 0x28b2c4: 0x3c033f00  lui         $v1, 0x3F00
    ctx->pc = 0x28b2c4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16128 << 16));
    // 0x28b2c8: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x28b2c8u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x28b2cc: 0x0  nop
    ctx->pc = 0x28b2ccu;
    // NOP
    // 0x28b2d0: 0x4600a036  c.le.s      $f20, $f0
    ctx->pc = 0x28b2d0u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x28b2d4: 0x45010005  bc1t        . + 4 + (0x5 << 2)
    ctx->pc = 0x28B2D4u;
    {
        const bool branch_taken_0x28b2d4 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x28b2d4) {
            ctx->pc = 0x28B2ECu;
            goto label_28b2ec;
        }
    }
    ctx->pc = 0x28B2DCu;
    // 0x28b2dc: 0x3c033f80  lui         $v1, 0x3F80
    ctx->pc = 0x28b2dcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
    // 0x28b2e0: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x28b2e0u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x28b2e4: 0x0  nop
    ctx->pc = 0x28b2e4u;
    // NOP
    // 0x28b2e8: 0x4600a501  sub.s       $f20, $f20, $f0
    ctx->pc = 0x28b2e8u;
    ctx->f[20] = FPU_SUB_S(ctx->f[20], ctx->f[0]);
label_28b2ec:
    // 0x28b2ec: 0x3c054000  lui         $a1, 0x4000
    ctx->pc = 0x28b2ecu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16384 << 16));
    // 0x28b2f0: 0x3c034049  lui         $v1, 0x4049
    ctx->pc = 0x28b2f0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16457 << 16));
    // 0x28b2f4: 0x44850000  mtc1        $a1, $f0
    ctx->pc = 0x28b2f4u;
    { uint32_t bits = GPR_U32(ctx, 5); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x28b2f8: 0x34630fdb  ori         $v1, $v1, 0xFDB
    ctx->pc = 0x28b2f8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)4059);
    // 0x28b2fc: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x28b2fcu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x28b300: 0x8e840000  lw          $a0, 0x0($s4)
    ctx->pc = 0x28b300u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x28b304: 0x46140002  mul.s       $f0, $f0, $f20
    ctx->pc = 0x28b304u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[20]);
    // 0x28b308: 0x3c033e4c  lui         $v1, 0x3E4C
    ctx->pc = 0x28b308u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)15948 << 16));
    // 0x28b30c: 0x3463cccd  ori         $v1, $v1, 0xCCCD
    ctx->pc = 0x28b30cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)52429);
    // 0x28b310: 0x46000802  mul.s       $f0, $f1, $f0
    ctx->pc = 0x28b310u;
    ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x28b314: 0xe48000e4  swc1        $f0, 0xE4($a0)
    ctx->pc = 0x28b314u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 228), bits); }
    // 0x28b318: 0x44831800  mtc1        $v1, $f3
    ctx->pc = 0x28b318u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x28b31c: 0xc6a0001c  lwc1        $f0, 0x1C($s5)
    ctx->pc = 0x28b31cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x28b320: 0x8e830000  lw          $v1, 0x0($s4)
    ctx->pc = 0x28b320u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x28b324: 0x44801000  mtc1        $zero, $f2
    ctx->pc = 0x28b324u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x28b328: 0x46000047  neg.s       $f1, $f0
    ctx->pc = 0x28b328u;
    ctx->f[1] = FPU_NEG_S(ctx->f[0]);
    // 0x28b32c: 0xc46000d0  lwc1        $f0, 0xD0($v1)
    ctx->pc = 0x28b32cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 208)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x28b330: 0x46001018  adda.s      $f2, $f0
    ctx->pc = 0x28b330u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[2], ctx->f[0]));
    // 0x28b334: 0x4601181c  madd.s      $f0, $f3, $f1
    ctx->pc = 0x28b334u;
    ctx->f[0] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[3], ctx->f[1]));
    // 0x28b338: 0xe46000d0  swc1        $f0, 0xD0($v1)
    ctx->pc = 0x28b338u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 208), bits); }
    // 0x28b33c: 0x8e830000  lw          $v1, 0x0($s4)
    ctx->pc = 0x28b33cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x28b340: 0xc6a10020  lwc1        $f1, 0x20($s5)
    ctx->pc = 0x28b340u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x28b344: 0xc46000d4  lwc1        $f0, 0xD4($v1)
    ctx->pc = 0x28b344u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 212)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x28b348: 0x46001018  adda.s      $f2, $f0
    ctx->pc = 0x28b348u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[2], ctx->f[0]));
    // 0x28b34c: 0x4601181c  madd.s      $f0, $f3, $f1
    ctx->pc = 0x28b34cu;
    ctx->f[0] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[3], ctx->f[1]));
    // 0x28b350: 0xe46000d4  swc1        $f0, 0xD4($v1)
    ctx->pc = 0x28b350u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 212), bits); }
    // 0x28b354: 0x8e830000  lw          $v1, 0x0($s4)
    ctx->pc = 0x28b354u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x28b358: 0xc6a10024  lwc1        $f1, 0x24($s5)
    ctx->pc = 0x28b358u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x28b35c: 0xc46000d8  lwc1        $f0, 0xD8($v1)
    ctx->pc = 0x28b35cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 216)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x28b360: 0x46001018  adda.s      $f2, $f0
    ctx->pc = 0x28b360u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[2], ctx->f[0]));
    // 0x28b364: 0x4601181c  madd.s      $f0, $f3, $f1
    ctx->pc = 0x28b364u;
    ctx->f[0] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[3], ctx->f[1]));
    // 0x28b368: 0xe46000d8  swc1        $f0, 0xD8($v1)
    ctx->pc = 0x28b368u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 216), bits); }
    // 0x28b36c: 0xc6ac0034  lwc1        $f12, 0x34($s5)
    ctx->pc = 0x28b36cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 52)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x28b370: 0x8ea40000  lw          $a0, 0x0($s5)
    ctx->pc = 0x28b370u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 0)));
    // 0x28b374: 0xc6b50018  lwc1        $f21, 0x18($s5)
    ctx->pc = 0x28b374u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x28b378: 0x92a30004  lbu         $v1, 0x4($s5)
    ctx->pc = 0x28b378u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 4)));
    // 0x28b37c: 0x10600004  beqz        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x28B37Cu;
    {
        const bool branch_taken_0x28b37c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x28B380u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28B37Cu;
        // 0x28b380: 0x24950080  addiu       $s5, $a0, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 4), 128));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28b37c) {
            ctx->pc = 0x28B390u;
            goto label_28b390;
        }
    }
    ctx->pc = 0x28B384u;
    // 0x28b384: 0x90830002  lbu         $v1, 0x2($a0)
    ctx->pc = 0x28b384u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 2)));
    // 0x28b388: 0x54600002  bnel        $v1, $zero, . + 4 + (0x2 << 2)
    ctx->pc = 0x28B388u;
    {
        const bool branch_taken_0x28b388 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x28b388) {
            ctx->pc = 0x28B38Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x28B388u;
            // 0x28b38c: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x28B394u;
            goto label_28b394;
        }
    }
    ctx->pc = 0x28B390u;
label_28b390:
    // 0x28b390: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x28b390u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_28b394:
    // 0x28b394: 0x54600004  bnel        $v1, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x28B394u;
    {
        const bool branch_taken_0x28b394 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x28b394) {
            ctx->pc = 0x28B398u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x28B394u;
            // 0x28b398: 0x8e830000  lw          $v1, 0x0($s4) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x28B3A8u;
            goto label_28b3a8;
        }
    }
    ctx->pc = 0x28B39Cu;
    // 0x28b39c: 0x8e830000  lw          $v1, 0x0($s4)
    ctx->pc = 0x28b39cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x28b3a0: 0x1000006d  b           . + 4 + (0x6D << 2)
    ctx->pc = 0x28B3A0u;
    {
        const bool branch_taken_0x28b3a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x28B3A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28B3A0u;
        // 0x28b3a4: 0xa0600000  sb          $zero, 0x0($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28b3a0) {
            ctx->pc = 0x28B558u;
            goto label_28b558;
        }
    }
    ctx->pc = 0x28B3A8u;
label_28b3a8:
    // 0x28b3a8: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x28b3a8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x28b3ac: 0xa0640000  sb          $a0, 0x0($v1)
    ctx->pc = 0x28b3acu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 4));
label_28b3b0:
    // 0x28b3b0: 0x8e83000c  lw          $v1, 0xC($s4)
    ctx->pc = 0x28b3b0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 12)));
    // 0x28b3b4: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x28b3b4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x28b3b8: 0x10660055  beq         $v1, $a2, . + 4 + (0x55 << 2)
    ctx->pc = 0x28B3B8u;
    {
        const bool branch_taken_0x28b3b8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 6));
        if (branch_taken_0x28b3b8) {
            ctx->pc = 0x28B510u;
            goto label_28b510;
        }
    }
    ctx->pc = 0x28B3C0u;
    // 0x28b3c0: 0x50600003  beql        $v1, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x28B3C0u;
    {
        const bool branch_taken_0x28b3c0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x28b3c0) {
            ctx->pc = 0x28B3C4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x28B3C0u;
            // 0x28b3c4: 0x8e840000  lw          $a0, 0x0($s4) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x28B3D0u;
            goto label_28b3d0;
        }
    }
    ctx->pc = 0x28B3C8u;
    // 0x28b3c8: 0x10000064  b           . + 4 + (0x64 << 2)
    ctx->pc = 0x28B3C8u;
    {
        const bool branch_taken_0x28b3c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x28B3CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28B3C8u;
        // 0x28b3cc: 0xdfbf0080  ld          $ra, 0x80($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28b3c8) {
            ctx->pc = 0x28B55Cu;
            goto label_28b55c;
        }
    }
    ctx->pc = 0x28B3D0u;
label_28b3d0:
    // 0x28b3d0: 0x326500ff  andi        $a1, $s3, 0xFF
    ctx->pc = 0x28b3d0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)255);
    // 0x28b3d4: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x28b3d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x28b3d8: 0x10a30003  beq         $a1, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x28B3D8u;
    {
        const bool branch_taken_0x28b3d8 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 3));
        ctx->pc = 0x28B3DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28B3D8u;
        // 0x28b3dc: 0xa0860000  sb          $a2, 0x0($a0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28b3d8) {
            ctx->pc = 0x28B3E8u;
            goto label_28b3e8;
        }
    }
    ctx->pc = 0x28B3E0u;
    // 0x28b3e0: 0xc09c1c0  jal         func_270700
    ctx->pc = 0x28B3E0u;
    SET_GPR_U32(ctx, 31, 0x28B3E8u);
    ctx->pc = 0x28B3E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28B3E0u;
    // 0x28b3e4: 0x8e840000  lw          $a0, 0x0($s4) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x270700u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x270700u, 0x28B3E0u, 0x28B3E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28B3E8u;
label_28b3e8:
    // 0x28b3e8: 0x16200045  bnez        $s1, . + 4 + (0x45 << 2)
    ctx->pc = 0x28B3E8u;
    {
        const bool branch_taken_0x28b3e8 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        if (branch_taken_0x28b3e8) {
            ctx->pc = 0x28B500u;
            goto label_28b500;
        }
    }
    ctx->pc = 0x28B3F0u;
    // 0x28b3f0: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x28b3f0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x28b3f4: 0x12030042  beq         $s0, $v1, . + 4 + (0x42 << 2)
    ctx->pc = 0x28B3F4u;
    {
        const bool branch_taken_0x28b3f4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 3));
        if (branch_taken_0x28b3f4) {
            ctx->pc = 0x28B500u;
            goto label_28b500;
        }
    }
    ctx->pc = 0x28B3FCu;
    // 0x28b3fc: 0x8e840000  lw          $a0, 0x0($s4)
    ctx->pc = 0x28b3fcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x28b400: 0xc09c174  jal         func_2705D0
    ctx->pc = 0x28B400u;
    SET_GPR_U32(ctx, 31, 0x28B408u);
    ctx->pc = 0x28B404u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28B400u;
    // 0x28b404: 0x4600ab06  mov.s       $f12, $f21 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[21]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2705D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2705D0u, 0x28B400u, 0x28B408u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28B408u;
label_28b408:
    // 0x28b408: 0x16400009  bnez        $s2, . + 4 + (0x9 << 2)
    ctx->pc = 0x28B408u;
    {
        const bool branch_taken_0x28b408 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        if (branch_taken_0x28b408) {
            ctx->pc = 0x28B430u;
            goto label_28b430;
        }
    }
    ctx->pc = 0x28B410u;
    // 0x28b410: 0x92840004  lbu         $a0, 0x4($s4)
    ctx->pc = 0x28b410u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 4)));
    // 0x28b414: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x28b414u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x28b418: 0x2442d760  addiu       $v0, $v0, -0x28A0
    ctx->pc = 0x28b418u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294956896));
    // 0x28b41c: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x28b41cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x28b420: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x28b420u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x28b424: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x28b424u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x28b428: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x28b428u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x28b42c: 0x8c520000  lw          $s2, 0x0($v0)
    ctx->pc = 0x28b42cu;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_28b430:
    // 0x28b430: 0x8e820000  lw          $v0, 0x0($s4)
    ctx->pc = 0x28b430u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x28b434: 0x8c420014  lw          $v0, 0x14($v0)
    ctx->pc = 0x28b434u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
    // 0x28b438: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x28b438u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x28b43c: 0xc04f204  jal         func_13C810
    ctx->pc = 0x28B43Cu;
    SET_GPR_U32(ctx, 31, 0x28B444u);
    ctx->pc = 0x28B440u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28B43Cu;
    // 0x28b440: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13C810u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13C810u, 0x28B43Cu, 0x28B444u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28B444u;
label_28b444:
    // 0x28b444: 0x2082a  slt         $at, $zero, $v0
    ctx->pc = 0x28b444u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x28b448: 0x1020002d  beqz        $at, . + 4 + (0x2D << 2)
    ctx->pc = 0x28B448u;
    {
        const bool branch_taken_0x28b448 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x28b448) {
            ctx->pc = 0x28B500u;
            goto label_28b500;
        }
    }
    ctx->pc = 0x28B450u;
    // 0x28b450: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x28b450u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_28b454:
    // 0x28b454: 0x2511821  addu        $v1, $s2, $s1
    ctx->pc = 0x28b454u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 17)));
    // 0x28b458: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x28b458u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x28b45c: 0x80630000  lb          $v1, 0x0($v1)
    ctx->pc = 0x28b45cu;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x28b460: 0x14620015  bne         $v1, $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x28B460u;
    {
        const bool branch_taken_0x28b460 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x28b460) {
            ctx->pc = 0x28B4B8u;
            goto label_28b4b8;
        }
    }
    ctx->pc = 0x28B468u;
    // 0x28b468: 0x8e820000  lw          $v0, 0x0($s4)
    ctx->pc = 0x28b468u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x28b46c: 0x3c033e00  lui         $v1, 0x3E00
    ctx->pc = 0x28b46cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)15872 << 16));
    // 0x28b470: 0x8c4200f0  lw          $v0, 0xF0($v0)
    ctx->pc = 0x28b470u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 240)));
    // 0x28b474: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x28b474u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x28b478: 0xac430000  sw          $v1, 0x0($v0)
    ctx->pc = 0x28b478u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 3));
    // 0x28b47c: 0x8e820000  lw          $v0, 0x0($s4)
    ctx->pc = 0x28b47cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x28b480: 0x8c4200f0  lw          $v0, 0xF0($v0)
    ctx->pc = 0x28b480u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 240)));
    // 0x28b484: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x28b484u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x28b488: 0xac430004  sw          $v1, 0x4($v0)
    ctx->pc = 0x28b488u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 3));
    // 0x28b48c: 0x8e820000  lw          $v0, 0x0($s4)
    ctx->pc = 0x28b48cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x28b490: 0x8c4200f0  lw          $v0, 0xF0($v0)
    ctx->pc = 0x28b490u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 240)));
    // 0x28b494: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x28b494u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x28b498: 0xac430008  sw          $v1, 0x8($v0)
    ctx->pc = 0x28b498u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 3));
    // 0x28b49c: 0x8e820000  lw          $v0, 0x0($s4)
    ctx->pc = 0x28b49cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x28b4a0: 0xc6a0000c  lwc1        $f0, 0xC($s5)
    ctx->pc = 0x28b4a0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x28b4a4: 0x8c4200f0  lw          $v0, 0xF0($v0)
    ctx->pc = 0x28b4a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 240)));
    // 0x28b4a8: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x28b4a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x28b4ac: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x28B4ACu;
    {
        const bool branch_taken_0x28b4ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x28B4B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28B4ACu;
        // 0x28b4b0: 0xe440000c  swc1        $f0, 0xC($v0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 12), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x28b4ac) {
            ctx->pc = 0x28B4D8u;
            goto label_28b4d8;
        }
    }
    ctx->pc = 0x28B4B4u;
    // 0x28b4b4: 0x0  nop
    ctx->pc = 0x28b4b4u;
    // NOP
label_28b4b8:
    // 0x28b4b8: 0x31100  sll         $v0, $v1, 4
    ctx->pc = 0x28b4b8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x28b4bc: 0x8e830000  lw          $v1, 0x0($s4)
    ctx->pc = 0x28b4bcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x28b4c0: 0x2a21021  addu        $v0, $s5, $v0
    ctx->pc = 0x28b4c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 2)));
    // 0x28b4c4: 0x78420000  lq          $v0, 0x0($v0)
    ctx->pc = 0x28b4c4u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x28b4c8: 0x8c6300f0  lw          $v1, 0xF0($v1)
    ctx->pc = 0x28b4c8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 240)));
    // 0x28b4cc: 0x701821  addu        $v1, $v1, $s0
    ctx->pc = 0x28b4ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x28b4d0: 0x7c620000  sq          $v0, 0x0($v1)
    ctx->pc = 0x28b4d0u;
    WRITE128(ADD32(GPR_U32(ctx, 3), 0), GPR_VEC(ctx, 2));
    // 0x28b4d4: 0x0  nop
    ctx->pc = 0x28b4d4u;
    // NOP
label_28b4d8:
    // 0x28b4d8: 0x8e820000  lw          $v0, 0x0($s4)
    ctx->pc = 0x28b4d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x28b4dc: 0x26100010  addiu       $s0, $s0, 0x10
    ctx->pc = 0x28b4dcu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
    // 0x28b4e0: 0x8c420014  lw          $v0, 0x14($v0)
    ctx->pc = 0x28b4e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
    // 0x28b4e4: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x28b4e4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x28b4e8: 0xc04f204  jal         func_13C810
    ctx->pc = 0x28B4E8u;
    SET_GPR_U32(ctx, 31, 0x28B4F0u);
    ctx->pc = 0x28B4ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28B4E8u;
    // 0x28b4ec: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13C810u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13C810u, 0x28B4E8u, 0x28B4F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28B4F0u;
label_28b4f0:
    // 0x28b4f0: 0x222182a  slt         $v1, $s1, $v0
    ctx->pc = 0x28b4f0u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x28b4f4: 0x1460ffd7  bnez        $v1, . + 4 + (-0x29 << 2)
    ctx->pc = 0x28B4F4u;
    {
        const bool branch_taken_0x28b4f4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x28b4f4) {
            ctx->pc = 0x28B454u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_28b454;
        }
    }
    ctx->pc = 0x28B4FCu;
    // 0x28b4fc: 0x0  nop
    ctx->pc = 0x28b4fcu;
    // NOP
label_28b500:
    // 0x28b500: 0x8e83000c  lw          $v1, 0xC($s4)
    ctx->pc = 0x28b500u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 12)));
    // 0x28b504: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x28b504u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x28b508: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x28B508u;
    {
        const bool branch_taken_0x28b508 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x28B50Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28B508u;
        // 0x28b50c: 0xae83000c  sw          $v1, 0xC($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 12), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28b508) {
            ctx->pc = 0x28B558u;
            goto label_28b558;
        }
    }
    ctx->pc = 0x28B510u;
label_28b510:
    // 0x28b510: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x28b510u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x28b514: 0x0  nop
    ctx->pc = 0x28b514u;
    // NOP
    // 0x28b518: 0x460c0032  c.eq.s      $f0, $f12
    ctx->pc = 0x28b518u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[12])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x28b51c: 0x45010007  bc1t        . + 4 + (0x7 << 2)
    ctx->pc = 0x28B51Cu;
    {
        const bool branch_taken_0x28b51c = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x28b51c) {
            ctx->pc = 0x28B53Cu;
            goto label_28b53c;
        }
    }
    ctx->pc = 0x28B524u;
    // 0x28b524: 0x8e830000  lw          $v1, 0x0($s4)
    ctx->pc = 0x28b524u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x28b528: 0x8c630024  lw          $v1, 0x24($v1)
    ctx->pc = 0x28b528u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 36)));
    // 0x28b52c: 0x8c630004  lw          $v1, 0x4($v1)
    ctx->pc = 0x28b52cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x28b530: 0xc460000c  lwc1        $f0, 0xC($v1)
    ctx->pc = 0x28b530u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x28b534: 0x46006001  sub.s       $f0, $f12, $f0
    ctx->pc = 0x28b534u;
    ctx->f[0] = FPU_SUB_S(ctx->f[12], ctx->f[0]);
    // 0x28b538: 0xe4600008  swc1        $f0, 0x8($v1)
    ctx->pc = 0x28b538u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 8), bits); }
label_28b53c:
    // 0x28b53c: 0x326400ff  andi        $a0, $s3, 0xFF
    ctx->pc = 0x28b53cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)255);
    // 0x28b540: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x28b540u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x28b544: 0x10830004  beq         $a0, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x28B544u;
    {
        const bool branch_taken_0x28b544 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x28b544) {
            ctx->pc = 0x28B558u;
            goto label_28b558;
        }
    }
    ctx->pc = 0x28B54Cu;
    // 0x28b54c: 0x8e840000  lw          $a0, 0x0($s4)
    ctx->pc = 0x28b54cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x28b550: 0xc09c17c  jal         func_2705F0
    ctx->pc = 0x28B550u;
    SET_GPR_U32(ctx, 31, 0x28B558u);
    ctx->pc = 0x28B554u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28B550u;
    // 0x28b554: 0x32c500ff  andi        $a1, $s6, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 22) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2705F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2705F0u, 0x28B550u, 0x28B558u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28B558u;
label_28b558:
    // 0x28b558: 0xdfbf0080  ld          $ra, 0x80($sp)
    ctx->pc = 0x28b558u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 128)));
label_28b55c:
    // 0x28b55c: 0xc7b50004  lwc1        $f21, 0x4($sp)
    ctx->pc = 0x28b55cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x28b560: 0x7bb60070  lq          $s6, 0x70($sp)
    ctx->pc = 0x28b560u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x28b564: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x28b564u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x28b568: 0x7bb50060  lq          $s5, 0x60($sp)
    ctx->pc = 0x28b568u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x28b56c: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x28b56cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x28b570: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x28b570u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x28b574: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x28b574u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x28b578: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x28b578u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x28b57c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x28b57cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x28b580: 0x3e00008  jr          $ra
    ctx->pc = 0x28B580u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x28B584u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28B580u;
        // 0x28b584: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x28B580u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x28B588u;
    // 0x28b588: 0x0  nop
    ctx->pc = 0x28b588u;
    // NOP
    // 0x28b58c: 0x0  nop
    ctx->pc = 0x28b58cu;
    // NOP
    ctx->pc = 0x28b590u;
}
