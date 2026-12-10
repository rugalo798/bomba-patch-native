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

// Function: sub_002937E0
// Address: 0x2937e0 - 0x293c50
void sub_002937E0_0x2937e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002937E0_0x2937e0");
#endif

    switch (ctx->pc) {
        case 0x29387cu: goto label_29387c;
        case 0x2938c4u: goto label_2938c4;
        case 0x293948u: goto label_293948;
        case 0x293974u: goto label_293974;
        case 0x29399cu: goto label_29399c;
        case 0x2939f8u: goto label_2939f8;
        case 0x293a20u: goto label_293a20;
        case 0x293a94u: goto label_293a94;
        case 0x293ae4u: goto label_293ae4;
        case 0x293b2cu: goto label_293b2c;
        case 0x293b54u: goto label_293b54;
        case 0x293b6cu: goto label_293b6c;
        case 0x293b84u: goto label_293b84;
        case 0x293b8cu: goto label_293b8c;
        case 0x293bc8u: goto label_293bc8;
        case 0x293c1cu: goto label_293c1c;
        default: break;
    }

    ctx->pc = 0x2937e0u;

    // 0x2937e0: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x2937e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x2937e4: 0xffbf0060  sd          $ra, 0x60($sp)
    ctx->pc = 0x2937e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 31));
    // 0x2937e8: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x2937e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
    // 0x2937ec: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x2937ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x2937f0: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x2937f0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2937f4: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x2937f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x2937f8: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x2937f8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2937fc: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x2937fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x293800: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x293800u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x293804: 0xe7b90014  swc1        $f25, 0x14($sp)
    ctx->pc = 0x293804u;
    { float f = ctx->f[25]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 20), bits); }
    // 0x293808: 0x24100003  addiu       $s0, $zero, 0x3
    ctx->pc = 0x293808u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x29380c: 0xe7b80010  swc1        $f24, 0x10($sp)
    ctx->pc = 0x29380cu;
    { float f = ctx->f[24]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
    // 0x293810: 0xe7b7000c  swc1        $f23, 0xC($sp)
    ctx->pc = 0x293810u;
    { float f = ctx->f[23]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 12), bits); }
    // 0x293814: 0xe7b60008  swc1        $f22, 0x8($sp)
    ctx->pc = 0x293814u;
    { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 8), bits); }
    // 0x293818: 0xe7b50004  swc1        $f21, 0x4($sp)
    ctx->pc = 0x293818u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x29381c: 0x46006606  mov.s       $f24, $f12
    ctx->pc = 0x29381cu;
    ctx->f[24] = FPU_MOV_S(ctx->f[12]);
    // 0x293820: 0x46006dc6  mov.s       $f23, $f13
    ctx->pc = 0x293820u;
    ctx->f[23] = FPU_MOV_S(ctx->f[13]);
    // 0x293824: 0x46007586  mov.s       $f22, $f14
    ctx->pc = 0x293824u;
    ctx->f[22] = FPU_MOV_S(ctx->f[14]);
    // 0x293828: 0x4618bd41  sub.s       $f21, $f23, $f24
    ctx->pc = 0x293828u;
    ctx->f[21] = FPU_SUB_S(ctx->f[23], ctx->f[24]);
    // 0x29382c: 0x4600b007  neg.s       $f0, $f22
    ctx->pc = 0x29382cu;
    ctx->f[0] = FPU_NEG_S(ctx->f[22]);
    // 0x293830: 0x46150083  div.s       $f2, $f0, $f21
    ctx->pc = 0x293830u;
    { if (ctx->f[21] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[2] = FPU_DIV_S(ctx->f[0], ctx->f[21]); }
    // 0x293834: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x293834u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x293838: 0xe7b40000  swc1        $f20, 0x0($sp)
    ctx->pc = 0x293838u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x29383c: 0x46020036  c.le.s      $f0, $f2
    ctx->pc = 0x29383cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x293840: 0x4500000e  bc1f        . + 4 + (0xE << 2)
    ctx->pc = 0x293840u;
    {
        const bool branch_taken_0x293840 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x293844u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x293840u;
        // 0x293844: 0xe4a20000  swc1        $f2, 0x0($a1) (Delay Slot)
        { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 0), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x293840) {
            ctx->pc = 0x29387Cu;
            goto label_29387c;
        }
    }
    ctx->pc = 0x293848u;
    // 0x293848: 0xc6210000  lwc1        $f1, 0x0($s1)
    ctx->pc = 0x293848u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x29384c: 0x46011036  c.le.s      $f2, $f1
    ctx->pc = 0x29384cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[2], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x293850: 0x4500000a  bc1f        . + 4 + (0xA << 2)
    ctx->pc = 0x293850u;
    {
        const bool branch_taken_0x293850 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x293850) {
            ctx->pc = 0x29387Cu;
            goto label_29387c;
        }
    }
    ctx->pc = 0x293858u;
    // 0x293858: 0x3c033f00  lui         $v1, 0x3F00
    ctx->pc = 0x293858u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16128 << 16));
    // 0x29385c: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x29385cu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x293860: 0x0  nop
    ctx->pc = 0x293860u;
    // NOP
    // 0x293864: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x293864u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x293868: 0x46001034  c.lt.s      $f2, $f0
    ctx->pc = 0x293868u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x29386c: 0x4500004d  bc1f        . + 4 + (0x4D << 2)
    ctx->pc = 0x29386Cu;
    {
        const bool branch_taken_0x29386c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x293870u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29386Cu;
        // 0x293870: 0x24100002  addiu       $s0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29386c) {
            ctx->pc = 0x2939A4u;
            goto label_2939a4;
        }
    }
    ctx->pc = 0x293874u;
    // 0x293874: 0x1000004b  b           . + 4 + (0x4B << 2)
    ctx->pc = 0x293874u;
    {
        const bool branch_taken_0x293874 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x293878u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x293874u;
        // 0x293878: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x293874) {
            ctx->pc = 0x2939A4u;
            goto label_2939a4;
        }
    }
    ctx->pc = 0x29387Cu;
label_29387c:
    // 0x29387c: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x29387cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x293880: 0x0  nop
    ctx->pc = 0x293880u;
    // NOP
    // 0x293884: 0x46011034  c.lt.s      $f2, $f1
    ctx->pc = 0x293884u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x293888: 0x4500000e  bc1f        . + 4 + (0xE << 2)
    ctx->pc = 0x293888u;
    {
        const bool branch_taken_0x293888 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x293888) {
            ctx->pc = 0x2938C4u;
            goto label_2938c4;
        }
    }
    ctx->pc = 0x293890u;
    // 0x293890: 0x4618b002  mul.s       $f0, $f22, $f24
    ctx->pc = 0x293890u;
    ctx->f[0] = FPU_MUL_S(ctx->f[22], ctx->f[24]);
    // 0x293894: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x293894u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x293898: 0x4500000a  bc1f        . + 4 + (0xA << 2)
    ctx->pc = 0x293898u;
    {
        const bool branch_taken_0x293898 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x293898) {
            ctx->pc = 0x2938C4u;
            goto label_2938c4;
        }
    }
    ctx->pc = 0x2938A0u;
    // 0x2938a0: 0xc6200000  lwc1        $f0, 0x0($s1)
    ctx->pc = 0x2938a0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2938a4: 0x3c033dcc  lui         $v1, 0x3DCC
    ctx->pc = 0x2938a4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)15820 << 16));
    // 0x2938a8: 0x3463cccd  ori         $v1, $v1, 0xCCCD
    ctx->pc = 0x2938a8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)52429);
    // 0x2938ac: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x2938acu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2938b0: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x2938b0u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x2938b4: 0x0  nop
    ctx->pc = 0x2938b4u;
    // NOP
    // 0x2938b8: 0x46000802  mul.s       $f0, $f1, $f0
    ctx->pc = 0x2938b8u;
    ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x2938bc: 0x10000039  b           . + 4 + (0x39 << 2)
    ctx->pc = 0x2938BCu;
    {
        const bool branch_taken_0x2938bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2938C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2938BCu;
        // 0x2938c0: 0xe6400000  swc1        $f0, 0x0($s2) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 0), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x2938bc) {
            ctx->pc = 0x2939A4u;
            goto label_2939a4;
        }
    }
    ctx->pc = 0x2938C4u;
label_2938c4:
    // 0x2938c4: 0xc6250000  lwc1        $f5, 0x0($s1)
    ctx->pc = 0x2938c4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
    // 0x2938c8: 0x3c034000  lui         $v1, 0x4000
    ctx->pc = 0x2938c8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16384 << 16));
    // 0x2938cc: 0x44834000  mtc1        $v1, $f8
    ctx->pc = 0x2938ccu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[8], &bits, sizeof(bits)); }
    // 0x2938d0: 0x44803000  mtc1        $zero, $f6
    ctx->pc = 0x2938d0u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[6], &bits, sizeof(bits)); }
    // 0x2938d4: 0x46164002  mul.s       $f0, $f8, $f22
    ctx->pc = 0x2938d4u;
    ctx->f[0] = FPU_MUL_S(ctx->f[8], ctx->f[22]);
    // 0x2938d8: 0x4605c082  mul.s       $f2, $f24, $f5
    ctx->pc = 0x2938d8u;
    ctx->f[2] = FPU_MUL_S(ctx->f[24], ctx->f[5]);
    // 0x2938dc: 0x46020040  add.s       $f1, $f0, $f2
    ctx->pc = 0x2938dcu;
    ctx->f[1] = FPU_ADD_S(ctx->f[0], ctx->f[2]);
    // 0x2938e0: 0x46001001  sub.s       $f0, $f2, $f0
    ctx->pc = 0x2938e0u;
    ctx->f[0] = FPU_SUB_S(ctx->f[2], ctx->f[0]);
    // 0x2938e4: 0x46173018  adda.s      $f6, $f23
    ctx->pc = 0x2938e4u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[6], ctx->f[23]));
    // 0x2938e8: 0x461841dd  msub.s      $f7, $f8, $f24
    ctx->pc = 0x2938e8u;
    ctx->f[7] = FPU_SUB_S(ctx->f_acc, FPU_MUL_S(ctx->f[8], ctx->f[24]));
    // 0x2938ec: 0x46014102  mul.s       $f4, $f8, $f1
    ctx->pc = 0x2938ecu;
    ctx->f[4] = FPU_MUL_S(ctx->f[8], ctx->f[1]);
    // 0x2938f0: 0x46073032  c.eq.s      $f6, $f7
    ctx->pc = 0x2938f0u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[6], ctx->f[7])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2938f4: 0x4501008d  bc1t        . + 4 + (0x8D << 2)
    ctx->pc = 0x2938F4u;
    {
        const bool branch_taken_0x2938f4 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x2938F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2938F4u;
        // 0x2938f8: 0x460028c2  mul.s       $f3, $f5, $f0 (Delay Slot)
        ctx->f[3] = FPU_MUL_S(ctx->f[5], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2938f4) {
            ctx->pc = 0x293B2Cu;
            goto label_293b2c;
        }
    }
    ctx->pc = 0x2938FCu;
    // 0x2938fc: 0x46074502  mul.s       $f20, $f8, $f7
    ctx->pc = 0x2938fcu;
    ctx->f[20] = FPU_MUL_S(ctx->f[8], ctx->f[7]);
    // 0x293900: 0x3c034080  lui         $v1, 0x4080
    ctx->pc = 0x293900u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16512 << 16));
    // 0x293904: 0x46002087  neg.s       $f2, $f4
    ctx->pc = 0x293904u;
    ctx->f[2] = FPU_NEG_S(ctx->f[4]);
    // 0x293908: 0x46141643  div.s       $f25, $f2, $f20
    ctx->pc = 0x293908u;
    { if (ctx->f[20] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[25] = FPU_DIV_S(ctx->f[2], ctx->f[20]); }
    // 0x29390c: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x29390cu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x293910: 0x0  nop
    ctx->pc = 0x293910u;
    // NOP
    // 0x293914: 0x46070042  mul.s       $f1, $f0, $f7
    ctx->pc = 0x293914u;
    ctx->f[1] = FPU_MUL_S(ctx->f[0], ctx->f[7]);
    // 0x293918: 0x46042002  mul.s       $f0, $f4, $f4
    ctx->pc = 0x293918u;
    ctx->f[0] = FPU_MUL_S(ctx->f[4], ctx->f[4]);
    // 0x29391c: 0x46003018  adda.s      $f6, $f0
    ctx->pc = 0x29391cu;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[6], ctx->f[0]));
    // 0x293920: 0x46030b1d  msub.s      $f12, $f1, $f3
    ctx->pc = 0x293920u;
    ctx->f[12] = FPU_SUB_S(ctx->f_acc, FPU_MUL_S(ctx->f[1], ctx->f[3]));
    // 0x293924: 0x0  nop
    ctx->pc = 0x293924u;
    // NOP
    // 0x293928: 0x0  nop
    ctx->pc = 0x293928u;
    // NOP
    // 0x29392c: 0x46066034  c.lt.s      $f12, $f6
    ctx->pc = 0x29392cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[12], ctx->f[6])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x293930: 0x4501008e  bc1t        . + 4 + (0x8E << 2)
    ctx->pc = 0x293930u;
    {
        const bool branch_taken_0x293930 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x293930) {
            ctx->pc = 0x293B6Cu;
            goto label_293b6c;
        }
    }
    ctx->pc = 0x293938u;
    // 0x293938: 0x460c3032  c.eq.s      $f6, $f12
    ctx->pc = 0x293938u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[6], ctx->f[12])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x29393c: 0x45000091  bc1f        . + 4 + (0x91 << 2)
    ctx->pc = 0x29393Cu;
    {
        const bool branch_taken_0x29393c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x29393c) {
            ctx->pc = 0x293B84u;
            goto label_293b84;
        }
    }
    ctx->pc = 0x293944u;
    // 0x293944: 0xe6590000  swc1        $f25, 0x0($s2)
    ctx->pc = 0x293944u;
    { float f = ctx->f[25]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 0), bits); }
label_293948:
    // 0x293948: 0xc6220000  lwc1        $f2, 0x0($s1)
    ctx->pc = 0x293948u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x29394c: 0x3c033f66  lui         $v1, 0x3F66
    ctx->pc = 0x29394cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16230 << 16));
    // 0x293950: 0x34636666  ori         $v1, $v1, 0x6666
    ctx->pc = 0x293950u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)26214);
    // 0x293954: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x293954u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x293958: 0xc6410000  lwc1        $f1, 0x0($s2)
    ctx->pc = 0x293958u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x29395c: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->pc = 0x29395cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
    // 0x293960: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x293960u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x293964: 0x45010003  bc1t        . + 4 + (0x3 << 2)
    ctx->pc = 0x293964u;
    {
        const bool branch_taken_0x293964 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x293964) {
            ctx->pc = 0x293974u;
            goto label_293974;
        }
    }
    ctx->pc = 0x29396Cu;
    // 0x29396c: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x29396Cu;
    {
        const bool branch_taken_0x29396c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x293970u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29396Cu;
        // 0x293970: 0xe6400000  swc1        $f0, 0x0($s2) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 0), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x29396c) {
            ctx->pc = 0x2939A4u;
            goto label_2939a4;
        }
    }
    ctx->pc = 0x293974u;
label_293974:
    // 0x293974: 0x3c033dcc  lui         $v1, 0x3DCC
    ctx->pc = 0x293974u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)15820 << 16));
    // 0x293978: 0x3463cccd  ori         $v1, $v1, 0xCCCD
    ctx->pc = 0x293978u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)52429);
    // 0x29397c: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x29397cu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x293980: 0x0  nop
    ctx->pc = 0x293980u;
    // NOP
    // 0x293984: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->pc = 0x293984u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
    // 0x293988: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x293988u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x29398c: 0x45000003  bc1f        . + 4 + (0x3 << 2)
    ctx->pc = 0x29398Cu;
    {
        const bool branch_taken_0x29398c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x29398c) {
            ctx->pc = 0x29399Cu;
            goto label_29399c;
        }
    }
    ctx->pc = 0x293994u;
    // 0x293994: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x293994u;
    {
        const bool branch_taken_0x293994 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x293994) {
            ctx->pc = 0x2939A0u;
            goto label_2939a0;
        }
    }
    ctx->pc = 0x29399Cu;
label_29399c:
    // 0x29399c: 0x46000806  mov.s       $f0, $f1
    ctx->pc = 0x29399cu;
    ctx->f[0] = FPU_MOV_S(ctx->f[1]);
label_2939a0:
    // 0x2939a0: 0xe6400000  swc1        $f0, 0x0($s2)
    ctx->pc = 0x2939a0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 0), bits); }
label_2939a4:
    // 0x2939a4: 0x32030001  andi        $v1, $s0, 0x1
    ctx->pc = 0x2939a4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
    // 0x2939a8: 0x1060001f  beqz        $v1, . + 4 + (0x1F << 2)
    ctx->pc = 0x2939A8u;
    {
        const bool branch_taken_0x2939a8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x2939a8) {
            ctx->pc = 0x293A28u;
            goto label_293a28;
        }
    }
    ctx->pc = 0x2939B0u;
    // 0x2939b0: 0xc6430000  lwc1        $f3, 0x0($s2)
    ctx->pc = 0x2939b0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x2939b4: 0x3c033f00  lui         $v1, 0x3F00
    ctx->pc = 0x2939b4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16128 << 16));
    // 0x2939b8: 0xc78281ac  lwc1        $f2, -0x7E54($gp)
    ctx->pc = 0x2939b8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294934956)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x2939bc: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x2939bcu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x2939c0: 0x3c033f66  lui         $v1, 0x3F66
    ctx->pc = 0x2939c0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16230 << 16));
    // 0x2939c4: 0x34636666  ori         $v1, $v1, 0x6666
    ctx->pc = 0x2939c4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)26214);
    // 0x2939c8: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x2939c8u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2939cc: 0x46021882  mul.s       $f2, $f3, $f2
    ctx->pc = 0x2939ccu;
    ctx->f[2] = FPU_MUL_S(ctx->f[3], ctx->f[2]);
    // 0x2939d0: 0x46011043  div.s       $f1, $f2, $f1
    ctx->pc = 0x2939d0u;
    { if (ctx->f[1] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = FPU_DIV_S(ctx->f[2], ctx->f[1]); }
    // 0x2939d4: 0xe6410000  swc1        $f1, 0x0($s2)
    ctx->pc = 0x2939d4u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 0), bits); }
    // 0x2939d8: 0xc6220000  lwc1        $f2, 0x0($s1)
    ctx->pc = 0x2939d8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x2939dc: 0xc6410000  lwc1        $f1, 0x0($s2)
    ctx->pc = 0x2939dcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x2939e0: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->pc = 0x2939e0u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
    // 0x2939e4: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x2939e4u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2939e8: 0x45010003  bc1t        . + 4 + (0x3 << 2)
    ctx->pc = 0x2939E8u;
    {
        const bool branch_taken_0x2939e8 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x2939e8) {
            ctx->pc = 0x2939F8u;
            goto label_2939f8;
        }
    }
    ctx->pc = 0x2939F0u;
    // 0x2939f0: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x2939F0u;
    {
        const bool branch_taken_0x2939f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2939F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2939F0u;
        // 0x2939f4: 0xe6400000  swc1        $f0, 0x0($s2) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 0), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x2939f0) {
            ctx->pc = 0x293A28u;
            goto label_293a28;
        }
    }
    ctx->pc = 0x2939F8u;
label_2939f8:
    // 0x2939f8: 0x3c033dcc  lui         $v1, 0x3DCC
    ctx->pc = 0x2939f8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)15820 << 16));
    // 0x2939fc: 0x3463cccd  ori         $v1, $v1, 0xCCCD
    ctx->pc = 0x2939fcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)52429);
    // 0x293a00: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x293a00u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x293a04: 0x0  nop
    ctx->pc = 0x293a04u;
    // NOP
    // 0x293a08: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->pc = 0x293a08u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
    // 0x293a0c: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x293a0cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x293a10: 0x45000003  bc1f        . + 4 + (0x3 << 2)
    ctx->pc = 0x293A10u;
    {
        const bool branch_taken_0x293a10 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x293a10) {
            ctx->pc = 0x293A20u;
            goto label_293a20;
        }
    }
    ctx->pc = 0x293A18u;
    // 0x293a18: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x293A18u;
    {
        const bool branch_taken_0x293a18 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x293a18) {
            ctx->pc = 0x293A24u;
            goto label_293a24;
        }
    }
    ctx->pc = 0x293A20u;
label_293a20:
    // 0x293a20: 0x46000806  mov.s       $f0, $f1
    ctx->pc = 0x293a20u;
    ctx->f[0] = FPU_MOV_S(ctx->f[1]);
label_293a24:
    // 0x293a24: 0xe6400000  swc1        $f0, 0x0($s2)
    ctx->pc = 0x293a24u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 0), bits); }
label_293a28:
    // 0x293a28: 0x3c044000  lui         $a0, 0x4000
    ctx->pc = 0x293a28u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)16384 << 16));
    // 0x293a2c: 0x32030002  andi        $v1, $s0, 0x2
    ctx->pc = 0x293a2cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)2);
    // 0x293a30: 0x44840000  mtc1        $a0, $f0
    ctx->pc = 0x293a30u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x293a34: 0xc6210000  lwc1        $f1, 0x0($s1)
    ctx->pc = 0x293a34u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x293a38: 0x46160502  mul.s       $f20, $f0, $f22
    ctx->pc = 0x293a38u;
    ctx->f[20] = FPU_MUL_S(ctx->f[0], ctx->f[22]);
    // 0x293a3c: 0xc6400000  lwc1        $f0, 0x0($s2)
    ctx->pc = 0x293a3cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x293a40: 0x44801800  mtc1        $zero, $f3
    ctx->pc = 0x293a40u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x293a44: 0x0  nop
    ctx->pc = 0x293a44u;
    // NOP
    // 0x293a48: 0x46141818  adda.s      $f3, $f20
    ctx->pc = 0x293a48u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[3], ctx->f[20]));
    // 0x293a4c: 0x4615001e  madda.s     $f0, $f21
    ctx->pc = 0x293a4cu;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[0], ctx->f[21])));
    // 0x293a50: 0x4601b81c  madd.s      $f0, $f23, $f1
    ctx->pc = 0x293a50u;
    ctx->f[0] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[23], ctx->f[1]));
    // 0x293a54: 0x46010003  div.s       $f0, $f0, $f1
    ctx->pc = 0x293a54u;
    { if (ctx->f[1] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[0], ctx->f[1]); }
    // 0x293a58: 0x0  nop
    ctx->pc = 0x293a58u;
    // NOP
    // 0x293a5c: 0x0  nop
    ctx->pc = 0x293a5cu;
    // NOP
    // 0x293a60: 0x1060006e  beqz        $v1, . + 4 + (0x6E << 2)
    ctx->pc = 0x293A60u;
    {
        const bool branch_taken_0x293a60 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x293A64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x293A60u;
        // 0x293a64: 0xe6600000  swc1        $f0, 0x0($s3) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 0), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x293a60) {
            ctx->pc = 0x293C1Cu;
            goto label_293c1c;
        }
    }
    ctx->pc = 0x293A68u;
    // 0x293a68: 0xc6600000  lwc1        $f0, 0x0($s3)
    ctx->pc = 0x293a68u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x293a6c: 0x46180001  sub.s       $f0, $f0, $f24
    ctx->pc = 0x293a6cu;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[24]);
    // 0x293a70: 0x46000045  abs.s       $f1, $f0
    ctx->pc = 0x293a70u;
    ctx->f[1] = FPU_ABS_S(ctx->f[0]);
    // 0x293a74: 0xc6420000  lwc1        $f2, 0x0($s2)
    ctx->pc = 0x293a74u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x293a78: 0xc78081b0  lwc1        $f0, -0x7E50($gp)
    ctx->pc = 0x293a78u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294934960)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x293a7c: 0x46020843  div.s       $f1, $f1, $f2
    ctx->pc = 0x293a7cu;
    { if (ctx->f[2] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = FPU_DIV_S(ctx->f[1], ctx->f[2]); }
    // 0x293a80: 0x0  nop
    ctx->pc = 0x293a80u;
    // NOP
    // 0x293a84: 0x0  nop
    ctx->pc = 0x293a84u;
    // NOP
    // 0x293a88: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x293a88u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x293a8c: 0x45000051  bc1f        . + 4 + (0x51 << 2)
    ctx->pc = 0x293A8Cu;
    {
        const bool branch_taken_0x293a8c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x293a8c) {
            ctx->pc = 0x293BD4u;
            goto label_293bd4;
        }
    }
    ctx->pc = 0x293A94u;
label_293a94:
    // 0x293a94: 0xc6600000  lwc1        $f0, 0x0($s3)
    ctx->pc = 0x293a94u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x293a98: 0x4600b801  sub.s       $f0, $f23, $f0
    ctx->pc = 0x293a98u;
    ctx->f[0] = FPU_SUB_S(ctx->f[23], ctx->f[0]);
    // 0x293a9c: 0x460000c5  abs.s       $f3, $f0
    ctx->pc = 0x293a9cu;
    ctx->f[3] = FPU_ABS_S(ctx->f[0]);
    // 0x293aa0: 0xc6220000  lwc1        $f2, 0x0($s1)
    ctx->pc = 0x293aa0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x293aa4: 0xc6410000  lwc1        $f1, 0x0($s2)
    ctx->pc = 0x293aa4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x293aa8: 0xc78081b4  lwc1        $f0, -0x7E4C($gp)
    ctx->pc = 0x293aa8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294934964)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x293aac: 0x46011041  sub.s       $f1, $f2, $f1
    ctx->pc = 0x293aacu;
    ctx->f[1] = FPU_SUB_S(ctx->f[2], ctx->f[1]);
    // 0x293ab0: 0x46011843  div.s       $f1, $f3, $f1
    ctx->pc = 0x293ab0u;
    { if (ctx->f[1] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = FPU_DIV_S(ctx->f[3], ctx->f[1]); }
    // 0x293ab4: 0x0  nop
    ctx->pc = 0x293ab4u;
    // NOP
    // 0x293ab8: 0x0  nop
    ctx->pc = 0x293ab8u;
    // NOP
    // 0x293abc: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x293abcu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x293ac0: 0x45010056  bc1t        . + 4 + (0x56 << 2)
    ctx->pc = 0x293AC0u;
    {
        const bool branch_taken_0x293ac0 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x293ac0) {
            ctx->pc = 0x293C1Cu;
            goto label_293c1c;
        }
    }
    ctx->pc = 0x293AC8u;
    // 0x293ac8: 0x0  nop
    ctx->pc = 0x293ac8u;
    // NOP
    // 0x293acc: 0x0  nop
    ctx->pc = 0x293accu;
    // NOP
    // 0x293ad0: 0x46000b03  div.s       $f12, $f1, $f0
    ctx->pc = 0x293ad0u;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[12] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x293ad4: 0x0  nop
    ctx->pc = 0x293ad4u;
    // NOP
    // 0x293ad8: 0x0  nop
    ctx->pc = 0x293ad8u;
    // NOP
    // 0x293adc: 0xc070f90  jal         func_1C3E40
    ctx->pc = 0x293ADCu;
    SET_GPR_U32(ctx, 31, 0x293AE4u);
    ctx->pc = 0x1C3E40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C3E40u, 0x293ADCu, 0x293AE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x293AE4u;
label_293ae4:
    // 0x293ae4: 0x3c033f80  lui         $v1, 0x3F80
    ctx->pc = 0x293ae4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
    // 0x293ae8: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x293ae8u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x293aec: 0xc6230000  lwc1        $f3, 0x0($s1)
    ctx->pc = 0x293aecu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x293af0: 0xc6420000  lwc1        $f2, 0x0($s2)
    ctx->pc = 0x293af0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x293af4: 0x46010041  sub.s       $f1, $f0, $f1
    ctx->pc = 0x293af4u;
    ctx->f[1] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x293af8: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x293af8u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x293afc: 0x46021881  sub.s       $f2, $f3, $f2
    ctx->pc = 0x293afcu;
    ctx->f[2] = FPU_SUB_S(ctx->f[3], ctx->f[2]);
    // 0x293b00: 0x46030018  adda.s      $f0, $f3
    ctx->pc = 0x293b00u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[0], ctx->f[3]));
    // 0x293b04: 0x4602085c  madd.s      $f1, $f1, $f2
    ctx->pc = 0x293b04u;
    ctx->f[1] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[1], ctx->f[2]));
    // 0x293b08: 0x46140018  adda.s      $f0, $f20
    ctx->pc = 0x293b08u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[0], ctx->f[20]));
    // 0x293b0c: 0xe6210000  swc1        $f1, 0x0($s1)
    ctx->pc = 0x293b0cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 0), bits); }
    // 0x293b10: 0xc6400000  lwc1        $f0, 0x0($s2)
    ctx->pc = 0x293b10u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x293b14: 0x4615001e  madda.s     $f0, $f21
    ctx->pc = 0x293b14u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[0], ctx->f[21])));
    // 0x293b18: 0x4601b81c  madd.s      $f0, $f23, $f1
    ctx->pc = 0x293b18u;
    ctx->f[0] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[23], ctx->f[1]));
    // 0x293b1c: 0x46010003  div.s       $f0, $f0, $f1
    ctx->pc = 0x293b1cu;
    { if (ctx->f[1] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[0], ctx->f[1]); }
    // 0x293b20: 0xe6600000  swc1        $f0, 0x0($s3)
    ctx->pc = 0x293b20u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 0), bits); }
    // 0x293b24: 0x1000003e  b           . + 4 + (0x3E << 2)
    ctx->pc = 0x293B24u;
    {
        const bool branch_taken_0x293b24 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x293B28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x293B24u;
        // 0x293b28: 0xdfbf0060  ld          $ra, 0x60($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x293b24) {
            ctx->pc = 0x293C20u;
            goto label_293c20;
        }
    }
    ctx->pc = 0x293B2Cu;
label_293b2c:
    // 0x293b2c: 0x46043032  c.eq.s      $f6, $f4
    ctx->pc = 0x293b2cu;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[6], ctx->f[4])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x293b30: 0x45010008  bc1t        . + 4 + (0x8 << 2)
    ctx->pc = 0x293B30u;
    {
        const bool branch_taken_0x293b30 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x293b30) {
            ctx->pc = 0x293B54u;
            goto label_293b54;
        }
    }
    ctx->pc = 0x293B38u;
    // 0x293b38: 0x46001807  neg.s       $f0, $f3
    ctx->pc = 0x293b38u;
    ctx->f[0] = FPU_NEG_S(ctx->f[3]);
    // 0x293b3c: 0x0  nop
    ctx->pc = 0x293b3cu;
    // NOP
    // 0x293b40: 0x46040003  div.s       $f0, $f0, $f4
    ctx->pc = 0x293b40u;
    { if (ctx->f[4] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[0], ctx->f[4]); }
    // 0x293b44: 0x0  nop
    ctx->pc = 0x293b44u;
    // NOP
    // 0x293b48: 0x0  nop
    ctx->pc = 0x293b48u;
    // NOP
    // 0x293b4c: 0x1000ff7e  b           . + 4 + (-0x82 << 2)
    ctx->pc = 0x293B4Cu;
    {
        const bool branch_taken_0x293b4c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x293B50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x293B4Cu;
        // 0x293b50: 0xe6400000  swc1        $f0, 0x0($s2) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 0), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x293b4c) {
            ctx->pc = 0x293948u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_293948;
        }
    }
    ctx->pc = 0x293B54u;
label_293b54:
    // 0x293b54: 0x3c033f00  lui         $v1, 0x3F00
    ctx->pc = 0x293b54u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16128 << 16));
    // 0x293b58: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x293b58u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x293b5c: 0x0  nop
    ctx->pc = 0x293b5cu;
    // NOP
    // 0x293b60: 0x46050002  mul.s       $f0, $f0, $f5
    ctx->pc = 0x293b60u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[5]);
    // 0x293b64: 0x1000ff78  b           . + 4 + (-0x88 << 2)
    ctx->pc = 0x293B64u;
    {
        const bool branch_taken_0x293b64 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x293B68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x293B64u;
        // 0x293b68: 0xe6400000  swc1        $f0, 0x0($s2) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 0), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x293b64) {
            ctx->pc = 0x293948u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_293948;
        }
    }
    ctx->pc = 0x293B6Cu;
label_293b6c:
    // 0x293b6c: 0x3c033f00  lui         $v1, 0x3F00
    ctx->pc = 0x293b6cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16128 << 16));
    // 0x293b70: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x293b70u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x293b74: 0x0  nop
    ctx->pc = 0x293b74u;
    // NOP
    // 0x293b78: 0x46050002  mul.s       $f0, $f0, $f5
    ctx->pc = 0x293b78u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[5]);
    // 0x293b7c: 0x1000ff72  b           . + 4 + (-0x8E << 2)
    ctx->pc = 0x293B7Cu;
    {
        const bool branch_taken_0x293b7c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x293B80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x293B7Cu;
        // 0x293b80: 0xe6400000  swc1        $f0, 0x0($s2) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 0), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x293b7c) {
            ctx->pc = 0x293948u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_293948;
        }
    }
    ctx->pc = 0x293B84u;
label_293b84:
    // 0x293b84: 0xc070f90  jal         func_1C3E40
    ctx->pc = 0x293B84u;
    SET_GPR_U32(ctx, 31, 0x293B8Cu);
    ctx->pc = 0x1C3E40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C3E40u, 0x293B84u, 0x293B8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x293B8Cu;
label_293b8c:
    // 0x293b8c: 0x0  nop
    ctx->pc = 0x293b8cu;
    // NOP
    // 0x293b90: 0x0  nop
    ctx->pc = 0x293b90u;
    // NOP
    // 0x293b94: 0x46140083  div.s       $f2, $f0, $f20
    ctx->pc = 0x293b94u;
    { if (ctx->f[20] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[2] = FPU_DIV_S(ctx->f[0], ctx->f[20]); }
    // 0x293b98: 0x4602c840  add.s       $f1, $f25, $f2
    ctx->pc = 0x293b98u;
    ctx->f[1] = FPU_ADD_S(ctx->f[25], ctx->f[2]);
    // 0x293b9c: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x293b9cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x293ba0: 0x0  nop
    ctx->pc = 0x293ba0u;
    // NOP
    // 0x293ba4: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x293ba4u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x293ba8: 0x45000007  bc1f        . + 4 + (0x7 << 2)
    ctx->pc = 0x293BA8u;
    {
        const bool branch_taken_0x293ba8 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x293ba8) {
            ctx->pc = 0x293BC8u;
            goto label_293bc8;
        }
    }
    ctx->pc = 0x293BB0u;
    // 0x293bb0: 0xc6200000  lwc1        $f0, 0x0($s1)
    ctx->pc = 0x293bb0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x293bb4: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x293bb4u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x293bb8: 0x45000003  bc1f        . + 4 + (0x3 << 2)
    ctx->pc = 0x293BB8u;
    {
        const bool branch_taken_0x293bb8 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x293bb8) {
            ctx->pc = 0x293BC8u;
            goto label_293bc8;
        }
    }
    ctx->pc = 0x293BC0u;
    // 0x293bc0: 0x1000ff61  b           . + 4 + (-0x9F << 2)
    ctx->pc = 0x293BC0u;
    {
        const bool branch_taken_0x293bc0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x293BC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x293BC0u;
        // 0x293bc4: 0xe6410000  swc1        $f1, 0x0($s2) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 0), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x293bc0) {
            ctx->pc = 0x293948u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_293948;
        }
    }
    ctx->pc = 0x293BC8u;
label_293bc8:
    // 0x293bc8: 0x4602c801  sub.s       $f0, $f25, $f2
    ctx->pc = 0x293bc8u;
    ctx->f[0] = FPU_SUB_S(ctx->f[25], ctx->f[2]);
    // 0x293bcc: 0x1000ff5e  b           . + 4 + (-0xA2 << 2)
    ctx->pc = 0x293BCCu;
    {
        const bool branch_taken_0x293bcc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x293BD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x293BCCu;
        // 0x293bd0: 0xe6400000  swc1        $f0, 0x0($s2) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 0), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x293bcc) {
            ctx->pc = 0x293948u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_293948;
        }
    }
    ctx->pc = 0x293BD4u;
label_293bd4:
    // 0x293bd4: 0x0  nop
    ctx->pc = 0x293bd4u;
    // NOP
    // 0x293bd8: 0x0  nop
    ctx->pc = 0x293bd8u;
    // NOP
    // 0x293bdc: 0x46000843  div.s       $f1, $f1, $f0
    ctx->pc = 0x293bdcu;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x293be0: 0x46011002  mul.s       $f0, $f2, $f1
    ctx->pc = 0x293be0u;
    ctx->f[0] = FPU_MUL_S(ctx->f[2], ctx->f[1]);
    // 0x293be4: 0xe6400000  swc1        $f0, 0x0($s2)
    ctx->pc = 0x293be4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 0), bits); }
    // 0x293be8: 0xc6200000  lwc1        $f0, 0x0($s1)
    ctx->pc = 0x293be8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x293bec: 0x46141818  adda.s      $f3, $f20
    ctx->pc = 0x293becu;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[3], ctx->f[20]));
    // 0x293bf0: 0x46010042  mul.s       $f1, $f0, $f1
    ctx->pc = 0x293bf0u;
    ctx->f[1] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x293bf4: 0xe6210000  swc1        $f1, 0x0($s1)
    ctx->pc = 0x293bf4u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 0), bits); }
    // 0x293bf8: 0xc6400000  lwc1        $f0, 0x0($s2)
    ctx->pc = 0x293bf8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x293bfc: 0x4615001c  madd.s      $f0, $f0, $f21
    ctx->pc = 0x293bfcu;
    ctx->f[0] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[0], ctx->f[21]));
    // 0x293c00: 0x46001818  adda.s      $f3, $f0
    ctx->pc = 0x293c00u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[3], ctx->f[0]));
    // 0x293c04: 0x4601b81c  madd.s      $f0, $f23, $f1
    ctx->pc = 0x293c04u;
    ctx->f[0] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[23], ctx->f[1]));
    // 0x293c08: 0x46010003  div.s       $f0, $f0, $f1
    ctx->pc = 0x293c08u;
    { if (ctx->f[1] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[0], ctx->f[1]); }
    // 0x293c0c: 0x0  nop
    ctx->pc = 0x293c0cu;
    // NOP
    // 0x293c10: 0x0  nop
    ctx->pc = 0x293c10u;
    // NOP
    // 0x293c14: 0x1000ff9f  b           . + 4 + (-0x61 << 2)
    ctx->pc = 0x293C14u;
    {
        const bool branch_taken_0x293c14 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x293C18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x293C14u;
        // 0x293c18: 0xe6600000  swc1        $f0, 0x0($s3) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 0), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x293c14) {
            ctx->pc = 0x293A94u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_293a94;
        }
    }
    ctx->pc = 0x293C1Cu;
label_293c1c:
    // 0x293c1c: 0xdfbf0060  ld          $ra, 0x60($sp)
    ctx->pc = 0x293c1cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 96)));
label_293c20:
    // 0x293c20: 0xc7b90014  lwc1        $f25, 0x14($sp)
    ctx->pc = 0x293c20u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[25] = f; }
    // 0x293c24: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x293c24u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x293c28: 0xc7b80010  lwc1        $f24, 0x10($sp)
    ctx->pc = 0x293c28u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[24] = f; }
    // 0x293c2c: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x293c2cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x293c30: 0xc7b7000c  lwc1        $f23, 0xC($sp)
    ctx->pc = 0x293c30u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[23] = f; }
    // 0x293c34: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x293c34u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x293c38: 0xc7b60008  lwc1        $f22, 0x8($sp)
    ctx->pc = 0x293c38u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
    // 0x293c3c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x293c3cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x293c40: 0xc7b50004  lwc1        $f21, 0x4($sp)
    ctx->pc = 0x293c40u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x293c44: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x293c44u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x293c48: 0x3e00008  jr          $ra
    ctx->pc = 0x293C48u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x293C4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x293C48u;
        // 0x293c4c: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x293C48u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x293C50u;
}
