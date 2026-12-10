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

// Function: sub_00182ED0
// Address: 0x182ed0 - 0x1837c0
void sub_00182ED0_0x182ed0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00182ED0_0x182ed0");
#endif

    switch (ctx->pc) {
        case 0x182f48u: goto label_182f48;
        case 0x183050u: goto label_183050;
        case 0x1831a8u: goto label_1831a8;
        case 0x1832f4u: goto label_1832f4;
        case 0x183440u: goto label_183440;
        default: break;
    }

    ctx->pc = 0x182ed0u;

    // 0x182ed0: 0x27bdfe60  addiu       $sp, $sp, -0x1A0
    ctx->pc = 0x182ed0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966880));
    // 0x182ed4: 0xffbf00a0  sd          $ra, 0xA0($sp)
    ctx->pc = 0x182ed4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 160), GPR_U64(ctx, 31));
    // 0x182ed8: 0x7fbe0090  sq          $fp, 0x90($sp)
    ctx->pc = 0x182ed8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 30));
    // 0x182edc: 0x7fb70080  sq          $s7, 0x80($sp)
    ctx->pc = 0x182edcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 23));
    // 0x182ee0: 0x7fb60070  sq          $s6, 0x70($sp)
    ctx->pc = 0x182ee0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 22));
    // 0x182ee4: 0x7fb50060  sq          $s5, 0x60($sp)
    ctx->pc = 0x182ee4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 21));
    // 0x182ee8: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x182ee8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x182eec: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x182eecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x182ef0: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x182ef0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x182ef4: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x182ef4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x182ef8: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x182ef8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x182efc: 0xe7b50004  swc1        $f21, 0x4($sp)
    ctx->pc = 0x182efcu;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x182f00: 0xe7b40000  swc1        $f20, 0x0($sp)
    ctx->pc = 0x182f00u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x182f04: 0x84830000  lh          $v1, 0x0($a0)
    ctx->pc = 0x182f04u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x182f08: 0x1860021f  blez        $v1, . + 4 + (0x21F << 2)
    ctx->pc = 0x182F08u;
    {
        const bool branch_taken_0x182f08 = (GPR_S64(ctx, 3) <= 0);
        ctx->pc = 0x182F0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x182F08u;
        // 0x182f0c: 0x80a82d  daddu       $s5, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x182f08) {
            ctx->pc = 0x183788u;
            goto label_183788;
        }
    }
    ctx->pc = 0x182F10u;
    // 0x182f10: 0x3082a  slt         $at, $zero, $v1
    ctx->pc = 0x182f10u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x182f14: 0x26b40002  addiu       $s4, $s5, 0x2
    ctx->pc = 0x182f14u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 21), 2));
    // 0x182f18: 0x1020021b  beqz        $at, . + 4 + (0x21B << 2)
    ctx->pc = 0x182F18u;
    {
        const bool branch_taken_0x182f18 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x182F1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x182F18u;
        // 0x182f1c: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x182f18) {
            ctx->pc = 0x183788u;
            goto label_183788;
        }
    }
    ctx->pc = 0x182F20u;
    // 0x182f20: 0x3c0241e0  lui         $v0, 0x41E0
    ctx->pc = 0x182f20u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16864 << 16));
    // 0x182f24: 0x27b200dc  addiu       $s2, $sp, 0xDC
    ctx->pc = 0x182f24u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 220));
    // 0x182f28: 0x4482a800  mtc1        $v0, $f21
    ctx->pc = 0x182f28u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[21], &bits, sizeof(bits)); }
    // 0x182f2c: 0x27b100d4  addiu       $s1, $sp, 0xD4
    ctx->pc = 0x182f2cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 212));
    // 0x182f30: 0x27b000e0  addiu       $s0, $sp, 0xE0
    ctx->pc = 0x182f30u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
    // 0x182f34: 0x27b600d8  addiu       $s6, $sp, 0xD8
    ctx->pc = 0x182f34u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 29), 216));
    // 0x182f38: 0x3c02bf80  lui         $v0, 0xBF80
    ctx->pc = 0x182f38u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49024 << 16));
    // 0x182f3c: 0x27b700e4  addiu       $s7, $sp, 0xE4
    ctx->pc = 0x182f3cu;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 29), 228));
    // 0x182f40: 0x4482a000  mtc1        $v0, $f20
    ctx->pc = 0x182f40u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x182f44: 0x27be00e8  addiu       $fp, $sp, 0xE8
    ctx->pc = 0x182f44u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 29), 232));
label_182f48:
    // 0x182f48: 0x86880004  lh          $t0, 0x4($s4)
    ctx->pc = 0x182f48u;
    SET_GPR_S32(ctx, 8, (int16_t)READ16(ADD32(GPR_U32(ctx, 20), 4)));
    // 0x182f4c: 0x27a200d4  addiu       $v0, $sp, 0xD4
    ctx->pc = 0x182f4cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 212));
    // 0x182f50: 0x86870006  lh          $a3, 0x6($s4)
    ctx->pc = 0x182f50u;
    SET_GPR_S32(ctx, 7, (int16_t)READ16(ADD32(GPR_U32(ctx, 20), 6)));
    // 0x182f54: 0x27ab00d8  addiu       $t3, $sp, 0xD8
    ctx->pc = 0x182f54u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 29), 216));
    // 0x182f58: 0x86890002  lh          $t1, 0x2($s4)
    ctx->pc = 0x182f58u;
    SET_GPR_S32(ctx, 9, (int16_t)READ16(ADD32(GPR_U32(ctx, 20), 2)));
    // 0x182f5c: 0x27a40160  addiu       $a0, $sp, 0x160
    ctx->pc = 0x182f5cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 352));
    // 0x182f60: 0x86860008  lh          $a2, 0x8($s4)
    ctx->pc = 0x182f60u;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 20), 8)));
    // 0x182f64: 0x27a50170  addiu       $a1, $sp, 0x170
    ctx->pc = 0x182f64u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 368));
    // 0x182f68: 0x8683000a  lh          $v1, 0xA($s4)
    ctx->pc = 0x182f68u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 20), 10)));
    // 0x182f6c: 0x868a0000  lh          $t2, 0x0($s4)
    ctx->pc = 0x182f6cu;
    SET_GPR_S32(ctx, 10, (int16_t)READ16(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x182f70: 0x44884800  mtc1        $t0, $f9
    ctx->pc = 0x182f70u;
    { uint32_t bits = GPR_U32(ctx, 8); std::memcpy(&ctx->f[9], &bits, sizeof(bits)); }
    // 0x182f74: 0x44874000  mtc1        $a3, $f8
    ctx->pc = 0x182f74u;
    { uint32_t bits = GPR_U32(ctx, 7); std::memcpy(&ctx->f[8], &bits, sizeof(bits)); }
    // 0x182f78: 0x44895000  mtc1        $t1, $f10
    ctx->pc = 0x182f78u;
    { uint32_t bits = GPR_U32(ctx, 9); std::memcpy(&ctx->f[10], &bits, sizeof(bits)); }
    // 0x182f7c: 0x86880010  lh          $t0, 0x10($s4)
    ctx->pc = 0x182f7cu;
    SET_GPR_S32(ctx, 8, (int16_t)READ16(ADD32(GPR_U32(ctx, 20), 16)));
    // 0x182f80: 0x44863800  mtc1        $a2, $f7
    ctx->pc = 0x182f80u;
    { uint32_t bits = GPR_U32(ctx, 6); std::memcpy(&ctx->f[7], &bits, sizeof(bits)); }
    // 0x182f84: 0x86870012  lh          $a3, 0x12($s4)
    ctx->pc = 0x182f84u;
    SET_GPR_S32(ctx, 7, (int16_t)READ16(ADD32(GPR_U32(ctx, 20), 18)));
    // 0x182f88: 0x44833000  mtc1        $v1, $f6
    ctx->pc = 0x182f88u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[6], &bits, sizeof(bits)); }
    // 0x182f8c: 0x8689000e  lh          $t1, 0xE($s4)
    ctx->pc = 0x182f8cu;
    SET_GPR_S32(ctx, 9, (int16_t)READ16(ADD32(GPR_U32(ctx, 20), 14)));
    // 0x182f90: 0x86860014  lh          $a2, 0x14($s4)
    ctx->pc = 0x182f90u;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 20), 20)));
    // 0x182f94: 0x448a5800  mtc1        $t2, $f11
    ctx->pc = 0x182f94u;
    { uint32_t bits = GPR_U32(ctx, 10); std::memcpy(&ctx->f[11], &bits, sizeof(bits)); }
    // 0x182f98: 0x86830016  lh          $v1, 0x16($s4)
    ctx->pc = 0x182f98u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 20), 22)));
    // 0x182f9c: 0x468052a0  cvt.s.w     $f10, $f10
    ctx->pc = 0x182f9cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[10], sizeof(tmp)); ctx->f[10] = FPU_CVT_S_W(tmp); }
    // 0x182fa0: 0x868a000c  lh          $t2, 0xC($s4)
    ctx->pc = 0x182fa0u;
    SET_GPR_S32(ctx, 10, (int16_t)READ16(ADD32(GPR_U32(ctx, 20), 12)));
    // 0x182fa4: 0x44881800  mtc1        $t0, $f3
    ctx->pc = 0x182fa4u;
    { uint32_t bits = GPR_U32(ctx, 8); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x182fa8: 0x44871000  mtc1        $a3, $f2
    ctx->pc = 0x182fa8u;
    { uint32_t bits = GPR_U32(ctx, 7); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x182fac: 0x44892000  mtc1        $t1, $f4
    ctx->pc = 0x182facu;
    { uint32_t bits = GPR_U32(ctx, 9); std::memcpy(&ctx->f[4], &bits, sizeof(bits)); }
    // 0x182fb0: 0x44860800  mtc1        $a2, $f1
    ctx->pc = 0x182fb0u;
    { uint32_t bits = GPR_U32(ctx, 6); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x182fb4: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x182fb4u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x182fb8: 0x468039e0  cvt.s.w     $f7, $f7
    ctx->pc = 0x182fb8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[7], sizeof(tmp)); ctx->f[7] = FPU_CVT_S_W(tmp); }
    // 0x182fbc: 0x468018e0  cvt.s.w     $f3, $f3
    ctx->pc = 0x182fbcu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[3], sizeof(tmp)); ctx->f[3] = FPU_CVT_S_W(tmp); }
    // 0x182fc0: 0x468010a0  cvt.s.w     $f2, $f2
    ctx->pc = 0x182fc0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x182fc4: 0x46804a60  cvt.s.w     $f9, $f9
    ctx->pc = 0x182fc4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[9], sizeof(tmp)); ctx->f[9] = FPU_CVT_S_W(tmp); }
    // 0x182fc8: 0x46804220  cvt.s.w     $f8, $f8
    ctx->pc = 0x182fc8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[8], sizeof(tmp)); ctx->f[8] = FPU_CVT_S_W(tmp); }
    // 0x182fcc: 0x468031a0  cvt.s.w     $f6, $f6
    ctx->pc = 0x182fccu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[6], sizeof(tmp)); ctx->f[6] = FPU_CVT_S_W(tmp); }
    // 0x182fd0: 0x46802120  cvt.s.w     $f4, $f4
    ctx->pc = 0x182fd0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[4], sizeof(tmp)); ctx->f[4] = FPU_CVT_S_W(tmp); }
    // 0x182fd4: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x182fd4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x182fd8: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x182fd8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x182fdc: 0x46805ae0  cvt.s.w     $f11, $f11
    ctx->pc = 0x182fdcu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[11], sizeof(tmp)); ctx->f[11] = FPU_CVT_S_W(tmp); }
    // 0x182fe0: 0x448a2800  mtc1        $t2, $f5
    ctx->pc = 0x182fe0u;
    { uint32_t bits = GPR_U32(ctx, 10); std::memcpy(&ctx->f[5], &bits, sizeof(bits)); }
    // 0x182fe4: 0xe44a0000  swc1        $f10, 0x0($v0)
    ctx->pc = 0x182fe4u;
    { float f = ctx->f[10]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 0), bits); }
    // 0x182fe8: 0xe7a200f4  swc1        $f2, 0xF4($sp)
    ctx->pc = 0x182fe8u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 244), bits); }
    // 0x182fec: 0x46802960  cvt.s.w     $f5, $f5
    ctx->pc = 0x182fecu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[5], sizeof(tmp)); ctx->f[5] = FPU_CVT_S_W(tmp); }
    // 0x182ff0: 0xe447000c  swc1        $f7, 0xC($v0)
    ctx->pc = 0x182ff0u;
    { float f = ctx->f[7]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 12), bits); }
    // 0x182ff4: 0xe5630018  swc1        $f3, 0x18($t3)
    ctx->pc = 0x182ff4u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 11), 24), bits); }
    // 0x182ff8: 0xc6030000  lwc1        $f3, 0x0($s0)
    ctx->pc = 0x182ff8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x182ffc: 0xc6220000  lwc1        $f2, 0x0($s1)
    ctx->pc = 0x182ffcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x183000: 0xe5690000  swc1        $f9, 0x0($t3)
    ctx->pc = 0x183000u;
    { float f = ctx->f[9]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 11), 0), bits); }
    // 0x183004: 0xe5600024  swc1        $f0, 0x24($t3)
    ctx->pc = 0x183004u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 11), 36), bits); }
    // 0x183008: 0xe7a800dc  swc1        $f8, 0xDC($sp)
    ctx->pc = 0x183008u;
    { float f = ctx->f[8]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 220), bits); }
    // 0x18300c: 0xe4440018  swc1        $f4, 0x18($v0)
    ctx->pc = 0x18300cu;
    { float f = ctx->f[4]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 24), bits); }
    // 0x183010: 0xe4410024  swc1        $f1, 0x24($v0)
    ctx->pc = 0x183010u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 36), bits); }
    // 0x183014: 0xe566000c  swc1        $f6, 0xC($t3)
    ctx->pc = 0x183014u;
    { float f = ctx->f[6]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 11), 12), bits); }
    // 0x183018: 0x27a20174  addiu       $v0, $sp, 0x174
    ctx->pc = 0x183018u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 372));
    // 0x18301c: 0xc6440000  lwc1        $f4, 0x0($s2)
    ctx->pc = 0x18301cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x183020: 0x46021881  sub.s       $f2, $f3, $f2
    ctx->pc = 0x183020u;
    ctx->f[2] = FPU_SUB_S(ctx->f[3], ctx->f[2]);
    // 0x183024: 0xe4420000  swc1        $f2, 0x0($v0)
    ctx->pc = 0x183024u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 0), bits); }
    // 0x183028: 0x460b2101  sub.s       $f4, $f4, $f11
    ctx->pc = 0x183028u;
    ctx->f[4] = FPU_SUB_S(ctx->f[4], ctx->f[11]);
    // 0x18302c: 0x27a20178  addiu       $v0, $sp, 0x178
    ctx->pc = 0x18302cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 376));
    // 0x183030: 0xc6e10000  lwc1        $f1, 0x0($s7)
    ctx->pc = 0x183030u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 23), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x183034: 0xc6c00000  lwc1        $f0, 0x0($s6)
    ctx->pc = 0x183034u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 22), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x183038: 0xe7ab00d0  swc1        $f11, 0xD0($sp)
    ctx->pc = 0x183038u;
    { float f = ctx->f[11]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 208), bits); }
    // 0x18303c: 0xe7a500e8  swc1        $f5, 0xE8($sp)
    ctx->pc = 0x18303cu;
    { float f = ctx->f[5]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 232), bits); }
    // 0x183040: 0xe7a40170  swc1        $f4, 0x170($sp)
    ctx->pc = 0x183040u;
    { float f = ctx->f[4]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 368), bits); }
    // 0x183044: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x183044u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x183048: 0xc070f60  jal         func_1C3D80
    ctx->pc = 0x183048u;
    SET_GPR_U32(ctx, 31, 0x183050u);
    ctx->pc = 0x18304Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x183048u;
    // 0x18304c: 0xe4400000  swc1        $f0, 0x0($v0) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 0), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C3D80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C3D80u, 0x183048u, 0x183050u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x183050u;
label_183050:
    // 0x183050: 0x27a20164  addiu       $v0, $sp, 0x164
    ctx->pc = 0x183050u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 356));
    // 0x183054: 0x86830006  lh          $v1, 0x6($s4)
    ctx->pc = 0x183054u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 20), 6)));
    // 0x183058: 0xc4470000  lwc1        $f7, 0x0($v0)
    ctx->pc = 0x183058u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[7] = f; }
    // 0x18305c: 0x27a40140  addiu       $a0, $sp, 0x140
    ctx->pc = 0x18305cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 320));
    // 0x183060: 0xc7a20160  lwc1        $f2, 0x160($sp)
    ctx->pc = 0x183060u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 352)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x183064: 0x27a50150  addiu       $a1, $sp, 0x150
    ctx->pc = 0x183064u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 336));
    // 0x183068: 0xc7c00000  lwc1        $f0, 0x0($fp)
    ctx->pc = 0x183068u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 30), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x18306c: 0x44803000  mtc1        $zero, $f6
    ctx->pc = 0x18306cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[6], &bits, sizeof(bits)); }
    // 0x183070: 0x27a20168  addiu       $v0, $sp, 0x168
    ctx->pc = 0x183070u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 360));
    // 0x183074: 0xc4430000  lwc1        $f3, 0x0($v0)
    ctx->pc = 0x183074u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x183078: 0x4602aa42  mul.s       $f9, $f21, $f2
    ctx->pc = 0x183078u;
    ctx->f[9] = FPU_MUL_S(ctx->f[21], ctx->f[2]);
    // 0x18307c: 0x27a200f4  addiu       $v0, $sp, 0xF4
    ctx->pc = 0x18307cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 244));
    // 0x183080: 0xc4410000  lwc1        $f1, 0x0($v0)
    ctx->pc = 0x183080u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x183084: 0x44831000  mtc1        $v1, $f2
    ctx->pc = 0x183084u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x183088: 0x4607aa02  mul.s       $f8, $f21, $f7
    ctx->pc = 0x183088u;
    ctx->f[8] = FPU_MUL_S(ctx->f[21], ctx->f[7]);
    // 0x18308c: 0x27a200f8  addiu       $v0, $sp, 0xF8
    ctx->pc = 0x18308cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 248));
    // 0x183090: 0x46000941  sub.s       $f5, $f1, $f0
    ctx->pc = 0x183090u;
    ctx->f[5] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x183094: 0xc4440000  lwc1        $f4, 0x0($v0)
    ctx->pc = 0x183094u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x183098: 0x4603a802  mul.s       $f0, $f21, $f3
    ctx->pc = 0x183098u;
    ctx->f[0] = FPU_MUL_S(ctx->f[21], ctx->f[3]);
    // 0x18309c: 0x46801060  cvt.s.w     $f1, $f2
    ctx->pc = 0x18309cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x1830a0: 0x27a200ec  addiu       $v0, $sp, 0xEC
    ctx->pc = 0x1830a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 236));
    // 0x1830a4: 0xc4430000  lwc1        $f3, 0x0($v0)
    ctx->pc = 0x1830a4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x1830a8: 0x46090840  add.s       $f1, $f1, $f9
    ctx->pc = 0x1830a8u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[9]);
    // 0x1830ac: 0x460009e4  .word       0x460009E4                   # cvt.w.s     $f7, $f1 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x1830acu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[1]); std::memcpy(&ctx->f[7], &tmp, sizeof(tmp)); }
    // 0x1830b0: 0x27a200fc  addiu       $v0, $sp, 0xFC
    ctx->pc = 0x1830b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 252));
    // 0x1830b4: 0xc4420000  lwc1        $f2, 0x0($v0)
    ctx->pc = 0x1830b4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1830b8: 0x460320c1  sub.s       $f3, $f4, $f3
    ctx->pc = 0x1830b8u;
    ctx->f[3] = FPU_SUB_S(ctx->f[4], ctx->f[3]);
    // 0x1830bc: 0x27a200f0  addiu       $v0, $sp, 0xF0
    ctx->pc = 0x1830bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
    // 0x1830c0: 0xc4410000  lwc1        $f1, 0x0($v0)
    ctx->pc = 0x1830c0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1830c4: 0x44023800  mfc1        $v0, $f7
    ctx->pc = 0x1830c4u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[7], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x1830c8: 0x46011041  sub.s       $f1, $f2, $f1
    ctx->pc = 0x1830c8u;
    ctx->f[1] = FPU_SUB_S(ctx->f[2], ctx->f[1]);
    // 0x1830cc: 0xa6820006  sh          $v0, 0x6($s4)
    ctx->pc = 0x1830ccu;
    WRITE16(ADD32(GPR_U32(ctx, 20), 6), (uint16_t)GPR_U32(ctx, 2));
    // 0x1830d0: 0x86820008  lh          $v0, 0x8($s4)
    ctx->pc = 0x1830d0u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 20), 8)));
    // 0x1830d4: 0x44821000  mtc1        $v0, $f2
    ctx->pc = 0x1830d4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x1830d8: 0x0  nop
    ctx->pc = 0x1830d8u;
    // NOP
    // 0x1830dc: 0x468010a0  cvt.s.w     $f2, $f2
    ctx->pc = 0x1830dcu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x1830e0: 0x46081080  add.s       $f2, $f2, $f8
    ctx->pc = 0x1830e0u;
    ctx->f[2] = FPU_ADD_S(ctx->f[2], ctx->f[8]);
    // 0x1830e4: 0x460010a4  .word       0x460010A4                   # cvt.w.s     $f2, $f2 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x1830e4u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[2]); std::memcpy(&ctx->f[2], &tmp, sizeof(tmp)); }
    // 0x1830e8: 0x44021000  mfc1        $v0, $f2
    ctx->pc = 0x1830e8u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[2], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x1830ec: 0x0  nop
    ctx->pc = 0x1830ecu;
    // NOP
    // 0x1830f0: 0xa6820008  sh          $v0, 0x8($s4)
    ctx->pc = 0x1830f0u;
    WRITE16(ADD32(GPR_U32(ctx, 20), 8), (uint16_t)GPR_U32(ctx, 2));
    // 0x1830f4: 0x8682000a  lh          $v0, 0xA($s4)
    ctx->pc = 0x1830f4u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 20), 10)));
    // 0x1830f8: 0x44821000  mtc1        $v0, $f2
    ctx->pc = 0x1830f8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x1830fc: 0x0  nop
    ctx->pc = 0x1830fcu;
    // NOP
    // 0x183100: 0x468010a0  cvt.s.w     $f2, $f2
    ctx->pc = 0x183100u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x183104: 0x46001080  add.s       $f2, $f2, $f0
    ctx->pc = 0x183104u;
    ctx->f[2] = FPU_ADD_S(ctx->f[2], ctx->f[0]);
    // 0x183108: 0x460010a4  .word       0x460010A4                   # cvt.w.s     $f2, $f2 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x183108u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[2]); std::memcpy(&ctx->f[2], &tmp, sizeof(tmp)); }
    // 0x18310c: 0x44021000  mfc1        $v0, $f2
    ctx->pc = 0x18310cu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[2], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x183110: 0x0  nop
    ctx->pc = 0x183110u;
    // NOP
    // 0x183114: 0xa682000a  sh          $v0, 0xA($s4)
    ctx->pc = 0x183114u;
    WRITE16(ADD32(GPR_U32(ctx, 20), 10), (uint16_t)GPR_U32(ctx, 2));
    // 0x183118: 0x86820000  lh          $v0, 0x0($s4)
    ctx->pc = 0x183118u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x18311c: 0x44821000  mtc1        $v0, $f2
    ctx->pc = 0x18311cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x183120: 0x0  nop
    ctx->pc = 0x183120u;
    // NOP
    // 0x183124: 0x468010a0  cvt.s.w     $f2, $f2
    ctx->pc = 0x183124u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x183128: 0x46023018  adda.s      $f6, $f2
    ctx->pc = 0x183128u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[6], ctx->f[2]));
    // 0x18312c: 0x4609a09c  madd.s      $f2, $f20, $f9
    ctx->pc = 0x18312cu;
    ctx->f[2] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[20], ctx->f[9]));
    // 0x183130: 0x460010a4  .word       0x460010A4                   # cvt.w.s     $f2, $f2 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x183130u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[2]); std::memcpy(&ctx->f[2], &tmp, sizeof(tmp)); }
    // 0x183134: 0x44021000  mfc1        $v0, $f2
    ctx->pc = 0x183134u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[2], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x183138: 0x0  nop
    ctx->pc = 0x183138u;
    // NOP
    // 0x18313c: 0xa6820000  sh          $v0, 0x0($s4)
    ctx->pc = 0x18313cu;
    WRITE16(ADD32(GPR_U32(ctx, 20), 0), (uint16_t)GPR_U32(ctx, 2));
    // 0x183140: 0x86820002  lh          $v0, 0x2($s4)
    ctx->pc = 0x183140u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 20), 2)));
    // 0x183144: 0x44821000  mtc1        $v0, $f2
    ctx->pc = 0x183144u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x183148: 0x0  nop
    ctx->pc = 0x183148u;
    // NOP
    // 0x18314c: 0x468010a0  cvt.s.w     $f2, $f2
    ctx->pc = 0x18314cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x183150: 0x46023018  adda.s      $f6, $f2
    ctx->pc = 0x183150u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[6], ctx->f[2]));
    // 0x183154: 0x4608a09c  madd.s      $f2, $f20, $f8
    ctx->pc = 0x183154u;
    ctx->f[2] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[20], ctx->f[8]));
    // 0x183158: 0x460010a4  .word       0x460010A4                   # cvt.w.s     $f2, $f2 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x183158u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[2]); std::memcpy(&ctx->f[2], &tmp, sizeof(tmp)); }
    // 0x18315c: 0x44021000  mfc1        $v0, $f2
    ctx->pc = 0x18315cu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[2], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x183160: 0x0  nop
    ctx->pc = 0x183160u;
    // NOP
    // 0x183164: 0xa6820002  sh          $v0, 0x2($s4)
    ctx->pc = 0x183164u;
    WRITE16(ADD32(GPR_U32(ctx, 20), 2), (uint16_t)GPR_U32(ctx, 2));
    // 0x183168: 0x86820004  lh          $v0, 0x4($s4)
    ctx->pc = 0x183168u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 20), 4)));
    // 0x18316c: 0x44821000  mtc1        $v0, $f2
    ctx->pc = 0x18316cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x183170: 0x0  nop
    ctx->pc = 0x183170u;
    // NOP
    // 0x183174: 0x468010a0  cvt.s.w     $f2, $f2
    ctx->pc = 0x183174u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x183178: 0x46023018  adda.s      $f6, $f2
    ctx->pc = 0x183178u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[6], ctx->f[2]));
    // 0x18317c: 0x4600a01c  madd.s      $f0, $f20, $f0
    ctx->pc = 0x18317cu;
    ctx->f[0] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[20], ctx->f[0]));
    // 0x183180: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x183180u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x183184: 0x44020000  mfc1        $v0, $f0
    ctx->pc = 0x183184u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x183188: 0x0  nop
    ctx->pc = 0x183188u;
    // NOP
    // 0x18318c: 0xa6820004  sh          $v0, 0x4($s4)
    ctx->pc = 0x18318cu;
    WRITE16(ADD32(GPR_U32(ctx, 20), 4), (uint16_t)GPR_U32(ctx, 2));
    // 0x183190: 0x27a20154  addiu       $v0, $sp, 0x154
    ctx->pc = 0x183190u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 340));
    // 0x183194: 0xe4430000  swc1        $f3, 0x0($v0)
    ctx->pc = 0x183194u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 0), bits); }
    // 0x183198: 0x27a20158  addiu       $v0, $sp, 0x158
    ctx->pc = 0x183198u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 344));
    // 0x18319c: 0xe7a50150  swc1        $f5, 0x150($sp)
    ctx->pc = 0x18319cu;
    { float f = ctx->f[5]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 336), bits); }
    // 0x1831a0: 0xc070f60  jal         func_1C3D80
    ctx->pc = 0x1831A0u;
    SET_GPR_U32(ctx, 31, 0x1831A8u);
    ctx->pc = 0x1831A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1831A0u;
    // 0x1831a4: 0xe4410000  swc1        $f1, 0x0($v0) (Delay Slot)
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 0), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C3D80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C3D80u, 0x1831A0u, 0x1831A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1831A8u;
label_1831a8:
    // 0x1831a8: 0x27a20144  addiu       $v0, $sp, 0x144
    ctx->pc = 0x1831a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 324));
    // 0x1831ac: 0x86830012  lh          $v1, 0x12($s4)
    ctx->pc = 0x1831acu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 20), 18)));
    // 0x1831b0: 0xc4470000  lwc1        $f7, 0x0($v0)
    ctx->pc = 0x1831b0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[7] = f; }
    // 0x1831b4: 0x27a40120  addiu       $a0, $sp, 0x120
    ctx->pc = 0x1831b4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 288));
    // 0x1831b8: 0xc7a50140  lwc1        $f5, 0x140($sp)
    ctx->pc = 0x1831b8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 320)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
    // 0x1831bc: 0x27a50130  addiu       $a1, $sp, 0x130
    ctx->pc = 0x1831bcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 304));
    // 0x1831c0: 0xc7a200d0  lwc1        $f2, 0xD0($sp)
    ctx->pc = 0x1831c0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 208)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1831c4: 0xc7c30000  lwc1        $f3, 0x0($fp)
    ctx->pc = 0x1831c4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 30), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x1831c8: 0xc6200000  lwc1        $f0, 0x0($s1)
    ctx->pc = 0x1831c8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1831cc: 0x44802000  mtc1        $zero, $f4
    ctx->pc = 0x1831ccu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[4], &bits, sizeof(bits)); }
    // 0x1831d0: 0x27a20148  addiu       $v0, $sp, 0x148
    ctx->pc = 0x1831d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 328));
    // 0x1831d4: 0xc4460000  lwc1        $f6, 0x0($v0)
    ctx->pc = 0x1831d4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[6] = f; }
    // 0x1831d8: 0x4605aa02  mul.s       $f8, $f21, $f5
    ctx->pc = 0x1831d8u;
    ctx->f[8] = FPU_MUL_S(ctx->f[21], ctx->f[5]);
    // 0x1831dc: 0x27a200ec  addiu       $v0, $sp, 0xEC
    ctx->pc = 0x1831dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 236));
    // 0x1831e0: 0xc4410000  lwc1        $f1, 0x0($v0)
    ctx->pc = 0x1831e0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1831e4: 0x460218c1  sub.s       $f3, $f3, $f2
    ctx->pc = 0x1831e4u;
    ctx->f[3] = FPU_SUB_S(ctx->f[3], ctx->f[2]);
    // 0x1831e8: 0x44832800  mtc1        $v1, $f5
    ctx->pc = 0x1831e8u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[5], &bits, sizeof(bits)); }
    // 0x1831ec: 0x46000881  sub.s       $f2, $f1, $f0
    ctx->pc = 0x1831ecu;
    ctx->f[2] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x1831f0: 0x27a200f0  addiu       $v0, $sp, 0xF0
    ctx->pc = 0x1831f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
    // 0x1831f4: 0x46802820  cvt.s.w     $f0, $f5
    ctx->pc = 0x1831f4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[5], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1831f8: 0x46080000  add.s       $f0, $f0, $f8
    ctx->pc = 0x1831f8u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[8]);
    // 0x1831fc: 0x46000164  .word       0x46000164                   # cvt.w.s     $f5, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x1831fcu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[5], &tmp, sizeof(tmp)); }
    // 0x183200: 0xc4410000  lwc1        $f1, 0x0($v0)
    ctx->pc = 0x183200u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x183204: 0xc6c00000  lwc1        $f0, 0x0($s6)
    ctx->pc = 0x183204u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 22), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x183208: 0x4607a9c2  mul.s       $f7, $f21, $f7
    ctx->pc = 0x183208u;
    ctx->f[7] = FPU_MUL_S(ctx->f[21], ctx->f[7]);
    // 0x18320c: 0x44022800  mfc1        $v0, $f5
    ctx->pc = 0x18320cu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[5], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x183210: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x183210u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x183214: 0xa6820012  sh          $v0, 0x12($s4)
    ctx->pc = 0x183214u;
    WRITE16(ADD32(GPR_U32(ctx, 20), 18), (uint16_t)GPR_U32(ctx, 2));
    // 0x183218: 0x86820014  lh          $v0, 0x14($s4)
    ctx->pc = 0x183218u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 20), 20)));
    // 0x18321c: 0x4606a982  mul.s       $f6, $f21, $f6
    ctx->pc = 0x18321cu;
    ctx->f[6] = FPU_MUL_S(ctx->f[21], ctx->f[6]);
    // 0x183220: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x183220u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x183224: 0x0  nop
    ctx->pc = 0x183224u;
    // NOP
    // 0x183228: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x183228u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x18322c: 0x46070840  add.s       $f1, $f1, $f7
    ctx->pc = 0x18322cu;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[7]);
    // 0x183230: 0x46000864  .word       0x46000864                   # cvt.w.s     $f1, $f1 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x183230u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[1]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x183234: 0x44020800  mfc1        $v0, $f1
    ctx->pc = 0x183234u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x183238: 0x0  nop
    ctx->pc = 0x183238u;
    // NOP
    // 0x18323c: 0xa6820014  sh          $v0, 0x14($s4)
    ctx->pc = 0x18323cu;
    WRITE16(ADD32(GPR_U32(ctx, 20), 20), (uint16_t)GPR_U32(ctx, 2));
    // 0x183240: 0x86820016  lh          $v0, 0x16($s4)
    ctx->pc = 0x183240u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 20), 22)));
    // 0x183244: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x183244u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x183248: 0x0  nop
    ctx->pc = 0x183248u;
    // NOP
    // 0x18324c: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x18324cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x183250: 0x46060840  add.s       $f1, $f1, $f6
    ctx->pc = 0x183250u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[6]);
    // 0x183254: 0x46000864  .word       0x46000864                   # cvt.w.s     $f1, $f1 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x183254u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[1]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x183258: 0x44020800  mfc1        $v0, $f1
    ctx->pc = 0x183258u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x18325c: 0x0  nop
    ctx->pc = 0x18325cu;
    // NOP
    // 0x183260: 0xa6820016  sh          $v0, 0x16($s4)
    ctx->pc = 0x183260u;
    WRITE16(ADD32(GPR_U32(ctx, 20), 22), (uint16_t)GPR_U32(ctx, 2));
    // 0x183264: 0x8682000c  lh          $v0, 0xC($s4)
    ctx->pc = 0x183264u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 20), 12)));
    // 0x183268: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x183268u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x18326c: 0x0  nop
    ctx->pc = 0x18326cu;
    // NOP
    // 0x183270: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x183270u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x183274: 0x46012018  adda.s      $f4, $f1
    ctx->pc = 0x183274u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[4], ctx->f[1]));
    // 0x183278: 0x4608a05c  madd.s      $f1, $f20, $f8
    ctx->pc = 0x183278u;
    ctx->f[1] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[20], ctx->f[8]));
    // 0x18327c: 0x46000864  .word       0x46000864                   # cvt.w.s     $f1, $f1 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x18327cu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[1]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x183280: 0x44020800  mfc1        $v0, $f1
    ctx->pc = 0x183280u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x183284: 0x0  nop
    ctx->pc = 0x183284u;
    // NOP
    // 0x183288: 0xa682000c  sh          $v0, 0xC($s4)
    ctx->pc = 0x183288u;
    WRITE16(ADD32(GPR_U32(ctx, 20), 12), (uint16_t)GPR_U32(ctx, 2));
    // 0x18328c: 0x8682000e  lh          $v0, 0xE($s4)
    ctx->pc = 0x18328cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 20), 14)));
    // 0x183290: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x183290u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x183294: 0x0  nop
    ctx->pc = 0x183294u;
    // NOP
    // 0x183298: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x183298u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x18329c: 0x46012018  adda.s      $f4, $f1
    ctx->pc = 0x18329cu;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[4], ctx->f[1]));
    // 0x1832a0: 0x4607a05c  madd.s      $f1, $f20, $f7
    ctx->pc = 0x1832a0u;
    ctx->f[1] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[20], ctx->f[7]));
    // 0x1832a4: 0x46000864  .word       0x46000864                   # cvt.w.s     $f1, $f1 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x1832a4u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[1]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x1832a8: 0x44020800  mfc1        $v0, $f1
    ctx->pc = 0x1832a8u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x1832ac: 0x0  nop
    ctx->pc = 0x1832acu;
    // NOP
    // 0x1832b0: 0xa682000e  sh          $v0, 0xE($s4)
    ctx->pc = 0x1832b0u;
    WRITE16(ADD32(GPR_U32(ctx, 20), 14), (uint16_t)GPR_U32(ctx, 2));
    // 0x1832b4: 0x86820010  lh          $v0, 0x10($s4)
    ctx->pc = 0x1832b4u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 20), 16)));
    // 0x1832b8: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1832b8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1832bc: 0x0  nop
    ctx->pc = 0x1832bcu;
    // NOP
    // 0x1832c0: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x1832c0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x1832c4: 0x46012018  adda.s      $f4, $f1
    ctx->pc = 0x1832c4u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[4], ctx->f[1]));
    // 0x1832c8: 0x4606a05c  madd.s      $f1, $f20, $f6
    ctx->pc = 0x1832c8u;
    ctx->f[1] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[20], ctx->f[6]));
    // 0x1832cc: 0x46000864  .word       0x46000864                   # cvt.w.s     $f1, $f1 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x1832ccu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[1]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x1832d0: 0x44020800  mfc1        $v0, $f1
    ctx->pc = 0x1832d0u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x1832d4: 0x0  nop
    ctx->pc = 0x1832d4u;
    // NOP
    // 0x1832d8: 0xa6820010  sh          $v0, 0x10($s4)
    ctx->pc = 0x1832d8u;
    WRITE16(ADD32(GPR_U32(ctx, 20), 16), (uint16_t)GPR_U32(ctx, 2));
    // 0x1832dc: 0x27a20134  addiu       $v0, $sp, 0x134
    ctx->pc = 0x1832dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 308));
    // 0x1832e0: 0xe4420000  swc1        $f2, 0x0($v0)
    ctx->pc = 0x1832e0u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 0), bits); }
    // 0x1832e4: 0x27a20138  addiu       $v0, $sp, 0x138
    ctx->pc = 0x1832e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 312));
    // 0x1832e8: 0xe7a30130  swc1        $f3, 0x130($sp)
    ctx->pc = 0x1832e8u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 304), bits); }
    // 0x1832ec: 0xc070f60  jal         func_1C3D80
    ctx->pc = 0x1832ECu;
    SET_GPR_U32(ctx, 31, 0x1832F4u);
    ctx->pc = 0x1832F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1832ECu;
    // 0x1832f0: 0xe4400000  swc1        $f0, 0x0($v0) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 0), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C3D80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C3D80u, 0x1832ECu, 0x1832F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1832F4u;
label_1832f4:
    // 0x1832f4: 0x27a20124  addiu       $v0, $sp, 0x124
    ctx->pc = 0x1832f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 292));
    // 0x1832f8: 0x8683000c  lh          $v1, 0xC($s4)
    ctx->pc = 0x1832f8u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 20), 12)));
    // 0x1832fc: 0xc4470000  lwc1        $f7, 0x0($v0)
    ctx->pc = 0x1832fcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[7] = f; }
    // 0x183300: 0x27a40100  addiu       $a0, $sp, 0x100
    ctx->pc = 0x183300u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
    // 0x183304: 0xc7a20120  lwc1        $f2, 0x120($sp)
    ctx->pc = 0x183304u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 288)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x183308: 0x27a50110  addiu       $a1, $sp, 0x110
    ctx->pc = 0x183308u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 272));
    // 0x18330c: 0xc6400000  lwc1        $f0, 0x0($s2)
    ctx->pc = 0x18330cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x183310: 0x44803000  mtc1        $zero, $f6
    ctx->pc = 0x183310u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[6], &bits, sizeof(bits)); }
    // 0x183314: 0x27a20128  addiu       $v0, $sp, 0x128
    ctx->pc = 0x183314u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 296));
    // 0x183318: 0xc4430000  lwc1        $f3, 0x0($v0)
    ctx->pc = 0x183318u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x18331c: 0x4602aa42  mul.s       $f9, $f21, $f2
    ctx->pc = 0x18331cu;
    ctx->f[9] = FPU_MUL_S(ctx->f[21], ctx->f[2]);
    // 0x183320: 0x27a200f4  addiu       $v0, $sp, 0xF4
    ctx->pc = 0x183320u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 244));
    // 0x183324: 0xc4410000  lwc1        $f1, 0x0($v0)
    ctx->pc = 0x183324u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x183328: 0x44831000  mtc1        $v1, $f2
    ctx->pc = 0x183328u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x18332c: 0x4607aa02  mul.s       $f8, $f21, $f7
    ctx->pc = 0x18332cu;
    ctx->f[8] = FPU_MUL_S(ctx->f[21], ctx->f[7]);
    // 0x183330: 0x27a200f8  addiu       $v0, $sp, 0xF8
    ctx->pc = 0x183330u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 248));
    // 0x183334: 0x46000941  sub.s       $f5, $f1, $f0
    ctx->pc = 0x183334u;
    ctx->f[5] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x183338: 0x46801060  cvt.s.w     $f1, $f2
    ctx->pc = 0x183338u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x18333c: 0xc4440000  lwc1        $f4, 0x0($v0)
    ctx->pc = 0x18333cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x183340: 0x46090840  add.s       $f1, $f1, $f9
    ctx->pc = 0x183340u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[9]);
    // 0x183344: 0x460009e4  .word       0x460009E4                   # cvt.w.s     $f7, $f1 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x183344u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[1]); std::memcpy(&ctx->f[7], &tmp, sizeof(tmp)); }
    // 0x183348: 0x27a200fc  addiu       $v0, $sp, 0xFC
    ctx->pc = 0x183348u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 252));
    // 0x18334c: 0xc4420000  lwc1        $f2, 0x0($v0)
    ctx->pc = 0x18334cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x183350: 0xc6e10000  lwc1        $f1, 0x0($s7)
    ctx->pc = 0x183350u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 23), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x183354: 0x4603a802  mul.s       $f0, $f21, $f3
    ctx->pc = 0x183354u;
    ctx->f[0] = FPU_MUL_S(ctx->f[21], ctx->f[3]);
    // 0x183358: 0x44023800  mfc1        $v0, $f7
    ctx->pc = 0x183358u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[7], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x18335c: 0x46011041  sub.s       $f1, $f2, $f1
    ctx->pc = 0x18335cu;
    ctx->f[1] = FPU_SUB_S(ctx->f[2], ctx->f[1]);
    // 0x183360: 0xa682000c  sh          $v0, 0xC($s4)
    ctx->pc = 0x183360u;
    WRITE16(ADD32(GPR_U32(ctx, 20), 12), (uint16_t)GPR_U32(ctx, 2));
    // 0x183364: 0x8682000e  lh          $v0, 0xE($s4)
    ctx->pc = 0x183364u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 20), 14)));
    // 0x183368: 0xc6030000  lwc1        $f3, 0x0($s0)
    ctx->pc = 0x183368u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x18336c: 0x44821000  mtc1        $v0, $f2
    ctx->pc = 0x18336cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x183370: 0x0  nop
    ctx->pc = 0x183370u;
    // NOP
    // 0x183374: 0x468010a0  cvt.s.w     $f2, $f2
    ctx->pc = 0x183374u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x183378: 0x46081080  add.s       $f2, $f2, $f8
    ctx->pc = 0x183378u;
    ctx->f[2] = FPU_ADD_S(ctx->f[2], ctx->f[8]);
    // 0x18337c: 0x460010a4  .word       0x460010A4                   # cvt.w.s     $f2, $f2 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x18337cu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[2]); std::memcpy(&ctx->f[2], &tmp, sizeof(tmp)); }
    // 0x183380: 0x44021000  mfc1        $v0, $f2
    ctx->pc = 0x183380u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[2], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x183384: 0x460320c1  sub.s       $f3, $f4, $f3
    ctx->pc = 0x183384u;
    ctx->f[3] = FPU_SUB_S(ctx->f[4], ctx->f[3]);
    // 0x183388: 0xa682000e  sh          $v0, 0xE($s4)
    ctx->pc = 0x183388u;
    WRITE16(ADD32(GPR_U32(ctx, 20), 14), (uint16_t)GPR_U32(ctx, 2));
    // 0x18338c: 0x86820010  lh          $v0, 0x10($s4)
    ctx->pc = 0x18338cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 20), 16)));
    // 0x183390: 0x44821000  mtc1        $v0, $f2
    ctx->pc = 0x183390u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x183394: 0x0  nop
    ctx->pc = 0x183394u;
    // NOP
    // 0x183398: 0x468010a0  cvt.s.w     $f2, $f2
    ctx->pc = 0x183398u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x18339c: 0x46001080  add.s       $f2, $f2, $f0
    ctx->pc = 0x18339cu;
    ctx->f[2] = FPU_ADD_S(ctx->f[2], ctx->f[0]);
    // 0x1833a0: 0x460010a4  .word       0x460010A4                   # cvt.w.s     $f2, $f2 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x1833a0u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[2]); std::memcpy(&ctx->f[2], &tmp, sizeof(tmp)); }
    // 0x1833a4: 0x44021000  mfc1        $v0, $f2
    ctx->pc = 0x1833a4u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[2], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x1833a8: 0x0  nop
    ctx->pc = 0x1833a8u;
    // NOP
    // 0x1833ac: 0xa6820010  sh          $v0, 0x10($s4)
    ctx->pc = 0x1833acu;
    WRITE16(ADD32(GPR_U32(ctx, 20), 16), (uint16_t)GPR_U32(ctx, 2));
    // 0x1833b0: 0x86820000  lh          $v0, 0x0($s4)
    ctx->pc = 0x1833b0u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x1833b4: 0x44821000  mtc1        $v0, $f2
    ctx->pc = 0x1833b4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x1833b8: 0x0  nop
    ctx->pc = 0x1833b8u;
    // NOP
    // 0x1833bc: 0x468010a0  cvt.s.w     $f2, $f2
    ctx->pc = 0x1833bcu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x1833c0: 0x46023018  adda.s      $f6, $f2
    ctx->pc = 0x1833c0u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[6], ctx->f[2]));
    // 0x1833c4: 0x4609a09c  madd.s      $f2, $f20, $f9
    ctx->pc = 0x1833c4u;
    ctx->f[2] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[20], ctx->f[9]));
    // 0x1833c8: 0x460010a4  .word       0x460010A4                   # cvt.w.s     $f2, $f2 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x1833c8u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[2]); std::memcpy(&ctx->f[2], &tmp, sizeof(tmp)); }
    // 0x1833cc: 0x44021000  mfc1        $v0, $f2
    ctx->pc = 0x1833ccu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[2], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x1833d0: 0x0  nop
    ctx->pc = 0x1833d0u;
    // NOP
    // 0x1833d4: 0xa6820000  sh          $v0, 0x0($s4)
    ctx->pc = 0x1833d4u;
    WRITE16(ADD32(GPR_U32(ctx, 20), 0), (uint16_t)GPR_U32(ctx, 2));
    // 0x1833d8: 0x86820002  lh          $v0, 0x2($s4)
    ctx->pc = 0x1833d8u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 20), 2)));
    // 0x1833dc: 0x44821000  mtc1        $v0, $f2
    ctx->pc = 0x1833dcu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x1833e0: 0x0  nop
    ctx->pc = 0x1833e0u;
    // NOP
    // 0x1833e4: 0x468010a0  cvt.s.w     $f2, $f2
    ctx->pc = 0x1833e4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x1833e8: 0x46023018  adda.s      $f6, $f2
    ctx->pc = 0x1833e8u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[6], ctx->f[2]));
    // 0x1833ec: 0x4608a09c  madd.s      $f2, $f20, $f8
    ctx->pc = 0x1833ecu;
    ctx->f[2] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[20], ctx->f[8]));
    // 0x1833f0: 0x460010a4  .word       0x460010A4                   # cvt.w.s     $f2, $f2 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x1833f0u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[2]); std::memcpy(&ctx->f[2], &tmp, sizeof(tmp)); }
    // 0x1833f4: 0x44021000  mfc1        $v0, $f2
    ctx->pc = 0x1833f4u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[2], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x1833f8: 0x0  nop
    ctx->pc = 0x1833f8u;
    // NOP
    // 0x1833fc: 0xa6820002  sh          $v0, 0x2($s4)
    ctx->pc = 0x1833fcu;
    WRITE16(ADD32(GPR_U32(ctx, 20), 2), (uint16_t)GPR_U32(ctx, 2));
    // 0x183400: 0x86820004  lh          $v0, 0x4($s4)
    ctx->pc = 0x183400u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 20), 4)));
    // 0x183404: 0x44821000  mtc1        $v0, $f2
    ctx->pc = 0x183404u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x183408: 0x0  nop
    ctx->pc = 0x183408u;
    // NOP
    // 0x18340c: 0x468010a0  cvt.s.w     $f2, $f2
    ctx->pc = 0x18340cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x183410: 0x46023018  adda.s      $f6, $f2
    ctx->pc = 0x183410u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[6], ctx->f[2]));
    // 0x183414: 0x4600a01c  madd.s      $f0, $f20, $f0
    ctx->pc = 0x183414u;
    ctx->f[0] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[20], ctx->f[0]));
    // 0x183418: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x183418u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x18341c: 0x44020000  mfc1        $v0, $f0
    ctx->pc = 0x18341cu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x183420: 0x0  nop
    ctx->pc = 0x183420u;
    // NOP
    // 0x183424: 0xa6820004  sh          $v0, 0x4($s4)
    ctx->pc = 0x183424u;
    WRITE16(ADD32(GPR_U32(ctx, 20), 4), (uint16_t)GPR_U32(ctx, 2));
    // 0x183428: 0x27a20114  addiu       $v0, $sp, 0x114
    ctx->pc = 0x183428u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 276));
    // 0x18342c: 0xe4430000  swc1        $f3, 0x0($v0)
    ctx->pc = 0x18342cu;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 0), bits); }
    // 0x183430: 0x27a20118  addiu       $v0, $sp, 0x118
    ctx->pc = 0x183430u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 280));
    // 0x183434: 0xe7a50110  swc1        $f5, 0x110($sp)
    ctx->pc = 0x183434u;
    { float f = ctx->f[5]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 272), bits); }
    // 0x183438: 0xc070f60  jal         func_1C3D80
    ctx->pc = 0x183438u;
    SET_GPR_U32(ctx, 31, 0x183440u);
    ctx->pc = 0x18343Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x183438u;
    // 0x18343c: 0xe4410000  swc1        $f1, 0x0($v0) (Delay Slot)
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 0), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C3D80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C3D80u, 0x183438u, 0x183440u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x183440u;
label_183440:
    // 0x183440: 0xc7a00100  lwc1        $f0, 0x100($sp)
    ctx->pc = 0x183440u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 256)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x183444: 0x27a30104  addiu       $v1, $sp, 0x104
    ctx->pc = 0x183444u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 260));
    // 0x183448: 0xc4620000  lwc1        $f2, 0x0($v1)
    ctx->pc = 0x183448u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x18344c: 0x86860012  lh          $a2, 0x12($s4)
    ctx->pc = 0x18344cu;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 20), 18)));
    // 0x183450: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x183450u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x183454: 0x27a500c0  addiu       $a1, $sp, 0xC0
    ctx->pc = 0x183454u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
    // 0x183458: 0x4600a8c2  mul.s       $f3, $f21, $f0
    ctx->pc = 0x183458u;
    ctx->f[3] = FPU_MUL_S(ctx->f[21], ctx->f[0]);
    // 0x18345c: 0x27a30108  addiu       $v1, $sp, 0x108
    ctx->pc = 0x18345cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 264));
    // 0x183460: 0x44860000  mtc1        $a2, $f0
    ctx->pc = 0x183460u;
    { uint32_t bits = GPR_U32(ctx, 6); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x183464: 0xc4610000  lwc1        $f1, 0x0($v1)
    ctx->pc = 0x183464u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x183468: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x183468u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x18346c: 0x27a300bc  addiu       $v1, $sp, 0xBC
    ctx->pc = 0x18346cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 188));
    // 0x183470: 0x4602a942  mul.s       $f5, $f21, $f2
    ctx->pc = 0x183470u;
    ctx->f[5] = FPU_MUL_S(ctx->f[21], ctx->f[2]);
    // 0x183474: 0xac640000  sw          $a0, 0x0($v1)
    ctx->pc = 0x183474u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 4));
    // 0x183478: 0x27a30194  addiu       $v1, $sp, 0x194
    ctx->pc = 0x183478u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 404));
    // 0x18347c: 0x27a400b0  addiu       $a0, $sp, 0xB0
    ctx->pc = 0x18347cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
    // 0x183480: 0x4601a902  mul.s       $f4, $f21, $f1
    ctx->pc = 0x183480u;
    ctx->f[4] = FPU_MUL_S(ctx->f[21], ctx->f[1]);
    // 0x183484: 0x46030000  add.s       $f0, $f0, $f3
    ctx->pc = 0x183484u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[3]);
    // 0x183488: 0xe4650000  swc1        $f5, 0x0($v1)
    ctx->pc = 0x183488u;
    { float f = ctx->f[5]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 0), bits); }
    // 0x18348c: 0x27a30198  addiu       $v1, $sp, 0x198
    ctx->pc = 0x18348cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 408));
    // 0x183490: 0xe4640000  swc1        $f4, 0x0($v1)
    ctx->pc = 0x183490u;
    { float f = ctx->f[4]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 0), bits); }
    // 0x183494: 0x4605a082  mul.s       $f2, $f20, $f5
    ctx->pc = 0x183494u;
    ctx->f[2] = FPU_MUL_S(ctx->f[20], ctx->f[5]);
    // 0x183498: 0x27a30184  addiu       $v1, $sp, 0x184
    ctx->pc = 0x183498u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 388));
    // 0x18349c: 0xe4620000  swc1        $f2, 0x0($v1)
    ctx->pc = 0x18349cu;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 0), bits); }
    // 0x1834a0: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x1834a0u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x1834a4: 0x27a30188  addiu       $v1, $sp, 0x188
    ctx->pc = 0x1834a4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 392));
    // 0x1834a8: 0x4604a042  mul.s       $f1, $f20, $f4
    ctx->pc = 0x1834a8u;
    ctx->f[1] = FPU_MUL_S(ctx->f[20], ctx->f[4]);
    // 0x1834ac: 0xe4610000  swc1        $f1, 0x0($v1)
    ctx->pc = 0x1834acu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 0), bits); }
    // 0x1834b0: 0x44030000  mfc1        $v1, $f0
    ctx->pc = 0x1834b0u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
    // 0x1834b4: 0xe7a30190  swc1        $f3, 0x190($sp)
    ctx->pc = 0x1834b4u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 400), bits); }
    // 0x1834b8: 0xa6830012  sh          $v1, 0x12($s4)
    ctx->pc = 0x1834b8u;
    WRITE16(ADD32(GPR_U32(ctx, 20), 18), (uint16_t)GPR_U32(ctx, 3));
    // 0x1834bc: 0x4603a0c2  mul.s       $f3, $f20, $f3
    ctx->pc = 0x1834bcu;
    ctx->f[3] = FPU_MUL_S(ctx->f[20], ctx->f[3]);
    // 0x1834c0: 0x86830014  lh          $v1, 0x14($s4)
    ctx->pc = 0x1834c0u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 20), 20)));
    // 0x1834c4: 0xe7a30180  swc1        $f3, 0x180($sp)
    ctx->pc = 0x1834c4u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 384), bits); }
    // 0x1834c8: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x1834c8u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1834cc: 0x0  nop
    ctx->pc = 0x1834ccu;
    // NOP
    // 0x1834d0: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1834d0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1834d4: 0x46050000  add.s       $f0, $f0, $f5
    ctx->pc = 0x1834d4u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[5]);
    // 0x1834d8: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x1834d8u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x1834dc: 0x44030000  mfc1        $v1, $f0
    ctx->pc = 0x1834dcu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
    // 0x1834e0: 0x0  nop
    ctx->pc = 0x1834e0u;
    // NOP
    // 0x1834e4: 0xa6830014  sh          $v1, 0x14($s4)
    ctx->pc = 0x1834e4u;
    WRITE16(ADD32(GPR_U32(ctx, 20), 20), (uint16_t)GPR_U32(ctx, 3));
    // 0x1834e8: 0x86830016  lh          $v1, 0x16($s4)
    ctx->pc = 0x1834e8u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 20), 22)));
    // 0x1834ec: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x1834ecu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1834f0: 0x0  nop
    ctx->pc = 0x1834f0u;
    // NOP
    // 0x1834f4: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1834f4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1834f8: 0x46040000  add.s       $f0, $f0, $f4
    ctx->pc = 0x1834f8u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[4]);
    // 0x1834fc: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x1834fcu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x183500: 0x44030000  mfc1        $v1, $f0
    ctx->pc = 0x183500u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
    // 0x183504: 0x0  nop
    ctx->pc = 0x183504u;
    // NOP
    // 0x183508: 0xa6830016  sh          $v1, 0x16($s4)
    ctx->pc = 0x183508u;
    WRITE16(ADD32(GPR_U32(ctx, 20), 22), (uint16_t)GPR_U32(ctx, 3));
    // 0x18350c: 0x86830006  lh          $v1, 0x6($s4)
    ctx->pc = 0x18350cu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 20), 6)));
    // 0x183510: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x183510u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x183514: 0x0  nop
    ctx->pc = 0x183514u;
    // NOP
    // 0x183518: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x183518u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x18351c: 0x46030000  add.s       $f0, $f0, $f3
    ctx->pc = 0x18351cu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[3]);
    // 0x183520: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x183520u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x183524: 0x44030000  mfc1        $v1, $f0
    ctx->pc = 0x183524u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
    // 0x183528: 0x0  nop
    ctx->pc = 0x183528u;
    // NOP
    // 0x18352c: 0xa6830006  sh          $v1, 0x6($s4)
    ctx->pc = 0x18352cu;
    WRITE16(ADD32(GPR_U32(ctx, 20), 6), (uint16_t)GPR_U32(ctx, 3));
    // 0x183530: 0x86830008  lh          $v1, 0x8($s4)
    ctx->pc = 0x183530u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 20), 8)));
    // 0x183534: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x183534u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x183538: 0x0  nop
    ctx->pc = 0x183538u;
    // NOP
    // 0x18353c: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x18353cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x183540: 0x46020000  add.s       $f0, $f0, $f2
    ctx->pc = 0x183540u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[2]);
    // 0x183544: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x183544u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x183548: 0x44030000  mfc1        $v1, $f0
    ctx->pc = 0x183548u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
    // 0x18354c: 0x0  nop
    ctx->pc = 0x18354cu;
    // NOP
    // 0x183550: 0xa6830008  sh          $v1, 0x8($s4)
    ctx->pc = 0x183550u;
    WRITE16(ADD32(GPR_U32(ctx, 20), 8), (uint16_t)GPR_U32(ctx, 3));
    // 0x183554: 0x8683000a  lh          $v1, 0xA($s4)
    ctx->pc = 0x183554u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 20), 10)));
    // 0x183558: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x183558u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x18355c: 0x0  nop
    ctx->pc = 0x18355cu;
    // NOP
    // 0x183560: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x183560u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x183564: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x183564u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x183568: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x183568u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x18356c: 0x44030000  mfc1        $v1, $f0
    ctx->pc = 0x18356cu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
    // 0x183570: 0x0  nop
    ctx->pc = 0x183570u;
    // NOP
    // 0x183574: 0xa683000a  sh          $v1, 0xA($s4)
    ctx->pc = 0x183574u;
    WRITE16(ADD32(GPR_U32(ctx, 20), 10), (uint16_t)GPR_U32(ctx, 3));
    // 0x183578: 0x86830018  lh          $v1, 0x18($s4)
    ctx->pc = 0x183578u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 20), 24)));
    // 0x18357c: 0x8687001a  lh          $a3, 0x1A($s4)
    ctx->pc = 0x18357cu;
    SET_GPR_S32(ctx, 7, (int16_t)READ16(ADD32(GPR_U32(ctx, 20), 26)));
    // 0x183580: 0x8686001c  lh          $a2, 0x1C($s4)
    ctx->pc = 0x183580u;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 20), 28)));
    // 0x183584: 0xafa300b0  sw          $v1, 0xB0($sp)
    ctx->pc = 0x183584u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 176), GPR_U32(ctx, 3));
    // 0x183588: 0x27a300b4  addiu       $v1, $sp, 0xB4
    ctx->pc = 0x183588u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 180));
    // 0x18358c: 0xac670000  sw          $a3, 0x0($v1)
    ctx->pc = 0x18358cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 7));
    // 0x183590: 0x27a300b8  addiu       $v1, $sp, 0xB8
    ctx->pc = 0x183590u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 184));
    // 0x183594: 0xac660000  sw          $a2, 0x0($v1)
    ctx->pc = 0x183594u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 6));
    // 0x183598: 0xd8840000  lqc2        $vf4, 0x0($a0)
    ctx->pc = 0x183598u;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x18359c: 0x4be5213e  vitof12.xyzw $vf5, $vf4
    ctx->pc = 0x18359cu;
    { __m128i src = _mm_castps_si128(ctx->vu0_vf[4]); __m128 res = _mm_cvtepi32_ps(src); res = _mm_mul_ps(res, _mm_set1_ps(0.000244140625f)); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[5] = _mm_blendv_ps(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
    // 0x1835a0: 0xf8a50000  sqc2        $vf5, 0x0($a1)
    ctx->pc = 0x1835a0u;
    WRITE128(ADD32(GPR_U32(ctx, 5), 0), _mm_castps_si128(ctx->vu0_vf[5]));
    // 0x1835a4: 0x27a300c4  addiu       $v1, $sp, 0xC4
    ctx->pc = 0x1835a4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 196));
    // 0x1835a8: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x1835a8u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x1835ac: 0xc4610000  lwc1        $f1, 0x0($v1)
    ctx->pc = 0x1835acu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1835b0: 0xc7a200c0  lwc1        $f2, 0xC0($sp)
    ctx->pc = 0x1835b0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 192)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1835b4: 0x27a300c8  addiu       $v1, $sp, 0xC8
    ctx->pc = 0x1835b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 200));
    // 0x1835b8: 0xc4600000  lwc1        $f0, 0x0($v1)
    ctx->pc = 0x1835b8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1835bc: 0x4602a882  mul.s       $f2, $f21, $f2
    ctx->pc = 0x1835bcu;
    ctx->f[2] = FPU_MUL_S(ctx->f[21], ctx->f[2]);
    // 0x1835c0: 0x86830000  lh          $v1, 0x0($s4)
    ctx->pc = 0x1835c0u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x1835c4: 0x4601a842  mul.s       $f1, $f21, $f1
    ctx->pc = 0x1835c4u;
    ctx->f[1] = FPU_MUL_S(ctx->f[21], ctx->f[1]);
    // 0x1835c8: 0x4600a802  mul.s       $f0, $f21, $f0
    ctx->pc = 0x1835c8u;
    ctx->f[0] = FPU_MUL_S(ctx->f[21], ctx->f[0]);
    // 0x1835cc: 0x44831800  mtc1        $v1, $f3
    ctx->pc = 0x1835ccu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x1835d0: 0x0  nop
    ctx->pc = 0x1835d0u;
    // NOP
    // 0x1835d4: 0x468018e0  cvt.s.w     $f3, $f3
    ctx->pc = 0x1835d4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[3], sizeof(tmp)); ctx->f[3] = FPU_CVT_S_W(tmp); }
    // 0x1835d8: 0x460310c0  add.s       $f3, $f2, $f3
    ctx->pc = 0x1835d8u;
    ctx->f[3] = FPU_ADD_S(ctx->f[2], ctx->f[3]);
    // 0x1835dc: 0x460018e4  .word       0x460018E4                   # cvt.w.s     $f3, $f3 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x1835dcu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[3]); std::memcpy(&ctx->f[3], &tmp, sizeof(tmp)); }
    // 0x1835e0: 0x44031800  mfc1        $v1, $f3
    ctx->pc = 0x1835e0u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[3], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
    // 0x1835e4: 0x0  nop
    ctx->pc = 0x1835e4u;
    // NOP
    // 0x1835e8: 0xa6830000  sh          $v1, 0x0($s4)
    ctx->pc = 0x1835e8u;
    WRITE16(ADD32(GPR_U32(ctx, 20), 0), (uint16_t)GPR_U32(ctx, 3));
    // 0x1835ec: 0x86830002  lh          $v1, 0x2($s4)
    ctx->pc = 0x1835ecu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 20), 2)));
    // 0x1835f0: 0x44831800  mtc1        $v1, $f3
    ctx->pc = 0x1835f0u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x1835f4: 0x0  nop
    ctx->pc = 0x1835f4u;
    // NOP
    // 0x1835f8: 0x468018e0  cvt.s.w     $f3, $f3
    ctx->pc = 0x1835f8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[3], sizeof(tmp)); ctx->f[3] = FPU_CVT_S_W(tmp); }
    // 0x1835fc: 0x460308c0  add.s       $f3, $f1, $f3
    ctx->pc = 0x1835fcu;
    ctx->f[3] = FPU_ADD_S(ctx->f[1], ctx->f[3]);
    // 0x183600: 0x460018e4  .word       0x460018E4                   # cvt.w.s     $f3, $f3 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x183600u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[3]); std::memcpy(&ctx->f[3], &tmp, sizeof(tmp)); }
    // 0x183604: 0x44031800  mfc1        $v1, $f3
    ctx->pc = 0x183604u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[3], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
    // 0x183608: 0x0  nop
    ctx->pc = 0x183608u;
    // NOP
    // 0x18360c: 0xa6830002  sh          $v1, 0x2($s4)
    ctx->pc = 0x18360cu;
    WRITE16(ADD32(GPR_U32(ctx, 20), 2), (uint16_t)GPR_U32(ctx, 3));
    // 0x183610: 0x86830004  lh          $v1, 0x4($s4)
    ctx->pc = 0x183610u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 20), 4)));
    // 0x183614: 0x44831800  mtc1        $v1, $f3
    ctx->pc = 0x183614u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x183618: 0x0  nop
    ctx->pc = 0x183618u;
    // NOP
    // 0x18361c: 0x468018e0  cvt.s.w     $f3, $f3
    ctx->pc = 0x18361cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[3], sizeof(tmp)); ctx->f[3] = FPU_CVT_S_W(tmp); }
    // 0x183620: 0x460300c0  add.s       $f3, $f0, $f3
    ctx->pc = 0x183620u;
    ctx->f[3] = FPU_ADD_S(ctx->f[0], ctx->f[3]);
    // 0x183624: 0x460018e4  .word       0x460018E4                   # cvt.w.s     $f3, $f3 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x183624u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[3]); std::memcpy(&ctx->f[3], &tmp, sizeof(tmp)); }
    // 0x183628: 0x44031800  mfc1        $v1, $f3
    ctx->pc = 0x183628u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[3], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
    // 0x18362c: 0x0  nop
    ctx->pc = 0x18362cu;
    // NOP
    // 0x183630: 0xa6830004  sh          $v1, 0x4($s4)
    ctx->pc = 0x183630u;
    WRITE16(ADD32(GPR_U32(ctx, 20), 4), (uint16_t)GPR_U32(ctx, 3));
    // 0x183634: 0x86830006  lh          $v1, 0x6($s4)
    ctx->pc = 0x183634u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 20), 6)));
    // 0x183638: 0x44831800  mtc1        $v1, $f3
    ctx->pc = 0x183638u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x18363c: 0x0  nop
    ctx->pc = 0x18363cu;
    // NOP
    // 0x183640: 0x468018e0  cvt.s.w     $f3, $f3
    ctx->pc = 0x183640u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[3], sizeof(tmp)); ctx->f[3] = FPU_CVT_S_W(tmp); }
    // 0x183644: 0x460310c0  add.s       $f3, $f2, $f3
    ctx->pc = 0x183644u;
    ctx->f[3] = FPU_ADD_S(ctx->f[2], ctx->f[3]);
    // 0x183648: 0x460018e4  .word       0x460018E4                   # cvt.w.s     $f3, $f3 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x183648u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[3]); std::memcpy(&ctx->f[3], &tmp, sizeof(tmp)); }
    // 0x18364c: 0x44031800  mfc1        $v1, $f3
    ctx->pc = 0x18364cu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[3], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
    // 0x183650: 0x0  nop
    ctx->pc = 0x183650u;
    // NOP
    // 0x183654: 0xa6830006  sh          $v1, 0x6($s4)
    ctx->pc = 0x183654u;
    WRITE16(ADD32(GPR_U32(ctx, 20), 6), (uint16_t)GPR_U32(ctx, 3));
    // 0x183658: 0x86830008  lh          $v1, 0x8($s4)
    ctx->pc = 0x183658u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 20), 8)));
    // 0x18365c: 0x44831800  mtc1        $v1, $f3
    ctx->pc = 0x18365cu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x183660: 0x0  nop
    ctx->pc = 0x183660u;
    // NOP
    // 0x183664: 0x468018e0  cvt.s.w     $f3, $f3
    ctx->pc = 0x183664u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[3], sizeof(tmp)); ctx->f[3] = FPU_CVT_S_W(tmp); }
    // 0x183668: 0x460308c0  add.s       $f3, $f1, $f3
    ctx->pc = 0x183668u;
    ctx->f[3] = FPU_ADD_S(ctx->f[1], ctx->f[3]);
    // 0x18366c: 0x460018e4  .word       0x460018E4                   # cvt.w.s     $f3, $f3 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x18366cu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[3]); std::memcpy(&ctx->f[3], &tmp, sizeof(tmp)); }
    // 0x183670: 0x44031800  mfc1        $v1, $f3
    ctx->pc = 0x183670u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[3], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
    // 0x183674: 0x0  nop
    ctx->pc = 0x183674u;
    // NOP
    // 0x183678: 0xa6830008  sh          $v1, 0x8($s4)
    ctx->pc = 0x183678u;
    WRITE16(ADD32(GPR_U32(ctx, 20), 8), (uint16_t)GPR_U32(ctx, 3));
    // 0x18367c: 0x8683000a  lh          $v1, 0xA($s4)
    ctx->pc = 0x18367cu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 20), 10)));
    // 0x183680: 0x44831800  mtc1        $v1, $f3
    ctx->pc = 0x183680u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x183684: 0x0  nop
    ctx->pc = 0x183684u;
    // NOP
    // 0x183688: 0x468018e0  cvt.s.w     $f3, $f3
    ctx->pc = 0x183688u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[3], sizeof(tmp)); ctx->f[3] = FPU_CVT_S_W(tmp); }
    // 0x18368c: 0x460300c0  add.s       $f3, $f0, $f3
    ctx->pc = 0x18368cu;
    ctx->f[3] = FPU_ADD_S(ctx->f[0], ctx->f[3]);
    // 0x183690: 0x460018e4  .word       0x460018E4                   # cvt.w.s     $f3, $f3 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x183690u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[3]); std::memcpy(&ctx->f[3], &tmp, sizeof(tmp)); }
    // 0x183694: 0x44031800  mfc1        $v1, $f3
    ctx->pc = 0x183694u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[3], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
    // 0x183698: 0x0  nop
    ctx->pc = 0x183698u;
    // NOP
    // 0x18369c: 0xa683000a  sh          $v1, 0xA($s4)
    ctx->pc = 0x18369cu;
    WRITE16(ADD32(GPR_U32(ctx, 20), 10), (uint16_t)GPR_U32(ctx, 3));
    // 0x1836a0: 0x8683000c  lh          $v1, 0xC($s4)
    ctx->pc = 0x1836a0u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 20), 12)));
    // 0x1836a4: 0x44831800  mtc1        $v1, $f3
    ctx->pc = 0x1836a4u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x1836a8: 0x0  nop
    ctx->pc = 0x1836a8u;
    // NOP
    // 0x1836ac: 0x468018e0  cvt.s.w     $f3, $f3
    ctx->pc = 0x1836acu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[3], sizeof(tmp)); ctx->f[3] = FPU_CVT_S_W(tmp); }
    // 0x1836b0: 0x460310c0  add.s       $f3, $f2, $f3
    ctx->pc = 0x1836b0u;
    ctx->f[3] = FPU_ADD_S(ctx->f[2], ctx->f[3]);
    // 0x1836b4: 0x460018e4  .word       0x460018E4                   # cvt.w.s     $f3, $f3 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x1836b4u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[3]); std::memcpy(&ctx->f[3], &tmp, sizeof(tmp)); }
    // 0x1836b8: 0x44031800  mfc1        $v1, $f3
    ctx->pc = 0x1836b8u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[3], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
    // 0x1836bc: 0x0  nop
    ctx->pc = 0x1836bcu;
    // NOP
    // 0x1836c0: 0xa683000c  sh          $v1, 0xC($s4)
    ctx->pc = 0x1836c0u;
    WRITE16(ADD32(GPR_U32(ctx, 20), 12), (uint16_t)GPR_U32(ctx, 3));
    // 0x1836c4: 0x8683000e  lh          $v1, 0xE($s4)
    ctx->pc = 0x1836c4u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 20), 14)));
    // 0x1836c8: 0x44831800  mtc1        $v1, $f3
    ctx->pc = 0x1836c8u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x1836cc: 0x0  nop
    ctx->pc = 0x1836ccu;
    // NOP
    // 0x1836d0: 0x468018e0  cvt.s.w     $f3, $f3
    ctx->pc = 0x1836d0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[3], sizeof(tmp)); ctx->f[3] = FPU_CVT_S_W(tmp); }
    // 0x1836d4: 0x460308c0  add.s       $f3, $f1, $f3
    ctx->pc = 0x1836d4u;
    ctx->f[3] = FPU_ADD_S(ctx->f[1], ctx->f[3]);
    // 0x1836d8: 0x460018e4  .word       0x460018E4                   # cvt.w.s     $f3, $f3 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x1836d8u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[3]); std::memcpy(&ctx->f[3], &tmp, sizeof(tmp)); }
    // 0x1836dc: 0x44031800  mfc1        $v1, $f3
    ctx->pc = 0x1836dcu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[3], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
    // 0x1836e0: 0x0  nop
    ctx->pc = 0x1836e0u;
    // NOP
    // 0x1836e4: 0xa683000e  sh          $v1, 0xE($s4)
    ctx->pc = 0x1836e4u;
    WRITE16(ADD32(GPR_U32(ctx, 20), 14), (uint16_t)GPR_U32(ctx, 3));
    // 0x1836e8: 0x86830010  lh          $v1, 0x10($s4)
    ctx->pc = 0x1836e8u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 20), 16)));
    // 0x1836ec: 0x44831800  mtc1        $v1, $f3
    ctx->pc = 0x1836ecu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x1836f0: 0x0  nop
    ctx->pc = 0x1836f0u;
    // NOP
    // 0x1836f4: 0x468018e0  cvt.s.w     $f3, $f3
    ctx->pc = 0x1836f4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[3], sizeof(tmp)); ctx->f[3] = FPU_CVT_S_W(tmp); }
    // 0x1836f8: 0x460300c0  add.s       $f3, $f0, $f3
    ctx->pc = 0x1836f8u;
    ctx->f[3] = FPU_ADD_S(ctx->f[0], ctx->f[3]);
    // 0x1836fc: 0x460018e4  .word       0x460018E4                   # cvt.w.s     $f3, $f3 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x1836fcu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[3]); std::memcpy(&ctx->f[3], &tmp, sizeof(tmp)); }
    // 0x183700: 0x44031800  mfc1        $v1, $f3
    ctx->pc = 0x183700u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[3], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
    // 0x183704: 0x0  nop
    ctx->pc = 0x183704u;
    // NOP
    // 0x183708: 0xa6830010  sh          $v1, 0x10($s4)
    ctx->pc = 0x183708u;
    WRITE16(ADD32(GPR_U32(ctx, 20), 16), (uint16_t)GPR_U32(ctx, 3));
    // 0x18370c: 0x86830012  lh          $v1, 0x12($s4)
    ctx->pc = 0x18370cu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 20), 18)));
    // 0x183710: 0x44831800  mtc1        $v1, $f3
    ctx->pc = 0x183710u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x183714: 0x0  nop
    ctx->pc = 0x183714u;
    // NOP
    // 0x183718: 0x468018e0  cvt.s.w     $f3, $f3
    ctx->pc = 0x183718u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[3], sizeof(tmp)); ctx->f[3] = FPU_CVT_S_W(tmp); }
    // 0x18371c: 0x46031080  add.s       $f2, $f2, $f3
    ctx->pc = 0x18371cu;
    ctx->f[2] = FPU_ADD_S(ctx->f[2], ctx->f[3]);
    // 0x183720: 0x460010a4  .word       0x460010A4                   # cvt.w.s     $f2, $f2 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x183720u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[2]); std::memcpy(&ctx->f[2], &tmp, sizeof(tmp)); }
    // 0x183724: 0x44031000  mfc1        $v1, $f2
    ctx->pc = 0x183724u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[2], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
    // 0x183728: 0x0  nop
    ctx->pc = 0x183728u;
    // NOP
    // 0x18372c: 0xa6830012  sh          $v1, 0x12($s4)
    ctx->pc = 0x18372cu;
    WRITE16(ADD32(GPR_U32(ctx, 20), 18), (uint16_t)GPR_U32(ctx, 3));
    // 0x183730: 0x86830014  lh          $v1, 0x14($s4)
    ctx->pc = 0x183730u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 20), 20)));
    // 0x183734: 0x44831000  mtc1        $v1, $f2
    ctx->pc = 0x183734u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x183738: 0x0  nop
    ctx->pc = 0x183738u;
    // NOP
    // 0x18373c: 0x468010a0  cvt.s.w     $f2, $f2
    ctx->pc = 0x18373cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x183740: 0x46020840  add.s       $f1, $f1, $f2
    ctx->pc = 0x183740u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[2]);
    // 0x183744: 0x46000864  .word       0x46000864                   # cvt.w.s     $f1, $f1 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x183744u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[1]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x183748: 0x44030800  mfc1        $v1, $f1
    ctx->pc = 0x183748u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
    // 0x18374c: 0x0  nop
    ctx->pc = 0x18374cu;
    // NOP
    // 0x183750: 0xa6830014  sh          $v1, 0x14($s4)
    ctx->pc = 0x183750u;
    WRITE16(ADD32(GPR_U32(ctx, 20), 20), (uint16_t)GPR_U32(ctx, 3));
    // 0x183754: 0x86830016  lh          $v1, 0x16($s4)
    ctx->pc = 0x183754u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 20), 22)));
    // 0x183758: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x183758u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x18375c: 0x0  nop
    ctx->pc = 0x18375cu;
    // NOP
    // 0x183760: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x183760u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x183764: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x183764u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x183768: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x183768u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x18376c: 0x44030000  mfc1        $v1, $f0
    ctx->pc = 0x18376cu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
    // 0x183770: 0x0  nop
    ctx->pc = 0x183770u;
    // NOP
    // 0x183774: 0xa6830016  sh          $v1, 0x16($s4)
    ctx->pc = 0x183774u;
    WRITE16(ADD32(GPR_U32(ctx, 20), 22), (uint16_t)GPR_U32(ctx, 3));
    // 0x183778: 0x86a30000  lh          $v1, 0x0($s5)
    ctx->pc = 0x183778u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 21), 0)));
    // 0x18377c: 0x263182a  slt         $v1, $s3, $v1
    ctx->pc = 0x18377cu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 19) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x183780: 0x1460fdf1  bnez        $v1, . + 4 + (-0x20F << 2)
    ctx->pc = 0x183780u;
    {
        const bool branch_taken_0x183780 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x183784u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x183780u;
        // 0x183784: 0x2694001e  addiu       $s4, $s4, 0x1E (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 30));
        ctx->in_delay_slot = false;
        if (branch_taken_0x183780) {
            ctx->pc = 0x182F48u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_182f48;
        }
    }
    ctx->pc = 0x183788u;
label_183788:
    // 0x183788: 0xdfbf00a0  ld          $ra, 0xA0($sp)
    ctx->pc = 0x183788u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x18378c: 0x7bbe0090  lq          $fp, 0x90($sp)
    ctx->pc = 0x18378cu;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x183790: 0xc7b50004  lwc1        $f21, 0x4($sp)
    ctx->pc = 0x183790u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x183794: 0x7bb70080  lq          $s7, 0x80($sp)
    ctx->pc = 0x183794u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x183798: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x183798u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x18379c: 0x7bb60070  lq          $s6, 0x70($sp)
    ctx->pc = 0x18379cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1837a0: 0x7bb50060  lq          $s5, 0x60($sp)
    ctx->pc = 0x1837a0u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1837a4: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x1837a4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1837a8: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x1837a8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1837ac: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x1837acu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1837b0: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x1837b0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1837b4: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x1837b4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1837b8: 0x3e00008  jr          $ra
    ctx->pc = 0x1837B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1837BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1837B8u;
        // 0x1837bc: 0x27bd01a0  addiu       $sp, $sp, 0x1A0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 416));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1837B8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1837C0u;
}
