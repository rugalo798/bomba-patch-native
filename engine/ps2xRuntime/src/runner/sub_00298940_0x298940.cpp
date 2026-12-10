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

// Function: sub_00298940
// Address: 0x298940 - 0x298c60
void sub_00298940_0x298940(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00298940_0x298940");
#endif

    switch (ctx->pc) {
        case 0x2989ecu: goto label_2989ec;
        case 0x298a28u: goto label_298a28;
        case 0x298b2cu: goto label_298b2c;
        case 0x298b98u: goto label_298b98;
        case 0x298bacu: goto label_298bac;
        case 0x298bccu: goto label_298bcc;
        case 0x298be0u: goto label_298be0;
        default: break;
    }

    ctx->pc = 0x298940u;

    // 0x298940: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x298940u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x298944: 0xc4a00000  lwc1        $f0, 0x0($a1)
    ctx->pc = 0x298944u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x298948: 0x46000005  abs.s       $f0, $f0
    ctx->pc = 0x298948u;
    ctx->f[0] = FPU_ABS_S(ctx->f[0]);
    // 0x29894c: 0x460061c1  sub.s       $f7, $f12, $f0
    ctx->pc = 0x29894cu;
    ctx->f[7] = FPU_SUB_S(ctx->f[12], ctx->f[0]);
    // 0x298950: 0xc4a00004  lwc1        $f0, 0x4($a1)
    ctx->pc = 0x298950u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x298954: 0xe7a70010  swc1        $f7, 0x10($sp)
    ctx->pc = 0x298954u;
    { float f = ctx->f[7]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
    // 0x298958: 0x46000005  abs.s       $f0, $f0
    ctx->pc = 0x298958u;
    ctx->f[0] = FPU_ABS_S(ctx->f[0]);
    // 0x29895c: 0x27a30014  addiu       $v1, $sp, 0x14
    ctx->pc = 0x29895cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 20));
    // 0x298960: 0x46006981  sub.s       $f6, $f13, $f0
    ctx->pc = 0x298960u;
    ctx->f[6] = FPU_SUB_S(ctx->f[13], ctx->f[0]);
    // 0x298964: 0xc4c00000  lwc1        $f0, 0x0($a2)
    ctx->pc = 0x298964u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x298968: 0xe4660000  swc1        $f6, 0x0($v1)
    ctx->pc = 0x298968u;
    { float f = ctx->f[6]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 0), bits); }
    // 0x29896c: 0x46000005  abs.s       $f0, $f0
    ctx->pc = 0x29896cu;
    ctx->f[0] = FPU_ABS_S(ctx->f[0]);
    // 0x298970: 0x46006141  sub.s       $f5, $f12, $f0
    ctx->pc = 0x298970u;
    ctx->f[5] = FPU_SUB_S(ctx->f[12], ctx->f[0]);
    // 0x298974: 0xc4c00004  lwc1        $f0, 0x4($a2)
    ctx->pc = 0x298974u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x298978: 0xe7a50000  swc1        $f5, 0x0($sp)
    ctx->pc = 0x298978u;
    { float f = ctx->f[5]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x29897c: 0x46000005  abs.s       $f0, $f0
    ctx->pc = 0x29897cu;
    ctx->f[0] = FPU_ABS_S(ctx->f[0]);
    // 0x298980: 0x27a90004  addiu       $t1, $sp, 0x4
    ctx->pc = 0x298980u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 4));
    // 0x298984: 0x46006901  sub.s       $f4, $f13, $f0
    ctx->pc = 0x298984u;
    ctx->f[4] = FPU_SUB_S(ctx->f[13], ctx->f[0]);
    // 0x298988: 0xc4830024  lwc1        $f3, 0x24($a0)
    ctx->pc = 0x298988u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x29898c: 0xe5240000  swc1        $f4, 0x0($t1)
    ctx->pc = 0x29898cu;
    { float f = ctx->f[4]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 9), 0), bits); }
    // 0x298990: 0x46001845  abs.s       $f1, $f3
    ctx->pc = 0x298990u;
    ctx->f[1] = FPU_ABS_S(ctx->f[3]);
    // 0x298994: 0x27aa001c  addiu       $t2, $sp, 0x1C
    ctx->pc = 0x298994u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 28));
    // 0x298998: 0xc4820020  lwc1        $f2, 0x20($a0)
    ctx->pc = 0x298998u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x29899c: 0x46001005  abs.s       $f0, $f2
    ctx->pc = 0x29899cu;
    ctx->f[0] = FPU_ABS_S(ctx->f[2]);
    // 0x2989a0: 0x27a9000c  addiu       $t1, $sp, 0xC
    ctx->pc = 0x2989a0u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 12));
    // 0x2989a4: 0xe5200000  swc1        $f0, 0x0($t1)
    ctx->pc = 0x2989a4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 9), 0), bits); }
    // 0x2989a8: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x2989a8u;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x2989ac: 0x3c093f33  lui         $t1, 0x3F33
    ctx->pc = 0x2989acu;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)16179 << 16));
    // 0x2989b0: 0x35293333  ori         $t1, $t1, 0x3333
    ctx->pc = 0x2989b0u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) | (uint64_t)(uint16_t)13107);
    // 0x2989b4: 0x46000843  div.s       $f1, $f1, $f0
    ctx->pc = 0x2989b4u;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x2989b8: 0x44890000  mtc1        $t1, $f0
    ctx->pc = 0x2989b8u;
    { uint32_t bits = GPR_U32(ctx, 9); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2989bc: 0x0  nop
    ctx->pc = 0x2989bcu;
    // NOP
    // 0x2989c0: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x2989c0u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2989c4: 0x45010009  bc1t        . + 4 + (0x9 << 2)
    ctx->pc = 0x2989C4u;
    {
        const bool branch_taken_0x2989c4 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x2989C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2989C4u;
        // 0x2989c8: 0xe5410000  swc1        $f1, 0x0($t2) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 10), 0), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x2989c4) {
            ctx->pc = 0x2989ECu;
            goto label_2989ec;
        }
    }
    ctx->pc = 0x2989CCu;
    // 0x2989cc: 0x46001845  abs.s       $f1, $f3
    ctx->pc = 0x2989ccu;
    ctx->f[1] = FPU_ABS_S(ctx->f[3]);
    // 0x2989d0: 0x46043000  add.s       $f0, $f6, $f4
    ctx->pc = 0x2989d0u;
    ctx->f[0] = FPU_ADD_S(ctx->f[6], ctx->f[4]);
    // 0x2989d4: 0x46000007  neg.s       $f0, $f0
    ctx->pc = 0x2989d4u;
    ctx->f[0] = FPU_NEG_S(ctx->f[0]);
    // 0x2989d8: 0x46010143  div.s       $f5, $f0, $f1
    ctx->pc = 0x2989d8u;
    { if (ctx->f[1] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[5] = FPU_DIV_S(ctx->f[0], ctx->f[1]); }
    // 0x2989dc: 0x0  nop
    ctx->pc = 0x2989dcu;
    // NOP
    // 0x2989e0: 0x0  nop
    ctx->pc = 0x2989e0u;
    // NOP
    // 0x2989e4: 0x1000003a  b           . + 4 + (0x3A << 2)
    ctx->pc = 0x2989E4u;
    {
        const bool branch_taken_0x2989e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2989e4) {
            ctx->pc = 0x298AD0u;
            goto label_298ad0;
        }
    }
    ctx->pc = 0x2989ECu;
label_2989ec:
    // 0x2989ec: 0x3c093e99  lui         $t1, 0x3E99
    ctx->pc = 0x2989ecu;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)16025 << 16));
    // 0x2989f0: 0x3529999a  ori         $t1, $t1, 0x999A
    ctx->pc = 0x2989f0u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) | (uint64_t)(uint16_t)39322);
    // 0x2989f4: 0x44890000  mtc1        $t1, $f0
    ctx->pc = 0x2989f4u;
    { uint32_t bits = GPR_U32(ctx, 9); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2989f8: 0x0  nop
    ctx->pc = 0x2989f8u;
    // NOP
    // 0x2989fc: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x2989fcu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x298a00: 0x45000009  bc1f        . + 4 + (0x9 << 2)
    ctx->pc = 0x298A00u;
    {
        const bool branch_taken_0x298a00 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x298a00) {
            ctx->pc = 0x298A28u;
            goto label_298a28;
        }
    }
    ctx->pc = 0x298A08u;
    // 0x298a08: 0x46001045  abs.s       $f1, $f2
    ctx->pc = 0x298a08u;
    ctx->f[1] = FPU_ABS_S(ctx->f[2]);
    // 0x298a0c: 0x46053800  add.s       $f0, $f7, $f5
    ctx->pc = 0x298a0cu;
    ctx->f[0] = FPU_ADD_S(ctx->f[7], ctx->f[5]);
    // 0x298a10: 0x46000007  neg.s       $f0, $f0
    ctx->pc = 0x298a10u;
    ctx->f[0] = FPU_NEG_S(ctx->f[0]);
    // 0x298a14: 0x46010143  div.s       $f5, $f0, $f1
    ctx->pc = 0x298a14u;
    { if (ctx->f[1] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[5] = FPU_DIV_S(ctx->f[0], ctx->f[1]); }
    // 0x298a18: 0x0  nop
    ctx->pc = 0x298a18u;
    // NOP
    // 0x298a1c: 0x0  nop
    ctx->pc = 0x298a1cu;
    // NOP
    // 0x298a20: 0x1000002b  b           . + 4 + (0x2B << 2)
    ctx->pc = 0x298A20u;
    {
        const bool branch_taken_0x298a20 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x298a20) {
            ctx->pc = 0x298AD0u;
            goto label_298ad0;
        }
    }
    ctx->pc = 0x298A28u;
label_298a28:
    // 0x298a28: 0x46001845  abs.s       $f1, $f3
    ctx->pc = 0x298a28u;
    ctx->f[1] = FPU_ABS_S(ctx->f[3]);
    // 0x298a2c: 0x46043000  add.s       $f0, $f6, $f4
    ctx->pc = 0x298a2cu;
    ctx->f[0] = FPU_ADD_S(ctx->f[6], ctx->f[4]);
    // 0x298a30: 0x46000007  neg.s       $f0, $f0
    ctx->pc = 0x298a30u;
    ctx->f[0] = FPU_NEG_S(ctx->f[0]);
    // 0x298a34: 0x46010143  div.s       $f5, $f0, $f1
    ctx->pc = 0x298a34u;
    { if (ctx->f[1] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[5] = FPU_DIV_S(ctx->f[0], ctx->f[1]); }
    // 0x298a38: 0x0  nop
    ctx->pc = 0x298a38u;
    // NOP
    // 0x298a3c: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x298a3cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x298a40: 0x0  nop
    ctx->pc = 0x298a40u;
    // NOP
    // 0x298a44: 0x46002834  c.lt.s      $f5, $f0
    ctx->pc = 0x298a44u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[5], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x298a48: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    ctx->pc = 0x298A48u;
    {
        const bool branch_taken_0x298a48 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x298a48) {
            ctx->pc = 0x298A54u;
            goto label_298a54;
        }
    }
    ctx->pc = 0x298A50u;
    // 0x298a50: 0x46000146  mov.s       $f5, $f0
    ctx->pc = 0x298a50u;
    ctx->f[5] = FPU_MOV_S(ctx->f[0]);
label_298a54:
    // 0x298a54: 0xc4800020  lwc1        $f0, 0x20($a0)
    ctx->pc = 0x298a54u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x298a58: 0x460000c5  abs.s       $f3, $f0
    ctx->pc = 0x298a58u;
    ctx->f[3] = FPU_ABS_S(ctx->f[0]);
    // 0x298a5c: 0xc7a20010  lwc1        $f2, 0x10($sp)
    ctx->pc = 0x298a5cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x298a60: 0xc7a10000  lwc1        $f1, 0x0($sp)
    ctx->pc = 0x298a60u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x298a64: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x298a64u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x298a68: 0x0  nop
    ctx->pc = 0x298a68u;
    // NOP
    // 0x298a6c: 0x46011040  add.s       $f1, $f2, $f1
    ctx->pc = 0x298a6cu;
    ctx->f[1] = FPU_ADD_S(ctx->f[2], ctx->f[1]);
    // 0x298a70: 0x46000847  neg.s       $f1, $f1
    ctx->pc = 0x298a70u;
    ctx->f[1] = FPU_NEG_S(ctx->f[1]);
    // 0x298a74: 0x46030903  div.s       $f4, $f1, $f3
    ctx->pc = 0x298a74u;
    { if (ctx->f[3] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[4] = FPU_DIV_S(ctx->f[1], ctx->f[3]); }
    // 0x298a78: 0x0  nop
    ctx->pc = 0x298a78u;
    // NOP
    // 0x298a7c: 0x0  nop
    ctx->pc = 0x298a7cu;
    // NOP
    // 0x298a80: 0x46002034  c.lt.s      $f4, $f0
    ctx->pc = 0x298a80u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[4], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x298a84: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    ctx->pc = 0x298A84u;
    {
        const bool branch_taken_0x298a84 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x298a84) {
            ctx->pc = 0x298A90u;
            goto label_298a90;
        }
    }
    ctx->pc = 0x298A8Cu;
    // 0x298a8c: 0x46000106  mov.s       $f4, $f0
    ctx->pc = 0x298a8cu;
    ctx->f[4] = FPU_MOV_S(ctx->f[0]);
label_298a90:
    // 0x298a90: 0x27aa001c  addiu       $t2, $sp, 0x1C
    ctx->pc = 0x298a90u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 28));
    // 0x298a94: 0x3c093e99  lui         $t1, 0x3E99
    ctx->pc = 0x298a94u;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)16025 << 16));
    // 0x298a98: 0xc5430000  lwc1        $f3, 0x0($t2)
    ctx->pc = 0x298a98u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 10), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x298a9c: 0x3529999a  ori         $t1, $t1, 0x999A
    ctx->pc = 0x298a9cu;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) | (uint64_t)(uint16_t)39322);
    // 0x298aa0: 0x44891000  mtc1        $t1, $f2
    ctx->pc = 0x298aa0u;
    { uint32_t bits = GPR_U32(ctx, 9); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x298aa4: 0x3c093f33  lui         $t1, 0x3F33
    ctx->pc = 0x298aa4u;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)16179 << 16));
    // 0x298aa8: 0x352a3333  ori         $t2, $t1, 0x3333
    ctx->pc = 0x298aa8u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 9) | (uint64_t)(uint16_t)13107);
    // 0x298aac: 0x448a0800  mtc1        $t2, $f1
    ctx->pc = 0x298aacu;
    { uint32_t bits = GPR_U32(ctx, 10); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x298ab0: 0x3c093ecc  lui         $t1, 0x3ECC
    ctx->pc = 0x298ab0u;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)16076 << 16));
    // 0x298ab4: 0x3529cccc  ori         $t1, $t1, 0xCCCC
    ctx->pc = 0x298ab4u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) | (uint64_t)(uint16_t)52428);
    // 0x298ab8: 0x46030841  sub.s       $f1, $f1, $f3
    ctx->pc = 0x298ab8u;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[3]);
    // 0x298abc: 0x46021881  sub.s       $f2, $f3, $f2
    ctx->pc = 0x298abcu;
    ctx->f[2] = FPU_SUB_S(ctx->f[3], ctx->f[2]);
    // 0x298ac0: 0x4601201a  mula.s      $f4, $f1
    ctx->pc = 0x298ac0u;
    FPU_SET_ACC(ctx, FPU_MUL_S(ctx->f[4], ctx->f[1]));
    // 0x298ac4: 0x44890000  mtc1        $t1, $f0
    ctx->pc = 0x298ac4u;
    { uint32_t bits = GPR_U32(ctx, 9); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x298ac8: 0x4602285c  madd.s      $f1, $f5, $f2
    ctx->pc = 0x298ac8u;
    ctx->f[1] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[5], ctx->f[2]));
    // 0x298acc: 0x46000943  div.s       $f5, $f1, $f0
    ctx->pc = 0x298accu;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[5] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
label_298ad0:
    // 0x298ad0: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x298ad0u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x298ad4: 0x0  nop
    ctx->pc = 0x298ad4u;
    // NOP
    // 0x298ad8: 0x46002836  c.le.s      $f5, $f0
    ctx->pc = 0x298ad8u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[5], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x298adc: 0x4501001d  bc1t        . + 4 + (0x1D << 2)
    ctx->pc = 0x298ADCu;
    {
        const bool branch_taken_0x298adc = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x298adc) {
            ctx->pc = 0x298B54u;
            goto label_298b54;
        }
    }
    ctx->pc = 0x298AE4u;
    // 0x298ae4: 0x3c093f00  lui         $t1, 0x3F00
    ctx->pc = 0x298ae4u;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)16128 << 16));
    // 0x298ae8: 0x44890000  mtc1        $t1, $f0
    ctx->pc = 0x298ae8u;
    { uint32_t bits = GPR_U32(ctx, 9); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x298aec: 0x0  nop
    ctx->pc = 0x298aecu;
    // NOP
    // 0x298af0: 0x46007036  c.le.s      $f14, $f0
    ctx->pc = 0x298af0u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[14], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x298af4: 0x4503000d  bc1tl       . + 4 + (0xD << 2)
    ctx->pc = 0x298AF4u;
    {
        const bool branch_taken_0x298af4 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x298af4) {
            ctx->pc = 0x298AF8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x298AF4u;
            // 0x298af8: 0x27a90010  addiu       $t1, $sp, 0x10 (Delay Slot)
            SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x298B2Cu;
            goto label_298b2c;
        }
    }
    ctx->pc = 0x298AFCu;
    // 0x298afc: 0x27a90010  addiu       $t1, $sp, 0x10
    ctx->pc = 0x298afcu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x298b00: 0xd8840020  lqc2        $vf4, 0x20($a0)
    ctx->pc = 0x298b00u;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 4), 32)));
    // 0x298b04: 0x440a2800  mfc1        $t2, $f5
    ctx->pc = 0x298b04u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[5], sizeof(bits)); SET_GPR_U32(ctx, 10, bits); }
    // 0x298b08: 0x0  nop
    ctx->pc = 0x298b08u;
    // NOP
    // 0x298b0c: 0x48aa2800  qmtc2.ni    $t2, $vf5
    ctx->pc = 0x298b0cu;
    ctx->vu0_vf[5] = _mm_castsi128_ps(GPR_VEC(ctx, 10));
    // 0x298b10: 0x4be52198  vmulx.xyzw  $vf6, $vf4, $vf5x
    ctx->pc = 0x298b10u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[4], _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[6] = _mm_blendv_ps(ctx->vu0_vf[6], res, _mm_castsi128_ps(mask)); }
    // 0x298b14: 0xf9260000  sqc2        $vf6, 0x0($t1)
    ctx->pc = 0x298b14u;
    WRITE128(ADD32(GPR_U32(ctx, 9), 0), _mm_castps_si128(ctx->vu0_vf[6]));
    // 0x298b18: 0xd8c40000  lqc2        $vf4, 0x0($a2)
    ctx->pc = 0x298b18u;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x298b1c: 0xd9250000  lqc2        $vf5, 0x0($t1)
    ctx->pc = 0x298b1cu;
    ctx->vu0_vf[5] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 9), 0)));
    // 0x298b20: 0x4be521a8  vadd.xyzw   $vf6, $vf4, $vf5
    ctx->pc = 0x298b20u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[4], ctx->vu0_vf[5]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[6] = PS2_VBLEND(ctx->vu0_vf[6], res, _mm_castsi128_ps(mask)); }
    // 0x298b24: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x298B24u;
    {
        const bool branch_taken_0x298b24 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x298B28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x298B24u;
        // 0x298b28: 0xf8c60000  sqc2        $vf6, 0x0($a2) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 6), 0), _mm_castps_si128(ctx->vu0_vf[6]));
        ctx->in_delay_slot = false;
        if (branch_taken_0x298b24) {
            ctx->pc = 0x298B54u;
            goto label_298b54;
        }
    }
    ctx->pc = 0x298B2Cu;
label_298b2c:
    // 0x298b2c: 0xd8840020  lqc2        $vf4, 0x20($a0)
    ctx->pc = 0x298b2cu;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 4), 32)));
    // 0x298b30: 0x440a2800  mfc1        $t2, $f5
    ctx->pc = 0x298b30u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[5], sizeof(bits)); SET_GPR_U32(ctx, 10, bits); }
    // 0x298b34: 0x0  nop
    ctx->pc = 0x298b34u;
    // NOP
    // 0x298b38: 0x48aa2800  qmtc2.ni    $t2, $vf5
    ctx->pc = 0x298b38u;
    ctx->vu0_vf[5] = _mm_castsi128_ps(GPR_VEC(ctx, 10));
    // 0x298b3c: 0x4be52198  vmulx.xyzw  $vf6, $vf4, $vf5x
    ctx->pc = 0x298b3cu;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[4], _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[6] = _mm_blendv_ps(ctx->vu0_vf[6], res, _mm_castsi128_ps(mask)); }
    // 0x298b40: 0xf9260000  sqc2        $vf6, 0x0($t1)
    ctx->pc = 0x298b40u;
    WRITE128(ADD32(GPR_U32(ctx, 9), 0), _mm_castps_si128(ctx->vu0_vf[6]));
    // 0x298b44: 0xd8a40000  lqc2        $vf4, 0x0($a1)
    ctx->pc = 0x298b44u;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x298b48: 0xd9250000  lqc2        $vf5, 0x0($t1)
    ctx->pc = 0x298b48u;
    ctx->vu0_vf[5] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 9), 0)));
    // 0x298b4c: 0x4be521ac  vsub.xyzw   $vf6, $vf4, $vf5
    ctx->pc = 0x298b4cu;
    { __m128 res = PS2_VSUB(ctx->vu0_vf[4], ctx->vu0_vf[5]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[6] = PS2_VBLEND(ctx->vu0_vf[6], res, _mm_castsi128_ps(mask)); }
    // 0x298b50: 0xf8a60000  sqc2        $vf6, 0x0($a1)
    ctx->pc = 0x298b50u;
    WRITE128(ADD32(GPR_U32(ctx, 5), 0), _mm_castps_si128(ctx->vu0_vf[6]));
label_298b54:
    // 0x298b54: 0x27aa0010  addiu       $t2, $sp, 0x10
    ctx->pc = 0x298b54u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x298b58: 0xd8a40000  lqc2        $vf4, 0x0($a1)
    ctx->pc = 0x298b58u;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x298b5c: 0xd8c50000  lqc2        $vf5, 0x0($a2)
    ctx->pc = 0x298b5cu;
    ctx->vu0_vf[5] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x298b60: 0x4be521a8  vadd.xyzw   $vf6, $vf4, $vf5
    ctx->pc = 0x298b60u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[4], ctx->vu0_vf[5]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[6] = PS2_VBLEND(ctx->vu0_vf[6], res, _mm_castsi128_ps(mask)); }
    // 0x298b64: 0xf9460000  sqc2        $vf6, 0x0($t2)
    ctx->pc = 0x298b64u;
    WRITE128(ADD32(GPR_U32(ctx, 10), 0), _mm_castps_si128(ctx->vu0_vf[6]));
    // 0x298b68: 0x3c093f00  lui         $t1, 0x3F00
    ctx->pc = 0x298b68u;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)16128 << 16));
    // 0x298b6c: 0xd9440000  lqc2        $vf4, 0x0($t2)
    ctx->pc = 0x298b6cu;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 10), 0)));
    // 0x298b70: 0x48a92800  qmtc2.ni    $t1, $vf5
    ctx->pc = 0x298b70u;
    ctx->vu0_vf[5] = _mm_castsi128_ps(GPR_VEC(ctx, 9));
    // 0x298b74: 0x4be52198  vmulx.xyzw  $vf6, $vf4, $vf5x
    ctx->pc = 0x298b74u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[4], _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[6] = _mm_blendv_ps(ctx->vu0_vf[6], res, _mm_castsi128_ps(mask)); }
    // 0x298b78: 0xf9460000  sqc2        $vf6, 0x0($t2)
    ctx->pc = 0x298b78u;
    WRITE128(ADD32(GPR_U32(ctx, 10), 0), _mm_castps_si128(ctx->vu0_vf[6]));
    // 0x298b7c: 0xc4e10000  lwc1        $f1, 0x0($a3)
    ctx->pc = 0x298b7cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 7), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x298b80: 0xc7a00010  lwc1        $f0, 0x10($sp)
    ctx->pc = 0x298b80u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x298b84: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x298b84u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x298b88: 0x45030003  bc1tl       . + 4 + (0x3 << 2)
    ctx->pc = 0x298B88u;
    {
        const bool branch_taken_0x298b88 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x298b88) {
            ctx->pc = 0x298B8Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x298B88u;
            // 0x298b8c: 0xc5010000  lwc1        $f1, 0x0($t0) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 8), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x298B98u;
            goto label_298b98;
        }
    }
    ctx->pc = 0x298B90u;
    // 0x298b90: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x298B90u;
    {
        const bool branch_taken_0x298b90 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x298B94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x298B90u;
        // 0x298b94: 0xe7a10010  swc1        $f1, 0x10($sp) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x298b90) {
            ctx->pc = 0x298BB0u;
            goto label_298bb0;
        }
    }
    ctx->pc = 0x298B98u;
label_298b98:
    // 0x298b98: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x298b98u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x298b9c: 0x45020003  bc1fl       . + 4 + (0x3 << 2)
    ctx->pc = 0x298B9Cu;
    {
        const bool branch_taken_0x298b9c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x298b9c) {
            ctx->pc = 0x298BA0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x298B9Cu;
            // 0x298ba0: 0x46000046  mov.s       $f1, $f0 (Delay Slot)
            ctx->f[1] = FPU_MOV_S(ctx->f[0]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x298BACu;
            goto label_298bac;
        }
    }
    ctx->pc = 0x298BA4u;
    // 0x298ba4: 0x10000001  b           . + 4 + (0x1 << 2)
    ctx->pc = 0x298BA4u;
    {
        const bool branch_taken_0x298ba4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x298ba4) {
            ctx->pc = 0x298BACu;
            goto label_298bac;
        }
    }
    ctx->pc = 0x298BACu;
label_298bac:
    // 0x298bac: 0xe7a10010  swc1        $f1, 0x10($sp)
    ctx->pc = 0x298bacu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
label_298bb0:
    // 0x298bb0: 0xc4e10004  lwc1        $f1, 0x4($a3)
    ctx->pc = 0x298bb0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 7), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x298bb4: 0xc4600000  lwc1        $f0, 0x0($v1)
    ctx->pc = 0x298bb4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x298bb8: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x298bb8u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x298bbc: 0x45030003  bc1tl       . + 4 + (0x3 << 2)
    ctx->pc = 0x298BBCu;
    {
        const bool branch_taken_0x298bbc = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x298bbc) {
            ctx->pc = 0x298BC0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x298BBCu;
            // 0x298bc0: 0xc5010004  lwc1        $f1, 0x4($t0) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 8), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x298BCCu;
            goto label_298bcc;
        }
    }
    ctx->pc = 0x298BC4u;
    // 0x298bc4: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x298BC4u;
    {
        const bool branch_taken_0x298bc4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x298BC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x298BC4u;
        // 0x298bc8: 0xe4610000  swc1        $f1, 0x0($v1) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 0), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x298bc4) {
            ctx->pc = 0x298BE4u;
            goto label_298be4;
        }
    }
    ctx->pc = 0x298BCCu;
label_298bcc:
    // 0x298bcc: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x298bccu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x298bd0: 0x45020003  bc1fl       . + 4 + (0x3 << 2)
    ctx->pc = 0x298BD0u;
    {
        const bool branch_taken_0x298bd0 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x298bd0) {
            ctx->pc = 0x298BD4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x298BD0u;
            // 0x298bd4: 0x46000046  mov.s       $f1, $f0 (Delay Slot)
            ctx->f[1] = FPU_MOV_S(ctx->f[0]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x298BE0u;
            goto label_298be0;
        }
    }
    ctx->pc = 0x298BD8u;
    // 0x298bd8: 0x10000001  b           . + 4 + (0x1 << 2)
    ctx->pc = 0x298BD8u;
    {
        const bool branch_taken_0x298bd8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x298bd8) {
            ctx->pc = 0x298BE0u;
            goto label_298be0;
        }
    }
    ctx->pc = 0x298BE0u;
label_298be0:
    // 0x298be0: 0xe4610000  swc1        $f1, 0x0($v1)
    ctx->pc = 0x298be0u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 0), bits); }
label_298be4:
    // 0x298be4: 0x27a30010  addiu       $v1, $sp, 0x10
    ctx->pc = 0x298be4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x298be8: 0xd8840030  lqc2        $vf4, 0x30($a0)
    ctx->pc = 0x298be8u;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 4), 48)));
    // 0x298bec: 0xd8650000  lqc2        $vf5, 0x0($v1)
    ctx->pc = 0x298becu;
    ctx->vu0_vf[5] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x298bf0: 0x4be521a8  vadd.xyzw   $vf6, $vf4, $vf5
    ctx->pc = 0x298bf0u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[4], ctx->vu0_vf[5]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[6] = PS2_VBLEND(ctx->vu0_vf[6], res, _mm_castsi128_ps(mask)); }
    // 0x298bf4: 0xf8860030  sqc2        $vf6, 0x30($a0)
    ctx->pc = 0x298bf4u;
    WRITE128(ADD32(GPR_U32(ctx, 4), 48), _mm_castps_si128(ctx->vu0_vf[6]));
    // 0x298bf8: 0xc4a10000  lwc1        $f1, 0x0($a1)
    ctx->pc = 0x298bf8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x298bfc: 0xc4c00000  lwc1        $f0, 0x0($a2)
    ctx->pc = 0x298bfcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x298c00: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x298c00u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x298c04: 0x46000005  abs.s       $f0, $f0
    ctx->pc = 0x298c04u;
    ctx->f[0] = FPU_ABS_S(ctx->f[0]);
    // 0x298c08: 0x3c033f00  lui         $v1, 0x3F00
    ctx->pc = 0x298c08u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16128 << 16));
    // 0x298c0c: 0x44831000  mtc1        $v1, $f2
    ctx->pc = 0x298c0cu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x298c10: 0x0  nop
    ctx->pc = 0x298c10u;
    // NOP
    // 0x298c14: 0x46001002  mul.s       $f0, $f2, $f0
    ctx->pc = 0x298c14u;
    ctx->f[0] = FPU_MUL_S(ctx->f[2], ctx->f[0]);
    // 0x298c18: 0xe4a00000  swc1        $f0, 0x0($a1)
    ctx->pc = 0x298c18u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 0), bits); }
    // 0x298c1c: 0xc4a10004  lwc1        $f1, 0x4($a1)
    ctx->pc = 0x298c1cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x298c20: 0xc4c00004  lwc1        $f0, 0x4($a2)
    ctx->pc = 0x298c20u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x298c24: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x298c24u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x298c28: 0x46000005  abs.s       $f0, $f0
    ctx->pc = 0x298c28u;
    ctx->f[0] = FPU_ABS_S(ctx->f[0]);
    // 0x298c2c: 0x46001002  mul.s       $f0, $f2, $f0
    ctx->pc = 0x298c2cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[2], ctx->f[0]);
    // 0x298c30: 0xe4a00004  swc1        $f0, 0x4($a1)
    ctx->pc = 0x298c30u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 4), bits); }
    // 0x298c34: 0xc4c00008  lwc1        $f0, 0x8($a2)
    ctx->pc = 0x298c34u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x298c38: 0xc4a10008  lwc1        $f1, 0x8($a1)
    ctx->pc = 0x298c38u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x298c3c: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x298c3cu;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x298c40: 0x46000005  abs.s       $f0, $f0
    ctx->pc = 0x298c40u;
    ctx->f[0] = FPU_ABS_S(ctx->f[0]);
    // 0x298c44: 0x46001002  mul.s       $f0, $f2, $f0
    ctx->pc = 0x298c44u;
    ctx->f[0] = FPU_MUL_S(ctx->f[2], ctx->f[0]);
    // 0x298c48: 0xe4a00008  swc1        $f0, 0x8($a1)
    ctx->pc = 0x298c48u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 8), bits); }
    // 0x298c4c: 0x3e00008  jr          $ra
    ctx->pc = 0x298C4Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x298C50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x298C4Cu;
        // 0x298c50: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x298C4Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x298C54u;
    // 0x298c54: 0x0  nop
    ctx->pc = 0x298c54u;
    // NOP
    // 0x298c58: 0x0  nop
    ctx->pc = 0x298c58u;
    // NOP
    // 0x298c5c: 0x0  nop
    ctx->pc = 0x298c5cu;
    // NOP
    ctx->pc = 0x298c60u;
}
