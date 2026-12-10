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

// Function: sub_002CAC80
// Address: 0x2cac80 - 0x2caf70
void sub_002CAC80_0x2cac80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002CAC80_0x2cac80");
#endif

    switch (ctx->pc) {
        case 0x2cacb8u: goto label_2cacb8;
        case 0x2cacf8u: goto label_2cacf8;
        case 0x2cad6cu: goto label_2cad6c;
        case 0x2cad78u: goto label_2cad78;
        case 0x2cadc0u: goto label_2cadc0;
        case 0x2cadfcu: goto label_2cadfc;
        case 0x2cae20u: goto label_2cae20;
        case 0x2cae40u: goto label_2cae40;
        case 0x2cae80u: goto label_2cae80;
        case 0x2caeecu: goto label_2caeec;
        case 0x2caef8u: goto label_2caef8;
        case 0x2caf40u: goto label_2caf40;
        default: break;
    }

    ctx->pc = 0x2cac80u;

    // 0x2cac80: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x2cac80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x2cac84: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x2cac84u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2cac88: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x2cac88u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x2cac8c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x2cac8cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x2cac90: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2cac90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2cac94: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2cac94u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2cac98: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x2cac98u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cac9c: 0x90840008  lbu         $a0, 0x8($a0)
    ctx->pc = 0x2cac9cu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x2caca0: 0x50830067  beql        $a0, $v1, . + 4 + (0x67 << 2)
    ctx->pc = 0x2CACA0u;
    {
        const bool branch_taken_0x2caca0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x2caca0) {
            ctx->pc = 0x2CACA4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2CACA0u;
            // 0x2caca4: 0x82030009  lb          $v1, 0x9($s0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 9)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2CAE40u;
            goto label_2cae40;
        }
    }
    ctx->pc = 0x2CACA8u;
    // 0x2caca8: 0x50800003  beql        $a0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x2CACA8u;
    {
        const bool branch_taken_0x2caca8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x2caca8) {
            ctx->pc = 0x2CACACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2CACA8u;
            // 0x2cacac: 0x82030009  lb          $v1, 0x9($s0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 9)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2CACB8u;
            goto label_2cacb8;
        }
    }
    ctx->pc = 0x2CACB0u;
    // 0x2cacb0: 0x100000a9  b           . + 4 + (0xA9 << 2)
    ctx->pc = 0x2CACB0u;
    {
        const bool branch_taken_0x2cacb0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2CACB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CACB0u;
        // 0x2cacb4: 0xdfbf0030  ld          $ra, 0x30($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2cacb0) {
            ctx->pc = 0x2CAF58u;
            goto label_2caf58;
        }
    }
    ctx->pc = 0x2CACB8u;
label_2cacb8:
    // 0x2cacb8: 0x3c024140  lui         $v0, 0x4140
    ctx->pc = 0x2cacb8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16704 << 16));
    // 0x2cacbc: 0x44821800  mtc1        $v0, $f3
    ctx->pc = 0x2cacbcu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x2cacc0: 0x3c024000  lui         $v0, 0x4000
    ctx->pc = 0x2cacc0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16384 << 16));
    // 0x2cacc4: 0x44821000  mtc1        $v0, $f2
    ctx->pc = 0x2cacc4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x2cacc8: 0x44832000  mtc1        $v1, $f4
    ctx->pc = 0x2cacc8u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[4], &bits, sizeof(bits)); }
    // 0x2caccc: 0x3c023f00  lui         $v0, 0x3F00
    ctx->pc = 0x2cacccu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16128 << 16));
    // 0x2cacd0: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x2cacd0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x2cacd4: 0x46802120  cvt.s.w     $f4, $f4
    ctx->pc = 0x2cacd4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[4], sizeof(tmp)); ctx->f[4] = FPU_CVT_S_W(tmp); }
    // 0x2cacd8: 0x3c024049  lui         $v0, 0x4049
    ctx->pc = 0x2cacd8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16457 << 16));
    // 0x2cacdc: 0x34420fdb  ori         $v0, $v0, 0xFDB
    ctx->pc = 0x2cacdcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4059);
    // 0x2cace0: 0x460320c3  div.s       $f3, $f4, $f3
    ctx->pc = 0x2cace0u;
    { if (ctx->f[3] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[3] = FPU_DIV_S(ctx->f[4], ctx->f[3]); }
    // 0x2cace4: 0x46031082  mul.s       $f2, $f2, $f3
    ctx->pc = 0x2cace4u;
    ctx->f[2] = FPU_MUL_S(ctx->f[2], ctx->f[3]);
    // 0x2cace8: 0x46011041  sub.s       $f1, $f2, $f1
    ctx->pc = 0x2cace8u;
    ctx->f[1] = FPU_SUB_S(ctx->f[2], ctx->f[1]);
    // 0x2cacec: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x2cacecu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2cacf0: 0xc047466  jal         func_11D198
    ctx->pc = 0x2CACF0u;
    SET_GPR_U32(ctx, 31, 0x2CACF8u);
    ctx->pc = 0x2CACF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CACF0u;
    // 0x2cacf4: 0x46010302  mul.s       $f12, $f0, $f1 (Delay Slot)
    ctx->f[12] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D198u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D198u, 0x2CACF0u, 0x2CACF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CACF8u;
label_2cacf8:
    // 0x2cacf8: 0x3c0241a0  lui         $v0, 0x41A0
    ctx->pc = 0x2cacf8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16800 << 16));
    // 0x2cacfc: 0x27b20058  addiu       $s2, $sp, 0x58
    ctx->pc = 0x2cacfcu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 88));
    // 0x2cad00: 0x44822000  mtc1        $v0, $f4
    ctx->pc = 0x2cad00u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[4], &bits, sizeof(bits)); }
    // 0x2cad04: 0x27b1005c  addiu       $s1, $sp, 0x5C
    ctx->pc = 0x2cad04u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 92));
    // 0x2cad08: 0x44801000  mtc1        $zero, $f2
    ctx->pc = 0x2cad08u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x2cad0c: 0x26040028  addiu       $a0, $s0, 0x28
    ctx->pc = 0x2cad0cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 40));
    // 0x2cad10: 0x3c02c1a0  lui         $v0, 0xC1A0
    ctx->pc = 0x2cad10u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49568 << 16));
    // 0x2cad14: 0x27a50050  addiu       $a1, $sp, 0x50
    ctx->pc = 0x2cad14u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x2cad18: 0x44821800  mtc1        $v0, $f3
    ctx->pc = 0x2cad18u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x2cad1c: 0xe6000010  swc1        $f0, 0x10($s0)
    ctx->pc = 0x2cad1cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 16), bits); }
    // 0x2cad20: 0x46031018  adda.s      $f2, $f3
    ctx->pc = 0x2cad20u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[2], ctx->f[3]));
    // 0x2cad24: 0x3c024000  lui         $v0, 0x4000
    ctx->pc = 0x2cad24u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16384 << 16));
    // 0x2cad28: 0x4600209c  madd.s      $f2, $f4, $f0
    ctx->pc = 0x2cad28u;
    ctx->f[2] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[4], ctx->f[0]));
    // 0x2cad2c: 0xc6000018  lwc1        $f0, 0x18($s0)
    ctx->pc = 0x2cad2cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2cad30: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x2cad30u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x2cad34: 0x0  nop
    ctx->pc = 0x2cad34u;
    // NOP
    // 0x2cad38: 0x46020842  mul.s       $f1, $f1, $f2
    ctx->pc = 0x2cad38u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[2]);
    // 0x2cad3c: 0x46020001  sub.s       $f0, $f0, $f2
    ctx->pc = 0x2cad3cu;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[2]);
    // 0x2cad40: 0xe7a00050  swc1        $f0, 0x50($sp)
    ctx->pc = 0x2cad40u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 80), bits); }
    // 0x2cad44: 0xc600001c  lwc1        $f0, 0x1C($s0)
    ctx->pc = 0x2cad44u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2cad48: 0x46020001  sub.s       $f0, $f0, $f2
    ctx->pc = 0x2cad48u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[2]);
    // 0x2cad4c: 0xe7a00054  swc1        $f0, 0x54($sp)
    ctx->pc = 0x2cad4cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 84), bits); }
    // 0x2cad50: 0xc6000020  lwc1        $f0, 0x20($s0)
    ctx->pc = 0x2cad50u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2cad54: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x2cad54u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x2cad58: 0xe6400000  swc1        $f0, 0x0($s2)
    ctx->pc = 0x2cad58u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 0), bits); }
    // 0x2cad5c: 0xc6000024  lwc1        $f0, 0x24($s0)
    ctx->pc = 0x2cad5cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2cad60: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x2cad60u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x2cad64: 0xc0b2f1c  jal         func_2CBC70
    ctx->pc = 0x2CAD64u;
    SET_GPR_U32(ctx, 31, 0x2CAD6Cu);
    ctx->pc = 0x2CAD68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CAD64u;
    // 0x2cad68: 0xe6200000  swc1        $f0, 0x0($s1) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 0), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x2CBC70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2CBC70u, 0x2CAD64u, 0x2CAD6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CAD6Cu;
label_2cad6c:
    // 0x2cad6c: 0x26040028  addiu       $a0, $s0, 0x28
    ctx->pc = 0x2cad6cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 40));
    // 0x2cad70: 0xc0b2e3c  jal         func_2CB8F0
    ctx->pc = 0x2CAD70u;
    SET_GPR_U32(ctx, 31, 0x2CAD78u);
    ctx->pc = 0x2CAD74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CAD70u;
    // 0x2cad74: 0x27a50050  addiu       $a1, $sp, 0x50 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2CB8F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2CB8F0u, 0x2CAD70u, 0x2CAD78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CAD78u;
label_2cad78:
    // 0x2cad78: 0xc6470000  lwc1        $f7, 0x0($s2)
    ctx->pc = 0x2cad78u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[7] = f; }
    // 0x2cad7c: 0x3c023f00  lui         $v0, 0x3F00
    ctx->pc = 0x2cad7cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16128 << 16));
    // 0x2cad80: 0xc6060020  lwc1        $f6, 0x20($s0)
    ctx->pc = 0x2cad80u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[6] = f; }
    // 0x2cad84: 0x26040028  addiu       $a0, $s0, 0x28
    ctx->pc = 0x2cad84u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 40));
    // 0x2cad88: 0xc6220000  lwc1        $f2, 0x0($s1)
    ctx->pc = 0x2cad88u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x2cad8c: 0xc6010024  lwc1        $f1, 0x24($s0)
    ctx->pc = 0x2cad8cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x2cad90: 0xc6040018  lwc1        $f4, 0x18($s0)
    ctx->pc = 0x2cad90u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x2cad94: 0xc600001c  lwc1        $f0, 0x1C($s0)
    ctx->pc = 0x2cad94u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2cad98: 0x44801800  mtc1        $zero, $f3
    ctx->pc = 0x2cad98u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x2cad9c: 0x46063981  sub.s       $f6, $f7, $f6
    ctx->pc = 0x2cad9cu;
    ctx->f[6] = FPU_SUB_S(ctx->f[7], ctx->f[6]);
    // 0x2cada0: 0x44822800  mtc1        $v0, $f5
    ctx->pc = 0x2cada0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[5], &bits, sizeof(bits)); }
    // 0x2cada4: 0x0  nop
    ctx->pc = 0x2cada4u;
    // NOP
    // 0x2cada8: 0x46041818  adda.s      $f3, $f4
    ctx->pc = 0x2cada8u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[3], ctx->f[4]));
    // 0x2cadac: 0x46062b1d  msub.s      $f12, $f5, $f6
    ctx->pc = 0x2cadacu;
    ctx->f[12] = FPU_SUB_S(ctx->f_acc, FPU_MUL_S(ctx->f[5], ctx->f[6]));
    // 0x2cadb0: 0x46011041  sub.s       $f1, $f2, $f1
    ctx->pc = 0x2cadb0u;
    ctx->f[1] = FPU_SUB_S(ctx->f[2], ctx->f[1]);
    // 0x2cadb4: 0x46001818  adda.s      $f3, $f0
    ctx->pc = 0x2cadb4u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[3], ctx->f[0]));
    // 0x2cadb8: 0xc0b2f38  jal         func_2CBCE0
    ctx->pc = 0x2CADB8u;
    SET_GPR_U32(ctx, 31, 0x2CADC0u);
    ctx->pc = 0x2CADBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CADB8u;
    // 0x2cadbc: 0x46012b5d  msub.s      $f13, $f5, $f1 (Delay Slot)
    ctx->f[13] = FPU_SUB_S(ctx->f_acc, FPU_MUL_S(ctx->f[5], ctx->f[1]));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2CBCE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2CBCE0u, 0x2CADB8u, 0x2CADC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CADC0u;
label_2cadc0:
    // 0x2cadc0: 0xc6030010  lwc1        $f3, 0x10($s0)
    ctx->pc = 0x2cadc0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x2cadc4: 0x3c0242fe  lui         $v0, 0x42FE
    ctx->pc = 0x2cadc4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17150 << 16));
    // 0x2cadc8: 0x44821000  mtc1        $v0, $f2
    ctx->pc = 0x2cadc8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x2cadcc: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x2cadccu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x2cadd0: 0x3c024f00  lui         $v0, 0x4F00
    ctx->pc = 0x2cadd0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)20224 << 16));
    // 0x2cadd4: 0x46020818  adda.s      $f1, $f2
    ctx->pc = 0x2cadd4u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[1], ctx->f[2]));
    // 0x2cadd8: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x2cadd8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2caddc: 0x4603105c  madd.s      $f1, $f2, $f3
    ctx->pc = 0x2caddcu;
    ctx->f[1] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[2], ctx->f[3]));
    // 0x2cade0: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x2cade0u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2cade4: 0x45030005  bc1tl       . + 4 + (0x5 << 2)
    ctx->pc = 0x2CADE4u;
    {
        const bool branch_taken_0x2cade4 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x2cade4) {
            ctx->pc = 0x2CADE8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2CADE4u;
            // 0x2cade8: 0x46000801  sub.s       $f0, $f1, $f0 (Delay Slot)
            ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x2CADFCu;
            goto label_2cadfc;
        }
    }
    ctx->pc = 0x2CADECu;
    // 0x2cadec: 0x46000824  .word       0x46000824                   # cvt.w.s     $f0, $f1 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x2cadecu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[1]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x2cadf0: 0x44060000  mfc1        $a2, $f0
    ctx->pc = 0x2cadf0u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 6, bits); }
    // 0x2cadf4: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x2CADF4u;
    {
        const bool branch_taken_0x2cadf4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2CADF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CADF4u;
        // 0x2cadf8: 0x30c600ff  andi        $a2, $a2, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2cadf4) {
            ctx->pc = 0x2CAE14u;
            goto label_2cae14;
        }
    }
    ctx->pc = 0x2CADFCu;
label_2cadfc:
    // 0x2cadfc: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x2cadfcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x2cae00: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x2cae00u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x2cae04: 0x44060000  mfc1        $a2, $f0
    ctx->pc = 0x2cae04u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 6, bits); }
    // 0x2cae08: 0x0  nop
    ctx->pc = 0x2cae08u;
    // NOP
    // 0x2cae0c: 0xc23025  or          $a2, $a2, $v0
    ctx->pc = 0x2cae0cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | GPR_U64(ctx, 2));
    // 0x2cae10: 0x30c600ff  andi        $a2, $a2, 0xFF
    ctx->pc = 0x2cae10u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
label_2cae14:
    // 0x2cae14: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2cae14u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cae18: 0xc0b2c90  jal         func_2CB240
    ctx->pc = 0x2CAE18u;
    SET_GPR_U32(ctx, 31, 0x2CAE20u);
    ctx->pc = 0x2CAE1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CAE18u;
    // 0x2cae1c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2CB240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2CB240u, 0x2CAE18u, 0x2CAE20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CAE20u;
label_2cae20:
    // 0x2cae20: 0x82030009  lb          $v1, 0x9($s0)
    ctx->pc = 0x2cae20u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 9)));
    // 0x2cae24: 0x28630006  slti        $v1, $v1, 0x6
    ctx->pc = 0x2cae24u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)6) ? 1 : 0);
    // 0x2cae28: 0x1460004a  bnez        $v1, . + 4 + (0x4A << 2)
    ctx->pc = 0x2CAE28u;
    {
        const bool branch_taken_0x2cae28 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x2cae28) {
            ctx->pc = 0x2CAF54u;
            goto label_2caf54;
        }
    }
    ctx->pc = 0x2CAE30u;
    // 0x2cae30: 0xa2000009  sb          $zero, 0x9($s0)
    ctx->pc = 0x2cae30u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 9), (uint8_t)GPR_U32(ctx, 0));
    // 0x2cae34: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x2cae34u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2cae38: 0x10000046  b           . + 4 + (0x46 << 2)
    ctx->pc = 0x2CAE38u;
    {
        const bool branch_taken_0x2cae38 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2CAE3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CAE38u;
        // 0x2cae3c: 0xa2030008  sb          $v1, 0x8($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 8), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2cae38) {
            ctx->pc = 0x2CAF54u;
            goto label_2caf54;
        }
    }
    ctx->pc = 0x2CAE40u;
label_2cae40:
    // 0x2cae40: 0x3c024220  lui         $v0, 0x4220
    ctx->pc = 0x2cae40u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16928 << 16));
    // 0x2cae44: 0x44821800  mtc1        $v0, $f3
    ctx->pc = 0x2cae44u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x2cae48: 0x3c024000  lui         $v0, 0x4000
    ctx->pc = 0x2cae48u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16384 << 16));
    // 0x2cae4c: 0x44821000  mtc1        $v0, $f2
    ctx->pc = 0x2cae4cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x2cae50: 0x44832000  mtc1        $v1, $f4
    ctx->pc = 0x2cae50u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[4], &bits, sizeof(bits)); }
    // 0x2cae54: 0x3c023f00  lui         $v0, 0x3F00
    ctx->pc = 0x2cae54u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16128 << 16));
    // 0x2cae58: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x2cae58u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x2cae5c: 0x46802120  cvt.s.w     $f4, $f4
    ctx->pc = 0x2cae5cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[4], sizeof(tmp)); ctx->f[4] = FPU_CVT_S_W(tmp); }
    // 0x2cae60: 0x3c024049  lui         $v0, 0x4049
    ctx->pc = 0x2cae60u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16457 << 16));
    // 0x2cae64: 0x34420fdb  ori         $v0, $v0, 0xFDB
    ctx->pc = 0x2cae64u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4059);
    // 0x2cae68: 0x460320c3  div.s       $f3, $f4, $f3
    ctx->pc = 0x2cae68u;
    { if (ctx->f[3] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[3] = FPU_DIV_S(ctx->f[4], ctx->f[3]); }
    // 0x2cae6c: 0x46031082  mul.s       $f2, $f2, $f3
    ctx->pc = 0x2cae6cu;
    ctx->f[2] = FPU_MUL_S(ctx->f[2], ctx->f[3]);
    // 0x2cae70: 0x46011041  sub.s       $f1, $f2, $f1
    ctx->pc = 0x2cae70u;
    ctx->f[1] = FPU_SUB_S(ctx->f[2], ctx->f[1]);
    // 0x2cae74: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x2cae74u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2cae78: 0xc047466  jal         func_11D198
    ctx->pc = 0x2CAE78u;
    SET_GPR_U32(ctx, 31, 0x2CAE80u);
    ctx->pc = 0x2CAE7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CAE78u;
    // 0x2cae7c: 0x46010302  mul.s       $f12, $f0, $f1 (Delay Slot)
    ctx->f[12] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D198u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D198u, 0x2CAE78u, 0x2CAE80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CAE80u;
label_2cae80:
    // 0x2cae80: 0x3c024020  lui         $v0, 0x4020
    ctx->pc = 0x2cae80u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16416 << 16));
    // 0x2cae84: 0x27b20048  addiu       $s2, $sp, 0x48
    ctx->pc = 0x2cae84u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 72));
    // 0x2cae88: 0x44821800  mtc1        $v0, $f3
    ctx->pc = 0x2cae88u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x2cae8c: 0x27b1004c  addiu       $s1, $sp, 0x4C
    ctx->pc = 0x2cae8cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 76));
    // 0x2cae90: 0x44801000  mtc1        $zero, $f2
    ctx->pc = 0x2cae90u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x2cae94: 0x26040028  addiu       $a0, $s0, 0x28
    ctx->pc = 0x2cae94u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 40));
    // 0x2cae98: 0x3c024000  lui         $v0, 0x4000
    ctx->pc = 0x2cae98u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16384 << 16));
    // 0x2cae9c: 0x27a50040  addiu       $a1, $sp, 0x40
    ctx->pc = 0x2cae9cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x2caea0: 0x46031018  adda.s      $f2, $f3
    ctx->pc = 0x2caea0u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[2], ctx->f[3]));
    // 0x2caea4: 0xe6000010  swc1        $f0, 0x10($s0)
    ctx->pc = 0x2caea4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 16), bits); }
    // 0x2caea8: 0x4600189c  madd.s      $f2, $f3, $f0
    ctx->pc = 0x2caea8u;
    ctx->f[2] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[3], ctx->f[0]));
    // 0x2caeac: 0xc6000018  lwc1        $f0, 0x18($s0)
    ctx->pc = 0x2caeacu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2caeb0: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x2caeb0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x2caeb4: 0x0  nop
    ctx->pc = 0x2caeb4u;
    // NOP
    // 0x2caeb8: 0x46020842  mul.s       $f1, $f1, $f2
    ctx->pc = 0x2caeb8u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[2]);
    // 0x2caebc: 0x46020001  sub.s       $f0, $f0, $f2
    ctx->pc = 0x2caebcu;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[2]);
    // 0x2caec0: 0xe7a00040  swc1        $f0, 0x40($sp)
    ctx->pc = 0x2caec0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 64), bits); }
    // 0x2caec4: 0xc600001c  lwc1        $f0, 0x1C($s0)
    ctx->pc = 0x2caec4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2caec8: 0x46020001  sub.s       $f0, $f0, $f2
    ctx->pc = 0x2caec8u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[2]);
    // 0x2caecc: 0xe7a00044  swc1        $f0, 0x44($sp)
    ctx->pc = 0x2caeccu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 68), bits); }
    // 0x2caed0: 0xc6000020  lwc1        $f0, 0x20($s0)
    ctx->pc = 0x2caed0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2caed4: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x2caed4u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x2caed8: 0xe6400000  swc1        $f0, 0x0($s2)
    ctx->pc = 0x2caed8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 0), bits); }
    // 0x2caedc: 0xc6000024  lwc1        $f0, 0x24($s0)
    ctx->pc = 0x2caedcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2caee0: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x2caee0u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x2caee4: 0xc0b2f1c  jal         func_2CBC70
    ctx->pc = 0x2CAEE4u;
    SET_GPR_U32(ctx, 31, 0x2CAEECu);
    ctx->pc = 0x2CAEE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CAEE4u;
    // 0x2caee8: 0xe6200000  swc1        $f0, 0x0($s1) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 0), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x2CBC70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2CBC70u, 0x2CAEE4u, 0x2CAEECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CAEECu;
label_2caeec:
    // 0x2caeec: 0x26040028  addiu       $a0, $s0, 0x28
    ctx->pc = 0x2caeecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 40));
    // 0x2caef0: 0xc0b2e3c  jal         func_2CB8F0
    ctx->pc = 0x2CAEF0u;
    SET_GPR_U32(ctx, 31, 0x2CAEF8u);
    ctx->pc = 0x2CAEF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CAEF0u;
    // 0x2caef4: 0x27a50040  addiu       $a1, $sp, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2CB8F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2CB8F0u, 0x2CAEF0u, 0x2CAEF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CAEF8u;
label_2caef8:
    // 0x2caef8: 0xc6470000  lwc1        $f7, 0x0($s2)
    ctx->pc = 0x2caef8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[7] = f; }
    // 0x2caefc: 0x3c023f00  lui         $v0, 0x3F00
    ctx->pc = 0x2caefcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16128 << 16));
    // 0x2caf00: 0xc6060020  lwc1        $f6, 0x20($s0)
    ctx->pc = 0x2caf00u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[6] = f; }
    // 0x2caf04: 0x26040028  addiu       $a0, $s0, 0x28
    ctx->pc = 0x2caf04u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 40));
    // 0x2caf08: 0xc6220000  lwc1        $f2, 0x0($s1)
    ctx->pc = 0x2caf08u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x2caf0c: 0xc6010024  lwc1        $f1, 0x24($s0)
    ctx->pc = 0x2caf0cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x2caf10: 0xc6040018  lwc1        $f4, 0x18($s0)
    ctx->pc = 0x2caf10u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x2caf14: 0xc600001c  lwc1        $f0, 0x1C($s0)
    ctx->pc = 0x2caf14u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2caf18: 0x44801800  mtc1        $zero, $f3
    ctx->pc = 0x2caf18u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x2caf1c: 0x46063981  sub.s       $f6, $f7, $f6
    ctx->pc = 0x2caf1cu;
    ctx->f[6] = FPU_SUB_S(ctx->f[7], ctx->f[6]);
    // 0x2caf20: 0x44822800  mtc1        $v0, $f5
    ctx->pc = 0x2caf20u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[5], &bits, sizeof(bits)); }
    // 0x2caf24: 0x0  nop
    ctx->pc = 0x2caf24u;
    // NOP
    // 0x2caf28: 0x46041818  adda.s      $f3, $f4
    ctx->pc = 0x2caf28u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[3], ctx->f[4]));
    // 0x2caf2c: 0x46062b1d  msub.s      $f12, $f5, $f6
    ctx->pc = 0x2caf2cu;
    ctx->f[12] = FPU_SUB_S(ctx->f_acc, FPU_MUL_S(ctx->f[5], ctx->f[6]));
    // 0x2caf30: 0x46011041  sub.s       $f1, $f2, $f1
    ctx->pc = 0x2caf30u;
    ctx->f[1] = FPU_SUB_S(ctx->f[2], ctx->f[1]);
    // 0x2caf34: 0x46001818  adda.s      $f3, $f0
    ctx->pc = 0x2caf34u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[3], ctx->f[0]));
    // 0x2caf38: 0xc0b2f38  jal         func_2CBCE0
    ctx->pc = 0x2CAF38u;
    SET_GPR_U32(ctx, 31, 0x2CAF40u);
    ctx->pc = 0x2CAF3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CAF38u;
    // 0x2caf3c: 0x46012b5d  msub.s      $f13, $f5, $f1 (Delay Slot)
    ctx->f[13] = FPU_SUB_S(ctx->f_acc, FPU_MUL_S(ctx->f[5], ctx->f[1]));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2CBCE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2CBCE0u, 0x2CAF38u, 0x2CAF40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CAF40u;
label_2caf40:
    // 0x2caf40: 0x82030009  lb          $v1, 0x9($s0)
    ctx->pc = 0x2caf40u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 9)));
    // 0x2caf44: 0x28630028  slti        $v1, $v1, 0x28
    ctx->pc = 0x2caf44u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)40) ? 1 : 0);
    // 0x2caf48: 0x14600002  bnez        $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x2CAF48u;
    {
        const bool branch_taken_0x2caf48 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x2caf48) {
            ctx->pc = 0x2CAF54u;
            goto label_2caf54;
        }
    }
    ctx->pc = 0x2CAF50u;
    // 0x2caf50: 0xa2000009  sb          $zero, 0x9($s0)
    ctx->pc = 0x2caf50u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 9), (uint8_t)GPR_U32(ctx, 0));
label_2caf54:
    // 0x2caf54: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x2caf54u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
label_2caf58:
    // 0x2caf58: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x2caf58u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2caf5c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2caf5cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2caf60: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2caf60u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2caf64: 0x3e00008  jr          $ra
    ctx->pc = 0x2CAF64u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2CAF68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CAF64u;
        // 0x2caf68: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2CAF64u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2CAF6Cu;
    // 0x2caf6c: 0x0  nop
    ctx->pc = 0x2caf6cu;
    // NOP
    ctx->pc = 0x2caf70u;
}
