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

// Function: sub_001DFCB0
// Address: 0x1dfcb0 - 0x1e0650
void sub_001DFCB0_0x1dfcb0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001DFCB0_0x1dfcb0");
#endif

    switch (ctx->pc) {
        case 0x1dfcf4u: goto label_1dfcf4;
        case 0x1dfd04u: goto label_1dfd04;
        case 0x1dfd44u: goto label_1dfd44;
        case 0x1dfda0u: goto label_1dfda0;
        case 0x1dfdd4u: goto label_1dfdd4;
        case 0x1dfde8u: goto label_1dfde8;
        case 0x1dfdf0u: goto label_1dfdf0;
        case 0x1dfe08u: goto label_1dfe08;
        case 0x1dfe28u: goto label_1dfe28;
        case 0x1dfe48u: goto label_1dfe48;
        case 0x1dfe68u: goto label_1dfe68;
        case 0x1dfea0u: goto label_1dfea0;
        case 0x1dfee8u: goto label_1dfee8;
        case 0x1dff10u: goto label_1dff10;
        case 0x1dff18u: goto label_1dff18;
        case 0x1e0020u: goto label_1e0020;
        case 0x1e0068u: goto label_1e0068;
        case 0x1e0090u: goto label_1e0090;
        case 0x1e00c4u: goto label_1e00c4;
        case 0x1e0130u: goto label_1e0130;
        case 0x1e0158u: goto label_1e0158;
        case 0x1e0170u: goto label_1e0170;
        case 0x1e0340u: goto label_1e0340;
        case 0x1e0398u: goto label_1e0398;
        case 0x1e03b0u: goto label_1e03b0;
        case 0x1e03e8u: goto label_1e03e8;
        case 0x1e0430u: goto label_1e0430;
        case 0x1e0458u: goto label_1e0458;
        case 0x1e0460u: goto label_1e0460;
        case 0x1e0528u: goto label_1e0528;
        case 0x1e0568u: goto label_1e0568;
        case 0x1e0594u: goto label_1e0594;
        case 0x1e05b0u: goto label_1e05b0;
        case 0x1e05bcu: goto label_1e05bc;
        case 0x1e05ccu: goto label_1e05cc;
        case 0x1e05d4u: goto label_1e05d4;
        case 0x1e05e0u: goto label_1e05e0;
        case 0x1e05e8u: goto label_1e05e8;
        case 0x1e05f8u: goto label_1e05f8;
        case 0x1e0608u: goto label_1e0608;
        case 0x1e0618u: goto label_1e0618;
        default: break;
    }

    ctx->pc = 0x1dfcb0u;

    // 0x1dfcb0: 0x27bdff30  addiu       $sp, $sp, -0xD0
    ctx->pc = 0x1dfcb0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967088));
    // 0x1dfcb4: 0xffbf0090  sd          $ra, 0x90($sp)
    ctx->pc = 0x1dfcb4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 31));
    // 0x1dfcb8: 0x7fbe0080  sq          $fp, 0x80($sp)
    ctx->pc = 0x1dfcb8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 30));
    // 0x1dfcbc: 0x7fb70070  sq          $s7, 0x70($sp)
    ctx->pc = 0x1dfcbcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 23));
    // 0x1dfcc0: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x1dfcc0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x1dfcc4: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x1dfcc4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x1dfcc8: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x1dfcc8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x1dfccc: 0xa0a82d  daddu       $s5, $a1, $zero
    ctx->pc = 0x1dfcccu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dfcd0: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x1dfcd0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x1dfcd4: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1dfcd4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1dfcd8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1dfcd8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1dfcdc: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x1dfcdcu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dfce0: 0xafa700c8  sw          $a3, 0xC8($sp)
    ctx->pc = 0x1dfce0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 200), GPR_U32(ctx, 7));
    // 0x1dfce4: 0xafa800c4  sw          $t0, 0xC4($sp)
    ctx->pc = 0x1dfce4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 196), GPR_U32(ctx, 8));
    // 0x1dfce8: 0xafa400cc  sw          $a0, 0xCC($sp)
    ctx->pc = 0x1dfce8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 204), GPR_U32(ctx, 4));
    // 0x1dfcec: 0xc077284  jal         func_1DCA10
    ctx->pc = 0x1DFCECu;
    SET_GPR_U32(ctx, 31, 0x1DFCF4u);
    ctx->pc = 0x1DFCF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DFCECu;
    // 0x1dfcf0: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DCA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DCA10u, 0x1DFCECu, 0x1DFCF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DFCF4u;
label_1dfcf4:
    // 0x1dfcf4: 0x8fa400cc  lw          $a0, 0xCC($sp)
    ctx->pc = 0x1dfcf4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 204)));
    // 0x1dfcf8: 0x28c3c  dsll32      $s1, $v0, 16
    ctx->pc = 0x1dfcf8u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) << (32 + 16));
    // 0x1dfcfc: 0xc077278  jal         func_1DC9E0
    ctx->pc = 0x1DFCFCu;
    SET_GPR_U32(ctx, 31, 0x1DFD04u);
    ctx->pc = 0x1DFD00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DFCFCu;
    // 0x1dfd00: 0x118c3f  dsra32      $s1, $s1, 16 (Delay Slot)
    SET_GPR_S64(ctx, 17, GPR_S64(ctx, 17) >> (32 + 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DC9E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DC9E0u, 0x1DFCFCu, 0x1DFD04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DFD04u;
label_1dfd04:
    // 0x1dfd04: 0x86430000  lh          $v1, 0x0($s2)
    ctx->pc = 0x1dfd04u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x1dfd08: 0x2843c  dsll32      $s0, $v0, 16
    ctx->pc = 0x1dfd08u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) << (32 + 16));
    // 0x1dfd0c: 0x3c024f00  lui         $v0, 0x4F00
    ctx->pc = 0x1dfd0cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)20224 << 16));
    // 0x1dfd10: 0xc6a10000  lwc1        $f1, 0x0($s5)
    ctx->pc = 0x1dfd10u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1dfd14: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1dfd14u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1dfd18: 0x44831000  mtc1        $v1, $f2
    ctx->pc = 0x1dfd18u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x1dfd1c: 0x0  nop
    ctx->pc = 0x1dfd1cu;
    // NOP
    // 0x1dfd20: 0x468010a0  cvt.s.w     $f2, $f2
    ctx->pc = 0x1dfd20u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x1dfd24: 0x46011042  mul.s       $f1, $f2, $f1
    ctx->pc = 0x1dfd24u;
    ctx->f[1] = FPU_MUL_S(ctx->f[2], ctx->f[1]);
    // 0x1dfd28: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x1dfd28u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1dfd2c: 0x45010005  bc1t        . + 4 + (0x5 << 2)
    ctx->pc = 0x1DFD2Cu;
    {
        const bool branch_taken_0x1dfd2c = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x1DFD30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DFD2Cu;
        // 0x1dfd30: 0x10843f  dsra32      $s0, $s0, 16 (Delay Slot)
        SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dfd2c) {
            ctx->pc = 0x1DFD44u;
            goto label_1dfd44;
        }
    }
    ctx->pc = 0x1DFD34u;
    // 0x1dfd34: 0x46000824  .word       0x46000824                   # cvt.w.s     $f0, $f1 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x1dfd34u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[1]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x1dfd38: 0x44030000  mfc1        $v1, $f0
    ctx->pc = 0x1dfd38u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
    // 0x1dfd3c: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x1DFD3Cu;
    {
        const bool branch_taken_0x1dfd3c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DFD40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DFD3Cu;
        // 0x1dfd40: 0x3063ffff  andi        $v1, $v1, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dfd3c) {
            ctx->pc = 0x1DFD60u;
            goto label_1dfd60;
        }
    }
    ctx->pc = 0x1DFD44u;
label_1dfd44:
    // 0x1dfd44: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x1dfd44u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x1dfd48: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x1dfd48u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x1dfd4c: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x1dfd4cu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x1dfd50: 0x44030000  mfc1        $v1, $f0
    ctx->pc = 0x1dfd50u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
    // 0x1dfd54: 0x0  nop
    ctx->pc = 0x1dfd54u;
    // NOP
    // 0x1dfd58: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x1dfd58u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x1dfd5c: 0x3063ffff  andi        $v1, $v1, 0xFFFF
    ctx->pc = 0x1dfd5cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
label_1dfd60:
    // 0x1dfd60: 0x3bc3c  dsll32      $s7, $v1, 16
    ctx->pc = 0x1dfd60u;
    SET_GPR_U64(ctx, 23, GPR_U64(ctx, 3) << (32 + 16));
    // 0x1dfd64: 0x3c024f00  lui         $v0, 0x4F00
    ctx->pc = 0x1dfd64u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)20224 << 16));
    // 0x1dfd68: 0x86430002  lh          $v1, 0x2($s2)
    ctx->pc = 0x1dfd68u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 18), 2)));
    // 0x1dfd6c: 0xc6a10004  lwc1        $f1, 0x4($s5)
    ctx->pc = 0x1dfd6cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1dfd70: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1dfd70u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1dfd74: 0x44831000  mtc1        $v1, $f2
    ctx->pc = 0x1dfd74u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x1dfd78: 0x0  nop
    ctx->pc = 0x1dfd78u;
    // NOP
    // 0x1dfd7c: 0x468010a0  cvt.s.w     $f2, $f2
    ctx->pc = 0x1dfd7cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x1dfd80: 0x46011042  mul.s       $f1, $f2, $f1
    ctx->pc = 0x1dfd80u;
    ctx->f[1] = FPU_MUL_S(ctx->f[2], ctx->f[1]);
    // 0x1dfd84: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x1dfd84u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1dfd88: 0x45010005  bc1t        . + 4 + (0x5 << 2)
    ctx->pc = 0x1DFD88u;
    {
        const bool branch_taken_0x1dfd88 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x1DFD8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DFD88u;
        // 0x1dfd8c: 0x17bc3f  dsra32      $s7, $s7, 16 (Delay Slot)
        SET_GPR_S64(ctx, 23, GPR_S64(ctx, 23) >> (32 + 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dfd88) {
            ctx->pc = 0x1DFDA0u;
            goto label_1dfda0;
        }
    }
    ctx->pc = 0x1DFD90u;
    // 0x1dfd90: 0x46000824  .word       0x46000824                   # cvt.w.s     $f0, $f1 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x1dfd90u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[1]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x1dfd94: 0x44030000  mfc1        $v1, $f0
    ctx->pc = 0x1dfd94u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
    // 0x1dfd98: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x1DFD98u;
    {
        const bool branch_taken_0x1dfd98 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DFD9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DFD98u;
        // 0x1dfd9c: 0x3063ffff  andi        $v1, $v1, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dfd98) {
            ctx->pc = 0x1DFDBCu;
            goto label_1dfdbc;
        }
    }
    ctx->pc = 0x1DFDA0u;
label_1dfda0:
    // 0x1dfda0: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x1dfda0u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x1dfda4: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x1dfda4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x1dfda8: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x1dfda8u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x1dfdac: 0x44030000  mfc1        $v1, $f0
    ctx->pc = 0x1dfdacu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
    // 0x1dfdb0: 0x0  nop
    ctx->pc = 0x1dfdb0u;
    // NOP
    // 0x1dfdb4: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x1dfdb4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x1dfdb8: 0x3063ffff  andi        $v1, $v1, 0xFFFF
    ctx->pc = 0x1dfdb8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
label_1dfdbc:
    // 0x1dfdbc: 0x17143c  dsll32      $v0, $s7, 16
    ctx->pc = 0x1dfdbcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 23) << (32 + 16));
    // 0x1dfdc0: 0x3f43c  dsll32      $fp, $v1, 16
    ctx->pc = 0x1dfdc0u;
    SET_GPR_U64(ctx, 30, GPR_U64(ctx, 3) << (32 + 16));
    // 0x1dfdc4: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x1dfdc4u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x1dfdc8: 0x1ef43f  dsra32      $fp, $fp, 16
    ctx->pc = 0x1dfdc8u;
    SET_GPR_S64(ctx, 30, GPR_S64(ctx, 30) >> (32 + 16));
    // 0x1dfdcc: 0x4400006  bltz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1DFDCCu;
    {
        const bool branch_taken_0x1dfdcc = (GPR_S64(ctx, 2) < 0);
        ctx->pc = 0x1DFDD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DFDCCu;
        // 0x1dfdd0: 0x24030002  addiu       $v1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dfdcc) {
            ctx->pc = 0x1DFDE8u;
            goto label_1dfde8;
        }
    }
    ctx->pc = 0x1DFDD4u;
label_1dfdd4:
    // 0x1dfdd4: 0x62082a  slt         $at, $v1, $v0
    ctx->pc = 0x1dfdd4u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1dfdd8: 0x10200011  beqz        $at, . + 4 + (0x11 << 2)
    ctx->pc = 0x1DFDD8u;
    {
        const bool branch_taken_0x1dfdd8 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1dfdd8) {
            ctx->pc = 0x1DFE20u;
            goto label_1dfe20;
        }
    }
    ctx->pc = 0x1DFDE0u;
    // 0x1dfde0: 0x1000fffc  b           . + 4 + (-0x4 << 2)
    ctx->pc = 0x1DFDE0u;
    {
        const bool branch_taken_0x1dfde0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DFDE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DFDE0u;
        // 0x1dfde4: 0x31840  sll         $v1, $v1, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dfde0) {
            ctx->pc = 0x1DFDD4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1dfdd4;
        }
    }
    ctx->pc = 0x1DFDE8u;
label_1dfde8:
    // 0x1dfde8: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x1dfde8u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dfdec: 0x3143c  dsll32      $v0, $v1, 16
    ctx->pc = 0x1dfdecu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) << (32 + 16));
label_1dfdf0:
    // 0x1dfdf0: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x1dfdf0u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x1dfdf4: 0x7fa200b0  sq          $v0, 0xB0($sp)
    ctx->pc = 0x1dfdf4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 2));
    // 0x1dfdf8: 0x1e143c  dsll32      $v0, $fp, 16
    ctx->pc = 0x1dfdf8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 30) << (32 + 16));
    // 0x1dfdfc: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x1dfdfcu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x1dfe00: 0x4400009  bltz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1DFE00u;
    {
        const bool branch_taken_0x1dfe00 = (GPR_S64(ctx, 2) < 0);
        ctx->pc = 0x1DFE04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DFE00u;
        // 0x1dfe04: 0x24030002  addiu       $v1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dfe00) {
            ctx->pc = 0x1DFE28u;
            goto label_1dfe28;
        }
    }
    ctx->pc = 0x1DFE08u;
label_1dfe08:
    // 0x1dfe08: 0x62082a  slt         $at, $v1, $v0
    ctx->pc = 0x1dfe08u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1dfe0c: 0x10200007  beqz        $at, . + 4 + (0x7 << 2)
    ctx->pc = 0x1DFE0Cu;
    {
        const bool branch_taken_0x1dfe0c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1dfe0c) {
            ctx->pc = 0x1DFE2Cu;
            goto label_1dfe2c;
        }
    }
    ctx->pc = 0x1DFE14u;
    // 0x1dfe14: 0x1000fffc  b           . + 4 + (-0x4 << 2)
    ctx->pc = 0x1DFE14u;
    {
        const bool branch_taken_0x1dfe14 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DFE18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DFE14u;
        // 0x1dfe18: 0x31840  sll         $v1, $v1, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dfe14) {
            ctx->pc = 0x1DFE08u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1dfe08;
        }
    }
    ctx->pc = 0x1DFE1Cu;
    // 0x1dfe1c: 0x0  nop
    ctx->pc = 0x1dfe1cu;
    // NOP
label_1dfe20:
    // 0x1dfe20: 0x1000fff3  b           . + 4 + (-0xD << 2)
    ctx->pc = 0x1DFE20u;
    {
        const bool branch_taken_0x1dfe20 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DFE24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DFE20u;
        // 0x1dfe24: 0x3143c  dsll32      $v0, $v1, 16 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) << (32 + 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dfe20) {
            ctx->pc = 0x1DFDF0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1dfdf0;
        }
    }
    ctx->pc = 0x1DFE28u;
label_1dfe28:
    // 0x1dfe28: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x1dfe28u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1dfe2c:
    // 0x1dfe2c: 0x3143c  dsll32      $v0, $v1, 16
    ctx->pc = 0x1dfe2cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) << (32 + 16));
    // 0x1dfe30: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x1dfe30u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x1dfe34: 0x7fa200a0  sq          $v0, 0xA0($sp)
    ctx->pc = 0x1dfe34u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 2));
    // 0x1dfe38: 0x8fa200cc  lw          $v0, 0xCC($sp)
    ctx->pc = 0x1dfe38u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 204)));
    // 0x1dfe3c: 0x8c440008  lw          $a0, 0x8($v0)
    ctx->pc = 0x1dfe3cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x1dfe40: 0xc052d84  jal         func_14B610
    ctx->pc = 0x1DFE40u;
    SET_GPR_U32(ctx, 31, 0x1DFE48u);
    ctx->pc = 0x1DFE44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DFE40u;
    // 0x1dfe44: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14B610u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14B610u, 0x1DFE40u, 0x1DFE48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DFE48u;
label_1dfe48:
    // 0x1dfe48: 0x11943c  dsll32      $s2, $s1, 16
    ctx->pc = 0x1dfe48u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 17) << (32 + 16));
    // 0x1dfe4c: 0x10843c  dsll32      $s0, $s0, 16
    ctx->pc = 0x1dfe4cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) << (32 + 16));
    // 0x1dfe50: 0x10843f  dsra32      $s0, $s0, 16
    ctx->pc = 0x1dfe50u;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 16));
    // 0x1dfe54: 0x12943f  dsra32      $s2, $s2, 16
    ctx->pc = 0x1dfe54u;
    SET_GPR_S64(ctx, 18, GPR_S64(ctx, 18) >> (32 + 16));
    // 0x1dfe58: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x1dfe58u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dfe5c: 0x2502018  mult        $a0, $s2, $s0
    ctx->pc = 0x1dfe5cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 18) * (int64_t)GPR_S32(ctx, 16); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x1dfe60: 0xc053d10  jal         func_14F440
    ctx->pc = 0x1DFE60u;
    SET_GPR_U32(ctx, 31, 0x1DFE68u);
    ctx->pc = 0x1DFE64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DFE60u;
    // 0x1dfe64: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F440u, 0x1DFE60u, 0x1DFE68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DFE68u;
label_1dfe68:
    // 0x1dfe68: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x1dfe68u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dfe6c: 0x10082a  slt         $at, $zero, $s0
    ctx->pc = 0x1dfe6cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x1dfe70: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x1dfe70u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dfe74: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x1dfe74u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dfe78: 0x10200079  beqz        $at, . + 4 + (0x79 << 2)
    ctx->pc = 0x1DFE78u;
    {
        const bool branch_taken_0x1dfe78 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DFE7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DFE78u;
        // 0x1dfe7c: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dfe78) {
            ctx->pc = 0x1E0060u;
            goto label_1e0060;
        }
    }
    ctx->pc = 0x1DFE80u;
    // 0x1dfe80: 0x6410003  bgez        $s2, . + 4 + (0x3 << 2)
    ctx->pc = 0x1DFE80u;
    {
        const bool branch_taken_0x1dfe80 = (GPR_S64(ctx, 18) >= 0);
        ctx->pc = 0x1DFE84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DFE80u;
        // 0x1dfe84: 0x122043  sra         $a0, $s2, 1 (Delay Slot)
        SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 18), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dfe80) {
            ctx->pc = 0x1DFE90u;
            goto label_1dfe90;
        }
    }
    ctx->pc = 0x1DFE88u;
    // 0x1dfe88: 0x26420001  addiu       $v0, $s2, 0x1
    ctx->pc = 0x1dfe88u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x1dfe8c: 0x22043  sra         $a0, $v0, 1
    ctx->pc = 0x1dfe8cu;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 2), 1));
label_1dfe90:
    // 0x1dfe90: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x1dfe90u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x1dfe94: 0x2485fff8  addiu       $a1, $a0, -0x8
    ctx->pc = 0x1dfe94u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967288));
    // 0x1dfe98: 0x821824  and         $v1, $a0, $v0
    ctx->pc = 0x1dfe98u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & GPR_U64(ctx, 2));
    // 0x1dfe9c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1dfe9cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1dfea0:
    // 0x1dfea0: 0x4082a  slt         $at, $zero, $a0
    ctx->pc = 0x1dfea0u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x1dfea4: 0x1020006a  beqz        $at, . + 4 + (0x6A << 2)
    ctx->pc = 0x1DFEA4u;
    {
        const bool branch_taken_0x1dfea4 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DFEA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DFEA4u;
        // 0x1dfea8: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dfea4) {
            ctx->pc = 0x1E0050u;
            goto label_1e0050;
        }
    }
    ctx->pc = 0x1DFEACu;
    // 0x1dfeac: 0x28810009  slti        $at, $a0, 0x9
    ctx->pc = 0x1dfeacu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)9) ? 1 : 0);
    // 0x1dfeb0: 0x14200057  bnez        $at, . + 4 + (0x57 << 2)
    ctx->pc = 0x1DFEB0u;
    {
        const bool branch_taken_0x1dfeb0 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x1dfeb0) {
            ctx->pc = 0x1E0010u;
            goto label_1e0010;
        }
    }
    ctx->pc = 0x1DFEB8u;
    // 0x1dfeb8: 0x80082a  slt         $at, $a0, $zero
    ctx->pc = 0x1dfeb8u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 0)) ? 1 : 0);
    // 0x1dfebc: 0x582d  daddu       $t3, $zero, $zero
    ctx->pc = 0x1dfebcu;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dfec0: 0x142001c9  bnez        $at, . + 4 + (0x1C9 << 2)
    ctx->pc = 0x1DFEC0u;
    {
        const bool branch_taken_0x1dfec0 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        ctx->pc = 0x1DFEC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DFEC0u;
        // 0x1dfec4: 0x502d  daddu       $t2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dfec0) {
            ctx->pc = 0x1E05E8u;
            goto label_1e05e8;
        }
    }
    ctx->pc = 0x1DFEC8u;
    // 0x1dfec8: 0x3c017fff  lui         $at, 0x7FFF
    ctx->pc = 0x1dfec8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)32767 << 16));
    // 0x1dfecc: 0x3421ffff  ori         $at, $at, 0xFFFF
    ctx->pc = 0x1dfeccu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)65535);
    // 0x1dfed0: 0x81082a  slt         $at, $a0, $at
    ctx->pc = 0x1dfed0u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 1)) ? 1 : 0);
    // 0x1dfed4: 0x102001c4  beqz        $at, . + 4 + (0x1C4 << 2)
    ctx->pc = 0x1DFED4u;
    {
        const bool branch_taken_0x1dfed4 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1dfed4) {
            ctx->pc = 0x1E05E8u;
            goto label_1e05e8;
        }
    }
    ctx->pc = 0x1DFEDCu;
    // 0x1dfedc: 0x100001c2  b           . + 4 + (0x1C2 << 2)
    ctx->pc = 0x1DFEDCu;
    {
        const bool branch_taken_0x1dfedc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DFEE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DFEDCu;
        // 0x1dfee0: 0x40502d  daddu       $t2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dfedc) {
            ctx->pc = 0x1E05E8u;
            goto label_1e05e8;
        }
    }
    ctx->pc = 0x1DFEE4u;
    // 0x1dfee4: 0x0  nop
    ctx->pc = 0x1dfee4u;
    // NOP
label_1dfee8:
    // 0x1dfee8: 0x14600005  bnez        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x1DFEE8u;
    {
        const bool branch_taken_0x1dfee8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1DFEECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DFEE8u;
        // 0x1dfeec: 0x40502d  daddu       $t2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dfee8) {
            ctx->pc = 0x1DFF00u;
            goto label_1dff00;
        }
    }
    ctx->pc = 0x1DFEF0u;
    // 0x1dfef0: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x1DFEF0u;
    {
        const bool branch_taken_0x1dfef0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1dfef0) {
            ctx->pc = 0x1DFF00u;
            goto label_1dff00;
        }
    }
    ctx->pc = 0x1DFEF8u;
    // 0x1dfef8: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x1dfef8u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dfefc: 0x0  nop
    ctx->pc = 0x1dfefcu;
    // NOP
label_1dff00:
    // 0x1dff00: 0x11400003  beqz        $t2, . + 4 + (0x3 << 2)
    ctx->pc = 0x1DFF00u;
    {
        const bool branch_taken_0x1dff00 = (GPR_U64(ctx, 10) == GPR_U64(ctx, 0));
        if (branch_taken_0x1dff00) {
            ctx->pc = 0x1DFF10u;
            goto label_1dff10;
        }
    }
    ctx->pc = 0x1DFF08u;
    // 0x1dff08: 0x40582d  daddu       $t3, $v0, $zero
    ctx->pc = 0x1dff08u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dff0c: 0x0  nop
    ctx->pc = 0x1dff0cu;
    // NOP
label_1dff10:
    // 0x1dff10: 0x1160003f  beqz        $t3, . + 4 + (0x3F << 2)
    ctx->pc = 0x1DFF10u;
    {
        const bool branch_taken_0x1dff10 = (GPR_U64(ctx, 11) == GPR_U64(ctx, 0));
        if (branch_taken_0x1dff10) {
            ctx->pc = 0x1E0010u;
            goto label_1e0010;
        }
    }
    ctx->pc = 0x1DFF18u;
label_1dff18:
    // 0x1dff18: 0x90eb0000  lbu         $t3, 0x0($a3)
    ctx->pc = 0x1dff18u;
    SET_GPR_ZE32(ctx, 11, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x1dff1c: 0x25290008  addiu       $t1, $t1, 0x8
    ctx->pc = 0x1dff1cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 8));
    // 0x1dff20: 0x125502a  slt         $t2, $t1, $a1
    ctx->pc = 0x1dff20u;
    SET_GPR_U64(ctx, 10, ((int64_t)GPR_S64(ctx, 9) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
    // 0x1dff24: 0x316b000f  andi        $t3, $t3, 0xF
    ctx->pc = 0x1dff24u;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 11) & (uint64_t)(uint16_t)15);
    // 0x1dff28: 0xa0cb0000  sb          $t3, 0x0($a2)
    ctx->pc = 0x1dff28u;
    WRITE8(ADD32(GPR_U32(ctx, 6), 0), (uint8_t)GPR_U32(ctx, 11));
    // 0x1dff2c: 0x90eb0000  lbu         $t3, 0x0($a3)
    ctx->pc = 0x1dff2cu;
    SET_GPR_ZE32(ctx, 11, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x1dff30: 0xb5903  sra         $t3, $t3, 4
    ctx->pc = 0x1dff30u;
    SET_GPR_S32(ctx, 11, SRA32(GPR_S32(ctx, 11), 4));
    // 0x1dff34: 0x316b000f  andi        $t3, $t3, 0xF
    ctx->pc = 0x1dff34u;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 11) & (uint64_t)(uint16_t)15);
    // 0x1dff38: 0xa0cb0001  sb          $t3, 0x1($a2)
    ctx->pc = 0x1dff38u;
    WRITE8(ADD32(GPR_U32(ctx, 6), 1), (uint8_t)GPR_U32(ctx, 11));
    // 0x1dff3c: 0x90eb0001  lbu         $t3, 0x1($a3)
    ctx->pc = 0x1dff3cu;
    SET_GPR_ZE32(ctx, 11, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 1)));
    // 0x1dff40: 0x316b000f  andi        $t3, $t3, 0xF
    ctx->pc = 0x1dff40u;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 11) & (uint64_t)(uint16_t)15);
    // 0x1dff44: 0xa0cb0002  sb          $t3, 0x2($a2)
    ctx->pc = 0x1dff44u;
    WRITE8(ADD32(GPR_U32(ctx, 6), 2), (uint8_t)GPR_U32(ctx, 11));
    // 0x1dff48: 0x90eb0001  lbu         $t3, 0x1($a3)
    ctx->pc = 0x1dff48u;
    SET_GPR_ZE32(ctx, 11, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 1)));
    // 0x1dff4c: 0xb5903  sra         $t3, $t3, 4
    ctx->pc = 0x1dff4cu;
    SET_GPR_S32(ctx, 11, SRA32(GPR_S32(ctx, 11), 4));
    // 0x1dff50: 0x316b000f  andi        $t3, $t3, 0xF
    ctx->pc = 0x1dff50u;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 11) & (uint64_t)(uint16_t)15);
    // 0x1dff54: 0xa0cb0003  sb          $t3, 0x3($a2)
    ctx->pc = 0x1dff54u;
    WRITE8(ADD32(GPR_U32(ctx, 6), 3), (uint8_t)GPR_U32(ctx, 11));
    // 0x1dff58: 0x90eb0002  lbu         $t3, 0x2($a3)
    ctx->pc = 0x1dff58u;
    SET_GPR_ZE32(ctx, 11, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 2)));
    // 0x1dff5c: 0x316b000f  andi        $t3, $t3, 0xF
    ctx->pc = 0x1dff5cu;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 11) & (uint64_t)(uint16_t)15);
    // 0x1dff60: 0xa0cb0004  sb          $t3, 0x4($a2)
    ctx->pc = 0x1dff60u;
    WRITE8(ADD32(GPR_U32(ctx, 6), 4), (uint8_t)GPR_U32(ctx, 11));
    // 0x1dff64: 0x90eb0002  lbu         $t3, 0x2($a3)
    ctx->pc = 0x1dff64u;
    SET_GPR_ZE32(ctx, 11, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 2)));
    // 0x1dff68: 0xb5903  sra         $t3, $t3, 4
    ctx->pc = 0x1dff68u;
    SET_GPR_S32(ctx, 11, SRA32(GPR_S32(ctx, 11), 4));
    // 0x1dff6c: 0x316b000f  andi        $t3, $t3, 0xF
    ctx->pc = 0x1dff6cu;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 11) & (uint64_t)(uint16_t)15);
    // 0x1dff70: 0xa0cb0005  sb          $t3, 0x5($a2)
    ctx->pc = 0x1dff70u;
    WRITE8(ADD32(GPR_U32(ctx, 6), 5), (uint8_t)GPR_U32(ctx, 11));
    // 0x1dff74: 0x90eb0003  lbu         $t3, 0x3($a3)
    ctx->pc = 0x1dff74u;
    SET_GPR_ZE32(ctx, 11, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 3)));
    // 0x1dff78: 0x316b000f  andi        $t3, $t3, 0xF
    ctx->pc = 0x1dff78u;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 11) & (uint64_t)(uint16_t)15);
    // 0x1dff7c: 0xa0cb0006  sb          $t3, 0x6($a2)
    ctx->pc = 0x1dff7cu;
    WRITE8(ADD32(GPR_U32(ctx, 6), 6), (uint8_t)GPR_U32(ctx, 11));
    // 0x1dff80: 0x90eb0003  lbu         $t3, 0x3($a3)
    ctx->pc = 0x1dff80u;
    SET_GPR_ZE32(ctx, 11, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 3)));
    // 0x1dff84: 0xb5903  sra         $t3, $t3, 4
    ctx->pc = 0x1dff84u;
    SET_GPR_S32(ctx, 11, SRA32(GPR_S32(ctx, 11), 4));
    // 0x1dff88: 0x316b000f  andi        $t3, $t3, 0xF
    ctx->pc = 0x1dff88u;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 11) & (uint64_t)(uint16_t)15);
    // 0x1dff8c: 0xa0cb0007  sb          $t3, 0x7($a2)
    ctx->pc = 0x1dff8cu;
    WRITE8(ADD32(GPR_U32(ctx, 6), 7), (uint8_t)GPR_U32(ctx, 11));
    // 0x1dff90: 0x90eb0004  lbu         $t3, 0x4($a3)
    ctx->pc = 0x1dff90u;
    SET_GPR_ZE32(ctx, 11, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 4)));
    // 0x1dff94: 0x316b000f  andi        $t3, $t3, 0xF
    ctx->pc = 0x1dff94u;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 11) & (uint64_t)(uint16_t)15);
    // 0x1dff98: 0xa0cb0008  sb          $t3, 0x8($a2)
    ctx->pc = 0x1dff98u;
    WRITE8(ADD32(GPR_U32(ctx, 6), 8), (uint8_t)GPR_U32(ctx, 11));
    // 0x1dff9c: 0x90eb0004  lbu         $t3, 0x4($a3)
    ctx->pc = 0x1dff9cu;
    SET_GPR_ZE32(ctx, 11, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 4)));
    // 0x1dffa0: 0xb5903  sra         $t3, $t3, 4
    ctx->pc = 0x1dffa0u;
    SET_GPR_S32(ctx, 11, SRA32(GPR_S32(ctx, 11), 4));
    // 0x1dffa4: 0x316b000f  andi        $t3, $t3, 0xF
    ctx->pc = 0x1dffa4u;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 11) & (uint64_t)(uint16_t)15);
    // 0x1dffa8: 0xa0cb0009  sb          $t3, 0x9($a2)
    ctx->pc = 0x1dffa8u;
    WRITE8(ADD32(GPR_U32(ctx, 6), 9), (uint8_t)GPR_U32(ctx, 11));
    // 0x1dffac: 0x90eb0005  lbu         $t3, 0x5($a3)
    ctx->pc = 0x1dffacu;
    SET_GPR_ZE32(ctx, 11, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 5)));
    // 0x1dffb0: 0x316b000f  andi        $t3, $t3, 0xF
    ctx->pc = 0x1dffb0u;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 11) & (uint64_t)(uint16_t)15);
    // 0x1dffb4: 0xa0cb000a  sb          $t3, 0xA($a2)
    ctx->pc = 0x1dffb4u;
    WRITE8(ADD32(GPR_U32(ctx, 6), 10), (uint8_t)GPR_U32(ctx, 11));
    // 0x1dffb8: 0x90eb0005  lbu         $t3, 0x5($a3)
    ctx->pc = 0x1dffb8u;
    SET_GPR_ZE32(ctx, 11, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 5)));
    // 0x1dffbc: 0xb5903  sra         $t3, $t3, 4
    ctx->pc = 0x1dffbcu;
    SET_GPR_S32(ctx, 11, SRA32(GPR_S32(ctx, 11), 4));
    // 0x1dffc0: 0x316b000f  andi        $t3, $t3, 0xF
    ctx->pc = 0x1dffc0u;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 11) & (uint64_t)(uint16_t)15);
    // 0x1dffc4: 0xa0cb000b  sb          $t3, 0xB($a2)
    ctx->pc = 0x1dffc4u;
    WRITE8(ADD32(GPR_U32(ctx, 6), 11), (uint8_t)GPR_U32(ctx, 11));
    // 0x1dffc8: 0x90eb0006  lbu         $t3, 0x6($a3)
    ctx->pc = 0x1dffc8u;
    SET_GPR_ZE32(ctx, 11, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 6)));
    // 0x1dffcc: 0x316b000f  andi        $t3, $t3, 0xF
    ctx->pc = 0x1dffccu;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 11) & (uint64_t)(uint16_t)15);
    // 0x1dffd0: 0xa0cb000c  sb          $t3, 0xC($a2)
    ctx->pc = 0x1dffd0u;
    WRITE8(ADD32(GPR_U32(ctx, 6), 12), (uint8_t)GPR_U32(ctx, 11));
    // 0x1dffd4: 0x90eb0006  lbu         $t3, 0x6($a3)
    ctx->pc = 0x1dffd4u;
    SET_GPR_ZE32(ctx, 11, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 6)));
    // 0x1dffd8: 0xb5903  sra         $t3, $t3, 4
    ctx->pc = 0x1dffd8u;
    SET_GPR_S32(ctx, 11, SRA32(GPR_S32(ctx, 11), 4));
    // 0x1dffdc: 0x316b000f  andi        $t3, $t3, 0xF
    ctx->pc = 0x1dffdcu;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 11) & (uint64_t)(uint16_t)15);
    // 0x1dffe0: 0xa0cb000d  sb          $t3, 0xD($a2)
    ctx->pc = 0x1dffe0u;
    WRITE8(ADD32(GPR_U32(ctx, 6), 13), (uint8_t)GPR_U32(ctx, 11));
    // 0x1dffe4: 0x90eb0007  lbu         $t3, 0x7($a3)
    ctx->pc = 0x1dffe4u;
    SET_GPR_ZE32(ctx, 11, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 7)));
    // 0x1dffe8: 0x316b000f  andi        $t3, $t3, 0xF
    ctx->pc = 0x1dffe8u;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 11) & (uint64_t)(uint16_t)15);
    // 0x1dffec: 0xa0cb000e  sb          $t3, 0xE($a2)
    ctx->pc = 0x1dffecu;
    WRITE8(ADD32(GPR_U32(ctx, 6), 14), (uint8_t)GPR_U32(ctx, 11));
    // 0x1dfff0: 0x90eb0007  lbu         $t3, 0x7($a3)
    ctx->pc = 0x1dfff0u;
    SET_GPR_ZE32(ctx, 11, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 7)));
    // 0x1dfff4: 0xb5903  sra         $t3, $t3, 4
    ctx->pc = 0x1dfff4u;
    SET_GPR_S32(ctx, 11, SRA32(GPR_S32(ctx, 11), 4));
    // 0x1dfff8: 0x24e70008  addiu       $a3, $a3, 0x8
    ctx->pc = 0x1dfff8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 8));
    // 0x1dfffc: 0x316b000f  andi        $t3, $t3, 0xF
    ctx->pc = 0x1dfffcu;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 11) & (uint64_t)(uint16_t)15);
    // 0x1e0000: 0xa0cb000f  sb          $t3, 0xF($a2)
    ctx->pc = 0x1e0000u;
    WRITE8(ADD32(GPR_U32(ctx, 6), 15), (uint8_t)GPR_U32(ctx, 11));
    // 0x1e0004: 0x1540ffc4  bnez        $t2, . + 4 + (-0x3C << 2)
    ctx->pc = 0x1E0004u;
    {
        const bool branch_taken_0x1e0004 = (GPR_U64(ctx, 10) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E0008u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E0004u;
        // 0x1e0008: 0x24c60010  addiu       $a2, $a2, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e0004) {
            ctx->pc = 0x1DFF18u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1dff18;
        }
    }
    ctx->pc = 0x1E000Cu;
    // 0x1e000c: 0x0  nop
    ctx->pc = 0x1e000cu;
    // NOP
label_1e0010:
    // 0x1e0010: 0x124082a  slt         $at, $t1, $a0
    ctx->pc = 0x1e0010u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 9) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x1e0014: 0x1020000e  beqz        $at, . + 4 + (0xE << 2)
    ctx->pc = 0x1E0014u;
    {
        const bool branch_taken_0x1e0014 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e0014) {
            ctx->pc = 0x1E0050u;
            goto label_1e0050;
        }
    }
    ctx->pc = 0x1E001Cu;
    // 0x1e001c: 0x0  nop
    ctx->pc = 0x1e001cu;
    // NOP
label_1e0020:
    // 0x1e0020: 0x90eb0000  lbu         $t3, 0x0($a3)
    ctx->pc = 0x1e0020u;
    SET_GPR_ZE32(ctx, 11, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x1e0024: 0x25290001  addiu       $t1, $t1, 0x1
    ctx->pc = 0x1e0024u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 1));
    // 0x1e0028: 0x124502a  slt         $t2, $t1, $a0
    ctx->pc = 0x1e0028u;
    SET_GPR_U64(ctx, 10, ((int64_t)GPR_S64(ctx, 9) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x1e002c: 0x316b000f  andi        $t3, $t3, 0xF
    ctx->pc = 0x1e002cu;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 11) & (uint64_t)(uint16_t)15);
    // 0x1e0030: 0xa0cb0000  sb          $t3, 0x0($a2)
    ctx->pc = 0x1e0030u;
    WRITE8(ADD32(GPR_U32(ctx, 6), 0), (uint8_t)GPR_U32(ctx, 11));
    // 0x1e0034: 0x90eb0000  lbu         $t3, 0x0($a3)
    ctx->pc = 0x1e0034u;
    SET_GPR_ZE32(ctx, 11, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x1e0038: 0xb5903  sra         $t3, $t3, 4
    ctx->pc = 0x1e0038u;
    SET_GPR_S32(ctx, 11, SRA32(GPR_S32(ctx, 11), 4));
    // 0x1e003c: 0x24e70001  addiu       $a3, $a3, 0x1
    ctx->pc = 0x1e003cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x1e0040: 0x316b000f  andi        $t3, $t3, 0xF
    ctx->pc = 0x1e0040u;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 11) & (uint64_t)(uint16_t)15);
    // 0x1e0044: 0xa0cb0001  sb          $t3, 0x1($a2)
    ctx->pc = 0x1e0044u;
    WRITE8(ADD32(GPR_U32(ctx, 6), 1), (uint8_t)GPR_U32(ctx, 11));
    // 0x1e0048: 0x1540fff5  bnez        $t2, . + 4 + (-0xB << 2)
    ctx->pc = 0x1E0048u;
    {
        const bool branch_taken_0x1e0048 = (GPR_U64(ctx, 10) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E004Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E0048u;
        // 0x1e004c: 0x24c60002  addiu       $a2, $a2, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e0048) {
            ctx->pc = 0x1E0020u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1e0020;
        }
    }
    ctx->pc = 0x1E0050u;
label_1e0050:
    // 0x1e0050: 0x25080001  addiu       $t0, $t0, 0x1
    ctx->pc = 0x1e0050u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 1));
    // 0x1e0054: 0x110482a  slt         $t1, $t0, $s0
    ctx->pc = 0x1e0054u;
    SET_GPR_U64(ctx, 9, ((int64_t)GPR_S64(ctx, 8) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x1e0058: 0x1520ff91  bnez        $t1, . + 4 + (-0x6F << 2)
    ctx->pc = 0x1E0058u;
    {
        const bool branch_taken_0x1e0058 = (GPR_U64(ctx, 9) != GPR_U64(ctx, 0));
        if (branch_taken_0x1e0058) {
            ctx->pc = 0x1DFEA0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1dfea0;
        }
    }
    ctx->pc = 0x1E0060u;
label_1e0060:
    // 0x1e0060: 0xc053cf8  jal         func_14F3E0
    ctx->pc = 0x1E0060u;
    SET_GPR_U32(ctx, 31, 0x1E0068u);
    ctx->pc = 0x1E0064u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E0060u;
    // 0x1e0064: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F3E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F3E0u, 0x1E0060u, 0x1E0068u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E0068u;
label_1e0068:
    // 0x1e0068: 0x7ba200a0  lq          $v0, 0xA0($sp)
    ctx->pc = 0x1e0068u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x1e006c: 0x28c3c  dsll32      $s1, $v0, 16
    ctx->pc = 0x1e006cu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) << (32 + 16));
    // 0x1e0070: 0x7ba200b0  lq          $v0, 0xB0($sp)
    ctx->pc = 0x1e0070u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x1e0074: 0x118c3f  dsra32      $s1, $s1, 16
    ctx->pc = 0x1e0074u;
    SET_GPR_S64(ctx, 17, GPR_S64(ctx, 17) >> (32 + 16));
    // 0x1e0078: 0x2843c  dsll32      $s0, $v0, 16
    ctx->pc = 0x1e0078u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) << (32 + 16));
    // 0x1e007c: 0x10843f  dsra32      $s0, $s0, 16
    ctx->pc = 0x1e007cu;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 16));
    // 0x1e0080: 0x211b018  mult        $s6, $s0, $s1
    ctx->pc = 0x1e0080u;
    { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 17); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 22, (int32_t)result); }
    // 0x1e0084: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x1e0084u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1e0088: 0xc053d10  jal         func_14F440
    ctx->pc = 0x1E0088u;
    SET_GPR_U32(ctx, 31, 0x1E0090u);
    ctx->pc = 0x1E008Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E0088u;
    // 0x1e008c: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F440u, 0x1E0088u, 0x1E0090u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E0090u;
label_1e0090:
    // 0x1e0090: 0x1e3c3c  dsll32      $a3, $fp, 16
    ctx->pc = 0x1e0090u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 30) << (32 + 16));
    // 0x1e0094: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x1e0094u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e0098: 0x73c3f  dsra32      $a3, $a3, 16
    ctx->pc = 0x1e0098u;
    SET_GPR_S64(ctx, 7, GPR_S64(ctx, 7) >> (32 + 16));
    // 0x1e009c: 0x7082a  slt         $at, $zero, $a3
    ctx->pc = 0x1e009cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 7)) ? 1 : 0);
    // 0x1e00a0: 0x102000bb  beqz        $at, . + 4 + (0xBB << 2)
    ctx->pc = 0x1E00A0u;
    {
        const bool branch_taken_0x1e00a0 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E00A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E00A0u;
        // 0x1e00a4: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e00a0) {
            ctx->pc = 0x1E0390u;
            goto label_1e0390;
        }
    }
    ctx->pc = 0x1E00A8u;
    // 0x1e00a8: 0x17343c  dsll32      $a2, $s7, 16
    ctx->pc = 0x1e00a8u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 23) << (32 + 16));
    // 0x1e00ac: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x1e00acu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x1e00b0: 0x6343f  dsra32      $a2, $a2, 16
    ctx->pc = 0x1e00b0u;
    SET_GPR_S64(ctx, 6, GPR_S64(ctx, 6) >> (32 + 16));
    // 0x1e00b4: 0x602d  daddu       $t4, $zero, $zero
    ctx->pc = 0x1e00b4u;
    SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e00b8: 0x24cbfff8  addiu       $t3, $a2, -0x8
    ctx->pc = 0x1e00b8u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967288));
    // 0x1e00bc: 0xc22824  and         $a1, $a2, $v0
    ctx->pc = 0x1e00bcu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 6) & GPR_U64(ctx, 2));
    // 0x1e00c0: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1e00c0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1e00c4:
    // 0x1e00c4: 0x44890800  mtc1        $t1, $f1
    ctx->pc = 0x1e00c4u;
    { uint32_t bits = GPR_U32(ctx, 9); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1e00c8: 0x6082a  slt         $at, $zero, $a2
    ctx->pc = 0x1e00c8u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 6)) ? 1 : 0);
    // 0x1e00cc: 0xc6a00004  lwc1        $f0, 0x4($s5)
    ctx->pc = 0x1e00ccu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1e00d0: 0x26c5021  addu        $t2, $s3, $t4
    ctx->pc = 0x1e00d0u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 12)));
    // 0x1e00d4: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x1e00d4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x1e00d8: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x1e00d8u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e00dc: 0x46000803  div.s       $f0, $f1, $f0
    ctx->pc = 0x1e00dcu;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x1e00e0: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x1e00e0u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x1e00e4: 0x44020000  mfc1        $v0, $f0
    ctx->pc = 0x1e00e4u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x1e00e8: 0x0  nop
    ctx->pc = 0x1e00e8u;
    // NOP
    // 0x1e00ec: 0x2243c  dsll32      $a0, $v0, 16
    ctx->pc = 0x1e00ecu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) << (32 + 16));
    // 0x1e00f0: 0x102000a3  beqz        $at, . + 4 + (0xA3 << 2)
    ctx->pc = 0x1E00F0u;
    {
        const bool branch_taken_0x1e00f0 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E00F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E00F0u;
        // 0x1e00f4: 0x4243f  dsra32      $a0, $a0, 16 (Delay Slot)
        SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e00f0) {
            ctx->pc = 0x1E0380u;
            goto label_1e0380;
        }
    }
    ctx->pc = 0x1E00F8u;
    // 0x1e00f8: 0x28c10009  slti        $at, $a2, 0x9
    ctx->pc = 0x1e00f8u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)9) ? 1 : 0);
    // 0x1e00fc: 0x14200088  bnez        $at, . + 4 + (0x88 << 2)
    ctx->pc = 0x1E00FCu;
    {
        const bool branch_taken_0x1e00fc = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x1e00fc) {
            ctx->pc = 0x1E0320u;
            goto label_1e0320;
        }
    }
    ctx->pc = 0x1E0104u;
    // 0x1e0104: 0xc0082a  slt         $at, $a2, $zero
    ctx->pc = 0x1e0104u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 6) < (int64_t)GPR_S64(ctx, 0)) ? 1 : 0);
    // 0x1e0108: 0x682d  daddu       $t5, $zero, $zero
    ctx->pc = 0x1e0108u;
    SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e010c: 0x1420013a  bnez        $at, . + 4 + (0x13A << 2)
    ctx->pc = 0x1E010Cu;
    {
        const bool branch_taken_0x1e010c = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E0110u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E010Cu;
        // 0x1e0110: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e010c) {
            ctx->pc = 0x1E05F8u;
            goto label_1e05f8;
        }
    }
    ctx->pc = 0x1E0114u;
    // 0x1e0114: 0x3c017fff  lui         $at, 0x7FFF
    ctx->pc = 0x1e0114u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)32767 << 16));
    // 0x1e0118: 0x3421ffff  ori         $at, $at, 0xFFFF
    ctx->pc = 0x1e0118u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)65535);
    // 0x1e011c: 0xc1082a  slt         $at, $a2, $at
    ctx->pc = 0x1e011cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 6) < (int64_t)GPR_S64(ctx, 1)) ? 1 : 0);
    // 0x1e0120: 0x10200135  beqz        $at, . + 4 + (0x135 << 2)
    ctx->pc = 0x1E0120u;
    {
        const bool branch_taken_0x1e0120 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e0120) {
            ctx->pc = 0x1E05F8u;
            goto label_1e05f8;
        }
    }
    ctx->pc = 0x1E0128u;
    // 0x1e0128: 0x10000133  b           . + 4 + (0x133 << 2)
    ctx->pc = 0x1E0128u;
    {
        const bool branch_taken_0x1e0128 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E012Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E0128u;
        // 0x1e012c: 0x60102d  daddu       $v0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e0128) {
            ctx->pc = 0x1E05F8u;
            goto label_1e05f8;
        }
    }
    ctx->pc = 0x1E0130u;
label_1e0130:
    // 0x1e0130: 0x14a00005  bnez        $a1, . + 4 + (0x5 << 2)
    ctx->pc = 0x1E0130u;
    {
        const bool branch_taken_0x1e0130 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E0134u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E0130u;
        // 0x1e0134: 0x60102d  daddu       $v0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e0130) {
            ctx->pc = 0x1E0148u;
            goto label_1e0148;
        }
    }
    ctx->pc = 0x1E0138u;
    // 0x1e0138: 0x10a00003  beqz        $a1, . + 4 + (0x3 << 2)
    ctx->pc = 0x1E0138u;
    {
        const bool branch_taken_0x1e0138 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e0138) {
            ctx->pc = 0x1E0148u;
            goto label_1e0148;
        }
    }
    ctx->pc = 0x1E0140u;
    // 0x1e0140: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1e0140u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e0144: 0x0  nop
    ctx->pc = 0x1e0144u;
    // NOP
label_1e0148:
    // 0x1e0148: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1E0148u;
    {
        const bool branch_taken_0x1e0148 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e0148) {
            ctx->pc = 0x1E0158u;
            goto label_1e0158;
        }
    }
    ctx->pc = 0x1E0150u;
    // 0x1e0150: 0x60682d  daddu       $t5, $v1, $zero
    ctx->pc = 0x1e0150u;
    SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e0154: 0x0  nop
    ctx->pc = 0x1e0154u;
    // NOP
label_1e0158:
    // 0x1e0158: 0x11a00071  beqz        $t5, . + 4 + (0x71 << 2)
    ctx->pc = 0x1E0158u;
    {
        const bool branch_taken_0x1e0158 = (GPR_U64(ctx, 13) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e0158) {
            ctx->pc = 0x1E0320u;
            goto label_1e0320;
        }
    }
    ctx->pc = 0x1E0160u;
    // 0x1e0160: 0x4143c  dsll32      $v0, $a0, 16
    ctx->pc = 0x1e0160u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) << (32 + 16));
    // 0x1e0164: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x1e0164u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x1e0168: 0x2421018  mult        $v0, $s2, $v0
    ctx->pc = 0x1e0168u;
    { int64_t result = (int64_t)GPR_S32(ctx, 18) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x1e016c: 0x2821021  addu        $v0, $s4, $v0
    ctx->pc = 0x1e016cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 2)));
label_1e0170:
    // 0x1e0170: 0x250d0001  addiu       $t5, $t0, 0x1
    ctx->pc = 0x1e0170u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 8), 1));
    // 0x1e0174: 0x448d0000  mtc1        $t5, $f0
    ctx->pc = 0x1e0174u;
    { uint32_t bits = GPR_U32(ctx, 13); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1e0178: 0x25180003  addiu       $t8, $t0, 0x3
    ctx->pc = 0x1e0178u;
    SET_GPR_S32(ctx, 24, (int32_t)ADD32(GPR_U32(ctx, 8), 3));
    // 0x1e017c: 0x44980800  mtc1        $t8, $f1
    ctx->pc = 0x1e017cu;
    { uint32_t bits = GPR_U32(ctx, 24); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1e0180: 0x25170004  addiu       $s7, $t0, 0x4
    ctx->pc = 0x1e0180u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 8), 4));
    // 0x1e0184: 0x468001e0  cvt.s.w     $f7, $f0
    ctx->pc = 0x1e0184u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[7] = FPU_CVT_S_W(tmp); }
    // 0x1e0188: 0x250d0002  addiu       $t5, $t0, 0x2
    ctx->pc = 0x1e0188u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 8), 2));
    // 0x1e018c: 0x250e0006  addiu       $t6, $t0, 0x6
    ctx->pc = 0x1e018cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 8), 6));
    // 0x1e0190: 0x250f0005  addiu       $t7, $t0, 0x5
    ctx->pc = 0x1e0190u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 8), 5));
    // 0x1e0194: 0x44970000  mtc1        $s7, $f0
    ctx->pc = 0x1e0194u;
    { uint32_t bits = GPR_U32(ctx, 23); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1e0198: 0x448d1000  mtc1        $t5, $f2
    ctx->pc = 0x1e0198u;
    { uint32_t bits = GPR_U32(ctx, 13); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x1e019c: 0x46800120  cvt.s.w     $f4, $f0
    ctx->pc = 0x1e019cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[4] = FPU_CVT_S_W(tmp); }
    // 0x1e01a0: 0x250d0007  addiu       $t5, $t0, 0x7
    ctx->pc = 0x1e01a0u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 8), 7));
    // 0x1e01a4: 0x46800960  cvt.s.w     $f5, $f1
    ctx->pc = 0x1e01a4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[5] = FPU_CVT_S_W(tmp); }
    // 0x1e01a8: 0x448f0800  mtc1        $t7, $f1
    ctx->pc = 0x1e01a8u;
    { uint32_t bits = GPR_U32(ctx, 15); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1e01ac: 0x468011a0  cvt.s.w     $f6, $f2
    ctx->pc = 0x1e01acu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[6] = FPU_CVT_S_W(tmp); }
    // 0x1e01b0: 0x448e0000  mtc1        $t6, $f0
    ctx->pc = 0x1e01b0u;
    { uint32_t bits = GPR_U32(ctx, 14); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1e01b4: 0x44884000  mtc1        $t0, $f8
    ctx->pc = 0x1e01b4u;
    { uint32_t bits = GPR_U32(ctx, 8); std::memcpy(&ctx->f[8], &bits, sizeof(bits)); }
    // 0x1e01b8: 0x468000a0  cvt.s.w     $f2, $f0
    ctx->pc = 0x1e01b8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x1e01bc: 0x25080008  addiu       $t0, $t0, 0x8
    ctx->pc = 0x1e01bcu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 8));
    // 0x1e01c0: 0x448d0000  mtc1        $t5, $f0
    ctx->pc = 0x1e01c0u;
    { uint32_t bits = GPR_U32(ctx, 13); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1e01c4: 0x0  nop
    ctx->pc = 0x1e01c4u;
    // NOP
    // 0x1e01c8: 0x468008e0  cvt.s.w     $f3, $f1
    ctx->pc = 0x1e01c8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[3] = FPU_CVT_S_W(tmp); }
    // 0x1e01cc: 0x10b682a  slt         $t5, $t0, $t3
    ctx->pc = 0x1e01ccu;
    SET_GPR_U64(ctx, 13, ((int64_t)GPR_S64(ctx, 8) < (int64_t)GPR_S64(ctx, 11)) ? 1 : 0);
    // 0x1e01d0: 0x46800060  cvt.s.w     $f1, $f0
    ctx->pc = 0x1e01d0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x1e01d4: 0x46804220  cvt.s.w     $f8, $f8
    ctx->pc = 0x1e01d4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[8], sizeof(tmp)); ctx->f[8] = FPU_CVT_S_W(tmp); }
    // 0x1e01d8: 0xc6a00000  lwc1        $f0, 0x0($s5)
    ctx->pc = 0x1e01d8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1e01dc: 0x46004003  div.s       $f0, $f8, $f0
    ctx->pc = 0x1e01dcu;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[8], ctx->f[0]); }
    // 0x1e01e0: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x1e01e0u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x1e01e4: 0x440e0000  mfc1        $t6, $f0
    ctx->pc = 0x1e01e4u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 14, bits); }
    // 0x1e01e8: 0x0  nop
    ctx->pc = 0x1e01e8u;
    // NOP
    // 0x1e01ec: 0xe743c  dsll32      $t6, $t6, 16
    ctx->pc = 0x1e01ecu;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) << (32 + 16));
    // 0x1e01f0: 0xe743f  dsra32      $t6, $t6, 16
    ctx->pc = 0x1e01f0u;
    SET_GPR_S64(ctx, 14, GPR_S64(ctx, 14) >> (32 + 16));
    // 0x1e01f4: 0x4e7021  addu        $t6, $v0, $t6
    ctx->pc = 0x1e01f4u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 14)));
    // 0x1e01f8: 0x91ce0000  lbu         $t6, 0x0($t6)
    ctx->pc = 0x1e01f8u;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 14), 0)));
    // 0x1e01fc: 0xa14e0000  sb          $t6, 0x0($t2)
    ctx->pc = 0x1e01fcu;
    WRITE8(ADD32(GPR_U32(ctx, 10), 0), (uint8_t)GPR_U32(ctx, 14));
    // 0x1e0200: 0xc6a00000  lwc1        $f0, 0x0($s5)
    ctx->pc = 0x1e0200u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1e0204: 0x46003803  div.s       $f0, $f7, $f0
    ctx->pc = 0x1e0204u;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[7], ctx->f[0]); }
    // 0x1e0208: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x1e0208u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x1e020c: 0x440e0000  mfc1        $t6, $f0
    ctx->pc = 0x1e020cu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 14, bits); }
    // 0x1e0210: 0x0  nop
    ctx->pc = 0x1e0210u;
    // NOP
    // 0x1e0214: 0xe743c  dsll32      $t6, $t6, 16
    ctx->pc = 0x1e0214u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) << (32 + 16));
    // 0x1e0218: 0xe743f  dsra32      $t6, $t6, 16
    ctx->pc = 0x1e0218u;
    SET_GPR_S64(ctx, 14, GPR_S64(ctx, 14) >> (32 + 16));
    // 0x1e021c: 0x4e7021  addu        $t6, $v0, $t6
    ctx->pc = 0x1e021cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 14)));
    // 0x1e0220: 0x91ce0000  lbu         $t6, 0x0($t6)
    ctx->pc = 0x1e0220u;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 14), 0)));
    // 0x1e0224: 0xa14e0001  sb          $t6, 0x1($t2)
    ctx->pc = 0x1e0224u;
    WRITE8(ADD32(GPR_U32(ctx, 10), 1), (uint8_t)GPR_U32(ctx, 14));
    // 0x1e0228: 0xc6a00000  lwc1        $f0, 0x0($s5)
    ctx->pc = 0x1e0228u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1e022c: 0x46003003  div.s       $f0, $f6, $f0
    ctx->pc = 0x1e022cu;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[6], ctx->f[0]); }
    // 0x1e0230: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x1e0230u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x1e0234: 0x440e0000  mfc1        $t6, $f0
    ctx->pc = 0x1e0234u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 14, bits); }
    // 0x1e0238: 0x0  nop
    ctx->pc = 0x1e0238u;
    // NOP
    // 0x1e023c: 0xe743c  dsll32      $t6, $t6, 16
    ctx->pc = 0x1e023cu;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) << (32 + 16));
    // 0x1e0240: 0xe743f  dsra32      $t6, $t6, 16
    ctx->pc = 0x1e0240u;
    SET_GPR_S64(ctx, 14, GPR_S64(ctx, 14) >> (32 + 16));
    // 0x1e0244: 0x4e7021  addu        $t6, $v0, $t6
    ctx->pc = 0x1e0244u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 14)));
    // 0x1e0248: 0x91ce0000  lbu         $t6, 0x0($t6)
    ctx->pc = 0x1e0248u;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 14), 0)));
    // 0x1e024c: 0xa14e0002  sb          $t6, 0x2($t2)
    ctx->pc = 0x1e024cu;
    WRITE8(ADD32(GPR_U32(ctx, 10), 2), (uint8_t)GPR_U32(ctx, 14));
    // 0x1e0250: 0xc6a00000  lwc1        $f0, 0x0($s5)
    ctx->pc = 0x1e0250u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1e0254: 0x46002803  div.s       $f0, $f5, $f0
    ctx->pc = 0x1e0254u;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[5], ctx->f[0]); }
    // 0x1e0258: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x1e0258u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x1e025c: 0x440e0000  mfc1        $t6, $f0
    ctx->pc = 0x1e025cu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 14, bits); }
    // 0x1e0260: 0x0  nop
    ctx->pc = 0x1e0260u;
    // NOP
    // 0x1e0264: 0xe743c  dsll32      $t6, $t6, 16
    ctx->pc = 0x1e0264u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) << (32 + 16));
    // 0x1e0268: 0xe743f  dsra32      $t6, $t6, 16
    ctx->pc = 0x1e0268u;
    SET_GPR_S64(ctx, 14, GPR_S64(ctx, 14) >> (32 + 16));
    // 0x1e026c: 0x4e7021  addu        $t6, $v0, $t6
    ctx->pc = 0x1e026cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 14)));
    // 0x1e0270: 0x91ce0000  lbu         $t6, 0x0($t6)
    ctx->pc = 0x1e0270u;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 14), 0)));
    // 0x1e0274: 0xa14e0003  sb          $t6, 0x3($t2)
    ctx->pc = 0x1e0274u;
    WRITE8(ADD32(GPR_U32(ctx, 10), 3), (uint8_t)GPR_U32(ctx, 14));
    // 0x1e0278: 0xc6a00000  lwc1        $f0, 0x0($s5)
    ctx->pc = 0x1e0278u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1e027c: 0x46002003  div.s       $f0, $f4, $f0
    ctx->pc = 0x1e027cu;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[4], ctx->f[0]); }
    // 0x1e0280: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x1e0280u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x1e0284: 0x440e0000  mfc1        $t6, $f0
    ctx->pc = 0x1e0284u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 14, bits); }
    // 0x1e0288: 0x0  nop
    ctx->pc = 0x1e0288u;
    // NOP
    // 0x1e028c: 0xe743c  dsll32      $t6, $t6, 16
    ctx->pc = 0x1e028cu;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) << (32 + 16));
    // 0x1e0290: 0xe743f  dsra32      $t6, $t6, 16
    ctx->pc = 0x1e0290u;
    SET_GPR_S64(ctx, 14, GPR_S64(ctx, 14) >> (32 + 16));
    // 0x1e0294: 0x4e7021  addu        $t6, $v0, $t6
    ctx->pc = 0x1e0294u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 14)));
    // 0x1e0298: 0x91ce0000  lbu         $t6, 0x0($t6)
    ctx->pc = 0x1e0298u;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 14), 0)));
    // 0x1e029c: 0xa14e0004  sb          $t6, 0x4($t2)
    ctx->pc = 0x1e029cu;
    WRITE8(ADD32(GPR_U32(ctx, 10), 4), (uint8_t)GPR_U32(ctx, 14));
    // 0x1e02a0: 0xc6a00000  lwc1        $f0, 0x0($s5)
    ctx->pc = 0x1e02a0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1e02a4: 0x46001803  div.s       $f0, $f3, $f0
    ctx->pc = 0x1e02a4u;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[3], ctx->f[0]); }
    // 0x1e02a8: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x1e02a8u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x1e02ac: 0x440e0000  mfc1        $t6, $f0
    ctx->pc = 0x1e02acu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 14, bits); }
    // 0x1e02b0: 0x0  nop
    ctx->pc = 0x1e02b0u;
    // NOP
    // 0x1e02b4: 0xe743c  dsll32      $t6, $t6, 16
    ctx->pc = 0x1e02b4u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) << (32 + 16));
    // 0x1e02b8: 0xe743f  dsra32      $t6, $t6, 16
    ctx->pc = 0x1e02b8u;
    SET_GPR_S64(ctx, 14, GPR_S64(ctx, 14) >> (32 + 16));
    // 0x1e02bc: 0x4e7021  addu        $t6, $v0, $t6
    ctx->pc = 0x1e02bcu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 14)));
    // 0x1e02c0: 0x91ce0000  lbu         $t6, 0x0($t6)
    ctx->pc = 0x1e02c0u;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 14), 0)));
    // 0x1e02c4: 0xa14e0005  sb          $t6, 0x5($t2)
    ctx->pc = 0x1e02c4u;
    WRITE8(ADD32(GPR_U32(ctx, 10), 5), (uint8_t)GPR_U32(ctx, 14));
    // 0x1e02c8: 0xc6a00000  lwc1        $f0, 0x0($s5)
    ctx->pc = 0x1e02c8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1e02cc: 0x46001003  div.s       $f0, $f2, $f0
    ctx->pc = 0x1e02ccu;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[2], ctx->f[0]); }
    // 0x1e02d0: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x1e02d0u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x1e02d4: 0x440e0000  mfc1        $t6, $f0
    ctx->pc = 0x1e02d4u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 14, bits); }
    // 0x1e02d8: 0x0  nop
    ctx->pc = 0x1e02d8u;
    // NOP
    // 0x1e02dc: 0xe743c  dsll32      $t6, $t6, 16
    ctx->pc = 0x1e02dcu;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) << (32 + 16));
    // 0x1e02e0: 0xe743f  dsra32      $t6, $t6, 16
    ctx->pc = 0x1e02e0u;
    SET_GPR_S64(ctx, 14, GPR_S64(ctx, 14) >> (32 + 16));
    // 0x1e02e4: 0x4e7021  addu        $t6, $v0, $t6
    ctx->pc = 0x1e02e4u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 14)));
    // 0x1e02e8: 0x91ce0000  lbu         $t6, 0x0($t6)
    ctx->pc = 0x1e02e8u;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 14), 0)));
    // 0x1e02ec: 0xa14e0006  sb          $t6, 0x6($t2)
    ctx->pc = 0x1e02ecu;
    WRITE8(ADD32(GPR_U32(ctx, 10), 6), (uint8_t)GPR_U32(ctx, 14));
    // 0x1e02f0: 0xc6a00000  lwc1        $f0, 0x0($s5)
    ctx->pc = 0x1e02f0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1e02f4: 0x46000803  div.s       $f0, $f1, $f0
    ctx->pc = 0x1e02f4u;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x1e02f8: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x1e02f8u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x1e02fc: 0x440e0000  mfc1        $t6, $f0
    ctx->pc = 0x1e02fcu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 14, bits); }
    // 0x1e0300: 0x0  nop
    ctx->pc = 0x1e0300u;
    // NOP
    // 0x1e0304: 0xe743c  dsll32      $t6, $t6, 16
    ctx->pc = 0x1e0304u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) << (32 + 16));
    // 0x1e0308: 0xe743f  dsra32      $t6, $t6, 16
    ctx->pc = 0x1e0308u;
    SET_GPR_S64(ctx, 14, GPR_S64(ctx, 14) >> (32 + 16));
    // 0x1e030c: 0x4e7021  addu        $t6, $v0, $t6
    ctx->pc = 0x1e030cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 14)));
    // 0x1e0310: 0x91ce0000  lbu         $t6, 0x0($t6)
    ctx->pc = 0x1e0310u;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 14), 0)));
    // 0x1e0314: 0xa14e0007  sb          $t6, 0x7($t2)
    ctx->pc = 0x1e0314u;
    WRITE8(ADD32(GPR_U32(ctx, 10), 7), (uint8_t)GPR_U32(ctx, 14));
    // 0x1e0318: 0x15a0ff95  bnez        $t5, . + 4 + (-0x6B << 2)
    ctx->pc = 0x1E0318u;
    {
        const bool branch_taken_0x1e0318 = (GPR_U64(ctx, 13) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E031Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E0318u;
        // 0x1e031c: 0x254a0008  addiu       $t2, $t2, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e0318) {
            ctx->pc = 0x1E0170u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1e0170;
        }
    }
    ctx->pc = 0x1E0320u;
label_1e0320:
    // 0x1e0320: 0x106082a  slt         $at, $t0, $a2
    ctx->pc = 0x1e0320u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 8) < (int64_t)GPR_S64(ctx, 6)) ? 1 : 0);
    // 0x1e0324: 0x10200016  beqz        $at, . + 4 + (0x16 << 2)
    ctx->pc = 0x1E0324u;
    {
        const bool branch_taken_0x1e0324 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e0324) {
            ctx->pc = 0x1E0380u;
            goto label_1e0380;
        }
    }
    ctx->pc = 0x1E032Cu;
    // 0x1e032c: 0x4143c  dsll32      $v0, $a0, 16
    ctx->pc = 0x1e032cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) << (32 + 16));
    // 0x1e0330: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x1e0330u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x1e0334: 0x2421018  mult        $v0, $s2, $v0
    ctx->pc = 0x1e0334u;
    { int64_t result = (int64_t)GPR_S32(ctx, 18) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x1e0338: 0x2826821  addu        $t5, $s4, $v0
    ctx->pc = 0x1e0338u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 2)));
    // 0x1e033c: 0x0  nop
    ctx->pc = 0x1e033cu;
    // NOP
label_1e0340:
    // 0x1e0340: 0x44880800  mtc1        $t0, $f1
    ctx->pc = 0x1e0340u;
    { uint32_t bits = GPR_U32(ctx, 8); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1e0344: 0xc6a00000  lwc1        $f0, 0x0($s5)
    ctx->pc = 0x1e0344u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1e0348: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x1e0348u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x1e034c: 0x25080001  addiu       $t0, $t0, 0x1
    ctx->pc = 0x1e034cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 1));
    // 0x1e0350: 0x106102a  slt         $v0, $t0, $a2
    ctx->pc = 0x1e0350u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 8) < (int64_t)GPR_S64(ctx, 6)) ? 1 : 0);
    // 0x1e0354: 0x46000803  div.s       $f0, $f1, $f0
    ctx->pc = 0x1e0354u;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x1e0358: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x1e0358u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x1e035c: 0x44040000  mfc1        $a0, $f0
    ctx->pc = 0x1e035cu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 4, bits); }
    // 0x1e0360: 0x0  nop
    ctx->pc = 0x1e0360u;
    // NOP
    // 0x1e0364: 0x4243c  dsll32      $a0, $a0, 16
    ctx->pc = 0x1e0364u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << (32 + 16));
    // 0x1e0368: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x1e0368u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x1e036c: 0x1a42021  addu        $a0, $t5, $a0
    ctx->pc = 0x1e036cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 4)));
    // 0x1e0370: 0x90840000  lbu         $a0, 0x0($a0)
    ctx->pc = 0x1e0370u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1e0374: 0xa1440000  sb          $a0, 0x0($t2)
    ctx->pc = 0x1e0374u;
    WRITE8(ADD32(GPR_U32(ctx, 10), 0), (uint8_t)GPR_U32(ctx, 4));
    // 0x1e0378: 0x1440fff1  bnez        $v0, . + 4 + (-0xF << 2)
    ctx->pc = 0x1E0378u;
    {
        const bool branch_taken_0x1e0378 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E037Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E0378u;
        // 0x1e037c: 0x254a0001  addiu       $t2, $t2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e0378) {
            ctx->pc = 0x1E0340u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1e0340;
        }
    }
    ctx->pc = 0x1E0380u;
label_1e0380:
    // 0x1e0380: 0x25290001  addiu       $t1, $t1, 0x1
    ctx->pc = 0x1e0380u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 1));
    // 0x1e0384: 0x127102a  slt         $v0, $t1, $a3
    ctx->pc = 0x1e0384u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 9) < (int64_t)GPR_S64(ctx, 7)) ? 1 : 0);
    // 0x1e0388: 0x1440ff4e  bnez        $v0, . + 4 + (-0xB2 << 2)
    ctx->pc = 0x1E0388u;
    {
        const bool branch_taken_0x1e0388 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E038Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E0388u;
        // 0x1e038c: 0x1906021  addu        $t4, $t4, $s0 (Delay Slot)
        SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), GPR_U32(ctx, 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e0388) {
            ctx->pc = 0x1E00C4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1e00c4;
        }
    }
    ctx->pc = 0x1E0390u;
label_1e0390:
    // 0x1e0390: 0xc053cf8  jal         func_14F3E0
    ctx->pc = 0x1E0390u;
    SET_GPR_U32(ctx, 31, 0x1E0398u);
    ctx->pc = 0x1E0394u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E0390u;
    // 0x1e0394: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F3E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F3E0u, 0x1E0390u, 0x1E0398u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E0398u;
label_1e0398:
    // 0x1e0398: 0x6c10003  bgez        $s6, . + 4 + (0x3 << 2)
    ctx->pc = 0x1E0398u;
    {
        const bool branch_taken_0x1e0398 = (GPR_S64(ctx, 22) >= 0);
        ctx->pc = 0x1E039Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E0398u;
        // 0x1e039c: 0x162043  sra         $a0, $s6, 1 (Delay Slot)
        SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 22), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e0398) {
            ctx->pc = 0x1E03A8u;
            goto label_1e03a8;
        }
    }
    ctx->pc = 0x1E03A0u;
    // 0x1e03a0: 0x26c20001  addiu       $v0, $s6, 0x1
    ctx->pc = 0x1e03a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 22), 1));
    // 0x1e03a4: 0x22043  sra         $a0, $v0, 1
    ctx->pc = 0x1e03a4u;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 2), 1));
label_1e03a8:
    // 0x1e03a8: 0xc053d10  jal         func_14F440
    ctx->pc = 0x1E03A8u;
    SET_GPR_U32(ctx, 31, 0x1E03B0u);
    ctx->pc = 0x1E03ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E03A8u;
    // 0x1e03ac: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F440u, 0x1E03A8u, 0x1E03B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E03B0u;
label_1e03b0:
    // 0x1e03b0: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x1e03b0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e03b4: 0x11082a  slt         $at, $zero, $s1
    ctx->pc = 0x1e03b4u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 17)) ? 1 : 0);
    // 0x1e03b8: 0x260402d  daddu       $t0, $s3, $zero
    ctx->pc = 0x1e03b8u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e03bc: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x1e03bcu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e03c0: 0x10200067  beqz        $at, . + 4 + (0x67 << 2)
    ctx->pc = 0x1E03C0u;
    {
        const bool branch_taken_0x1e03c0 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E03C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E03C0u;
        // 0x1e03c4: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e03c0) {
            ctx->pc = 0x1E0560u;
            goto label_1e0560;
        }
    }
    ctx->pc = 0x1E03C8u;
    // 0x1e03c8: 0x6010003  bgez        $s0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1E03C8u;
    {
        const bool branch_taken_0x1e03c8 = (GPR_S64(ctx, 16) >= 0);
        ctx->pc = 0x1E03CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E03C8u;
        // 0x1e03cc: 0x102043  sra         $a0, $s0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e03c8) {
            ctx->pc = 0x1E03D8u;
            goto label_1e03d8;
        }
    }
    ctx->pc = 0x1E03D0u;
    // 0x1e03d0: 0x26020001  addiu       $v0, $s0, 0x1
    ctx->pc = 0x1e03d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x1e03d4: 0x22043  sra         $a0, $v0, 1
    ctx->pc = 0x1e03d4u;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 2), 1));
label_1e03d8:
    // 0x1e03d8: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x1e03d8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x1e03dc: 0x2489fff8  addiu       $t1, $a0, -0x8
    ctx->pc = 0x1e03dcu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967288));
    // 0x1e03e0: 0x821824  and         $v1, $a0, $v0
    ctx->pc = 0x1e03e0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & GPR_U64(ctx, 2));
    // 0x1e03e4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1e03e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1e03e8:
    // 0x1e03e8: 0x4082a  slt         $at, $zero, $a0
    ctx->pc = 0x1e03e8u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x1e03ec: 0x10200058  beqz        $at, . + 4 + (0x58 << 2)
    ctx->pc = 0x1E03ECu;
    {
        const bool branch_taken_0x1e03ec = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E03F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E03ECu;
        // 0x1e03f0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e03ec) {
            ctx->pc = 0x1E0550u;
            goto label_1e0550;
        }
    }
    ctx->pc = 0x1E03F4u;
    // 0x1e03f4: 0x28810009  slti        $at, $a0, 0x9
    ctx->pc = 0x1e03f4u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)9) ? 1 : 0);
    // 0x1e03f8: 0x14200047  bnez        $at, . + 4 + (0x47 << 2)
    ctx->pc = 0x1E03F8u;
    {
        const bool branch_taken_0x1e03f8 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x1e03f8) {
            ctx->pc = 0x1E0518u;
            goto label_1e0518;
        }
    }
    ctx->pc = 0x1E0400u;
    // 0x1e0400: 0x80082a  slt         $at, $a0, $zero
    ctx->pc = 0x1e0400u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 0)) ? 1 : 0);
    // 0x1e0404: 0x582d  daddu       $t3, $zero, $zero
    ctx->pc = 0x1e0404u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e0408: 0x1420007f  bnez        $at, . + 4 + (0x7F << 2)
    ctx->pc = 0x1E0408u;
    {
        const bool branch_taken_0x1e0408 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E040Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E0408u;
        // 0x1e040c: 0x502d  daddu       $t2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e0408) {
            ctx->pc = 0x1E0608u;
            goto label_1e0608;
        }
    }
    ctx->pc = 0x1E0410u;
    // 0x1e0410: 0x3c017fff  lui         $at, 0x7FFF
    ctx->pc = 0x1e0410u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)32767 << 16));
    // 0x1e0414: 0x3421ffff  ori         $at, $at, 0xFFFF
    ctx->pc = 0x1e0414u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)65535);
    // 0x1e0418: 0x81082a  slt         $at, $a0, $at
    ctx->pc = 0x1e0418u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 1)) ? 1 : 0);
    // 0x1e041c: 0x1020007a  beqz        $at, . + 4 + (0x7A << 2)
    ctx->pc = 0x1E041Cu;
    {
        const bool branch_taken_0x1e041c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e041c) {
            ctx->pc = 0x1E0608u;
            goto label_1e0608;
        }
    }
    ctx->pc = 0x1E0424u;
    // 0x1e0424: 0x10000078  b           . + 4 + (0x78 << 2)
    ctx->pc = 0x1E0424u;
    {
        const bool branch_taken_0x1e0424 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E0428u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E0424u;
        // 0x1e0428: 0x40502d  daddu       $t2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e0424) {
            ctx->pc = 0x1E0608u;
            goto label_1e0608;
        }
    }
    ctx->pc = 0x1E042Cu;
    // 0x1e042c: 0x0  nop
    ctx->pc = 0x1e042cu;
    // NOP
label_1e0430:
    // 0x1e0430: 0x14600005  bnez        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x1E0430u;
    {
        const bool branch_taken_0x1e0430 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E0434u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E0430u;
        // 0x1e0434: 0x40502d  daddu       $t2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e0430) {
            ctx->pc = 0x1E0448u;
            goto label_1e0448;
        }
    }
    ctx->pc = 0x1E0438u;
    // 0x1e0438: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x1E0438u;
    {
        const bool branch_taken_0x1e0438 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e0438) {
            ctx->pc = 0x1E0448u;
            goto label_1e0448;
        }
    }
    ctx->pc = 0x1E0440u;
    // 0x1e0440: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x1e0440u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e0444: 0x0  nop
    ctx->pc = 0x1e0444u;
    // NOP
label_1e0448:
    // 0x1e0448: 0x11400003  beqz        $t2, . + 4 + (0x3 << 2)
    ctx->pc = 0x1E0448u;
    {
        const bool branch_taken_0x1e0448 = (GPR_U64(ctx, 10) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e0448) {
            ctx->pc = 0x1E0458u;
            goto label_1e0458;
        }
    }
    ctx->pc = 0x1E0450u;
    // 0x1e0450: 0x40582d  daddu       $t3, $v0, $zero
    ctx->pc = 0x1e0450u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e0454: 0x0  nop
    ctx->pc = 0x1e0454u;
    // NOP
label_1e0458:
    // 0x1e0458: 0x1160002f  beqz        $t3, . + 4 + (0x2F << 2)
    ctx->pc = 0x1E0458u;
    {
        const bool branch_taken_0x1e0458 = (GPR_U64(ctx, 11) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e0458) {
            ctx->pc = 0x1E0518u;
            goto label_1e0518;
        }
    }
    ctx->pc = 0x1E0460u;
label_1e0460:
    // 0x1e0460: 0x910c0001  lbu         $t4, 0x1($t0)
    ctx->pc = 0x1e0460u;
    SET_GPR_ZE32(ctx, 12, (uint8_t)READ8(ADD32(GPR_U32(ctx, 8), 1)));
    // 0x1e0464: 0x910b0000  lbu         $t3, 0x0($t0)
    ctx->pc = 0x1e0464u;
    SET_GPR_ZE32(ctx, 11, (uint8_t)READ8(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x1e0468: 0x24a50008  addiu       $a1, $a1, 0x8
    ctx->pc = 0x1e0468u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 8));
    // 0x1e046c: 0xa9502a  slt         $t2, $a1, $t1
    ctx->pc = 0x1e046cu;
    SET_GPR_U64(ctx, 10, ((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 9)) ? 1 : 0);
    // 0x1e0470: 0xc6100  sll         $t4, $t4, 4
    ctx->pc = 0x1e0470u;
    SET_GPR_S32(ctx, 12, (int32_t)SLL32(GPR_U32(ctx, 12), 4));
    // 0x1e0474: 0x16c5825  or          $t3, $t3, $t4
    ctx->pc = 0x1e0474u;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 11) | GPR_U64(ctx, 12));
    // 0x1e0478: 0xa0eb0000  sb          $t3, 0x0($a3)
    ctx->pc = 0x1e0478u;
    WRITE8(ADD32(GPR_U32(ctx, 7), 0), (uint8_t)GPR_U32(ctx, 11));
    // 0x1e047c: 0x910b0003  lbu         $t3, 0x3($t0)
    ctx->pc = 0x1e047cu;
    SET_GPR_ZE32(ctx, 11, (uint8_t)READ8(ADD32(GPR_U32(ctx, 8), 3)));
    // 0x1e0480: 0x910c0002  lbu         $t4, 0x2($t0)
    ctx->pc = 0x1e0480u;
    SET_GPR_ZE32(ctx, 12, (uint8_t)READ8(ADD32(GPR_U32(ctx, 8), 2)));
    // 0x1e0484: 0xb5900  sll         $t3, $t3, 4
    ctx->pc = 0x1e0484u;
    SET_GPR_S32(ctx, 11, (int32_t)SLL32(GPR_U32(ctx, 11), 4));
    // 0x1e0488: 0x18b5825  or          $t3, $t4, $t3
    ctx->pc = 0x1e0488u;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 12) | GPR_U64(ctx, 11));
    // 0x1e048c: 0xa0eb0001  sb          $t3, 0x1($a3)
    ctx->pc = 0x1e048cu;
    WRITE8(ADD32(GPR_U32(ctx, 7), 1), (uint8_t)GPR_U32(ctx, 11));
    // 0x1e0490: 0x910b0005  lbu         $t3, 0x5($t0)
    ctx->pc = 0x1e0490u;
    SET_GPR_ZE32(ctx, 11, (uint8_t)READ8(ADD32(GPR_U32(ctx, 8), 5)));
    // 0x1e0494: 0x910c0004  lbu         $t4, 0x4($t0)
    ctx->pc = 0x1e0494u;
    SET_GPR_ZE32(ctx, 12, (uint8_t)READ8(ADD32(GPR_U32(ctx, 8), 4)));
    // 0x1e0498: 0xb5900  sll         $t3, $t3, 4
    ctx->pc = 0x1e0498u;
    SET_GPR_S32(ctx, 11, (int32_t)SLL32(GPR_U32(ctx, 11), 4));
    // 0x1e049c: 0x18b5825  or          $t3, $t4, $t3
    ctx->pc = 0x1e049cu;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 12) | GPR_U64(ctx, 11));
    // 0x1e04a0: 0xa0eb0002  sb          $t3, 0x2($a3)
    ctx->pc = 0x1e04a0u;
    WRITE8(ADD32(GPR_U32(ctx, 7), 2), (uint8_t)GPR_U32(ctx, 11));
    // 0x1e04a4: 0x910b0007  lbu         $t3, 0x7($t0)
    ctx->pc = 0x1e04a4u;
    SET_GPR_ZE32(ctx, 11, (uint8_t)READ8(ADD32(GPR_U32(ctx, 8), 7)));
    // 0x1e04a8: 0x910c0006  lbu         $t4, 0x6($t0)
    ctx->pc = 0x1e04a8u;
    SET_GPR_ZE32(ctx, 12, (uint8_t)READ8(ADD32(GPR_U32(ctx, 8), 6)));
    // 0x1e04ac: 0xb5900  sll         $t3, $t3, 4
    ctx->pc = 0x1e04acu;
    SET_GPR_S32(ctx, 11, (int32_t)SLL32(GPR_U32(ctx, 11), 4));
    // 0x1e04b0: 0x18b5825  or          $t3, $t4, $t3
    ctx->pc = 0x1e04b0u;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 12) | GPR_U64(ctx, 11));
    // 0x1e04b4: 0xa0eb0003  sb          $t3, 0x3($a3)
    ctx->pc = 0x1e04b4u;
    WRITE8(ADD32(GPR_U32(ctx, 7), 3), (uint8_t)GPR_U32(ctx, 11));
    // 0x1e04b8: 0x910b0009  lbu         $t3, 0x9($t0)
    ctx->pc = 0x1e04b8u;
    SET_GPR_ZE32(ctx, 11, (uint8_t)READ8(ADD32(GPR_U32(ctx, 8), 9)));
    // 0x1e04bc: 0x910c0008  lbu         $t4, 0x8($t0)
    ctx->pc = 0x1e04bcu;
    SET_GPR_ZE32(ctx, 12, (uint8_t)READ8(ADD32(GPR_U32(ctx, 8), 8)));
    // 0x1e04c0: 0xb5900  sll         $t3, $t3, 4
    ctx->pc = 0x1e04c0u;
    SET_GPR_S32(ctx, 11, (int32_t)SLL32(GPR_U32(ctx, 11), 4));
    // 0x1e04c4: 0x18b5825  or          $t3, $t4, $t3
    ctx->pc = 0x1e04c4u;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 12) | GPR_U64(ctx, 11));
    // 0x1e04c8: 0xa0eb0004  sb          $t3, 0x4($a3)
    ctx->pc = 0x1e04c8u;
    WRITE8(ADD32(GPR_U32(ctx, 7), 4), (uint8_t)GPR_U32(ctx, 11));
    // 0x1e04cc: 0x910b000b  lbu         $t3, 0xB($t0)
    ctx->pc = 0x1e04ccu;
    SET_GPR_ZE32(ctx, 11, (uint8_t)READ8(ADD32(GPR_U32(ctx, 8), 11)));
    // 0x1e04d0: 0x910c000a  lbu         $t4, 0xA($t0)
    ctx->pc = 0x1e04d0u;
    SET_GPR_ZE32(ctx, 12, (uint8_t)READ8(ADD32(GPR_U32(ctx, 8), 10)));
    // 0x1e04d4: 0xb5900  sll         $t3, $t3, 4
    ctx->pc = 0x1e04d4u;
    SET_GPR_S32(ctx, 11, (int32_t)SLL32(GPR_U32(ctx, 11), 4));
    // 0x1e04d8: 0x18b5825  or          $t3, $t4, $t3
    ctx->pc = 0x1e04d8u;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 12) | GPR_U64(ctx, 11));
    // 0x1e04dc: 0xa0eb0005  sb          $t3, 0x5($a3)
    ctx->pc = 0x1e04dcu;
    WRITE8(ADD32(GPR_U32(ctx, 7), 5), (uint8_t)GPR_U32(ctx, 11));
    // 0x1e04e0: 0x910b000d  lbu         $t3, 0xD($t0)
    ctx->pc = 0x1e04e0u;
    SET_GPR_ZE32(ctx, 11, (uint8_t)READ8(ADD32(GPR_U32(ctx, 8), 13)));
    // 0x1e04e4: 0x910c000c  lbu         $t4, 0xC($t0)
    ctx->pc = 0x1e04e4u;
    SET_GPR_ZE32(ctx, 12, (uint8_t)READ8(ADD32(GPR_U32(ctx, 8), 12)));
    // 0x1e04e8: 0xb5900  sll         $t3, $t3, 4
    ctx->pc = 0x1e04e8u;
    SET_GPR_S32(ctx, 11, (int32_t)SLL32(GPR_U32(ctx, 11), 4));
    // 0x1e04ec: 0x18b5825  or          $t3, $t4, $t3
    ctx->pc = 0x1e04ecu;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 12) | GPR_U64(ctx, 11));
    // 0x1e04f0: 0xa0eb0006  sb          $t3, 0x6($a3)
    ctx->pc = 0x1e04f0u;
    WRITE8(ADD32(GPR_U32(ctx, 7), 6), (uint8_t)GPR_U32(ctx, 11));
    // 0x1e04f4: 0x910b000f  lbu         $t3, 0xF($t0)
    ctx->pc = 0x1e04f4u;
    SET_GPR_ZE32(ctx, 11, (uint8_t)READ8(ADD32(GPR_U32(ctx, 8), 15)));
    // 0x1e04f8: 0x910c000e  lbu         $t4, 0xE($t0)
    ctx->pc = 0x1e04f8u;
    SET_GPR_ZE32(ctx, 12, (uint8_t)READ8(ADD32(GPR_U32(ctx, 8), 14)));
    // 0x1e04fc: 0xb5900  sll         $t3, $t3, 4
    ctx->pc = 0x1e04fcu;
    SET_GPR_S32(ctx, 11, (int32_t)SLL32(GPR_U32(ctx, 11), 4));
    // 0x1e0500: 0x18b5825  or          $t3, $t4, $t3
    ctx->pc = 0x1e0500u;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 12) | GPR_U64(ctx, 11));
    // 0x1e0504: 0x25080010  addiu       $t0, $t0, 0x10
    ctx->pc = 0x1e0504u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 16));
    // 0x1e0508: 0xa0eb0007  sb          $t3, 0x7($a3)
    ctx->pc = 0x1e0508u;
    WRITE8(ADD32(GPR_U32(ctx, 7), 7), (uint8_t)GPR_U32(ctx, 11));
    // 0x1e050c: 0x1540ffd4  bnez        $t2, . + 4 + (-0x2C << 2)
    ctx->pc = 0x1E050Cu;
    {
        const bool branch_taken_0x1e050c = (GPR_U64(ctx, 10) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E0510u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E050Cu;
        // 0x1e0510: 0x24e70008  addiu       $a3, $a3, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e050c) {
            ctx->pc = 0x1E0460u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1e0460;
        }
    }
    ctx->pc = 0x1E0514u;
    // 0x1e0514: 0x0  nop
    ctx->pc = 0x1e0514u;
    // NOP
label_1e0518:
    // 0x1e0518: 0xa4082a  slt         $at, $a1, $a0
    ctx->pc = 0x1e0518u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x1e051c: 0x1020000c  beqz        $at, . + 4 + (0xC << 2)
    ctx->pc = 0x1E051Cu;
    {
        const bool branch_taken_0x1e051c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e051c) {
            ctx->pc = 0x1E0550u;
            goto label_1e0550;
        }
    }
    ctx->pc = 0x1E0524u;
    // 0x1e0524: 0x0  nop
    ctx->pc = 0x1e0524u;
    // NOP
label_1e0528:
    // 0x1e0528: 0x910c0001  lbu         $t4, 0x1($t0)
    ctx->pc = 0x1e0528u;
    SET_GPR_ZE32(ctx, 12, (uint8_t)READ8(ADD32(GPR_U32(ctx, 8), 1)));
    // 0x1e052c: 0x910b0000  lbu         $t3, 0x0($t0)
    ctx->pc = 0x1e052cu;
    SET_GPR_ZE32(ctx, 11, (uint8_t)READ8(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x1e0530: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x1e0530u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x1e0534: 0xa4502a  slt         $t2, $a1, $a0
    ctx->pc = 0x1e0534u;
    SET_GPR_U64(ctx, 10, ((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x1e0538: 0xc6100  sll         $t4, $t4, 4
    ctx->pc = 0x1e0538u;
    SET_GPR_S32(ctx, 12, (int32_t)SLL32(GPR_U32(ctx, 12), 4));
    // 0x1e053c: 0x16c5825  or          $t3, $t3, $t4
    ctx->pc = 0x1e053cu;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 11) | GPR_U64(ctx, 12));
    // 0x1e0540: 0x25080002  addiu       $t0, $t0, 0x2
    ctx->pc = 0x1e0540u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 2));
    // 0x1e0544: 0xa0eb0000  sb          $t3, 0x0($a3)
    ctx->pc = 0x1e0544u;
    WRITE8(ADD32(GPR_U32(ctx, 7), 0), (uint8_t)GPR_U32(ctx, 11));
    // 0x1e0548: 0x1540fff7  bnez        $t2, . + 4 + (-0x9 << 2)
    ctx->pc = 0x1E0548u;
    {
        const bool branch_taken_0x1e0548 = (GPR_U64(ctx, 10) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E054Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E0548u;
        // 0x1e054c: 0x24e70001  addiu       $a3, $a3, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e0548) {
            ctx->pc = 0x1E0528u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1e0528;
        }
    }
    ctx->pc = 0x1E0550u;
label_1e0550:
    // 0x1e0550: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x1e0550u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x1e0554: 0xd1282a  slt         $a1, $a2, $s1
    ctx->pc = 0x1e0554u;
    SET_GPR_U64(ctx, 5, ((int64_t)GPR_S64(ctx, 6) < (int64_t)GPR_S64(ctx, 17)) ? 1 : 0);
    // 0x1e0558: 0x14a0ffa3  bnez        $a1, . + 4 + (-0x5D << 2)
    ctx->pc = 0x1E0558u;
    {
        const bool branch_taken_0x1e0558 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        if (branch_taken_0x1e0558) {
            ctx->pc = 0x1E03E8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1e03e8;
        }
    }
    ctx->pc = 0x1E0560u;
label_1e0560:
    // 0x1e0560: 0xc053cf8  jal         func_14F3E0
    ctx->pc = 0x1E0560u;
    SET_GPR_U32(ctx, 31, 0x1E0568u);
    ctx->pc = 0x1E0564u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E0560u;
    // 0x1e0564: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F3E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F3E0u, 0x1E0560u, 0x1E0568u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E0568u;
label_1e0568:
    // 0x1e0568: 0x7ba200a0  lq          $v0, 0xA0($sp)
    ctx->pc = 0x1e0568u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x1e056c: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x1e056cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1e0570: 0x8fa700c4  lw          $a3, 0xC4($sp)
    ctx->pc = 0x1e0570u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 196)));
    // 0x1e0574: 0x28c3c  dsll32      $s1, $v0, 16
    ctx->pc = 0x1e0574u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) << (32 + 16));
    // 0x1e0578: 0x7ba200b0  lq          $v0, 0xB0($sp)
    ctx->pc = 0x1e0578u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x1e057c: 0x118c3f  dsra32      $s1, $s1, 16
    ctx->pc = 0x1e057cu;
    SET_GPR_S64(ctx, 17, GPR_S64(ctx, 17) >> (32 + 16));
    // 0x1e0580: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x1e0580u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e0584: 0x2843c  dsll32      $s0, $v0, 16
    ctx->pc = 0x1e0584u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) << (32 + 16));
    // 0x1e0588: 0x10843f  dsra32      $s0, $s0, 16
    ctx->pc = 0x1e0588u;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 16));
    // 0x1e058c: 0xc0533b4  jal         func_14CED0
    ctx->pc = 0x1E058Cu;
    SET_GPR_U32(ctx, 31, 0x1E0594u);
    ctx->pc = 0x1E0590u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E058Cu;
    // 0x1e0590: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14CED0u, 0x1E058Cu, 0x1E0594u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E0594u;
label_1e0594:
    // 0x1e0594: 0x8fa500c8  lw          $a1, 0xC8($sp)
    ctx->pc = 0x1e0594u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 200)));
    // 0x1e0598: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x1e0598u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e059c: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x1e059cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e05a0: 0x220402d  daddu       $t0, $s1, $zero
    ctx->pc = 0x1e05a0u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e05a4: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x1e05a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e05a8: 0xc053298  jal         func_14CA60
    ctx->pc = 0x1E05A8u;
    SET_GPR_U32(ctx, 31, 0x1E05B0u);
    ctx->pc = 0x1E05ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E05A8u;
    // 0x1e05ac: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14CA60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14CA60u, 0x1E05A8u, 0x1E05B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E05B0u;
label_1e05b0:
    // 0x1e05b0: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x1e05b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e05b4: 0xc053140  jal         func_14C500
    ctx->pc = 0x1E05B4u;
    SET_GPR_U32(ctx, 31, 0x1E05BCu);
    ctx->pc = 0x1E05B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E05B4u;
    // 0x1e05b8: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14C500u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14C500u, 0x1E05B4u, 0x1E05BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E05BCu;
label_1e05bc:
    // 0x1e05bc: 0x8fa200cc  lw          $v0, 0xCC($sp)
    ctx->pc = 0x1e05bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 204)));
    // 0x1e05c0: 0x8c450008  lw          $a1, 0x8($v0)
    ctx->pc = 0x1e05c0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x1e05c4: 0xc05311c  jal         func_14C470
    ctx->pc = 0x1E05C4u;
    SET_GPR_U32(ctx, 31, 0x1E05CCu);
    ctx->pc = 0x1E05C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E05C4u;
    // 0x1e05c8: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14C470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14C470u, 0x1E05C4u, 0x1E05CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E05CCu;
label_1e05cc:
    // 0x1e05cc: 0xc077478  jal         func_1DD1E0
    ctx->pc = 0x1E05CCu;
    SET_GPR_U32(ctx, 31, 0x1E05D4u);
    ctx->pc = 0x1E05D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E05CCu;
    // 0x1e05d0: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DD1E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DD1E0u, 0x1E05CCu, 0x1E05D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E05D4u;
label_1e05d4:
    // 0x1e05d4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1e05d4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e05d8: 0xc053cf8  jal         func_14F3E0
    ctx->pc = 0x1E05D8u;
    SET_GPR_U32(ctx, 31, 0x1E05E0u);
    ctx->pc = 0x1E05DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E05D8u;
    // 0x1e05dc: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F3E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F3E0u, 0x1E05D8u, 0x1E05E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E05E0u;
label_1e05e0:
    // 0x1e05e0: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x1E05E0u;
    {
        const bool branch_taken_0x1e05e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E05E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E05E0u;
        // 0x1e05e4: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e05e0) {
            ctx->pc = 0x1E0618u;
            goto label_1e0618;
        }
    }
    ctx->pc = 0x1E05E8u;
label_1e05e8:
    // 0x1e05e8: 0x1140fe49  beqz        $t2, . + 4 + (-0x1B7 << 2)
    ctx->pc = 0x1E05E8u;
    {
        const bool branch_taken_0x1e05e8 = (GPR_U64(ctx, 10) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e05e8) {
            ctx->pc = 0x1DFF10u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1dff10;
        }
    }
    ctx->pc = 0x1E05F0u;
    // 0x1e05f0: 0x1000fe3d  b           . + 4 + (-0x1C3 << 2)
    ctx->pc = 0x1E05F0u;
    {
        const bool branch_taken_0x1e05f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e05f0) {
            ctx->pc = 0x1DFEE8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1dfee8;
        }
    }
    ctx->pc = 0x1E05F8u;
label_1e05f8:
    // 0x1e05f8: 0x1040fed7  beqz        $v0, . + 4 + (-0x129 << 2)
    ctx->pc = 0x1E05F8u;
    {
        const bool branch_taken_0x1e05f8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e05f8) {
            ctx->pc = 0x1E0158u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1e0158;
        }
    }
    ctx->pc = 0x1E0600u;
    // 0x1e0600: 0x1000fecb  b           . + 4 + (-0x135 << 2)
    ctx->pc = 0x1E0600u;
    {
        const bool branch_taken_0x1e0600 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e0600) {
            ctx->pc = 0x1E0130u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1e0130;
        }
    }
    ctx->pc = 0x1E0608u;
label_1e0608:
    // 0x1e0608: 0x1140ff93  beqz        $t2, . + 4 + (-0x6D << 2)
    ctx->pc = 0x1E0608u;
    {
        const bool branch_taken_0x1e0608 = (GPR_U64(ctx, 10) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e0608) {
            ctx->pc = 0x1E0458u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1e0458;
        }
    }
    ctx->pc = 0x1E0610u;
    // 0x1e0610: 0x1000ff87  b           . + 4 + (-0x79 << 2)
    ctx->pc = 0x1E0610u;
    {
        const bool branch_taken_0x1e0610 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e0610) {
            ctx->pc = 0x1E0430u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1e0430;
        }
    }
    ctx->pc = 0x1E0618u;
label_1e0618:
    // 0x1e0618: 0xdfbf0090  ld          $ra, 0x90($sp)
    ctx->pc = 0x1e0618u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x1e061c: 0x7bbe0080  lq          $fp, 0x80($sp)
    ctx->pc = 0x1e061cu;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x1e0620: 0x7bb70070  lq          $s7, 0x70($sp)
    ctx->pc = 0x1e0620u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1e0624: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x1e0624u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1e0628: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x1e0628u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1e062c: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x1e062cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1e0630: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x1e0630u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1e0634: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1e0634u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1e0638: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1e0638u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1e063c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1e063cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1e0640: 0x3e00008  jr          $ra
    ctx->pc = 0x1E0640u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1E0644u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E0640u;
        // 0x1e0644: 0x27bd00d0  addiu       $sp, $sp, 0xD0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E0640u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1E0648u;
    // 0x1e0648: 0x0  nop
    ctx->pc = 0x1e0648u;
    // NOP
    // 0x1e064c: 0x0  nop
    ctx->pc = 0x1e064cu;
    // NOP
    ctx->pc = 0x1e0650u;
}
