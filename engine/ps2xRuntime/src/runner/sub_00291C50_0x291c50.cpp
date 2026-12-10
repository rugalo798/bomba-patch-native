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

// Function: sub_00291C50
// Address: 0x291c50 - 0x2935c0
void sub_00291C50_0x291c50(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00291C50_0x291c50");
#endif

    switch (ctx->pc) {
        case 0x291cc8u: goto label_291cc8;
        case 0x291cd8u: goto label_291cd8;
        case 0x291d18u: goto label_291d18;
        case 0x291d28u: goto label_291d28;
        case 0x291d94u: goto label_291d94;
        case 0x291e5cu: goto label_291e5c;
        case 0x291e84u: goto label_291e84;
        case 0x291eacu: goto label_291eac;
        case 0x291edcu: goto label_291edc;
        case 0x291ef0u: goto label_291ef0;
        case 0x291f14u: goto label_291f14;
        case 0x291f28u: goto label_291f28;
        case 0x291f4cu: goto label_291f4c;
        case 0x291fc0u: goto label_291fc0;
        case 0x2920c4u: goto label_2920c4;
        case 0x2920d4u: goto label_2920d4;
        case 0x292114u: goto label_292114;
        case 0x292124u: goto label_292124;
        case 0x292160u: goto label_292160;
        case 0x292170u: goto label_292170;
        case 0x2921d4u: goto label_2921d4;
        case 0x292200u: goto label_292200;
        case 0x292290u: goto label_292290;
        case 0x2922f4u: goto label_2922f4;
        case 0x29231cu: goto label_29231c;
        case 0x292338u: goto label_292338;
        case 0x292360u: goto label_292360;
        case 0x29247cu: goto label_29247c;
        case 0x2924b8u: goto label_2924b8;
        case 0x2924e4u: goto label_2924e4;
        case 0x292520u: goto label_292520;
        case 0x292540u: goto label_292540;
        case 0x2925a0u: goto label_2925a0;
        case 0x2925c0u: goto label_2925c0;
        case 0x2925ccu: goto label_2925cc;
        case 0x2925d8u: goto label_2925d8;
        case 0x292608u: goto label_292608;
        case 0x292628u: goto label_292628;
        case 0x292688u: goto label_292688;
        case 0x2926a8u: goto label_2926a8;
        case 0x2926b4u: goto label_2926b4;
        case 0x2926c0u: goto label_2926c0;
        case 0x292754u: goto label_292754;
        case 0x292860u: goto label_292860;
        case 0x292884u: goto label_292884;
        case 0x292890u: goto label_292890;
        case 0x2928c0u: goto label_2928c0;
        case 0x2928e4u: goto label_2928e4;
        case 0x2928e8u: goto label_2928e8;
        case 0x292960u: goto label_292960;
        case 0x292a50u: goto label_292a50;
        case 0x292a74u: goto label_292a74;
        case 0x292a80u: goto label_292a80;
        case 0x292aacu: goto label_292aac;
        case 0x292ad0u: goto label_292ad0;
        case 0x292ae4u: goto label_292ae4;
        case 0x292b1cu: goto label_292b1c;
        case 0x292b64u: goto label_292b64;
        case 0x292b90u: goto label_292b90;
        case 0x292be0u: goto label_292be0;
        case 0x292c38u: goto label_292c38;
        case 0x292c50u: goto label_292c50;
        case 0x292c90u: goto label_292c90;
        case 0x292cbcu: goto label_292cbc;
        case 0x292ce8u: goto label_292ce8;
        case 0x292cf4u: goto label_292cf4;
        case 0x292d14u: goto label_292d14;
        case 0x292d50u: goto label_292d50;
        case 0x292d88u: goto label_292d88;
        case 0x292dc0u: goto label_292dc0;
        case 0x292ddcu: goto label_292ddc;
        case 0x292de8u: goto label_292de8;
        case 0x292df4u: goto label_292df4;
        case 0x292e10u: goto label_292e10;
        case 0x292e38u: goto label_292e38;
        case 0x292e40u: goto label_292e40;
        case 0x292e48u: goto label_292e48;
        case 0x292e54u: goto label_292e54;
        case 0x292e5cu: goto label_292e5c;
        case 0x292e68u: goto label_292e68;
        case 0x292e70u: goto label_292e70;
        case 0x292e80u: goto label_292e80;
        case 0x292ebcu: goto label_292ebc;
        case 0x292f24u: goto label_292f24;
        case 0x292f38u: goto label_292f38;
        case 0x292f98u: goto label_292f98;
        case 0x292fb0u: goto label_292fb0;
        case 0x292fb4u: goto label_292fb4;
        case 0x292fc8u: goto label_292fc8;
        case 0x293028u: goto label_293028;
        case 0x293044u: goto label_293044;
        case 0x2930e0u: goto label_2930e0;
        case 0x29313cu: goto label_29313c;
        case 0x293158u: goto label_293158;
        case 0x2931f4u: goto label_2931f4;
        case 0x2931f8u: goto label_2931f8;
        case 0x29320cu: goto label_29320c;
        case 0x293268u: goto label_293268;
        case 0x293284u: goto label_293284;
        case 0x293288u: goto label_293288;
        case 0x2932d0u: goto label_2932d0;
        case 0x2932ecu: goto label_2932ec;
        case 0x2932f0u: goto label_2932f0;
        case 0x293338u: goto label_293338;
        case 0x29337cu: goto label_29337c;
        case 0x293388u: goto label_293388;
        case 0x293398u: goto label_293398;
        case 0x2933bcu: goto label_2933bc;
        case 0x2933e0u: goto label_2933e0;
        case 0x2933f0u: goto label_2933f0;
        case 0x293414u: goto label_293414;
        case 0x29341cu: goto label_29341c;
        case 0x29342cu: goto label_29342c;
        case 0x293450u: goto label_293450;
        case 0x293458u: goto label_293458;
        case 0x293468u: goto label_293468;
        case 0x29347cu: goto label_29347c;
        case 0x293488u: goto label_293488;
        case 0x293490u: goto label_293490;
        case 0x2934d0u: goto label_2934d0;
        case 0x2934d8u: goto label_2934d8;
        case 0x2934ecu: goto label_2934ec;
        case 0x2934f8u: goto label_2934f8;
        case 0x293534u: goto label_293534;
        case 0x293554u: goto label_293554;
        case 0x29355cu: goto label_29355c;
        case 0x293564u: goto label_293564;
        case 0x293588u: goto label_293588;
        case 0x293590u: goto label_293590;
        default: break;
    }

    ctx->pc = 0x291c50u;

    // 0x291c50: 0x27bdff20  addiu       $sp, $sp, -0xE0
    ctx->pc = 0x291c50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967072));
    // 0x291c54: 0x3c024270  lui         $v0, 0x4270
    ctx->pc = 0x291c54u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17008 << 16));
    // 0x291c58: 0xffbf0080  sd          $ra, 0x80($sp)
    ctx->pc = 0x291c58u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 31));
    // 0x291c5c: 0x44821000  mtc1        $v0, $f2
    ctx->pc = 0x291c5cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x291c60: 0x7fb60070  sq          $s6, 0x70($sp)
    ctx->pc = 0x291c60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 22));
    // 0x291c64: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x291c64u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x291c68: 0x7fb50060  sq          $s5, 0x60($sp)
    ctx->pc = 0x291c68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 21));
    // 0x291c6c: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x291c6cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x291c70: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x291c70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x291c74: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x291c74u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x291c78: 0x3c14005c  lui         $s4, 0x5C
    ctx->pc = 0x291c78u;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)92 << 16));
    // 0x291c7c: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x291c7cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x291c80: 0x3c13005c  lui         $s3, 0x5C
    ctx->pc = 0x291c80u;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)92 << 16));
    // 0x291c84: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x291c84u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x291c88: 0x26941970  addiu       $s4, $s4, 0x1970
    ctx->pc = 0x291c88u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 6512));
    // 0x291c8c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x291c8cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x291c90: 0x26731b30  addiu       $s3, $s3, 0x1B30
    ctx->pc = 0x291c90u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 6960));
    // 0x291c94: 0xe7b40000  swc1        $f20, 0x0($sp)
    ctx->pc = 0x291c94u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x291c98: 0x27b00098  addiu       $s0, $sp, 0x98
    ctx->pc = 0x291c98u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 152));
    // 0x291c9c: 0x8f8380d8  lw          $v1, -0x7F28($gp)
    ctx->pc = 0x291c9cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934744)));
    // 0x291ca0: 0xc4431c08  lwc1        $f3, 0x1C08($v0)
    ctx->pc = 0x291ca0u;
    { uint32_t bits = FAST_READ32(0x5C1C08u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x291ca4: 0xc4610000  lwc1        $f1, 0x0($v1)
    ctx->pc = 0x291ca4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x291ca8: 0x46001836  c.le.s      $f3, $f0
    ctx->pc = 0x291ca8u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[3], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x291cac: 0x46020843  div.s       $f1, $f1, $f2
    ctx->pc = 0x291cacu;
    { if (ctx->f[2] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = FPU_DIV_S(ctx->f[1], ctx->f[2]); }
    // 0x291cb0: 0x0  nop
    ctx->pc = 0x291cb0u;
    // NOP
    // 0x291cb4: 0x0  nop
    ctx->pc = 0x291cb4u;
    // NOP
    // 0x291cb8: 0x45010003  bc1t        . + 4 + (0x3 << 2)
    ctx->pc = 0x291CB8u;
    {
        const bool branch_taken_0x291cb8 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x291CBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x291CB8u;
        // 0x291cbc: 0xe6010000  swc1        $f1, 0x0($s0) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x291cb8) {
            ctx->pc = 0x291CC8u;
            goto label_291cc8;
        }
    }
    ctx->pc = 0x291CC0u;
    // 0x291cc0: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x291CC0u;
    {
        const bool branch_taken_0x291cc0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x291CC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x291CC0u;
        // 0x291cc4: 0x46001886  mov.s       $f2, $f3 (Delay Slot)
        ctx->f[2] = FPU_MOV_S(ctx->f[3]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x291cc0) {
            ctx->pc = 0x291CD8u;
            goto label_291cd8;
        }
    }
    ctx->pc = 0x291CC8u;
label_291cc8:
    // 0x291cc8: 0x46030032  c.eq.s      $f0, $f3
    ctx->pc = 0x291cc8u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[3])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x291ccc: 0x45010443  bc1t        . + 4 + (0x443 << 2)
    ctx->pc = 0x291CCCu;
    {
        const bool branch_taken_0x291ccc = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x291ccc) {
            ctx->pc = 0x292DDCu;
            goto label_292ddc;
        }
    }
    ctx->pc = 0x291CD4u;
    // 0x291cd4: 0x46001887  neg.s       $f2, $f3
    ctx->pc = 0x291cd4u;
    ctx->f[2] = FPU_NEG_S(ctx->f[3]);
label_291cd8:
    // 0x291cd8: 0x3c034380  lui         $v1, 0x4380
    ctx->pc = 0x291cd8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17280 << 16));
    // 0x291cdc: 0x3c0244ab  lui         $v0, 0x44AB
    ctx->pc = 0x291cdcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17579 << 16));
    // 0x291ce0: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x291ce0u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x291ce4: 0x3442e000  ori         $v0, $v0, 0xE000
    ctx->pc = 0x291ce4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)57344);
    // 0x291ce8: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x291ce8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x291cec: 0x0  nop
    ctx->pc = 0x291cecu;
    // NOP
    // 0x291cf0: 0x46020842  mul.s       $f1, $f1, $f2
    ctx->pc = 0x291cf0u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[2]);
    // 0x291cf4: 0x46000803  div.s       $f0, $f1, $f0
    ctx->pc = 0x291cf4u;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x291cf8: 0xe7a00090  swc1        $f0, 0x90($sp)
    ctx->pc = 0x291cf8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 144), bits); }
    // 0x291cfc: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x291cfcu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x291d00: 0x0  nop
    ctx->pc = 0x291d00u;
    // NOP
    // 0x291d04: 0x46001836  c.le.s      $f3, $f0
    ctx->pc = 0x291d04u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[3], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x291d08: 0x45010003  bc1t        . + 4 + (0x3 << 2)
    ctx->pc = 0x291D08u;
    {
        const bool branch_taken_0x291d08 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x291d08) {
            ctx->pc = 0x291D18u;
            goto label_291d18;
        }
    }
    ctx->pc = 0x291D10u;
    // 0x291d10: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x291D10u;
    {
        const bool branch_taken_0x291d10 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x291D14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x291D10u;
        // 0x291d14: 0x3c024340  lui         $v0, 0x4340 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17216 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x291d10) {
            ctx->pc = 0x291D2Cu;
            goto label_291d2c;
        }
    }
    ctx->pc = 0x291D18u;
label_291d18:
    // 0x291d18: 0x46030032  c.eq.s      $f0, $f3
    ctx->pc = 0x291d18u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[3])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x291d1c: 0x45010432  bc1t        . + 4 + (0x432 << 2)
    ctx->pc = 0x291D1Cu;
    {
        const bool branch_taken_0x291d1c = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x291d1c) {
            ctx->pc = 0x292DE8u;
            goto label_292de8;
        }
    }
    ctx->pc = 0x291D24u;
    // 0x291d24: 0x460018c7  neg.s       $f3, $f3
    ctx->pc = 0x291d24u;
    ctx->f[3] = FPU_NEG_S(ctx->f[3]);
label_291d28:
    // 0x291d28: 0x3c024340  lui         $v0, 0x4340
    ctx->pc = 0x291d28u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17216 << 16));
label_291d2c:
    // 0x291d2c: 0x27a50094  addiu       $a1, $sp, 0x94
    ctx->pc = 0x291d2cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 148));
    // 0x291d30: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x291d30u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x291d34: 0x0  nop
    ctx->pc = 0x291d34u;
    // NOP
    // 0x291d38: 0x46030042  mul.s       $f1, $f0, $f3
    ctx->pc = 0x291d38u;
    ctx->f[1] = FPU_MUL_S(ctx->f[0], ctx->f[3]);
    // 0x291d3c: 0x3c0244ab  lui         $v0, 0x44AB
    ctx->pc = 0x291d3cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17579 << 16));
    // 0x291d40: 0x3444e000  ori         $a0, $v0, 0xE000
    ctx->pc = 0x291d40u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)57344);
    // 0x291d44: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x291d44u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x291d48: 0x904313b0  lbu         $v1, 0x13B0($v0)
    ctx->pc = 0x291d48u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x5C13B0u));
    // 0x291d4c: 0x44840000  mtc1        $a0, $f0
    ctx->pc = 0x291d4cu;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x291d50: 0x0  nop
    ctx->pc = 0x291d50u;
    // NOP
    // 0x291d54: 0x46000843  div.s       $f1, $f1, $f0
    ctx->pc = 0x291d54u;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x291d58: 0x2862001d  slti        $v0, $v1, 0x1D
    ctx->pc = 0x291d58u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)29) ? 1 : 0);
    // 0x291d5c: 0x0  nop
    ctx->pc = 0x291d5cu;
    // NOP
    // 0x291d60: 0x0  nop
    ctx->pc = 0x291d60u;
    // NOP
    // 0x291d64: 0x1440000b  bnez        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x291D64u;
    {
        const bool branch_taken_0x291d64 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x291D68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x291D64u;
        // 0x291d68: 0xe4a10000  swc1        $f1, 0x0($a1) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 0), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x291d64) {
            ctx->pc = 0x291D94u;
            goto label_291d94;
        }
    }
    ctx->pc = 0x291D6Cu;
    // 0x291d6c: 0xc7a00090  lwc1        $f0, 0x90($sp)
    ctx->pc = 0x291d6cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 144)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x291d70: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x291d70u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x291d74: 0x27b200a0  addiu       $s2, $sp, 0xA0
    ctx->pc = 0x291d74u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    // 0x291d78: 0x27b100a4  addiu       $s1, $sp, 0xA4
    ctx->pc = 0x291d78u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 164));
    // 0x291d7c: 0x4482a000  mtc1        $v0, $f20
    ctx->pc = 0x291d7cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x291d80: 0xafa200a8  sw          $v0, 0xA8($sp)
    ctx->pc = 0x291d80u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 168), GPR_U32(ctx, 2));
    // 0x291d84: 0xe6210000  swc1        $f1, 0x0($s1)
    ctx->pc = 0x291d84u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 0), bits); }
    // 0x291d88: 0xafa200ac  sw          $v0, 0xAC($sp)
    ctx->pc = 0x291d88u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 172), GPR_U32(ctx, 2));
    // 0x291d8c: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x291D8Cu;
    {
        const bool branch_taken_0x291d8c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x291D90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x291D8Cu;
        // 0x291d90: 0xe6400000  swc1        $f0, 0x0($s2) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 0), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x291d8c) {
            ctx->pc = 0x291DD8u;
            goto label_291dd8;
        }
    }
    ctx->pc = 0x291D94u;
label_291d94:
    // 0x291d94: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x291d94u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x291d98: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x291d98u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x291d9c: 0x24421610  addiu       $v0, $v0, 0x1610
    ctx->pc = 0x291d9cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 5648));
    // 0x291da0: 0x27b200a0  addiu       $s2, $sp, 0xA0
    ctx->pc = 0x291da0u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    // 0x291da4: 0x432021  addu        $a0, $v0, $v1
    ctx->pc = 0x291da4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x291da8: 0x27b100a4  addiu       $s1, $sp, 0xA4
    ctx->pc = 0x291da8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 164));
    // 0x291dac: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x291dacu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x291db0: 0x24421614  addiu       $v0, $v0, 0x1614
    ctx->pc = 0x291db0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 5652));
    // 0x291db4: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x291db4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x291db8: 0xc4810000  lwc1        $f1, 0x0($a0)
    ctx->pc = 0x291db8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x291dbc: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x291dbcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x291dc0: 0xc4600000  lwc1        $f0, 0x0($v1)
    ctx->pc = 0x291dc0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x291dc4: 0xafa200a8  sw          $v0, 0xA8($sp)
    ctx->pc = 0x291dc4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 168), GPR_U32(ctx, 2));
    // 0x291dc8: 0x4482a000  mtc1        $v0, $f20
    ctx->pc = 0x291dc8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x291dcc: 0xafa200ac  sw          $v0, 0xAC($sp)
    ctx->pc = 0x291dccu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 172), GPR_U32(ctx, 2));
    // 0x291dd0: 0xe6410000  swc1        $f1, 0x0($s2)
    ctx->pc = 0x291dd0u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 0), bits); }
    // 0x291dd4: 0xe6200000  swc1        $f0, 0x0($s1)
    ctx->pc = 0x291dd4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 0), bits); }
label_291dd8:
    // 0x291dd8: 0xc6460000  lwc1        $f6, 0x0($s2)
    ctx->pc = 0x291dd8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[6] = f; }
    // 0x291ddc: 0x3c023ecc  lui         $v0, 0x3ECC
    ctx->pc = 0x291ddcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16076 << 16));
    // 0x291de0: 0xc7a10090  lwc1        $f1, 0x90($sp)
    ctx->pc = 0x291de0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 144)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x291de4: 0x3442cccd  ori         $v0, $v0, 0xCCCD
    ctx->pc = 0x291de4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)52429);
    // 0x291de8: 0xc6050000  lwc1        $f5, 0x0($s0)
    ctx->pc = 0x291de8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
    // 0x291dec: 0x44821800  mtc1        $v0, $f3
    ctx->pc = 0x291decu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x291df0: 0xc6220000  lwc1        $f2, 0x0($s1)
    ctx->pc = 0x291df0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x291df4: 0xc4a00000  lwc1        $f0, 0x0($a1)
    ctx->pc = 0x291df4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x291df8: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x291df8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x291dfc: 0x944313b6  lhu         $v1, 0x13B6($v0)
    ctx->pc = 0x291dfcu;
    SET_GPR_ZE32(ctx, 3, (uint16_t)FAST_READ16(0x5C13B6u));
    // 0x291e00: 0xe7b400bc  swc1        $f20, 0xBC($sp)
    ctx->pc = 0x291e00u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 188), bits); }
    // 0x291e04: 0x46013043  div.s       $f1, $f6, $f1
    ctx->pc = 0x291e04u;
    { if (ctx->f[1] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = FPU_DIV_S(ctx->f[6], ctx->f[1]); }
    // 0x291e08: 0x30620040  andi        $v0, $v1, 0x40
    ctx->pc = 0x291e08u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)64);
    // 0x291e0c: 0x46053102  mul.s       $f4, $f6, $f5
    ctx->pc = 0x291e0cu;
    ctx->f[4] = FPU_MUL_S(ctx->f[6], ctx->f[5]);
    // 0x291e10: 0xe6410000  swc1        $f1, 0x0($s2)
    ctx->pc = 0x291e10u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 0), bits); }
    // 0x291e14: 0x46032043  div.s       $f1, $f4, $f3
    ctx->pc = 0x291e14u;
    { if (ctx->f[3] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = FPU_DIV_S(ctx->f[4], ctx->f[3]); }
    // 0x291e18: 0xe7a100b0  swc1        $f1, 0xB0($sp)
    ctx->pc = 0x291e18u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 176), bits); }
    // 0x291e1c: 0x46051042  mul.s       $f1, $f2, $f5
    ctx->pc = 0x291e1cu;
    ctx->f[1] = FPU_MUL_S(ctx->f[2], ctx->f[5]);
    // 0x291e20: 0x46030843  div.s       $f1, $f1, $f3
    ctx->pc = 0x291e20u;
    { if (ctx->f[3] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = FPU_DIV_S(ctx->f[1], ctx->f[3]); }
    // 0x291e24: 0x46001003  div.s       $f0, $f2, $f0
    ctx->pc = 0x291e24u;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[2], ctx->f[0]); }
    // 0x291e28: 0xe7b400b8  swc1        $f20, 0xB8($sp)
    ctx->pc = 0x291e28u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 184), bits); }
    // 0x291e2c: 0x0  nop
    ctx->pc = 0x291e2cu;
    // NOP
    // 0x291e30: 0xe7a100b4  swc1        $f1, 0xB4($sp)
    ctx->pc = 0x291e30u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 180), bits); }
    // 0x291e34: 0x10400031  beqz        $v0, . + 4 + (0x31 << 2)
    ctx->pc = 0x291E34u;
    {
        const bool branch_taken_0x291e34 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x291E38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x291E34u;
        // 0x291e38: 0xe6200000  swc1        $f0, 0x0($s1) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 0), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x291e34) {
            ctx->pc = 0x291EFCu;
            goto label_291efc;
        }
    }
    ctx->pc = 0x291E3Cu;
    // 0x291e3c: 0x30620080  andi        $v0, $v1, 0x80
    ctx->pc = 0x291e3cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)128);
    // 0x291e40: 0x92640002  lbu         $a0, 0x2($s3)
    ctx->pc = 0x291e40u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 2)));
    // 0x291e44: 0x92630003  lbu         $v1, 0x3($s3)
    ctx->pc = 0x291e44u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 3)));
    // 0x291e48: 0x34840003  ori         $a0, $a0, 0x3
    ctx->pc = 0x291e48u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)3);
    // 0x291e4c: 0x34630003  ori         $v1, $v1, 0x3
    ctx->pc = 0x291e4cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)3);
    // 0x291e50: 0xa2640002  sb          $a0, 0x2($s3)
    ctx->pc = 0x291e50u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 2), (uint8_t)GPR_U32(ctx, 4));
    // 0x291e54: 0x144003e7  bnez        $v0, . + 4 + (0x3E7 << 2)
    ctx->pc = 0x291E54u;
    {
        const bool branch_taken_0x291e54 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x291E58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x291E54u;
        // 0x291e58: 0xa2630003  sb          $v1, 0x3($s3) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 19), 3), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x291e54) {
            ctx->pc = 0x292DF4u;
            goto label_292df4;
        }
    }
    ctx->pc = 0x291E5Cu;
label_291e5c:
    // 0x291e5c: 0xc6620040  lwc1        $f2, 0x40($s3)
    ctx->pc = 0x291e5cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 64)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x291e60: 0x3c023f00  lui         $v0, 0x3F00
    ctx->pc = 0x291e60u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16128 << 16));
    // 0x291e64: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x291e64u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x291e68: 0xc6610048  lwc1        $f1, 0x48($s3)
    ctx->pc = 0x291e68u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 72)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x291e6c: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->pc = 0x291e6cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
    // 0x291e70: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x291e70u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x291e74: 0x45010003  bc1t        . + 4 + (0x3 << 2)
    ctx->pc = 0x291E74u;
    {
        const bool branch_taken_0x291e74 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x291e74) {
            ctx->pc = 0x291E84u;
            goto label_291e84;
        }
    }
    ctx->pc = 0x291E7Cu;
    // 0x291e7c: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x291E7Cu;
    {
        const bool branch_taken_0x291e7c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x291E80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x291E7Cu;
        // 0x291e80: 0xc6620040  lwc1        $f2, 0x40($s3) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 64)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x291e7c) {
            ctx->pc = 0x291EB4u;
            goto label_291eb4;
        }
    }
    ctx->pc = 0x291E84u;
label_291e84:
    // 0x291e84: 0x3c023ecc  lui         $v0, 0x3ECC
    ctx->pc = 0x291e84u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16076 << 16));
    // 0x291e88: 0x3442cccd  ori         $v0, $v0, 0xCCCD
    ctx->pc = 0x291e88u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)52429);
    // 0x291e8c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x291e8cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x291e90: 0x0  nop
    ctx->pc = 0x291e90u;
    // NOP
    // 0x291e94: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->pc = 0x291e94u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
    // 0x291e98: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x291e98u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x291e9c: 0x45000003  bc1f        . + 4 + (0x3 << 2)
    ctx->pc = 0x291E9Cu;
    {
        const bool branch_taken_0x291e9c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x291e9c) {
            ctx->pc = 0x291EACu;
            goto label_291eac;
        }
    }
    ctx->pc = 0x291EA4u;
    // 0x291ea4: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x291EA4u;
    {
        const bool branch_taken_0x291ea4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x291ea4) {
            ctx->pc = 0x291EB0u;
            goto label_291eb0;
        }
    }
    ctx->pc = 0x291EACu;
label_291eac:
    // 0x291eac: 0x46000806  mov.s       $f0, $f1
    ctx->pc = 0x291eacu;
    ctx->f[0] = FPU_MOV_S(ctx->f[1]);
label_291eb0:
    // 0x291eb0: 0xc6620040  lwc1        $f2, 0x40($s3)
    ctx->pc = 0x291eb0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 64)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
label_291eb4:
    // 0x291eb4: 0x3c023fc0  lui         $v0, 0x3FC0
    ctx->pc = 0x291eb4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16320 << 16));
    // 0x291eb8: 0xe6600048  swc1        $f0, 0x48($s3)
    ctx->pc = 0x291eb8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 72), bits); }
    // 0x291ebc: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x291ebcu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x291ec0: 0xc660004c  lwc1        $f0, 0x4C($s3)
    ctx->pc = 0x291ec0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 76)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x291ec4: 0x46020842  mul.s       $f1, $f1, $f2
    ctx->pc = 0x291ec4u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[2]);
    // 0x291ec8: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x291ec8u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x291ecc: 0x45010003  bc1t        . + 4 + (0x3 << 2)
    ctx->pc = 0x291ECCu;
    {
        const bool branch_taken_0x291ecc = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x291ecc) {
            ctx->pc = 0x291EDCu;
            goto label_291edc;
        }
    }
    ctx->pc = 0x291ED4u;
    // 0x291ed4: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x291ED4u;
    {
        const bool branch_taken_0x291ed4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x291ED8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x291ED4u;
        // 0x291ed8: 0xe661004c  swc1        $f1, 0x4C($s3) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 76), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x291ed4) {
            ctx->pc = 0x291EFCu;
            goto label_291efc;
        }
    }
    ctx->pc = 0x291EDCu;
label_291edc:
    // 0x291edc: 0x46020034  c.lt.s      $f0, $f2
    ctx->pc = 0x291edcu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x291ee0: 0x45000003  bc1f        . + 4 + (0x3 << 2)
    ctx->pc = 0x291EE0u;
    {
        const bool branch_taken_0x291ee0 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x291ee0) {
            ctx->pc = 0x291EF0u;
            goto label_291ef0;
        }
    }
    ctx->pc = 0x291EE8u;
    // 0x291ee8: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x291EE8u;
    {
        const bool branch_taken_0x291ee8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x291EECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x291EE8u;
        // 0x291eec: 0x46001046  mov.s       $f1, $f2 (Delay Slot)
        ctx->f[1] = FPU_MOV_S(ctx->f[2]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x291ee8) {
            ctx->pc = 0x291EF8u;
            goto label_291ef8;
        }
    }
    ctx->pc = 0x291EF0u;
label_291ef0:
    // 0x291ef0: 0x46000086  mov.s       $f2, $f0
    ctx->pc = 0x291ef0u;
    ctx->f[2] = FPU_MOV_S(ctx->f[0]);
    // 0x291ef4: 0x46001046  mov.s       $f1, $f2
    ctx->pc = 0x291ef4u;
    ctx->f[1] = FPU_MOV_S(ctx->f[2]);
label_291ef8:
    // 0x291ef8: 0xe661004c  swc1        $f1, 0x4C($s3)
    ctx->pc = 0x291ef8u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 76), bits); }
label_291efc:
    // 0x291efc: 0xc6600010  lwc1        $f0, 0x10($s3)
    ctx->pc = 0x291efcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x291f00: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x291f00u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x291f04: 0x0  nop
    ctx->pc = 0x291f04u;
    // NOP
    // 0x291f08: 0x46000832  c.eq.s      $f1, $f0
    ctx->pc = 0x291f08u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x291f0c: 0x450103c0  bc1t        . + 4 + (0x3C0 << 2)
    ctx->pc = 0x291F0Cu;
    {
        const bool branch_taken_0x291f0c = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x291f0c) {
            ctx->pc = 0x292E10u;
            goto label_292e10;
        }
    }
    ctx->pc = 0x291F14u;
label_291f14:
    // 0x291f14: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x291f14u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x291f18: 0x8c4213a0  lw          $v0, 0x13A0($v0)
    ctx->pc = 0x291f18u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x5C13A0u));
    // 0x291f1c: 0x30420800  andi        $v0, $v0, 0x800
    ctx->pc = 0x291f1cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)2048);
    // 0x291f20: 0x14400002  bnez        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x291F20u;
    {
        const bool branch_taken_0x291f20 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x291f20) {
            ctx->pc = 0x291F2Cu;
            goto label_291f2c;
        }
    }
    ctx->pc = 0x291F28u;
label_291f28:
    // 0x291f28: 0xa2600000  sb          $zero, 0x0($s3)
    ctx->pc = 0x291f28u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 0), (uint8_t)GPR_U32(ctx, 0));
label_291f2c:
    // 0x291f2c: 0x92630000  lbu         $v1, 0x0($s3)
    ctx->pc = 0x291f2cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x291f30: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x291f30u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x291f34: 0x10620067  beq         $v1, $v0, . + 4 + (0x67 << 2)
    ctx->pc = 0x291F34u;
    {
        const bool branch_taken_0x291f34 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x291f34) {
            ctx->pc = 0x2920D4u;
            goto label_2920d4;
        }
    }
    ctx->pc = 0x291F3Cu;
    // 0x291f3c: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x291F3Cu;
    {
        const bool branch_taken_0x291f3c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x291f3c) {
            ctx->pc = 0x291F4Cu;
            goto label_291f4c;
        }
    }
    ctx->pc = 0x291F44u;
    // 0x291f44: 0x1000008b  b           . + 4 + (0x8B << 2)
    ctx->pc = 0x291F44u;
    {
        const bool branch_taken_0x291f44 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x291F48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x291F44u;
        // 0x291f48: 0xc6840024  lwc1        $f4, 0x24($s4) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x291f44) {
            ctx->pc = 0x292174u;
            goto label_292174;
        }
    }
    ctx->pc = 0x291F4Cu;
label_291f4c:
    // 0x291f4c: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x291f4cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x291f50: 0x3c05005c  lui         $a1, 0x5C
    ctx->pc = 0x291f50u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)92 << 16));
    // 0x291f54: 0x78491d00  lq          $t1, 0x1D00($v0)
    ctx->pc = 0x291f54u;
    SET_GPR_VEC(ctx, 9, FAST_READ128(0x5C1D00u));
    // 0x291f58: 0x3c06005c  lui         $a2, 0x5C
    ctx->pc = 0x291f58u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)92 << 16));
    // 0x291f5c: 0x3c08005c  lui         $t0, 0x5C
    ctx->pc = 0x291f5cu;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)92 << 16));
    // 0x291f60: 0x3c04005c  lui         $a0, 0x5C
    ctx->pc = 0x291f60u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)92 << 16));
    // 0x291f64: 0x3c07005c  lui         $a3, 0x5C
    ctx->pc = 0x291f64u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)92 << 16));
    // 0x291f68: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x291f68u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x291f6c: 0x24a51d00  addiu       $a1, $a1, 0x1D00
    ctx->pc = 0x291f6cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 7424));
    // 0x291f70: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x291f70u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x291f74: 0x7cc91ca0  sq          $t1, 0x1CA0($a2)
    ctx->pc = 0x291f74u;
    do { __m128i _value = (GPR_VEC(ctx, 9)); const uint64_t _lo = static_cast<uint64_t>(PS2_EXTRACT_EPI64_0(_value)); const uint64_t _hi = static_cast<uint64_t>(PS2_EXTRACT_EPI64_1(_value)); ps2TraceGuestWrite(rdram, 0x5C1CA0u, 16u, _lo, _hi, "WRITE128", ctx); FAST_WRITE128(0x5C1CA0u, _value); } while (0);
    // 0x291f78: 0xc4431d10  lwc1        $f3, 0x1D10($v0)
    ctx->pc = 0x291f78u;
    { uint32_t bits = FAST_READ32(0x5C1D10u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x291f7c: 0x3c06005c  lui         $a2, 0x5C
    ctx->pc = 0x291f7cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)92 << 16));
    // 0x291f80: 0x7d091cc0  sq          $t1, 0x1CC0($t0)
    ctx->pc = 0x291f80u;
    do { __m128i _value = (GPR_VEC(ctx, 9)); const uint64_t _lo = static_cast<uint64_t>(PS2_EXTRACT_EPI64_0(_value)); const uint64_t _hi = static_cast<uint64_t>(PS2_EXTRACT_EPI64_1(_value)); ps2TraceGuestWrite(rdram, 0x5C1CC0u, 16u, _lo, _hi, "WRITE128", ctx); FAST_WRITE128(0x5C1CC0u, _value); } while (0);
    // 0x291f84: 0x24c61d10  addiu       $a2, $a2, 0x1D10
    ctx->pc = 0x291f84u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 7440));
    // 0x291f88: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x291f88u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x291f8c: 0xc4421d14  lwc1        $f2, 0x1D14($v0)
    ctx->pc = 0x291f8cu;
    { uint32_t bits = FAST_READ32(0x5C1D14u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x291f90: 0xe4831ce0  swc1        $f3, 0x1CE0($a0)
    ctx->pc = 0x291f90u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x5C1CE0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5C1CE0u, _value); } while (0); }
    // 0x291f94: 0x3c04005c  lui         $a0, 0x5C
    ctx->pc = 0x291f94u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)92 << 16));
    // 0x291f98: 0x24841c20  addiu       $a0, $a0, 0x1C20
    ctx->pc = 0x291f98u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 7200));
    // 0x291f9c: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x291f9cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x291fa0: 0xc4411d18  lwc1        $f1, 0x1D18($v0)
    ctx->pc = 0x291fa0u;
    { uint32_t bits = FAST_READ32(0x5C1D18u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x291fa4: 0xe4e21ce4  swc1        $f2, 0x1CE4($a3)
    ctx->pc = 0x291fa4u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x5C1CE4u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5C1CE4u, _value); } while (0); }
    // 0x291fa8: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x291fa8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x291fac: 0xc4401d1c  lwc1        $f0, 0x1D1C($v0)
    ctx->pc = 0x291facu;
    { uint32_t bits = FAST_READ32(0x5C1D1Cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x291fb0: 0xe4611ce8  swc1        $f1, 0x1CE8($v1)
    ctx->pc = 0x291fb0u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x5C1CE8u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5C1CE8u, _value); } while (0); }
    // 0x291fb4: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x291fb4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x291fb8: 0xc0a53dc  jal         func_294F70
    ctx->pc = 0x291FB8u;
    SET_GPR_U32(ctx, 31, 0x291FC0u);
    ctx->pc = 0x291FBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x291FB8u;
    // 0x291fbc: 0xe4401cec  swc1        $f0, 0x1CEC($v0) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 7404), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x294F70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x294F70u, 0x291FB8u, 0x291FC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x291FC0u;
label_291fc0:
    // 0x291fc0: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x291fc0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x291fc4: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x291fc4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x291fc8: 0xc4431c20  lwc1        $f3, 0x1C20($v0)
    ctx->pc = 0x291fc8u;
    { uint32_t bits = FAST_READ32(0x5C1C20u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x291fcc: 0x3c05005c  lui         $a1, 0x5C
    ctx->pc = 0x291fccu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)92 << 16));
    // 0x291fd0: 0x3c06005c  lui         $a2, 0x5C
    ctx->pc = 0x291fd0u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)92 << 16));
    // 0x291fd4: 0x3c08005c  lui         $t0, 0x5C
    ctx->pc = 0x291fd4u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)92 << 16));
    // 0x291fd8: 0x3c04005c  lui         $a0, 0x5C
    ctx->pc = 0x291fd8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)92 << 16));
    // 0x291fdc: 0x3c07005c  lui         $a3, 0x5C
    ctx->pc = 0x291fdcu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)92 << 16));
    // 0x291fe0: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x291fe0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x291fe4: 0xc4411c24  lwc1        $f1, 0x1C24($v0)
    ctx->pc = 0x291fe4u;
    { uint32_t bits = FAST_READ32(0x5C1C24u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x291fe8: 0xe4a31c60  swc1        $f3, 0x1C60($a1)
    ctx->pc = 0x291fe8u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x5C1C60u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5C1C60u, _value); } while (0); }
    // 0x291fec: 0x3c05005c  lui         $a1, 0x5C
    ctx->pc = 0x291fecu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)92 << 16));
    // 0x291ff0: 0xc4a41c34  lwc1        $f4, 0x1C34($a1)
    ctx->pc = 0x291ff0u;
    { uint32_t bits = FAST_READ32(0x5C1C34u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x291ff4: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x291ff4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x291ff8: 0xc4421c28  lwc1        $f2, 0x1C28($v0)
    ctx->pc = 0x291ff8u;
    { uint32_t bits = FAST_READ32(0x5C1C28u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x291ffc: 0xe4611c64  swc1        $f1, 0x1C64($v1)
    ctx->pc = 0x291ffcu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x5C1C64u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5C1C64u, _value); } while (0); }
    // 0x292000: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x292000u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x292004: 0x3c05005c  lui         $a1, 0x5C
    ctx->pc = 0x292004u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)92 << 16));
    // 0x292008: 0xc4631c38  lwc1        $f3, 0x1C38($v1)
    ctx->pc = 0x292008u;
    { uint32_t bits = FAST_READ32(0x5C1C38u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x29200c: 0xe4e41c74  swc1        $f4, 0x1C74($a3)
    ctx->pc = 0x29200cu;
    { float f = ctx->f[4]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x5C1C74u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5C1C74u, _value); } while (0); }
    // 0x292010: 0x3c07005c  lui         $a3, 0x5C
    ctx->pc = 0x292010u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)92 << 16));
    // 0x292014: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x292014u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x292018: 0xc4401c2c  lwc1        $f0, 0x1C2C($v0)
    ctx->pc = 0x292018u;
    { uint32_t bits = FAST_READ32(0x5C1C2Cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x29201c: 0xe4821c68  swc1        $f2, 0x1C68($a0)
    ctx->pc = 0x29201cu;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x5C1C68u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5C1C68u, _value); } while (0); }
    // 0x292020: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x292020u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x292024: 0x3c04005c  lui         $a0, 0x5C
    ctx->pc = 0x292024u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)92 << 16));
    // 0x292028: 0xc4621c40  lwc1        $f2, 0x1C40($v1)
    ctx->pc = 0x292028u;
    { uint32_t bits = FAST_READ32(0x5C1C40u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x29202c: 0xe4831c78  swc1        $f3, 0x1C78($a0)
    ctx->pc = 0x29202cu;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x5C1C78u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5C1C78u, _value); } while (0); }
    // 0x292030: 0x3c04005c  lui         $a0, 0x5C
    ctx->pc = 0x292030u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)92 << 16));
    // 0x292034: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x292034u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x292038: 0xc4411c30  lwc1        $f1, 0x1C30($v0)
    ctx->pc = 0x292038u;
    { uint32_t bits = FAST_READ32(0x5C1C30u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x29203c: 0xc4841c4c  lwc1        $f4, 0x1C4C($a0)
    ctx->pc = 0x29203cu;
    { uint32_t bits = FAST_READ32(0x5C1C4Cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x292040: 0xe4c01c6c  swc1        $f0, 0x1C6C($a2)
    ctx->pc = 0x292040u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x5C1C6Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5C1C6Cu, _value); } while (0); }
    // 0x292044: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x292044u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x292048: 0xe4a21c80  swc1        $f2, 0x1C80($a1)
    ctx->pc = 0x292048u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x5C1C80u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5C1C80u, _value); } while (0); }
    // 0x29204c: 0x3c06005c  lui         $a2, 0x5C
    ctx->pc = 0x29204cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)92 << 16));
    // 0x292050: 0x3c05005c  lui         $a1, 0x5C
    ctx->pc = 0x292050u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)92 << 16));
    // 0x292054: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x292054u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x292058: 0xc4401c3c  lwc1        $f0, 0x1C3C($v0)
    ctx->pc = 0x292058u;
    { uint32_t bits = FAST_READ32(0x5C1C3Cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x29205c: 0x3c04005c  lui         $a0, 0x5C
    ctx->pc = 0x29205cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)92 << 16));
    // 0x292060: 0xe5011c70  swc1        $f1, 0x1C70($t0)
    ctx->pc = 0x292060u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x5C1C70u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5C1C70u, _value); } while (0); }
    // 0x292064: 0x3c08005c  lui         $t0, 0x5C
    ctx->pc = 0x292064u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)92 << 16));
    // 0x292068: 0xe4e41c8c  swc1        $f4, 0x1C8C($a3)
    ctx->pc = 0x292068u;
    { float f = ctx->f[4]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x5C1C8Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5C1C8Cu, _value); } while (0); }
    // 0x29206c: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x29206cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x292070: 0xc4411c44  lwc1        $f1, 0x1C44($v0)
    ctx->pc = 0x292070u;
    { uint32_t bits = FAST_READ32(0x5C1C44u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x292074: 0xe4c01c7c  swc1        $f0, 0x1C7C($a2)
    ctx->pc = 0x292074u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x5C1C7Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5C1C7Cu, _value); } while (0); }
    // 0x292078: 0x3c06005c  lui         $a2, 0x5C
    ctx->pc = 0x292078u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)92 << 16));
    // 0x29207c: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x29207cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x292080: 0xc4401c48  lwc1        $f0, 0x1C48($v0)
    ctx->pc = 0x292080u;
    { uint32_t bits = FAST_READ32(0x5C1C48u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x292084: 0xe4611c84  swc1        $f1, 0x1C84($v1)
    ctx->pc = 0x292084u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x5C1C84u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5C1C84u, _value); } while (0); }
    // 0x292088: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x292088u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x29208c: 0xc4621c54  lwc1        $f2, 0x1C54($v1)
    ctx->pc = 0x29208cu;
    { uint32_t bits = FAST_READ32(0x5C1C54u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x292090: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x292090u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x292094: 0xc4431c50  lwc1        $f3, 0x1C50($v0)
    ctx->pc = 0x292094u;
    { uint32_t bits = FAST_READ32(0x5C1C50u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x292098: 0xe5001c88  swc1        $f0, 0x1C88($t0)
    ctx->pc = 0x292098u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x5C1C88u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5C1C88u, _value); } while (0); }
    // 0x29209c: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x29209cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x2920a0: 0xc4601c5c  lwc1        $f0, 0x1C5C($v1)
    ctx->pc = 0x2920a0u;
    { uint32_t bits = FAST_READ32(0x5C1C5Cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2920a4: 0xe4a21c94  swc1        $f2, 0x1C94($a1)
    ctx->pc = 0x2920a4u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x5C1C94u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5C1C94u, _value); } while (0); }
    // 0x2920a8: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2920a8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2920ac: 0xc4411c58  lwc1        $f1, 0x1C58($v0)
    ctx->pc = 0x2920acu;
    { uint32_t bits = FAST_READ32(0x5C1C58u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x2920b0: 0xe4c31c90  swc1        $f3, 0x1C90($a2)
    ctx->pc = 0x2920b0u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x5C1C90u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5C1C90u, _value); } while (0); }
    // 0x2920b4: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2920b4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2920b8: 0xe4811c98  swc1        $f1, 0x1C98($a0)
    ctx->pc = 0x2920b8u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x5C1C98u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5C1C98u, _value); } while (0); }
    // 0x2920bc: 0xc0a510c  jal         func_294430
    ctx->pc = 0x2920BCu;
    SET_GPR_U32(ctx, 31, 0x2920C4u);
    ctx->pc = 0x2920C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2920BCu;
    // 0x2920c0: 0xe4401c9c  swc1        $f0, 0x1C9C($v0) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 7324), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x294430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x294430u, 0x2920BCu, 0x2920C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2920C4u;
label_2920c4:
    // 0x2920c4: 0x92630000  lbu         $v1, 0x0($s3)
    ctx->pc = 0x2920c4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x2920c8: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x2920c8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x2920cc: 0x100002a5  b           . + 4 + (0x2A5 << 2)
    ctx->pc = 0x2920CCu;
    {
        const bool branch_taken_0x2920cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2920D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2920CCu;
        // 0x2920d0: 0xa2630000  sb          $v1, 0x0($s3) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 19), 0), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2920cc) {
            ctx->pc = 0x292B64u;
            goto label_292b64;
        }
    }
    ctx->pc = 0x2920D4u;
label_2920d4:
    // 0x2920d4: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2920d4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2920d8: 0x3c04005c  lui         $a0, 0x5C
    ctx->pc = 0x2920d8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)92 << 16));
    // 0x2920dc: 0xa4401b90  sh          $zero, 0x1B90($v0)
    ctx->pc = 0x2920dcu;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x5C1B90u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x5C1B90u, _value); } while (0);
    // 0x2920e0: 0x3c05005c  lui         $a1, 0x5C
    ctx->pc = 0x2920e0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)92 << 16));
    // 0x2920e4: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2920e4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2920e8: 0x3c06005c  lui         $a2, 0x5C
    ctx->pc = 0x2920e8u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)92 << 16));
    // 0x2920ec: 0xa4401b92  sh          $zero, 0x1B92($v0)
    ctx->pc = 0x2920ecu;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x5C1B92u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x5C1B92u, _value); } while (0);
    // 0x2920f0: 0x24841c20  addiu       $a0, $a0, 0x1C20
    ctx->pc = 0x2920f0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 7200));
    // 0x2920f4: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2920f4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2920f8: 0x24a51cc0  addiu       $a1, $a1, 0x1CC0
    ctx->pc = 0x2920f8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 7360));
    // 0x2920fc: 0xa4401b94  sh          $zero, 0x1B94($v0)
    ctx->pc = 0x2920fcu;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x5C1B94u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x5C1B94u, _value); } while (0);
    // 0x292100: 0x24c61d10  addiu       $a2, $a2, 0x1D10
    ctx->pc = 0x292100u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 7440));
    // 0x292104: 0xae600050  sw          $zero, 0x50($s3)
    ctx->pc = 0x292104u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 80), GPR_U32(ctx, 0));
    // 0x292108: 0xae600054  sw          $zero, 0x54($s3)
    ctx->pc = 0x292108u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 84), GPR_U32(ctx, 0));
    // 0x29210c: 0xc0a53dc  jal         func_294F70
    ctx->pc = 0x29210Cu;
    SET_GPR_U32(ctx, 31, 0x292114u);
    ctx->pc = 0x292110u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29210Cu;
    // 0x292110: 0xae600058  sw          $zero, 0x58($s3) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 19), 88), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x294F70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x294F70u, 0x29210Cu, 0x292114u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x292114u;
label_292114:
    // 0x292114: 0x27a400c0  addiu       $a0, $sp, 0xC0
    ctx->pc = 0x292114u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
    // 0x292118: 0x27a500d0  addiu       $a1, $sp, 0xD0
    ctx->pc = 0x292118u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
    // 0x29211c: 0xc0a4fdc  jal         func_293F70
    ctx->pc = 0x29211Cu;
    SET_GPR_U32(ctx, 31, 0x292124u);
    ctx->pc = 0x292120u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29211Cu;
    // 0x292120: 0x27a60090  addiu       $a2, $sp, 0x90 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    ctx->in_delay_slot = false;
    ctx->pc = 0x293F70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x293F70u, 0x29211Cu, 0x292124u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x292124u;
label_292124:
    // 0x292124: 0xc6850020  lwc1        $f5, 0x20($s4)
    ctx->pc = 0x292124u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
    // 0x292128: 0x27a400d0  addiu       $a0, $sp, 0xD0
    ctx->pc = 0x292128u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
    // 0x29212c: 0xc7a200c0  lwc1        $f2, 0xC0($sp)
    ctx->pc = 0x29212cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 192)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x292130: 0x27a50090  addiu       $a1, $sp, 0x90
    ctx->pc = 0x292130u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    // 0x292134: 0xc6840024  lwc1        $f4, 0x24($s4)
    ctx->pc = 0x292134u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x292138: 0xc7a100c4  lwc1        $f1, 0xC4($sp)
    ctx->pc = 0x292138u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 196)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x29213c: 0xc6830028  lwc1        $f3, 0x28($s4)
    ctx->pc = 0x29213cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x292140: 0xc7a000c8  lwc1        $f0, 0xC8($sp)
    ctx->pc = 0x292140u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 200)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x292144: 0xe6850030  swc1        $f5, 0x30($s4)
    ctx->pc = 0x292144u;
    { float f = ctx->f[5]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 20), 48), bits); }
    // 0x292148: 0xe6820040  swc1        $f2, 0x40($s4)
    ctx->pc = 0x292148u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 20), 64), bits); }
    // 0x29214c: 0xe6840034  swc1        $f4, 0x34($s4)
    ctx->pc = 0x29214cu;
    { float f = ctx->f[4]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 20), 52), bits); }
    // 0x292150: 0xe6810044  swc1        $f1, 0x44($s4)
    ctx->pc = 0x292150u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 20), 68), bits); }
    // 0x292154: 0xe6830038  swc1        $f3, 0x38($s4)
    ctx->pc = 0x292154u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 20), 56), bits); }
    // 0x292158: 0xc0a4f14  jal         func_293C50
    ctx->pc = 0x292158u;
    SET_GPR_U32(ctx, 31, 0x292160u);
    ctx->pc = 0x29215Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x292158u;
    // 0x29215c: 0xe6800048  swc1        $f0, 0x48($s4) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 20), 72), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x293C50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x293C50u, 0x292158u, 0x292160u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x292160u;
label_292160:
    // 0x292160: 0x92630000  lbu         $v1, 0x0($s3)
    ctx->pc = 0x292160u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x292164: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x292164u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x292168: 0x1000027e  b           . + 4 + (0x27E << 2)
    ctx->pc = 0x292168u;
    {
        const bool branch_taken_0x292168 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x29216Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x292168u;
        // 0x29216c: 0xa2630000  sb          $v1, 0x0($s3) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 19), 0), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x292168) {
            ctx->pc = 0x292B64u;
            goto label_292b64;
        }
    }
    ctx->pc = 0x292170u;
label_292170:
    // 0x292170: 0xc6840024  lwc1        $f4, 0x24($s4)
    ctx->pc = 0x292170u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
label_292174:
    // 0x292174: 0x27b600c4  addiu       $s6, $sp, 0xC4
    ctx->pc = 0x292174u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 29), 196));
    // 0x292178: 0xc6810034  lwc1        $f1, 0x34($s4)
    ctx->pc = 0x292178u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 52)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x29217c: 0xc6820010  lwc1        $f2, 0x10($s4)
    ctx->pc = 0x29217cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x292180: 0xc6800040  lwc1        $f0, 0x40($s4)
    ctx->pc = 0x292180u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 64)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x292184: 0xc6860020  lwc1        $f6, 0x20($s4)
    ctx->pc = 0x292184u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[6] = f; }
    // 0x292188: 0xc6850030  lwc1        $f5, 0x30($s4)
    ctx->pc = 0x292188u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
    // 0x29218c: 0xc6830014  lwc1        $f3, 0x14($s4)
    ctx->pc = 0x29218cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x292190: 0x46012041  sub.s       $f1, $f4, $f1
    ctx->pc = 0x292190u;
    ctx->f[1] = FPU_SUB_S(ctx->f[4], ctx->f[1]);
    // 0x292194: 0x46001100  add.s       $f4, $f2, $f0
    ctx->pc = 0x292194u;
    ctx->f[4] = FPU_ADD_S(ctx->f[2], ctx->f[0]);
    // 0x292198: 0xc6800044  lwc1        $f0, 0x44($s4)
    ctx->pc = 0x292198u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 68)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x29219c: 0x460531c1  sub.s       $f7, $f6, $f5
    ctx->pc = 0x29219cu;
    ctx->f[7] = FPU_SUB_S(ctx->f[6], ctx->f[5]);
    // 0x2921a0: 0x46043882  mul.s       $f2, $f7, $f4
    ctx->pc = 0x2921a0u;
    ctx->f[2] = FPU_MUL_S(ctx->f[7], ctx->f[4]);
    // 0x2921a4: 0x46001800  add.s       $f0, $f3, $f0
    ctx->pc = 0x2921a4u;
    ctx->f[0] = FPU_ADD_S(ctx->f[3], ctx->f[0]);
    // 0x2921a8: 0xe6c00000  swc1        $f0, 0x0($s6)
    ctx->pc = 0x2921a8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 22), 0), bits); }
    // 0x2921ac: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x2921acu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2921b0: 0x0  nop
    ctx->pc = 0x2921b0u;
    // NOP
    // 0x2921b4: 0x46001036  c.le.s      $f2, $f0
    ctx->pc = 0x2921b4u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[2], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2921b8: 0x4501031f  bc1t        . + 4 + (0x31F << 2)
    ctx->pc = 0x2921B8u;
    {
        const bool branch_taken_0x2921b8 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x2921BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2921B8u;
        // 0x2921bc: 0xe7a400c0  swc1        $f4, 0xC0($sp) (Delay Slot)
        { float f = ctx->f[4]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 192), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x2921b8) {
            ctx->pc = 0x292E38u;
            goto label_292e38;
        }
    }
    ctx->pc = 0x2921C0u;
    // 0x2921c0: 0x460038c5  abs.s       $f3, $f7
    ctx->pc = 0x2921c0u;
    ctx->f[3] = FPU_ABS_S(ctx->f[7]);
    // 0x2921c4: 0xc6020000  lwc1        $f2, 0x0($s0)
    ctx->pc = 0x2921c4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x2921c8: 0xc78081c0  lwc1        $f0, -0x7E40($gp)
    ctx->pc = 0x2921c8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294934976)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2921cc: 0x46031083  div.s       $f2, $f2, $f3
    ctx->pc = 0x2921ccu;
    { if (ctx->f[3] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[2] = FPU_DIV_S(ctx->f[2], ctx->f[3]); }
    // 0x2921d0: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->pc = 0x2921d0u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
label_2921d4:
    // 0x2921d4: 0xc6c50000  lwc1        $f5, 0x0($s6)
    ctx->pc = 0x2921d4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 22), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
    // 0x2921d8: 0x44801000  mtc1        $zero, $f2
    ctx->pc = 0x2921d8u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x2921dc: 0x460508c2  mul.s       $f3, $f1, $f5
    ctx->pc = 0x2921dcu;
    ctx->f[3] = FPU_MUL_S(ctx->f[1], ctx->f[5]);
    // 0x2921e0: 0x46021836  c.le.s      $f3, $f2
    ctx->pc = 0x2921e0u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[3], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2921e4: 0x45010316  bc1t        . + 4 + (0x316 << 2)
    ctx->pc = 0x2921E4u;
    {
        const bool branch_taken_0x2921e4 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x2921e4) {
            ctx->pc = 0x292E40u;
            goto label_292e40;
        }
    }
    ctx->pc = 0x2921ECu;
    // 0x2921ec: 0x46000985  abs.s       $f6, $f1
    ctx->pc = 0x2921ecu;
    ctx->f[6] = FPU_ABS_S(ctx->f[1]);
    // 0x2921f0: 0xc6030000  lwc1        $f3, 0x0($s0)
    ctx->pc = 0x2921f0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x2921f4: 0xc78281c0  lwc1        $f2, -0x7E40($gp)
    ctx->pc = 0x2921f4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294934976)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x2921f8: 0x460618c3  div.s       $f3, $f3, $f6
    ctx->pc = 0x2921f8u;
    { if (ctx->f[6] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[3] = FPU_DIV_S(ctx->f[3], ctx->f[6]); }
    // 0x2921fc: 0x46031182  mul.s       $f6, $f2, $f3
    ctx->pc = 0x2921fcu;
    ctx->f[6] = FPU_MUL_S(ctx->f[2], ctx->f[3]);
label_292200:
    // 0x292200: 0x93829fd0  lbu         $v0, -0x6030($gp)
    ctx->pc = 0x292200u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294942672)));
    // 0x292204: 0x10400022  beqz        $v0, . + 4 + (0x22 << 2)
    ctx->pc = 0x292204u;
    {
        const bool branch_taken_0x292204 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x292204) {
            ctx->pc = 0x292290u;
            goto label_292290;
        }
    }
    ctx->pc = 0x29220Cu;
    // 0x29220c: 0xc6820020  lwc1        $f2, 0x20($s4)
    ctx->pc = 0x29220cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x292210: 0x46001205  abs.s       $f8, $f2
    ctx->pc = 0x292210u;
    ctx->f[8] = FPU_ABS_S(ctx->f[2]);
    // 0x292214: 0xc6830030  lwc1        $f3, 0x30($s4)
    ctx->pc = 0x292214u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x292218: 0x46001885  abs.s       $f2, $f3
    ctx->pc = 0x292218u;
    ctx->f[2] = FPU_ABS_S(ctx->f[3]);
    // 0x29221c: 0x46024034  c.lt.s      $f8, $f2
    ctx->pc = 0x29221cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[8], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x292220: 0x4500000a  bc1f        . + 4 + (0xA << 2)
    ctx->pc = 0x292220u;
    {
        const bool branch_taken_0x292220 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x292220) {
            ctx->pc = 0x29224Cu;
            goto label_29224c;
        }
    }
    ctx->pc = 0x292228u;
    // 0x292228: 0x46072080  add.s       $f2, $f4, $f7
    ctx->pc = 0x292228u;
    ctx->f[2] = FPU_ADD_S(ctx->f[4], ctx->f[7]);
    // 0x29222c: 0x460218c2  mul.s       $f3, $f3, $f2
    ctx->pc = 0x29222cu;
    ctx->f[3] = FPU_MUL_S(ctx->f[3], ctx->f[2]);
    // 0x292230: 0x44801000  mtc1        $zero, $f2
    ctx->pc = 0x292230u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x292234: 0x0  nop
    ctx->pc = 0x292234u;
    // NOP
    // 0x292238: 0x46021834  c.lt.s      $f3, $f2
    ctx->pc = 0x292238u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[3], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x29223c: 0x45000003  bc1f        . + 4 + (0x3 << 2)
    ctx->pc = 0x29223Cu;
    {
        const bool branch_taken_0x29223c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x29223c) {
            ctx->pc = 0x29224Cu;
            goto label_29224c;
        }
    }
    ctx->pc = 0x292244u;
    // 0x292244: 0xc78281c4  lwc1        $f2, -0x7E3C($gp)
    ctx->pc = 0x292244u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294934980)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x292248: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->pc = 0x292248u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
label_29224c:
    // 0x29224c: 0xc6820024  lwc1        $f2, 0x24($s4)
    ctx->pc = 0x29224cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x292250: 0x46001105  abs.s       $f4, $f2
    ctx->pc = 0x292250u;
    ctx->f[4] = FPU_ABS_S(ctx->f[2]);
    // 0x292254: 0xc6820034  lwc1        $f2, 0x34($s4)
    ctx->pc = 0x292254u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 52)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x292258: 0x460010c5  abs.s       $f3, $f2
    ctx->pc = 0x292258u;
    ctx->f[3] = FPU_ABS_S(ctx->f[2]);
    // 0x29225c: 0x46032034  c.lt.s      $f4, $f3
    ctx->pc = 0x29225cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[4], ctx->f[3])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x292260: 0x4500001e  bc1f        . + 4 + (0x1E << 2)
    ctx->pc = 0x292260u;
    {
        const bool branch_taken_0x292260 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x292260) {
            ctx->pc = 0x2922DCu;
            goto label_2922dc;
        }
    }
    ctx->pc = 0x292268u;
    // 0x292268: 0x46012840  add.s       $f1, $f5, $f1
    ctx->pc = 0x292268u;
    ctx->f[1] = FPU_ADD_S(ctx->f[5], ctx->f[1]);
    // 0x29226c: 0x46011082  mul.s       $f2, $f2, $f1
    ctx->pc = 0x29226cu;
    ctx->f[2] = FPU_MUL_S(ctx->f[2], ctx->f[1]);
    // 0x292270: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x292270u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x292274: 0x0  nop
    ctx->pc = 0x292274u;
    // NOP
    // 0x292278: 0x46011034  c.lt.s      $f2, $f1
    ctx->pc = 0x292278u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x29227c: 0x45000017  bc1f        . + 4 + (0x17 << 2)
    ctx->pc = 0x29227Cu;
    {
        const bool branch_taken_0x29227c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x29227c) {
            ctx->pc = 0x2922DCu;
            goto label_2922dc;
        }
    }
    ctx->pc = 0x292284u;
    // 0x292284: 0xc78181c4  lwc1        $f1, -0x7E3C($gp)
    ctx->pc = 0x292284u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294934980)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x292288: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x292288u;
    {
        const bool branch_taken_0x292288 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x29228Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x292288u;
        // 0x29228c: 0x46013182  mul.s       $f6, $f6, $f1 (Delay Slot)
        ctx->f[6] = FPU_MUL_S(ctx->f[6], ctx->f[1]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x292288) {
            ctx->pc = 0x2922DCu;
            goto label_2922dc;
        }
    }
    ctx->pc = 0x292290u;
label_292290:
    // 0x292290: 0xc6830030  lwc1        $f3, 0x30($s4)
    ctx->pc = 0x292290u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x292294: 0x46072100  add.s       $f4, $f4, $f7
    ctx->pc = 0x292294u;
    ctx->f[4] = FPU_ADD_S(ctx->f[4], ctx->f[7]);
    // 0x292298: 0x44801000  mtc1        $zero, $f2
    ctx->pc = 0x292298u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x29229c: 0x0  nop
    ctx->pc = 0x29229cu;
    // NOP
    // 0x2922a0: 0x460418c2  mul.s       $f3, $f3, $f4
    ctx->pc = 0x2922a0u;
    ctx->f[3] = FPU_MUL_S(ctx->f[3], ctx->f[4]);
    // 0x2922a4: 0x46021834  c.lt.s      $f3, $f2
    ctx->pc = 0x2922a4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[3], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2922a8: 0x45000003  bc1f        . + 4 + (0x3 << 2)
    ctx->pc = 0x2922A8u;
    {
        const bool branch_taken_0x2922a8 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x2922a8) {
            ctx->pc = 0x2922B8u;
            goto label_2922b8;
        }
    }
    ctx->pc = 0x2922B0u;
    // 0x2922b0: 0xc78281c4  lwc1        $f2, -0x7E3C($gp)
    ctx->pc = 0x2922b0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294934980)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x2922b4: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->pc = 0x2922b4u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
label_2922b8:
    // 0x2922b8: 0xc6820034  lwc1        $f2, 0x34($s4)
    ctx->pc = 0x2922b8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 52)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x2922bc: 0x460128c0  add.s       $f3, $f5, $f1
    ctx->pc = 0x2922bcu;
    ctx->f[3] = FPU_ADD_S(ctx->f[5], ctx->f[1]);
    // 0x2922c0: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x2922c0u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x2922c4: 0x46031082  mul.s       $f2, $f2, $f3
    ctx->pc = 0x2922c4u;
    ctx->f[2] = FPU_MUL_S(ctx->f[2], ctx->f[3]);
    // 0x2922c8: 0x46011034  c.lt.s      $f2, $f1
    ctx->pc = 0x2922c8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2922cc: 0x45000003  bc1f        . + 4 + (0x3 << 2)
    ctx->pc = 0x2922CCu;
    {
        const bool branch_taken_0x2922cc = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x2922cc) {
            ctx->pc = 0x2922DCu;
            goto label_2922dc;
        }
    }
    ctx->pc = 0x2922D4u;
    // 0x2922d4: 0xc78181c4  lwc1        $f1, -0x7E3C($gp)
    ctx->pc = 0x2922d4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294934980)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x2922d8: 0x46013182  mul.s       $f6, $f6, $f1
    ctx->pc = 0x2922d8u;
    ctx->f[6] = FPU_MUL_S(ctx->f[6], ctx->f[1]);
label_2922dc:
    // 0x2922dc: 0xc6620010  lwc1        $f2, 0x10($s3)
    ctx->pc = 0x2922dcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x2922e0: 0x46020036  c.le.s      $f0, $f2
    ctx->pc = 0x2922e0u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2922e4: 0x45010003  bc1t        . + 4 + (0x3 << 2)
    ctx->pc = 0x2922E4u;
    {
        const bool branch_taken_0x2922e4 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x2922e4) {
            ctx->pc = 0x2922F4u;
            goto label_2922f4;
        }
    }
    ctx->pc = 0x2922ECu;
    // 0x2922ec: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x2922ECu;
    {
        const bool branch_taken_0x2922ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2922F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2922ECu;
        // 0x2922f0: 0xc6610014  lwc1        $f1, 0x14($s3) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x2922ec) {
            ctx->pc = 0x292324u;
            goto label_292324;
        }
    }
    ctx->pc = 0x2922F4u;
label_2922f4:
    // 0x2922f4: 0x3c023e99  lui         $v0, 0x3E99
    ctx->pc = 0x2922f4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16025 << 16));
    // 0x2922f8: 0x3442999a  ori         $v0, $v0, 0x999A
    ctx->pc = 0x2922f8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)39322);
    // 0x2922fc: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x2922fcu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x292300: 0x0  nop
    ctx->pc = 0x292300u;
    // NOP
    // 0x292304: 0x46020882  mul.s       $f2, $f1, $f2
    ctx->pc = 0x292304u;
    ctx->f[2] = FPU_MUL_S(ctx->f[1], ctx->f[2]);
    // 0x292308: 0x46020034  c.lt.s      $f0, $f2
    ctx->pc = 0x292308u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x29230c: 0x45000003  bc1f        . + 4 + (0x3 << 2)
    ctx->pc = 0x29230Cu;
    {
        const bool branch_taken_0x29230c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x29230c) {
            ctx->pc = 0x29231Cu;
            goto label_29231c;
        }
    }
    ctx->pc = 0x292314u;
    // 0x292314: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x292314u;
    {
        const bool branch_taken_0x292314 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x292314) {
            ctx->pc = 0x292320u;
            goto label_292320;
        }
    }
    ctx->pc = 0x29231Cu;
label_29231c:
    // 0x29231c: 0x46000086  mov.s       $f2, $f0
    ctx->pc = 0x29231cu;
    ctx->f[2] = FPU_MOV_S(ctx->f[0]);
label_292320:
    // 0x292320: 0xc6610014  lwc1        $f1, 0x14($s3)
    ctx->pc = 0x292320u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_292324:
    // 0x292324: 0x46013036  c.le.s      $f6, $f1
    ctx->pc = 0x292324u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[6], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x292328: 0x45010003  bc1t        . + 4 + (0x3 << 2)
    ctx->pc = 0x292328u;
    {
        const bool branch_taken_0x292328 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x29232Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x292328u;
        // 0x29232c: 0xe7a200d0  swc1        $f2, 0xD0($sp) (Delay Slot)
        { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 208), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x292328) {
            ctx->pc = 0x292338u;
            goto label_292338;
        }
    }
    ctx->pc = 0x292330u;
    // 0x292330: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x292330u;
    {
        const bool branch_taken_0x292330 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x292330) {
            ctx->pc = 0x292364u;
            goto label_292364;
        }
    }
    ctx->pc = 0x292338u;
label_292338:
    // 0x292338: 0x3c023e99  lui         $v0, 0x3E99
    ctx->pc = 0x292338u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16025 << 16));
    // 0x29233c: 0x3442999a  ori         $v0, $v0, 0x999A
    ctx->pc = 0x29233cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)39322);
    // 0x292340: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x292340u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x292344: 0x0  nop
    ctx->pc = 0x292344u;
    // NOP
    // 0x292348: 0x46010042  mul.s       $f1, $f0, $f1
    ctx->pc = 0x292348u;
    ctx->f[1] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x29234c: 0x46013034  c.lt.s      $f6, $f1
    ctx->pc = 0x29234cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[6], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x292350: 0x45000003  bc1f        . + 4 + (0x3 << 2)
    ctx->pc = 0x292350u;
    {
        const bool branch_taken_0x292350 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x292350) {
            ctx->pc = 0x292360u;
            goto label_292360;
        }
    }
    ctx->pc = 0x292358u;
    // 0x292358: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x292358u;
    {
        const bool branch_taken_0x292358 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x292358) {
            ctx->pc = 0x292364u;
            goto label_292364;
        }
    }
    ctx->pc = 0x292360u;
label_292360:
    // 0x292360: 0x46003046  mov.s       $f1, $f6
    ctx->pc = 0x292360u;
    ctx->f[1] = FPU_MOV_S(ctx->f[6]);
label_292364:
    // 0x292364: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x292364u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x292368: 0x27b500d4  addiu       $s5, $sp, 0xD4
    ctx->pc = 0x292368u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 29), 212));
    // 0x29236c: 0xc4431c60  lwc1        $f3, 0x1C60($v0)
    ctx->pc = 0x29236cu;
    { uint32_t bits = FAST_READ32(0x5C1C60u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x292370: 0x3c05005c  lui         $a1, 0x5C
    ctx->pc = 0x292370u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)92 << 16));
    // 0x292374: 0xe6a10000  swc1        $f1, 0x0($s5)
    ctx->pc = 0x292374u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 21), 0), bits); }
    // 0x292378: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x292378u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x29237c: 0x3c06005c  lui         $a2, 0x5C
    ctx->pc = 0x29237cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)92 << 16));
    // 0x292380: 0x3c08005c  lui         $t0, 0x5C
    ctx->pc = 0x292380u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)92 << 16));
    // 0x292384: 0x3c04005c  lui         $a0, 0x5C
    ctx->pc = 0x292384u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)92 << 16));
    // 0x292388: 0x3c07005c  lui         $a3, 0x5C
    ctx->pc = 0x292388u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)92 << 16));
    // 0x29238c: 0x3c09005c  lui         $t1, 0x5C
    ctx->pc = 0x29238cu;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)92 << 16));
    // 0x292390: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x292390u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x292394: 0xc4411c64  lwc1        $f1, 0x1C64($v0)
    ctx->pc = 0x292394u;
    { uint32_t bits = FAST_READ32(0x5C1C64u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x292398: 0xe4a31c20  swc1        $f3, 0x1C20($a1)
    ctx->pc = 0x292398u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x5C1C20u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5C1C20u, _value); } while (0); }
    // 0x29239c: 0x3c05005c  lui         $a1, 0x5C
    ctx->pc = 0x29239cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)92 << 16));
    // 0x2923a0: 0xc4a41c74  lwc1        $f4, 0x1C74($a1)
    ctx->pc = 0x2923a0u;
    { uint32_t bits = FAST_READ32(0x5C1C74u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x2923a4: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2923a4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2923a8: 0xc4421c68  lwc1        $f2, 0x1C68($v0)
    ctx->pc = 0x2923a8u;
    { uint32_t bits = FAST_READ32(0x5C1C68u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x2923ac: 0xe4611c24  swc1        $f1, 0x1C24($v1)
    ctx->pc = 0x2923acu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x5C1C24u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5C1C24u, _value); } while (0); }
    // 0x2923b0: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x2923b0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x2923b4: 0x3c05005c  lui         $a1, 0x5C
    ctx->pc = 0x2923b4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)92 << 16));
    // 0x2923b8: 0xc4631c78  lwc1        $f3, 0x1C78($v1)
    ctx->pc = 0x2923b8u;
    { uint32_t bits = FAST_READ32(0x5C1C78u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x2923bc: 0xe4e41c34  swc1        $f4, 0x1C34($a3)
    ctx->pc = 0x2923bcu;
    { float f = ctx->f[4]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x5C1C34u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5C1C34u, _value); } while (0); }
    // 0x2923c0: 0x3c07005c  lui         $a3, 0x5C
    ctx->pc = 0x2923c0u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)92 << 16));
    // 0x2923c4: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2923c4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2923c8: 0xc4401c6c  lwc1        $f0, 0x1C6C($v0)
    ctx->pc = 0x2923c8u;
    { uint32_t bits = FAST_READ32(0x5C1C6Cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2923cc: 0xe4821c28  swc1        $f2, 0x1C28($a0)
    ctx->pc = 0x2923ccu;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x5C1C28u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5C1C28u, _value); } while (0); }
    // 0x2923d0: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x2923d0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x2923d4: 0x3c04005c  lui         $a0, 0x5C
    ctx->pc = 0x2923d4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)92 << 16));
    // 0x2923d8: 0xc4621c80  lwc1        $f2, 0x1C80($v1)
    ctx->pc = 0x2923d8u;
    { uint32_t bits = FAST_READ32(0x5C1C80u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x2923dc: 0xe4831c38  swc1        $f3, 0x1C38($a0)
    ctx->pc = 0x2923dcu;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x5C1C38u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5C1C38u, _value); } while (0); }
    // 0x2923e0: 0x3c04005c  lui         $a0, 0x5C
    ctx->pc = 0x2923e0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)92 << 16));
    // 0x2923e4: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2923e4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2923e8: 0xc4411c70  lwc1        $f1, 0x1C70($v0)
    ctx->pc = 0x2923e8u;
    { uint32_t bits = FAST_READ32(0x5C1C70u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x2923ec: 0xe4c01c2c  swc1        $f0, 0x1C2C($a2)
    ctx->pc = 0x2923ecu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x5C1C2Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5C1C2Cu, _value); } while (0); }
    // 0x2923f0: 0x3c06005c  lui         $a2, 0x5C
    ctx->pc = 0x2923f0u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)92 << 16));
    // 0x2923f4: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x2923f4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x2923f8: 0xe4c21c40  swc1        $f2, 0x1C40($a2)
    ctx->pc = 0x2923f8u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x5C1C40u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5C1C40u, _value); } while (0); }
    // 0x2923fc: 0xc4841c8c  lwc1        $f4, 0x1C8C($a0)
    ctx->pc = 0x2923fcu;
    { uint32_t bits = FAST_READ32(0x5C1C8Cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x292400: 0x3c06005c  lui         $a2, 0x5C
    ctx->pc = 0x292400u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)92 << 16));
    // 0x292404: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x292404u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x292408: 0xc4401c7c  lwc1        $f0, 0x1C7C($v0)
    ctx->pc = 0x292408u;
    { uint32_t bits = FAST_READ32(0x5C1C7Cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x29240c: 0xe5011c30  swc1        $f1, 0x1C30($t0)
    ctx->pc = 0x29240cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x5C1C30u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5C1C30u, _value); } while (0); }
    // 0x292410: 0x3c08005c  lui         $t0, 0x5C
    ctx->pc = 0x292410u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)92 << 16));
    // 0x292414: 0x27a400c0  addiu       $a0, $sp, 0xC0
    ctx->pc = 0x292414u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
    // 0x292418: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x292418u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x29241c: 0xc4411c84  lwc1        $f1, 0x1C84($v0)
    ctx->pc = 0x29241cu;
    { uint32_t bits = FAST_READ32(0x5C1C84u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x292420: 0xe4a01c3c  swc1        $f0, 0x1C3C($a1)
    ctx->pc = 0x292420u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x5C1C3Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5C1C3Cu, _value); } while (0); }
    // 0x292424: 0x3c05005c  lui         $a1, 0x5C
    ctx->pc = 0x292424u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)92 << 16));
    // 0x292428: 0xe4a41c4c  swc1        $f4, 0x1C4C($a1)
    ctx->pc = 0x292428u;
    { float f = ctx->f[4]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x5C1C4Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5C1C4Cu, _value); } while (0); }
    // 0x29242c: 0x27a500d0  addiu       $a1, $sp, 0xD0
    ctx->pc = 0x29242cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
    // 0x292430: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x292430u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x292434: 0xc4401c88  lwc1        $f0, 0x1C88($v0)
    ctx->pc = 0x292434u;
    { uint32_t bits = FAST_READ32(0x5C1C88u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x292438: 0xe4611c44  swc1        $f1, 0x1C44($v1)
    ctx->pc = 0x292438u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x5C1C44u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5C1C44u, _value); } while (0); }
    // 0x29243c: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x29243cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x292440: 0xc4621c94  lwc1        $f2, 0x1C94($v1)
    ctx->pc = 0x292440u;
    { uint32_t bits = FAST_READ32(0x5C1C94u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x292444: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x292444u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x292448: 0xc4431c90  lwc1        $f3, 0x1C90($v0)
    ctx->pc = 0x292448u;
    { uint32_t bits = FAST_READ32(0x5C1C90u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x29244c: 0xe5201c48  swc1        $f0, 0x1C48($t1)
    ctx->pc = 0x29244cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x5C1C48u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5C1C48u, _value); } while (0); }
    // 0x292450: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x292450u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x292454: 0xc4601c9c  lwc1        $f0, 0x1C9C($v1)
    ctx->pc = 0x292454u;
    { uint32_t bits = FAST_READ32(0x5C1C9Cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x292458: 0xe5021c54  swc1        $f2, 0x1C54($t0)
    ctx->pc = 0x292458u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x5C1C54u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5C1C54u, _value); } while (0); }
    // 0x29245c: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x29245cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x292460: 0xc4411c98  lwc1        $f1, 0x1C98($v0)
    ctx->pc = 0x292460u;
    { uint32_t bits = FAST_READ32(0x5C1C98u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x292464: 0xe4c31c50  swc1        $f3, 0x1C50($a2)
    ctx->pc = 0x292464u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x5C1C50u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5C1C50u, _value); } while (0); }
    // 0x292468: 0x27a60090  addiu       $a2, $sp, 0x90
    ctx->pc = 0x292468u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    // 0x29246c: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x29246cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x292470: 0xe4e11c58  swc1        $f1, 0x1C58($a3)
    ctx->pc = 0x292470u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x5C1C58u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5C1C58u, _value); } while (0); }
    // 0x292474: 0xc0a4fdc  jal         func_293F70
    ctx->pc = 0x292474u;
    SET_GPR_U32(ctx, 31, 0x29247Cu);
    ctx->pc = 0x292478u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x292474u;
    // 0x292478: 0xe4401c5c  swc1        $f0, 0x1C5C($v0) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 7260), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x293F70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x293F70u, 0x292474u, 0x29247Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29247Cu;
label_29247c:
    // 0x29247c: 0xc7a300d0  lwc1        $f3, 0xD0($sp)
    ctx->pc = 0x29247cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 208)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x292480: 0x3c023dcc  lui         $v0, 0x3DCC
    ctx->pc = 0x292480u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15820 << 16));
    // 0x292484: 0xc6840054  lwc1        $f4, 0x54($s4)
    ctx->pc = 0x292484u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 84)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x292488: 0x3442cccd  ori         $v0, $v0, 0xCCCD
    ctx->pc = 0x292488u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)52429);
    // 0x29248c: 0xc6a20000  lwc1        $f2, 0x0($s5)
    ctx->pc = 0x29248cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x292490: 0xc6600030  lwc1        $f0, 0x30($s3)
    ctx->pc = 0x292490u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x292494: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x292494u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x292498: 0x460418c3  div.s       $f3, $f3, $f4
    ctx->pc = 0x292498u;
    { if (ctx->f[4] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[3] = FPU_DIV_S(ctx->f[3], ctx->f[4]); }
    // 0x29249c: 0x46041083  div.s       $f2, $f2, $f4
    ctx->pc = 0x29249cu;
    { if (ctx->f[4] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[2] = FPU_DIV_S(ctx->f[2], ctx->f[4]); }
    // 0x2924a0: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x2924a0u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2924a4: 0xe7a300d0  swc1        $f3, 0xD0($sp)
    ctx->pc = 0x2924a4u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 208), bits); }
    // 0x2924a8: 0x45010003  bc1t        . + 4 + (0x3 << 2)
    ctx->pc = 0x2924A8u;
    {
        const bool branch_taken_0x2924a8 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x2924ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2924A8u;
        // 0x2924ac: 0xe6a20000  swc1        $f2, 0x0($s5) (Delay Slot)
        { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 21), 0), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x2924a8) {
            ctx->pc = 0x2924B8u;
            goto label_2924b8;
        }
    }
    ctx->pc = 0x2924B0u;
    // 0x2924b0: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x2924B0u;
    {
        const bool branch_taken_0x2924b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2924B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2924B0u;
        // 0x2924b4: 0xc6680034  lwc1        $f8, 0x34($s3) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 52)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[8] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x2924b0) {
            ctx->pc = 0x2924C0u;
            goto label_2924c0;
        }
    }
    ctx->pc = 0x2924B8u;
label_2924b8:
    // 0x2924b8: 0x46000806  mov.s       $f0, $f1
    ctx->pc = 0x2924b8u;
    ctx->f[0] = FPU_MOV_S(ctx->f[1]);
    // 0x2924bc: 0xc6680034  lwc1        $f8, 0x34($s3)
    ctx->pc = 0x2924bcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 52)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[8] = f; }
label_2924c0:
    // 0x2924c0: 0x3c023dcc  lui         $v0, 0x3DCC
    ctx->pc = 0x2924c0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15820 << 16));
    // 0x2924c4: 0x3442cccd  ori         $v0, $v0, 0xCCCD
    ctx->pc = 0x2924c4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)52429);
    // 0x2924c8: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x2924c8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x2924cc: 0x0  nop
    ctx->pc = 0x2924ccu;
    // NOP
    // 0x2924d0: 0x46014036  c.le.s      $f8, $f1
    ctx->pc = 0x2924d0u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[8], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2924d4: 0x45010003  bc1t        . + 4 + (0x3 << 2)
    ctx->pc = 0x2924D4u;
    {
        const bool branch_taken_0x2924d4 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x2924d4) {
            ctx->pc = 0x2924E4u;
            goto label_2924e4;
        }
    }
    ctx->pc = 0x2924DCu;
    // 0x2924dc: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x2924DCu;
    {
        const bool branch_taken_0x2924dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2924E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2924DCu;
        // 0x2924e0: 0xc6860020  lwc1        $f6, 0x20($s4) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[6] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x2924dc) {
            ctx->pc = 0x2924ECu;
            goto label_2924ec;
        }
    }
    ctx->pc = 0x2924E4u;
label_2924e4:
    // 0x2924e4: 0x46000a06  mov.s       $f8, $f1
    ctx->pc = 0x2924e4u;
    ctx->f[8] = FPU_MOV_S(ctx->f[1]);
    // 0x2924e8: 0xc6860020  lwc1        $f6, 0x20($s4)
    ctx->pc = 0x2924e8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[6] = f; }
label_2924ec:
    // 0x2924ec: 0x3c023d75  lui         $v0, 0x3D75
    ctx->pc = 0x2924ecu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15733 << 16));
    // 0x2924f0: 0xc6850030  lwc1        $f5, 0x30($s4)
    ctx->pc = 0x2924f0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
    // 0x2924f4: 0x3442c28f  ori         $v0, $v0, 0xC28F
    ctx->pc = 0x2924f4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)49807);
    // 0x2924f8: 0xc6840024  lwc1        $f4, 0x24($s4)
    ctx->pc = 0x2924f8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x2924fc: 0xc6810034  lwc1        $f1, 0x34($s4)
    ctx->pc = 0x2924fcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 52)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x292500: 0xc7a300c0  lwc1        $f3, 0xC0($sp)
    ctx->pc = 0x292500u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 192)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x292504: 0x44821000  mtc1        $v0, $f2
    ctx->pc = 0x292504u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x292508: 0x46053181  sub.s       $f6, $f6, $f5
    ctx->pc = 0x292508u;
    ctx->f[6] = FPU_SUB_S(ctx->f[6], ctx->f[5]);
    // 0x29250c: 0x46021834  c.lt.s      $f3, $f2
    ctx->pc = 0x29250cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[3], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x292510: 0x45010003  bc1t        . + 4 + (0x3 << 2)
    ctx->pc = 0x292510u;
    {
        const bool branch_taken_0x292510 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x292514u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x292510u;
        // 0x292514: 0x460121c1  sub.s       $f7, $f4, $f1 (Delay Slot)
        ctx->f[7] = FPU_SUB_S(ctx->f[4], ctx->f[1]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x292510) {
            ctx->pc = 0x292520u;
            goto label_292520;
        }
    }
    ctx->pc = 0x292518u;
    // 0x292518: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x292518u;
    {
        const bool branch_taken_0x292518 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x29251Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x292518u;
        // 0x29251c: 0x46021941  sub.s       $f5, $f3, $f2 (Delay Slot)
        ctx->f[5] = FPU_SUB_S(ctx->f[3], ctx->f[2]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x292518) {
            ctx->pc = 0x292540u;
            goto label_292540;
        }
    }
    ctx->pc = 0x292520u;
label_292520:
    // 0x292520: 0x3c02bd75  lui         $v0, 0xBD75
    ctx->pc = 0x292520u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)48501 << 16));
    // 0x292524: 0x3442c28f  ori         $v0, $v0, 0xC28F
    ctx->pc = 0x292524u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)49807);
    // 0x292528: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x292528u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x29252c: 0x0  nop
    ctx->pc = 0x29252cu;
    // NOP
    // 0x292530: 0x46011836  c.le.s      $f3, $f1
    ctx->pc = 0x292530u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[3], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x292534: 0x45000244  bc1f        . + 4 + (0x244 << 2)
    ctx->pc = 0x292534u;
    {
        const bool branch_taken_0x292534 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x292534) {
            ctx->pc = 0x292E48u;
            goto label_292e48;
        }
    }
    ctx->pc = 0x29253Cu;
    // 0x29253c: 0x46031140  add.s       $f5, $f2, $f3
    ctx->pc = 0x29253cu;
    ctx->f[5] = FPU_ADD_S(ctx->f[2], ctx->f[3]);
label_292540:
    // 0x292540: 0x44801000  mtc1        $zero, $f2
    ctx->pc = 0x292540u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x292544: 0x0  nop
    ctx->pc = 0x292544u;
    // NOP
    // 0x292548: 0x46051032  c.eq.s      $f2, $f5
    ctx->pc = 0x292548u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[2], ctx->f[5])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x29254c: 0x45010241  bc1t        . + 4 + (0x241 << 2)
    ctx->pc = 0x29254Cu;
    {
        const bool branch_taken_0x29254c = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x29254c) {
            ctx->pc = 0x292E54u;
            goto label_292e54;
        }
    }
    ctx->pc = 0x292554u;
    // 0x292554: 0x46062842  mul.s       $f1, $f5, $f6
    ctx->pc = 0x292554u;
    ctx->f[1] = FPU_MUL_S(ctx->f[5], ctx->f[6]);
    // 0x292558: 0x46020834  c.lt.s      $f1, $f2
    ctx->pc = 0x292558u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x29255c: 0x4501001b  bc1t        . + 4 + (0x1B << 2)
    ctx->pc = 0x29255Cu;
    {
        const bool branch_taken_0x29255c = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x29255c) {
            ctx->pc = 0x2925CCu;
            goto label_2925cc;
        }
    }
    ctx->pc = 0x292564u;
    // 0x292564: 0xc6040000  lwc1        $f4, 0x0($s0)
    ctx->pc = 0x292564u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x292568: 0x3c023ea3  lui         $v0, 0x3EA3
    ctx->pc = 0x292568u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16035 << 16));
    // 0x29256c: 0xc7a200d0  lwc1        $f2, 0xD0($sp)
    ctx->pc = 0x29256cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 208)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x292570: 0x3442d70a  ori         $v0, $v0, 0xD70A
    ctx->pc = 0x292570u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)55050);
    // 0x292574: 0x44821800  mtc1        $v0, $f3
    ctx->pc = 0x292574u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x292578: 0xc6810000  lwc1        $f1, 0x0($s4)
    ctx->pc = 0x292578u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x29257c: 0x46042902  mul.s       $f4, $f5, $f4
    ctx->pc = 0x29257cu;
    ctx->f[4] = FPU_MUL_S(ctx->f[5], ctx->f[4]);
    // 0x292580: 0x46021882  mul.s       $f2, $f3, $f2
    ctx->pc = 0x292580u;
    ctx->f[2] = FPU_MUL_S(ctx->f[3], ctx->f[2]);
    // 0x292584: 0x46022083  div.s       $f2, $f4, $f2
    ctx->pc = 0x292584u;
    { if (ctx->f[2] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[2] = FPU_DIV_S(ctx->f[4], ctx->f[2]); }
    // 0x292588: 0x46020880  add.s       $f2, $f1, $f2
    ctx->pc = 0x292588u;
    ctx->f[2] = FPU_ADD_S(ctx->f[1], ctx->f[2]);
    // 0x29258c: 0x46141036  c.le.s      $f2, $f20
    ctx->pc = 0x29258cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[2], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x292590: 0x45010003  bc1t        . + 4 + (0x3 << 2)
    ctx->pc = 0x292590u;
    {
        const bool branch_taken_0x292590 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x292594u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x292590u;
        // 0x292594: 0xe6820000  swc1        $f2, 0x0($s4) (Delay Slot)
        { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 20), 0), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x292590) {
            ctx->pc = 0x2925A0u;
            goto label_2925a0;
        }
    }
    ctx->pc = 0x292598u;
    // 0x292598: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x292598u;
    {
        const bool branch_taken_0x292598 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x29259Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x292598u;
        // 0x29259c: 0x4600a046  mov.s       $f1, $f20 (Delay Slot)
        ctx->f[1] = FPU_MOV_S(ctx->f[20]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x292598) {
            ctx->pc = 0x2925C4u;
            goto label_2925c4;
        }
    }
    ctx->pc = 0x2925A0u;
label_2925a0:
    // 0x2925a0: 0x3c02bf80  lui         $v0, 0xBF80
    ctx->pc = 0x2925a0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49024 << 16));
    // 0x2925a4: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x2925a4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x2925a8: 0x0  nop
    ctx->pc = 0x2925a8u;
    // NOP
    // 0x2925ac: 0x46011034  c.lt.s      $f2, $f1
    ctx->pc = 0x2925acu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2925b0: 0x45000003  bc1f        . + 4 + (0x3 << 2)
    ctx->pc = 0x2925B0u;
    {
        const bool branch_taken_0x2925b0 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x2925b0) {
            ctx->pc = 0x2925C0u;
            goto label_2925c0;
        }
    }
    ctx->pc = 0x2925B8u;
    // 0x2925b8: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x2925B8u;
    {
        const bool branch_taken_0x2925b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2925b8) {
            ctx->pc = 0x2925C4u;
            goto label_2925c4;
        }
    }
    ctx->pc = 0x2925C0u;
label_2925c0:
    // 0x2925c0: 0x46001046  mov.s       $f1, $f2
    ctx->pc = 0x2925c0u;
    ctx->f[1] = FPU_MOV_S(ctx->f[2]);
label_2925c4:
    // 0x2925c4: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x2925C4u;
    {
        const bool branch_taken_0x2925c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2925C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2925C4u;
        // 0x2925c8: 0xe6810000  swc1        $f1, 0x0($s4) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 20), 0), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x2925c4) {
            ctx->pc = 0x2925D8u;
            goto label_2925d8;
        }
    }
    ctx->pc = 0x2925CCu;
label_2925cc:
    // 0x2925cc: 0xc6810000  lwc1        $f1, 0x0($s4)
    ctx->pc = 0x2925ccu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x2925d0: 0x46060841  sub.s       $f1, $f1, $f6
    ctx->pc = 0x2925d0u;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[6]);
    // 0x2925d4: 0xe6810000  swc1        $f1, 0x0($s4)
    ctx->pc = 0x2925d4u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 20), 0), bits); }
label_2925d8:
    // 0x2925d8: 0xc6810000  lwc1        $f1, 0x0($s4)
    ctx->pc = 0x2925d8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x2925dc: 0x46000a85  abs.s       $f10, $f1
    ctx->pc = 0x2925dcu;
    ctx->f[10] = FPU_ABS_S(ctx->f[1]);
    // 0x2925e0: 0x3c023d75  lui         $v0, 0x3D75
    ctx->pc = 0x2925e0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15733 << 16));
    // 0x2925e4: 0xc6c30000  lwc1        $f3, 0x0($s6)
    ctx->pc = 0x2925e4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 22), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x2925e8: 0x3442c28f  ori         $v0, $v0, 0xC28F
    ctx->pc = 0x2925e8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)49807);
    // 0x2925ec: 0x44821000  mtc1        $v0, $f2
    ctx->pc = 0x2925ecu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x2925f0: 0x0  nop
    ctx->pc = 0x2925f0u;
    // NOP
    // 0x2925f4: 0x46021834  c.lt.s      $f3, $f2
    ctx->pc = 0x2925f4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[3], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2925f8: 0x45010003  bc1t        . + 4 + (0x3 << 2)
    ctx->pc = 0x2925F8u;
    {
        const bool branch_taken_0x2925f8 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x2925f8) {
            ctx->pc = 0x292608u;
            goto label_292608;
        }
    }
    ctx->pc = 0x292600u;
    // 0x292600: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x292600u;
    {
        const bool branch_taken_0x292600 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x292604u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x292600u;
        // 0x292604: 0x46021941  sub.s       $f5, $f3, $f2 (Delay Slot)
        ctx->f[5] = FPU_SUB_S(ctx->f[3], ctx->f[2]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x292600) {
            ctx->pc = 0x292628u;
            goto label_292628;
        }
    }
    ctx->pc = 0x292608u;
label_292608:
    // 0x292608: 0x3c02bd75  lui         $v0, 0xBD75
    ctx->pc = 0x292608u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)48501 << 16));
    // 0x29260c: 0x3442c28f  ori         $v0, $v0, 0xC28F
    ctx->pc = 0x29260cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)49807);
    // 0x292610: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x292610u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x292614: 0x0  nop
    ctx->pc = 0x292614u;
    // NOP
    // 0x292618: 0x46011836  c.le.s      $f3, $f1
    ctx->pc = 0x292618u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[3], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x29261c: 0x4500020f  bc1f        . + 4 + (0x20F << 2)
    ctx->pc = 0x29261Cu;
    {
        const bool branch_taken_0x29261c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x29261c) {
            ctx->pc = 0x292E5Cu;
            goto label_292e5c;
        }
    }
    ctx->pc = 0x292624u;
    // 0x292624: 0x46031140  add.s       $f5, $f2, $f3
    ctx->pc = 0x292624u;
    ctx->f[5] = FPU_ADD_S(ctx->f[2], ctx->f[3]);
label_292628:
    // 0x292628: 0x44801000  mtc1        $zero, $f2
    ctx->pc = 0x292628u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x29262c: 0x0  nop
    ctx->pc = 0x29262cu;
    // NOP
    // 0x292630: 0x46051032  c.eq.s      $f2, $f5
    ctx->pc = 0x292630u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[2], ctx->f[5])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x292634: 0x4501020c  bc1t        . + 4 + (0x20C << 2)
    ctx->pc = 0x292634u;
    {
        const bool branch_taken_0x292634 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x292634) {
            ctx->pc = 0x292E68u;
            goto label_292e68;
        }
    }
    ctx->pc = 0x29263Cu;
    // 0x29263c: 0x46072842  mul.s       $f1, $f5, $f7
    ctx->pc = 0x29263cu;
    ctx->f[1] = FPU_MUL_S(ctx->f[5], ctx->f[7]);
    // 0x292640: 0x46020834  c.lt.s      $f1, $f2
    ctx->pc = 0x292640u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x292644: 0x4501001b  bc1t        . + 4 + (0x1B << 2)
    ctx->pc = 0x292644u;
    {
        const bool branch_taken_0x292644 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x292644) {
            ctx->pc = 0x2926B4u;
            goto label_2926b4;
        }
    }
    ctx->pc = 0x29264Cu;
    // 0x29264c: 0xc6040000  lwc1        $f4, 0x0($s0)
    ctx->pc = 0x29264cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x292650: 0x3c023ea3  lui         $v0, 0x3EA3
    ctx->pc = 0x292650u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16035 << 16));
    // 0x292654: 0xc6a20000  lwc1        $f2, 0x0($s5)
    ctx->pc = 0x292654u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x292658: 0x3442d70a  ori         $v0, $v0, 0xD70A
    ctx->pc = 0x292658u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)55050);
    // 0x29265c: 0x44821800  mtc1        $v0, $f3
    ctx->pc = 0x29265cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x292660: 0xc6810004  lwc1        $f1, 0x4($s4)
    ctx->pc = 0x292660u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x292664: 0x46042902  mul.s       $f4, $f5, $f4
    ctx->pc = 0x292664u;
    ctx->f[4] = FPU_MUL_S(ctx->f[5], ctx->f[4]);
    // 0x292668: 0x46021882  mul.s       $f2, $f3, $f2
    ctx->pc = 0x292668u;
    ctx->f[2] = FPU_MUL_S(ctx->f[3], ctx->f[2]);
    // 0x29266c: 0x46022083  div.s       $f2, $f4, $f2
    ctx->pc = 0x29266cu;
    { if (ctx->f[2] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[2] = FPU_DIV_S(ctx->f[4], ctx->f[2]); }
    // 0x292670: 0x46020880  add.s       $f2, $f1, $f2
    ctx->pc = 0x292670u;
    ctx->f[2] = FPU_ADD_S(ctx->f[1], ctx->f[2]);
    // 0x292674: 0x46141036  c.le.s      $f2, $f20
    ctx->pc = 0x292674u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[2], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x292678: 0x45010003  bc1t        . + 4 + (0x3 << 2)
    ctx->pc = 0x292678u;
    {
        const bool branch_taken_0x292678 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x29267Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x292678u;
        // 0x29267c: 0xe6820004  swc1        $f2, 0x4($s4) (Delay Slot)
        { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 20), 4), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x292678) {
            ctx->pc = 0x292688u;
            goto label_292688;
        }
    }
    ctx->pc = 0x292680u;
    // 0x292680: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x292680u;
    {
        const bool branch_taken_0x292680 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x292684u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x292680u;
        // 0x292684: 0x4600a046  mov.s       $f1, $f20 (Delay Slot)
        ctx->f[1] = FPU_MOV_S(ctx->f[20]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x292680) {
            ctx->pc = 0x2926ACu;
            goto label_2926ac;
        }
    }
    ctx->pc = 0x292688u;
label_292688:
    // 0x292688: 0x3c02bf80  lui         $v0, 0xBF80
    ctx->pc = 0x292688u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49024 << 16));
    // 0x29268c: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x29268cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x292690: 0x0  nop
    ctx->pc = 0x292690u;
    // NOP
    // 0x292694: 0x46011034  c.lt.s      $f2, $f1
    ctx->pc = 0x292694u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x292698: 0x45000003  bc1f        . + 4 + (0x3 << 2)
    ctx->pc = 0x292698u;
    {
        const bool branch_taken_0x292698 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x292698) {
            ctx->pc = 0x2926A8u;
            goto label_2926a8;
        }
    }
    ctx->pc = 0x2926A0u;
    // 0x2926a0: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x2926A0u;
    {
        const bool branch_taken_0x2926a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2926a0) {
            ctx->pc = 0x2926ACu;
            goto label_2926ac;
        }
    }
    ctx->pc = 0x2926A8u;
label_2926a8:
    // 0x2926a8: 0x46001046  mov.s       $f1, $f2
    ctx->pc = 0x2926a8u;
    ctx->f[1] = FPU_MOV_S(ctx->f[2]);
label_2926ac:
    // 0x2926ac: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x2926ACu;
    {
        const bool branch_taken_0x2926ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2926B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2926ACu;
        // 0x2926b0: 0xe6810004  swc1        $f1, 0x4($s4) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 20), 4), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x2926ac) {
            ctx->pc = 0x2926C0u;
            goto label_2926c0;
        }
    }
    ctx->pc = 0x2926B4u;
label_2926b4:
    // 0x2926b4: 0xc6810004  lwc1        $f1, 0x4($s4)
    ctx->pc = 0x2926b4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x2926b8: 0x46070841  sub.s       $f1, $f1, $f7
    ctx->pc = 0x2926b8u;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[7]);
    // 0x2926bc: 0xe6810004  swc1        $f1, 0x4($s4)
    ctx->pc = 0x2926bcu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 20), 4), bits); }
label_2926c0:
    // 0x2926c0: 0xc6810004  lwc1        $f1, 0x4($s4)
    ctx->pc = 0x2926c0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x2926c4: 0x46000a45  abs.s       $f9, $f1
    ctx->pc = 0x2926c4u;
    ctx->f[9] = FPU_ABS_S(ctx->f[1]);
    // 0x2926c8: 0xc7a400c0  lwc1        $f4, 0xC0($sp)
    ctx->pc = 0x2926c8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 192)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x2926cc: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x2926ccu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x2926d0: 0x0  nop
    ctx->pc = 0x2926d0u;
    // NOP
    // 0x2926d4: 0x46012034  c.lt.s      $f4, $f1
    ctx->pc = 0x2926d4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[4], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2926d8: 0x4501001e  bc1t        . + 4 + (0x1E << 2)
    ctx->pc = 0x2926D8u;
    {
        const bool branch_taken_0x2926d8 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x2926d8) {
            ctx->pc = 0x292754u;
            goto label_292754;
        }
    }
    ctx->pc = 0x2926E0u;
    // 0x2926e0: 0x460020c3  div.s       $f3, $f4, $f0
    ctx->pc = 0x2926e0u;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[3] = FPU_DIV_S(ctx->f[4], ctx->f[0]); }
    // 0x2926e4: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2926e4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2926e8: 0xc4421cf8  lwc1        $f2, 0x1CF8($v0)
    ctx->pc = 0x2926e8u;
    { uint32_t bits = FAST_READ32(0x5C1CF8u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x2926ec: 0xc6450000  lwc1        $f5, 0x0($s2)
    ctx->pc = 0x2926ecu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
    // 0x2926f0: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x2926f0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x2926f4: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x2926f4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x2926f8: 0x0  nop
    ctx->pc = 0x2926f8u;
    // NOP
    // 0x2926fc: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x2926fcu;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x292700: 0x46001181  sub.s       $f6, $f2, $f0
    ctx->pc = 0x292700u;
    ctx->f[6] = FPU_SUB_S(ctx->f[2], ctx->f[0]);
    // 0x292704: 0x46052081  sub.s       $f2, $f4, $f5
    ctx->pc = 0x292704u;
    ctx->f[2] = FPU_SUB_S(ctx->f[4], ctx->f[5]);
    // 0x292708: 0x46011036  c.le.s      $f2, $f1
    ctx->pc = 0x292708u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[2], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x29270c: 0x45010002  bc1t        . + 4 + (0x2 << 2)
    ctx->pc = 0x29270Cu;
    {
        const bool branch_taken_0x29270c = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x29270c) {
            ctx->pc = 0x292718u;
            goto label_292718;
        }
    }
    ctx->pc = 0x292714u;
    // 0x292714: 0x4600a086  mov.s       $f2, $f20
    ctx->pc = 0x292714u;
    ctx->f[2] = FPU_MOV_S(ctx->f[20]);
label_292718:
    // 0x292718: 0x46052000  add.s       $f0, $f4, $f5
    ctx->pc = 0x292718u;
    ctx->f[0] = FPU_ADD_S(ctx->f[4], ctx->f[5]);
    // 0x29271c: 0x46140036  c.le.s      $f0, $f20
    ctx->pc = 0x29271cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x292720: 0x45010002  bc1t        . + 4 + (0x2 << 2)
    ctx->pc = 0x292720u;
    {
        const bool branch_taken_0x292720 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x292720) {
            ctx->pc = 0x29272Cu;
            goto label_29272c;
        }
    }
    ctx->pc = 0x292728u;
    // 0x292728: 0x4600a006  mov.s       $f0, $f20
    ctx->pc = 0x292728u;
    ctx->f[0] = FPU_MOV_S(ctx->f[20]);
label_29272c:
    // 0x29272c: 0x46020081  sub.s       $f2, $f0, $f2
    ctx->pc = 0x29272cu;
    ctx->f[2] = FPU_SUB_S(ctx->f[0], ctx->f[2]);
    // 0x292730: 0x3c024000  lui         $v0, 0x4000
    ctx->pc = 0x292730u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16384 << 16));
    // 0x292734: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x292734u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x292738: 0x0  nop
    ctx->pc = 0x292738u;
    // NOP
    // 0x29273c: 0x46050802  mul.s       $f0, $f1, $f5
    ctx->pc = 0x29273cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[5]);
    // 0x292740: 0x46001083  div.s       $f2, $f2, $f0
    ctx->pc = 0x292740u;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[2] = FPU_DIV_S(ctx->f[2], ctx->f[0]); }
    // 0x292744: 0x0  nop
    ctx->pc = 0x292744u;
    // NOP
    // 0x292748: 0x0  nop
    ctx->pc = 0x292748u;
    // NOP
    // 0x29274c: 0x1000001d  b           . + 4 + (0x1D << 2)
    ctx->pc = 0x29274Cu;
    {
        const bool branch_taken_0x29274c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x29274c) {
            ctx->pc = 0x2927C4u;
            goto label_2927c4;
        }
    }
    ctx->pc = 0x292754u;
label_292754:
    // 0x292754: 0x460020c7  neg.s       $f3, $f4
    ctx->pc = 0x292754u;
    ctx->f[3] = FPU_NEG_S(ctx->f[4]);
    // 0x292758: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x292758u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x29275c: 0x460018c3  div.s       $f3, $f3, $f0
    ctx->pc = 0x29275cu;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[3] = FPU_DIV_S(ctx->f[3], ctx->f[0]); }
    // 0x292760: 0xc4421cf0  lwc1        $f2, 0x1CF0($v0)
    ctx->pc = 0x292760u;
    { uint32_t bits = FAST_READ32(0x5C1CF0u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x292764: 0xc6450000  lwc1        $f5, 0x0($s2)
    ctx->pc = 0x292764u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
    // 0x292768: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x292768u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x29276c: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x29276cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x292770: 0x46001087  neg.s       $f2, $f2
    ctx->pc = 0x292770u;
    ctx->f[2] = FPU_NEG_S(ctx->f[2]);
    // 0x292774: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x292774u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x292778: 0x46001181  sub.s       $f6, $f2, $f0
    ctx->pc = 0x292778u;
    ctx->f[6] = FPU_SUB_S(ctx->f[2], ctx->f[0]);
    // 0x29277c: 0x46052000  add.s       $f0, $f4, $f5
    ctx->pc = 0x29277cu;
    ctx->f[0] = FPU_ADD_S(ctx->f[4], ctx->f[5]);
    // 0x292780: 0x46000087  neg.s       $f2, $f0
    ctx->pc = 0x292780u;
    ctx->f[2] = FPU_NEG_S(ctx->f[0]);
    // 0x292784: 0x46011036  c.le.s      $f2, $f1
    ctx->pc = 0x292784u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[2], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x292788: 0x45010002  bc1t        . + 4 + (0x2 << 2)
    ctx->pc = 0x292788u;
    {
        const bool branch_taken_0x292788 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x292788) {
            ctx->pc = 0x292794u;
            goto label_292794;
        }
    }
    ctx->pc = 0x292790u;
    // 0x292790: 0x4600a086  mov.s       $f2, $f20
    ctx->pc = 0x292790u;
    ctx->f[2] = FPU_MOV_S(ctx->f[20]);
label_292794:
    // 0x292794: 0x46052001  sub.s       $f0, $f4, $f5
    ctx->pc = 0x292794u;
    ctx->f[0] = FPU_SUB_S(ctx->f[4], ctx->f[5]);
    // 0x292798: 0x46000007  neg.s       $f0, $f0
    ctx->pc = 0x292798u;
    ctx->f[0] = FPU_NEG_S(ctx->f[0]);
    // 0x29279c: 0x46140036  c.le.s      $f0, $f20
    ctx->pc = 0x29279cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2927a0: 0x45010002  bc1t        . + 4 + (0x2 << 2)
    ctx->pc = 0x2927A0u;
    {
        const bool branch_taken_0x2927a0 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x2927a0) {
            ctx->pc = 0x2927ACu;
            goto label_2927ac;
        }
    }
    ctx->pc = 0x2927A8u;
    // 0x2927a8: 0x4600a006  mov.s       $f0, $f20
    ctx->pc = 0x2927a8u;
    ctx->f[0] = FPU_MOV_S(ctx->f[20]);
label_2927ac:
    // 0x2927ac: 0x46020081  sub.s       $f2, $f0, $f2
    ctx->pc = 0x2927acu;
    ctx->f[2] = FPU_SUB_S(ctx->f[0], ctx->f[2]);
    // 0x2927b0: 0x3c024000  lui         $v0, 0x4000
    ctx->pc = 0x2927b0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16384 << 16));
    // 0x2927b4: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x2927b4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x2927b8: 0x0  nop
    ctx->pc = 0x2927b8u;
    // NOP
    // 0x2927bc: 0x46050802  mul.s       $f0, $f1, $f5
    ctx->pc = 0x2927bcu;
    ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[5]);
    // 0x2927c0: 0x46001083  div.s       $f2, $f2, $f0
    ctx->pc = 0x2927c0u;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[2] = FPU_DIV_S(ctx->f[2], ctx->f[0]); }
label_2927c4:
    // 0x2927c4: 0x3c023e4c  lui         $v0, 0x3E4C
    ctx->pc = 0x2927c4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15948 << 16));
    // 0x2927c8: 0x3442cccd  ori         $v0, $v0, 0xCCCD
    ctx->pc = 0x2927c8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)52429);
    // 0x2927cc: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x2927ccu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2927d0: 0x0  nop
    ctx->pc = 0x2927d0u;
    // NOP
    // 0x2927d4: 0x46003034  c.lt.s      $f6, $f0
    ctx->pc = 0x2927d4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[6], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2927d8: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    ctx->pc = 0x2927D8u;
    {
        const bool branch_taken_0x2927d8 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x2927d8) {
            ctx->pc = 0x2927E4u;
            goto label_2927e4;
        }
    }
    ctx->pc = 0x2927E0u;
    // 0x2927e0: 0x46000186  mov.s       $f6, $f0
    ctx->pc = 0x2927e0u;
    ctx->f[6] = FPU_MOV_S(ctx->f[0]);
label_2927e4:
    // 0x2927e4: 0x46061834  c.lt.s      $f3, $f6
    ctx->pc = 0x2927e4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[3], ctx->f[6])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2927e8: 0x45010004  bc1t        . + 4 + (0x4 << 2)
    ctx->pc = 0x2927E8u;
    {
        const bool branch_taken_0x2927e8 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x2927e8) {
            ctx->pc = 0x2927FCu;
            goto label_2927fc;
        }
    }
    ctx->pc = 0x2927F0u;
    // 0x2927f0: 0x46061801  sub.s       $f0, $f3, $f6
    ctx->pc = 0x2927f0u;
    ctx->f[0] = FPU_SUB_S(ctx->f[3], ctx->f[6]);
    // 0x2927f4: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x2927F4u;
    {
        const bool branch_taken_0x2927f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2927F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2927F4u;
        // 0x2927f8: 0x4600a1c0  add.s       $f7, $f20, $f0 (Delay Slot)
        ctx->f[7] = FPU_ADD_S(ctx->f[20], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2927f4) {
            ctx->pc = 0x292808u;
            goto label_292808;
        }
    }
    ctx->pc = 0x2927FCu;
label_2927fc:
    // 0x2927fc: 0x0  nop
    ctx->pc = 0x2927fcu;
    // NOP
    // 0x292800: 0x0  nop
    ctx->pc = 0x292800u;
    // NOP
    // 0x292804: 0x460619c3  div.s       $f7, $f3, $f6
    ctx->pc = 0x292804u;
    { if (ctx->f[6] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[7] = FPU_DIV_S(ctx->f[3], ctx->f[6]); }
label_292808:
    // 0x292808: 0xc6850020  lwc1        $f5, 0x20($s4)
    ctx->pc = 0x292808u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
    // 0x29280c: 0xc6800030  lwc1        $f0, 0x30($s4)
    ctx->pc = 0x29280cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x292810: 0x44802000  mtc1        $zero, $f4
    ctx->pc = 0x292810u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[4], &bits, sizeof(bits)); }
    // 0x292814: 0x0  nop
    ctx->pc = 0x292814u;
    // NOP
    // 0x292818: 0x46002801  sub.s       $f0, $f5, $f0
    ctx->pc = 0x292818u;
    ctx->f[0] = FPU_SUB_S(ctx->f[5], ctx->f[0]);
    // 0x29281c: 0x46002032  c.eq.s      $f4, $f0
    ctx->pc = 0x29281cu;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[4], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x292820: 0x45010193  bc1t        . + 4 + (0x193 << 2)
    ctx->pc = 0x292820u;
    {
        const bool branch_taken_0x292820 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x292820) {
            ctx->pc = 0x292E70u;
            goto label_292e70;
        }
    }
    ctx->pc = 0x292828u;
    // 0x292828: 0x46040036  c.le.s      $f0, $f4
    ctx->pc = 0x292828u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[4])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x29282c: 0x45010018  bc1t        . + 4 + (0x18 << 2)
    ctx->pc = 0x29282Cu;
    {
        const bool branch_taken_0x29282c = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x29282c) {
            ctx->pc = 0x292890u;
            goto label_292890;
        }
    }
    ctx->pc = 0x292834u;
    // 0x292834: 0x0  nop
    ctx->pc = 0x292834u;
    // NOP
    // 0x292838: 0x0  nop
    ctx->pc = 0x292838u;
    // NOP
    // 0x29283c: 0x4600a103  div.s       $f4, $f20, $f0
    ctx->pc = 0x29283cu;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[4] = FPU_DIV_S(ctx->f[20], ctx->f[0]); }
    // 0x292840: 0x3c024120  lui         $v0, 0x4120
    ctx->pc = 0x292840u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16672 << 16));
    // 0x292844: 0x44823000  mtc1        $v0, $f6
    ctx->pc = 0x292844u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[6], &bits, sizeof(bits)); }
    // 0x292848: 0x0  nop
    ctx->pc = 0x292848u;
    // NOP
    // 0x29284c: 0x46062036  c.le.s      $f4, $f6
    ctx->pc = 0x29284cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[4], ctx->f[6])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x292850: 0x45010003  bc1t        . + 4 + (0x3 << 2)
    ctx->pc = 0x292850u;
    {
        const bool branch_taken_0x292850 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x292850) {
            ctx->pc = 0x292860u;
            goto label_292860;
        }
    }
    ctx->pc = 0x292858u;
    // 0x292858: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x292858u;
    {
        const bool branch_taken_0x292858 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x29285Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x292858u;
        // 0x29285c: 0x46003146  mov.s       $f5, $f6 (Delay Slot)
        ctx->f[5] = FPU_MOV_S(ctx->f[6]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x292858) {
            ctx->pc = 0x292888u;
            goto label_292888;
        }
    }
    ctx->pc = 0x292860u;
label_292860:
    // 0x292860: 0x3c023dcc  lui         $v0, 0x3DCC
    ctx->pc = 0x292860u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15820 << 16));
    // 0x292864: 0x3442cccd  ori         $v0, $v0, 0xCCCD
    ctx->pc = 0x292864u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)52429);
    // 0x292868: 0x44822800  mtc1        $v0, $f5
    ctx->pc = 0x292868u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[5], &bits, sizeof(bits)); }
    // 0x29286c: 0x0  nop
    ctx->pc = 0x29286cu;
    // NOP
    // 0x292870: 0x46052034  c.lt.s      $f4, $f5
    ctx->pc = 0x292870u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[4], ctx->f[5])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x292874: 0x45000003  bc1f        . + 4 + (0x3 << 2)
    ctx->pc = 0x292874u;
    {
        const bool branch_taken_0x292874 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x292874) {
            ctx->pc = 0x292884u;
            goto label_292884;
        }
    }
    ctx->pc = 0x29287Cu;
    // 0x29287c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x29287Cu;
    {
        const bool branch_taken_0x29287c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x29287c) {
            ctx->pc = 0x292888u;
            goto label_292888;
        }
    }
    ctx->pc = 0x292884u;
label_292884:
    // 0x292884: 0x46002146  mov.s       $f5, $f4
    ctx->pc = 0x292884u;
    ctx->f[5] = FPU_MOV_S(ctx->f[4]);
label_292888:
    // 0x292888: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x292888u;
    {
        const bool branch_taken_0x292888 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x29288Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x292888u;
        // 0x29288c: 0xc6ce0000  lwc1        $f14, 0x0($s6) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 22), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x292888) {
            ctx->pc = 0x2928ECu;
            goto label_2928ec;
        }
    }
    ctx->pc = 0x292890u;
label_292890:
    // 0x292890: 0x3c03bf80  lui         $v1, 0xBF80
    ctx->pc = 0x292890u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)49024 << 16));
    // 0x292894: 0x3c024120  lui         $v0, 0x4120
    ctx->pc = 0x292894u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16672 << 16));
    // 0x292898: 0x44832000  mtc1        $v1, $f4
    ctx->pc = 0x292898u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[4], &bits, sizeof(bits)); }
    // 0x29289c: 0x44823000  mtc1        $v0, $f6
    ctx->pc = 0x29289cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[6], &bits, sizeof(bits)); }
    // 0x2928a0: 0x46002103  div.s       $f4, $f4, $f0
    ctx->pc = 0x2928a0u;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[4] = FPU_DIV_S(ctx->f[4], ctx->f[0]); }
    // 0x2928a4: 0x0  nop
    ctx->pc = 0x2928a4u;
    // NOP
    // 0x2928a8: 0x0  nop
    ctx->pc = 0x2928a8u;
    // NOP
    // 0x2928ac: 0x46062036  c.le.s      $f4, $f6
    ctx->pc = 0x2928acu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[4], ctx->f[6])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2928b0: 0x45010003  bc1t        . + 4 + (0x3 << 2)
    ctx->pc = 0x2928B0u;
    {
        const bool branch_taken_0x2928b0 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x2928b0) {
            ctx->pc = 0x2928C0u;
            goto label_2928c0;
        }
    }
    ctx->pc = 0x2928B8u;
    // 0x2928b8: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x2928B8u;
    {
        const bool branch_taken_0x2928b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2928BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2928B8u;
        // 0x2928bc: 0x46003146  mov.s       $f5, $f6 (Delay Slot)
        ctx->f[5] = FPU_MOV_S(ctx->f[6]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2928b8) {
            ctx->pc = 0x2928E8u;
            goto label_2928e8;
        }
    }
    ctx->pc = 0x2928C0u;
label_2928c0:
    // 0x2928c0: 0x3c023dcc  lui         $v0, 0x3DCC
    ctx->pc = 0x2928c0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15820 << 16));
    // 0x2928c4: 0x3442cccd  ori         $v0, $v0, 0xCCCD
    ctx->pc = 0x2928c4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)52429);
    // 0x2928c8: 0x44822800  mtc1        $v0, $f5
    ctx->pc = 0x2928c8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[5], &bits, sizeof(bits)); }
    // 0x2928cc: 0x0  nop
    ctx->pc = 0x2928ccu;
    // NOP
    // 0x2928d0: 0x46052034  c.lt.s      $f4, $f5
    ctx->pc = 0x2928d0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[4], ctx->f[5])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2928d4: 0x45000003  bc1f        . + 4 + (0x3 << 2)
    ctx->pc = 0x2928D4u;
    {
        const bool branch_taken_0x2928d4 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x2928d4) {
            ctx->pc = 0x2928E4u;
            goto label_2928e4;
        }
    }
    ctx->pc = 0x2928DCu;
    // 0x2928dc: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x2928DCu;
    {
        const bool branch_taken_0x2928dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2928dc) {
            ctx->pc = 0x2928E8u;
            goto label_2928e8;
        }
    }
    ctx->pc = 0x2928E4u;
label_2928e4:
    // 0x2928e4: 0x46002146  mov.s       $f5, $f4
    ctx->pc = 0x2928e4u;
    ctx->f[5] = FPU_MOV_S(ctx->f[4]);
label_2928e8:
    // 0x2928e8: 0xc6ce0000  lwc1        $f14, 0x0($s6)
    ctx->pc = 0x2928e8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 22), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
label_2928ec:
    // 0x2928ec: 0x44802000  mtc1        $zero, $f4
    ctx->pc = 0x2928ecu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[4], &bits, sizeof(bits)); }
    // 0x2928f0: 0x0  nop
    ctx->pc = 0x2928f0u;
    // NOP
    // 0x2928f4: 0x46047034  c.lt.s      $f14, $f4
    ctx->pc = 0x2928f4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[14], ctx->f[4])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2928f8: 0x45010019  bc1t        . + 4 + (0x19 << 2)
    ctx->pc = 0x2928F8u;
    {
        const bool branch_taken_0x2928f8 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x2928f8) {
            ctx->pc = 0x292960u;
            goto label_292960;
        }
    }
    ctx->pc = 0x292900u;
    // 0x292900: 0x46087103  div.s       $f4, $f14, $f8
    ctx->pc = 0x292900u;
    { if (ctx->f[8] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[4] = FPU_DIV_S(ctx->f[14], ctx->f[8]); }
    // 0x292904: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x292904u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x292908: 0xc44c1cfc  lwc1        $f12, 0x1CFC($v0)
    ctx->pc = 0x292908u;
    { uint32_t bits = FAST_READ32(0x5C1CFCu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x29290c: 0xc62d0000  lwc1        $f13, 0x0($s1)
    ctx->pc = 0x29290cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x292910: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x292910u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x292914: 0x44825800  mtc1        $v0, $f11
    ctx->pc = 0x292914u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[11], &bits, sizeof(bits)); }
    // 0x292918: 0x460d73c1  sub.s       $f15, $f14, $f13
    ctx->pc = 0x292918u;
    ctx->f[15] = FPU_SUB_S(ctx->f[14], ctx->f[13]);
    // 0x29291c: 0x46085a01  sub.s       $f8, $f11, $f8
    ctx->pc = 0x29291cu;
    ctx->f[8] = FPU_SUB_S(ctx->f[11], ctx->f[8]);
    // 0x292920: 0x460b7836  c.le.s      $f15, $f11
    ctx->pc = 0x292920u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[15], ctx->f[11])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x292924: 0x45010002  bc1t        . + 4 + (0x2 << 2)
    ctx->pc = 0x292924u;
    {
        const bool branch_taken_0x292924 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x292928u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x292924u;
        // 0x292928: 0x46086301  sub.s       $f12, $f12, $f8 (Delay Slot)
        ctx->f[12] = FPU_SUB_S(ctx->f[12], ctx->f[8]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x292924) {
            ctx->pc = 0x292930u;
            goto label_292930;
        }
    }
    ctx->pc = 0x29292Cu;
    // 0x29292c: 0x4600a3c6  mov.s       $f15, $f20
    ctx->pc = 0x29292cu;
    ctx->f[15] = FPU_MOV_S(ctx->f[20]);
label_292930:
    // 0x292930: 0x460d7200  add.s       $f8, $f14, $f13
    ctx->pc = 0x292930u;
    ctx->f[8] = FPU_ADD_S(ctx->f[14], ctx->f[13]);
    // 0x292934: 0x46144036  c.le.s      $f8, $f20
    ctx->pc = 0x292934u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[8], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x292938: 0x45010002  bc1t        . + 4 + (0x2 << 2)
    ctx->pc = 0x292938u;
    {
        const bool branch_taken_0x292938 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x292938) {
            ctx->pc = 0x292944u;
            goto label_292944;
        }
    }
    ctx->pc = 0x292940u;
    // 0x292940: 0x4600a206  mov.s       $f8, $f20
    ctx->pc = 0x292940u;
    ctx->f[8] = FPU_MOV_S(ctx->f[20]);
label_292944:
    // 0x292944: 0x460f42c1  sub.s       $f11, $f8, $f15
    ctx->pc = 0x292944u;
    ctx->f[11] = FPU_SUB_S(ctx->f[8], ctx->f[15]);
    // 0x292948: 0x460d0a02  mul.s       $f8, $f1, $f13
    ctx->pc = 0x292948u;
    ctx->f[8] = FPU_MUL_S(ctx->f[1], ctx->f[13]);
    // 0x29294c: 0x46085b43  div.s       $f13, $f11, $f8
    ctx->pc = 0x29294cu;
    { if (ctx->f[8] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[13] = FPU_DIV_S(ctx->f[11], ctx->f[8]); }
    // 0x292950: 0x0  nop
    ctx->pc = 0x292950u;
    // NOP
    // 0x292954: 0x0  nop
    ctx->pc = 0x292954u;
    // NOP
    // 0x292958: 0x1000001a  b           . + 4 + (0x1A << 2)
    ctx->pc = 0x292958u;
    {
        const bool branch_taken_0x292958 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x292958) {
            ctx->pc = 0x2929C4u;
            goto label_2929c4;
        }
    }
    ctx->pc = 0x292960u;
label_292960:
    // 0x292960: 0x46007107  neg.s       $f4, $f14
    ctx->pc = 0x292960u;
    ctx->f[4] = FPU_NEG_S(ctx->f[14]);
    // 0x292964: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x292964u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x292968: 0x46082103  div.s       $f4, $f4, $f8
    ctx->pc = 0x292968u;
    { if (ctx->f[8] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[4] = FPU_DIV_S(ctx->f[4], ctx->f[8]); }
    // 0x29296c: 0xc44c1cf4  lwc1        $f12, 0x1CF4($v0)
    ctx->pc = 0x29296cu;
    { uint32_t bits = FAST_READ32(0x5C1CF4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x292970: 0xc62d0000  lwc1        $f13, 0x0($s1)
    ctx->pc = 0x292970u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x292974: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x292974u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x292978: 0x44825800  mtc1        $v0, $f11
    ctx->pc = 0x292978u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[11], &bits, sizeof(bits)); }
    // 0x29297c: 0x46006307  neg.s       $f12, $f12
    ctx->pc = 0x29297cu;
    ctx->f[12] = FPU_NEG_S(ctx->f[12]);
    // 0x292980: 0x46085a01  sub.s       $f8, $f11, $f8
    ctx->pc = 0x292980u;
    ctx->f[8] = FPU_SUB_S(ctx->f[11], ctx->f[8]);
    // 0x292984: 0x46086301  sub.s       $f12, $f12, $f8
    ctx->pc = 0x292984u;
    ctx->f[12] = FPU_SUB_S(ctx->f[12], ctx->f[8]);
    // 0x292988: 0x460d7200  add.s       $f8, $f14, $f13
    ctx->pc = 0x292988u;
    ctx->f[8] = FPU_ADD_S(ctx->f[14], ctx->f[13]);
    // 0x29298c: 0x460043c7  neg.s       $f15, $f8
    ctx->pc = 0x29298cu;
    ctx->f[15] = FPU_NEG_S(ctx->f[8]);
    // 0x292990: 0x460b7836  c.le.s      $f15, $f11
    ctx->pc = 0x292990u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[15], ctx->f[11])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x292994: 0x45010002  bc1t        . + 4 + (0x2 << 2)
    ctx->pc = 0x292994u;
    {
        const bool branch_taken_0x292994 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x292994) {
            ctx->pc = 0x2929A0u;
            goto label_2929a0;
        }
    }
    ctx->pc = 0x29299Cu;
    // 0x29299c: 0x4600a3c6  mov.s       $f15, $f20
    ctx->pc = 0x29299cu;
    ctx->f[15] = FPU_MOV_S(ctx->f[20]);
label_2929a0:
    // 0x2929a0: 0x460d7201  sub.s       $f8, $f14, $f13
    ctx->pc = 0x2929a0u;
    ctx->f[8] = FPU_SUB_S(ctx->f[14], ctx->f[13]);
    // 0x2929a4: 0x46004207  neg.s       $f8, $f8
    ctx->pc = 0x2929a4u;
    ctx->f[8] = FPU_NEG_S(ctx->f[8]);
    // 0x2929a8: 0x46144036  c.le.s      $f8, $f20
    ctx->pc = 0x2929a8u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[8], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2929ac: 0x45010002  bc1t        . + 4 + (0x2 << 2)
    ctx->pc = 0x2929ACu;
    {
        const bool branch_taken_0x2929ac = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x2929ac) {
            ctx->pc = 0x2929B8u;
            goto label_2929b8;
        }
    }
    ctx->pc = 0x2929B4u;
    // 0x2929b4: 0x4600a206  mov.s       $f8, $f20
    ctx->pc = 0x2929b4u;
    ctx->f[8] = FPU_MOV_S(ctx->f[20]);
label_2929b8:
    // 0x2929b8: 0x460f42c1  sub.s       $f11, $f8, $f15
    ctx->pc = 0x2929b8u;
    ctx->f[11] = FPU_SUB_S(ctx->f[8], ctx->f[15]);
    // 0x2929bc: 0x460d0a02  mul.s       $f8, $f1, $f13
    ctx->pc = 0x2929bcu;
    ctx->f[8] = FPU_MUL_S(ctx->f[1], ctx->f[13]);
    // 0x2929c0: 0x46085b43  div.s       $f13, $f11, $f8
    ctx->pc = 0x2929c0u;
    { if (ctx->f[8] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[13] = FPU_DIV_S(ctx->f[11], ctx->f[8]); }
label_2929c4:
    // 0x2929c4: 0x3c023e4c  lui         $v0, 0x3E4C
    ctx->pc = 0x2929c4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15948 << 16));
    // 0x2929c8: 0x3442cccd  ori         $v0, $v0, 0xCCCD
    ctx->pc = 0x2929c8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)52429);
    // 0x2929cc: 0x44824000  mtc1        $v0, $f8
    ctx->pc = 0x2929ccu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[8], &bits, sizeof(bits)); }
    // 0x2929d0: 0x0  nop
    ctx->pc = 0x2929d0u;
    // NOP
    // 0x2929d4: 0x46086034  c.lt.s      $f12, $f8
    ctx->pc = 0x2929d4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[12], ctx->f[8])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2929d8: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    ctx->pc = 0x2929D8u;
    {
        const bool branch_taken_0x2929d8 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x2929d8) {
            ctx->pc = 0x2929E4u;
            goto label_2929e4;
        }
    }
    ctx->pc = 0x2929E0u;
    // 0x2929e0: 0x46004306  mov.s       $f12, $f8
    ctx->pc = 0x2929e0u;
    ctx->f[12] = FPU_MOV_S(ctx->f[8]);
label_2929e4:
    // 0x2929e4: 0x460c2034  c.lt.s      $f4, $f12
    ctx->pc = 0x2929e4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[4], ctx->f[12])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2929e8: 0x45010004  bc1t        . + 4 + (0x4 << 2)
    ctx->pc = 0x2929E8u;
    {
        const bool branch_taken_0x2929e8 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x2929e8) {
            ctx->pc = 0x2929FCu;
            goto label_2929fc;
        }
    }
    ctx->pc = 0x2929F0u;
    // 0x2929f0: 0x460c2201  sub.s       $f8, $f4, $f12
    ctx->pc = 0x2929f0u;
    ctx->f[8] = FPU_SUB_S(ctx->f[4], ctx->f[12]);
    // 0x2929f4: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x2929F4u;
    {
        const bool branch_taken_0x2929f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2929F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2929F4u;
        // 0x2929f8: 0x4608a200  add.s       $f8, $f20, $f8 (Delay Slot)
        ctx->f[8] = FPU_ADD_S(ctx->f[20], ctx->f[8]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2929f4) {
            ctx->pc = 0x292A08u;
            goto label_292a08;
        }
    }
    ctx->pc = 0x2929FCu;
label_2929fc:
    // 0x2929fc: 0x0  nop
    ctx->pc = 0x2929fcu;
    // NOP
    // 0x292a00: 0x0  nop
    ctx->pc = 0x292a00u;
    // NOP
    // 0x292a04: 0x460c2203  div.s       $f8, $f4, $f12
    ctx->pc = 0x292a04u;
    { if (ctx->f[12] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[8] = FPU_DIV_S(ctx->f[4], ctx->f[12]); }
label_292a08:
    // 0x292a08: 0x44805800  mtc1        $zero, $f11
    ctx->pc = 0x292a08u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[11], &bits, sizeof(bits)); }
    // 0x292a0c: 0x0  nop
    ctx->pc = 0x292a0cu;
    // NOP
    // 0x292a10: 0x46005832  c.eq.s      $f11, $f0
    ctx->pc = 0x292a10u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[11], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x292a14: 0x4501002f  bc1t        . + 4 + (0x2F << 2)
    ctx->pc = 0x292A14u;
    {
        const bool branch_taken_0x292a14 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x292a14) {
            ctx->pc = 0x292AD4u;
            goto label_292ad4;
        }
    }
    ctx->pc = 0x292A1Cu;
    // 0x292a1c: 0x460b0036  c.le.s      $f0, $f11
    ctx->pc = 0x292a1cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[11])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x292a20: 0x45010017  bc1t        . + 4 + (0x17 << 2)
    ctx->pc = 0x292A20u;
    {
        const bool branch_taken_0x292a20 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x292a20) {
            ctx->pc = 0x292A80u;
            goto label_292a80;
        }
    }
    ctx->pc = 0x292A28u;
    // 0x292a28: 0x0  nop
    ctx->pc = 0x292a28u;
    // NOP
    // 0x292a2c: 0x0  nop
    ctx->pc = 0x292a2cu;
    // NOP
    // 0x292a30: 0x4600a003  div.s       $f0, $f20, $f0
    ctx->pc = 0x292a30u;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[20], ctx->f[0]); }
    // 0x292a34: 0x0  nop
    ctx->pc = 0x292a34u;
    // NOP
    // 0x292a38: 0x0  nop
    ctx->pc = 0x292a38u;
    // NOP
    // 0x292a3c: 0x46060036  c.le.s      $f0, $f6
    ctx->pc = 0x292a3cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[6])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x292a40: 0x45010003  bc1t        . + 4 + (0x3 << 2)
    ctx->pc = 0x292A40u;
    {
        const bool branch_taken_0x292a40 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x292a40) {
            ctx->pc = 0x292A50u;
            goto label_292a50;
        }
    }
    ctx->pc = 0x292A48u;
    // 0x292a48: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x292A48u;
    {
        const bool branch_taken_0x292a48 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x292a48) {
            ctx->pc = 0x292A78u;
            goto label_292a78;
        }
    }
    ctx->pc = 0x292A50u;
label_292a50:
    // 0x292a50: 0x3c023dcc  lui         $v0, 0x3DCC
    ctx->pc = 0x292a50u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15820 << 16));
    // 0x292a54: 0x3442cccd  ori         $v0, $v0, 0xCCCD
    ctx->pc = 0x292a54u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)52429);
    // 0x292a58: 0x44823000  mtc1        $v0, $f6
    ctx->pc = 0x292a58u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[6], &bits, sizeof(bits)); }
    // 0x292a5c: 0x0  nop
    ctx->pc = 0x292a5cu;
    // NOP
    // 0x292a60: 0x46060034  c.lt.s      $f0, $f6
    ctx->pc = 0x292a60u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[6])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x292a64: 0x45000003  bc1f        . + 4 + (0x3 << 2)
    ctx->pc = 0x292A64u;
    {
        const bool branch_taken_0x292a64 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x292a64) {
            ctx->pc = 0x292A74u;
            goto label_292a74;
        }
    }
    ctx->pc = 0x292A6Cu;
    // 0x292a6c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x292A6Cu;
    {
        const bool branch_taken_0x292a6c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x292a6c) {
            ctx->pc = 0x292A78u;
            goto label_292a78;
        }
    }
    ctx->pc = 0x292A74u;
label_292a74:
    // 0x292a74: 0x46000186  mov.s       $f6, $f0
    ctx->pc = 0x292a74u;
    ctx->f[6] = FPU_MOV_S(ctx->f[0]);
label_292a78:
    // 0x292a78: 0x10000017  b           . + 4 + (0x17 << 2)
    ctx->pc = 0x292A78u;
    {
        const bool branch_taken_0x292a78 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x292A7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x292A78u;
        // 0x292a7c: 0x92620002  lbu         $v0, 0x2($s3) (Delay Slot)
        SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x292a78) {
            ctx->pc = 0x292AD8u;
            goto label_292ad8;
        }
    }
    ctx->pc = 0x292A80u;
label_292a80:
    // 0x292a80: 0x3c02bf80  lui         $v0, 0xBF80
    ctx->pc = 0x292a80u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49024 << 16));
    // 0x292a84: 0x44825800  mtc1        $v0, $f11
    ctx->pc = 0x292a84u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[11], &bits, sizeof(bits)); }
    // 0x292a88: 0x0  nop
    ctx->pc = 0x292a88u;
    // NOP
    // 0x292a8c: 0x46005803  div.s       $f0, $f11, $f0
    ctx->pc = 0x292a8cu;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[11], ctx->f[0]); }
    // 0x292a90: 0x0  nop
    ctx->pc = 0x292a90u;
    // NOP
    // 0x292a94: 0x0  nop
    ctx->pc = 0x292a94u;
    // NOP
    // 0x292a98: 0x46060036  c.le.s      $f0, $f6
    ctx->pc = 0x292a98u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[6])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x292a9c: 0x45010003  bc1t        . + 4 + (0x3 << 2)
    ctx->pc = 0x292A9Cu;
    {
        const bool branch_taken_0x292a9c = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x292a9c) {
            ctx->pc = 0x292AACu;
            goto label_292aac;
        }
    }
    ctx->pc = 0x292AA4u;
    // 0x292aa4: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x292AA4u;
    {
        const bool branch_taken_0x292aa4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x292aa4) {
            ctx->pc = 0x292AD4u;
            goto label_292ad4;
        }
    }
    ctx->pc = 0x292AACu;
label_292aac:
    // 0x292aac: 0x3c023dcc  lui         $v0, 0x3DCC
    ctx->pc = 0x292aacu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15820 << 16));
    // 0x292ab0: 0x3442cccd  ori         $v0, $v0, 0xCCCD
    ctx->pc = 0x292ab0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)52429);
    // 0x292ab4: 0x44823000  mtc1        $v0, $f6
    ctx->pc = 0x292ab4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[6], &bits, sizeof(bits)); }
    // 0x292ab8: 0x0  nop
    ctx->pc = 0x292ab8u;
    // NOP
    // 0x292abc: 0x46060034  c.lt.s      $f0, $f6
    ctx->pc = 0x292abcu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[6])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x292ac0: 0x45000003  bc1f        . + 4 + (0x3 << 2)
    ctx->pc = 0x292AC0u;
    {
        const bool branch_taken_0x292ac0 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x292ac0) {
            ctx->pc = 0x292AD0u;
            goto label_292ad0;
        }
    }
    ctx->pc = 0x292AC8u;
    // 0x292ac8: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x292AC8u;
    {
        const bool branch_taken_0x292ac8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x292ac8) {
            ctx->pc = 0x292AD4u;
            goto label_292ad4;
        }
    }
    ctx->pc = 0x292AD0u;
label_292ad0:
    // 0x292ad0: 0x46000186  mov.s       $f6, $f0
    ctx->pc = 0x292ad0u;
    ctx->f[6] = FPU_MOV_S(ctx->f[0]);
label_292ad4:
    // 0x292ad4: 0x92620002  lbu         $v0, 0x2($s3)
    ctx->pc = 0x292ad4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 2)));
label_292ad8:
    // 0x292ad8: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x292ad8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x292adc: 0x144000e8  bnez        $v0, . + 4 + (0xE8 << 2)
    ctx->pc = 0x292ADCu;
    {
        const bool branch_taken_0x292adc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x292adc) {
            ctx->pc = 0x292E80u;
            goto label_292e80;
        }
    }
    ctx->pc = 0x292AE4u;
label_292ae4:
    // 0x292ae4: 0x92630002  lbu         $v1, 0x2($s3)
    ctx->pc = 0x292ae4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 2)));
    // 0x292ae8: 0x30620008  andi        $v0, $v1, 0x8
    ctx->pc = 0x292ae8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)8);
    // 0x292aec: 0x1040010d  beqz        $v0, . + 4 + (0x10D << 2)
    ctx->pc = 0x292AECu;
    {
        const bool branch_taken_0x292aec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x292aec) {
            ctx->pc = 0x292F24u;
            goto label_292f24;
        }
    }
    ctx->pc = 0x292AF4u;
    // 0x292af4: 0x86620060  lh          $v0, 0x60($s3)
    ctx->pc = 0x292af4u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 19), 96)));
    // 0x292af8: 0x44801800  mtc1        $zero, $f3
    ctx->pc = 0x292af8u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x292afc: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x292AFCu;
    {
        const bool branch_taken_0x292afc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x292afc) {
            ctx->pc = 0x292B18u;
            goto label_292b18;
        }
    }
    ctx->pc = 0x292B04u;
    // 0x292b04: 0x86620062  lh          $v0, 0x62($s3)
    ctx->pc = 0x292b04u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 19), 98)));
    // 0x292b08: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x292B08u;
    {
        const bool branch_taken_0x292b08 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x292b08) {
            ctx->pc = 0x292B18u;
            goto label_292b18;
        }
    }
    ctx->pc = 0x292B10u;
    // 0x292b10: 0x306200f7  andi        $v0, $v1, 0xF7
    ctx->pc = 0x292b10u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)247);
    // 0x292b14: 0xa2620002  sb          $v0, 0x2($s3)
    ctx->pc = 0x292b14u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 2), (uint8_t)GPR_U32(ctx, 2));
label_292b18:
    // 0x292b18: 0x86630060  lh          $v1, 0x60($s3)
    ctx->pc = 0x292b18u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 19), 96)));
label_292b1c:
    // 0x292b1c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x292b1cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x292b20: 0x1462010a  bne         $v1, $v0, . + 4 + (0x10A << 2)
    ctx->pc = 0x292B20u;
    {
        const bool branch_taken_0x292b20 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x292b20) {
            ctx->pc = 0x292F4Cu;
            goto label_292f4c;
        }
    }
    ctx->pc = 0x292B28u;
    // 0x292b28: 0xc6620050  lwc1        $f2, 0x50($s3)
    ctx->pc = 0x292b28u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 80)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x292b2c: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x292b2cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x292b30: 0x0  nop
    ctx->pc = 0x292b30u;
    // NOP
    // 0x292b34: 0x46001036  c.le.s      $f2, $f0
    ctx->pc = 0x292b34u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[2], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x292b38: 0x450100ff  bc1t        . + 4 + (0xFF << 2)
    ctx->pc = 0x292B38u;
    {
        const bool branch_taken_0x292b38 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x292b38) {
            ctx->pc = 0x292F38u;
            goto label_292f38;
        }
    }
    ctx->pc = 0x292B40u;
    // 0x292b40: 0x46033834  c.lt.s      $f7, $f3
    ctx->pc = 0x292b40u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[7], ctx->f[3])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x292b44: 0x450100fc  bc1t        . + 4 + (0xFC << 2)
    ctx->pc = 0x292B44u;
    {
        const bool branch_taken_0x292b44 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x292b44) {
            ctx->pc = 0x292F38u;
            goto label_292f38;
        }
    }
    ctx->pc = 0x292B4Cu;
    // 0x292b4c: 0x46050802  mul.s       $f0, $f1, $f5
    ctx->pc = 0x292b4cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[5]);
    // 0x292b50: 0x46001036  c.le.s      $f2, $f0
    ctx->pc = 0x292b50u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[2], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x292b54: 0x450100fd  bc1t        . + 4 + (0xFD << 2)
    ctx->pc = 0x292B54u;
    {
        const bool branch_taken_0x292b54 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x292b54) {
            ctx->pc = 0x292F4Cu;
            goto label_292f4c;
        }
    }
    ctx->pc = 0x292B5Cu;
    // 0x292b5c: 0x100000fb  b           . + 4 + (0xFB << 2)
    ctx->pc = 0x292B5Cu;
    {
        const bool branch_taken_0x292b5c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x292B60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x292B5Cu;
        // 0x292b60: 0xe6600050  swc1        $f0, 0x50($s3) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 80), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x292b5c) {
            ctx->pc = 0x292F4Cu;
            goto label_292f4c;
        }
    }
    ctx->pc = 0x292B64u;
label_292b64:
    // 0x292b64: 0xc661001c  lwc1        $f1, 0x1C($s3)
    ctx->pc = 0x292b64u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x292b68: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x292b68u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x292b6c: 0x0  nop
    ctx->pc = 0x292b6cu;
    // NOP
    // 0x292b70: 0x46010032  c.eq.s      $f0, $f1
    ctx->pc = 0x292b70u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x292b74: 0x45010244  bc1t        . + 4 + (0x244 << 2)
    ctx->pc = 0x292B74u;
    {
        const bool branch_taken_0x292b74 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x292b74) {
            ctx->pc = 0x293488u;
            goto label_293488;
        }
    }
    ctx->pc = 0x292B7Cu;
    // 0x292b7c: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x292b7cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x292b80: 0x8c6313a0  lw          $v1, 0x13A0($v1)
    ctx->pc = 0x292b80u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x5C13A0u));
    // 0x292b84: 0x30630800  andi        $v1, $v1, 0x800
    ctx->pc = 0x292b84u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)2048);
    // 0x292b88: 0x1060023f  beqz        $v1, . + 4 + (0x23F << 2)
    ctx->pc = 0x292B88u;
    {
        const bool branch_taken_0x292b88 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x292b88) {
            ctx->pc = 0x293488u;
            goto label_293488;
        }
    }
    ctx->pc = 0x292B90u;
label_292b90:
    // 0x292b90: 0x92630001  lbu         $v1, 0x1($s3)
    ctx->pc = 0x292b90u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 1)));
    // 0x292b94: 0x1060023e  beqz        $v1, . + 4 + (0x23E << 2)
    ctx->pc = 0x292B94u;
    {
        const bool branch_taken_0x292b94 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x292b94) {
            ctx->pc = 0x293490u;
            goto label_293490;
        }
    }
    ctx->pc = 0x292B9Cu;
    // 0x292b9c: 0x3c04005c  lui         $a0, 0x5C
    ctx->pc = 0x292b9cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)92 << 16));
    // 0x292ba0: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x292ba0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x292ba4: 0xc4821d24  lwc1        $f2, 0x1D24($a0)
    ctx->pc = 0x292ba4u;
    { uint32_t bits = FAST_READ32(0x5C1D24u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x292ba8: 0x3c06005c  lui         $a2, 0x5C
    ctx->pc = 0x292ba8u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)92 << 16));
    // 0x292bac: 0xc4611cd0  lwc1        $f1, 0x1CD0($v1)
    ctx->pc = 0x292bacu;
    { uint32_t bits = FAST_READ32(0x5C1CD0u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x292bb0: 0x3c05005c  lui         $a1, 0x5C
    ctx->pc = 0x292bb0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)92 << 16));
    // 0x292bb4: 0x24c61970  addiu       $a2, $a2, 0x1970
    ctx->pc = 0x292bb4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 6512));
    // 0x292bb8: 0x46020834  c.lt.s      $f1, $f2
    ctx->pc = 0x292bb8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x292bbc: 0x45010008  bc1t        . + 4 + (0x8 << 2)
    ctx->pc = 0x292BBCu;
    {
        const bool branch_taken_0x292bbc = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x292BC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x292BBCu;
        // 0x292bc0: 0x24a51b30  addiu       $a1, $a1, 0x1B30 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 6960));
        ctx->in_delay_slot = false;
        if (branch_taken_0x292bbc) {
            ctx->pc = 0x292BE0u;
            goto label_292be0;
        }
    }
    ctx->pc = 0x292BC4u;
    // 0x292bc4: 0x0  nop
    ctx->pc = 0x292bc4u;
    // NOP
    // 0x292bc8: 0x0  nop
    ctx->pc = 0x292bc8u;
    // NOP
    // 0x292bcc: 0x46020803  div.s       $f0, $f1, $f2
    ctx->pc = 0x292bccu;
    { if (ctx->f[2] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[1], ctx->f[2]); }
    // 0x292bd0: 0x0  nop
    ctx->pc = 0x292bd0u;
    // NOP
    // 0x292bd4: 0x0  nop
    ctx->pc = 0x292bd4u;
    // NOP
    // 0x292bd8: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x292BD8u;
    {
        const bool branch_taken_0x292bd8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x292BDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x292BD8u;
        // 0x292bdc: 0x46140001  sub.s       $f0, $f0, $f20 (Delay Slot)
        ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[20]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x292bd8) {
            ctx->pc = 0x292BF0u;
            goto label_292bf0;
        }
    }
    ctx->pc = 0x292BE0u;
label_292be0:
    // 0x292be0: 0x46001007  neg.s       $f0, $f2
    ctx->pc = 0x292be0u;
    ctx->f[0] = FPU_NEG_S(ctx->f[2]);
    // 0x292be4: 0x0  nop
    ctx->pc = 0x292be4u;
    // NOP
    // 0x292be8: 0x46010003  div.s       $f0, $f0, $f1
    ctx->pc = 0x292be8u;
    { if (ctx->f[1] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[0], ctx->f[1]); }
    // 0x292bec: 0x4600a000  add.s       $f0, $f20, $f0
    ctx->pc = 0x292becu;
    ctx->f[0] = FPU_ADD_S(ctx->f[20], ctx->f[0]);
label_292bf0:
    // 0x292bf0: 0x90a30003  lbu         $v1, 0x3($a1)
    ctx->pc = 0x292bf0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 3)));
    // 0x292bf4: 0x46000007  neg.s       $f0, $f0
    ctx->pc = 0x292bf4u;
    ctx->f[0] = FPU_NEG_S(ctx->f[0]);
    // 0x292bf8: 0x27a500cc  addiu       $a1, $sp, 0xCC
    ctx->pc = 0x292bf8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 204));
    // 0x292bfc: 0x30630002  andi        $v1, $v1, 0x2
    ctx->pc = 0x292bfcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)2);
    // 0x292c00: 0x14600233  bnez        $v1, . + 4 + (0x233 << 2)
    ctx->pc = 0x292C00u;
    {
        const bool branch_taken_0x292c00 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x292C04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x292C00u;
        // 0x292c04: 0xe4a00000  swc1        $f0, 0x0($a1) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 0), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x292c00) {
            ctx->pc = 0x2934D0u;
            goto label_2934d0;
        }
    }
    ctx->pc = 0x292C08u;
    // 0x292c08: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x292c08u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x292c0c: 0xc4611cb0  lwc1        $f1, 0x1CB0($v1)
    ctx->pc = 0x292c0cu;
    { uint32_t bits = FAST_READ32(0x5C1CB0u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x292c10: 0x46020834  c.lt.s      $f1, $f2
    ctx->pc = 0x292c10u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x292c14: 0x45010008  bc1t        . + 4 + (0x8 << 2)
    ctx->pc = 0x292C14u;
    {
        const bool branch_taken_0x292c14 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x292c14) {
            ctx->pc = 0x292C38u;
            goto label_292c38;
        }
    }
    ctx->pc = 0x292C1Cu;
    // 0x292c1c: 0x0  nop
    ctx->pc = 0x292c1cu;
    // NOP
    // 0x292c20: 0x0  nop
    ctx->pc = 0x292c20u;
    // NOP
    // 0x292c24: 0x46020803  div.s       $f0, $f1, $f2
    ctx->pc = 0x292c24u;
    { if (ctx->f[2] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[1], ctx->f[2]); }
    // 0x292c28: 0x0  nop
    ctx->pc = 0x292c28u;
    // NOP
    // 0x292c2c: 0x0  nop
    ctx->pc = 0x292c2cu;
    // NOP
    // 0x292c30: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x292C30u;
    {
        const bool branch_taken_0x292c30 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x292C34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x292C30u;
        // 0x292c34: 0x46140001  sub.s       $f0, $f0, $f20 (Delay Slot)
        ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[20]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x292c30) {
            ctx->pc = 0x292C48u;
            goto label_292c48;
        }
    }
    ctx->pc = 0x292C38u;
label_292c38:
    // 0x292c38: 0x46001007  neg.s       $f0, $f2
    ctx->pc = 0x292c38u;
    ctx->f[0] = FPU_NEG_S(ctx->f[2]);
    // 0x292c3c: 0x0  nop
    ctx->pc = 0x292c3cu;
    // NOP
    // 0x292c40: 0x46010003  div.s       $f0, $f0, $f1
    ctx->pc = 0x292c40u;
    { if (ctx->f[1] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[0], ctx->f[1]); }
    // 0x292c44: 0x4600a000  add.s       $f0, $f20, $f0
    ctx->pc = 0x292c44u;
    ctx->f[0] = FPU_ADD_S(ctx->f[20], ctx->f[0]);
label_292c48:
    // 0x292c48: 0x46000007  neg.s       $f0, $f0
    ctx->pc = 0x292c48u;
    ctx->f[0] = FPU_NEG_S(ctx->f[0]);
    // 0x292c4c: 0xe4c0002c  swc1        $f0, 0x2C($a2)
    ctx->pc = 0x292c4cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 6), 44), bits); }
label_292c50:
    // 0x292c50: 0xc4a00000  lwc1        $f0, 0x0($a1)
    ctx->pc = 0x292c50u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x292c54: 0x46000045  abs.s       $f1, $f0
    ctx->pc = 0x292c54u;
    ctx->f[1] = FPU_ABS_S(ctx->f[0]);
    // 0x292c58: 0xc660003c  lwc1        $f0, 0x3C($s3)
    ctx->pc = 0x292c58u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 60)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x292c5c: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x292c5cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x292c60: 0x45010004  bc1t        . + 4 + (0x4 << 2)
    ctx->pc = 0x292C60u;
    {
        const bool branch_taken_0x292c60 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x292c60) {
            ctx->pc = 0x292C74u;
            goto label_292c74;
        }
    }
    ctx->pc = 0x292C68u;
    // 0x292c68: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x292c68u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x292c6c: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x292C6Cu;
    {
        const bool branch_taken_0x292c6c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x292C70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x292C6Cu;
        // 0x292c70: 0x4600a0c0  add.s       $f3, $f20, $f0 (Delay Slot)
        ctx->f[3] = FPU_ADD_S(ctx->f[20], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x292c6c) {
            ctx->pc = 0x292C80u;
            goto label_292c80;
        }
    }
    ctx->pc = 0x292C74u;
label_292c74:
    // 0x292c74: 0x0  nop
    ctx->pc = 0x292c74u;
    // NOP
    // 0x292c78: 0x0  nop
    ctx->pc = 0x292c78u;
    // NOP
    // 0x292c7c: 0x460008c3  div.s       $f3, $f1, $f0
    ctx->pc = 0x292c7cu;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[3] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
label_292c80:
    // 0x292c80: 0x92630003  lbu         $v1, 0x3($s3)
    ctx->pc = 0x292c80u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 3)));
    // 0x292c84: 0x30630001  andi        $v1, $v1, 0x1
    ctx->pc = 0x292c84u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
    // 0x292c88: 0x14600213  bnez        $v1, . + 4 + (0x213 << 2)
    ctx->pc = 0x292C88u;
    {
        const bool branch_taken_0x292c88 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x292c88) {
            ctx->pc = 0x2934D8u;
            goto label_2934d8;
        }
    }
    ctx->pc = 0x292C90u;
label_292c90:
    // 0x292c90: 0x86640066  lh          $a0, 0x66($s3)
    ctx->pc = 0x292c90u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 19), 102)));
    // 0x292c94: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x292c94u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x292c98: 0x14830013  bne         $a0, $v1, . + 4 + (0x13 << 2)
    ctx->pc = 0x292C98u;
    {
        const bool branch_taken_0x292c98 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x292c98) {
            ctx->pc = 0x292CE8u;
            goto label_292ce8;
        }
    }
    ctx->pc = 0x292CA0u;
    // 0x292ca0: 0x92630003  lbu         $v1, 0x3($s3)
    ctx->pc = 0x292ca0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 3)));
    // 0x292ca4: 0x30630008  andi        $v1, $v1, 0x8
    ctx->pc = 0x292ca4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)8);
    // 0x292ca8: 0x10600004  beqz        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x292CA8u;
    {
        const bool branch_taken_0x292ca8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x292ca8) {
            ctx->pc = 0x292CBCu;
            goto label_292cbc;
        }
    }
    ctx->pc = 0x292CB0u;
    // 0x292cb0: 0x44801000  mtc1        $zero, $f2
    ctx->pc = 0x292cb0u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x292cb4: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x292CB4u;
    {
        const bool branch_taken_0x292cb4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x292CB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x292CB4u;
        // 0x292cb8: 0xc661005c  lwc1        $f1, 0x5C($s3) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 92)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x292cb4) {
            ctx->pc = 0x292CC8u;
            goto label_292cc8;
        }
    }
    ctx->pc = 0x292CBCu;
label_292cbc:
    // 0x292cbc: 0x3c033f00  lui         $v1, 0x3F00
    ctx->pc = 0x292cbcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16128 << 16));
    // 0x292cc0: 0x44831000  mtc1        $v1, $f2
    ctx->pc = 0x292cc0u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x292cc4: 0xc661005c  lwc1        $f1, 0x5C($s3)
    ctx->pc = 0x292cc4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 92)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_292cc8:
    // 0x292cc8: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x292cc8u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x292ccc: 0x0  nop
    ctx->pc = 0x292cccu;
    // NOP
    // 0x292cd0: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x292cd0u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x292cd4: 0x45010205  bc1t        . + 4 + (0x205 << 2)
    ctx->pc = 0x292CD4u;
    {
        const bool branch_taken_0x292cd4 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x292cd4) {
            ctx->pc = 0x2934ECu;
            goto label_2934ec;
        }
    }
    ctx->pc = 0x292CDCu;
    // 0x292cdc: 0x46021836  c.le.s      $f3, $f2
    ctx->pc = 0x292cdcu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[3], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x292ce0: 0x45010202  bc1t        . + 4 + (0x202 << 2)
    ctx->pc = 0x292CE0u;
    {
        const bool branch_taken_0x292ce0 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x292ce0) {
            ctx->pc = 0x2934ECu;
            goto label_2934ec;
        }
    }
    ctx->pc = 0x292CE8u;
label_292ce8:
    // 0x292ce8: 0x86630066  lh          $v1, 0x66($s3)
    ctx->pc = 0x292ce8u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 19), 102)));
    // 0x292cec: 0x10600202  beqz        $v1, . + 4 + (0x202 << 2)
    ctx->pc = 0x292CECu;
    {
        const bool branch_taken_0x292cec = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x292cec) {
            ctx->pc = 0x2934F8u;
            goto label_2934f8;
        }
    }
    ctx->pc = 0x292CF4u;
label_292cf4:
    // 0x292cf4: 0xc661005c  lwc1        $f1, 0x5C($s3)
    ctx->pc = 0x292cf4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 92)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x292cf8: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x292cf8u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x292cfc: 0x0  nop
    ctx->pc = 0x292cfcu;
    // NOP
    // 0x292d00: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x292d00u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x292d04: 0x45000217  bc1f        . + 4 + (0x217 << 2)
    ctx->pc = 0x292D04u;
    {
        const bool branch_taken_0x292d04 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x292d04) {
            ctx->pc = 0x293564u;
            goto label_293564;
        }
    }
    ctx->pc = 0x292D0Cu;
    // 0x292d0c: 0xc680003c  lwc1        $f0, 0x3C($s4)
    ctx->pc = 0x292d0cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 60)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x292d10: 0xe680004c  swc1        $f0, 0x4C($s4)
    ctx->pc = 0x292d10u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 20), 76), bits); }
label_292d14:
    // 0x292d14: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x292d14u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x292d18: 0x3c04005c  lui         $a0, 0x5C
    ctx->pc = 0x292d18u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)92 << 16));
    // 0x292d1c: 0xc4631d24  lwc1        $f3, 0x1D24($v1)
    ctx->pc = 0x292d1cu;
    { uint32_t bits = FAST_READ32(0x5C1D24u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x292d20: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x292d20u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x292d24: 0xc4611cd0  lwc1        $f1, 0x1CD0($v1)
    ctx->pc = 0x292d24u;
    { uint32_t bits = FAST_READ32(0x5C1CD0u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x292d28: 0x46030834  c.lt.s      $f1, $f3
    ctx->pc = 0x292d28u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[3])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x292d2c: 0x45010008  bc1t        . + 4 + (0x8 << 2)
    ctx->pc = 0x292D2Cu;
    {
        const bool branch_taken_0x292d2c = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x292D30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x292D2Cu;
        // 0x292d30: 0x24841970  addiu       $a0, $a0, 0x1970 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 6512));
        ctx->in_delay_slot = false;
        if (branch_taken_0x292d2c) {
            ctx->pc = 0x292D50u;
            goto label_292d50;
        }
    }
    ctx->pc = 0x292D34u;
    // 0x292d34: 0x0  nop
    ctx->pc = 0x292d34u;
    // NOP
    // 0x292d38: 0x0  nop
    ctx->pc = 0x292d38u;
    // NOP
    // 0x292d3c: 0x46030803  div.s       $f0, $f1, $f3
    ctx->pc = 0x292d3cu;
    { if (ctx->f[3] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[1], ctx->f[3]); }
    // 0x292d40: 0x0  nop
    ctx->pc = 0x292d40u;
    // NOP
    // 0x292d44: 0x0  nop
    ctx->pc = 0x292d44u;
    // NOP
    // 0x292d48: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x292D48u;
    {
        const bool branch_taken_0x292d48 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x292D4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x292D48u;
        // 0x292d4c: 0x46140081  sub.s       $f2, $f0, $f20 (Delay Slot)
        ctx->f[2] = FPU_SUB_S(ctx->f[0], ctx->f[20]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x292d48) {
            ctx->pc = 0x292D60u;
            goto label_292d60;
        }
    }
    ctx->pc = 0x292D50u;
label_292d50:
    // 0x292d50: 0x46001807  neg.s       $f0, $f3
    ctx->pc = 0x292d50u;
    ctx->f[0] = FPU_NEG_S(ctx->f[3]);
    // 0x292d54: 0x0  nop
    ctx->pc = 0x292d54u;
    // NOP
    // 0x292d58: 0x46010003  div.s       $f0, $f0, $f1
    ctx->pc = 0x292d58u;
    { if (ctx->f[1] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[0], ctx->f[1]); }
    // 0x292d5c: 0x4600a080  add.s       $f2, $f20, $f0
    ctx->pc = 0x292d5cu;
    ctx->f[2] = FPU_ADD_S(ctx->f[20], ctx->f[0]);
label_292d60:
    // 0x292d60: 0xc481004c  lwc1        $f1, 0x4C($a0)
    ctx->pc = 0x292d60u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 76)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x292d64: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x292d64u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x292d68: 0x0  nop
    ctx->pc = 0x292d68u;
    // NOP
    // 0x292d6c: 0x46020840  add.s       $f1, $f1, $f2
    ctx->pc = 0x292d6cu;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[2]);
    // 0x292d70: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x292d70u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x292d74: 0x45010004  bc1t        . + 4 + (0x4 << 2)
    ctx->pc = 0x292D74u;
    {
        const bool branch_taken_0x292d74 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x292d74) {
            ctx->pc = 0x292D88u;
            goto label_292d88;
        }
    }
    ctx->pc = 0x292D7Cu;
    // 0x292d7c: 0x4601a000  add.s       $f0, $f20, $f1
    ctx->pc = 0x292d7cu;
    ctx->f[0] = FPU_ADD_S(ctx->f[20], ctx->f[1]);
    // 0x292d80: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x292D80u;
    {
        const bool branch_taken_0x292d80 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x292D84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x292D80u;
        // 0x292d84: 0x46030042  mul.s       $f1, $f0, $f3 (Delay Slot)
        ctx->f[1] = FPU_MUL_S(ctx->f[0], ctx->f[3]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x292d80) {
            ctx->pc = 0x292D94u;
            goto label_292d94;
        }
    }
    ctx->pc = 0x292D88u;
label_292d88:
    // 0x292d88: 0x4601a001  sub.s       $f0, $f20, $f1
    ctx->pc = 0x292d88u;
    ctx->f[0] = FPU_SUB_S(ctx->f[20], ctx->f[1]);
    // 0x292d8c: 0x0  nop
    ctx->pc = 0x292d8cu;
    // NOP
    // 0x292d90: 0x46001843  div.s       $f1, $f3, $f0
    ctx->pc = 0x292d90u;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = FPU_DIV_S(ctx->f[3], ctx->f[0]); }
label_292d94:
    // 0x292d94: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x292d94u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x292d98: 0x3c04005c  lui         $a0, 0x5C
    ctx->pc = 0x292d98u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)92 << 16));
    // 0x292d9c: 0xc4601d24  lwc1        $f0, 0x1D24($v1)
    ctx->pc = 0x292d9cu;
    { uint32_t bits = FAST_READ32(0x5C1D24u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x292da0: 0x92650003  lbu         $a1, 0x3($s3)
    ctx->pc = 0x292da0u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 3)));
    // 0x292da4: 0xe4811cd0  swc1        $f1, 0x1CD0($a0)
    ctx->pc = 0x292da4u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x5C1CD0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5C1CD0u, _value); } while (0); }
    // 0x292da8: 0x3c04005c  lui         $a0, 0x5C
    ctx->pc = 0x292da8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)92 << 16));
    // 0x292dac: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x292dacu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x292db0: 0xe4611d24  swc1        $f1, 0x1D24($v1)
    ctx->pc = 0x292db0u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x5C1D24u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5C1D24u, _value); } while (0); }
    // 0x292db4: 0x30a300fa  andi        $v1, $a1, 0xFA
    ctx->pc = 0x292db4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)250);
    // 0x292db8: 0xe4801cb0  swc1        $f0, 0x1CB0($a0)
    ctx->pc = 0x292db8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x5C1CB0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5C1CB0u, _value); } while (0); }
    // 0x292dbc: 0xa2630003  sb          $v1, 0x3($s3)
    ctx->pc = 0x292dbcu;
    WRITE8(ADD32(GPR_U32(ctx, 19), 3), (uint8_t)GPR_U32(ctx, 3));
label_292dc0:
    // 0x292dc0: 0x92640002  lbu         $a0, 0x2($s3)
    ctx->pc = 0x292dc0u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 2)));
    // 0x292dc4: 0x92630003  lbu         $v1, 0x3($s3)
    ctx->pc = 0x292dc4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 3)));
    // 0x292dc8: 0x308400fd  andi        $a0, $a0, 0xFD
    ctx->pc = 0x292dc8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)253);
    // 0x292dcc: 0x306300fd  andi        $v1, $v1, 0xFD
    ctx->pc = 0x292dccu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)253);
    // 0x292dd0: 0xa2640002  sb          $a0, 0x2($s3)
    ctx->pc = 0x292dd0u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 2), (uint8_t)GPR_U32(ctx, 4));
    // 0x292dd4: 0x100001ee  b           . + 4 + (0x1EE << 2)
    ctx->pc = 0x292DD4u;
    {
        const bool branch_taken_0x292dd4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x292DD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x292DD4u;
        // 0x292dd8: 0xa2630003  sb          $v1, 0x3($s3) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 19), 3), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x292dd4) {
            ctx->pc = 0x293590u;
            goto label_293590;
        }
    }
    ctx->pc = 0x292DDCu;
label_292ddc:
    // 0x292ddc: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x292ddcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x292de0: 0x1000fbbd  b           . + 4 + (-0x443 << 2)
    ctx->pc = 0x292DE0u;
    {
        const bool branch_taken_0x292de0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x292DE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x292DE0u;
        // 0x292de4: 0xc4421c00  lwc1        $f2, 0x1C00($v0) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 7168)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x292de0) {
            ctx->pc = 0x291CD8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_291cd8;
        }
    }
    ctx->pc = 0x292DE8u;
label_292de8:
    // 0x292de8: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x292de8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x292dec: 0x1000fbce  b           . + 4 + (-0x432 << 2)
    ctx->pc = 0x292DECu;
    {
        const bool branch_taken_0x292dec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x292DF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x292DECu;
        // 0x292df0: 0xc4431c00  lwc1        $f3, 0x1C00($v0) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 7168)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x292dec) {
            ctx->pc = 0x291D28u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_291d28;
        }
    }
    ctx->pc = 0x292DF4u;
label_292df4:
    // 0x292df4: 0x92630002  lbu         $v1, 0x2($s3)
    ctx->pc = 0x292df4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 2)));
    // 0x292df8: 0x92620003  lbu         $v0, 0x3($s3)
    ctx->pc = 0x292df8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 3)));
    // 0x292dfc: 0x34630004  ori         $v1, $v1, 0x4
    ctx->pc = 0x292dfcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)4);
    // 0x292e00: 0x34420004  ori         $v0, $v0, 0x4
    ctx->pc = 0x292e00u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4);
    // 0x292e04: 0xa2630002  sb          $v1, 0x2($s3)
    ctx->pc = 0x292e04u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 2), (uint8_t)GPR_U32(ctx, 3));
    // 0x292e08: 0x1000fc14  b           . + 4 + (-0x3EC << 2)
    ctx->pc = 0x292E08u;
    {
        const bool branch_taken_0x292e08 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x292E0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x292E08u;
        // 0x292e0c: 0xa2620003  sb          $v0, 0x3($s3) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 19), 3), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x292e08) {
            ctx->pc = 0x291E5Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_291e5c;
        }
    }
    ctx->pc = 0x292E10u;
label_292e10:
    // 0x292e10: 0xc6600014  lwc1        $f0, 0x14($s3)
    ctx->pc = 0x292e10u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x292e14: 0x46000832  c.eq.s      $f1, $f0
    ctx->pc = 0x292e14u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x292e18: 0x4500fc3e  bc1f        . + 4 + (-0x3C2 << 2)
    ctx->pc = 0x292E18u;
    {
        const bool branch_taken_0x292e18 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x292e18) {
            ctx->pc = 0x291F14u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_291f14;
        }
    }
    ctx->pc = 0x292E20u;
    // 0x292e20: 0xc6600018  lwc1        $f0, 0x18($s3)
    ctx->pc = 0x292e20u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x292e24: 0x46000832  c.eq.s      $f1, $f0
    ctx->pc = 0x292e24u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x292e28: 0x4501fc3f  bc1t        . + 4 + (-0x3C1 << 2)
    ctx->pc = 0x292E28u;
    {
        const bool branch_taken_0x292e28 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x292e28) {
            ctx->pc = 0x291F28u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_291f28;
        }
    }
    ctx->pc = 0x292E30u;
    // 0x292e30: 0x1000fc38  b           . + 4 + (-0x3C8 << 2)
    ctx->pc = 0x292E30u;
    {
        const bool branch_taken_0x292e30 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x292e30) {
            ctx->pc = 0x291F14u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_291f14;
        }
    }
    ctx->pc = 0x292E38u;
label_292e38:
    // 0x292e38: 0x1000fce6  b           . + 4 + (-0x31A << 2)
    ctx->pc = 0x292E38u;
    {
        const bool branch_taken_0x292e38 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x292E3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x292E38u;
        // 0x292e3c: 0xc6600010  lwc1        $f0, 0x10($s3) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x292e38) {
            ctx->pc = 0x2921D4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2921d4;
        }
    }
    ctx->pc = 0x292E40u;
label_292e40:
    // 0x292e40: 0x1000fcef  b           . + 4 + (-0x311 << 2)
    ctx->pc = 0x292E40u;
    {
        const bool branch_taken_0x292e40 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x292E44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x292E40u;
        // 0x292e44: 0xc6660014  lwc1        $f6, 0x14($s3) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[6] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x292e40) {
            ctx->pc = 0x292200u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_292200;
        }
    }
    ctx->pc = 0x292E48u;
label_292e48:
    // 0x292e48: 0x44802800  mtc1        $zero, $f5
    ctx->pc = 0x292e48u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[5], &bits, sizeof(bits)); }
    // 0x292e4c: 0x1000fdbc  b           . + 4 + (-0x244 << 2)
    ctx->pc = 0x292E4Cu;
    {
        const bool branch_taken_0x292e4c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x292e4c) {
            ctx->pc = 0x292540u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_292540;
        }
    }
    ctx->pc = 0x292E54u;
label_292e54:
    // 0x292e54: 0x1000fde0  b           . + 4 + (-0x220 << 2)
    ctx->pc = 0x292E54u;
    {
        const bool branch_taken_0x292e54 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x292E58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x292E54u;
        // 0x292e58: 0xe6820000  swc1        $f2, 0x0($s4) (Delay Slot)
        { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 20), 0), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x292e54) {
            ctx->pc = 0x2925D8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2925d8;
        }
    }
    ctx->pc = 0x292E5Cu;
label_292e5c:
    // 0x292e5c: 0x44802800  mtc1        $zero, $f5
    ctx->pc = 0x292e5cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[5], &bits, sizeof(bits)); }
    // 0x292e60: 0x1000fdf1  b           . + 4 + (-0x20F << 2)
    ctx->pc = 0x292E60u;
    {
        const bool branch_taken_0x292e60 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x292e60) {
            ctx->pc = 0x292628u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_292628;
        }
    }
    ctx->pc = 0x292E68u;
label_292e68:
    // 0x292e68: 0x1000fe15  b           . + 4 + (-0x1EB << 2)
    ctx->pc = 0x292E68u;
    {
        const bool branch_taken_0x292e68 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x292E6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x292E68u;
        // 0x292e6c: 0xe6820004  swc1        $f2, 0x4($s4) (Delay Slot)
        { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 20), 4), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x292e68) {
            ctx->pc = 0x2926C0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2926c0;
        }
    }
    ctx->pc = 0x292E70u;
label_292e70:
    // 0x292e70: 0x3c024120  lui         $v0, 0x4120
    ctx->pc = 0x292e70u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16672 << 16));
    // 0x292e74: 0x44823000  mtc1        $v0, $f6
    ctx->pc = 0x292e74u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[6], &bits, sizeof(bits)); }
    // 0x292e78: 0x1000fe9b  b           . + 4 + (-0x165 << 2)
    ctx->pc = 0x292E78u;
    {
        const bool branch_taken_0x292e78 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x292E7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x292E78u;
        // 0x292e7c: 0x46003146  mov.s       $f5, $f6 (Delay Slot)
        ctx->f[5] = FPU_MOV_S(ctx->f[6]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x292e78) {
            ctx->pc = 0x2928E8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2928e8;
        }
    }
    ctx->pc = 0x292E80u;
label_292e80:
    // 0x292e80: 0x46041834  c.lt.s      $f3, $f4
    ctx->pc = 0x292e80u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[3], ctx->f[4])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x292e84: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x292e84u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x292e88: 0xa6620060  sh          $v0, 0x60($s3)
    ctx->pc = 0x292e88u;
    WRITE16(ADD32(GPR_U32(ctx, 19), 96), (uint16_t)GPR_U32(ctx, 2));
    // 0x292e8c: 0xa6620062  sh          $v0, 0x62($s3)
    ctx->pc = 0x292e8cu;
    WRITE16(ADD32(GPR_U32(ctx, 19), 98), (uint16_t)GPR_U32(ctx, 2));
    // 0x292e90: 0x4501000a  bc1t        . + 4 + (0xA << 2)
    ctx->pc = 0x292E90u;
    {
        const bool branch_taken_0x292e90 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x292E94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x292E90u;
        // 0x292e94: 0xa6620064  sh          $v0, 0x64($s3) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 19), 100), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x292e90) {
            ctx->pc = 0x292EBCu;
            goto label_292ebc;
        }
    }
    ctx->pc = 0x292E98u;
    // 0x292e98: 0x3c023f33  lui         $v0, 0x3F33
    ctx->pc = 0x292e98u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16179 << 16));
    // 0x292e9c: 0x3c033f00  lui         $v1, 0x3F00
    ctx->pc = 0x292e9cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16128 << 16));
    // 0x292ea0: 0x34423333  ori         $v0, $v0, 0x3333
    ctx->pc = 0x292ea0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)13107);
    // 0x292ea4: 0x44821800  mtc1        $v0, $f3
    ctx->pc = 0x292ea4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x292ea8: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x292ea8u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x292eac: 0x44832000  mtc1        $v1, $f4
    ctx->pc = 0x292eacu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[4], &bits, sizeof(bits)); }
    // 0x292eb0: 0x46030018  adda.s      $f0, $f3
    ctx->pc = 0x292eb0u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[0], ctx->f[3]));
    // 0x292eb4: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x292EB4u;
    {
        const bool branch_taken_0x292eb4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x292EB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x292EB4u;
        // 0x292eb8: 0x460220dc  madd.s      $f3, $f4, $f2 (Delay Slot)
        ctx->f[3] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[4], ctx->f[2]));
        ctx->in_delay_slot = false;
        if (branch_taken_0x292eb4) {
            ctx->pc = 0x292EE0u;
            goto label_292ee0;
        }
    }
    ctx->pc = 0x292EBCu;
label_292ebc:
    // 0x292ebc: 0x3c023f33  lui         $v0, 0x3F33
    ctx->pc = 0x292ebcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16179 << 16));
    // 0x292ec0: 0x3c033f00  lui         $v1, 0x3F00
    ctx->pc = 0x292ec0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16128 << 16));
    // 0x292ec4: 0x34423333  ori         $v0, $v0, 0x3333
    ctx->pc = 0x292ec4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)13107);
    // 0x292ec8: 0x44821000  mtc1        $v0, $f2
    ctx->pc = 0x292ec8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x292ecc: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x292eccu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x292ed0: 0x44831800  mtc1        $v1, $f3
    ctx->pc = 0x292ed0u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x292ed4: 0x0  nop
    ctx->pc = 0x292ed4u;
    // NOP
    // 0x292ed8: 0x46020018  adda.s      $f0, $f2
    ctx->pc = 0x292ed8u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[0], ctx->f[2]));
    // 0x292edc: 0x460d18dc  madd.s      $f3, $f3, $f13
    ctx->pc = 0x292edcu;
    ctx->f[3] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[3], ctx->f[13]));
label_292ee0:
    // 0x292ee0: 0x92620002  lbu         $v0, 0x2($s3)
    ctx->pc = 0x292ee0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 2)));
    // 0x292ee4: 0x30420004  andi        $v0, $v0, 0x4
    ctx->pc = 0x292ee4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4);
    // 0x292ee8: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x292EE8u;
    {
        const bool branch_taken_0x292ee8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x292ee8) {
            ctx->pc = 0x292F04u;
            goto label_292f04;
        }
    }
    ctx->pc = 0x292EF0u;
    // 0x292ef0: 0x3c023f8c  lui         $v0, 0x3F8C
    ctx->pc = 0x292ef0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16268 << 16));
    // 0x292ef4: 0x3442cccd  ori         $v0, $v0, 0xCCCD
    ctx->pc = 0x292ef4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)52429);
    // 0x292ef8: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x292ef8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x292efc: 0x0  nop
    ctx->pc = 0x292efcu;
    // NOP
    // 0x292f00: 0x460018c2  mul.s       $f3, $f3, $f0
    ctx->pc = 0x292f00u;
    ctx->f[3] = FPU_MUL_S(ctx->f[3], ctx->f[0]);
label_292f04:
    // 0x292f04: 0xc6620040  lwc1        $f2, 0x40($s3)
    ctx->pc = 0x292f04u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 64)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x292f08: 0xc6600048  lwc1        $f0, 0x48($s3)
    ctx->pc = 0x292f08u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 72)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x292f0c: 0x46031082  mul.s       $f2, $f2, $f3
    ctx->pc = 0x292f0cu;
    ctx->f[2] = FPU_MUL_S(ctx->f[2], ctx->f[3]);
    // 0x292f10: 0x46030002  mul.s       $f0, $f0, $f3
    ctx->pc = 0x292f10u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[3]);
    // 0x292f14: 0xe6600058  swc1        $f0, 0x58($s3)
    ctx->pc = 0x292f14u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 88), bits); }
    // 0x292f18: 0xe6620054  swc1        $f2, 0x54($s3)
    ctx->pc = 0x292f18u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 84), bits); }
    // 0x292f1c: 0x1000fef1  b           . + 4 + (-0x10F << 2)
    ctx->pc = 0x292F1Cu;
    {
        const bool branch_taken_0x292f1c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x292F20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x292F1Cu;
        // 0x292f20: 0xe6620050  swc1        $f2, 0x50($s3) (Delay Slot)
        { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 80), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x292f1c) {
            ctx->pc = 0x292AE4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_292ae4;
        }
    }
    ctx->pc = 0x292F24u;
label_292f24:
    // 0x292f24: 0x3c023dcc  lui         $v0, 0x3DCC
    ctx->pc = 0x292f24u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15820 << 16));
    // 0x292f28: 0x3442cccd  ori         $v0, $v0, 0xCCCD
    ctx->pc = 0x292f28u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)52429);
    // 0x292f2c: 0x44821800  mtc1        $v0, $f3
    ctx->pc = 0x292f2cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x292f30: 0x1000fefa  b           . + 4 + (-0x106 << 2)
    ctx->pc = 0x292F30u;
    {
        const bool branch_taken_0x292f30 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x292F34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x292F30u;
        // 0x292f34: 0x86630060  lh          $v1, 0x60($s3) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 19), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x292f30) {
            ctx->pc = 0x292B1Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_292b1c;
        }
    }
    ctx->pc = 0x292F38u;
label_292f38:
    // 0x292f38: 0xc78081b8  lwc1        $f0, -0x7E48($gp)
    ctx->pc = 0x292f38u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294934968)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x292f3c: 0xa6600060  sh          $zero, 0x60($s3)
    ctx->pc = 0x292f3cu;
    WRITE16(ADD32(GPR_U32(ctx, 19), 96), (uint16_t)GPR_U32(ctx, 0));
    // 0x292f40: 0xc7a200d0  lwc1        $f2, 0xD0($sp)
    ctx->pc = 0x292f40u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 208)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x292f44: 0x46001002  mul.s       $f0, $f2, $f0
    ctx->pc = 0x292f44u;
    ctx->f[0] = FPU_MUL_S(ctx->f[2], ctx->f[0]);
    // 0x292f48: 0xe6600050  swc1        $f0, 0x50($s3)
    ctx->pc = 0x292f48u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 80), bits); }
label_292f4c:
    // 0x292f4c: 0x86630062  lh          $v1, 0x62($s3)
    ctx->pc = 0x292f4cu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 19), 98)));
    // 0x292f50: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x292f50u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x292f54: 0x14620110  bne         $v1, $v0, . + 4 + (0x110 << 2)
    ctx->pc = 0x292F54u;
    {
        const bool branch_taken_0x292f54 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x292f54) {
            ctx->pc = 0x293398u;
            goto label_293398;
        }
    }
    ctx->pc = 0x292F5Cu;
    // 0x292f5c: 0xc6620054  lwc1        $f2, 0x54($s3)
    ctx->pc = 0x292f5cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 84)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x292f60: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x292f60u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x292f64: 0x0  nop
    ctx->pc = 0x292f64u;
    // NOP
    // 0x292f68: 0x46001036  c.le.s      $f2, $f0
    ctx->pc = 0x292f68u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[2], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x292f6c: 0x4501000a  bc1t        . + 4 + (0xA << 2)
    ctx->pc = 0x292F6Cu;
    {
        const bool branch_taken_0x292f6c = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x292f6c) {
            ctx->pc = 0x292F98u;
            goto label_292f98;
        }
    }
    ctx->pc = 0x292F74u;
    // 0x292f74: 0x46034034  c.lt.s      $f8, $f3
    ctx->pc = 0x292f74u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[8], ctx->f[3])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x292f78: 0x45010007  bc1t        . + 4 + (0x7 << 2)
    ctx->pc = 0x292F78u;
    {
        const bool branch_taken_0x292f78 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x292f78) {
            ctx->pc = 0x292F98u;
            goto label_292f98;
        }
    }
    ctx->pc = 0x292F80u;
    // 0x292f80: 0x46060802  mul.s       $f0, $f1, $f6
    ctx->pc = 0x292f80u;
    ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[6]);
    // 0x292f84: 0x46001036  c.le.s      $f2, $f0
    ctx->pc = 0x292f84u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[2], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x292f88: 0x45010103  bc1t        . + 4 + (0x103 << 2)
    ctx->pc = 0x292F88u;
    {
        const bool branch_taken_0x292f88 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x292f88) {
            ctx->pc = 0x293398u;
            goto label_293398;
        }
    }
    ctx->pc = 0x292F90u;
    // 0x292f90: 0x10000101  b           . + 4 + (0x101 << 2)
    ctx->pc = 0x292F90u;
    {
        const bool branch_taken_0x292f90 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x292F94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x292F90u;
        // 0x292f94: 0xe6600054  swc1        $f0, 0x54($s3) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 84), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x292f90) {
            ctx->pc = 0x293398u;
            goto label_293398;
        }
    }
    ctx->pc = 0x292F98u;
label_292f98:
    // 0x292f98: 0xc6a10000  lwc1        $f1, 0x0($s5)
    ctx->pc = 0x292f98u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x292f9c: 0xa6600062  sh          $zero, 0x62($s3)
    ctx->pc = 0x292f9cu;
    WRITE16(ADD32(GPR_U32(ctx, 19), 98), (uint16_t)GPR_U32(ctx, 0));
    // 0x292fa0: 0xc78081b8  lwc1        $f0, -0x7E48($gp)
    ctx->pc = 0x292fa0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294934968)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x292fa4: 0x46000802  mul.s       $f0, $f1, $f0
    ctx->pc = 0x292fa4u;
    ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x292fa8: 0x100000fb  b           . + 4 + (0xFB << 2)
    ctx->pc = 0x292FA8u;
    {
        const bool branch_taken_0x292fa8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x292FACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x292FA8u;
        // 0x292fac: 0xe6600054  swc1        $f0, 0x54($s3) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 84), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x292fa8) {
            ctx->pc = 0x293398u;
            goto label_293398;
        }
    }
    ctx->pc = 0x292FB0u;
label_292fb0:
    // 0x292fb0: 0xc6610050  lwc1        $f1, 0x50($s3)
    ctx->pc = 0x292fb0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 80)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_292fb4:
    // 0x292fb4: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x292fb4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x292fb8: 0x4500003c  bc1f        . + 4 + (0x3C << 2)
    ctx->pc = 0x292FB8u;
    {
        const bool branch_taken_0x292fb8 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x292fb8) {
            ctx->pc = 0x2930ACu;
            goto label_2930ac;
        }
    }
    ctx->pc = 0x292FC0u;
    // 0x292fc0: 0x1000003a  b           . + 4 + (0x3A << 2)
    ctx->pc = 0x292FC0u;
    {
        const bool branch_taken_0x292fc0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x292FC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x292FC0u;
        // 0x292fc4: 0xe6620050  swc1        $f2, 0x50($s3) (Delay Slot)
        { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 80), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x292fc0) {
            ctx->pc = 0x2930ACu;
            goto label_2930ac;
        }
    }
    ctx->pc = 0x292FC8u;
label_292fc8:
    // 0x292fc8: 0x86620060  lh          $v0, 0x60($s3)
    ctx->pc = 0x292fc8u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 19), 96)));
    // 0x292fcc: 0x14400037  bnez        $v0, . + 4 + (0x37 << 2)
    ctx->pc = 0x292FCCu;
    {
        const bool branch_taken_0x292fcc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x292fcc) {
            ctx->pc = 0x2930ACu;
            goto label_2930ac;
        }
    }
    ctx->pc = 0x292FD4u;
    // 0x292fd4: 0xc78381b8  lwc1        $f3, -0x7E48($gp)
    ctx->pc = 0x292fd4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294934968)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x292fd8: 0x3c033e42  lui         $v1, 0x3E42
    ctx->pc = 0x292fd8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)15938 << 16));
    // 0x292fdc: 0x34638f5c  ori         $v1, $v1, 0x8F5C
    ctx->pc = 0x292fdcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)36700);
    // 0x292fe0: 0x3c023f19  lui         $v0, 0x3F19
    ctx->pc = 0x292fe0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16153 << 16));
    // 0x292fe4: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x292fe4u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x292fe8: 0x3442999a  ori         $v0, $v0, 0x999A
    ctx->pc = 0x292fe8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)39322);
    // 0x292fec: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x292fecu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x292ff0: 0x0  nop
    ctx->pc = 0x292ff0u;
    // NOP
    // 0x292ff4: 0x46015041  sub.s       $f1, $f10, $f1
    ctx->pc = 0x292ff4u;
    ctx->f[1] = FPU_SUB_S(ctx->f[10], ctx->f[1]);
    // 0x292ff8: 0x4603a081  sub.s       $f2, $f20, $f3
    ctx->pc = 0x292ff8u;
    ctx->f[2] = FPU_SUB_S(ctx->f[20], ctx->f[3]);
    // 0x292ffc: 0x46011042  mul.s       $f1, $f2, $f1
    ctx->pc = 0x292ffcu;
    ctx->f[1] = FPU_MUL_S(ctx->f[2], ctx->f[1]);
    // 0x293000: 0x46000803  div.s       $f0, $f1, $f0
    ctx->pc = 0x293000u;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x293004: 0xc7a400d0  lwc1        $f4, 0xD0($sp)
    ctx->pc = 0x293004u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 208)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x293008: 0x46001800  add.s       $f0, $f3, $f0
    ctx->pc = 0x293008u;
    ctx->f[0] = FPU_ADD_S(ctx->f[3], ctx->f[0]);
    // 0x29300c: 0x46002042  mul.s       $f1, $f4, $f0
    ctx->pc = 0x29300cu;
    ctx->f[1] = FPU_MUL_S(ctx->f[4], ctx->f[0]);
    // 0x293010: 0x46032002  mul.s       $f0, $f4, $f3
    ctx->pc = 0x293010u;
    ctx->f[0] = FPU_MUL_S(ctx->f[4], ctx->f[3]);
    // 0x293014: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x293014u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x293018: 0x45010003  bc1t        . + 4 + (0x3 << 2)
    ctx->pc = 0x293018u;
    {
        const bool branch_taken_0x293018 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x293018) {
            ctx->pc = 0x293028u;
            goto label_293028;
        }
    }
    ctx->pc = 0x293020u;
    // 0x293020: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x293020u;
    {
        const bool branch_taken_0x293020 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x293024u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x293020u;
        // 0x293024: 0xc7a100c0  lwc1        $f1, 0xC0($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 192)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x293020) {
            ctx->pc = 0x29304Cu;
            goto label_29304c;
        }
    }
    ctx->pc = 0x293028u;
label_293028:
    // 0x293028: 0xc78081bc  lwc1        $f0, -0x7E44($gp)
    ctx->pc = 0x293028u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294934972)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x29302c: 0x46002002  mul.s       $f0, $f4, $f0
    ctx->pc = 0x29302cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[4], ctx->f[0]);
    // 0x293030: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x293030u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x293034: 0x45000003  bc1f        . + 4 + (0x3 << 2)
    ctx->pc = 0x293034u;
    {
        const bool branch_taken_0x293034 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x293034) {
            ctx->pc = 0x293044u;
            goto label_293044;
        }
    }
    ctx->pc = 0x29303Cu;
    // 0x29303c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x29303Cu;
    {
        const bool branch_taken_0x29303c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x29303c) {
            ctx->pc = 0x293048u;
            goto label_293048;
        }
    }
    ctx->pc = 0x293044u;
label_293044:
    // 0x293044: 0x46000806  mov.s       $f0, $f1
    ctx->pc = 0x293044u;
    ctx->f[0] = FPU_MOV_S(ctx->f[1]);
label_293048:
    // 0x293048: 0xc7a100c0  lwc1        $f1, 0xC0($sp)
    ctx->pc = 0x293048u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 192)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_29304c:
    // 0x29304c: 0xc6820030  lwc1        $f2, 0x30($s4)
    ctx->pc = 0x29304cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x293050: 0xe6600050  swc1        $f0, 0x50($s3)
    ctx->pc = 0x293050u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 80), bits); }
    // 0x293054: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x293054u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x293058: 0x0  nop
    ctx->pc = 0x293058u;
    // NOP
    // 0x29305c: 0x46020842  mul.s       $f1, $f1, $f2
    ctx->pc = 0x29305cu;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[2]);
    // 0x293060: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x293060u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x293064: 0x45000011  bc1f        . + 4 + (0x11 << 2)
    ctx->pc = 0x293064u;
    {
        const bool branch_taken_0x293064 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x293064) {
            ctx->pc = 0x2930ACu;
            goto label_2930ac;
        }
    }
    ctx->pc = 0x29306Cu;
    // 0x29306c: 0x93829fd0  lbu         $v0, -0x6030($gp)
    ctx->pc = 0x29306cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294942672)));
    // 0x293070: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x293070u;
    {
        const bool branch_taken_0x293070 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x293070) {
            ctx->pc = 0x293090u;
            goto label_293090;
        }
    }
    ctx->pc = 0x293078u;
    // 0x293078: 0xc6800020  lwc1        $f0, 0x20($s4)
    ctx->pc = 0x293078u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x29307c: 0x46000045  abs.s       $f1, $f0
    ctx->pc = 0x29307cu;
    ctx->f[1] = FPU_ABS_S(ctx->f[0]);
    // 0x293080: 0x46001005  abs.s       $f0, $f2
    ctx->pc = 0x293080u;
    ctx->f[0] = FPU_ABS_S(ctx->f[2]);
    // 0x293084: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x293084u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x293088: 0x45000008  bc1f        . + 4 + (0x8 << 2)
    ctx->pc = 0x293088u;
    {
        const bool branch_taken_0x293088 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x293088) {
            ctx->pc = 0x2930ACu;
            goto label_2930ac;
        }
    }
    ctx->pc = 0x293090u;
label_293090:
    // 0x293090: 0x938281cc  lbu         $v0, -0x7E34($gp)
    ctx->pc = 0x293090u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294934988)));
    // 0x293094: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x293094u;
    {
        const bool branch_taken_0x293094 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x293094) {
            ctx->pc = 0x2930ACu;
            goto label_2930ac;
        }
    }
    ctx->pc = 0x29309Cu;
    // 0x29309c: 0xc7a100d0  lwc1        $f1, 0xD0($sp)
    ctx->pc = 0x29309cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 208)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x2930a0: 0xc78081c8  lwc1        $f0, -0x7E38($gp)
    ctx->pc = 0x2930a0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294934984)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2930a4: 0x46000802  mul.s       $f0, $f1, $f0
    ctx->pc = 0x2930a4u;
    ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x2930a8: 0xe6600050  swc1        $f0, 0x50($s3)
    ctx->pc = 0x2930a8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 80), bits); }
label_2930ac:
    // 0x2930ac: 0xc6620014  lwc1        $f2, 0x14($s3)
    ctx->pc = 0x2930acu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x2930b0: 0x3c024270  lui         $v0, 0x4270
    ctx->pc = 0x2930b0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17008 << 16));
    // 0x2930b4: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x2930b4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x2930b8: 0x0  nop
    ctx->pc = 0x2930b8u;
    // NOP
    // 0x2930bc: 0x46011034  c.lt.s      $f2, $f1
    ctx->pc = 0x2930bcu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2930c0: 0x45010007  bc1t        . + 4 + (0x7 << 2)
    ctx->pc = 0x2930C0u;
    {
        const bool branch_taken_0x2930c0 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x2930c0) {
            ctx->pc = 0x2930E0u;
            goto label_2930e0;
        }
    }
    ctx->pc = 0x2930C8u;
    // 0x2930c8: 0xc6600054  lwc1        $f0, 0x54($s3)
    ctx->pc = 0x2930c8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 84)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2930cc: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x2930ccu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2930d0: 0x4500003b  bc1f        . + 4 + (0x3B << 2)
    ctx->pc = 0x2930D0u;
    {
        const bool branch_taken_0x2930d0 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x2930d0) {
            ctx->pc = 0x2931C0u;
            goto label_2931c0;
        }
    }
    ctx->pc = 0x2930D8u;
    // 0x2930d8: 0x10000039  b           . + 4 + (0x39 << 2)
    ctx->pc = 0x2930D8u;
    {
        const bool branch_taken_0x2930d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2930DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2930D8u;
        // 0x2930dc: 0xe6620054  swc1        $f2, 0x54($s3) (Delay Slot)
        { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 84), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x2930d8) {
            ctx->pc = 0x2931C0u;
            goto label_2931c0;
        }
    }
    ctx->pc = 0x2930E0u;
label_2930e0:
    // 0x2930e0: 0x86620062  lh          $v0, 0x62($s3)
    ctx->pc = 0x2930e0u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 19), 98)));
    // 0x2930e4: 0x14400036  bnez        $v0, . + 4 + (0x36 << 2)
    ctx->pc = 0x2930E4u;
    {
        const bool branch_taken_0x2930e4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2930e4) {
            ctx->pc = 0x2931C0u;
            goto label_2931c0;
        }
    }
    ctx->pc = 0x2930ECu;
    // 0x2930ec: 0xc78381b8  lwc1        $f3, -0x7E48($gp)
    ctx->pc = 0x2930ecu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294934968)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x2930f0: 0x3c023e42  lui         $v0, 0x3E42
    ctx->pc = 0x2930f0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15938 << 16));
    // 0x2930f4: 0x34438f5c  ori         $v1, $v0, 0x8F5C
    ctx->pc = 0x2930f4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)36700);
    // 0x2930f8: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x2930f8u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x2930fc: 0x3c023f19  lui         $v0, 0x3F19
    ctx->pc = 0x2930fcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16153 << 16));
    // 0x293100: 0x3442999a  ori         $v0, $v0, 0x999A
    ctx->pc = 0x293100u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)39322);
    // 0x293104: 0x46014841  sub.s       $f1, $f9, $f1
    ctx->pc = 0x293104u;
    ctx->f[1] = FPU_SUB_S(ctx->f[9], ctx->f[1]);
    // 0x293108: 0x4603a081  sub.s       $f2, $f20, $f3
    ctx->pc = 0x293108u;
    ctx->f[2] = FPU_SUB_S(ctx->f[20], ctx->f[3]);
    // 0x29310c: 0x46011042  mul.s       $f1, $f2, $f1
    ctx->pc = 0x29310cu;
    ctx->f[1] = FPU_MUL_S(ctx->f[2], ctx->f[1]);
    // 0x293110: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x293110u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x293114: 0xc6a40000  lwc1        $f4, 0x0($s5)
    ctx->pc = 0x293114u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x293118: 0x46000803  div.s       $f0, $f1, $f0
    ctx->pc = 0x293118u;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x29311c: 0x46001800  add.s       $f0, $f3, $f0
    ctx->pc = 0x29311cu;
    ctx->f[0] = FPU_ADD_S(ctx->f[3], ctx->f[0]);
    // 0x293120: 0x46002042  mul.s       $f1, $f4, $f0
    ctx->pc = 0x293120u;
    ctx->f[1] = FPU_MUL_S(ctx->f[4], ctx->f[0]);
    // 0x293124: 0x46032002  mul.s       $f0, $f4, $f3
    ctx->pc = 0x293124u;
    ctx->f[0] = FPU_MUL_S(ctx->f[4], ctx->f[3]);
    // 0x293128: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x293128u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x29312c: 0x45010003  bc1t        . + 4 + (0x3 << 2)
    ctx->pc = 0x29312Cu;
    {
        const bool branch_taken_0x29312c = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x29312c) {
            ctx->pc = 0x29313Cu;
            goto label_29313c;
        }
    }
    ctx->pc = 0x293134u;
    // 0x293134: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x293134u;
    {
        const bool branch_taken_0x293134 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x293138u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x293134u;
        // 0x293138: 0xc6820034  lwc1        $f2, 0x34($s4) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 52)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x293134) {
            ctx->pc = 0x293160u;
            goto label_293160;
        }
    }
    ctx->pc = 0x29313Cu;
label_29313c:
    // 0x29313c: 0xc78081bc  lwc1        $f0, -0x7E44($gp)
    ctx->pc = 0x29313cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294934972)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x293140: 0x46002002  mul.s       $f0, $f4, $f0
    ctx->pc = 0x293140u;
    ctx->f[0] = FPU_MUL_S(ctx->f[4], ctx->f[0]);
    // 0x293144: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x293144u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x293148: 0x45000003  bc1f        . + 4 + (0x3 << 2)
    ctx->pc = 0x293148u;
    {
        const bool branch_taken_0x293148 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x293148) {
            ctx->pc = 0x293158u;
            goto label_293158;
        }
    }
    ctx->pc = 0x293150u;
    // 0x293150: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x293150u;
    {
        const bool branch_taken_0x293150 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x293150) {
            ctx->pc = 0x29315Cu;
            goto label_29315c;
        }
    }
    ctx->pc = 0x293158u;
label_293158:
    // 0x293158: 0x46000806  mov.s       $f0, $f1
    ctx->pc = 0x293158u;
    ctx->f[0] = FPU_MOV_S(ctx->f[1]);
label_29315c:
    // 0x29315c: 0xc6820034  lwc1        $f2, 0x34($s4)
    ctx->pc = 0x29315cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 52)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
label_293160:
    // 0x293160: 0xc6c10000  lwc1        $f1, 0x0($s6)
    ctx->pc = 0x293160u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 22), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x293164: 0xe6600054  swc1        $f0, 0x54($s3)
    ctx->pc = 0x293164u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 84), bits); }
    // 0x293168: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x293168u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x29316c: 0x0  nop
    ctx->pc = 0x29316cu;
    // NOP
    // 0x293170: 0x46020842  mul.s       $f1, $f1, $f2
    ctx->pc = 0x293170u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[2]);
    // 0x293174: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x293174u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x293178: 0x45000011  bc1f        . + 4 + (0x11 << 2)
    ctx->pc = 0x293178u;
    {
        const bool branch_taken_0x293178 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x293178) {
            ctx->pc = 0x2931C0u;
            goto label_2931c0;
        }
    }
    ctx->pc = 0x293180u;
    // 0x293180: 0x93829fd0  lbu         $v0, -0x6030($gp)
    ctx->pc = 0x293180u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294942672)));
    // 0x293184: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x293184u;
    {
        const bool branch_taken_0x293184 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x293184) {
            ctx->pc = 0x2931A4u;
            goto label_2931a4;
        }
    }
    ctx->pc = 0x29318Cu;
    // 0x29318c: 0xc6800024  lwc1        $f0, 0x24($s4)
    ctx->pc = 0x29318cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x293190: 0x46000045  abs.s       $f1, $f0
    ctx->pc = 0x293190u;
    ctx->f[1] = FPU_ABS_S(ctx->f[0]);
    // 0x293194: 0x46001005  abs.s       $f0, $f2
    ctx->pc = 0x293194u;
    ctx->f[0] = FPU_ABS_S(ctx->f[2]);
    // 0x293198: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x293198u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x29319c: 0x45000008  bc1f        . + 4 + (0x8 << 2)
    ctx->pc = 0x29319Cu;
    {
        const bool branch_taken_0x29319c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x29319c) {
            ctx->pc = 0x2931C0u;
            goto label_2931c0;
        }
    }
    ctx->pc = 0x2931A4u;
label_2931a4:
    // 0x2931a4: 0x938281cc  lbu         $v0, -0x7E34($gp)
    ctx->pc = 0x2931a4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294934988)));
    // 0x2931a8: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x2931A8u;
    {
        const bool branch_taken_0x2931a8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2931a8) {
            ctx->pc = 0x2931C0u;
            goto label_2931c0;
        }
    }
    ctx->pc = 0x2931B0u;
    // 0x2931b0: 0xc6a10000  lwc1        $f1, 0x0($s5)
    ctx->pc = 0x2931b0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x2931b4: 0xc78081c8  lwc1        $f0, -0x7E38($gp)
    ctx->pc = 0x2931b4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294934984)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2931b8: 0x46000802  mul.s       $f0, $f1, $f0
    ctx->pc = 0x2931b8u;
    ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x2931bc: 0xe6600054  swc1        $f0, 0x54($s3)
    ctx->pc = 0x2931bcu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 84), bits); }
label_2931c0:
    // 0x2931c0: 0x86630064  lh          $v1, 0x64($s3)
    ctx->pc = 0x2931c0u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 19), 100)));
    // 0x2931c4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2931c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2931c8: 0x1462007c  bne         $v1, $v0, . + 4 + (0x7C << 2)
    ctx->pc = 0x2931C8u;
    {
        const bool branch_taken_0x2931c8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x2931c8) {
            ctx->pc = 0x2933BCu;
            goto label_2933bc;
        }
    }
    ctx->pc = 0x2931D0u;
    // 0x2931d0: 0xc6610058  lwc1        $f1, 0x58($s3)
    ctx->pc = 0x2931d0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 88)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x2931d4: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x2931d4u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2931d8: 0x0  nop
    ctx->pc = 0x2931d8u;
    // NOP
    // 0x2931dc: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x2931dcu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2931e0: 0x45000076  bc1f        . + 4 + (0x76 << 2)
    ctx->pc = 0x2931E0u;
    {
        const bool branch_taken_0x2931e0 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x2931e0) {
            ctx->pc = 0x2933BCu;
            goto label_2933bc;
        }
    }
    ctx->pc = 0x2931E8u;
    // 0x2931e8: 0xe6600058  swc1        $f0, 0x58($s3)
    ctx->pc = 0x2931e8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 88), bits); }
    // 0x2931ec: 0x10000073  b           . + 4 + (0x73 << 2)
    ctx->pc = 0x2931ECu;
    {
        const bool branch_taken_0x2931ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2931F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2931ECu;
        // 0x2931f0: 0xa6600064  sh          $zero, 0x64($s3) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 19), 100), (uint16_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2931ec) {
            ctx->pc = 0x2933BCu;
            goto label_2933bc;
        }
    }
    ctx->pc = 0x2931F4u;
label_2931f4:
    // 0x2931f4: 0xc6610058  lwc1        $f1, 0x58($s3)
    ctx->pc = 0x2931f4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 88)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_2931f8:
    // 0x2931f8: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x2931f8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2931fc: 0x45000007  bc1f        . + 4 + (0x7 << 2)
    ctx->pc = 0x2931FCu;
    {
        const bool branch_taken_0x2931fc = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x2931fc) {
            ctx->pc = 0x29321Cu;
            goto label_29321c;
        }
    }
    ctx->pc = 0x293204u;
    // 0x293204: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x293204u;
    {
        const bool branch_taken_0x293204 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x293208u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x293204u;
        // 0x293208: 0xe6620058  swc1        $f2, 0x58($s3) (Delay Slot)
        { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 88), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x293204) {
            ctx->pc = 0x29321Cu;
            goto label_29321c;
        }
    }
    ctx->pc = 0x29320Cu;
label_29320c:
    // 0x29320c: 0x86620064  lh          $v0, 0x64($s3)
    ctx->pc = 0x29320cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 19), 100)));
    // 0x293210: 0x14400002  bnez        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x293210u;
    {
        const bool branch_taken_0x293210 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x293210) {
            ctx->pc = 0x29321Cu;
            goto label_29321c;
        }
    }
    ctx->pc = 0x293218u;
    // 0x293218: 0xe6620058  swc1        $f2, 0x58($s3)
    ctx->pc = 0x293218u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 88), bits); }
label_29321c:
    // 0x29321c: 0xc6610050  lwc1        $f1, 0x50($s3)
    ctx->pc = 0x29321cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 80)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x293220: 0x3c024270  lui         $v0, 0x4270
    ctx->pc = 0x293220u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17008 << 16));
    // 0x293224: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x293224u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x293228: 0x0  nop
    ctx->pc = 0x293228u;
    // NOP
    // 0x29322c: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x29322cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x293230: 0x4501000d  bc1t        . + 4 + (0xD << 2)
    ctx->pc = 0x293230u;
    {
        const bool branch_taken_0x293230 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x293230) {
            ctx->pc = 0x293268u;
            goto label_293268;
        }
    }
    ctx->pc = 0x293238u;
    // 0x293238: 0xc6020000  lwc1        $f2, 0x0($s0)
    ctx->pc = 0x293238u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x29323c: 0x46000841  sub.s       $f1, $f1, $f0
    ctx->pc = 0x29323cu;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x293240: 0x46020836  c.le.s      $f1, $f2
    ctx->pc = 0x293240u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x293244: 0x45010066  bc1t        . + 4 + (0x66 << 2)
    ctx->pc = 0x293244u;
    {
        const bool branch_taken_0x293244 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x293244) {
            ctx->pc = 0x2933E0u;
            goto label_2933e0;
        }
    }
    ctx->pc = 0x29324Cu;
    // 0x29324c: 0xc6800030  lwc1        $f0, 0x30($s4)
    ctx->pc = 0x29324cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x293250: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->pc = 0x293250u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
    // 0x293254: 0x46010003  div.s       $f0, $f0, $f1
    ctx->pc = 0x293254u;
    { if (ctx->f[1] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[0], ctx->f[1]); }
    // 0x293258: 0x0  nop
    ctx->pc = 0x293258u;
    // NOP
    // 0x29325c: 0xe6800030  swc1        $f0, 0x30($s4)
    ctx->pc = 0x29325cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 20), 48), bits); }
    // 0x293260: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x293260u;
    {
        const bool branch_taken_0x293260 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x293264u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x293260u;
        // 0x293264: 0xe6800040  swc1        $f0, 0x40($s4) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 20), 64), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x293260) {
            ctx->pc = 0x293284u;
            goto label_293284;
        }
    }
    ctx->pc = 0x293268u;
label_293268:
    // 0x293268: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x293268u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x29326c: 0x0  nop
    ctx->pc = 0x29326cu;
    // NOP
    // 0x293270: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x293270u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x293274: 0x4500005e  bc1f        . + 4 + (0x5E << 2)
    ctx->pc = 0x293274u;
    {
        const bool branch_taken_0x293274 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x293274) {
            ctx->pc = 0x2933F0u;
            goto label_2933f0;
        }
    }
    ctx->pc = 0x29327Cu;
    // 0x29327c: 0xc6800030  lwc1        $f0, 0x30($s4)
    ctx->pc = 0x29327cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x293280: 0xe6800040  swc1        $f0, 0x40($s4)
    ctx->pc = 0x293280u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 20), 64), bits); }
label_293284:
    // 0x293284: 0xc6610054  lwc1        $f1, 0x54($s3)
    ctx->pc = 0x293284u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 84)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_293288:
    // 0x293288: 0x3c024270  lui         $v0, 0x4270
    ctx->pc = 0x293288u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17008 << 16));
    // 0x29328c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x29328cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x293290: 0x0  nop
    ctx->pc = 0x293290u;
    // NOP
    // 0x293294: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x293294u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x293298: 0x4501000d  bc1t        . + 4 + (0xD << 2)
    ctx->pc = 0x293298u;
    {
        const bool branch_taken_0x293298 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x293298) {
            ctx->pc = 0x2932D0u;
            goto label_2932d0;
        }
    }
    ctx->pc = 0x2932A0u;
    // 0x2932a0: 0xc6020000  lwc1        $f2, 0x0($s0)
    ctx->pc = 0x2932a0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x2932a4: 0x46000841  sub.s       $f1, $f1, $f0
    ctx->pc = 0x2932a4u;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x2932a8: 0x46020836  c.le.s      $f1, $f2
    ctx->pc = 0x2932a8u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2932ac: 0x4501005b  bc1t        . + 4 + (0x5B << 2)
    ctx->pc = 0x2932ACu;
    {
        const bool branch_taken_0x2932ac = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x2932ac) {
            ctx->pc = 0x29341Cu;
            goto label_29341c;
        }
    }
    ctx->pc = 0x2932B4u;
    // 0x2932b4: 0xc6800034  lwc1        $f0, 0x34($s4)
    ctx->pc = 0x2932b4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 52)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2932b8: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->pc = 0x2932b8u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
    // 0x2932bc: 0x46010003  div.s       $f0, $f0, $f1
    ctx->pc = 0x2932bcu;
    { if (ctx->f[1] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[0], ctx->f[1]); }
    // 0x2932c0: 0x0  nop
    ctx->pc = 0x2932c0u;
    // NOP
    // 0x2932c4: 0xe6800034  swc1        $f0, 0x34($s4)
    ctx->pc = 0x2932c4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 20), 52), bits); }
    // 0x2932c8: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x2932C8u;
    {
        const bool branch_taken_0x2932c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2932CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2932C8u;
        // 0x2932cc: 0xe6800044  swc1        $f0, 0x44($s4) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 20), 68), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x2932c8) {
            ctx->pc = 0x2932ECu;
            goto label_2932ec;
        }
    }
    ctx->pc = 0x2932D0u;
label_2932d0:
    // 0x2932d0: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x2932d0u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2932d4: 0x0  nop
    ctx->pc = 0x2932d4u;
    // NOP
    // 0x2932d8: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x2932d8u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2932dc: 0x45000053  bc1f        . + 4 + (0x53 << 2)
    ctx->pc = 0x2932DCu;
    {
        const bool branch_taken_0x2932dc = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x2932dc) {
            ctx->pc = 0x29342Cu;
            goto label_29342c;
        }
    }
    ctx->pc = 0x2932E4u;
    // 0x2932e4: 0xc6800034  lwc1        $f0, 0x34($s4)
    ctx->pc = 0x2932e4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 52)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2932e8: 0xe6800044  swc1        $f0, 0x44($s4)
    ctx->pc = 0x2932e8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 20), 68), bits); }
label_2932ec:
    // 0x2932ec: 0xc6630058  lwc1        $f3, 0x58($s3)
    ctx->pc = 0x2932ecu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 88)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
label_2932f0:
    // 0x2932f0: 0x3c024270  lui         $v0, 0x4270
    ctx->pc = 0x2932f0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17008 << 16));
    // 0x2932f4: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x2932f4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2932f8: 0x0  nop
    ctx->pc = 0x2932f8u;
    // NOP
    // 0x2932fc: 0x46001834  c.lt.s      $f3, $f0
    ctx->pc = 0x2932fcu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[3], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x293300: 0x4501000d  bc1t        . + 4 + (0xD << 2)
    ctx->pc = 0x293300u;
    {
        const bool branch_taken_0x293300 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x293300) {
            ctx->pc = 0x293338u;
            goto label_293338;
        }
    }
    ctx->pc = 0x293308u;
    // 0x293308: 0xc6020000  lwc1        $f2, 0x0($s0)
    ctx->pc = 0x293308u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x29330c: 0x46001841  sub.s       $f1, $f3, $f0
    ctx->pc = 0x29330cu;
    ctx->f[1] = FPU_SUB_S(ctx->f[3], ctx->f[0]);
    // 0x293310: 0x46020836  c.le.s      $f1, $f2
    ctx->pc = 0x293310u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x293314: 0x45010050  bc1t        . + 4 + (0x50 << 2)
    ctx->pc = 0x293314u;
    {
        const bool branch_taken_0x293314 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x293314) {
            ctx->pc = 0x293458u;
            goto label_293458;
        }
    }
    ctx->pc = 0x29331Cu;
    // 0x29331c: 0xc6800038  lwc1        $f0, 0x38($s4)
    ctx->pc = 0x29331cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 56)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x293320: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->pc = 0x293320u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
    // 0x293324: 0x46010003  div.s       $f0, $f0, $f1
    ctx->pc = 0x293324u;
    { if (ctx->f[1] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[0], ctx->f[1]); }
    // 0x293328: 0x0  nop
    ctx->pc = 0x293328u;
    // NOP
    // 0x29332c: 0xe6800038  swc1        $f0, 0x38($s4)
    ctx->pc = 0x29332cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 20), 56), bits); }
    // 0x293330: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x293330u;
    {
        const bool branch_taken_0x293330 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x293334u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x293330u;
        // 0x293334: 0xe6800048  swc1        $f0, 0x48($s4) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 20), 72), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x293330) {
            ctx->pc = 0x29337Cu;
            goto label_29337c;
        }
    }
    ctx->pc = 0x293338u;
label_293338:
    // 0x293338: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x293338u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x29333c: 0x0  nop
    ctx->pc = 0x29333cu;
    // NOP
    // 0x293340: 0x46001836  c.le.s      $f3, $f0
    ctx->pc = 0x293340u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[3], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x293344: 0x4501004d  bc1t        . + 4 + (0x4D << 2)
    ctx->pc = 0x293344u;
    {
        const bool branch_taken_0x293344 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x293344) {
            ctx->pc = 0x29347Cu;
            goto label_29347c;
        }
    }
    ctx->pc = 0x29334Cu;
    // 0x29334c: 0xc6020000  lwc1        $f2, 0x0($s0)
    ctx->pc = 0x29334cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x293350: 0x46021836  c.le.s      $f3, $f2
    ctx->pc = 0x293350u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[3], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x293354: 0x45010044  bc1t        . + 4 + (0x44 << 2)
    ctx->pc = 0x293354u;
    {
        const bool branch_taken_0x293354 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x293354) {
            ctx->pc = 0x293468u;
            goto label_293468;
        }
    }
    ctx->pc = 0x29335Cu;
    // 0x29335c: 0xc7a100c8  lwc1        $f1, 0xC8($sp)
    ctx->pc = 0x29335cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 200)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x293360: 0xc6600058  lwc1        $f0, 0x58($s3)
    ctx->pc = 0x293360u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 88)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x293364: 0x46020842  mul.s       $f1, $f1, $f2
    ctx->pc = 0x293364u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[2]);
    // 0x293368: 0x46030843  div.s       $f1, $f1, $f3
    ctx->pc = 0x293368u;
    { if (ctx->f[3] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = FPU_DIV_S(ctx->f[1], ctx->f[3]); }
    // 0x29336c: 0x46020001  sub.s       $f0, $f0, $f2
    ctx->pc = 0x29336cu;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[2]);
    // 0x293370: 0xe6600058  swc1        $f0, 0x58($s3)
    ctx->pc = 0x293370u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 88), bits); }
    // 0x293374: 0xe6810038  swc1        $f1, 0x38($s4)
    ctx->pc = 0x293374u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 20), 56), bits); }
    // 0x293378: 0xe6810048  swc1        $f1, 0x48($s4)
    ctx->pc = 0x293378u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 20), 72), bits); }
label_29337c:
    // 0x29337c: 0x27a400d0  addiu       $a0, $sp, 0xD0
    ctx->pc = 0x29337cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
    // 0x293380: 0xc0a4f14  jal         func_293C50
    ctx->pc = 0x293380u;
    SET_GPR_U32(ctx, 31, 0x293388u);
    ctx->pc = 0x293384u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x293380u;
    // 0x293384: 0x27a50090  addiu       $a1, $sp, 0x90 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    ctx->in_delay_slot = false;
    ctx->pc = 0x293C50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x293C50u, 0x293380u, 0x293388u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x293388u;
label_293388:
    // 0x293388: 0x92630002  lbu         $v1, 0x2($s3)
    ctx->pc = 0x293388u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 2)));
    // 0x29338c: 0x306300fa  andi        $v1, $v1, 0xFA
    ctx->pc = 0x29338cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)250);
    // 0x293390: 0x1000fdf4  b           . + 4 + (-0x20C << 2)
    ctx->pc = 0x293390u;
    {
        const bool branch_taken_0x293390 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x293394u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x293390u;
        // 0x293394: 0xa2630002  sb          $v1, 0x2($s3) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 19), 2), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x293390) {
            ctx->pc = 0x292B64u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_292b64;
        }
    }
    ctx->pc = 0x293398u;
label_293398:
    // 0x293398: 0xc6620010  lwc1        $f2, 0x10($s3)
    ctx->pc = 0x293398u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x29339c: 0x3c024270  lui         $v0, 0x4270
    ctx->pc = 0x29339cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17008 << 16));
    // 0x2933a0: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x2933a0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2933a4: 0x0  nop
    ctx->pc = 0x2933a4u;
    // NOP
    // 0x2933a8: 0x46001034  c.lt.s      $f2, $f0
    ctx->pc = 0x2933a8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2933ac: 0x4501ff06  bc1t        . + 4 + (-0xFA << 2)
    ctx->pc = 0x2933ACu;
    {
        const bool branch_taken_0x2933ac = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x2933ac) {
            ctx->pc = 0x292FC8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_292fc8;
        }
    }
    ctx->pc = 0x2933B4u;
    // 0x2933b4: 0x1000feff  b           . + 4 + (-0x101 << 2)
    ctx->pc = 0x2933B4u;
    {
        const bool branch_taken_0x2933b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2933B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2933B4u;
        // 0x2933b8: 0xc6610050  lwc1        $f1, 0x50($s3) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 80)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x2933b4) {
            ctx->pc = 0x292FB4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_292fb4;
        }
    }
    ctx->pc = 0x2933BCu;
label_2933bc:
    // 0x2933bc: 0xc6620018  lwc1        $f2, 0x18($s3)
    ctx->pc = 0x2933bcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x2933c0: 0x3c024270  lui         $v0, 0x4270
    ctx->pc = 0x2933c0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17008 << 16));
    // 0x2933c4: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x2933c4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2933c8: 0x0  nop
    ctx->pc = 0x2933c8u;
    // NOP
    // 0x2933cc: 0x46001034  c.lt.s      $f2, $f0
    ctx->pc = 0x2933ccu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2933d0: 0x4501ff8e  bc1t        . + 4 + (-0x72 << 2)
    ctx->pc = 0x2933D0u;
    {
        const bool branch_taken_0x2933d0 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x2933d0) {
            ctx->pc = 0x29320Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_29320c;
        }
    }
    ctx->pc = 0x2933D8u;
    // 0x2933d8: 0x1000ff87  b           . + 4 + (-0x79 << 2)
    ctx->pc = 0x2933D8u;
    {
        const bool branch_taken_0x2933d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2933DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2933D8u;
        // 0x2933dc: 0xc6610058  lwc1        $f1, 0x58($s3) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 88)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x2933d8) {
            ctx->pc = 0x2931F8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2931f8;
        }
    }
    ctx->pc = 0x2933E0u;
label_2933e0:
    // 0x2933e0: 0xe6600050  swc1        $f0, 0x50($s3)
    ctx->pc = 0x2933e0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 80), bits); }
    // 0x2933e4: 0xae800030  sw          $zero, 0x30($s4)
    ctx->pc = 0x2933e4u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 48), GPR_U32(ctx, 0));
    // 0x2933e8: 0x1000ffa6  b           . + 4 + (-0x5A << 2)
    ctx->pc = 0x2933E8u;
    {
        const bool branch_taken_0x2933e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2933ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2933E8u;
        // 0x2933ec: 0xae800040  sw          $zero, 0x40($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 64), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2933e8) {
            ctx->pc = 0x293284u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_293284;
        }
    }
    ctx->pc = 0x2933F0u;
label_2933f0:
    // 0x2933f0: 0xc68d0020  lwc1        $f13, 0x20($s4)
    ctx->pc = 0x2933f0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x2933f4: 0x26840040  addiu       $a0, $s4, 0x40
    ctx->pc = 0x2933f4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), 64));
    // 0x2933f8: 0xc7a000c0  lwc1        $f0, 0xC0($sp)
    ctx->pc = 0x2933f8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 192)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2933fc: 0x26850030  addiu       $a1, $s4, 0x30
    ctx->pc = 0x2933fcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 20), 48));
    // 0x293400: 0xc68c0030  lwc1        $f12, 0x30($s4)
    ctx->pc = 0x293400u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x293404: 0x26660050  addiu       $a2, $s3, 0x50
    ctx->pc = 0x293404u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 19), 80));
    // 0x293408: 0xc60f0000  lwc1        $f15, 0x0($s0)
    ctx->pc = 0x293408u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[15] = f; }
    // 0x29340c: 0xc0a4d9c  jal         func_293670
    ctx->pc = 0x29340Cu;
    SET_GPR_U32(ctx, 31, 0x293414u);
    ctx->pc = 0x293410u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29340Cu;
    // 0x293410: 0x460d0381  sub.s       $f14, $f0, $f13 (Delay Slot)
    ctx->f[14] = FPU_SUB_S(ctx->f[0], ctx->f[13]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x293670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x293670u, 0x29340Cu, 0x293414u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x293414u;
label_293414:
    // 0x293414: 0x1000ff9c  b           . + 4 + (-0x64 << 2)
    ctx->pc = 0x293414u;
    {
        const bool branch_taken_0x293414 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x293418u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x293414u;
        // 0x293418: 0xc6610054  lwc1        $f1, 0x54($s3) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 84)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x293414) {
            ctx->pc = 0x293288u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_293288;
        }
    }
    ctx->pc = 0x29341Cu;
label_29341c:
    // 0x29341c: 0xe6600054  swc1        $f0, 0x54($s3)
    ctx->pc = 0x29341cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 84), bits); }
    // 0x293420: 0xae800034  sw          $zero, 0x34($s4)
    ctx->pc = 0x293420u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 52), GPR_U32(ctx, 0));
    // 0x293424: 0x1000ffb1  b           . + 4 + (-0x4F << 2)
    ctx->pc = 0x293424u;
    {
        const bool branch_taken_0x293424 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x293428u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x293424u;
        // 0x293428: 0xae800044  sw          $zero, 0x44($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 68), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x293424) {
            ctx->pc = 0x2932ECu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2932ec;
        }
    }
    ctx->pc = 0x29342Cu;
label_29342c:
    // 0x29342c: 0xc6c00000  lwc1        $f0, 0x0($s6)
    ctx->pc = 0x29342cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 22), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x293430: 0x26840044  addiu       $a0, $s4, 0x44
    ctx->pc = 0x293430u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), 68));
    // 0x293434: 0xc68d0024  lwc1        $f13, 0x24($s4)
    ctx->pc = 0x293434u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x293438: 0x26850034  addiu       $a1, $s4, 0x34
    ctx->pc = 0x293438u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 20), 52));
    // 0x29343c: 0xc68c0034  lwc1        $f12, 0x34($s4)
    ctx->pc = 0x29343cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 52)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x293440: 0x26660054  addiu       $a2, $s3, 0x54
    ctx->pc = 0x293440u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 19), 84));
    // 0x293444: 0xc60f0000  lwc1        $f15, 0x0($s0)
    ctx->pc = 0x293444u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[15] = f; }
    // 0x293448: 0xc0a4d9c  jal         func_293670
    ctx->pc = 0x293448u;
    SET_GPR_U32(ctx, 31, 0x293450u);
    ctx->pc = 0x29344Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x293448u;
    // 0x29344c: 0x460d0381  sub.s       $f14, $f0, $f13 (Delay Slot)
    ctx->f[14] = FPU_SUB_S(ctx->f[0], ctx->f[13]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x293670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x293670u, 0x293448u, 0x293450u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x293450u;
label_293450:
    // 0x293450: 0x1000ffa7  b           . + 4 + (-0x59 << 2)
    ctx->pc = 0x293450u;
    {
        const bool branch_taken_0x293450 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x293454u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x293450u;
        // 0x293454: 0xc6630058  lwc1        $f3, 0x58($s3) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 88)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x293450) {
            ctx->pc = 0x2932F0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2932f0;
        }
    }
    ctx->pc = 0x293458u;
label_293458:
    // 0x293458: 0xe6600058  swc1        $f0, 0x58($s3)
    ctx->pc = 0x293458u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 88), bits); }
    // 0x29345c: 0xae800038  sw          $zero, 0x38($s4)
    ctx->pc = 0x29345cu;
    WRITE32(ADD32(GPR_U32(ctx, 20), 56), GPR_U32(ctx, 0));
    // 0x293460: 0x1000ffc6  b           . + 4 + (-0x3A << 2)
    ctx->pc = 0x293460u;
    {
        const bool branch_taken_0x293460 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x293464u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x293460u;
        // 0x293464: 0xae800048  sw          $zero, 0x48($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 72), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x293460) {
            ctx->pc = 0x29337Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_29337c;
        }
    }
    ctx->pc = 0x293468u;
label_293468:
    // 0x293468: 0xe6600058  swc1        $f0, 0x58($s3)
    ctx->pc = 0x293468u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 88), bits); }
    // 0x29346c: 0xc7a000c8  lwc1        $f0, 0xC8($sp)
    ctx->pc = 0x29346cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 200)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x293470: 0xe6800038  swc1        $f0, 0x38($s4)
    ctx->pc = 0x293470u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 20), 56), bits); }
    // 0x293474: 0x1000ffc1  b           . + 4 + (-0x3F << 2)
    ctx->pc = 0x293474u;
    {
        const bool branch_taken_0x293474 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x293478u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x293474u;
        // 0x293478: 0xe6800048  swc1        $f0, 0x48($s4) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 20), 72), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x293474) {
            ctx->pc = 0x29337Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_29337c;
        }
    }
    ctx->pc = 0x29347Cu;
label_29347c:
    // 0x29347c: 0xc6800038  lwc1        $f0, 0x38($s4)
    ctx->pc = 0x29347cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 56)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x293480: 0x1000ffbe  b           . + 4 + (-0x42 << 2)
    ctx->pc = 0x293480u;
    {
        const bool branch_taken_0x293480 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x293484u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x293480u;
        // 0x293484: 0xe6800048  swc1        $f0, 0x48($s4) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 20), 72), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x293480) {
            ctx->pc = 0x29337Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_29337c;
        }
    }
    ctx->pc = 0x293488u;
label_293488:
    // 0x293488: 0x1000fdc1  b           . + 4 + (-0x23F << 2)
    ctx->pc = 0x293488u;
    {
        const bool branch_taken_0x293488 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x29348Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x293488u;
        // 0x29348c: 0xa2600001  sb          $zero, 0x1($s3) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 19), 1), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x293488) {
            ctx->pc = 0x292B90u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_292b90;
        }
    }
    ctx->pc = 0x293490u;
label_293490:
    // 0x293490: 0x24640001  addiu       $a0, $v1, 0x1
    ctx->pc = 0x293490u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x293494: 0x3c05005c  lui         $a1, 0x5C
    ctx->pc = 0x293494u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)92 << 16));
    // 0x293498: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x293498u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x29349c: 0x24a51970  addiu       $a1, $a1, 0x1970
    ctx->pc = 0x29349cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 6512));
    // 0x2934a0: 0xc4601d24  lwc1        $f0, 0x1D24($v1)
    ctx->pc = 0x2934a0u;
    { uint32_t bits = FAST_READ32(0x5C1D24u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2934a4: 0xa2640001  sb          $a0, 0x1($s3)
    ctx->pc = 0x2934a4u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 1), (uint8_t)GPR_U32(ctx, 4));
    // 0x2934a8: 0x3c04005c  lui         $a0, 0x5C
    ctx->pc = 0x2934a8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)92 << 16));
    // 0x2934ac: 0xaca0000c  sw          $zero, 0xC($a1)
    ctx->pc = 0x2934acu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x5C197Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5C197Cu, _value); } while (0);
    // 0x2934b0: 0xaca0001c  sw          $zero, 0x1C($a1)
    ctx->pc = 0x2934b0u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x5C198Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5C198Cu, _value); } while (0);
    // 0x2934b4: 0xaca0003c  sw          $zero, 0x3C($a1)
    ctx->pc = 0x2934b4u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x5C19ACu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5C19ACu, _value); } while (0);
    // 0x2934b8: 0xaca0002c  sw          $zero, 0x2C($a1)
    ctx->pc = 0x2934b8u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x5C199Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5C199Cu, _value); } while (0);
    // 0x2934bc: 0xaca0004c  sw          $zero, 0x4C($a1)
    ctx->pc = 0x2934bcu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x5C19BCu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5C19BCu, _value); } while (0);
    // 0x2934c0: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x2934c0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x2934c4: 0xe4801cd0  swc1        $f0, 0x1CD0($a0)
    ctx->pc = 0x2934c4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x5C1CD0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5C1CD0u, _value); } while (0); }
    // 0x2934c8: 0x1000fe3d  b           . + 4 + (-0x1C3 << 2)
    ctx->pc = 0x2934C8u;
    {
        const bool branch_taken_0x2934c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2934CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2934C8u;
        // 0x2934cc: 0xe4601cb0  swc1        $f0, 0x1CB0($v1) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 7344), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x2934c8) {
            ctx->pc = 0x292DC0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_292dc0;
        }
    }
    ctx->pc = 0x2934D0u;
label_2934d0:
    // 0x2934d0: 0x1000fddf  b           . + 4 + (-0x221 << 2)
    ctx->pc = 0x2934D0u;
    {
        const bool branch_taken_0x2934d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2934D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2934D0u;
        // 0x2934d4: 0xacc0002c  sw          $zero, 0x2C($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 44), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2934d0) {
            ctx->pc = 0x292C50u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_292c50;
        }
    }
    ctx->pc = 0x2934D8u;
label_2934d8:
    // 0x2934d8: 0xc660004c  lwc1        $f0, 0x4C($s3)
    ctx->pc = 0x2934d8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 76)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2934dc: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x2934dcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2934e0: 0xa6630066  sh          $v1, 0x66($s3)
    ctx->pc = 0x2934e0u;
    WRITE16(ADD32(GPR_U32(ctx, 19), 102), (uint16_t)GPR_U32(ctx, 3));
    // 0x2934e4: 0x1000fdea  b           . + 4 + (-0x216 << 2)
    ctx->pc = 0x2934E4u;
    {
        const bool branch_taken_0x2934e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2934E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2934E4u;
        // 0x2934e8: 0xe660005c  swc1        $f0, 0x5C($s3) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 92), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x2934e4) {
            ctx->pc = 0x292C90u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_292c90;
        }
    }
    ctx->pc = 0x2934ECu;
label_2934ec:
    // 0x2934ec: 0xa6600066  sh          $zero, 0x66($s3)
    ctx->pc = 0x2934ecu;
    WRITE16(ADD32(GPR_U32(ctx, 19), 102), (uint16_t)GPR_U32(ctx, 0));
    // 0x2934f0: 0x1000fdfd  b           . + 4 + (-0x203 << 2)
    ctx->pc = 0x2934F0u;
    {
        const bool branch_taken_0x2934f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2934F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2934F0u;
        // 0x2934f4: 0xae60005c  sw          $zero, 0x5C($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 92), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2934f0) {
            ctx->pc = 0x292CE8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_292ce8;
        }
    }
    ctx->pc = 0x2934F8u;
label_2934f8:
    // 0x2934f8: 0xc4a20000  lwc1        $f2, 0x0($a1)
    ctx->pc = 0x2934f8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x2934fc: 0x92630003  lbu         $v1, 0x3($s3)
    ctx->pc = 0x2934fcu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 3)));
    // 0x293500: 0x44801800  mtc1        $zero, $f3
    ctx->pc = 0x293500u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x293504: 0xae60005c  sw          $zero, 0x5C($s3)
    ctx->pc = 0x293504u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 92), GPR_U32(ctx, 0));
    // 0x293508: 0x46031034  c.lt.s      $f2, $f3
    ctx->pc = 0x293508u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[3])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x29350c: 0x306300f7  andi        $v1, $v1, 0xF7
    ctx->pc = 0x29350cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)247);
    // 0x293510: 0x45010008  bc1t        . + 4 + (0x8 << 2)
    ctx->pc = 0x293510u;
    {
        const bool branch_taken_0x293510 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x293514u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x293510u;
        // 0x293514: 0xa2630003  sb          $v1, 0x3($s3) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 19), 3), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x293510) {
            ctx->pc = 0x293534u;
            goto label_293534;
        }
    }
    ctx->pc = 0x293518u;
    // 0x293518: 0xc660003c  lwc1        $f0, 0x3C($s3)
    ctx->pc = 0x293518u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 60)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x29351c: 0x46001036  c.le.s      $f2, $f0
    ctx->pc = 0x29351cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[2], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x293520: 0x4501000c  bc1t        . + 4 + (0xC << 2)
    ctx->pc = 0x293520u;
    {
        const bool branch_taken_0x293520 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x293520) {
            ctx->pc = 0x293554u;
            goto label_293554;
        }
    }
    ctx->pc = 0x293528u;
    // 0x293528: 0x46001001  sub.s       $f0, $f2, $f0
    ctx->pc = 0x293528u;
    ctx->f[0] = FPU_SUB_S(ctx->f[2], ctx->f[0]);
    // 0x29352c: 0x1000fdf1  b           . + 4 + (-0x20F << 2)
    ctx->pc = 0x29352Cu;
    {
        const bool branch_taken_0x29352c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x293530u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29352Cu;
        // 0x293530: 0xe680003c  swc1        $f0, 0x3C($s4) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 20), 60), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x29352c) {
            ctx->pc = 0x292CF4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_292cf4;
        }
    }
    ctx->pc = 0x293534u;
label_293534:
    // 0x293534: 0xc661003c  lwc1        $f1, 0x3C($s3)
    ctx->pc = 0x293534u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 60)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x293538: 0x46001007  neg.s       $f0, $f2
    ctx->pc = 0x293538u;
    ctx->f[0] = FPU_NEG_S(ctx->f[2]);
    // 0x29353c: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x29353cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x293540: 0x45010006  bc1t        . + 4 + (0x6 << 2)
    ctx->pc = 0x293540u;
    {
        const bool branch_taken_0x293540 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x293540) {
            ctx->pc = 0x29355Cu;
            goto label_29355c;
        }
    }
    ctx->pc = 0x293548u;
    // 0x293548: 0x46011000  add.s       $f0, $f2, $f1
    ctx->pc = 0x293548u;
    ctx->f[0] = FPU_ADD_S(ctx->f[2], ctx->f[1]);
    // 0x29354c: 0x1000fde9  b           . + 4 + (-0x217 << 2)
    ctx->pc = 0x29354Cu;
    {
        const bool branch_taken_0x29354c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x293550u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29354Cu;
        // 0x293550: 0xe680003c  swc1        $f0, 0x3C($s4) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 20), 60), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x29354c) {
            ctx->pc = 0x292CF4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_292cf4;
        }
    }
    ctx->pc = 0x293554u;
label_293554:
    // 0x293554: 0x1000fde7  b           . + 4 + (-0x219 << 2)
    ctx->pc = 0x293554u;
    {
        const bool branch_taken_0x293554 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x293558u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x293554u;
        // 0x293558: 0xe683003c  swc1        $f3, 0x3C($s4) (Delay Slot)
        { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 20), 60), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x293554) {
            ctx->pc = 0x292CF4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_292cf4;
        }
    }
    ctx->pc = 0x29355Cu;
label_29355c:
    // 0x29355c: 0x1000fde5  b           . + 4 + (-0x21B << 2)
    ctx->pc = 0x29355Cu;
    {
        const bool branch_taken_0x29355c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x293560u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29355Cu;
        // 0x293560: 0xe683003c  swc1        $f3, 0x3C($s4) (Delay Slot)
        { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 20), 60), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x29355c) {
            ctx->pc = 0x292CF4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_292cf4;
        }
    }
    ctx->pc = 0x293564u;
label_293564:
    // 0x293564: 0xc4a00000  lwc1        $f0, 0x0($a1)
    ctx->pc = 0x293564u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x293568: 0x2684004c  addiu       $a0, $s4, 0x4C
    ctx->pc = 0x293568u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), 76));
    // 0x29356c: 0xc68d002c  lwc1        $f13, 0x2C($s4)
    ctx->pc = 0x29356cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 44)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x293570: 0x2666005c  addiu       $a2, $s3, 0x5C
    ctx->pc = 0x293570u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 19), 92));
    // 0x293574: 0xc60f0000  lwc1        $f15, 0x0($s0)
    ctx->pc = 0x293574u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[15] = f; }
    // 0x293578: 0xc68c003c  lwc1        $f12, 0x3C($s4)
    ctx->pc = 0x293578u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 60)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x29357c: 0x2685003c  addiu       $a1, $s4, 0x3C
    ctx->pc = 0x29357cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 20), 60));
    // 0x293580: 0xc0a4d9c  jal         func_293670
    ctx->pc = 0x293580u;
    SET_GPR_U32(ctx, 31, 0x293588u);
    ctx->pc = 0x293584u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x293580u;
    // 0x293584: 0x460d0381  sub.s       $f14, $f0, $f13 (Delay Slot)
    ctx->f[14] = FPU_SUB_S(ctx->f[0], ctx->f[13]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x293670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x293670u, 0x293580u, 0x293588u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x293588u;
label_293588:
    // 0x293588: 0x1000fde2  b           . + 4 + (-0x21E << 2)
    ctx->pc = 0x293588u;
    {
        const bool branch_taken_0x293588 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x293588) {
            ctx->pc = 0x292D14u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_292d14;
        }
    }
    ctx->pc = 0x293590u;
label_293590:
    // 0x293590: 0xdfbf0080  ld          $ra, 0x80($sp)
    ctx->pc = 0x293590u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x293594: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x293594u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x293598: 0x7bb60070  lq          $s6, 0x70($sp)
    ctx->pc = 0x293598u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x29359c: 0x7bb50060  lq          $s5, 0x60($sp)
    ctx->pc = 0x29359cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x2935a0: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x2935a0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x2935a4: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x2935a4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2935a8: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x2935a8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2935ac: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x2935acu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2935b0: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x2935b0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2935b4: 0x3e00008  jr          $ra
    ctx->pc = 0x2935B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2935B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2935B4u;
        // 0x2935b8: 0x27bd00e0  addiu       $sp, $sp, 0xE0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2935B4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2935BCu;
    // 0x2935bc: 0x0  nop
    ctx->pc = 0x2935bcu;
    // NOP
    ctx->pc = 0x2935c0u;
}
