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

// Function: sub_001CAA60
// Address: 0x1caa60 - 0x1cac40
void sub_001CAA60_0x1caa60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001CAA60_0x1caa60");
#endif

    switch (ctx->pc) {
        case 0x1caa74u: goto label_1caa74;
        case 0x1caaf8u: goto label_1caaf8;
        case 0x1cab3cu: goto label_1cab3c;
        case 0x1cab80u: goto label_1cab80;
        case 0x1cabe4u: goto label_1cabe4;
        case 0x1cabf4u: goto label_1cabf4;
        default: break;
    }

    ctx->pc = 0x1caa60u;

    // 0x1caa60: 0x27bdfec0  addiu       $sp, $sp, -0x140
    ctx->pc = 0x1caa60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966976));
    // 0x1caa64: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1caa64u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1caa68: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1caa68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1caa6c: 0xc049448  jal         func_125120
    ctx->pc = 0x1CAA6Cu;
    SET_GPR_U32(ctx, 31, 0x1CAA74u);
    ctx->pc = 0x1CAA70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CAA6Cu;
    // 0x1caa70: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x125120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x125120u, 0x1CAA6Cu, 0x1CAA74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CAA74u;
label_1caa74:
    // 0x1caa74: 0x3c030036  lui         $v1, 0x36
    ctx->pc = 0x1caa74u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)54 << 16));
    // 0x1caa78: 0x3c040036  lui         $a0, 0x36
    ctx->pc = 0x1caa78u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)54 << 16));
    // 0x1caa7c: 0x78688250  lq          $t0, -0x7DB0($v1)
    ctx->pc = 0x1caa7cu;
    SET_GPR_VEC(ctx, 8, FAST_READ128(0x358250u));
    // 0x1caa80: 0x78878260  lq          $a3, -0x7DA0($a0)
    ctx->pc = 0x1caa80u;
    SET_GPR_VEC(ctx, 7, FAST_READ128(0x358260u));
    // 0x1caa84: 0x3c030036  lui         $v1, 0x36
    ctx->pc = 0x1caa84u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)54 << 16));
    // 0x1caa88: 0x7fa80020  sq          $t0, 0x20($sp)
    ctx->pc = 0x1caa88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 8));
    // 0x1caa8c: 0x78668270  lq          $a2, -0x7D90($v1)
    ctx->pc = 0x1caa8cu;
    SET_GPR_VEC(ctx, 6, FAST_READ128(0x358270u));
    // 0x1caa90: 0x3c040036  lui         $a0, 0x36
    ctx->pc = 0x1caa90u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)54 << 16));
    // 0x1caa94: 0x78858280  lq          $a1, -0x7D80($a0)
    ctx->pc = 0x1caa94u;
    SET_GPR_VEC(ctx, 5, FAST_READ128(0x358280u));
    // 0x1caa98: 0x7fa70030  sq          $a3, 0x30($sp)
    ctx->pc = 0x1caa98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 7));
    // 0x1caa9c: 0x7fa80060  sq          $t0, 0x60($sp)
    ctx->pc = 0x1caa9cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 8));
    // 0x1caaa0: 0x7fa80100  sq          $t0, 0x100($sp)
    ctx->pc = 0x1caaa0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 256), GPR_VEC(ctx, 8));
    // 0x1caaa4: 0x7fa70070  sq          $a3, 0x70($sp)
    ctx->pc = 0x1caaa4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 7));
    // 0x1caaa8: 0x3c033f80  lui         $v1, 0x3F80
    ctx->pc = 0x1caaa8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
    // 0x1caaac: 0x7fa60040  sq          $a2, 0x40($sp)
    ctx->pc = 0x1caaacu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 6));
    // 0x1caab0: 0xafa300ec  sw          $v1, 0xEC($sp)
    ctx->pc = 0x1caab0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 236), GPR_U32(ctx, 3));
    // 0x1caab4: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x1caab4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x1caab8: 0x7fa50050  sq          $a1, 0x50($sp)
    ctx->pc = 0x1caab8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 5));
    // 0x1caabc: 0x9064a582  lbu         $a0, -0x5A7E($v1)
    ctx->pc = 0x1caabcu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)FAST_READ8(0x50A582u));
    // 0x1caac0: 0x7fa70110  sq          $a3, 0x110($sp)
    ctx->pc = 0x1caac0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 272), GPR_VEC(ctx, 7));
    // 0x1caac4: 0x7fa60080  sq          $a2, 0x80($sp)
    ctx->pc = 0x1caac4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 6));
    // 0x1caac8: 0x7fa60120  sq          $a2, 0x120($sp)
    ctx->pc = 0x1caac8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 288), GPR_VEC(ctx, 6));
    // 0x1caacc: 0x7fa50090  sq          $a1, 0x90($sp)
    ctx->pc = 0x1caaccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 5));
    // 0x1caad0: 0x1080002b  beqz        $a0, . + 4 + (0x2B << 2)
    ctx->pc = 0x1CAAD0u;
    {
        const bool branch_taken_0x1caad0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CAAD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CAAD0u;
        // 0x1caad4: 0x7fa50130  sq          $a1, 0x130($sp) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 29), 304), GPR_VEC(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1caad0) {
            ctx->pc = 0x1CAB80u;
            goto label_1cab80;
        }
    }
    ctx->pc = 0x1CAAD8u;
    // 0x1caad8: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x1caad8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1caadc: 0x50830017  beql        $a0, $v1, . + 4 + (0x17 << 2)
    ctx->pc = 0x1CAADCu;
    {
        const bool branch_taken_0x1caadc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1caadc) {
            ctx->pc = 0x1CAAE0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1CAADCu;
            // 0x1caae0: 0xc6020000  lwc1        $f2, 0x0($s0) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x1CAB3Cu;
            goto label_1cab3c;
        }
    }
    ctx->pc = 0x1CAAE4u;
    // 0x1caae4: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1caae4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1caae8: 0x50830003  beql        $a0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x1CAAE8u;
    {
        const bool branch_taken_0x1caae8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1caae8) {
            ctx->pc = 0x1CAAECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1CAAE8u;
            // 0x1caaec: 0xc6020000  lwc1        $f2, 0x0($s0) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x1CAAF8u;
            goto label_1caaf8;
        }
    }
    ctx->pc = 0x1CAAF0u;
    // 0x1caaf0: 0x1000002a  b           . + 4 + (0x2A << 2)
    ctx->pc = 0x1CAAF0u;
    {
        const bool branch_taken_0x1caaf0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CAAF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CAAF0u;
        // 0x1caaf4: 0x27a300e0  addiu       $v1, $sp, 0xE0 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1caaf0) {
            ctx->pc = 0x1CAB9Cu;
            goto label_1cab9c;
        }
    }
    ctx->pc = 0x1CAAF8u;
label_1caaf8:
    // 0x1caaf8: 0x3c0341a0  lui         $v1, 0x41A0
    ctx->pc = 0x1caaf8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16800 << 16));
    // 0x1caafc: 0xc6010004  lwc1        $f1, 0x4($s0)
    ctx->pc = 0x1caafcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1cab00: 0xc6000008  lwc1        $f0, 0x8($s0)
    ctx->pc = 0x1cab00u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1cab04: 0x44831800  mtc1        $v1, $f3
    ctx->pc = 0x1cab04u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x1cab08: 0x0  nop
    ctx->pc = 0x1cab08u;
    // NOP
    // 0x1cab0c: 0x46001087  neg.s       $f2, $f2
    ctx->pc = 0x1cab0cu;
    ctx->f[2] = FPU_NEG_S(ctx->f[2]);
    // 0x1cab10: 0x46000847  neg.s       $f1, $f1
    ctx->pc = 0x1cab10u;
    ctx->f[1] = FPU_NEG_S(ctx->f[1]);
    // 0x1cab14: 0x46021882  mul.s       $f2, $f3, $f2
    ctx->pc = 0x1cab14u;
    ctx->f[2] = FPU_MUL_S(ctx->f[3], ctx->f[2]);
    // 0x1cab18: 0xafa30100  sw          $v1, 0x100($sp)
    ctx->pc = 0x1cab18u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 256), GPR_U32(ctx, 3));
    // 0x1cab1c: 0xafa30114  sw          $v1, 0x114($sp)
    ctx->pc = 0x1cab1cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 276), GPR_U32(ctx, 3));
    // 0x1cab20: 0xafa30128  sw          $v1, 0x128($sp)
    ctx->pc = 0x1cab20u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 296), GPR_U32(ctx, 3));
    // 0x1cab24: 0x46011842  mul.s       $f1, $f3, $f1
    ctx->pc = 0x1cab24u;
    ctx->f[1] = FPU_MUL_S(ctx->f[3], ctx->f[1]);
    // 0x1cab28: 0x46001802  mul.s       $f0, $f3, $f0
    ctx->pc = 0x1cab28u;
    ctx->f[0] = FPU_MUL_S(ctx->f[3], ctx->f[0]);
    // 0x1cab2c: 0xe7a200e0  swc1        $f2, 0xE0($sp)
    ctx->pc = 0x1cab2cu;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 224), bits); }
    // 0x1cab30: 0xe7a100e4  swc1        $f1, 0xE4($sp)
    ctx->pc = 0x1cab30u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 228), bits); }
    // 0x1cab34: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x1CAB34u;
    {
        const bool branch_taken_0x1cab34 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CAB38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CAB34u;
        // 0x1cab38: 0xe7a000e8  swc1        $f0, 0xE8($sp) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 232), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cab34) {
            ctx->pc = 0x1CAB98u;
            goto label_1cab98;
        }
    }
    ctx->pc = 0x1CAB3Cu;
label_1cab3c:
    // 0x1cab3c: 0x3c033e4c  lui         $v1, 0x3E4C
    ctx->pc = 0x1cab3cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)15948 << 16));
    // 0x1cab40: 0xc6010004  lwc1        $f1, 0x4($s0)
    ctx->pc = 0x1cab40u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1cab44: 0x3463cccd  ori         $v1, $v1, 0xCCCD
    ctx->pc = 0x1cab44u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)52429);
    // 0x1cab48: 0xc6000008  lwc1        $f0, 0x8($s0)
    ctx->pc = 0x1cab48u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1cab4c: 0x44831800  mtc1        $v1, $f3
    ctx->pc = 0x1cab4cu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x1cab50: 0x0  nop
    ctx->pc = 0x1cab50u;
    // NOP
    // 0x1cab54: 0x46001087  neg.s       $f2, $f2
    ctx->pc = 0x1cab54u;
    ctx->f[2] = FPU_NEG_S(ctx->f[2]);
    // 0x1cab58: 0x46021882  mul.s       $f2, $f3, $f2
    ctx->pc = 0x1cab58u;
    ctx->f[2] = FPU_MUL_S(ctx->f[3], ctx->f[2]);
    // 0x1cab5c: 0xafa30100  sw          $v1, 0x100($sp)
    ctx->pc = 0x1cab5cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 256), GPR_U32(ctx, 3));
    // 0x1cab60: 0xafa30114  sw          $v1, 0x114($sp)
    ctx->pc = 0x1cab60u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 276), GPR_U32(ctx, 3));
    // 0x1cab64: 0xafa30128  sw          $v1, 0x128($sp)
    ctx->pc = 0x1cab64u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 296), GPR_U32(ctx, 3));
    // 0x1cab68: 0x46011842  mul.s       $f1, $f3, $f1
    ctx->pc = 0x1cab68u;
    ctx->f[1] = FPU_MUL_S(ctx->f[3], ctx->f[1]);
    // 0x1cab6c: 0x46001802  mul.s       $f0, $f3, $f0
    ctx->pc = 0x1cab6cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[3], ctx->f[0]);
    // 0x1cab70: 0xe7a200e0  swc1        $f2, 0xE0($sp)
    ctx->pc = 0x1cab70u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 224), bits); }
    // 0x1cab74: 0xe7a100e4  swc1        $f1, 0xE4($sp)
    ctx->pc = 0x1cab74u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 228), bits); }
    // 0x1cab78: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x1CAB78u;
    {
        const bool branch_taken_0x1cab78 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CAB7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CAB78u;
        // 0x1cab7c: 0xe7a000e8  swc1        $f0, 0xE8($sp) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 232), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cab78) {
            ctx->pc = 0x1CAB98u;
            goto label_1cab98;
        }
    }
    ctx->pc = 0x1CAB80u;
label_1cab80:
    // 0x1cab80: 0xc6020000  lwc1        $f2, 0x0($s0)
    ctx->pc = 0x1cab80u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1cab84: 0xc6010004  lwc1        $f1, 0x4($s0)
    ctx->pc = 0x1cab84u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1cab88: 0xc6000008  lwc1        $f0, 0x8($s0)
    ctx->pc = 0x1cab88u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1cab8c: 0xe7a200e0  swc1        $f2, 0xE0($sp)
    ctx->pc = 0x1cab8cu;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 224), bits); }
    // 0x1cab90: 0xe7a100e4  swc1        $f1, 0xE4($sp)
    ctx->pc = 0x1cab90u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 228), bits); }
    // 0x1cab94: 0xe7a000e8  swc1        $f0, 0xE8($sp)
    ctx->pc = 0x1cab94u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 232), bits); }
label_1cab98:
    // 0x1cab98: 0x27a300e0  addiu       $v1, $sp, 0xE0
    ctx->pc = 0x1cab98u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
label_1cab9c:
    // 0x1cab9c: 0x27a400f0  addiu       $a0, $sp, 0xF0
    ctx->pc = 0x1cab9cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
    // 0x1caba0: 0xd8680000  lqc2        $vf8, 0x0($v1)
    ctx->pc = 0x1caba0u;
    ctx->vu0_vf[8] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1caba4: 0xd8440000  lqc2        $vf4, 0x0($v0)
    ctx->pc = 0x1caba4u;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1caba8: 0xd8450010  lqc2        $vf5, 0x10($v0)
    ctx->pc = 0x1caba8u;
    ctx->vu0_vf[5] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 2), 16)));
    // 0x1cabac: 0xd8460020  lqc2        $vf6, 0x20($v0)
    ctx->pc = 0x1cabacu;
    ctx->vu0_vf[6] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 2), 32)));
    // 0x1cabb0: 0xd8470030  lqc2        $vf7, 0x30($v0)
    ctx->pc = 0x1cabb0u;
    ctx->vu0_vf[7] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 2), 48)));
    // 0x1cabb4: 0x4be821bc  vmulax.xyzw $ACC, $vf4, $vf8x
    ctx->pc = 0x1cabb4u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[4], _mm_shuffle_ps(ctx->vu0_vf[8], ctx->vu0_vf[8], _MM_SHUFFLE(0,0,0,0))); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x1cabb8: 0x4be828bd  vmadday.xyzw $ACC, $vf5, $vf8y
    ctx->pc = 0x1cabb8u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[5], _mm_shuffle_ps(ctx->vu0_vf[8], ctx->vu0_vf[8], _MM_SHUFFLE(1,1,1,1))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x1cabbc: 0x4be830be  vmaddaz.xyzw $ACC, $vf6, $vf8z
    ctx->pc = 0x1cabbcu;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[6], _mm_shuffle_ps(ctx->vu0_vf[8], ctx->vu0_vf[8], _MM_SHUFFLE(2,2,2,2))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x1cabc0: 0x4be83a0b  vmaddw.xyzw $vf8, $vf7, $vf8w
    ctx->pc = 0x1cabc0u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[7], _mm_shuffle_ps(ctx->vu0_vf[8], ctx->vu0_vf[8], _MM_SHUFFLE(3,3,3,3))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[8] = _mm_blendv_ps(ctx->vu0_vf[8], res, _mm_castsi128_ps(mask)); }
    // 0x1cabc4: 0xf8880000  sqc2        $vf8, 0x0($a0)
    ctx->pc = 0x1cabc4u;
    WRITE128(ADD32(GPR_U32(ctx, 4), 0), _mm_castps_si128(ctx->vu0_vf[8]));
    // 0x1cabc8: 0xc7a200f0  lwc1        $f2, 0xF0($sp)
    ctx->pc = 0x1cabc8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 240)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1cabcc: 0xc7a100f4  lwc1        $f1, 0xF4($sp)
    ctx->pc = 0x1cabccu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 244)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1cabd0: 0xc7a000f8  lwc1        $f0, 0xF8($sp)
    ctx->pc = 0x1cabd0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 248)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1cabd4: 0xe7a20130  swc1        $f2, 0x130($sp)
    ctx->pc = 0x1cabd4u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 304), bits); }
    // 0x1cabd8: 0xe7a10134  swc1        $f1, 0x134($sp)
    ctx->pc = 0x1cabd8u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 308), bits); }
    // 0x1cabdc: 0xc049418  jal         func_125060
    ctx->pc = 0x1CABDCu;
    SET_GPR_U32(ctx, 31, 0x1CABE4u);
    ctx->pc = 0x1CABE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CABDCu;
    // 0x1cabe0: 0xe7a00138  swc1        $f0, 0x138($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 312), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x125060u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x125060u, 0x1CABDCu, 0x1CABE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CABE4u;
label_1cabe4:
    // 0x1cabe4: 0x27a400a0  addiu       $a0, $sp, 0xA0
    ctx->pc = 0x1cabe4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    // 0x1cabe8: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x1cabe8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cabec: 0xc040eee  jal         func_103BB8
    ctx->pc = 0x1CABECu;
    SET_GPR_U32(ctx, 31, 0x1CABF4u);
    ctx->pc = 0x1CABF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CABECu;
    // 0x1cabf0: 0x27a60100  addiu       $a2, $sp, 0x100 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
    ctx->in_delay_slot = false;
    ctx->pc = 0x103BB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x103BB8u, 0x1CABECu, 0x1CABF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CABF4u;
label_1cabf4:
    // 0x1cabf4: 0x7baa00a0  lq          $t2, 0xA0($sp)
    ctx->pc = 0x1cabf4u;
    SET_GPR_VEC(ctx, 10, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x1cabf8: 0x3c06003e  lui         $a2, 0x3E
    ctx->pc = 0x1cabf8u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)62 << 16));
    // 0x1cabfc: 0x7ba900b0  lq          $t1, 0xB0($sp)
    ctx->pc = 0x1cabfcu;
    SET_GPR_VEC(ctx, 9, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x1cac00: 0x3c05003e  lui         $a1, 0x3E
    ctx->pc = 0x1cac00u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)62 << 16));
    // 0x1cac04: 0x7ba800c0  lq          $t0, 0xC0($sp)
    ctx->pc = 0x1cac04u;
    SET_GPR_VEC(ctx, 8, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x1cac08: 0x3c04003e  lui         $a0, 0x3E
    ctx->pc = 0x1cac08u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)62 << 16));
    // 0x1cac0c: 0x7ba700d0  lq          $a3, 0xD0($sp)
    ctx->pc = 0x1cac0cu;
    SET_GPR_VEC(ctx, 7, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x1cac10: 0x3c03003e  lui         $v1, 0x3E
    ctx->pc = 0x1cac10u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)62 << 16));
    // 0x1cac14: 0x7ccaaaa0  sq          $t2, -0x5560($a2)
    ctx->pc = 0x1cac14u;
    do { __m128i _value = (GPR_VEC(ctx, 10)); const uint64_t _lo = static_cast<uint64_t>(PS2_EXTRACT_EPI64_0(_value)); const uint64_t _hi = static_cast<uint64_t>(PS2_EXTRACT_EPI64_1(_value)); ps2TraceGuestWrite(rdram, 0x3DAAA0u, 16u, _lo, _hi, "WRITE128", ctx); FAST_WRITE128(0x3DAAA0u, _value); } while (0);
    // 0x1cac18: 0x7ca9aab0  sq          $t1, -0x5550($a1)
    ctx->pc = 0x1cac18u;
    do { __m128i _value = (GPR_VEC(ctx, 9)); const uint64_t _lo = static_cast<uint64_t>(PS2_EXTRACT_EPI64_0(_value)); const uint64_t _hi = static_cast<uint64_t>(PS2_EXTRACT_EPI64_1(_value)); ps2TraceGuestWrite(rdram, 0x3DAAB0u, 16u, _lo, _hi, "WRITE128", ctx); FAST_WRITE128(0x3DAAB0u, _value); } while (0);
    // 0x1cac1c: 0x7c88aac0  sq          $t0, -0x5540($a0)
    ctx->pc = 0x1cac1cu;
    do { __m128i _value = (GPR_VEC(ctx, 8)); const uint64_t _lo = static_cast<uint64_t>(PS2_EXTRACT_EPI64_0(_value)); const uint64_t _hi = static_cast<uint64_t>(PS2_EXTRACT_EPI64_1(_value)); ps2TraceGuestWrite(rdram, 0x3DAAC0u, 16u, _lo, _hi, "WRITE128", ctx); FAST_WRITE128(0x3DAAC0u, _value); } while (0);
    // 0x1cac20: 0x7c67aad0  sq          $a3, -0x5530($v1)
    ctx->pc = 0x1cac20u;
    do { __m128i _value = (GPR_VEC(ctx, 7)); const uint64_t _lo = static_cast<uint64_t>(PS2_EXTRACT_EPI64_0(_value)); const uint64_t _hi = static_cast<uint64_t>(PS2_EXTRACT_EPI64_1(_value)); ps2TraceGuestWrite(rdram, 0x3DAAD0u, 16u, _lo, _hi, "WRITE128", ctx); FAST_WRITE128(0x3DAAD0u, _value); } while (0);
    // 0x1cac24: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1cac24u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1cac28: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1cac28u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1cac2c: 0x3e00008  jr          $ra
    ctx->pc = 0x1CAC2Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1CAC30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CAC2Cu;
        // 0x1cac30: 0x27bd0140  addiu       $sp, $sp, 0x140 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 320));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1CAC2Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1CAC34u;
    // 0x1cac34: 0x0  nop
    ctx->pc = 0x1cac34u;
    // NOP
    // 0x1cac38: 0x0  nop
    ctx->pc = 0x1cac38u;
    // NOP
    // 0x1cac3c: 0x0  nop
    ctx->pc = 0x1cac3cu;
    // NOP
    ctx->pc = 0x1cac40u;
}
