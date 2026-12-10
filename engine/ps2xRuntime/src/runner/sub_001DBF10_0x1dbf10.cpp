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

// Function: sub_001DBF10
// Address: 0x1dbf10 - 0x1dc130
void sub_001DBF10_0x1dbf10(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001DBF10_0x1dbf10");
#endif

    switch (ctx->pc) {
        case 0x1dbf20u: goto label_1dbf20;
        case 0x1dc064u: goto label_1dc064;
        case 0x1dc0c8u: goto label_1dc0c8;
        default: break;
    }

    ctx->pc = 0x1dbf10u;

    // 0x1dbf10: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1dbf10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1dbf14: 0x27a6000c  addiu       $a2, $sp, 0xC
    ctx->pc = 0x1dbf14u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 12));
    // 0x1dbf18: 0x10c00008  beqz        $a2, . + 4 + (0x8 << 2)
    ctx->pc = 0x1DBF18u;
    {
        const bool branch_taken_0x1dbf18 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DBF1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DBF18u;
        // 0x1dbf1c: 0x24030004  addiu       $v1, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dbf18) {
            ctx->pc = 0x1DBF3Cu;
            goto label_1dbf3c;
        }
    }
    ctx->pc = 0x1DBF20u;
label_1dbf20:
    // 0x1dbf20: 0xa0c00000  sb          $zero, 0x0($a2)
    ctx->pc = 0x1dbf20u;
    WRITE8(ADD32(GPR_U32(ctx, 6), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x1dbf24: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x1dbf24u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x1dbf28: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x1dbf28u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x1dbf2c: 0x0  nop
    ctx->pc = 0x1dbf2cu;
    // NOP
    // 0x1dbf30: 0x0  nop
    ctx->pc = 0x1dbf30u;
    // NOP
    // 0x1dbf34: 0x1460fffa  bnez        $v1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x1DBF34u;
    {
        const bool branch_taken_0x1dbf34 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1dbf34) {
            ctx->pc = 0x1DBF20u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1dbf20;
        }
    }
    ctx->pc = 0x1DBF3Cu;
label_1dbf3c:
    // 0x1dbf3c: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x1dbf3cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x1dbf40: 0x27a6000e  addiu       $a2, $sp, 0xE
    ctx->pc = 0x1dbf40u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 14));
    // 0x1dbf44: 0xc465ab34  lwc1        $f5, -0x54CC($v1)
    ctx->pc = 0x1dbf44u;
    { uint32_t bits = FAST_READ32(0x50AB34u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
    // 0x1dbf48: 0xc4a40000  lwc1        $f4, 0x0($a1)
    ctx->pc = 0x1dbf48u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x1dbf4c: 0xc4a30004  lwc1        $f3, 0x4($a1)
    ctx->pc = 0x1dbf4cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x1dbf50: 0xc4a0000c  lwc1        $f0, 0xC($a1)
    ctx->pc = 0x1dbf50u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1dbf54: 0xc4a10008  lwc1        $f1, 0x8($a1)
    ctx->pc = 0x1dbf54u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1dbf58: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x1dbf58u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x1dbf5c: 0xc462ab38  lwc1        $f2, -0x54C8($v1)
    ctx->pc = 0x1dbf5cu;
    { uint32_t bits = FAST_READ32(0x50AB38u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1dbf60: 0x46002964  .word       0x46002964                   # cvt.w.s     $f5, $f5 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x1dbf60u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[5]); std::memcpy(&ctx->f[5], &tmp, sizeof(tmp)); }
    // 0x1dbf64: 0x460010a4  .word       0x460010A4                   # cvt.w.s     $f2, $f2 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x1dbf64u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[2]); std::memcpy(&ctx->f[2], &tmp, sizeof(tmp)); }
    // 0x1dbf68: 0x44051000  mfc1        $a1, $f2
    ctx->pc = 0x1dbf68u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[2], sizeof(bits)); SET_GPR_U32(ctx, 5, bits); }
    // 0x1dbf6c: 0x44032800  mfc1        $v1, $f5
    ctx->pc = 0x1dbf6cu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[5], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
    // 0x1dbf70: 0x46012080  add.s       $f2, $f4, $f1
    ctx->pc = 0x1dbf70u;
    ctx->f[2] = FPU_ADD_S(ctx->f[4], ctx->f[1]);
    // 0x1dbf74: 0xa4c50000  sh          $a1, 0x0($a2)
    ctx->pc = 0x1dbf74u;
    WRITE16(ADD32(GPR_U32(ctx, 6), 0), (uint16_t)GPR_U32(ctx, 5));
    // 0x1dbf78: 0xa7a3000c  sh          $v1, 0xC($sp)
    ctx->pc = 0x1dbf78u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 12), (uint16_t)GPR_U32(ctx, 3));
    // 0x1dbf7c: 0x87a3000c  lh          $v1, 0xC($sp)
    ctx->pc = 0x1dbf7cu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 12)));
    // 0x1dbf80: 0x84c60000  lh          $a2, 0x0($a2)
    ctx->pc = 0x1dbf80u;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x1dbf84: 0x46001800  add.s       $f0, $f3, $f0
    ctx->pc = 0x1dbf84u;
    ctx->f[0] = FPU_ADD_S(ctx->f[3], ctx->f[0]);
    // 0x1dbf88: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x1dbf88u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1dbf8c: 0x0  nop
    ctx->pc = 0x1dbf8cu;
    // NOP
    // 0x1dbf90: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x1dbf90u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x1dbf94: 0x46020880  add.s       $f2, $f1, $f2
    ctx->pc = 0x1dbf94u;
    ctx->f[2] = FPU_ADD_S(ctx->f[1], ctx->f[2]);
    // 0x1dbf98: 0x460010a4  .word       0x460010A4                   # cvt.w.s     $f2, $f2 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x1dbf98u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[2]); std::memcpy(&ctx->f[2], &tmp, sizeof(tmp)); }
    // 0x1dbf9c: 0x46012040  add.s       $f1, $f4, $f1
    ctx->pc = 0x1dbf9cu;
    ctx->f[1] = FPU_ADD_S(ctx->f[4], ctx->f[1]);
    // 0x1dbfa0: 0x44031000  mfc1        $v1, $f2
    ctx->pc = 0x1dbfa0u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[2], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
    // 0x1dbfa4: 0x46000864  .word       0x46000864                   # cvt.w.s     $f1, $f1 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x1dbfa4u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[1]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x1dbfa8: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x1dbfa8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x1dbfac: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x1dbfacu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x1dbfb0: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x1dbfb0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x1dbfb4: 0x3183c  dsll32      $v1, $v1, 0
    ctx->pc = 0x1dbfb4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 0));
    // 0x1dbfb8: 0x3183f  dsra32      $v1, $v1, 0
    ctx->pc = 0x1dbfb8u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 0));
    // 0x1dbfbc: 0x32c38  dsll        $a1, $v1, 16
    ctx->pc = 0x1dbfbcu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) << 16);
    // 0x1dbfc0: 0x44030800  mfc1        $v1, $f1
    ctx->pc = 0x1dbfc0u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
    // 0x1dbfc4: 0x44860800  mtc1        $a2, $f1
    ctx->pc = 0x1dbfc4u;
    { uint32_t bits = GPR_U32(ctx, 6); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1dbfc8: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x1dbfc8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x1dbfcc: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x1dbfccu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x1dbfd0: 0x468008a0  cvt.s.w     $f2, $f1
    ctx->pc = 0x1dbfd0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x1dbfd4: 0x652825  or          $a1, $v1, $a1
    ctx->pc = 0x1dbfd4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) | GPR_U64(ctx, 5));
    // 0x1dbfd8: 0x46021840  add.s       $f1, $f3, $f2
    ctx->pc = 0x1dbfd8u;
    ctx->f[1] = FPU_ADD_S(ctx->f[3], ctx->f[2]);
    // 0x1dbfdc: 0x46000864  .word       0x46000864                   # cvt.w.s     $f1, $f1 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x1dbfdcu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[1]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x1dbfe0: 0x46001000  add.s       $f0, $f2, $f0
    ctx->pc = 0x1dbfe0u;
    ctx->f[0] = FPU_ADD_S(ctx->f[2], ctx->f[0]);
    // 0x1dbfe4: 0x44030800  mfc1        $v1, $f1
    ctx->pc = 0x1dbfe4u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
    // 0x1dbfe8: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x1dbfe8u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x1dbfec: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x1dbfecu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x1dbff0: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x1dbff0u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x1dbff4: 0x3183c  dsll32      $v1, $v1, 0
    ctx->pc = 0x1dbff4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 0));
    // 0x1dbff8: 0x652825  or          $a1, $v1, $a1
    ctx->pc = 0x1dbff8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) | GPR_U64(ctx, 5));
    // 0x1dbffc: 0x44030000  mfc1        $v1, $f0
    ctx->pc = 0x1dbffcu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
    // 0x1dc000: 0x0  nop
    ctx->pc = 0x1dc000u;
    // NOP
    // 0x1dc004: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x1dc004u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x1dc008: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x1dc008u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x1dc00c: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x1dc00cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x1dc010: 0x3183c  dsll32      $v1, $v1, 0
    ctx->pc = 0x1dc010u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 0));
    // 0x1dc014: 0x3183f  dsra32      $v1, $v1, 0
    ctx->pc = 0x1dc014u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 0));
    // 0x1dc018: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x1dc018u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x1dc01c: 0x10800041  beqz        $a0, . + 4 + (0x41 << 2)
    ctx->pc = 0x1DC01Cu;
    {
        const bool branch_taken_0x1dc01c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DC020u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DC01Cu;
        // 0x1dc020: 0x651825  or          $v1, $v1, $a1 (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dc01c) {
            ctx->pc = 0x1DC124u;
            goto label_1dc124;
        }
    }
    ctx->pc = 0x1DC024u;
    // 0x1dc024: 0xfc830028  sd          $v1, 0x28($a0)
    ctx->pc = 0x1dc024u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 40), GPR_U64(ctx, 3));
    // 0x1dc028: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x1dc028u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x1dc02c: 0xc461ab40  lwc1        $f1, -0x54C0($v1)
    ctx->pc = 0x1dc02cu;
    { uint32_t bits = FAST_READ32(0x50AB40u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1dc030: 0x3c033f80  lui         $v1, 0x3F80
    ctx->pc = 0x1dc030u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
    // 0x1dc034: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x1dc034u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1dc038: 0x0  nop
    ctx->pc = 0x1dc038u;
    // NOP
    // 0x1dc03c: 0x46010032  c.eq.s      $f0, $f1
    ctx->pc = 0x1dc03cu;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1dc040: 0x45010035  bc1t        . + 4 + (0x35 << 2)
    ctx->pc = 0x1DC040u;
    {
        const bool branch_taken_0x1dc040 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x1dc040) {
            ctx->pc = 0x1DC118u;
            goto label_1dc118;
        }
    }
    ctx->pc = 0x1DC048u;
    // 0x1dc048: 0x9483002c  lhu         $v1, 0x2C($a0)
    ctx->pc = 0x1dc048u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 44)));
    // 0x1dc04c: 0x306307ff  andi        $v1, $v1, 0x7FF
    ctx->pc = 0x1dc04cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)2047);
    // 0x1dc050: 0x4620004  bltzl       $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x1DC050u;
    {
        const bool branch_taken_0x1dc050 = (GPR_S64(ctx, 3) < 0);
        if (branch_taken_0x1dc050) {
            ctx->pc = 0x1DC054u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1DC050u;
            // 0x1dc054: 0x32842  srl         $a1, $v1, 1 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)SRL32(GPR_U32(ctx, 3), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1DC064u;
            goto label_1dc064;
        }
    }
    ctx->pc = 0x1DC058u;
    // 0x1dc058: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x1dc058u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1dc05c: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x1DC05Cu;
    {
        const bool branch_taken_0x1dc05c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DC060u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DC05Cu;
        // 0x1dc060: 0x46800020  cvt.s.w     $f0, $f0 (Delay Slot)
        { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dc05c) {
            ctx->pc = 0x1DC07Cu;
            goto label_1dc07c;
        }
    }
    ctx->pc = 0x1DC064u;
label_1dc064:
    // 0x1dc064: 0x30630001  andi        $v1, $v1, 0x1
    ctx->pc = 0x1dc064u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
    // 0x1dc068: 0xa32825  or          $a1, $a1, $v1
    ctx->pc = 0x1dc068u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | GPR_U64(ctx, 3));
    // 0x1dc06c: 0x44850000  mtc1        $a1, $f0
    ctx->pc = 0x1dc06cu;
    { uint32_t bits = GPR_U32(ctx, 5); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1dc070: 0x0  nop
    ctx->pc = 0x1dc070u;
    // NOP
    // 0x1dc074: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1dc074u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1dc078: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x1dc078u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
label_1dc07c:
    // 0x1dc07c: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x1dc07cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x1dc080: 0x9485002c  lhu         $a1, 0x2C($a0)
    ctx->pc = 0x1dc080u;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 44)));
    // 0x1dc084: 0x2403f800  addiu       $v1, $zero, -0x800
    ctx->pc = 0x1dc084u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294965248));
    // 0x1dc088: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x1dc088u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x1dc08c: 0xa31824  and         $v1, $a1, $v1
    ctx->pc = 0x1dc08cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & GPR_U64(ctx, 3));
    // 0x1dc090: 0x44050000  mfc1        $a1, $f0
    ctx->pc = 0x1dc090u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 5, bits); }
    // 0x1dc094: 0x0  nop
    ctx->pc = 0x1dc094u;
    // NOP
    // 0x1dc098: 0x52c3c  dsll32      $a1, $a1, 16
    ctx->pc = 0x1dc098u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) << (32 + 16));
    // 0x1dc09c: 0x52c3f  dsra32      $a1, $a1, 16
    ctx->pc = 0x1dc09cu;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    // 0x1dc0a0: 0x30a507ff  andi        $a1, $a1, 0x7FF
    ctx->pc = 0x1dc0a0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)2047);
    // 0x1dc0a4: 0x651825  or          $v1, $v1, $a1
    ctx->pc = 0x1dc0a4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 5));
    // 0x1dc0a8: 0xa483002c  sh          $v1, 0x2C($a0)
    ctx->pc = 0x1dc0a8u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 44), (uint16_t)GPR_U32(ctx, 3));
    // 0x1dc0ac: 0x9483002e  lhu         $v1, 0x2E($a0)
    ctx->pc = 0x1dc0acu;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 46)));
    // 0x1dc0b0: 0x306307ff  andi        $v1, $v1, 0x7FF
    ctx->pc = 0x1dc0b0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)2047);
    // 0x1dc0b4: 0x4620004  bltzl       $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x1DC0B4u;
    {
        const bool branch_taken_0x1dc0b4 = (GPR_S64(ctx, 3) < 0);
        if (branch_taken_0x1dc0b4) {
            ctx->pc = 0x1DC0B8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1DC0B4u;
            // 0x1dc0b8: 0x32842  srl         $a1, $v1, 1 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)SRL32(GPR_U32(ctx, 3), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1DC0C8u;
            goto label_1dc0c8;
        }
    }
    ctx->pc = 0x1DC0BCu;
    // 0x1dc0bc: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x1dc0bcu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1dc0c0: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x1DC0C0u;
    {
        const bool branch_taken_0x1dc0c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DC0C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DC0C0u;
        // 0x1dc0c4: 0x46800060  cvt.s.w     $f1, $f0 (Delay Slot)
        { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dc0c0) {
            ctx->pc = 0x1DC0E0u;
            goto label_1dc0e0;
        }
    }
    ctx->pc = 0x1DC0C8u;
label_1dc0c8:
    // 0x1dc0c8: 0x30630001  andi        $v1, $v1, 0x1
    ctx->pc = 0x1dc0c8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
    // 0x1dc0cc: 0xa32825  or          $a1, $a1, $v1
    ctx->pc = 0x1dc0ccu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | GPR_U64(ctx, 3));
    // 0x1dc0d0: 0x44850000  mtc1        $a1, $f0
    ctx->pc = 0x1dc0d0u;
    { uint32_t bits = GPR_U32(ctx, 5); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1dc0d4: 0x0  nop
    ctx->pc = 0x1dc0d4u;
    // NOP
    // 0x1dc0d8: 0x46800060  cvt.s.w     $f1, $f0
    ctx->pc = 0x1dc0d8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x1dc0dc: 0x46010840  add.s       $f1, $f1, $f1
    ctx->pc = 0x1dc0dcu;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[1]);
label_1dc0e0:
    // 0x1dc0e0: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x1dc0e0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x1dc0e4: 0x9485002e  lhu         $a1, 0x2E($a0)
    ctx->pc = 0x1dc0e4u;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 46)));
    // 0x1dc0e8: 0xc460ab40  lwc1        $f0, -0x54C0($v1)
    ctx->pc = 0x1dc0e8u;
    { uint32_t bits = FAST_READ32(0x50AB40u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1dc0ec: 0x46000802  mul.s       $f0, $f1, $f0
    ctx->pc = 0x1dc0ecu;
    ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x1dc0f0: 0x2403f800  addiu       $v1, $zero, -0x800
    ctx->pc = 0x1dc0f0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294965248));
    // 0x1dc0f4: 0xa31824  and         $v1, $a1, $v1
    ctx->pc = 0x1dc0f4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & GPR_U64(ctx, 3));
    // 0x1dc0f8: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x1dc0f8u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x1dc0fc: 0x44050000  mfc1        $a1, $f0
    ctx->pc = 0x1dc0fcu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 5, bits); }
    // 0x1dc100: 0x0  nop
    ctx->pc = 0x1dc100u;
    // NOP
    // 0x1dc104: 0x52c3c  dsll32      $a1, $a1, 16
    ctx->pc = 0x1dc104u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) << (32 + 16));
    // 0x1dc108: 0x52c3f  dsra32      $a1, $a1, 16
    ctx->pc = 0x1dc108u;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    // 0x1dc10c: 0x30a507ff  andi        $a1, $a1, 0x7FF
    ctx->pc = 0x1dc10cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)2047);
    // 0x1dc110: 0x651825  or          $v1, $v1, $a1
    ctx->pc = 0x1dc110u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 5));
    // 0x1dc114: 0xa483002e  sh          $v1, 0x2E($a0)
    ctx->pc = 0x1dc114u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 46), (uint16_t)GPR_U32(ctx, 3));
label_1dc118:
    // 0x1dc118: 0x9083003c  lbu         $v1, 0x3C($a0)
    ctx->pc = 0x1dc118u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 60)));
    // 0x1dc11c: 0x34630020  ori         $v1, $v1, 0x20
    ctx->pc = 0x1dc11cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)32);
    // 0x1dc120: 0xa083003c  sb          $v1, 0x3C($a0)
    ctx->pc = 0x1dc120u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 60), (uint8_t)GPR_U32(ctx, 3));
label_1dc124:
    // 0x1dc124: 0x3e00008  jr          $ra
    ctx->pc = 0x1DC124u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1DC128u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DC124u;
        // 0x1dc128: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1DC124u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1DC12Cu;
    // 0x1dc12c: 0x0  nop
    ctx->pc = 0x1dc12cu;
    // NOP
    ctx->pc = 0x1dc130u;
}
