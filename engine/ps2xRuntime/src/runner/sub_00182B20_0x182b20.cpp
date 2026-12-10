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

// Function: sub_00182B20
// Address: 0x182b20 - 0x182ed0
void sub_00182B20_0x182b20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00182B20_0x182b20");
#endif

    switch (ctx->pc) {
        case 0x182bd4u: goto label_182bd4;
        case 0x182cccu: goto label_182ccc;
        case 0x182d64u: goto label_182d64;
        case 0x182d9cu: goto label_182d9c;
        default: break;
    }

    ctx->pc = 0x182b20u;

    // 0x182b20: 0x27bdff00  addiu       $sp, $sp, -0x100
    ctx->pc = 0x182b20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967040));
    // 0x182b24: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x182b24u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x182b28: 0xffbf0090  sd          $ra, 0x90($sp)
    ctx->pc = 0x182b28u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 31));
    // 0x182b2c: 0x27a300e0  addiu       $v1, $sp, 0xE0
    ctx->pc = 0x182b2cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
    // 0x182b30: 0x7fb70080  sq          $s7, 0x80($sp)
    ctx->pc = 0x182b30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 23));
    // 0x182b34: 0x7fb60070  sq          $s6, 0x70($sp)
    ctx->pc = 0x182b34u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 22));
    // 0x182b38: 0x7fb50060  sq          $s5, 0x60($sp)
    ctx->pc = 0x182b38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 21));
    // 0x182b3c: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x182b3cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x182b40: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x182b40u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x182b44: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x182b44u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x182b48: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x182b48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x182b4c: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x182b4cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x182b50: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x182b50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x182b54: 0xe7b60008  swc1        $f22, 0x8($sp)
    ctx->pc = 0x182b54u;
    { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 8), bits); }
    // 0x182b58: 0xafa200ac  sw          $v0, 0xAC($sp)
    ctx->pc = 0x182b58u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 172), GPR_U32(ctx, 2));
    // 0x182b5c: 0xe7b50004  swc1        $f21, 0x4($sp)
    ctx->pc = 0x182b5cu;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x182b60: 0x27a200a0  addiu       $v0, $sp, 0xA0
    ctx->pc = 0x182b60u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    // 0x182b64: 0xe7b40000  swc1        $f20, 0x0($sp)
    ctx->pc = 0x182b64u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x182b68: 0x84860018  lh          $a2, 0x18($a0)
    ctx->pc = 0x182b68u;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 24)));
    // 0x182b6c: 0x8485001a  lh          $a1, 0x1A($a0)
    ctx->pc = 0x182b6cu;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 26)));
    // 0x182b70: 0xafa600a0  sw          $a2, 0xA0($sp)
    ctx->pc = 0x182b70u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 160), GPR_U32(ctx, 6));
    // 0x182b74: 0x8484001c  lh          $a0, 0x1C($a0)
    ctx->pc = 0x182b74u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 28)));
    // 0x182b78: 0xafa500a4  sw          $a1, 0xA4($sp)
    ctx->pc = 0x182b78u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 164), GPR_U32(ctx, 5));
    // 0x182b7c: 0xafa400a8  sw          $a0, 0xA8($sp)
    ctx->pc = 0x182b7cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 168), GPR_U32(ctx, 4));
    // 0x182b80: 0xd8440000  lqc2        $vf4, 0x0($v0)
    ctx->pc = 0x182b80u;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x182b84: 0x4be5213e  vitof12.xyzw $vf5, $vf4
    ctx->pc = 0x182b84u;
    { __m128i src = _mm_castps_si128(ctx->vu0_vf[4]); __m128 res = _mm_cvtepi32_ps(src); res = _mm_mul_ps(res, _mm_set1_ps(0.000244140625f)); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[5] = _mm_blendv_ps(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
    // 0x182b88: 0xf8650000  sqc2        $vf5, 0x0($v1)
    ctx->pc = 0x182b88u;
    WRITE128(ADD32(GPR_U32(ctx, 3), 0), _mm_castps_si128(ctx->vu0_vf[5]));
    // 0x182b8c: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x182b8cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x182b90: 0xc443fab4  lwc1        $f3, -0x54C($v0)
    ctx->pc = 0x182b90u;
    { uint32_t bits = FAST_READ32(0x4FFAB4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x182b94: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x182b94u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x182b98: 0xc7b500e4  lwc1        $f21, 0xE4($sp)
    ctx->pc = 0x182b98u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 228)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x182b9c: 0xc7b400e0  lwc1        $f20, 0xE0($sp)
    ctx->pc = 0x182b9cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 224)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x182ba0: 0xc7b600e8  lwc1        $f22, 0xE8($sp)
    ctx->pc = 0x182ba0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 232)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
    // 0x182ba4: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x182ba4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x182ba8: 0xc442faac  lwc1        $f2, -0x554($v0)
    ctx->pc = 0x182ba8u;
    { uint32_t bits = FAST_READ32(0x4FFAACu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x182bac: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x182bacu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x182bb0: 0xc440fab0  lwc1        $f0, -0x550($v0)
    ctx->pc = 0x182bb0u;
    { uint32_t bits = FAST_READ32(0x4FFAB0u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x182bb4: 0x4615001a  mula.s      $f0, $f21
    ctx->pc = 0x182bb4u;
    FPU_SET_ACC(ctx, FPU_MUL_S(ctx->f[0], ctx->f[21]));
    // 0x182bb8: 0x4614101e  madda.s     $f2, $f20
    ctx->pc = 0x182bb8u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[2], ctx->f[20])));
    // 0x182bbc: 0x4616181c  madd.s      $f0, $f3, $f22
    ctx->pc = 0x182bbcu;
    ctx->f[0] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[3], ctx->f[22]));
    // 0x182bc0: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x182bc0u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x182bc4: 0x45030003  bc1tl       . + 4 + (0x3 << 2)
    ctx->pc = 0x182BC4u;
    {
        const bool branch_taken_0x182bc4 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x182bc4) {
            ctx->pc = 0x182BC8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x182BC4u;
            // 0x182bc8: 0x86a20000  lh          $v0, 0x0($s5) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 21), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x182BD4u;
            goto label_182bd4;
        }
    }
    ctx->pc = 0x182BCCu;
    // 0x182bcc: 0x100000b1  b           . + 4 + (0xB1 << 2)
    ctx->pc = 0x182BCCu;
    {
        const bool branch_taken_0x182bcc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x182BD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x182BCCu;
        // 0x182bd0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x182bcc) {
            ctx->pc = 0x182E94u;
            goto label_182e94;
        }
    }
    ctx->pc = 0x182BD4u;
label_182bd4:
    // 0x182bd4: 0x3c040050  lui         $a0, 0x50
    ctx->pc = 0x182bd4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)80 << 16));
    // 0x182bd8: 0x3c050050  lui         $a1, 0x50
    ctx->pc = 0x182bd8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)80 << 16));
    // 0x182bdc: 0x27b300d4  addiu       $s3, $sp, 0xD4
    ctx->pc = 0x182bdcu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 29), 212));
    // 0x182be0: 0x27b200d8  addiu       $s2, $sp, 0xD8
    ctx->pc = 0x182be0u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 216));
    // 0x182be4: 0x3c033f80  lui         $v1, 0x3F80
    ctx->pc = 0x182be4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
    // 0x182be8: 0x27b100c4  addiu       $s1, $sp, 0xC4
    ctx->pc = 0x182be8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 196));
    // 0x182bec: 0x27b000c8  addiu       $s0, $sp, 0xC8
    ctx->pc = 0x182becu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 200));
    // 0x182bf0: 0x27b600b4  addiu       $s6, $sp, 0xB4
    ctx->pc = 0x182bf0u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 29), 180));
    // 0x182bf4: 0x27b700b8  addiu       $s7, $sp, 0xB8
    ctx->pc = 0x182bf4u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 29), 184));
    // 0x182bf8: 0x2484fae0  addiu       $a0, $a0, -0x520
    ctx->pc = 0x182bf8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294965984));
    // 0x182bfc: 0x24a5faf0  addiu       $a1, $a1, -0x510
    ctx->pc = 0x182bfcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294966000));
    // 0x182c00: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x182c00u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x182c04: 0x27a600d0  addiu       $a2, $sp, 0xD0
    ctx->pc = 0x182c04u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
    // 0x182c08: 0x27a700c0  addiu       $a3, $sp, 0xC0
    ctx->pc = 0x182c08u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
    // 0x182c0c: 0x27a800b0  addiu       $t0, $sp, 0xB0
    ctx->pc = 0x182c0cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
    // 0x182c10: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x182c10u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x182c14: 0x27a900fc  addiu       $t1, $sp, 0xFC
    ctx->pc = 0x182c14u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 252));
    // 0x182c18: 0x27aa00f8  addiu       $t2, $sp, 0xF8
    ctx->pc = 0x182c18u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 248));
    // 0x182c1c: 0x27ab00f4  addiu       $t3, $sp, 0xF4
    ctx->pc = 0x182c1cu;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 29), 244));
    // 0x182c20: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x182c20u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x182c24: 0xe7a000d0  swc1        $f0, 0xD0($sp)
    ctx->pc = 0x182c24u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 208), bits); }
    // 0x182c28: 0x86a20002  lh          $v0, 0x2($s5)
    ctx->pc = 0x182c28u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 21), 2)));
    // 0x182c2c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x182c2cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x182c30: 0x0  nop
    ctx->pc = 0x182c30u;
    // NOP
    // 0x182c34: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x182c34u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x182c38: 0xe6600000  swc1        $f0, 0x0($s3)
    ctx->pc = 0x182c38u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 0), bits); }
    // 0x182c3c: 0x86a20004  lh          $v0, 0x4($s5)
    ctx->pc = 0x182c3cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 21), 4)));
    // 0x182c40: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x182c40u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x182c44: 0xafa300dc  sw          $v1, 0xDC($sp)
    ctx->pc = 0x182c44u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 220), GPR_U32(ctx, 3));
    // 0x182c48: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x182c48u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x182c4c: 0xe6400000  swc1        $f0, 0x0($s2)
    ctx->pc = 0x182c4cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 0), bits); }
    // 0x182c50: 0x86a20006  lh          $v0, 0x6($s5)
    ctx->pc = 0x182c50u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 21), 6)));
    // 0x182c54: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x182c54u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x182c58: 0x0  nop
    ctx->pc = 0x182c58u;
    // NOP
    // 0x182c5c: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x182c5cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x182c60: 0xe7a000c0  swc1        $f0, 0xC0($sp)
    ctx->pc = 0x182c60u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 192), bits); }
    // 0x182c64: 0x86a20008  lh          $v0, 0x8($s5)
    ctx->pc = 0x182c64u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 21), 8)));
    // 0x182c68: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x182c68u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x182c6c: 0x0  nop
    ctx->pc = 0x182c6cu;
    // NOP
    // 0x182c70: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x182c70u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x182c74: 0xe6200000  swc1        $f0, 0x0($s1)
    ctx->pc = 0x182c74u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 0), bits); }
    // 0x182c78: 0x86a2000a  lh          $v0, 0xA($s5)
    ctx->pc = 0x182c78u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 21), 10)));
    // 0x182c7c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x182c7cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x182c80: 0xafa300cc  sw          $v1, 0xCC($sp)
    ctx->pc = 0x182c80u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 204), GPR_U32(ctx, 3));
    // 0x182c84: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x182c84u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x182c88: 0xe6000000  swc1        $f0, 0x0($s0)
    ctx->pc = 0x182c88u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
    // 0x182c8c: 0x86a2000c  lh          $v0, 0xC($s5)
    ctx->pc = 0x182c8cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 21), 12)));
    // 0x182c90: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x182c90u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x182c94: 0x0  nop
    ctx->pc = 0x182c94u;
    // NOP
    // 0x182c98: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x182c98u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x182c9c: 0xe7a000b0  swc1        $f0, 0xB0($sp)
    ctx->pc = 0x182c9cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 176), bits); }
    // 0x182ca0: 0x86a2000e  lh          $v0, 0xE($s5)
    ctx->pc = 0x182ca0u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 21), 14)));
    // 0x182ca4: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x182ca4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x182ca8: 0x0  nop
    ctx->pc = 0x182ca8u;
    // NOP
    // 0x182cac: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x182cacu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x182cb0: 0xe6c00000  swc1        $f0, 0x0($s6)
    ctx->pc = 0x182cb0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 22), 0), bits); }
    // 0x182cb4: 0x86a20010  lh          $v0, 0x10($s5)
    ctx->pc = 0x182cb4u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 21), 16)));
    // 0x182cb8: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x182cb8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x182cbc: 0xafa300bc  sw          $v1, 0xBC($sp)
    ctx->pc = 0x182cbcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 188), GPR_U32(ctx, 3));
    // 0x182cc0: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x182cc0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x182cc4: 0xc0499b8  jal         func_1266E0
    ctx->pc = 0x182CC4u;
    SET_GPR_U32(ctx, 31, 0x182CCCu);
    ctx->pc = 0x182CC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x182CC4u;
    // 0x182cc8: 0xe6e00000  swc1        $f0, 0x0($s7) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 23), 0), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1266E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1266E0u, 0x182CC4u, 0x182CCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x182CCCu;
label_182ccc:
    // 0x182ccc: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x182CCCu;
    {
        const bool branch_taken_0x182ccc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x182ccc) {
            ctx->pc = 0x182CF4u;
            goto label_182cf4;
        }
    }
    ctx->pc = 0x182CD4u;
    // 0x182cd4: 0xc7a100f4  lwc1        $f1, 0xF4($sp)
    ctx->pc = 0x182cd4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 244)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x182cd8: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x182cd8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x182cdc: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x182cdcu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x182ce0: 0x0  nop
    ctx->pc = 0x182ce0u;
    // NOP
    // 0x182ce4: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x182ce4u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x182ce8: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    ctx->pc = 0x182CE8u;
    {
        const bool branch_taken_0x182ce8 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x182ce8) {
            ctx->pc = 0x182CF4u;
            goto label_182cf4;
        }
    }
    ctx->pc = 0x182CF0u;
    // 0x182cf0: 0x24140001  addiu       $s4, $zero, 0x1
    ctx->pc = 0x182cf0u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_182cf4:
    // 0x182cf4: 0x16800025  bnez        $s4, . + 4 + (0x25 << 2)
    ctx->pc = 0x182CF4u;
    {
        const bool branch_taken_0x182cf4 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 0));
        if (branch_taken_0x182cf4) {
            ctx->pc = 0x182D8Cu;
            goto label_182d8c;
        }
    }
    ctx->pc = 0x182CFCu;
    // 0x182cfc: 0x86a20012  lh          $v0, 0x12($s5)
    ctx->pc = 0x182cfcu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 21), 18)));
    // 0x182d00: 0x3c040050  lui         $a0, 0x50
    ctx->pc = 0x182d00u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)80 << 16));
    // 0x182d04: 0x3c050050  lui         $a1, 0x50
    ctx->pc = 0x182d04u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)80 << 16));
    // 0x182d08: 0x2484fae0  addiu       $a0, $a0, -0x520
    ctx->pc = 0x182d08u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294965984));
    // 0x182d0c: 0x24a5faf0  addiu       $a1, $a1, -0x510
    ctx->pc = 0x182d0cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294966000));
    // 0x182d10: 0x27a600d0  addiu       $a2, $sp, 0xD0
    ctx->pc = 0x182d10u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
    // 0x182d14: 0x27a700c0  addiu       $a3, $sp, 0xC0
    ctx->pc = 0x182d14u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
    // 0x182d18: 0x27a800b0  addiu       $t0, $sp, 0xB0
    ctx->pc = 0x182d18u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
    // 0x182d1c: 0x27a900fc  addiu       $t1, $sp, 0xFC
    ctx->pc = 0x182d1cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 252));
    // 0x182d20: 0x27aa00f8  addiu       $t2, $sp, 0xF8
    ctx->pc = 0x182d20u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 248));
    // 0x182d24: 0x27ab00f4  addiu       $t3, $sp, 0xF4
    ctx->pc = 0x182d24u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 29), 244));
    // 0x182d28: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x182d28u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x182d2c: 0x0  nop
    ctx->pc = 0x182d2cu;
    // NOP
    // 0x182d30: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x182d30u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x182d34: 0xe7a000d0  swc1        $f0, 0xD0($sp)
    ctx->pc = 0x182d34u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 208), bits); }
    // 0x182d38: 0x86a20014  lh          $v0, 0x14($s5)
    ctx->pc = 0x182d38u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 21), 20)));
    // 0x182d3c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x182d3cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x182d40: 0x0  nop
    ctx->pc = 0x182d40u;
    // NOP
    // 0x182d44: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x182d44u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x182d48: 0xe6600000  swc1        $f0, 0x0($s3)
    ctx->pc = 0x182d48u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 0), bits); }
    // 0x182d4c: 0x86a20016  lh          $v0, 0x16($s5)
    ctx->pc = 0x182d4cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 21), 22)));
    // 0x182d50: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x182d50u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x182d54: 0x0  nop
    ctx->pc = 0x182d54u;
    // NOP
    // 0x182d58: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x182d58u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x182d5c: 0xc0499b8  jal         func_1266E0
    ctx->pc = 0x182D5Cu;
    SET_GPR_U32(ctx, 31, 0x182D64u);
    ctx->pc = 0x182D60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x182D5Cu;
    // 0x182d60: 0xe6400000  swc1        $f0, 0x0($s2) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 0), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1266E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1266E0u, 0x182D5Cu, 0x182D64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x182D64u;
label_182d64:
    // 0x182d64: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x182D64u;
    {
        const bool branch_taken_0x182d64 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x182d64) {
            ctx->pc = 0x182D8Cu;
            goto label_182d8c;
        }
    }
    ctx->pc = 0x182D6Cu;
    // 0x182d6c: 0xc7a100f4  lwc1        $f1, 0xF4($sp)
    ctx->pc = 0x182d6cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 244)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x182d70: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x182d70u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x182d74: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x182d74u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x182d78: 0x0  nop
    ctx->pc = 0x182d78u;
    // NOP
    // 0x182d7c: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x182d7cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x182d80: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    ctx->pc = 0x182D80u;
    {
        const bool branch_taken_0x182d80 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x182d80) {
            ctx->pc = 0x182D8Cu;
            goto label_182d8c;
        }
    }
    ctx->pc = 0x182D88u;
    // 0x182d88: 0x24140001  addiu       $s4, $zero, 0x1
    ctx->pc = 0x182d88u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_182d8c:
    // 0x182d8c: 0x56800003  bnel        $s4, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x182D8Cu;
    {
        const bool branch_taken_0x182d8c = (GPR_U64(ctx, 20) != GPR_U64(ctx, 0));
        if (branch_taken_0x182d8c) {
            ctx->pc = 0x182D90u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x182D8Cu;
            // 0x182d90: 0xc7ab00d0  lwc1        $f11, 0xD0($sp) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 208)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[11] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x182D9Cu;
            goto label_182d9c;
        }
    }
    ctx->pc = 0x182D94u;
    // 0x182d94: 0x1000003f  b           . + 4 + (0x3F << 2)
    ctx->pc = 0x182D94u;
    {
        const bool branch_taken_0x182d94 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x182D98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x182D94u;
        // 0x182d98: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x182d94) {
            ctx->pc = 0x182E94u;
            goto label_182e94;
        }
    }
    ctx->pc = 0x182D9Cu;
label_182d9c:
    // 0x182d9c: 0x3c0a0050  lui         $t2, 0x50
    ctx->pc = 0x182d9cu;
    SET_GPR_S32(ctx, 10, (int32_t)((uint32_t)80 << 16));
    // 0x182da0: 0xc7a600c0  lwc1        $f6, 0xC0($sp)
    ctx->pc = 0x182da0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 192)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[6] = f; }
    // 0x182da4: 0x3c080050  lui         $t0, 0x50
    ctx->pc = 0x182da4u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)80 << 16));
    // 0x182da8: 0xc7a800b0  lwc1        $f8, 0xB0($sp)
    ctx->pc = 0x182da8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 176)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[8] = f; }
    // 0x182dac: 0x3c0dbf80  lui         $t5, 0xBF80
    ctx->pc = 0x182dacu;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)49024 << 16));
    // 0x182db0: 0xc6650000  lwc1        $f5, 0x0($s3)
    ctx->pc = 0x182db0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
    // 0x182db4: 0x3c070050  lui         $a3, 0x50
    ctx->pc = 0x182db4u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)80 << 16));
    // 0x182db8: 0xc6230000  lwc1        $f3, 0x0($s1)
    ctx->pc = 0x182db8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x182dbc: 0x3c060050  lui         $a2, 0x50
    ctx->pc = 0x182dbcu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)80 << 16));
    // 0x182dc0: 0xc6c40000  lwc1        $f4, 0x0($s6)
    ctx->pc = 0x182dc0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 22), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x182dc4: 0x3c090050  lui         $t1, 0x50
    ctx->pc = 0x182dc4u;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)80 << 16));
    // 0x182dc8: 0xc7a900fc  lwc1        $f9, 0xFC($sp)
    ctx->pc = 0x182dc8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 252)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[9] = f; }
    // 0x182dcc: 0x3c0c4000  lui         $t4, 0x4000
    ctx->pc = 0x182dccu;
    SET_GPR_S32(ctx, 12, (int32_t)((uint32_t)16384 << 16));
    // 0x182dd0: 0x44803800  mtc1        $zero, $f7
    ctx->pc = 0x182dd0u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[7], &bits, sizeof(bits)); }
    // 0x182dd4: 0x3c050050  lui         $a1, 0x50
    ctx->pc = 0x182dd4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)80 << 16));
    // 0x182dd8: 0xc7aa00f8  lwc1        $f10, 0xF8($sp)
    ctx->pc = 0x182dd8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 248)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[10] = f; }
    // 0x182ddc: 0x3c040050  lui         $a0, 0x50
    ctx->pc = 0x182ddcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)80 << 16));
    // 0x182de0: 0x460b3181  sub.s       $f6, $f6, $f11
    ctx->pc = 0x182de0u;
    ctx->f[6] = FPU_SUB_S(ctx->f[6], ctx->f[11]);
    // 0x182de4: 0x3c0b0050  lui         $t3, 0x50
    ctx->pc = 0x182de4u;
    SET_GPR_S32(ctx, 11, (int32_t)((uint32_t)80 << 16));
    // 0x182de8: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x182de8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x182dec: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x182decu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x182df0: 0x460b3818  adda.s      $f7, $f11
    ctx->pc = 0x182df0u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[7], ctx->f[11]));
    // 0x182df4: 0x460b4201  sub.s       $f8, $f8, $f11
    ctx->pc = 0x182df4u;
    ctx->f[8] = FPU_SUB_S(ctx->f[8], ctx->f[11]);
    // 0x182df8: 0x4606481e  madda.s     $f9, $f6
    ctx->pc = 0x182df8u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[9], ctx->f[6])));
    // 0x182dfc: 0x4608519c  madd.s      $f6, $f10, $f8
    ctx->pc = 0x182dfcu;
    ctx->f[6] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[10], ctx->f[8]));
    // 0x182e00: 0x460518c1  sub.s       $f3, $f3, $f5
    ctx->pc = 0x182e00u;
    ctx->f[3] = FPU_SUB_S(ctx->f[3], ctx->f[5]);
    // 0x182e04: 0x46053818  adda.s      $f7, $f5
    ctx->pc = 0x182e04u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[7], ctx->f[5]));
    // 0x182e08: 0x46052101  sub.s       $f4, $f4, $f5
    ctx->pc = 0x182e08u;
    ctx->f[4] = FPU_SUB_S(ctx->f[4], ctx->f[5]);
    // 0x182e0c: 0x4603481e  madda.s     $f9, $f3
    ctx->pc = 0x182e0cu;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[9], ctx->f[3])));
    // 0x182e10: 0x460450dc  madd.s      $f3, $f10, $f4
    ctx->pc = 0x182e10u;
    ctx->f[3] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[10], ctx->f[4]));
    // 0x182e14: 0xc6420000  lwc1        $f2, 0x0($s2)
    ctx->pc = 0x182e14u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x182e18: 0xc6e10000  lwc1        $f1, 0x0($s7)
    ctx->pc = 0x182e18u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 23), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x182e1c: 0xc6000000  lwc1        $f0, 0x0($s0)
    ctx->pc = 0x182e1cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x182e20: 0xe543fac8  swc1        $f3, -0x538($t2)
    ctx->pc = 0x182e20u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x4FFAC8u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4FFAC8u, _value); } while (0); }
    // 0x182e24: 0xc503fab8  lwc1        $f3, -0x548($t0)
    ctx->pc = 0x182e24u;
    { uint32_t bits = FAST_READ32(0x4FFAB8u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x182e28: 0x448d2800  mtc1        $t5, $f5
    ctx->pc = 0x182e28u;
    { uint32_t bits = GPR_U32(ctx, 13); std::memcpy(&ctx->f[5], &bits, sizeof(bits)); }
    // 0x182e2c: 0x46023818  adda.s      $f7, $f2
    ctx->pc = 0x182e2cu;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[7], ctx->f[2]));
    // 0x182e30: 0x46020841  sub.s       $f1, $f1, $f2
    ctx->pc = 0x182e30u;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[2]);
    // 0x182e34: 0x46020001  sub.s       $f0, $f0, $f2
    ctx->pc = 0x182e34u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[2]);
    // 0x182e38: 0x4600481e  madda.s     $f9, $f0
    ctx->pc = 0x182e38u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[9], ctx->f[0])));
    // 0x182e3c: 0x4601501c  madd.s      $f0, $f10, $f1
    ctx->pc = 0x182e3cu;
    ctx->f[0] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[10], ctx->f[1]));
    // 0x182e40: 0xe520facc  swc1        $f0, -0x534($t1)
    ctx->pc = 0x182e40u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x4FFACCu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4FFACCu, _value); } while (0); }
    // 0x182e44: 0xc4e2fabc  lwc1        $f2, -0x544($a3)
    ctx->pc = 0x182e44u;
    { uint32_t bits = FAST_READ32(0x4FFABCu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x182e48: 0x46032902  mul.s       $f4, $f5, $f3
    ctx->pc = 0x182e48u;
    ctx->f[4] = FPU_MUL_S(ctx->f[5], ctx->f[3]);
    // 0x182e4c: 0x460228c2  mul.s       $f3, $f5, $f2
    ctx->pc = 0x182e4cu;
    ctx->f[3] = FPU_MUL_S(ctx->f[5], ctx->f[2]);
    // 0x182e50: 0xc4c1fac0  lwc1        $f1, -0x540($a2)
    ctx->pc = 0x182e50u;
    { uint32_t bits = FAST_READ32(0x4FFAC0u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x182e54: 0x4615181a  mula.s      $f3, $f21
    ctx->pc = 0x182e54u;
    FPU_SET_ACC(ctx, FPU_MUL_S(ctx->f[3], ctx->f[21]));
    // 0x182e58: 0x448c0000  mtc1        $t4, $f0
    ctx->pc = 0x182e58u;
    { uint32_t bits = GPR_U32(ctx, 12); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x182e5c: 0x4614201e  madda.s     $f4, $f20
    ctx->pc = 0x182e5cu;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[4], ctx->f[20])));
    // 0x182e60: 0xe566fac4  swc1        $f6, -0x53C($t3)
    ctx->pc = 0x182e60u;
    { float f = ctx->f[6]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x4FFAC4u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4FFAC4u, _value); } while (0); }
    // 0x182e64: 0x46012882  mul.s       $f2, $f5, $f1
    ctx->pc = 0x182e64u;
    ctx->f[2] = FPU_MUL_S(ctx->f[5], ctx->f[1]);
    // 0x182e68: 0x4616105c  madd.s      $f1, $f2, $f22
    ctx->pc = 0x182e68u;
    ctx->f[1] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[2], ctx->f[22]));
    // 0x182e6c: 0x46000842  mul.s       $f1, $f1, $f0
    ctx->pc = 0x182e6cu;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x182e70: 0x4601a002  mul.s       $f0, $f20, $f1
    ctx->pc = 0x182e70u;
    ctx->f[0] = FPU_MUL_S(ctx->f[20], ctx->f[1]);
    // 0x182e74: 0x46040001  sub.s       $f0, $f0, $f4
    ctx->pc = 0x182e74u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[4]);
    // 0x182e78: 0xe4a0fad0  swc1        $f0, -0x530($a1)
    ctx->pc = 0x182e78u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x4FFAD0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4FFAD0u, _value); } while (0); }
    // 0x182e7c: 0x4601a802  mul.s       $f0, $f21, $f1
    ctx->pc = 0x182e7cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[21], ctx->f[1]);
    // 0x182e80: 0x46030001  sub.s       $f0, $f0, $f3
    ctx->pc = 0x182e80u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[3]);
    // 0x182e84: 0xe480fad4  swc1        $f0, -0x52C($a0)
    ctx->pc = 0x182e84u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x4FFAD4u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4FFAD4u, _value); } while (0); }
    // 0x182e88: 0x4601b002  mul.s       $f0, $f22, $f1
    ctx->pc = 0x182e88u;
    ctx->f[0] = FPU_MUL_S(ctx->f[22], ctx->f[1]);
    // 0x182e8c: 0x46020001  sub.s       $f0, $f0, $f2
    ctx->pc = 0x182e8cu;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[2]);
    // 0x182e90: 0xe460fad8  swc1        $f0, -0x528($v1)
    ctx->pc = 0x182e90u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x4FFAD8u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4FFAD8u, _value); } while (0); }
label_182e94:
    // 0x182e94: 0xdfbf0090  ld          $ra, 0x90($sp)
    ctx->pc = 0x182e94u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x182e98: 0xc7b60008  lwc1        $f22, 0x8($sp)
    ctx->pc = 0x182e98u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
    // 0x182e9c: 0x7bb70080  lq          $s7, 0x80($sp)
    ctx->pc = 0x182e9cu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x182ea0: 0xc7b50004  lwc1        $f21, 0x4($sp)
    ctx->pc = 0x182ea0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x182ea4: 0x7bb60070  lq          $s6, 0x70($sp)
    ctx->pc = 0x182ea4u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x182ea8: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x182ea8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x182eac: 0x7bb50060  lq          $s5, 0x60($sp)
    ctx->pc = 0x182eacu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x182eb0: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x182eb0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x182eb4: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x182eb4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x182eb8: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x182eb8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x182ebc: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x182ebcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x182ec0: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x182ec0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x182ec4: 0x3e00008  jr          $ra
    ctx->pc = 0x182EC4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x182EC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x182EC4u;
        // 0x182ec8: 0x27bd0100  addiu       $sp, $sp, 0x100 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x182EC4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x182ECCu;
    // 0x182ecc: 0x0  nop
    ctx->pc = 0x182eccu;
    // NOP
    ctx->pc = 0x182ed0u;
}
