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

// Function: sub_002DC720
// Address: 0x2dc720 - 0x2dc870
void sub_002DC720_0x2dc720(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002DC720_0x2dc720");
#endif

    switch (ctx->pc) {
        case 0x2dc774u: goto label_2dc774;
        case 0x2dc7acu: goto label_2dc7ac;
        case 0x2dc7d4u: goto label_2dc7d4;
        case 0x2dc830u: goto label_2dc830;
        case 0x2dc838u: goto label_2dc838;
        case 0x2dc850u: goto label_2dc850;
        case 0x2dc868u: goto label_2dc868;
        default: break;
    }

    ctx->pc = 0x2dc720u;

    // 0x2dc720: 0xc4a10000  lwc1        $f1, 0x0($a1)
    ctx->pc = 0x2dc720u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x2dc724: 0x3c034040  lui         $v1, 0x4040
    ctx->pc = 0x2dc724u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16448 << 16));
    // 0x2dc728: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x2dc728u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2dc72c: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x2dc72cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x2dc730: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x2dc730u;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x2dc734: 0xe4a00000  swc1        $f0, 0x0($a1)
    ctx->pc = 0x2dc734u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 0), bits); }
    // 0x2dc738: 0x90870002  lbu         $a3, 0x2($a0)
    ctx->pc = 0x2dc738u;
    SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 2)));
    // 0x2dc73c: 0x30e8000f  andi        $t0, $a3, 0xF
    ctx->pc = 0x2dc73cu;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)15);
    // 0x2dc740: 0x5103003d  beql        $t0, $v1, . + 4 + (0x3D << 2)
    ctx->pc = 0x2DC740u;
    {
        const bool branch_taken_0x2dc740 = (GPR_U64(ctx, 8) == GPR_U64(ctx, 3));
        if (branch_taken_0x2dc740) {
            ctx->pc = 0x2DC744u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2DC740u;
            // 0x2dc744: 0xc4a20000  lwc1        $f2, 0x0($a1) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x2DC838u;
            goto label_2dc838;
        }
    }
    ctx->pc = 0x2DC748u;
    // 0x2dc748: 0xc4a40000  lwc1        $f4, 0x0($a1)
    ctx->pc = 0x2dc748u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x2dc74c: 0x3c033f00  lui         $v1, 0x3F00
    ctx->pc = 0x2dc74cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16128 << 16));
    // 0x2dc750: 0xc4810018  lwc1        $f1, 0x18($a0)
    ctx->pc = 0x2dc750u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x2dc754: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x2dc754u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2dc758: 0x46046081  sub.s       $f2, $f12, $f4
    ctx->pc = 0x2dc758u;
    ctx->f[2] = FPU_SUB_S(ctx->f[12], ctx->f[4]);
    // 0x2dc75c: 0x46011041  sub.s       $f1, $f2, $f1
    ctx->pc = 0x2dc75cu;
    ctx->f[1] = FPU_SUB_S(ctx->f[2], ctx->f[1]);
    // 0x2dc760: 0x5000004  bltz        $t0, . + 4 + (0x4 << 2)
    ctx->pc = 0x2DC760u;
    {
        const bool branch_taken_0x2dc760 = (GPR_S64(ctx, 8) < 0);
        ctx->pc = 0x2DC764u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DC760u;
        // 0x2dc764: 0x460100c2  mul.s       $f3, $f0, $f1 (Delay Slot)
        ctx->f[3] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2dc760) {
            ctx->pc = 0x2DC774u;
            goto label_2dc774;
        }
    }
    ctx->pc = 0x2DC768u;
    // 0x2dc768: 0x44880000  mtc1        $t0, $f0
    ctx->pc = 0x2dc768u;
    { uint32_t bits = GPR_U32(ctx, 8); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2dc76c: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x2DC76Cu;
    {
        const bool branch_taken_0x2dc76c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DC770u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DC76Cu;
        // 0x2dc770: 0x468000a0  cvt.s.w     $f2, $f0 (Delay Slot)
        { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x2dc76c) {
            ctx->pc = 0x2DC790u;
            goto label_2dc790;
        }
    }
    ctx->pc = 0x2DC774u;
label_2dc774:
    // 0x2dc774: 0x83842  srl         $a3, $t0, 1
    ctx->pc = 0x2dc774u;
    SET_GPR_S32(ctx, 7, (int32_t)SRL32(GPR_U32(ctx, 8), 1));
    // 0x2dc778: 0x31030001  andi        $v1, $t0, 0x1
    ctx->pc = 0x2dc778u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)1);
    // 0x2dc77c: 0xe33825  or          $a3, $a3, $v1
    ctx->pc = 0x2dc77cu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | GPR_U64(ctx, 3));
    // 0x2dc780: 0x44870000  mtc1        $a3, $f0
    ctx->pc = 0x2dc780u;
    { uint32_t bits = GPR_U32(ctx, 7); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2dc784: 0x0  nop
    ctx->pc = 0x2dc784u;
    // NOP
    // 0x2dc788: 0x468000a0  cvt.s.w     $f2, $f0
    ctx->pc = 0x2dc788u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x2dc78c: 0x46021080  add.s       $f2, $f2, $f2
    ctx->pc = 0x2dc78cu;
    ctx->f[2] = FPU_ADD_S(ctx->f[2], ctx->f[2]);
label_2dc790:
    // 0x2dc790: 0xc4800010  lwc1        $f0, 0x10($a0)
    ctx->pc = 0x2dc790u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2dc794: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x2dc794u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x2dc798: 0x0  nop
    ctx->pc = 0x2dc798u;
    // NOP
    // 0x2dc79c: 0x46040818  adda.s      $f1, $f4
    ctx->pc = 0x2dc79cu;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[1], ctx->f[4]));
    // 0x2dc7a0: 0x4603105c  madd.s      $f1, $f2, $f3
    ctx->pc = 0x2dc7a0u;
    ctx->f[1] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[2], ctx->f[3]));
    // 0x2dc7a4: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x2dc7a4u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x2dc7a8: 0xe4800010  swc1        $f0, 0x10($a0)
    ctx->pc = 0x2dc7a8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 16), bits); }
label_2dc7ac:
    // 0x2dc7ac: 0x90870003  lbu         $a3, 0x3($a0)
    ctx->pc = 0x2dc7acu;
    SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 3)));
    // 0x2dc7b0: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x2dc7b0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x2dc7b4: 0x30e7000f  andi        $a3, $a3, 0xF
    ctx->pc = 0x2dc7b4u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)15);
    // 0x2dc7b8: 0x54e30006  bnel        $a3, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x2DC7B8u;
    {
        const bool branch_taken_0x2dc7b8 = (GPR_U64(ctx, 7) != GPR_U64(ctx, 3));
        if (branch_taken_0x2dc7b8) {
            ctx->pc = 0x2DC7BCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2DC7B8u;
            // 0x2dc7bc: 0xc4a00004  lwc1        $f0, 0x4($a1) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x2DC7D4u;
            goto label_2dc7d4;
        }
    }
    ctx->pc = 0x2DC7C0u;
    // 0x2dc7c0: 0xc4a10004  lwc1        $f1, 0x4($a1)
    ctx->pc = 0x2dc7c0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x2dc7c4: 0xc480000c  lwc1        $f0, 0xC($a0)
    ctx->pc = 0x2dc7c4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2dc7c8: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x2dc7c8u;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x2dc7cc: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x2DC7CCu;
    {
        const bool branch_taken_0x2dc7cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DC7D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DC7CCu;
        // 0x2dc7d0: 0xe4800014  swc1        $f0, 0x14($a0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 20), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x2dc7cc) {
            ctx->pc = 0x2DC7D8u;
            goto label_2dc7d8;
        }
    }
    ctx->pc = 0x2DC7D4u;
label_2dc7d4:
    // 0x2dc7d4: 0xe4800014  swc1        $f0, 0x14($a0)
    ctx->pc = 0x2dc7d4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 20), bits); }
label_2dc7d8:
    // 0x2dc7d8: 0xc4820010  lwc1        $f2, 0x10($a0)
    ctx->pc = 0x2dc7d8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x2dc7dc: 0xc4810018  lwc1        $f1, 0x18($a0)
    ctx->pc = 0x2dc7dcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x2dc7e0: 0xc4c00000  lwc1        $f0, 0x0($a2)
    ctx->pc = 0x2dc7e0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2dc7e4: 0x46011040  add.s       $f1, $f2, $f1
    ctx->pc = 0x2dc7e4u;
    ctx->f[1] = FPU_ADD_S(ctx->f[2], ctx->f[1]);
    // 0x2dc7e8: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x2dc7e8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2dc7ec: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x2DC7ECu;
    {
        const bool branch_taken_0x2dc7ec = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x2dc7ec) {
            ctx->pc = 0x2DC7F0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2DC7ECu;
            // 0x2dc7f0: 0xe4c10000  swc1        $f1, 0x0($a2) (Delay Slot)
            { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 6), 0), bits); }
            ctx->in_delay_slot = false;
            ctx->pc = 0x2DC7F4u;
            goto label_2dc7f4;
        }
    }
    ctx->pc = 0x2DC7F4u;
label_2dc7f4:
    // 0x2dc7f4: 0xc4820014  lwc1        $f2, 0x14($a0)
    ctx->pc = 0x2dc7f4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x2dc7f8: 0xc481001c  lwc1        $f1, 0x1C($a0)
    ctx->pc = 0x2dc7f8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x2dc7fc: 0xc4c00004  lwc1        $f0, 0x4($a2)
    ctx->pc = 0x2dc7fcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2dc800: 0x46011040  add.s       $f1, $f2, $f1
    ctx->pc = 0x2dc800u;
    ctx->f[1] = FPU_ADD_S(ctx->f[2], ctx->f[1]);
    // 0x2dc804: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x2dc804u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2dc808: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x2DC808u;
    {
        const bool branch_taken_0x2dc808 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x2dc808) {
            ctx->pc = 0x2DC80Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2DC808u;
            // 0x2dc80c: 0xe4c10004  swc1        $f1, 0x4($a2) (Delay Slot)
            { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 6), 4), bits); }
            ctx->in_delay_slot = false;
            ctx->pc = 0x2DC810u;
            goto label_2dc810;
        }
    }
    ctx->pc = 0x2DC810u;
label_2dc810:
    // 0x2dc810: 0xc4810010  lwc1        $f1, 0x10($a0)
    ctx->pc = 0x2dc810u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x2dc814: 0xc4800018  lwc1        $f0, 0x18($a0)
    ctx->pc = 0x2dc814u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2dc818: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x2dc818u;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x2dc81c: 0xe4a00000  swc1        $f0, 0x0($a1)
    ctx->pc = 0x2dc81cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 0), bits); }
    // 0x2dc820: 0x90830003  lbu         $v1, 0x3($a0)
    ctx->pc = 0x2dc820u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 3)));
    // 0x2dc824: 0x30630010  andi        $v1, $v1, 0x10
    ctx->pc = 0x2dc824u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)16);
    // 0x2dc828: 0x50600009  beql        $v1, $zero, . + 4 + (0x9 << 2)
    ctx->pc = 0x2DC828u;
    {
        const bool branch_taken_0x2dc828 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x2dc828) {
            ctx->pc = 0x2DC82Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2DC828u;
            // 0x2dc82c: 0xc4a10000  lwc1        $f1, 0x0($a1) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x2DC850u;
            goto label_2dc850;
        }
    }
    ctx->pc = 0x2DC830u;
label_2dc830:
    // 0x2dc830: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x2DC830u;
    {
        const bool branch_taken_0x2dc830 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2dc830) {
            ctx->pc = 0x2DC868u;
            goto label_2dc868;
        }
    }
    ctx->pc = 0x2DC838u;
label_2dc838:
    // 0x2dc838: 0xc4810008  lwc1        $f1, 0x8($a0)
    ctx->pc = 0x2dc838u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x2dc83c: 0xc4800010  lwc1        $f0, 0x10($a0)
    ctx->pc = 0x2dc83cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2dc840: 0x46011040  add.s       $f1, $f2, $f1
    ctx->pc = 0x2dc840u;
    ctx->f[1] = FPU_ADD_S(ctx->f[2], ctx->f[1]);
    // 0x2dc844: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x2dc844u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x2dc848: 0x1000ffd8  b           . + 4 + (-0x28 << 2)
    ctx->pc = 0x2DC848u;
    {
        const bool branch_taken_0x2dc848 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DC84Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DC848u;
        // 0x2dc84c: 0xe4800010  swc1        $f0, 0x10($a0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 16), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x2dc848) {
            ctx->pc = 0x2DC7ACu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2dc7ac;
        }
    }
    ctx->pc = 0x2DC850u;
label_2dc850:
    // 0x2dc850: 0x3c034150  lui         $v1, 0x4150
    ctx->pc = 0x2dc850u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16720 << 16));
    // 0x2dc854: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x2dc854u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2dc858: 0x0  nop
    ctx->pc = 0x2dc858u;
    // NOP
    // 0x2dc85c: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x2dc85cu;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x2dc860: 0x1000fff3  b           . + 4 + (-0xD << 2)
    ctx->pc = 0x2DC860u;
    {
        const bool branch_taken_0x2dc860 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DC864u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DC860u;
        // 0x2dc864: 0xe4a00000  swc1        $f0, 0x0($a1) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 0), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x2dc860) {
            ctx->pc = 0x2DC830u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2dc830;
        }
    }
    ctx->pc = 0x2DC868u;
label_2dc868:
    // 0x2dc868: 0x3e00008  jr          $ra
    ctx->pc = 0x2DC868u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2DC868u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2DC870u;
}
