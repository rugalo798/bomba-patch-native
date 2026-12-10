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

// Function: sub_0028EBB0
// Address: 0x28ebb0 - 0x28ed70
void sub_0028EBB0_0x28ebb0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0028EBB0_0x28ebb0");
#endif

    switch (ctx->pc) {
        case 0x28ecb0u: goto label_28ecb0;
        case 0x28ecd0u: goto label_28ecd0;
        case 0x28ed64u: goto label_28ed64;
        default: break;
    }

    ctx->pc = 0x28ebb0u;

    // 0x28ebb0: 0xc4870000  lwc1        $f7, 0x0($a0)
    ctx->pc = 0x28ebb0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[7] = f; }
    // 0x28ebb4: 0x3c024040  lui         $v0, 0x4040
    ctx->pc = 0x28ebb4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16448 << 16));
    // 0x28ebb8: 0x44824800  mtc1        $v0, $f9
    ctx->pc = 0x28ebb8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[9], &bits, sizeof(bits)); }
    // 0x28ebbc: 0xc4860010  lwc1        $f6, 0x10($a0)
    ctx->pc = 0x28ebbcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[6] = f; }
    // 0x28ebc0: 0x3c024000  lui         $v0, 0x4000
    ctx->pc = 0x28ebc0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16384 << 16));
    // 0x28ebc4: 0x44821000  mtc1        $v0, $f2
    ctx->pc = 0x28ebc4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x28ebc8: 0xc4830004  lwc1        $f3, 0x4($a0)
    ctx->pc = 0x28ebc8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x28ebcc: 0x46074a02  mul.s       $f8, $f9, $f7
    ctx->pc = 0x28ebccu;
    ctx->f[8] = FPU_MUL_S(ctx->f[9], ctx->f[7]);
    // 0x28ebd0: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x28ebd0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x28ebd4: 0x46064a42  mul.s       $f9, $f9, $f6
    ctx->pc = 0x28ebd4u;
    ctx->f[9] = FPU_MUL_S(ctx->f[9], ctx->f[6]);
    // 0x28ebd8: 0x46031182  mul.s       $f6, $f2, $f3
    ctx->pc = 0x28ebd8u;
    ctx->f[6] = FPU_MUL_S(ctx->f[2], ctx->f[3]);
    // 0x28ebdc: 0x460c10c2  mul.s       $f3, $f2, $f12
    ctx->pc = 0x28ebdcu;
    ctx->f[3] = FPU_MUL_S(ctx->f[2], ctx->f[12]);
    // 0x28ebe0: 0x44827800  mtc1        $v0, $f15
    ctx->pc = 0x28ebe0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[15], &bits, sizeof(bits)); }
    // 0x28ebe4: 0xc4810014  lwc1        $f1, 0x14($a0)
    ctx->pc = 0x28ebe4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x28ebe8: 0x46037ac3  div.s       $f11, $f15, $f3
    ctx->pc = 0x28ebe8u;
    { if (ctx->f[3] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[11] = FPU_DIV_S(ctx->f[15], ctx->f[3]); }
    // 0x28ebec: 0x3c024080  lui         $v0, 0x4080
    ctx->pc = 0x28ebecu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16512 << 16));
    // 0x28ebf0: 0x460111c2  mul.s       $f7, $f2, $f1
    ctx->pc = 0x28ebf0u;
    ctx->f[7] = FPU_MUL_S(ctx->f[2], ctx->f[1]);
    // 0x28ebf4: 0x460f4042  mul.s       $f1, $f8, $f15
    ctx->pc = 0x28ebf4u;
    ctx->f[1] = FPU_MUL_S(ctx->f[8], ctx->f[15]);
    // 0x28ebf8: 0x460f301a  mula.s      $f6, $f15
    ctx->pc = 0x28ebf8u;
    FPU_SET_ACC(ctx, FPU_MUL_S(ctx->f[6], ctx->f[15]));
    // 0x28ebfc: 0x4601785c  madd.s      $f1, $f15, $f1
    ctx->pc = 0x28ebfcu;
    ctx->f[1] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[15], ctx->f[1]));
    // 0x28ec00: 0xc4840008  lwc1        $f4, 0x8($a0)
    ctx->pc = 0x28ec00u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x28ec04: 0xc4850018  lwc1        $f5, 0x18($a0)
    ctx->pc = 0x28ec04u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
    // 0x28ec08: 0x460f4b42  mul.s       $f13, $f9, $f15
    ctx->pc = 0x28ec08u;
    ctx->f[13] = FPU_MUL_S(ctx->f[9], ctx->f[15]);
    // 0x28ec0c: 0x460f381a  mula.s      $f7, $f15
    ctx->pc = 0x28ec0cu;
    FPU_SET_ACC(ctx, FPU_MUL_S(ctx->f[7], ctx->f[15]));
    // 0x28ec10: 0x460d7b5c  madd.s      $f13, $f15, $f13
    ctx->pc = 0x28ec10u;
    ctx->f[13] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[15], ctx->f[13]));
    // 0x28ec14: 0x460d2b40  add.s       $f13, $f5, $f13
    ctx->pc = 0x28ec14u;
    ctx->f[13] = FPU_ADD_S(ctx->f[5], ctx->f[13]);
    // 0x28ec18: 0x46012380  add.s       $f14, $f4, $f1
    ctx->pc = 0x28ec18u;
    ctx->f[14] = FPU_ADD_S(ctx->f[4], ctx->f[1]);
    // 0x28ec1c: 0x460d681a  mula.s      $f13, $f13
    ctx->pc = 0x28ec1cu;
    FPU_SET_ACC(ctx, FPU_MUL_S(ctx->f[13], ctx->f[13]));
    // 0x28ec20: 0x460e735c  madd.s      $f13, $f14, $f14
    ctx->pc = 0x28ec20u;
    ctx->f[13] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[14], ctx->f[14]));
    // 0x28ec24: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x28ec24u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x28ec28: 0x460d03c4  c1          0xD03C4
    ctx->pc = 0x28ec28u;
    ctx->f[15] = FPU_SQRT_S(ctx->f[13]);
    // 0x28ec2c: 0x46014342  mul.s       $f13, $f8, $f1
    ctx->pc = 0x28ec2cu;
    ctx->f[13] = FPU_MUL_S(ctx->f[8], ctx->f[1]);
    // 0x28ec30: 0x4601301a  mula.s      $f6, $f1
    ctx->pc = 0x28ec30u;
    FPU_SET_ACC(ctx, FPU_MUL_S(ctx->f[6], ctx->f[1]));
    // 0x28ec34: 0x460d0b5c  madd.s      $f13, $f1, $f13
    ctx->pc = 0x28ec34u;
    ctx->f[13] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[1], ctx->f[13]));
    // 0x28ec38: 0x460d2380  add.s       $f14, $f4, $f13
    ctx->pc = 0x28ec38u;
    ctx->f[14] = FPU_ADD_S(ctx->f[4], ctx->f[13]);
    // 0x28ec3c: 0x46014b42  mul.s       $f13, $f9, $f1
    ctx->pc = 0x28ec3cu;
    ctx->f[13] = FPU_MUL_S(ctx->f[9], ctx->f[1]);
    // 0x28ec40: 0x4601381a  mula.s      $f7, $f1
    ctx->pc = 0x28ec40u;
    FPU_SET_ACC(ctx, FPU_MUL_S(ctx->f[7], ctx->f[1]));
    // 0x28ec44: 0x460d0b5c  madd.s      $f13, $f1, $f13
    ctx->pc = 0x28ec44u;
    ctx->f[13] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[1], ctx->f[13]));
    // 0x28ec48: 0x460d2b40  add.s       $f13, $f5, $f13
    ctx->pc = 0x28ec48u;
    ctx->f[13] = FPU_ADD_S(ctx->f[5], ctx->f[13]);
    // 0x28ec4c: 0x460d681a  mula.s      $f13, $f13
    ctx->pc = 0x28ec4cu;
    FPU_SET_ACC(ctx, FPU_MUL_S(ctx->f[13], ctx->f[13]));
    // 0x28ec50: 0x460e735c  madd.s      $f13, $f14, $f14
    ctx->pc = 0x28ec50u;
    ctx->f[13] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[14], ctx->f[14]));
    // 0x28ec54: 0x460d0344  c1          0xD0344
    ctx->pc = 0x28ec54u;
    ctx->f[13] = FPU_SQRT_S(ctx->f[13]);
    // 0x28ec58: 0x460b4382  mul.s       $f14, $f8, $f11
    ctx->pc = 0x28ec58u;
    ctx->f[14] = FPU_MUL_S(ctx->f[8], ctx->f[11]);
    // 0x28ec5c: 0x460b301a  mula.s      $f6, $f11
    ctx->pc = 0x28ec5cu;
    FPU_SET_ACC(ctx, FPU_MUL_S(ctx->f[6], ctx->f[11]));
    // 0x28ec60: 0x460e5b9c  madd.s      $f14, $f11, $f14
    ctx->pc = 0x28ec60u;
    ctx->f[14] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[11], ctx->f[14]));
    // 0x28ec64: 0x460f6b40  add.s       $f13, $f13, $f15
    ctx->pc = 0x28ec64u;
    ctx->f[13] = FPU_ADD_S(ctx->f[13], ctx->f[15]);
    // 0x28ec68: 0x460e23c0  add.s       $f15, $f4, $f14
    ctx->pc = 0x28ec68u;
    ctx->f[15] = FPU_ADD_S(ctx->f[4], ctx->f[14]);
    // 0x28ec6c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x28ec6cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x28ec70: 0x460b4b82  mul.s       $f14, $f9, $f11
    ctx->pc = 0x28ec70u;
    ctx->f[14] = FPU_MUL_S(ctx->f[9], ctx->f[11]);
    // 0x28ec74: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x28ec74u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x28ec78: 0x460b381a  mula.s      $f7, $f11
    ctx->pc = 0x28ec78u;
    FPU_SET_ACC(ctx, FPU_MUL_S(ctx->f[7], ctx->f[11]));
    // 0x28ec7c: 0x460e5b9c  madd.s      $f14, $f11, $f14
    ctx->pc = 0x28ec7cu;
    ctx->f[14] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[11], ctx->f[14]));
    // 0x28ec80: 0x460e2b80  add.s       $f14, $f5, $f14
    ctx->pc = 0x28ec80u;
    ctx->f[14] = FPU_ADD_S(ctx->f[5], ctx->f[14]);
    // 0x28ec84: 0x460e701a  mula.s      $f14, $f14
    ctx->pc = 0x28ec84u;
    FPU_SET_ACC(ctx, FPU_MUL_S(ctx->f[14], ctx->f[14]));
    // 0x28ec88: 0x460f7b9c  madd.s      $f14, $f15, $f15
    ctx->pc = 0x28ec88u;
    ctx->f[14] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[15], ctx->f[15]));
    // 0x28ec8c: 0x460d0818  adda.s      $f1, $f13
    ctx->pc = 0x28ec8cu;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[1], ctx->f[13]));
    // 0x28ec90: 0x460e0344  c1          0xE0344
    ctx->pc = 0x28ec90u;
    ctx->f[13] = FPU_SQRT_S(ctx->f[14]);
    // 0x28ec94: 0x46031034  c.lt.s      $f2, $f3
    ctx->pc = 0x28ec94u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[3])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x28ec98: 0x46005a86  mov.s       $f10, $f11
    ctx->pc = 0x28ec98u;
    ctx->f[10] = FPU_MOV_S(ctx->f[11]);
    // 0x28ec9c: 0x0  nop
    ctx->pc = 0x28ec9cu;
    // NOP
    // 0x28eca0: 0x0  nop
    ctx->pc = 0x28eca0u;
    // NOP
    // 0x28eca4: 0x4501000a  bc1t        . + 4 + (0xA << 2)
    ctx->pc = 0x28ECA4u;
    {
        const bool branch_taken_0x28eca4 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x28ECA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28ECA4u;
        // 0x28eca8: 0x460d03dc  madd.s      $f15, $f0, $f13 (Delay Slot)
        ctx->f[15] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[0], ctx->f[13]));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28eca4) {
            ctx->pc = 0x28ECD0u;
            goto label_28ecd0;
        }
    }
    ctx->pc = 0x28ECACu;
    // 0x28ecac: 0x3c0240c0  lui         $v0, 0x40C0
    ctx->pc = 0x28ecacu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16576 << 16));
label_28ecb0:
    // 0x28ecb0: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x28ecb0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x28ecb4: 0x0  nop
    ctx->pc = 0x28ecb4u;
    // NOP
    // 0x28ecb8: 0x460c0002  mul.s       $f0, $f0, $f12
    ctx->pc = 0x28ecb8u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[12]);
    // 0x28ecbc: 0x46007803  div.s       $f0, $f15, $f0
    ctx->pc = 0x28ecbcu;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[15], ctx->f[0]); }
    // 0x28ecc0: 0x0  nop
    ctx->pc = 0x28ecc0u;
    // NOP
    // 0x28ecc4: 0x0  nop
    ctx->pc = 0x28ecc4u;
    // NOP
    // 0x28ecc8: 0x10000026  b           . + 4 + (0x26 << 2)
    ctx->pc = 0x28ECC8u;
    {
        const bool branch_taken_0x28ecc8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x28ecc8) {
            ctx->pc = 0x28ED64u;
            goto label_28ed64;
        }
    }
    ctx->pc = 0x28ECD0u;
label_28ecd0:
    // 0x28ecd0: 0x460b5380  add.s       $f14, $f10, $f11
    ctx->pc = 0x28ecd0u;
    ctx->f[14] = FPU_ADD_S(ctx->f[10], ctx->f[11]);
    // 0x28ecd4: 0x24420002  addiu       $v0, $v0, 0x2
    ctx->pc = 0x28ecd4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 2));
    // 0x28ecd8: 0x460e4282  mul.s       $f10, $f8, $f14
    ctx->pc = 0x28ecd8u;
    ctx->f[10] = FPU_MUL_S(ctx->f[8], ctx->f[14]);
    // 0x28ecdc: 0x460e301a  mula.s      $f6, $f14
    ctx->pc = 0x28ecdcu;
    FPU_SET_ACC(ctx, FPU_MUL_S(ctx->f[6], ctx->f[14]));
    // 0x28ece0: 0x460a729c  madd.s      $f10, $f14, $f10
    ctx->pc = 0x28ece0u;
    ctx->f[10] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[14], ctx->f[10]));
    // 0x28ece4: 0x460a2340  add.s       $f13, $f4, $f10
    ctx->pc = 0x28ece4u;
    ctx->f[13] = FPU_ADD_S(ctx->f[4], ctx->f[10]);
    // 0x28ece8: 0x460e4a82  mul.s       $f10, $f9, $f14
    ctx->pc = 0x28ece8u;
    ctx->f[10] = FPU_MUL_S(ctx->f[9], ctx->f[14]);
    // 0x28ecec: 0x460e381a  mula.s      $f7, $f14
    ctx->pc = 0x28ececu;
    FPU_SET_ACC(ctx, FPU_MUL_S(ctx->f[7], ctx->f[14]));
    // 0x28ecf0: 0x460a729c  madd.s      $f10, $f14, $f10
    ctx->pc = 0x28ecf0u;
    ctx->f[10] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[14], ctx->f[10]));
    // 0x28ecf4: 0x460a2a80  add.s       $f10, $f5, $f10
    ctx->pc = 0x28ecf4u;
    ctx->f[10] = FPU_ADD_S(ctx->f[5], ctx->f[10]);
    // 0x28ecf8: 0x460a501a  mula.s      $f10, $f10
    ctx->pc = 0x28ecf8u;
    FPU_SET_ACC(ctx, FPU_MUL_S(ctx->f[10], ctx->f[10]));
    // 0x28ecfc: 0x460d6a9c  madd.s      $f10, $f13, $f13
    ctx->pc = 0x28ecfcu;
    ctx->f[10] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[13], ctx->f[13]));
    // 0x28ed00: 0x460a0344  c1          0xA0344
    ctx->pc = 0x28ed00u;
    ctx->f[13] = FPU_SQRT_S(ctx->f[10]);
    // 0x28ed04: 0x460f0818  adda.s      $f1, $f15
    ctx->pc = 0x28ed04u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[1], ctx->f[15]));
    // 0x28ed08: 0x460b7280  add.s       $f10, $f14, $f11
    ctx->pc = 0x28ed08u;
    ctx->f[10] = FPU_ADD_S(ctx->f[14], ctx->f[11]);
    // 0x28ed0c: 0x460d13dc  madd.s      $f15, $f2, $f13
    ctx->pc = 0x28ed0cu;
    ctx->f[15] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[2], ctx->f[13]));
    // 0x28ed10: 0x460a4342  mul.s       $f13, $f8, $f10
    ctx->pc = 0x28ed10u;
    ctx->f[13] = FPU_MUL_S(ctx->f[8], ctx->f[10]);
    // 0x28ed14: 0x460a301a  mula.s      $f6, $f10
    ctx->pc = 0x28ed14u;
    FPU_SET_ACC(ctx, FPU_MUL_S(ctx->f[6], ctx->f[10]));
    // 0x28ed18: 0x460d535c  madd.s      $f13, $f10, $f13
    ctx->pc = 0x28ed18u;
    ctx->f[13] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[10], ctx->f[13]));
    // 0x28ed1c: 0x460d2380  add.s       $f14, $f4, $f13
    ctx->pc = 0x28ed1cu;
    ctx->f[14] = FPU_ADD_S(ctx->f[4], ctx->f[13]);
    // 0x28ed20: 0x460a4b42  mul.s       $f13, $f9, $f10
    ctx->pc = 0x28ed20u;
    ctx->f[13] = FPU_MUL_S(ctx->f[9], ctx->f[10]);
    // 0x28ed24: 0x460a381a  mula.s      $f7, $f10
    ctx->pc = 0x28ed24u;
    FPU_SET_ACC(ctx, FPU_MUL_S(ctx->f[7], ctx->f[10]));
    // 0x28ed28: 0x460d535c  madd.s      $f13, $f10, $f13
    ctx->pc = 0x28ed28u;
    ctx->f[13] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[10], ctx->f[13]));
    // 0x28ed2c: 0x460d2b40  add.s       $f13, $f5, $f13
    ctx->pc = 0x28ed2cu;
    ctx->f[13] = FPU_ADD_S(ctx->f[5], ctx->f[13]);
    // 0x28ed30: 0x460d681a  mula.s      $f13, $f13
    ctx->pc = 0x28ed30u;
    FPU_SET_ACC(ctx, FPU_MUL_S(ctx->f[13], ctx->f[13]));
    // 0x28ed34: 0x460e735c  madd.s      $f13, $f14, $f14
    ctx->pc = 0x28ed34u;
    ctx->f[13] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[14], ctx->f[14]));
    // 0x28ed38: 0x460d0344  c1          0xD0344
    ctx->pc = 0x28ed38u;
    ctx->f[13] = FPU_SQRT_S(ctx->f[13]);
    // 0x28ed3c: 0x460f0818  adda.s      $f1, $f15
    ctx->pc = 0x28ed3cu;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[1], ctx->f[15]));
    // 0x28ed40: 0x460d03dc  madd.s      $f15, $f0, $f13
    ctx->pc = 0x28ed40u;
    ctx->f[15] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[0], ctx->f[13]));
    // 0x28ed44: 0x44826800  mtc1        $v0, $f13
    ctx->pc = 0x28ed44u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x28ed48: 0x0  nop
    ctx->pc = 0x28ed48u;
    // NOP
    // 0x28ed4c: 0x46806b60  cvt.s.w     $f13, $f13
    ctx->pc = 0x28ed4cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[13], sizeof(tmp)); ctx->f[13] = FPU_CVT_S_W(tmp); }
    // 0x28ed50: 0x46036834  c.lt.s      $f13, $f3
    ctx->pc = 0x28ed50u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[13], ctx->f[3])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x28ed54: 0x4501ffde  bc1t        . + 4 + (-0x22 << 2)
    ctx->pc = 0x28ED54u;
    {
        const bool branch_taken_0x28ed54 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x28ed54) {
            ctx->pc = 0x28ECD0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_28ecd0;
        }
    }
    ctx->pc = 0x28ED5Cu;
    // 0x28ed5c: 0x1000ffd4  b           . + 4 + (-0x2C << 2)
    ctx->pc = 0x28ED5Cu;
    {
        const bool branch_taken_0x28ed5c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x28ED60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28ED5Cu;
        // 0x28ed60: 0x3c0240c0  lui         $v0, 0x40C0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16576 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28ed5c) {
            ctx->pc = 0x28ECB0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_28ecb0;
        }
    }
    ctx->pc = 0x28ED64u;
label_28ed64:
    // 0x28ed64: 0x3e00008  jr          $ra
    ctx->pc = 0x28ED64u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x28ED64u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x28ED6Cu;
    // 0x28ed6c: 0x0  nop
    ctx->pc = 0x28ed6cu;
    // NOP
    ctx->pc = 0x28ed70u;
}
