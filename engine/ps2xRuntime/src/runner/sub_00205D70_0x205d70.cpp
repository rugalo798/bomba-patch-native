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

// Function: sub_00205D70
// Address: 0x205d70 - 0x2060d0
void sub_00205D70_0x205d70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00205D70_0x205d70");
#endif

    switch (ctx->pc) {
        case 0x205e88u: goto label_205e88;
        case 0x205eacu: goto label_205eac;
        case 0x205ef0u: goto label_205ef0;
        case 0x205f18u: goto label_205f18;
        case 0x205f70u: goto label_205f70;
        case 0x205f90u: goto label_205f90;
        case 0x205fc8u: goto label_205fc8;
        case 0x205ff4u: goto label_205ff4;
        case 0x20602cu: goto label_20602c;
        case 0x206058u: goto label_206058;
        case 0x206098u: goto label_206098;
        case 0x2060bcu: goto label_2060bc;
        default: break;
    }

    ctx->pc = 0x205d70u;

    // 0x205d70: 0xc7809cfc  lwc1        $f0, -0x6304($gp)
    ctx->pc = 0x205d70u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294941948)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x205d74: 0x3c0342f0  lui         $v1, 0x42F0
    ctx->pc = 0x205d74u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17136 << 16));
    // 0x205d78: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x205d78u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x205d7c: 0x8f859d00  lw          $a1, -0x6300($gp)
    ctx->pc = 0x205d7cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941952)));
    // 0x205d80: 0x3c033f00  lui         $v1, 0x3F00
    ctx->pc = 0x205d80u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16128 << 16));
    // 0x205d84: 0x44831000  mtc1        $v1, $f2
    ctx->pc = 0x205d84u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x205d88: 0x460100c3  div.s       $f3, $f0, $f1
    ctx->pc = 0x205d88u;
    { if (ctx->f[1] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[3] = FPU_DIV_S(ctx->f[0], ctx->f[1]); }
    // 0x205d8c: 0x30a30001  andi        $v1, $a1, 0x1
    ctx->pc = 0x205d8cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)1);
    // 0x205d90: 0x0  nop
    ctx->pc = 0x205d90u;
    // NOP
    // 0x205d94: 0x0  nop
    ctx->pc = 0x205d94u;
    // NOP
    // 0x205d98: 0x4a10004  bgez        $a1, . + 4 + (0x4 << 2)
    ctx->pc = 0x205D98u;
    {
        const bool branch_taken_0x205d98 = (GPR_S64(ctx, 5) >= 0);
        if (branch_taken_0x205d98) {
            ctx->pc = 0x205DACu;
            goto label_205dac;
        }
    }
    ctx->pc = 0x205DA0u;
    // 0x205da0: 0x10600002  beqz        $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x205DA0u;
    {
        const bool branch_taken_0x205da0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x205da0) {
            ctx->pc = 0x205DACu;
            goto label_205dac;
        }
    }
    ctx->pc = 0x205DA8u;
    // 0x205da8: 0x2463fffe  addiu       $v1, $v1, -0x2
    ctx->pc = 0x205da8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967294));
label_205dac:
    // 0x205dac: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x205dacu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x205db0: 0x0  nop
    ctx->pc = 0x205db0u;
    // NOP
    // 0x205db4: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x205db4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x205db8: 0x3c033f00  lui         $v1, 0x3F00
    ctx->pc = 0x205db8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16128 << 16));
    // 0x205dbc: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x205dbcu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x205dc0: 0x3c033e2a  lui         $v1, 0x3E2A
    ctx->pc = 0x205dc0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)15914 << 16));
    // 0x205dc4: 0x4600081a  mula.s      $f1, $f0
    ctx->pc = 0x205dc4u;
    FPU_SET_ACC(ctx, FPU_MUL_S(ctx->f[1], ctx->f[0]));
    // 0x205dc8: 0x3463aaab  ori         $v1, $v1, 0xAAAB
    ctx->pc = 0x205dc8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)43691);
    // 0x205dcc: 0x460310dc  madd.s      $f3, $f2, $f3
    ctx->pc = 0x205dccu;
    ctx->f[3] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[2], ctx->f[3]));
    // 0x205dd0: 0x44831000  mtc1        $v1, $f2
    ctx->pc = 0x205dd0u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x205dd4: 0x0  nop
    ctx->pc = 0x205dd4u;
    // NOP
    // 0x205dd8: 0x46021834  c.lt.s      $f3, $f2
    ctx->pc = 0x205dd8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[3], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x205ddc: 0x45010051  bc1t        . + 4 + (0x51 << 2)
    ctx->pc = 0x205DDCu;
    {
        const bool branch_taken_0x205ddc = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x205ddc) {
            ctx->pc = 0x205F24u;
            goto label_205f24;
        }
    }
    ctx->pc = 0x205DE4u;
    // 0x205de4: 0x3c033eaa  lui         $v1, 0x3EAA
    ctx->pc = 0x205de4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16042 << 16));
    // 0x205de8: 0x3463aaab  ori         $v1, $v1, 0xAAAB
    ctx->pc = 0x205de8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)43691);
    // 0x205dec: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x205decu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x205df0: 0x0  nop
    ctx->pc = 0x205df0u;
    // NOP
    // 0x205df4: 0x46001834  c.lt.s      $f3, $f0
    ctx->pc = 0x205df4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[3], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x205df8: 0x45030065  bc1tl       . + 4 + (0x65 << 2)
    ctx->pc = 0x205DF8u;
    {
        const bool branch_taken_0x205df8 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x205df8) {
            ctx->pc = 0x205DFCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x205DF8u;
            // 0x205dfc: 0x46030001  sub.s       $f0, $f0, $f3 (Delay Slot)
            ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[3]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x205F90u;
            goto label_205f90;
        }
    }
    ctx->pc = 0x205E00u;
    // 0x205e00: 0x46011834  c.lt.s      $f3, $f1
    ctx->pc = 0x205e00u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[3], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x205e04: 0x4503007b  bc1tl       . + 4 + (0x7B << 2)
    ctx->pc = 0x205E04u;
    {
        const bool branch_taken_0x205e04 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x205e04) {
            ctx->pc = 0x205E08u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x205E04u;
            // 0x205e08: 0x46001801  sub.s       $f0, $f3, $f0 (Delay Slot)
            ctx->f[0] = FPU_SUB_S(ctx->f[3], ctx->f[0]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x205FF4u;
            goto label_205ff4;
        }
    }
    ctx->pc = 0x205E0Cu;
    // 0x205e0c: 0x3c033f2a  lui         $v1, 0x3F2A
    ctx->pc = 0x205e0cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16170 << 16));
    // 0x205e10: 0x3463aaab  ori         $v1, $v1, 0xAAAB
    ctx->pc = 0x205e10u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)43691);
    // 0x205e14: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x205e14u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x205e18: 0x0  nop
    ctx->pc = 0x205e18u;
    // NOP
    // 0x205e1c: 0x46011834  c.lt.s      $f3, $f1
    ctx->pc = 0x205e1cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[3], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x205e20: 0x4503008d  bc1tl       . + 4 + (0x8D << 2)
    ctx->pc = 0x205E20u;
    {
        const bool branch_taken_0x205e20 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x205e20) {
            ctx->pc = 0x205E24u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x205E20u;
            // 0x205e24: 0x46030801  sub.s       $f0, $f1, $f3 (Delay Slot)
            ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[3]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x206058u;
            goto label_206058;
        }
    }
    ctx->pc = 0x205E28u;
    // 0x205e28: 0x3c033f55  lui         $v1, 0x3F55
    ctx->pc = 0x205e28u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16213 << 16));
    // 0x205e2c: 0x34635556  ori         $v1, $v1, 0x5556
    ctx->pc = 0x205e2cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)21846);
    // 0x205e30: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x205e30u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x205e34: 0x0  nop
    ctx->pc = 0x205e34u;
    // NOP
    // 0x205e38: 0x46001834  c.lt.s      $f3, $f0
    ctx->pc = 0x205e38u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[3], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x205e3c: 0x4502001b  bc1fl       . + 4 + (0x1B << 2)
    ctx->pc = 0x205E3Cu;
    {
        const bool branch_taken_0x205e3c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x205e3c) {
            ctx->pc = 0x205E40u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x205E3Cu;
            // 0x205e40: 0x3c033f80  lui         $v1, 0x3F80 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x205EACu;
            goto label_205eac;
        }
    }
    ctx->pc = 0x205E44u;
    // 0x205e44: 0x46011801  sub.s       $f0, $f3, $f1
    ctx->pc = 0x205e44u;
    ctx->f[0] = FPU_SUB_S(ctx->f[3], ctx->f[1]);
    // 0x205e48: 0x3c054370  lui         $a1, 0x4370
    ctx->pc = 0x205e48u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17264 << 16));
    // 0x205e4c: 0x240300f0  addiu       $v1, $zero, 0xF0
    ctx->pc = 0x205e4cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 240));
    // 0x205e50: 0xa0830000  sb          $v1, 0x0($a0)
    ctx->pc = 0x205e50u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x205e54: 0x3c034f00  lui         $v1, 0x4F00
    ctx->pc = 0x205e54u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)20224 << 16));
    // 0x205e58: 0x46020083  div.s       $f2, $f0, $f2
    ctx->pc = 0x205e58u;
    { if (ctx->f[2] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[2] = FPU_DIV_S(ctx->f[0], ctx->f[2]); }
    // 0x205e5c: 0x44850800  mtc1        $a1, $f1
    ctx->pc = 0x205e5cu;
    { uint32_t bits = GPR_U32(ctx, 5); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x205e60: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x205e60u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x205e64: 0x0  nop
    ctx->pc = 0x205e64u;
    // NOP
    // 0x205e68: 0x46020842  mul.s       $f1, $f1, $f2
    ctx->pc = 0x205e68u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[2]);
    // 0x205e6c: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x205e6cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x205e70: 0x45030005  bc1tl       . + 4 + (0x5 << 2)
    ctx->pc = 0x205E70u;
    {
        const bool branch_taken_0x205e70 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x205e70) {
            ctx->pc = 0x205E74u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x205E70u;
            // 0x205e74: 0x46000801  sub.s       $f0, $f1, $f0 (Delay Slot)
            ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x205E88u;
            goto label_205e88;
        }
    }
    ctx->pc = 0x205E78u;
    // 0x205e78: 0x46000824  .word       0x46000824                   # cvt.w.s     $f0, $f1 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x205e78u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[1]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x205e7c: 0x44050000  mfc1        $a1, $f0
    ctx->pc = 0x205e7cu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 5, bits); }
    // 0x205e80: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x205E80u;
    {
        const bool branch_taken_0x205e80 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x205E84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x205E80u;
        // 0x205e84: 0x30a500ff  andi        $a1, $a1, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x205e80) {
            ctx->pc = 0x205EA0u;
            goto label_205ea0;
        }
    }
    ctx->pc = 0x205E88u;
label_205e88:
    // 0x205e88: 0x3c038000  lui         $v1, 0x8000
    ctx->pc = 0x205e88u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)32768 << 16));
    // 0x205e8c: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x205e8cu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x205e90: 0x44050000  mfc1        $a1, $f0
    ctx->pc = 0x205e90u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 5, bits); }
    // 0x205e94: 0x0  nop
    ctx->pc = 0x205e94u;
    // NOP
    // 0x205e98: 0xa32825  or          $a1, $a1, $v1
    ctx->pc = 0x205e98u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | GPR_U64(ctx, 3));
    // 0x205e9c: 0x30a500ff  andi        $a1, $a1, 0xFF
    ctx->pc = 0x205e9cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
label_205ea0:
    // 0x205ea0: 0xa0850001  sb          $a1, 0x1($a0)
    ctx->pc = 0x205ea0u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 1), (uint8_t)GPR_U32(ctx, 5));
    // 0x205ea4: 0x1000001c  b           . + 4 + (0x1C << 2)
    ctx->pc = 0x205EA4u;
    {
        const bool branch_taken_0x205ea4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x205EA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x205EA4u;
        // 0x205ea8: 0xa0800002  sb          $zero, 0x2($a0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 4), 2), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x205ea4) {
            ctx->pc = 0x205F18u;
            goto label_205f18;
        }
    }
    ctx->pc = 0x205EACu;
label_205eac:
    // 0x205eac: 0x3c054370  lui         $a1, 0x4370
    ctx->pc = 0x205eacu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17264 << 16));
    // 0x205eb0: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x205eb0u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x205eb4: 0x44850000  mtc1        $a1, $f0
    ctx->pc = 0x205eb4u;
    { uint32_t bits = GPR_U32(ctx, 5); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x205eb8: 0x0  nop
    ctx->pc = 0x205eb8u;
    // NOP
    // 0x205ebc: 0x46030841  sub.s       $f1, $f1, $f3
    ctx->pc = 0x205ebcu;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[3]);
    // 0x205ec0: 0x3c034f00  lui         $v1, 0x4F00
    ctx->pc = 0x205ec0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)20224 << 16));
    // 0x205ec4: 0x46020843  div.s       $f1, $f1, $f2
    ctx->pc = 0x205ec4u;
    { if (ctx->f[2] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = FPU_DIV_S(ctx->f[1], ctx->f[2]); }
    // 0x205ec8: 0x46010042  mul.s       $f1, $f0, $f1
    ctx->pc = 0x205ec8u;
    ctx->f[1] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x205ecc: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x205eccu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x205ed0: 0x0  nop
    ctx->pc = 0x205ed0u;
    // NOP
    // 0x205ed4: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x205ed4u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x205ed8: 0x45030005  bc1tl       . + 4 + (0x5 << 2)
    ctx->pc = 0x205ED8u;
    {
        const bool branch_taken_0x205ed8 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x205ed8) {
            ctx->pc = 0x205EDCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x205ED8u;
            // 0x205edc: 0x46000801  sub.s       $f0, $f1, $f0 (Delay Slot)
            ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x205EF0u;
            goto label_205ef0;
        }
    }
    ctx->pc = 0x205EE0u;
    // 0x205ee0: 0x46000824  .word       0x46000824                   # cvt.w.s     $f0, $f1 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x205ee0u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[1]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x205ee4: 0x44050000  mfc1        $a1, $f0
    ctx->pc = 0x205ee4u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 5, bits); }
    // 0x205ee8: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x205EE8u;
    {
        const bool branch_taken_0x205ee8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x205EECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x205EE8u;
        // 0x205eec: 0x30a500ff  andi        $a1, $a1, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x205ee8) {
            ctx->pc = 0x205F08u;
            goto label_205f08;
        }
    }
    ctx->pc = 0x205EF0u;
label_205ef0:
    // 0x205ef0: 0x3c038000  lui         $v1, 0x8000
    ctx->pc = 0x205ef0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)32768 << 16));
    // 0x205ef4: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x205ef4u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x205ef8: 0x44050000  mfc1        $a1, $f0
    ctx->pc = 0x205ef8u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 5, bits); }
    // 0x205efc: 0x0  nop
    ctx->pc = 0x205efcu;
    // NOP
    // 0x205f00: 0xa32825  or          $a1, $a1, $v1
    ctx->pc = 0x205f00u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | GPR_U64(ctx, 3));
    // 0x205f04: 0x30a500ff  andi        $a1, $a1, 0xFF
    ctx->pc = 0x205f04u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
label_205f08:
    // 0x205f08: 0xa0850000  sb          $a1, 0x0($a0)
    ctx->pc = 0x205f08u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 5));
    // 0x205f0c: 0x240300f0  addiu       $v1, $zero, 0xF0
    ctx->pc = 0x205f0cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 240));
    // 0x205f10: 0xa0830001  sb          $v1, 0x1($a0)
    ctx->pc = 0x205f10u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 1), (uint8_t)GPR_U32(ctx, 3));
    // 0x205f14: 0xa0800002  sb          $zero, 0x2($a0)
    ctx->pc = 0x205f14u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 2), (uint8_t)GPR_U32(ctx, 0));
label_205f18:
    // 0x205f18: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x205f18u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x205f1c: 0x10000067  b           . + 4 + (0x67 << 2)
    ctx->pc = 0x205F1Cu;
    {
        const bool branch_taken_0x205f1c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x205F20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x205F1Cu;
        // 0x205f20: 0xa0830003  sb          $v1, 0x3($a0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 4), 3), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x205f1c) {
            ctx->pc = 0x2060BCu;
            goto label_2060bc;
        }
    }
    ctx->pc = 0x205F24u;
label_205f24:
    // 0x205f24: 0x0  nop
    ctx->pc = 0x205f24u;
    // NOP
    // 0x205f28: 0x0  nop
    ctx->pc = 0x205f28u;
    // NOP
    // 0x205f2c: 0x46021883  div.s       $f2, $f3, $f2
    ctx->pc = 0x205f2cu;
    { if (ctx->f[2] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[2] = FPU_DIV_S(ctx->f[3], ctx->f[2]); }
    // 0x205f30: 0x3c054370  lui         $a1, 0x4370
    ctx->pc = 0x205f30u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17264 << 16));
    // 0x205f34: 0xa0800000  sb          $zero, 0x0($a0)
    ctx->pc = 0x205f34u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x205f38: 0x240300f0  addiu       $v1, $zero, 0xF0
    ctx->pc = 0x205f38u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 240));
    // 0x205f3c: 0xa0830001  sb          $v1, 0x1($a0)
    ctx->pc = 0x205f3cu;
    WRITE8(ADD32(GPR_U32(ctx, 4), 1), (uint8_t)GPR_U32(ctx, 3));
    // 0x205f40: 0x3c034f00  lui         $v1, 0x4F00
    ctx->pc = 0x205f40u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)20224 << 16));
    // 0x205f44: 0x44850800  mtc1        $a1, $f1
    ctx->pc = 0x205f44u;
    { uint32_t bits = GPR_U32(ctx, 5); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x205f48: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x205f48u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x205f4c: 0x0  nop
    ctx->pc = 0x205f4cu;
    // NOP
    // 0x205f50: 0x46020842  mul.s       $f1, $f1, $f2
    ctx->pc = 0x205f50u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[2]);
    // 0x205f54: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x205f54u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x205f58: 0x45030005  bc1tl       . + 4 + (0x5 << 2)
    ctx->pc = 0x205F58u;
    {
        const bool branch_taken_0x205f58 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x205f58) {
            ctx->pc = 0x205F5Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x205F58u;
            // 0x205f5c: 0x46000801  sub.s       $f0, $f1, $f0 (Delay Slot)
            ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x205F70u;
            goto label_205f70;
        }
    }
    ctx->pc = 0x205F60u;
    // 0x205f60: 0x46000824  .word       0x46000824                   # cvt.w.s     $f0, $f1 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x205f60u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[1]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x205f64: 0x44050000  mfc1        $a1, $f0
    ctx->pc = 0x205f64u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 5, bits); }
    // 0x205f68: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x205F68u;
    {
        const bool branch_taken_0x205f68 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x205F6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x205F68u;
        // 0x205f6c: 0x30a500ff  andi        $a1, $a1, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x205f68) {
            ctx->pc = 0x205F88u;
            goto label_205f88;
        }
    }
    ctx->pc = 0x205F70u;
label_205f70:
    // 0x205f70: 0x3c038000  lui         $v1, 0x8000
    ctx->pc = 0x205f70u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)32768 << 16));
    // 0x205f74: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x205f74u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x205f78: 0x44050000  mfc1        $a1, $f0
    ctx->pc = 0x205f78u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 5, bits); }
    // 0x205f7c: 0x0  nop
    ctx->pc = 0x205f7cu;
    // NOP
    // 0x205f80: 0xa32825  or          $a1, $a1, $v1
    ctx->pc = 0x205f80u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | GPR_U64(ctx, 3));
    // 0x205f84: 0x30a500ff  andi        $a1, $a1, 0xFF
    ctx->pc = 0x205f84u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
label_205f88:
    // 0x205f88: 0x1000ffe3  b           . + 4 + (-0x1D << 2)
    ctx->pc = 0x205F88u;
    {
        const bool branch_taken_0x205f88 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x205F8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x205F88u;
        // 0x205f8c: 0xa0850002  sb          $a1, 0x2($a0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 4), 2), (uint8_t)GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x205f88) {
            ctx->pc = 0x205F18u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_205f18;
        }
    }
    ctx->pc = 0x205F90u;
label_205f90:
    // 0x205f90: 0x3c054370  lui         $a1, 0x4370
    ctx->pc = 0x205f90u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17264 << 16));
    // 0x205f94: 0x3c034f00  lui         $v1, 0x4F00
    ctx->pc = 0x205f94u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)20224 << 16));
    // 0x205f98: 0x46020083  div.s       $f2, $f0, $f2
    ctx->pc = 0x205f98u;
    { if (ctx->f[2] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[2] = FPU_DIV_S(ctx->f[0], ctx->f[2]); }
    // 0x205f9c: 0x44850800  mtc1        $a1, $f1
    ctx->pc = 0x205f9cu;
    { uint32_t bits = GPR_U32(ctx, 5); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x205fa0: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x205fa0u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x205fa4: 0x0  nop
    ctx->pc = 0x205fa4u;
    // NOP
    // 0x205fa8: 0x46020842  mul.s       $f1, $f1, $f2
    ctx->pc = 0x205fa8u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[2]);
    // 0x205fac: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x205facu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x205fb0: 0x45010005  bc1t        . + 4 + (0x5 << 2)
    ctx->pc = 0x205FB0u;
    {
        const bool branch_taken_0x205fb0 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x205FB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x205FB0u;
        // 0x205fb4: 0xa0800000  sb          $zero, 0x0($a0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x205fb0) {
            ctx->pc = 0x205FC8u;
            goto label_205fc8;
        }
    }
    ctx->pc = 0x205FB8u;
    // 0x205fb8: 0x46000824  .word       0x46000824                   # cvt.w.s     $f0, $f1 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x205fb8u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[1]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x205fbc: 0x44050000  mfc1        $a1, $f0
    ctx->pc = 0x205fbcu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 5, bits); }
    // 0x205fc0: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x205FC0u;
    {
        const bool branch_taken_0x205fc0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x205FC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x205FC0u;
        // 0x205fc4: 0x30a500ff  andi        $a1, $a1, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x205fc0) {
            ctx->pc = 0x205FE4u;
            goto label_205fe4;
        }
    }
    ctx->pc = 0x205FC8u;
label_205fc8:
    // 0x205fc8: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x205fc8u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x205fcc: 0x3c038000  lui         $v1, 0x8000
    ctx->pc = 0x205fccu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)32768 << 16));
    // 0x205fd0: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x205fd0u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x205fd4: 0x44050000  mfc1        $a1, $f0
    ctx->pc = 0x205fd4u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 5, bits); }
    // 0x205fd8: 0x0  nop
    ctx->pc = 0x205fd8u;
    // NOP
    // 0x205fdc: 0xa32825  or          $a1, $a1, $v1
    ctx->pc = 0x205fdcu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | GPR_U64(ctx, 3));
    // 0x205fe0: 0x30a500ff  andi        $a1, $a1, 0xFF
    ctx->pc = 0x205fe0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
label_205fe4:
    // 0x205fe4: 0xa0850001  sb          $a1, 0x1($a0)
    ctx->pc = 0x205fe4u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 1), (uint8_t)GPR_U32(ctx, 5));
    // 0x205fe8: 0x240300f0  addiu       $v1, $zero, 0xF0
    ctx->pc = 0x205fe8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 240));
    // 0x205fec: 0x1000ffca  b           . + 4 + (-0x36 << 2)
    ctx->pc = 0x205FECu;
    {
        const bool branch_taken_0x205fec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x205FF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x205FECu;
        // 0x205ff0: 0xa0830002  sb          $v1, 0x2($a0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 4), 2), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x205fec) {
            ctx->pc = 0x205F18u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_205f18;
        }
    }
    ctx->pc = 0x205FF4u;
label_205ff4:
    // 0x205ff4: 0x3c054370  lui         $a1, 0x4370
    ctx->pc = 0x205ff4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17264 << 16));
    // 0x205ff8: 0x3c034f00  lui         $v1, 0x4F00
    ctx->pc = 0x205ff8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)20224 << 16));
    // 0x205ffc: 0x46020083  div.s       $f2, $f0, $f2
    ctx->pc = 0x205ffcu;
    { if (ctx->f[2] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[2] = FPU_DIV_S(ctx->f[0], ctx->f[2]); }
    // 0x206000: 0x44850800  mtc1        $a1, $f1
    ctx->pc = 0x206000u;
    { uint32_t bits = GPR_U32(ctx, 5); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x206004: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x206004u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x206008: 0x0  nop
    ctx->pc = 0x206008u;
    // NOP
    // 0x20600c: 0x46020842  mul.s       $f1, $f1, $f2
    ctx->pc = 0x20600cu;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[2]);
    // 0x206010: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x206010u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x206014: 0x45030005  bc1tl       . + 4 + (0x5 << 2)
    ctx->pc = 0x206014u;
    {
        const bool branch_taken_0x206014 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x206014) {
            ctx->pc = 0x206018u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x206014u;
            // 0x206018: 0x46000801  sub.s       $f0, $f1, $f0 (Delay Slot)
            ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x20602Cu;
            goto label_20602c;
        }
    }
    ctx->pc = 0x20601Cu;
    // 0x20601c: 0x46000824  .word       0x46000824                   # cvt.w.s     $f0, $f1 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x20601cu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[1]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x206020: 0x44050000  mfc1        $a1, $f0
    ctx->pc = 0x206020u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 5, bits); }
    // 0x206024: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x206024u;
    {
        const bool branch_taken_0x206024 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x206028u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x206024u;
        // 0x206028: 0x30a500ff  andi        $a1, $a1, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x206024) {
            ctx->pc = 0x206044u;
            goto label_206044;
        }
    }
    ctx->pc = 0x20602Cu;
label_20602c:
    // 0x20602c: 0x3c038000  lui         $v1, 0x8000
    ctx->pc = 0x20602cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)32768 << 16));
    // 0x206030: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x206030u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x206034: 0x44050000  mfc1        $a1, $f0
    ctx->pc = 0x206034u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 5, bits); }
    // 0x206038: 0x0  nop
    ctx->pc = 0x206038u;
    // NOP
    // 0x20603c: 0xa32825  or          $a1, $a1, $v1
    ctx->pc = 0x20603cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | GPR_U64(ctx, 3));
    // 0x206040: 0x30a500ff  andi        $a1, $a1, 0xFF
    ctx->pc = 0x206040u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
label_206044:
    // 0x206044: 0xa0850000  sb          $a1, 0x0($a0)
    ctx->pc = 0x206044u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 5));
    // 0x206048: 0x240300f0  addiu       $v1, $zero, 0xF0
    ctx->pc = 0x206048u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 240));
    // 0x20604c: 0xa0800001  sb          $zero, 0x1($a0)
    ctx->pc = 0x20604cu;
    WRITE8(ADD32(GPR_U32(ctx, 4), 1), (uint8_t)GPR_U32(ctx, 0));
    // 0x206050: 0x1000ffb1  b           . + 4 + (-0x4F << 2)
    ctx->pc = 0x206050u;
    {
        const bool branch_taken_0x206050 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x206054u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x206050u;
        // 0x206054: 0xa0830002  sb          $v1, 0x2($a0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 4), 2), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x206050) {
            ctx->pc = 0x205F18u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_205f18;
        }
    }
    ctx->pc = 0x206058u;
label_206058:
    // 0x206058: 0x3c054370  lui         $a1, 0x4370
    ctx->pc = 0x206058u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17264 << 16));
    // 0x20605c: 0x240300f0  addiu       $v1, $zero, 0xF0
    ctx->pc = 0x20605cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 240));
    // 0x206060: 0xa0830000  sb          $v1, 0x0($a0)
    ctx->pc = 0x206060u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x206064: 0x3c034f00  lui         $v1, 0x4F00
    ctx->pc = 0x206064u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)20224 << 16));
    // 0x206068: 0x46020083  div.s       $f2, $f0, $f2
    ctx->pc = 0x206068u;
    { if (ctx->f[2] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[2] = FPU_DIV_S(ctx->f[0], ctx->f[2]); }
    // 0x20606c: 0x44850800  mtc1        $a1, $f1
    ctx->pc = 0x20606cu;
    { uint32_t bits = GPR_U32(ctx, 5); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x206070: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x206070u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x206074: 0x0  nop
    ctx->pc = 0x206074u;
    // NOP
    // 0x206078: 0x46020842  mul.s       $f1, $f1, $f2
    ctx->pc = 0x206078u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[2]);
    // 0x20607c: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x20607cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x206080: 0x45010005  bc1t        . + 4 + (0x5 << 2)
    ctx->pc = 0x206080u;
    {
        const bool branch_taken_0x206080 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x206084u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x206080u;
        // 0x206084: 0xa0800001  sb          $zero, 0x1($a0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 4), 1), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x206080) {
            ctx->pc = 0x206098u;
            goto label_206098;
        }
    }
    ctx->pc = 0x206088u;
    // 0x206088: 0x46000824  .word       0x46000824                   # cvt.w.s     $f0, $f1 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x206088u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[1]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x20608c: 0x44050000  mfc1        $a1, $f0
    ctx->pc = 0x20608cu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 5, bits); }
    // 0x206090: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x206090u;
    {
        const bool branch_taken_0x206090 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x206094u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x206090u;
        // 0x206094: 0x30a500ff  andi        $a1, $a1, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x206090) {
            ctx->pc = 0x2060B4u;
            goto label_2060b4;
        }
    }
    ctx->pc = 0x206098u;
label_206098:
    // 0x206098: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x206098u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x20609c: 0x3c038000  lui         $v1, 0x8000
    ctx->pc = 0x20609cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)32768 << 16));
    // 0x2060a0: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x2060a0u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x2060a4: 0x44050000  mfc1        $a1, $f0
    ctx->pc = 0x2060a4u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 5, bits); }
    // 0x2060a8: 0x0  nop
    ctx->pc = 0x2060a8u;
    // NOP
    // 0x2060ac: 0xa32825  or          $a1, $a1, $v1
    ctx->pc = 0x2060acu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | GPR_U64(ctx, 3));
    // 0x2060b0: 0x30a500ff  andi        $a1, $a1, 0xFF
    ctx->pc = 0x2060b0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
label_2060b4:
    // 0x2060b4: 0x1000ff98  b           . + 4 + (-0x68 << 2)
    ctx->pc = 0x2060B4u;
    {
        const bool branch_taken_0x2060b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2060B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2060B4u;
        // 0x2060b8: 0xa0850002  sb          $a1, 0x2($a0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 4), 2), (uint8_t)GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2060b4) {
            ctx->pc = 0x205F18u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_205f18;
        }
    }
    ctx->pc = 0x2060BCu;
label_2060bc:
    // 0x2060bc: 0x3e00008  jr          $ra
    ctx->pc = 0x2060BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2060BCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2060C4u;
    // 0x2060c4: 0x0  nop
    ctx->pc = 0x2060c4u;
    // NOP
    // 0x2060c8: 0x0  nop
    ctx->pc = 0x2060c8u;
    // NOP
    // 0x2060cc: 0x0  nop
    ctx->pc = 0x2060ccu;
    // NOP
    ctx->pc = 0x2060d0u;
}
