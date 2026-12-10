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

// Function: sub_0018AEC0
// Address: 0x18aec0 - 0x18b3c0
void sub_0018AEC0_0x18aec0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0018AEC0_0x18aec0");
#endif

    switch (ctx->pc) {
        case 0x18af04u: goto label_18af04;
        case 0x18af68u: goto label_18af68;
        case 0x18afccu: goto label_18afcc;
        case 0x18afecu: goto label_18afec;
        case 0x18b048u: goto label_18b048;
        case 0x18b068u: goto label_18b068;
        case 0x18b0b0u: goto label_18b0b0;
        case 0x18b178u: goto label_18b178;
        case 0x18b1d8u: goto label_18b1d8;
        case 0x18b1f8u: goto label_18b1f8;
        case 0x18b254u: goto label_18b254;
        case 0x18b274u: goto label_18b274;
        case 0x18b2b8u: goto label_18b2b8;
        case 0x18b33cu: goto label_18b33c;
        case 0x18b370u: goto label_18b370;
        case 0x18b39cu: goto label_18b39c;
        case 0x18b3a8u: goto label_18b3a8;
        case 0x18b3b0u: goto label_18b3b0;
        case 0x18b3b8u: goto label_18b3b8;
        default: break;
    }

    ctx->pc = 0x18aec0u;

    // 0x18aec0: 0xc4810008  lwc1        $f1, 0x8($a0)
    ctx->pc = 0x18aec0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x18aec4: 0xc4a00004  lwc1        $f0, 0x4($a1)
    ctx->pc = 0x18aec4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x18aec8: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x18aec8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x18aecc: 0x45030133  bc1tl       . + 4 + (0x133 << 2)
    ctx->pc = 0x18AECCu;
    {
        const bool branch_taken_0x18aecc = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x18aecc) {
            ctx->pc = 0x18AED0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x18AECCu;
            // 0x18aed0: 0x3c034000  lui         $v1, 0x4000 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16384 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x18B39Cu;
            goto label_18b39c;
        }
    }
    ctx->pc = 0x18AED4u;
    // 0x18aed4: 0x46010101  sub.s       $f4, $f0, $f1
    ctx->pc = 0x18aed4u;
    ctx->f[4] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x18aed8: 0x3c034120  lui         $v1, 0x4120
    ctx->pc = 0x18aed8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16672 << 16));
    // 0x18aedc: 0x3c064000  lui         $a2, 0x4000
    ctx->pc = 0x18aedcu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)16384 << 16));
    // 0x18aee0: 0xc481001c  lwc1        $f1, 0x1C($a0)
    ctx->pc = 0x18aee0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x18aee4: 0x44831000  mtc1        $v1, $f2
    ctx->pc = 0x18aee4u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x18aee8: 0x44801800  mtc1        $zero, $f3
    ctx->pc = 0x18aee8u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x18aeec: 0xc4a50018  lwc1        $f5, 0x18($a1)
    ctx->pc = 0x18aeecu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
    // 0x18aef0: 0x44860000  mtc1        $a2, $f0
    ctx->pc = 0x18aef0u;
    { uint32_t bits = GPR_U32(ctx, 6); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x18aef4: 0x46041818  adda.s      $f3, $f4
    ctx->pc = 0x18aef4u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[3], ctx->f[4]));
    // 0x18aef8: 0x46011042  mul.s       $f1, $f2, $f1
    ctx->pc = 0x18aef8u;
    ctx->f[1] = FPU_MUL_S(ctx->f[2], ctx->f[1]);
    // 0x18aefc: 0x460500dc  madd.s      $f3, $f0, $f5
    ctx->pc = 0x18aefcu;
    ctx->f[3] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[0], ctx->f[5]));
    // 0x18af00: 0x46011843  div.s       $f1, $f3, $f1
    ctx->pc = 0x18af00u;
    { if (ctx->f[1] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = FPU_DIV_S(ctx->f[3], ctx->f[1]); }
label_18af04:
    // 0x18af04: 0x3c033f19  lui         $v1, 0x3F19
    ctx->pc = 0x18af04u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16153 << 16));
    // 0x18af08: 0x3463999a  ori         $v1, $v1, 0x999A
    ctx->pc = 0x18af08u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)39322);
    // 0x18af0c: 0x44831800  mtc1        $v1, $f3
    ctx->pc = 0x18af0cu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x18af10: 0x0  nop
    ctx->pc = 0x18af10u;
    // NOP
    // 0x18af14: 0x46030834  c.lt.s      $f1, $f3
    ctx->pc = 0x18af14u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[3])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x18af18: 0x45020034  bc1fl       . + 4 + (0x34 << 2)
    ctx->pc = 0x18AF18u;
    {
        const bool branch_taken_0x18af18 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x18af18) {
            ctx->pc = 0x18AF1Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x18AF18u;
            // 0x18af1c: 0x3c033f80  lui         $v1, 0x3F80 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x18AFECu;
            goto label_18afec;
        }
    }
    ctx->pc = 0x18AF20u;
    // 0x18af20: 0x3c034344  lui         $v1, 0x4344
    ctx->pc = 0x18af20u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17220 << 16));
    // 0x18af24: 0x3c064378  lui         $a2, 0x4378
    ctx->pc = 0x18af24u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)17272 << 16));
    // 0x18af28: 0x3467ab85  ori         $a3, $v1, 0xAB85
    ctx->pc = 0x18af28u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)43909);
    // 0x18af2c: 0x3c034f00  lui         $v1, 0x4F00
    ctx->pc = 0x18af2cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)20224 << 16));
    // 0x18af30: 0x44862000  mtc1        $a2, $f4
    ctx->pc = 0x18af30u;
    { uint32_t bits = GPR_U32(ctx, 6); std::memcpy(&ctx->f[4], &bits, sizeof(bits)); }
    // 0x18af34: 0x44801800  mtc1        $zero, $f3
    ctx->pc = 0x18af34u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x18af38: 0x44872800  mtc1        $a3, $f5
    ctx->pc = 0x18af38u;
    { uint32_t bits = GPR_U32(ctx, 7); std::memcpy(&ctx->f[5], &bits, sizeof(bits)); }
    // 0x18af3c: 0x0  nop
    ctx->pc = 0x18af3cu;
    // NOP
    // 0x18af40: 0x46041818  adda.s      $f3, $f4
    ctx->pc = 0x18af40u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[3], ctx->f[4]));
    // 0x18af44: 0x44831000  mtc1        $v1, $f2
    ctx->pc = 0x18af44u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x18af48: 0x460128dd  msub.s      $f3, $f5, $f1
    ctx->pc = 0x18af48u;
    ctx->f[3] = FPU_SUB_S(ctx->f_acc, FPU_MUL_S(ctx->f[5], ctx->f[1]));
    // 0x18af4c: 0x46031036  c.le.s      $f2, $f3
    ctx->pc = 0x18af4cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[2], ctx->f[3])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x18af50: 0x45030005  bc1tl       . + 4 + (0x5 << 2)
    ctx->pc = 0x18AF50u;
    {
        const bool branch_taken_0x18af50 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x18af50) {
            ctx->pc = 0x18AF54u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x18AF50u;
            // 0x18af54: 0x46021881  sub.s       $f2, $f3, $f2 (Delay Slot)
            ctx->f[2] = FPU_SUB_S(ctx->f[3], ctx->f[2]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x18AF68u;
            goto label_18af68;
        }
    }
    ctx->pc = 0x18AF58u;
    // 0x18af58: 0x460018a4  .word       0x460018A4                   # cvt.w.s     $f2, $f3 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x18af58u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[3]); std::memcpy(&ctx->f[2], &tmp, sizeof(tmp)); }
    // 0x18af5c: 0x44061000  mfc1        $a2, $f2
    ctx->pc = 0x18af5cu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[2], sizeof(bits)); SET_GPR_U32(ctx, 6, bits); }
    // 0x18af60: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x18AF60u;
    {
        const bool branch_taken_0x18af60 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x18AF64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18AF60u;
        // 0x18af64: 0x30c600ff  andi        $a2, $a2, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x18af60) {
            ctx->pc = 0x18AF80u;
            goto label_18af80;
        }
    }
    ctx->pc = 0x18AF68u;
label_18af68:
    // 0x18af68: 0x3c038000  lui         $v1, 0x8000
    ctx->pc = 0x18af68u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)32768 << 16));
    // 0x18af6c: 0x460010a4  .word       0x460010A4                   # cvt.w.s     $f2, $f2 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x18af6cu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[2]); std::memcpy(&ctx->f[2], &tmp, sizeof(tmp)); }
    // 0x18af70: 0x44061000  mfc1        $a2, $f2
    ctx->pc = 0x18af70u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[2], sizeof(bits)); SET_GPR_U32(ctx, 6, bits); }
    // 0x18af74: 0x0  nop
    ctx->pc = 0x18af74u;
    // NOP
    // 0x18af78: 0xc33025  or          $a2, $a2, $v1
    ctx->pc = 0x18af78u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | GPR_U64(ctx, 3));
    // 0x18af7c: 0x30c600ff  andi        $a2, $a2, 0xFF
    ctx->pc = 0x18af7cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
label_18af80:
    // 0x18af80: 0x3c0342e9  lui         $v1, 0x42E9
    ctx->pc = 0x18af80u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17129 << 16));
    // 0x18af84: 0x30c700ff  andi        $a3, $a2, 0xFF
    ctx->pc = 0x18af84u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
    // 0x18af88: 0x3463570a  ori         $v1, $v1, 0x570A
    ctx->pc = 0x18af88u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)22282);
    // 0x18af8c: 0x3c064348  lui         $a2, 0x4348
    ctx->pc = 0x18af8cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)17224 << 16));
    // 0x18af90: 0x44832800  mtc1        $v1, $f5
    ctx->pc = 0x18af90u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[5], &bits, sizeof(bits)); }
    // 0x18af94: 0x44862000  mtc1        $a2, $f4
    ctx->pc = 0x18af94u;
    { uint32_t bits = GPR_U32(ctx, 6); std::memcpy(&ctx->f[4], &bits, sizeof(bits)); }
    // 0x18af98: 0x44801800  mtc1        $zero, $f3
    ctx->pc = 0x18af98u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x18af9c: 0x3c034f00  lui         $v1, 0x4F00
    ctx->pc = 0x18af9cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)20224 << 16));
    // 0x18afa0: 0x44831000  mtc1        $v1, $f2
    ctx->pc = 0x18afa0u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x18afa4: 0x0  nop
    ctx->pc = 0x18afa4u;
    // NOP
    // 0x18afa8: 0x46041818  adda.s      $f3, $f4
    ctx->pc = 0x18afa8u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[3], ctx->f[4]));
    // 0x18afac: 0x460128dd  msub.s      $f3, $f5, $f1
    ctx->pc = 0x18afacu;
    ctx->f[3] = FPU_SUB_S(ctx->f_acc, FPU_MUL_S(ctx->f[5], ctx->f[1]));
    // 0x18afb0: 0x46031036  c.le.s      $f2, $f3
    ctx->pc = 0x18afb0u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[2], ctx->f[3])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x18afb4: 0x45030005  bc1tl       . + 4 + (0x5 << 2)
    ctx->pc = 0x18AFB4u;
    {
        const bool branch_taken_0x18afb4 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x18afb4) {
            ctx->pc = 0x18AFB8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x18AFB4u;
            // 0x18afb8: 0x46021881  sub.s       $f2, $f3, $f2 (Delay Slot)
            ctx->f[2] = FPU_SUB_S(ctx->f[3], ctx->f[2]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x18AFCCu;
            goto label_18afcc;
        }
    }
    ctx->pc = 0x18AFBCu;
    // 0x18afbc: 0x460018a4  .word       0x460018A4                   # cvt.w.s     $f2, $f3 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x18afbcu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[3]); std::memcpy(&ctx->f[2], &tmp, sizeof(tmp)); }
    // 0x18afc0: 0x44061000  mfc1        $a2, $f2
    ctx->pc = 0x18afc0u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[2], sizeof(bits)); SET_GPR_U32(ctx, 6, bits); }
    // 0x18afc4: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x18AFC4u;
    {
        const bool branch_taken_0x18afc4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x18AFC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18AFC4u;
        // 0x18afc8: 0x30c600ff  andi        $a2, $a2, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x18afc4) {
            ctx->pc = 0x18AFE4u;
            goto label_18afe4;
        }
    }
    ctx->pc = 0x18AFCCu;
label_18afcc:
    // 0x18afcc: 0x3c038000  lui         $v1, 0x8000
    ctx->pc = 0x18afccu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)32768 << 16));
    // 0x18afd0: 0x460010a4  .word       0x460010A4                   # cvt.w.s     $f2, $f2 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x18afd0u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[2]); std::memcpy(&ctx->f[2], &tmp, sizeof(tmp)); }
    // 0x18afd4: 0x44061000  mfc1        $a2, $f2
    ctx->pc = 0x18afd4u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[2], sizeof(bits)); SET_GPR_U32(ctx, 6, bits); }
    // 0x18afd8: 0x0  nop
    ctx->pc = 0x18afd8u;
    // NOP
    // 0x18afdc: 0xc33025  or          $a2, $a2, $v1
    ctx->pc = 0x18afdcu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | GPR_U64(ctx, 3));
    // 0x18afe0: 0x30c600ff  andi        $a2, $a2, 0xFF
    ctx->pc = 0x18afe0u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
label_18afe4:
    // 0x18afe4: 0x10000020  b           . + 4 + (0x20 << 2)
    ctx->pc = 0x18AFE4u;
    {
        const bool branch_taken_0x18afe4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x18AFE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18AFE4u;
        // 0x18afe8: 0x30c300ff  andi        $v1, $a2, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x18afe4) {
            ctx->pc = 0x18B068u;
            goto label_18b068;
        }
    }
    ctx->pc = 0x18AFECu;
label_18afec:
    // 0x18afec: 0x44831000  mtc1        $v1, $f2
    ctx->pc = 0x18afecu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x18aff0: 0x0  nop
    ctx->pc = 0x18aff0u;
    // NOP
    // 0x18aff4: 0x46020834  c.lt.s      $f1, $f2
    ctx->pc = 0x18aff4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x18aff8: 0x450200eb  bc1fl       . + 4 + (0xEB << 2)
    ctx->pc = 0x18AFF8u;
    {
        const bool branch_taken_0x18aff8 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x18aff8) {
            ctx->pc = 0x18AFFCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x18AFF8u;
            // 0x18affc: 0x640300ff  daddiu      $v1, $zero, 0xFF (Delay Slot)
            SET_GPR_S64(ctx, 3, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)255);
            ctx->in_delay_slot = false;
            ctx->pc = 0x18B3A8u;
            goto label_18b3a8;
        }
    }
    ctx->pc = 0x18B000u;
    // 0x18b000: 0x46030941  sub.s       $f5, $f1, $f3
    ctx->pc = 0x18b000u;
    ctx->f[5] = FPU_SUB_S(ctx->f[1], ctx->f[3]);
    // 0x18b004: 0x3c03439c  lui         $v1, 0x439C
    ctx->pc = 0x18b004u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17308 << 16));
    // 0x18b008: 0x34674000  ori         $a3, $v1, 0x4000
    ctx->pc = 0x18b008u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)16384);
    // 0x18b00c: 0x3c064302  lui         $a2, 0x4302
    ctx->pc = 0x18b00cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)17154 << 16));
    // 0x18b010: 0x3c034f00  lui         $v1, 0x4F00
    ctx->pc = 0x18b010u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)20224 << 16));
    // 0x18b014: 0x44862000  mtc1        $a2, $f4
    ctx->pc = 0x18b014u;
    { uint32_t bits = GPR_U32(ctx, 6); std::memcpy(&ctx->f[4], &bits, sizeof(bits)); }
    // 0x18b018: 0x44801800  mtc1        $zero, $f3
    ctx->pc = 0x18b018u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x18b01c: 0x44873000  mtc1        $a3, $f6
    ctx->pc = 0x18b01cu;
    { uint32_t bits = GPR_U32(ctx, 7); std::memcpy(&ctx->f[6], &bits, sizeof(bits)); }
    // 0x18b020: 0x46041818  adda.s      $f3, $f4
    ctx->pc = 0x18b020u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[3], ctx->f[4]));
    // 0x18b024: 0x44831000  mtc1        $v1, $f2
    ctx->pc = 0x18b024u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x18b028: 0x460530dc  madd.s      $f3, $f6, $f5
    ctx->pc = 0x18b028u;
    ctx->f[3] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[6], ctx->f[5]));
    // 0x18b02c: 0x46031036  c.le.s      $f2, $f3
    ctx->pc = 0x18b02cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[2], ctx->f[3])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x18b030: 0x45030005  bc1tl       . + 4 + (0x5 << 2)
    ctx->pc = 0x18B030u;
    {
        const bool branch_taken_0x18b030 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x18b030) {
            ctx->pc = 0x18B034u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x18B030u;
            // 0x18b034: 0x46021881  sub.s       $f2, $f3, $f2 (Delay Slot)
            ctx->f[2] = FPU_SUB_S(ctx->f[3], ctx->f[2]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x18B048u;
            goto label_18b048;
        }
    }
    ctx->pc = 0x18B038u;
    // 0x18b038: 0x460018a4  .word       0x460018A4                   # cvt.w.s     $f2, $f3 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x18b038u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[3]); std::memcpy(&ctx->f[2], &tmp, sizeof(tmp)); }
    // 0x18b03c: 0x44061000  mfc1        $a2, $f2
    ctx->pc = 0x18b03cu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[2], sizeof(bits)); SET_GPR_U32(ctx, 6, bits); }
    // 0x18b040: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x18B040u;
    {
        const bool branch_taken_0x18b040 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x18B044u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18B040u;
        // 0x18b044: 0x30c600ff  andi        $a2, $a2, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x18b040) {
            ctx->pc = 0x18B060u;
            goto label_18b060;
        }
    }
    ctx->pc = 0x18B048u;
label_18b048:
    // 0x18b048: 0x3c038000  lui         $v1, 0x8000
    ctx->pc = 0x18b048u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)32768 << 16));
    // 0x18b04c: 0x460010a4  .word       0x460010A4                   # cvt.w.s     $f2, $f2 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x18b04cu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[2]); std::memcpy(&ctx->f[2], &tmp, sizeof(tmp)); }
    // 0x18b050: 0x44061000  mfc1        $a2, $f2
    ctx->pc = 0x18b050u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[2], sizeof(bits)); SET_GPR_U32(ctx, 6, bits); }
    // 0x18b054: 0x0  nop
    ctx->pc = 0x18b054u;
    // NOP
    // 0x18b058: 0xc33025  or          $a2, $a2, $v1
    ctx->pc = 0x18b058u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | GPR_U64(ctx, 3));
    // 0x18b05c: 0x30c600ff  andi        $a2, $a2, 0xFF
    ctx->pc = 0x18b05cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
label_18b060:
    // 0x18b060: 0x30c300ff  andi        $v1, $a2, 0xFF
    ctx->pc = 0x18b060u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
    // 0x18b064: 0x60382d  daddu       $a3, $v1, $zero
    ctx->pc = 0x18b064u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_18b068:
    // 0x18b068: 0x30e800ff  andi        $t0, $a3, 0xFF
    ctx->pc = 0x18b068u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)255);
    // 0x18b06c: 0x306600ff  andi        $a2, $v1, 0xFF
    ctx->pc = 0x18b06cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x18b070: 0x83900  sll         $a3, $t0, 4
    ctx->pc = 0x18b070u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 8), 4));
    // 0x18b074: 0x61900  sll         $v1, $a2, 4
    ctx->pc = 0x18b074u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 6), 4));
    // 0x18b078: 0x661823  subu        $v1, $v1, $a2
    ctx->pc = 0x18b078u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x18b07c: 0xe83823  subu        $a3, $a3, $t0
    ctx->pc = 0x18b07cu;
    SET_GPR_S32(ctx, 7, (int32_t)SUB32(GPR_U32(ctx, 7), GPR_U32(ctx, 8)));
    // 0x18b080: 0x73100  sll         $a2, $a3, 4
    ctx->pc = 0x18b080u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 7), 4));
    // 0x18b084: 0x31900  sll         $v1, $v1, 4
    ctx->pc = 0x18b084u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x18b088: 0x63203  sra         $a2, $a2, 8
    ctx->pc = 0x18b088u;
    SET_GPR_S32(ctx, 6, SRA32(GPR_S32(ctx, 6), 8));
    // 0x18b08c: 0x31a03  sra         $v1, $v1, 8
    ctx->pc = 0x18b08cu;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 8));
    // 0x18b090: 0x30c700ff  andi        $a3, $a2, 0xFF
    ctx->pc = 0x18b090u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
    // 0x18b094: 0x306600ff  andi        $a2, $v1, 0xFF
    ctx->pc = 0x18b094u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x18b098: 0x90830447  lbu         $v1, 0x447($a0)
    ctx->pc = 0x18b098u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 1095)));
    // 0x18b09c: 0x54600004  bnel        $v1, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x18B09Cu;
    {
        const bool branch_taken_0x18b09c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x18b09c) {
            ctx->pc = 0x18B0A0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x18B09Cu;
            // 0x18b0a0: 0x30e700ff  andi        $a3, $a3, 0xFF (Delay Slot)
            SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)255);
            ctx->in_delay_slot = false;
            ctx->pc = 0x18B0B0u;
            goto label_18b0b0;
        }
    }
    ctx->pc = 0x18B0A4u;
    // 0x18b0a4: 0x30e300ff  andi        $v1, $a3, 0xFF
    ctx->pc = 0x18b0a4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)255);
    // 0x18b0a8: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x18B0A8u;
    {
        const bool branch_taken_0x18b0a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x18B0ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18B0A8u;
        // 0x18b0ac: 0x640700ef  daddiu      $a3, $zero, 0xEF (Delay Slot)
        SET_GPR_S64(ctx, 7, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)239);
        ctx->in_delay_slot = false;
        if (branch_taken_0x18b0a8) {
            ctx->pc = 0x18B0B4u;
            goto label_18b0b4;
        }
    }
    ctx->pc = 0x18B0B0u;
label_18b0b0:
    // 0x18b0b0: 0x640300ef  daddiu      $v1, $zero, 0xEF
    ctx->pc = 0x18b0b0u;
    SET_GPR_S64(ctx, 3, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)239);
label_18b0b4:
    // 0x18b0b4: 0x30e800ff  andi        $t0, $a3, 0xFF
    ctx->pc = 0x18b0b4u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)255);
    // 0x18b0b8: 0x240a00d4  addiu       $t2, $zero, 0xD4
    ctx->pc = 0x18b0b8u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 212));
    // 0x18b0bc: 0xa0a70024  sb          $a3, 0x24($a1)
    ctx->pc = 0x18b0bcu;
    WRITE8(ADD32(GPR_U32(ctx, 5), 36), (uint8_t)GPR_U32(ctx, 7));
    // 0x18b0c0: 0x10a4818  mult        $t1, $t0, $t2
    ctx->pc = 0x18b0c0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 8) * (int64_t)GPR_S32(ctx, 10); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 9, (int32_t)result); }
    // 0x18b0c4: 0xa0a30025  sb          $v1, 0x25($a1)
    ctx->pc = 0x18b0c4u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 37), (uint8_t)GPR_U32(ctx, 3));
    // 0x18b0c8: 0x30c700ff  andi        $a3, $a2, 0xFF
    ctx->pc = 0x18b0c8u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
    // 0x18b0cc: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x18b0ccu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x18b0d0: 0xa0a60026  sb          $a2, 0x26($a1)
    ctx->pc = 0x18b0d0u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 38), (uint8_t)GPR_U32(ctx, 6));
    // 0x18b0d4: 0x706a1818  mult1       $v1, $v1, $t2
    ctx->pc = 0x18b0d4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 10); ctx->lo1 = (uint64_t)(int64_t)(int32_t)result; ctx->hi1 = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x18b0d8: 0x3c064120  lui         $a2, 0x4120
    ctx->pc = 0x18b0d8u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)16672 << 16));
    // 0x18b0dc: 0x34203  sra         $t0, $v1, 8
    ctx->pc = 0x18b0dcu;
    SET_GPR_S32(ctx, 8, SRA32(GPR_S32(ctx, 3), 8));
    // 0x18b0e0: 0x3c033f19  lui         $v1, 0x3F19
    ctx->pc = 0x18b0e0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16153 << 16));
    // 0x18b0e4: 0x3463999a  ori         $v1, $v1, 0x999A
    ctx->pc = 0x18b0e4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)39322);
    // 0x18b0e8: 0x44831000  mtc1        $v1, $f2
    ctx->pc = 0x18b0e8u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x18b0ec: 0x44862000  mtc1        $a2, $f4
    ctx->pc = 0x18b0ecu;
    { uint32_t bits = GPR_U32(ctx, 6); std::memcpy(&ctx->f[4], &bits, sizeof(bits)); }
    // 0x18b0f0: 0xea1818  mult        $v1, $a3, $t2
    ctx->pc = 0x18b0f0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 7) * (int64_t)GPR_S32(ctx, 10); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x18b0f4: 0x93203  sra         $a2, $t1, 8
    ctx->pc = 0x18b0f4u;
    SET_GPR_S32(ctx, 6, SRA32(GPR_S32(ctx, 9), 8));
    // 0x18b0f8: 0xa0a60028  sb          $a2, 0x28($a1)
    ctx->pc = 0x18b0f8u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 40), (uint8_t)GPR_U32(ctx, 6));
    // 0x18b0fc: 0xa0a80029  sb          $t0, 0x29($a1)
    ctx->pc = 0x18b0fcu;
    WRITE8(ADD32(GPR_U32(ctx, 5), 41), (uint8_t)GPR_U32(ctx, 8));
    // 0x18b100: 0x31a03  sra         $v1, $v1, 8
    ctx->pc = 0x18b100u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 8));
    // 0x18b104: 0xa0a3002a  sb          $v1, 0x2A($a1)
    ctx->pc = 0x18b104u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 42), (uint8_t)GPR_U32(ctx, 3));
    // 0x18b108: 0xc4a50018  lwc1        $f5, 0x18($a1)
    ctx->pc = 0x18b108u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
    // 0x18b10c: 0xc483001c  lwc1        $f3, 0x1C($a0)
    ctx->pc = 0x18b10cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x18b110: 0x46050142  mul.s       $f5, $f0, $f5
    ctx->pc = 0x18b110u;
    ctx->f[5] = FPU_MUL_S(ctx->f[0], ctx->f[5]);
    // 0x18b114: 0x46032002  mul.s       $f0, $f4, $f3
    ctx->pc = 0x18b114u;
    ctx->f[0] = FPU_MUL_S(ctx->f[4], ctx->f[3]);
    // 0x18b118: 0x46002803  div.s       $f0, $f5, $f0
    ctx->pc = 0x18b118u;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[5], ctx->f[0]); }
    // 0x18b11c: 0x0  nop
    ctx->pc = 0x18b11cu;
    // NOP
    // 0x18b120: 0x46000841  sub.s       $f1, $f1, $f0
    ctx->pc = 0x18b120u;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x18b124: 0x46020834  c.lt.s      $f1, $f2
    ctx->pc = 0x18b124u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x18b128: 0x45020033  bc1fl       . + 4 + (0x33 << 2)
    ctx->pc = 0x18B128u;
    {
        const bool branch_taken_0x18b128 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x18b128) {
            ctx->pc = 0x18B12Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x18B128u;
            // 0x18b12c: 0x3c033f80  lui         $v1, 0x3F80 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x18B1F8u;
            goto label_18b1f8;
        }
    }
    ctx->pc = 0x18B130u;
    // 0x18b130: 0x3c034344  lui         $v1, 0x4344
    ctx->pc = 0x18b130u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17220 << 16));
    // 0x18b134: 0x3c064378  lui         $a2, 0x4378
    ctx->pc = 0x18b134u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)17272 << 16));
    // 0x18b138: 0x3467ab85  ori         $a3, $v1, 0xAB85
    ctx->pc = 0x18b138u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)43909);
    // 0x18b13c: 0x3c034f00  lui         $v1, 0x4F00
    ctx->pc = 0x18b13cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)20224 << 16));
    // 0x18b140: 0x44861800  mtc1        $a2, $f3
    ctx->pc = 0x18b140u;
    { uint32_t bits = GPR_U32(ctx, 6); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x18b144: 0x44801000  mtc1        $zero, $f2
    ctx->pc = 0x18b144u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x18b148: 0x44872000  mtc1        $a3, $f4
    ctx->pc = 0x18b148u;
    { uint32_t bits = GPR_U32(ctx, 7); std::memcpy(&ctx->f[4], &bits, sizeof(bits)); }
    // 0x18b14c: 0x46031018  adda.s      $f2, $f3
    ctx->pc = 0x18b14cu;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[2], ctx->f[3]));
    // 0x18b150: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x18b150u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x18b154: 0x0  nop
    ctx->pc = 0x18b154u;
    // NOP
    // 0x18b158: 0x4601209d  msub.s      $f2, $f4, $f1
    ctx->pc = 0x18b158u;
    ctx->f[2] = FPU_SUB_S(ctx->f_acc, FPU_MUL_S(ctx->f[4], ctx->f[1]));
    // 0x18b15c: 0x46020036  c.le.s      $f0, $f2
    ctx->pc = 0x18b15cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x18b160: 0x45030005  bc1tl       . + 4 + (0x5 << 2)
    ctx->pc = 0x18B160u;
    {
        const bool branch_taken_0x18b160 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x18b160) {
            ctx->pc = 0x18B164u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x18B160u;
            // 0x18b164: 0x46001001  sub.s       $f0, $f2, $f0 (Delay Slot)
            ctx->f[0] = FPU_SUB_S(ctx->f[2], ctx->f[0]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x18B178u;
            goto label_18b178;
        }
    }
    ctx->pc = 0x18B168u;
    // 0x18b168: 0x46001024  .word       0x46001024                   # cvt.w.s     $f0, $f2 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x18b168u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[2]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x18b16c: 0x44060000  mfc1        $a2, $f0
    ctx->pc = 0x18b16cu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 6, bits); }
    // 0x18b170: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x18B170u;
    {
        const bool branch_taken_0x18b170 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x18B174u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18B170u;
        // 0x18b174: 0x30c600ff  andi        $a2, $a2, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x18b170) {
            ctx->pc = 0x18B190u;
            goto label_18b190;
        }
    }
    ctx->pc = 0x18B178u;
label_18b178:
    // 0x18b178: 0x3c038000  lui         $v1, 0x8000
    ctx->pc = 0x18b178u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)32768 << 16));
    // 0x18b17c: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x18b17cu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x18b180: 0x44060000  mfc1        $a2, $f0
    ctx->pc = 0x18b180u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 6, bits); }
    // 0x18b184: 0x0  nop
    ctx->pc = 0x18b184u;
    // NOP
    // 0x18b188: 0xc33025  or          $a2, $a2, $v1
    ctx->pc = 0x18b188u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | GPR_U64(ctx, 3));
    // 0x18b18c: 0x30c600ff  andi        $a2, $a2, 0xFF
    ctx->pc = 0x18b18cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
label_18b190:
    // 0x18b190: 0x3c0342e9  lui         $v1, 0x42E9
    ctx->pc = 0x18b190u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17129 << 16));
    // 0x18b194: 0x30c700ff  andi        $a3, $a2, 0xFF
    ctx->pc = 0x18b194u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
    // 0x18b198: 0x3463570a  ori         $v1, $v1, 0x570A
    ctx->pc = 0x18b198u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)22282);
    // 0x18b19c: 0x3c064348  lui         $a2, 0x4348
    ctx->pc = 0x18b19cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)17224 << 16));
    // 0x18b1a0: 0x44832000  mtc1        $v1, $f4
    ctx->pc = 0x18b1a0u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[4], &bits, sizeof(bits)); }
    // 0x18b1a4: 0x44861800  mtc1        $a2, $f3
    ctx->pc = 0x18b1a4u;
    { uint32_t bits = GPR_U32(ctx, 6); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x18b1a8: 0x44801000  mtc1        $zero, $f2
    ctx->pc = 0x18b1a8u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x18b1ac: 0x3c034f00  lui         $v1, 0x4F00
    ctx->pc = 0x18b1acu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)20224 << 16));
    // 0x18b1b0: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x18b1b0u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x18b1b4: 0x46031018  adda.s      $f2, $f3
    ctx->pc = 0x18b1b4u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[2], ctx->f[3]));
    // 0x18b1b8: 0x4601205d  msub.s      $f1, $f4, $f1
    ctx->pc = 0x18b1b8u;
    ctx->f[1] = FPU_SUB_S(ctx->f_acc, FPU_MUL_S(ctx->f[4], ctx->f[1]));
    // 0x18b1bc: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x18b1bcu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x18b1c0: 0x45030005  bc1tl       . + 4 + (0x5 << 2)
    ctx->pc = 0x18B1C0u;
    {
        const bool branch_taken_0x18b1c0 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x18b1c0) {
            ctx->pc = 0x18B1C4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x18B1C0u;
            // 0x18b1c4: 0x46000801  sub.s       $f0, $f1, $f0 (Delay Slot)
            ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x18B1D8u;
            goto label_18b1d8;
        }
    }
    ctx->pc = 0x18B1C8u;
    // 0x18b1c8: 0x46000824  .word       0x46000824                   # cvt.w.s     $f0, $f1 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x18b1c8u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[1]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x18b1cc: 0x44060000  mfc1        $a2, $f0
    ctx->pc = 0x18b1ccu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 6, bits); }
    // 0x18b1d0: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x18B1D0u;
    {
        const bool branch_taken_0x18b1d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x18B1D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18B1D0u;
        // 0x18b1d4: 0x30c600ff  andi        $a2, $a2, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x18b1d0) {
            ctx->pc = 0x18B1F0u;
            goto label_18b1f0;
        }
    }
    ctx->pc = 0x18B1D8u;
label_18b1d8:
    // 0x18b1d8: 0x3c038000  lui         $v1, 0x8000
    ctx->pc = 0x18b1d8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)32768 << 16));
    // 0x18b1dc: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x18b1dcu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x18b1e0: 0x44060000  mfc1        $a2, $f0
    ctx->pc = 0x18b1e0u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 6, bits); }
    // 0x18b1e4: 0x0  nop
    ctx->pc = 0x18b1e4u;
    // NOP
    // 0x18b1e8: 0xc33025  or          $a2, $a2, $v1
    ctx->pc = 0x18b1e8u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | GPR_U64(ctx, 3));
    // 0x18b1ec: 0x30c600ff  andi        $a2, $a2, 0xFF
    ctx->pc = 0x18b1ecu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
label_18b1f0:
    // 0x18b1f0: 0x10000020  b           . + 4 + (0x20 << 2)
    ctx->pc = 0x18B1F0u;
    {
        const bool branch_taken_0x18b1f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x18B1F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18B1F0u;
        // 0x18b1f4: 0x30c300ff  andi        $v1, $a2, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x18b1f0) {
            ctx->pc = 0x18B274u;
            goto label_18b274;
        }
    }
    ctx->pc = 0x18B1F8u;
label_18b1f8:
    // 0x18b1f8: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x18b1f8u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x18b1fc: 0x0  nop
    ctx->pc = 0x18b1fcu;
    // NOP
    // 0x18b200: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x18b200u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x18b204: 0x4502006a  bc1fl       . + 4 + (0x6A << 2)
    ctx->pc = 0x18B204u;
    {
        const bool branch_taken_0x18b204 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x18b204) {
            ctx->pc = 0x18B208u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x18B204u;
            // 0x18b208: 0x640300ff  daddiu      $v1, $zero, 0xFF (Delay Slot)
            SET_GPR_S64(ctx, 3, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)255);
            ctx->in_delay_slot = false;
            ctx->pc = 0x18B3B0u;
            goto label_18b3b0;
        }
    }
    ctx->pc = 0x18B20Cu;
    // 0x18b20c: 0x460208c1  sub.s       $f3, $f1, $f2
    ctx->pc = 0x18b20cu;
    ctx->f[3] = FPU_SUB_S(ctx->f[1], ctx->f[2]);
    // 0x18b210: 0x3c03439c  lui         $v1, 0x439C
    ctx->pc = 0x18b210u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17308 << 16));
    // 0x18b214: 0x34674000  ori         $a3, $v1, 0x4000
    ctx->pc = 0x18b214u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)16384);
    // 0x18b218: 0x3c064302  lui         $a2, 0x4302
    ctx->pc = 0x18b218u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)17154 << 16));
    // 0x18b21c: 0x3c034f00  lui         $v1, 0x4F00
    ctx->pc = 0x18b21cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)20224 << 16));
    // 0x18b220: 0x44861000  mtc1        $a2, $f2
    ctx->pc = 0x18b220u;
    { uint32_t bits = GPR_U32(ctx, 6); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x18b224: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x18b224u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x18b228: 0x44872000  mtc1        $a3, $f4
    ctx->pc = 0x18b228u;
    { uint32_t bits = GPR_U32(ctx, 7); std::memcpy(&ctx->f[4], &bits, sizeof(bits)); }
    // 0x18b22c: 0x46020818  adda.s      $f1, $f2
    ctx->pc = 0x18b22cu;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[1], ctx->f[2]));
    // 0x18b230: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x18b230u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x18b234: 0x4603205c  madd.s      $f1, $f4, $f3
    ctx->pc = 0x18b234u;
    ctx->f[1] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[4], ctx->f[3]));
    // 0x18b238: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x18b238u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x18b23c: 0x45030005  bc1tl       . + 4 + (0x5 << 2)
    ctx->pc = 0x18B23Cu;
    {
        const bool branch_taken_0x18b23c = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x18b23c) {
            ctx->pc = 0x18B240u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x18B23Cu;
            // 0x18b240: 0x46000801  sub.s       $f0, $f1, $f0 (Delay Slot)
            ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x18B254u;
            goto label_18b254;
        }
    }
    ctx->pc = 0x18B244u;
    // 0x18b244: 0x46000824  .word       0x46000824                   # cvt.w.s     $f0, $f1 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x18b244u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[1]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x18b248: 0x44060000  mfc1        $a2, $f0
    ctx->pc = 0x18b248u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 6, bits); }
    // 0x18b24c: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x18B24Cu;
    {
        const bool branch_taken_0x18b24c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x18B250u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18B24Cu;
        // 0x18b250: 0x30c600ff  andi        $a2, $a2, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x18b24c) {
            ctx->pc = 0x18B26Cu;
            goto label_18b26c;
        }
    }
    ctx->pc = 0x18B254u;
label_18b254:
    // 0x18b254: 0x3c038000  lui         $v1, 0x8000
    ctx->pc = 0x18b254u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)32768 << 16));
    // 0x18b258: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x18b258u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x18b25c: 0x44060000  mfc1        $a2, $f0
    ctx->pc = 0x18b25cu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 6, bits); }
    // 0x18b260: 0x0  nop
    ctx->pc = 0x18b260u;
    // NOP
    // 0x18b264: 0xc33025  or          $a2, $a2, $v1
    ctx->pc = 0x18b264u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | GPR_U64(ctx, 3));
    // 0x18b268: 0x30c600ff  andi        $a2, $a2, 0xFF
    ctx->pc = 0x18b268u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
label_18b26c:
    // 0x18b26c: 0x30c300ff  andi        $v1, $a2, 0xFF
    ctx->pc = 0x18b26cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
    // 0x18b270: 0x60382d  daddu       $a3, $v1, $zero
    ctx->pc = 0x18b270u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_18b274:
    // 0x18b274: 0x306600ff  andi        $a2, $v1, 0xFF
    ctx->pc = 0x18b274u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x18b278: 0x30e700ff  andi        $a3, $a3, 0xFF
    ctx->pc = 0x18b278u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)255);
    // 0x18b27c: 0x90830447  lbu         $v1, 0x447($a0)
    ctx->pc = 0x18b27cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 1095)));
    // 0x18b280: 0x72100  sll         $a0, $a3, 4
    ctx->pc = 0x18b280u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 7), 4));
    // 0x18b284: 0x873823  subu        $a3, $a0, $a3
    ctx->pc = 0x18b284u;
    SET_GPR_S32(ctx, 7, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 7)));
    // 0x18b288: 0x62100  sll         $a0, $a2, 4
    ctx->pc = 0x18b288u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 6), 4));
    // 0x18b28c: 0x862023  subu        $a0, $a0, $a2
    ctx->pc = 0x18b28cu;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 6)));
    // 0x18b290: 0x73100  sll         $a2, $a3, 4
    ctx->pc = 0x18b290u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 7), 4));
    // 0x18b294: 0x42100  sll         $a0, $a0, 4
    ctx->pc = 0x18b294u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 4));
    // 0x18b298: 0x63203  sra         $a2, $a2, 8
    ctx->pc = 0x18b298u;
    SET_GPR_S32(ctx, 6, SRA32(GPR_S32(ctx, 6), 8));
    // 0x18b29c: 0x42203  sra         $a0, $a0, 8
    ctx->pc = 0x18b29cu;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 4), 8));
    // 0x18b2a0: 0x30c600ff  andi        $a2, $a2, 0xFF
    ctx->pc = 0x18b2a0u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
    // 0x18b2a4: 0x14600004  bnez        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x18B2A4u;
    {
        const bool branch_taken_0x18b2a4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x18B2A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18B2A4u;
        // 0x18b2a8: 0x308400ff  andi        $a0, $a0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x18b2a4) {
            ctx->pc = 0x18B2B8u;
            goto label_18b2b8;
        }
    }
    ctx->pc = 0x18B2ACu;
    // 0x18b2ac: 0x30c300ff  andi        $v1, $a2, 0xFF
    ctx->pc = 0x18b2acu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
    // 0x18b2b0: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x18B2B0u;
    {
        const bool branch_taken_0x18b2b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x18B2B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18B2B0u;
        // 0x18b2b4: 0x640600ef  daddiu      $a2, $zero, 0xEF (Delay Slot)
        SET_GPR_S64(ctx, 6, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)239);
        ctx->in_delay_slot = false;
        if (branch_taken_0x18b2b0) {
            ctx->pc = 0x18B2C0u;
            goto label_18b2c0;
        }
    }
    ctx->pc = 0x18B2B8u;
label_18b2b8:
    // 0x18b2b8: 0x30c600ff  andi        $a2, $a2, 0xFF
    ctx->pc = 0x18b2b8u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
    // 0x18b2bc: 0x640300ef  daddiu      $v1, $zero, 0xEF
    ctx->pc = 0x18b2bcu;
    SET_GPR_S64(ctx, 3, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)239);
label_18b2c0:
    // 0x18b2c0: 0xa0a60030  sb          $a2, 0x30($a1)
    ctx->pc = 0x18b2c0u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 48), (uint8_t)GPR_U32(ctx, 6));
    // 0x18b2c4: 0x30c800ff  andi        $t0, $a2, 0xFF
    ctx->pc = 0x18b2c4u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
    // 0x18b2c8: 0xa0a30031  sb          $v1, 0x31($a1)
    ctx->pc = 0x18b2c8u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 49), (uint8_t)GPR_U32(ctx, 3));
    // 0x18b2cc: 0x306600ff  andi        $a2, $v1, 0xFF
    ctx->pc = 0x18b2ccu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x18b2d0: 0x83840  sll         $a3, $t0, 1
    ctx->pc = 0x18b2d0u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 8), 1));
    // 0x18b2d4: 0x61840  sll         $v1, $a2, 1
    ctx->pc = 0x18b2d4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 6), 1));
    // 0x18b2d8: 0x661821  addu        $v1, $v1, $a2
    ctx->pc = 0x18b2d8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x18b2dc: 0xe83821  addu        $a3, $a3, $t0
    ctx->pc = 0x18b2dcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 8)));
    // 0x18b2e0: 0x73180  sll         $a2, $a3, 6
    ctx->pc = 0x18b2e0u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 7), 6));
    // 0x18b2e4: 0xa0a40032  sb          $a0, 0x32($a1)
    ctx->pc = 0x18b2e4u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 50), (uint8_t)GPR_U32(ctx, 4));
    // 0x18b2e8: 0x63a03  sra         $a3, $a2, 8
    ctx->pc = 0x18b2e8u;
    SET_GPR_S32(ctx, 7, SRA32(GPR_S32(ctx, 6), 8));
    // 0x18b2ec: 0x31980  sll         $v1, $v1, 6
    ctx->pc = 0x18b2ecu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 6));
    // 0x18b2f0: 0x308400ff  andi        $a0, $a0, 0xFF
    ctx->pc = 0x18b2f0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x18b2f4: 0x33203  sra         $a2, $v1, 8
    ctx->pc = 0x18b2f4u;
    SET_GPR_S32(ctx, 6, SRA32(GPR_S32(ctx, 3), 8));
    // 0x18b2f8: 0x41840  sll         $v1, $a0, 1
    ctx->pc = 0x18b2f8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x18b2fc: 0xa0a7002c  sb          $a3, 0x2C($a1)
    ctx->pc = 0x18b2fcu;
    WRITE8(ADD32(GPR_U32(ctx, 5), 44), (uint8_t)GPR_U32(ctx, 7));
    // 0x18b300: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x18b300u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x18b304: 0xa0a6002d  sb          $a2, 0x2D($a1)
    ctx->pc = 0x18b304u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 45), (uint8_t)GPR_U32(ctx, 6));
    // 0x18b308: 0x32180  sll         $a0, $v1, 6
    ctx->pc = 0x18b308u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 6));
    // 0x18b30c: 0x42203  sra         $a0, $a0, 8
    ctx->pc = 0x18b30cu;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 4), 8));
    // 0x18b310: 0x3c033f19  lui         $v1, 0x3F19
    ctx->pc = 0x18b310u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16153 << 16));
    // 0x18b314: 0xa0a4002e  sb          $a0, 0x2E($a1)
    ctx->pc = 0x18b314u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 46), (uint8_t)GPR_U32(ctx, 4));
    // 0x18b318: 0x3463999a  ori         $v1, $v1, 0x999A
    ctx->pc = 0x18b318u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)39322);
    // 0x18b31c: 0xc4a2001c  lwc1        $f2, 0x1C($a1)
    ctx->pc = 0x18b31cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x18b320: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x18b320u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x18b324: 0x0  nop
    ctx->pc = 0x18b324u;
    // NOP
    // 0x18b328: 0x46001036  c.le.s      $f2, $f0
    ctx->pc = 0x18b328u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[2], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x18b32c: 0x45030003  bc1tl       . + 4 + (0x3 << 2)
    ctx->pc = 0x18B32Cu;
    {
        const bool branch_taken_0x18b32c = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x18b32c) {
            ctx->pc = 0x18B330u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x18B32Cu;
            // 0x18b330: 0x3c0443d4  lui         $a0, 0x43D4 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)17364 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x18B33Cu;
            goto label_18b33c;
        }
    }
    ctx->pc = 0x18B334u;
    // 0x18b334: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x18B334u;
    {
        const bool branch_taken_0x18b334 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x18B338u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18B334u;
        // 0x18b338: 0x240400ff  addiu       $a0, $zero, 0xFF (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18b334) {
            ctx->pc = 0x18B388u;
            goto label_18b388;
        }
    }
    ctx->pc = 0x18B33Cu;
label_18b33c:
    // 0x18b33c: 0x3c034f00  lui         $v1, 0x4F00
    ctx->pc = 0x18b33cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)20224 << 16));
    // 0x18b340: 0x34848000  ori         $a0, $a0, 0x8000
    ctx->pc = 0x18b340u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)32768);
    // 0x18b344: 0x44840800  mtc1        $a0, $f1
    ctx->pc = 0x18b344u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x18b348: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x18b348u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x18b34c: 0x0  nop
    ctx->pc = 0x18b34cu;
    // NOP
    // 0x18b350: 0x46020842  mul.s       $f1, $f1, $f2
    ctx->pc = 0x18b350u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[2]);
    // 0x18b354: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x18b354u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x18b358: 0x45030005  bc1tl       . + 4 + (0x5 << 2)
    ctx->pc = 0x18B358u;
    {
        const bool branch_taken_0x18b358 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x18b358) {
            ctx->pc = 0x18B35Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x18B358u;
            // 0x18b35c: 0x46000801  sub.s       $f0, $f1, $f0 (Delay Slot)
            ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x18B370u;
            goto label_18b370;
        }
    }
    ctx->pc = 0x18B360u;
    // 0x18b360: 0x46000824  .word       0x46000824                   # cvt.w.s     $f0, $f1 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x18b360u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[1]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x18b364: 0x44040000  mfc1        $a0, $f0
    ctx->pc = 0x18b364u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 4, bits); }
    // 0x18b368: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x18B368u;
    {
        const bool branch_taken_0x18b368 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x18B36Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18B368u;
        // 0x18b36c: 0x308400ff  andi        $a0, $a0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x18b368) {
            ctx->pc = 0x18B388u;
            goto label_18b388;
        }
    }
    ctx->pc = 0x18B370u;
label_18b370:
    // 0x18b370: 0x3c038000  lui         $v1, 0x8000
    ctx->pc = 0x18b370u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)32768 << 16));
    // 0x18b374: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x18b374u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x18b378: 0x44040000  mfc1        $a0, $f0
    ctx->pc = 0x18b378u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 4, bits); }
    // 0x18b37c: 0x0  nop
    ctx->pc = 0x18b37cu;
    // NOP
    // 0x18b380: 0x832025  or          $a0, $a0, $v1
    ctx->pc = 0x18b380u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
    // 0x18b384: 0x308400ff  andi        $a0, $a0, 0xFF
    ctx->pc = 0x18b384u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
label_18b388:
    // 0x18b388: 0xa0a40027  sb          $a0, 0x27($a1)
    ctx->pc = 0x18b388u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 39), (uint8_t)GPR_U32(ctx, 4));
    // 0x18b38c: 0xa0a4002b  sb          $a0, 0x2B($a1)
    ctx->pc = 0x18b38cu;
    WRITE8(ADD32(GPR_U32(ctx, 5), 43), (uint8_t)GPR_U32(ctx, 4));
    // 0x18b390: 0xa0a4002f  sb          $a0, 0x2F($a1)
    ctx->pc = 0x18b390u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 47), (uint8_t)GPR_U32(ctx, 4));
    // 0x18b394: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x18B394u;
    {
        const bool branch_taken_0x18b394 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x18B398u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18B394u;
        // 0x18b398: 0xa0a40033  sb          $a0, 0x33($a1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 5), 51), (uint8_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18b394) {
            ctx->pc = 0x18B3B8u;
            goto label_18b3b8;
        }
    }
    ctx->pc = 0x18B39Cu;
label_18b39c:
    // 0x18b39c: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x18b39cu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x18b3a0: 0x1000fed8  b           . + 4 + (-0x128 << 2)
    ctx->pc = 0x18B3A0u;
    {
        const bool branch_taken_0x18b3a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x18B3A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18B3A0u;
        // 0x18b3a4: 0x46000046  mov.s       $f1, $f0 (Delay Slot)
        ctx->f[1] = FPU_MOV_S(ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x18b3a0) {
            ctx->pc = 0x18AF04u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_18af04;
        }
    }
    ctx->pc = 0x18B3A8u;
label_18b3a8:
    // 0x18b3a8: 0x1000ff2f  b           . + 4 + (-0xD1 << 2)
    ctx->pc = 0x18B3A8u;
    {
        const bool branch_taken_0x18b3a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x18B3ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18B3A8u;
        // 0x18b3ac: 0x60382d  daddu       $a3, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18b3a8) {
            ctx->pc = 0x18B068u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_18b068;
        }
    }
    ctx->pc = 0x18B3B0u;
label_18b3b0:
    // 0x18b3b0: 0x1000ffb0  b           . + 4 + (-0x50 << 2)
    ctx->pc = 0x18B3B0u;
    {
        const bool branch_taken_0x18b3b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x18B3B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18B3B0u;
        // 0x18b3b4: 0x60382d  daddu       $a3, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18b3b0) {
            ctx->pc = 0x18B274u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_18b274;
        }
    }
    ctx->pc = 0x18B3B8u;
label_18b3b8:
    // 0x18b3b8: 0x3e00008  jr          $ra
    ctx->pc = 0x18B3B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x18B3B8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x18B3C0u;
}
