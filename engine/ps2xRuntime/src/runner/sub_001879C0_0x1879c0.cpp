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

// Function: sub_001879C0
// Address: 0x1879c0 - 0x188710
void sub_001879C0_0x1879c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001879C0_0x1879c0");
#endif

    switch (ctx->pc) {
        case 0x187a2cu: goto label_187a2c;
        case 0x187a58u: goto label_187a58;
        case 0x187a9cu: goto label_187a9c;
        case 0x187ae8u: goto label_187ae8;
        case 0x187b04u: goto label_187b04;
        case 0x187b24u: goto label_187b24;
        case 0x187b50u: goto label_187b50;
        case 0x187b6cu: goto label_187b6c;
        case 0x187bc0u: goto label_187bc0;
        case 0x187c64u: goto label_187c64;
        case 0x187cacu: goto label_187cac;
        case 0x187cb0u: goto label_187cb0;
        case 0x187cc8u: goto label_187cc8;
        case 0x187d10u: goto label_187d10;
        case 0x187d78u: goto label_187d78;
        case 0x187dacu: goto label_187dac;
        case 0x187df4u: goto label_187df4;
        case 0x187df8u: goto label_187df8;
        case 0x187e20u: goto label_187e20;
        case 0x187e28u: goto label_187e28;
        case 0x187e30u: goto label_187e30;
        case 0x187e38u: goto label_187e38;
        case 0x187e40u: goto label_187e40;
        case 0x187e48u: goto label_187e48;
        case 0x187e78u: goto label_187e78;
        case 0x187ea0u: goto label_187ea0;
        case 0x187ed4u: goto label_187ed4;
        case 0x187edcu: goto label_187edc;
        case 0x187eecu: goto label_187eec;
        case 0x187ef4u: goto label_187ef4;
        case 0x187f04u: goto label_187f04;
        case 0x187f0cu: goto label_187f0c;
        case 0x187f4cu: goto label_187f4c;
        case 0x187fb4u: goto label_187fb4;
        case 0x187ff0u: goto label_187ff0;
        case 0x188058u: goto label_188058;
        case 0x188060u: goto label_188060;
        case 0x188068u: goto label_188068;
        case 0x1880a4u: goto label_1880a4;
        case 0x1880fcu: goto label_1880fc;
        case 0x188104u: goto label_188104;
        case 0x18810cu: goto label_18810c;
        case 0x188188u: goto label_188188;
        case 0x1881e4u: goto label_1881e4;
        case 0x188240u: goto label_188240;
        case 0x1882a4u: goto label_1882a4;
        case 0x188300u: goto label_188300;
        case 0x188358u: goto label_188358;
        case 0x1883b4u: goto label_1883b4;
        case 0x188410u: goto label_188410;
        case 0x188470u: goto label_188470;
        case 0x1884d4u: goto label_1884d4;
        case 0x188538u: goto label_188538;
        case 0x188540u: goto label_188540;
        case 0x18858cu: goto label_18858c;
        case 0x188594u: goto label_188594;
        case 0x18859cu: goto label_18859c;
        case 0x1885b0u: goto label_1885b0;
        case 0x188614u: goto label_188614;
        case 0x18862cu: goto label_18862c;
        case 0x188698u: goto label_188698;
        case 0x1886b0u: goto label_1886b0;
        default: break;
    }

    ctx->pc = 0x1879c0u;

    // 0x1879c0: 0x27bdfed0  addiu       $sp, $sp, -0x130
    ctx->pc = 0x1879c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966992));
    // 0x1879c4: 0xffbf00c0  sd          $ra, 0xC0($sp)
    ctx->pc = 0x1879c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 192), GPR_U64(ctx, 31));
    // 0x1879c8: 0x7fbe00b0  sq          $fp, 0xB0($sp)
    ctx->pc = 0x1879c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 30));
    // 0x1879cc: 0x7fb700a0  sq          $s7, 0xA0($sp)
    ctx->pc = 0x1879ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 23));
    // 0x1879d0: 0x7fb60090  sq          $s6, 0x90($sp)
    ctx->pc = 0x1879d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 22));
    // 0x1879d4: 0x7fb50080  sq          $s5, 0x80($sp)
    ctx->pc = 0x1879d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 21));
    // 0x1879d8: 0x7fb40070  sq          $s4, 0x70($sp)
    ctx->pc = 0x1879d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 20));
    // 0x1879dc: 0x7fb30060  sq          $s3, 0x60($sp)
    ctx->pc = 0x1879dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 19));
    // 0x1879e0: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x1879e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x1879e4: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x1879e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x1879e8: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x1879e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x1879ec: 0xe7bf002c  swc1        $f31, 0x2C($sp)
    ctx->pc = 0x1879ecu;
    { float f = ctx->f[31]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 44), bits); }
    // 0x1879f0: 0xe7be0028  swc1        $f30, 0x28($sp)
    ctx->pc = 0x1879f0u;
    { float f = ctx->f[30]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 40), bits); }
    // 0x1879f4: 0xe7bd0024  swc1        $f29, 0x24($sp)
    ctx->pc = 0x1879f4u;
    { float f = ctx->f[29]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 36), bits); }
    // 0x1879f8: 0xe7bc0020  swc1        $f28, 0x20($sp)
    ctx->pc = 0x1879f8u;
    { float f = ctx->f[28]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
    // 0x1879fc: 0xe7bb001c  swc1        $f27, 0x1C($sp)
    ctx->pc = 0x1879fcu;
    { float f = ctx->f[27]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 28), bits); }
    // 0x187a00: 0xe7ba0018  swc1        $f26, 0x18($sp)
    ctx->pc = 0x187a00u;
    { float f = ctx->f[26]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 24), bits); }
    // 0x187a04: 0xe7b90014  swc1        $f25, 0x14($sp)
    ctx->pc = 0x187a04u;
    { float f = ctx->f[25]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 20), bits); }
    // 0x187a08: 0xe7b80010  swc1        $f24, 0x10($sp)
    ctx->pc = 0x187a08u;
    { float f = ctx->f[24]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
    // 0x187a0c: 0xe7b7000c  swc1        $f23, 0xC($sp)
    ctx->pc = 0x187a0cu;
    { float f = ctx->f[23]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 12), bits); }
    // 0x187a10: 0xc7b70118  lwc1        $f23, 0x118($sp)
    ctx->pc = 0x187a10u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 280)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[23] = f; }
    // 0x187a14: 0xc7b8011c  lwc1        $f24, 0x11C($sp)
    ctx->pc = 0x187a14u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 284)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[24] = f; }
    // 0x187a18: 0xc7b90120  lwc1        $f25, 0x120($sp)
    ctx->pc = 0x187a18u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 288)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[25] = f; }
    // 0x187a1c: 0xe7b60008  swc1        $f22, 0x8($sp)
    ctx->pc = 0x187a1cu;
    { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 8), bits); }
    // 0x187a20: 0xe7b50004  swc1        $f21, 0x4($sp)
    ctx->pc = 0x187a20u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x187a24: 0xc067b20  jal         func_19EC80
    ctx->pc = 0x187A24u;
    SET_GPR_U32(ctx, 31, 0x187A2Cu);
    ctx->pc = 0x187A28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x187A24u;
    // 0x187a28: 0xe7b40000  swc1        $f20, 0x0($sp) (Delay Slot)
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x19EC80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19EC80u, 0x187A24u, 0x187A2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x187A2Cu;
label_187a2c:
    // 0x187a2c: 0x3c024380  lui         $v0, 0x4380
    ctx->pc = 0x187a2cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17280 << 16));
    // 0x187a30: 0x44821000  mtc1        $v0, $f2
    ctx->pc = 0x187a30u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x187a34: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x187a34u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x187a38: 0x0  nop
    ctx->pc = 0x187a38u;
    // NOP
    // 0x187a3c: 0x46001503  div.s       $f20, $f2, $f0
    ctx->pc = 0x187a3cu;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[20] = FPU_DIV_S(ctx->f[2], ctx->f[0]); }
    // 0x187a40: 0x0  nop
    ctx->pc = 0x187a40u;
    // NOP
    // 0x187a44: 0x0  nop
    ctx->pc = 0x187a44u;
    // NOP
    // 0x187a48: 0x46140832  c.eq.s      $f1, $f20
    ctx->pc = 0x187a48u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x187a4c: 0x450102d3  bc1t        . + 4 + (0x2D3 << 2)
    ctx->pc = 0x187A4Cu;
    {
        const bool branch_taken_0x187a4c = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x187a4c) {
            ctx->pc = 0x18859Cu;
            goto label_18859c;
        }
    }
    ctx->pc = 0x187A54u;
    // 0x187a54: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x187a54u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
label_187a58:
    // 0x187a58: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x187a58u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x187a5c: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x187a5cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x187a60: 0x0  nop
    ctx->pc = 0x187a60u;
    // NOP
    // 0x187a64: 0x46010018  adda.s      $f0, $f1
    ctx->pc = 0x187a64u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[0], ctx->f[1]));
    // 0x187a68: 0x4614a01c  madd.s      $f0, $f20, $f20
    ctx->pc = 0x187a68u;
    ctx->f[0] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[20], ctx->f[20]));
    // 0x187a6c: 0x46000004  c1          0x4
    ctx->pc = 0x187a6cu;
    ctx->f[0] = FPU_SQRT_S(ctx->f[0]);
    // 0x187a70: 0x3c023f00  lui         $v0, 0x3F00
    ctx->pc = 0x187a70u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16128 << 16));
    // 0x187a74: 0x27a40108  addiu       $a0, $sp, 0x108
    ctx->pc = 0x187a74u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 264));
    // 0x187a78: 0x46000803  div.s       $f0, $f1, $f0
    ctx->pc = 0x187a78u;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x187a7c: 0x46000841  sub.s       $f1, $f1, $f0
    ctx->pc = 0x187a7cu;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x187a80: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x187a80u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x187a84: 0x0  nop
    ctx->pc = 0x187a84u;
    // NOP
    // 0x187a88: 0x46010003  div.s       $f0, $f0, $f1
    ctx->pc = 0x187a88u;
    { if (ctx->f[1] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[0], ctx->f[1]); }
    // 0x187a8c: 0x0  nop
    ctx->pc = 0x187a8cu;
    // NOP
    // 0x187a90: 0x0  nop
    ctx->pc = 0x187a90u;
    // NOP
    // 0x187a94: 0xc067af4  jal         func_19EBD0
    ctx->pc = 0x187A94u;
    SET_GPR_U32(ctx, 31, 0x187A9Cu);
    ctx->pc = 0x187A98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x187A94u;
    // 0x187a98: 0xe7a000dc  swc1        $f0, 0xDC($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 220), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x19EBD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19EBD0u, 0x187A94u, 0x187A9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x187A9Cu;
label_187a9c:
    // 0x187a9c: 0x27b3010c  addiu       $s3, $sp, 0x10C
    ctx->pc = 0x187a9cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 29), 268));
    // 0x187aa0: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x187aa0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x187aa4: 0xc6610000  lwc1        $f1, 0x0($s3)
    ctx->pc = 0x187aa4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x187aa8: 0x27b20110  addiu       $s2, $sp, 0x110
    ctx->pc = 0x187aa8u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 272));
    // 0x187aac: 0xc7a20108  lwc1        $f2, 0x108($sp)
    ctx->pc = 0x187aacu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 264)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x187ab0: 0x27b1012f  addiu       $s1, $sp, 0x12F
    ctx->pc = 0x187ab0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 303));
    // 0x187ab4: 0xc6400000  lwc1        $f0, 0x0($s2)
    ctx->pc = 0x187ab4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x187ab8: 0xa2220000  sb          $v0, 0x0($s1)
    ctx->pc = 0x187ab8u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x187abc: 0xa3a2012e  sb          $v0, 0x12E($sp)
    ctx->pc = 0x187abcu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 302), (uint8_t)GPR_U32(ctx, 2));
    // 0x187ac0: 0xa3a2012d  sb          $v0, 0x12D($sp)
    ctx->pc = 0x187ac0u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 301), (uint8_t)GPR_U32(ctx, 2));
    // 0x187ac4: 0xa3a2012c  sb          $v0, 0x12C($sp)
    ctx->pc = 0x187ac4u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 300), (uint8_t)GPR_U32(ctx, 2));
    // 0x187ac8: 0x46000847  neg.s       $f1, $f1
    ctx->pc = 0x187ac8u;
    ctx->f[1] = FPU_NEG_S(ctx->f[1]);
    // 0x187acc: 0xa3a2012a  sb          $v0, 0x12A($sp)
    ctx->pc = 0x187accu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 298), (uint8_t)GPR_U32(ctx, 2));
    // 0x187ad0: 0xe7a20108  swc1        $f2, 0x108($sp)
    ctx->pc = 0x187ad0u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 264), bits); }
    // 0x187ad4: 0xa3a20129  sb          $v0, 0x129($sp)
    ctx->pc = 0x187ad4u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 297), (uint8_t)GPR_U32(ctx, 2));
    // 0x187ad8: 0xe6610000  swc1        $f1, 0x0($s3)
    ctx->pc = 0x187ad8u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 0), bits); }
    // 0x187adc: 0xa3a20128  sb          $v0, 0x128($sp)
    ctx->pc = 0x187adcu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 296), (uint8_t)GPR_U32(ctx, 2));
    // 0x187ae0: 0xc067b0c  jal         func_19EC30
    ctx->pc = 0x187AE0u;
    SET_GPR_U32(ctx, 31, 0x187AE8u);
    ctx->pc = 0x187AE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x187AE0u;
    // 0x187ae4: 0xe6400000  swc1        $f0, 0x0($s2) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 0), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x19EC30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19EC30u, 0x187AE0u, 0x187AE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x187AE8u;
label_187ae8:
    // 0x187ae8: 0x3c023c23  lui         $v0, 0x3C23
    ctx->pc = 0x187ae8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15395 << 16));
    // 0x187aec: 0x3442d70a  ori         $v0, $v0, 0xD70A
    ctx->pc = 0x187aecu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)55050);
    // 0x187af0: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x187af0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x187af4: 0x0  nop
    ctx->pc = 0x187af4u;
    // NOP
    // 0x187af8: 0x46000802  mul.s       $f0, $f1, $f0
    ctx->pc = 0x187af8u;
    ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x187afc: 0xc067b08  jal         func_19EC20
    ctx->pc = 0x187AFCu;
    SET_GPR_U32(ctx, 31, 0x187B04u);
    ctx->pc = 0x187B00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x187AFCu;
    // 0x187b00: 0xe7a000d4  swc1        $f0, 0xD4($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 212), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x19EC20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19EC20u, 0x187AFCu, 0x187B04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x187B04u;
label_187b04:
    // 0x187b04: 0x3c023c23  lui         $v0, 0x3C23
    ctx->pc = 0x187b04u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15395 << 16));
    // 0x187b08: 0x3442d70a  ori         $v0, $v0, 0xD70A
    ctx->pc = 0x187b08u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)55050);
    // 0x187b0c: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x187b0cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x187b10: 0x0  nop
    ctx->pc = 0x187b10u;
    // NOP
    // 0x187b14: 0x46000007  neg.s       $f0, $f0
    ctx->pc = 0x187b14u;
    ctx->f[0] = FPU_NEG_S(ctx->f[0]);
    // 0x187b18: 0x46000802  mul.s       $f0, $f1, $f0
    ctx->pc = 0x187b18u;
    ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x187b1c: 0xc067b04  jal         func_19EC10
    ctx->pc = 0x187B1Cu;
    SET_GPR_U32(ctx, 31, 0x187B24u);
    ctx->pc = 0x187B20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x187B1Cu;
    // 0x187b20: 0xe7a000d8  swc1        $f0, 0xD8($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 216), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x19EC10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19EC10u, 0x187B1Cu, 0x187B24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x187B24u;
label_187b24:
    // 0x187b24: 0x3c033c23  lui         $v1, 0x3C23
    ctx->pc = 0x187b24u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)15395 << 16));
    // 0x187b28: 0x2415ffff  addiu       $s5, $zero, -0x1
    ctx->pc = 0x187b28u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x187b2c: 0x3464d70a  ori         $a0, $v1, 0xD70A
    ctx->pc = 0x187b2cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)55050);
    // 0x187b30: 0x44840800  mtc1        $a0, $f1
    ctx->pc = 0x187b30u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x187b34: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x187b34u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x187b38: 0x4480f000  mtc1        $zero, $f30
    ctx->pc = 0x187b38u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[30], &bits, sizeof(bits)); }
    // 0x187b3c: 0x8c64fbb8  lw          $a0, -0x448($v1)
    ctx->pc = 0x187b3cu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x4FFBB8u));
    // 0x187b40: 0x46000f02  mul.s       $f28, $f1, $f0
    ctx->pc = 0x187b40u;
    ctx->f[28] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x187b44: 0x8483000a  lh          $v1, 0xA($a0)
    ctx->pc = 0x187b44u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 10)));
    // 0x187b48: 0x14600299  bnez        $v1, . + 4 + (0x299 << 2)
    ctx->pc = 0x187B48u;
    {
        const bool branch_taken_0x187b48 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x187B4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x187B48u;
        // 0x187b4c: 0x4600f746  mov.s       $f29, $f30 (Delay Slot)
        ctx->f[29] = FPU_MOV_S(ctx->f[30]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x187b48) {
            ctx->pc = 0x1885B0u;
            goto label_1885b0;
        }
    }
    ctx->pc = 0x187B50u;
label_187b50:
    // 0x187b50: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x187b50u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x187b54: 0x8c63fbb8  lw          $v1, -0x448($v1)
    ctx->pc = 0x187b54u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x4FFBB8u));
    // 0x187b58: 0x8c700004  lw          $s0, 0x4($v1)
    ctx->pc = 0x187b58u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x187b5c: 0x94630000  lhu         $v1, 0x0($v1)
    ctx->pc = 0x187b5cu;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x187b60: 0x3082a  slt         $at, $zero, $v1
    ctx->pc = 0x187b60u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x187b64: 0x102002c0  beqz        $at, . + 4 + (0x2C0 << 2)
    ctx->pc = 0x187B64u;
    {
        const bool branch_taken_0x187b64 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x187B68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x187B64u;
        // 0x187b68: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x187b64) {
            ctx->pc = 0x188668u;
            goto label_188668;
        }
    }
    ctx->pc = 0x187B6Cu;
label_187b6c:
    // 0x187b6c: 0xc6070000  lwc1        $f7, 0x0($s0)
    ctx->pc = 0x187b6cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[7] = f; }
    // 0x187b70: 0x3c0341b0  lui         $v1, 0x41B0
    ctx->pc = 0x187b70u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16816 << 16));
    // 0x187b74: 0xc7a000d4  lwc1        $f0, 0xD4($sp)
    ctx->pc = 0x187b74u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 212)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x187b78: 0xc6050008  lwc1        $f5, 0x8($s0)
    ctx->pc = 0x187b78u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
    // 0x187b7c: 0xc6060004  lwc1        $f6, 0x4($s0)
    ctx->pc = 0x187b7cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[6] = f; }
    // 0x187b80: 0xc6620000  lwc1        $f2, 0x0($s3)
    ctx->pc = 0x187b80u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x187b84: 0xc7a30108  lwc1        $f3, 0x108($sp)
    ctx->pc = 0x187b84u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 264)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x187b88: 0xc6440000  lwc1        $f4, 0x0($s2)
    ctx->pc = 0x187b88u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x187b8c: 0x46003d81  sub.s       $f22, $f7, $f0
    ctx->pc = 0x187b8cu;
    ctx->f[22] = FPU_SUB_S(ctx->f[7], ctx->f[0]);
    // 0x187b90: 0xc7a000d8  lwc1        $f0, 0xD8($sp)
    ctx->pc = 0x187b90u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 216)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x187b94: 0x461c2ec1  sub.s       $f27, $f5, $f28
    ctx->pc = 0x187b94u;
    ctx->f[27] = FPU_SUB_S(ctx->f[5], ctx->f[28]);
    // 0x187b98: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x187b98u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x187b9c: 0x0  nop
    ctx->pc = 0x187b9cu;
    // NOP
    // 0x187ba0: 0x46003681  sub.s       $f26, $f6, $f0
    ctx->pc = 0x187ba0u;
    ctx->f[26] = FPU_SUB_S(ctx->f[6], ctx->f[0]);
    // 0x187ba4: 0x4602d01a  mula.s      $f26, $f2
    ctx->pc = 0x187ba4u;
    FPU_SET_ACC(ctx, FPU_MUL_S(ctx->f[26], ctx->f[2]));
    // 0x187ba8: 0x4603b01e  madda.s     $f22, $f3
    ctx->pc = 0x187ba8u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[22], ctx->f[3])));
    // 0x187bac: 0x4604dd5c  madd.s      $f21, $f27, $f4
    ctx->pc = 0x187bacu;
    ctx->f[21] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[27], ctx->f[4]));
    // 0x187bb0: 0x4601a836  c.le.s      $f21, $f1
    ctx->pc = 0x187bb0u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[21], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x187bb4: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x187bb4u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x187bb8: 0x45000296  bc1f        . + 4 + (0x296 << 2)
    ctx->pc = 0x187BB8u;
    {
        const bool branch_taken_0x187bb8 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x187bb8) {
            ctx->pc = 0x188614u;
            goto label_188614;
        }
    }
    ctx->pc = 0x187BC0u;
label_187bc0:
    // 0x187bc0: 0x461e0834  c.lt.s      $f1, $f30
    ctx->pc = 0x187bc0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[30])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x187bc4: 0x45010030  bc1t        . + 4 + (0x30 << 2)
    ctx->pc = 0x187BC4u;
    {
        const bool branch_taken_0x187bc4 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x187BC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x187BC4u;
        // 0x187bc8: 0xe6010014  swc1        $f1, 0x14($s0) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 20), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x187bc4) {
            ctx->pc = 0x187C88u;
            goto label_187c88;
        }
    }
    ctx->pc = 0x187BCCu;
    // 0x187bcc: 0x8e03000c  lw          $v1, 0xC($s0)
    ctx->pc = 0x187bccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x187bd0: 0x461e0801  sub.s       $f0, $f1, $f30
    ctx->pc = 0x187bd0u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[30]);
    // 0x187bd4: 0x1060002c  beqz        $v1, . + 4 + (0x2C << 2)
    ctx->pc = 0x187BD4u;
    {
        const bool branch_taken_0x187bd4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x187BD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x187BD4u;
        // 0x187bd8: 0x46000f86  mov.s       $f30, $f1 (Delay Slot)
        ctx->f[30] = FPU_MOV_S(ctx->f[1]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x187bd4) {
            ctx->pc = 0x187C88u;
            goto label_187c88;
        }
    }
    ctx->pc = 0x187BDCu;
    // 0x187bdc: 0x3c033f33  lui         $v1, 0x3F33
    ctx->pc = 0x187bdcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16179 << 16));
    // 0x187be0: 0x46000746  mov.s       $f29, $f0
    ctx->pc = 0x187be0u;
    ctx->f[29] = FPU_MOV_S(ctx->f[0]);
    // 0x187be4: 0x34633333  ori         $v1, $v1, 0x3333
    ctx->pc = 0x187be4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)13107);
    // 0x187be8: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x187be8u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x187bec: 0x0  nop
    ctx->pc = 0x187becu;
    // NOP
    // 0x187bf0: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x187bf0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x187bf4: 0x45010024  bc1t        . + 4 + (0x24 << 2)
    ctx->pc = 0x187BF4u;
    {
        const bool branch_taken_0x187bf4 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x187bf4) {
            ctx->pc = 0x187C88u;
            goto label_187c88;
        }
    }
    ctx->pc = 0x187BFCu;
    // 0x187bfc: 0x3c054000  lui         $a1, 0x4000
    ctx->pc = 0x187bfcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16384 << 16));
    // 0x187c00: 0x3c04437a  lui         $a0, 0x437A
    ctx->pc = 0x187c00u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)17274 << 16));
    // 0x187c04: 0x44851000  mtc1        $a1, $f2
    ctx->pc = 0x187c04u;
    { uint32_t bits = GPR_U32(ctx, 5); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x187c08: 0x3c034f00  lui         $v1, 0x4F00
    ctx->pc = 0x187c08u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)20224 << 16));
    // 0x187c0c: 0xc7a30108  lwc1        $f3, 0x108($sp)
    ctx->pc = 0x187c0cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 264)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x187c10: 0x280a82d  daddu       $s5, $s4, $zero
    ctx->pc = 0x187c10u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x187c14: 0x461f1083  div.s       $f2, $f2, $f31
    ctx->pc = 0x187c14u;
    { if (ctx->f[31] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[2] = FPU_DIV_S(ctx->f[2], ctx->f[31]); }
    // 0x187c18: 0x461618c1  sub.s       $f3, $f3, $f22
    ctx->pc = 0x187c18u;
    ctx->f[3] = FPU_SUB_S(ctx->f[3], ctx->f[22]);
    // 0x187c1c: 0x46021dc2  mul.s       $f23, $f3, $f2
    ctx->pc = 0x187c1cu;
    ctx->f[23] = FPU_MUL_S(ctx->f[3], ctx->f[2]);
    // 0x187c20: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x187c20u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x187c24: 0xc6640000  lwc1        $f4, 0x0($s3)
    ctx->pc = 0x187c24u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x187c28: 0xc6430000  lwc1        $f3, 0x0($s2)
    ctx->pc = 0x187c28u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x187c2c: 0x44840800  mtc1        $a0, $f1
    ctx->pc = 0x187c2cu;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x187c30: 0x0  nop
    ctx->pc = 0x187c30u;
    // NOP
    // 0x187c34: 0x46000842  mul.s       $f1, $f1, $f0
    ctx->pc = 0x187c34u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x187c38: 0x461a2101  sub.s       $f4, $f4, $f26
    ctx->pc = 0x187c38u;
    ctx->f[4] = FPU_SUB_S(ctx->f[4], ctx->f[26]);
    // 0x187c3c: 0x461b18c1  sub.s       $f3, $f3, $f27
    ctx->pc = 0x187c3cu;
    ctx->f[3] = FPU_SUB_S(ctx->f[3], ctx->f[27]);
    // 0x187c40: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x187c40u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x187c44: 0x46022602  mul.s       $f24, $f4, $f2
    ctx->pc = 0x187c44u;
    ctx->f[24] = FPU_MUL_S(ctx->f[4], ctx->f[2]);
    // 0x187c48: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x187c48u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x187c4c: 0x45010005  bc1t        . + 4 + (0x5 << 2)
    ctx->pc = 0x187C4Cu;
    {
        const bool branch_taken_0x187c4c = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x187C50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x187C4Cu;
        // 0x187c50: 0x46021e42  mul.s       $f25, $f3, $f2 (Delay Slot)
        ctx->f[25] = FPU_MUL_S(ctx->f[3], ctx->f[2]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x187c4c) {
            ctx->pc = 0x187C64u;
            goto label_187c64;
        }
    }
    ctx->pc = 0x187C54u;
    // 0x187c54: 0x46000824  .word       0x46000824                   # cvt.w.s     $f0, $f1 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x187c54u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[1]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x187c58: 0x44040000  mfc1        $a0, $f0
    ctx->pc = 0x187c58u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 4, bits); }
    // 0x187c5c: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x187C5Cu;
    {
        const bool branch_taken_0x187c5c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x187C60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x187C5Cu;
        // 0x187c60: 0x308400ff  andi        $a0, $a0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x187c5c) {
            ctx->pc = 0x187C80u;
            goto label_187c80;
        }
    }
    ctx->pc = 0x187C64u;
label_187c64:
    // 0x187c64: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x187c64u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x187c68: 0x3c038000  lui         $v1, 0x8000
    ctx->pc = 0x187c68u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)32768 << 16));
    // 0x187c6c: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x187c6cu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x187c70: 0x44040000  mfc1        $a0, $f0
    ctx->pc = 0x187c70u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 4, bits); }
    // 0x187c74: 0x0  nop
    ctx->pc = 0x187c74u;
    // NOP
    // 0x187c78: 0x832025  or          $a0, $a0, $v1
    ctx->pc = 0x187c78u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
    // 0x187c7c: 0x308400ff  andi        $a0, $a0, 0xFF
    ctx->pc = 0x187c7cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
label_187c80:
    // 0x187c80: 0xa2240000  sb          $a0, 0x0($s1)
    ctx->pc = 0x187c80u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 0), (uint8_t)GPR_U32(ctx, 4));
    // 0x187c84: 0x0  nop
    ctx->pc = 0x187c84u;
    // NOP
label_187c88:
    // 0x187c88: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x187c88u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x187c8c: 0x8c63fbb8  lw          $v1, -0x448($v1)
    ctx->pc = 0x187c8cu;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x4FFBB8u));
    // 0x187c90: 0x26940001  addiu       $s4, $s4, 0x1
    ctx->pc = 0x187c90u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
    // 0x187c94: 0x94630000  lhu         $v1, 0x0($v1)
    ctx->pc = 0x187c94u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x187c98: 0x283182a  slt         $v1, $s4, $v1
    ctx->pc = 0x187c98u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 20) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x187c9c: 0x1460ffb3  bnez        $v1, . + 4 + (-0x4D << 2)
    ctx->pc = 0x187C9Cu;
    {
        const bool branch_taken_0x187c9c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x187CA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x187C9Cu;
        // 0x187ca0: 0x26100018  addiu       $s0, $s0, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x187c9c) {
            ctx->pc = 0x187B6Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_187b6c;
        }
    }
    ctx->pc = 0x187CA4u;
    // 0x187ca4: 0x10000270  b           . + 4 + (0x270 << 2)
    ctx->pc = 0x187CA4u;
    {
        const bool branch_taken_0x187ca4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x187ca4) {
            ctx->pc = 0x188668u;
            goto label_188668;
        }
    }
    ctx->pc = 0x187CACu;
label_187cac:
    // 0x187cac: 0x46000746  mov.s       $f29, $f0
    ctx->pc = 0x187cacu;
    ctx->f[29] = FPU_MOV_S(ctx->f[0]);
label_187cb0:
    // 0x187cb0: 0x92230000  lbu         $v1, 0x0($s1)
    ctx->pc = 0x187cb0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x187cb4: 0x4600004  bltz        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x187CB4u;
    {
        const bool branch_taken_0x187cb4 = (GPR_S64(ctx, 3) < 0);
        if (branch_taken_0x187cb4) {
            ctx->pc = 0x187CC8u;
            goto label_187cc8;
        }
    }
    ctx->pc = 0x187CBCu;
    // 0x187cbc: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x187cbcu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x187cc0: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x187CC0u;
    {
        const bool branch_taken_0x187cc0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x187CC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x187CC0u;
        // 0x187cc4: 0x46800020  cvt.s.w     $f0, $f0 (Delay Slot)
        { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x187cc0) {
            ctx->pc = 0x187CE4u;
            goto label_187ce4;
        }
    }
    ctx->pc = 0x187CC8u;
label_187cc8:
    // 0x187cc8: 0x32042  srl         $a0, $v1, 1
    ctx->pc = 0x187cc8u;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 3), 1));
    // 0x187ccc: 0x30630001  andi        $v1, $v1, 0x1
    ctx->pc = 0x187cccu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
    // 0x187cd0: 0x832025  or          $a0, $a0, $v1
    ctx->pc = 0x187cd0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
    // 0x187cd4: 0x44840000  mtc1        $a0, $f0
    ctx->pc = 0x187cd4u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x187cd8: 0x0  nop
    ctx->pc = 0x187cd8u;
    // NOP
    // 0x187cdc: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x187cdcu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x187ce0: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x187ce0u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
label_187ce4:
    // 0x187ce4: 0x461d0042  mul.s       $f1, $f0, $f29
    ctx->pc = 0x187ce4u;
    ctx->f[1] = FPU_MUL_S(ctx->f[0], ctx->f[29]);
    // 0x187ce8: 0x3c034f00  lui         $v1, 0x4F00
    ctx->pc = 0x187ce8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)20224 << 16));
    // 0x187cec: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x187cecu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x187cf0: 0x0  nop
    ctx->pc = 0x187cf0u;
    // NOP
    // 0x187cf4: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x187cf4u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x187cf8: 0x45010005  bc1t        . + 4 + (0x5 << 2)
    ctx->pc = 0x187CF8u;
    {
        const bool branch_taken_0x187cf8 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x187cf8) {
            ctx->pc = 0x187D10u;
            goto label_187d10;
        }
    }
    ctx->pc = 0x187D00u;
    // 0x187d00: 0x46000824  .word       0x46000824                   # cvt.w.s     $f0, $f1 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x187d00u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[1]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x187d04: 0x44040000  mfc1        $a0, $f0
    ctx->pc = 0x187d04u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 4, bits); }
    // 0x187d08: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x187D08u;
    {
        const bool branch_taken_0x187d08 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x187D0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x187D08u;
        // 0x187d0c: 0x308400ff  andi        $a0, $a0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x187d08) {
            ctx->pc = 0x187D2Cu;
            goto label_187d2c;
        }
    }
    ctx->pc = 0x187D10u;
label_187d10:
    // 0x187d10: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x187d10u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x187d14: 0x3c038000  lui         $v1, 0x8000
    ctx->pc = 0x187d14u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)32768 << 16));
    // 0x187d18: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x187d18u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x187d1c: 0x44040000  mfc1        $a0, $f0
    ctx->pc = 0x187d1cu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 4, bits); }
    // 0x187d20: 0x0  nop
    ctx->pc = 0x187d20u;
    // NOP
    // 0x187d24: 0x832025  or          $a0, $a0, $v1
    ctx->pc = 0x187d24u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
    // 0x187d28: 0x308400ff  andi        $a0, $a0, 0xFF
    ctx->pc = 0x187d28u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
label_187d2c:
    // 0x187d2c: 0x3c033e4c  lui         $v1, 0x3E4C
    ctx->pc = 0x187d2cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)15948 << 16));
    // 0x187d30: 0x3463cccd  ori         $v1, $v1, 0xCCCD
    ctx->pc = 0x187d30u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)52429);
    // 0x187d34: 0x44831000  mtc1        $v1, $f2
    ctx->pc = 0x187d34u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x187d38: 0x0  nop
    ctx->pc = 0x187d38u;
    // NOP
    // 0x187d3c: 0x4602f034  c.lt.s      $f30, $f2
    ctx->pc = 0x187d3cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[30], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x187d40: 0x4501025b  bc1t        . + 4 + (0x25B << 2)
    ctx->pc = 0x187D40u;
    {
        const bool branch_taken_0x187d40 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x187D44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x187D40u;
        // 0x187d44: 0xa2240000  sb          $a0, 0x0($s1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 17), 0), (uint8_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x187d40) {
            ctx->pc = 0x1886B0u;
            goto label_1886b0;
        }
    }
    ctx->pc = 0x187D48u;
    // 0x187d48: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x187d48u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x187d4c: 0x27b40100  addiu       $s4, $sp, 0x100
    ctx->pc = 0x187d4cu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
    // 0x187d50: 0x8c43fbb8  lw          $v1, -0x448($v0)
    ctx->pc = 0x187d50u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x4FFBB8u));
    // 0x187d54: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x187d54u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x187d58: 0x24040060  addiu       $a0, $zero, 0x60
    ctx->pc = 0x187d58u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 96));
    // 0x187d5c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x187d5cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x187d60: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x187d60u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x187d64: 0x24080002  addiu       $t0, $zero, 0x2
    ctx->pc = 0x187d64u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x187d68: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x187d68u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x187d6c: 0x240a0110  addiu       $t2, $zero, 0x110
    ctx->pc = 0x187d6cu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 272));
    // 0x187d70: 0x240b0230  addiu       $t3, $zero, 0x230
    ctx->pc = 0x187d70u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 560));
    // 0x187d74: 0x24620004  addiu       $v0, $v1, 0x4
    ctx->pc = 0x187d74u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4));
label_187d78:
    // 0x187d78: 0x846e000a  lh          $t6, 0xA($v1)
    ctx->pc = 0x187d78u;
    SET_GPR_S32(ctx, 14, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 10)));
    // 0x187d7c: 0x11c00021  beqz        $t6, . + 4 + (0x21 << 2)
    ctx->pc = 0x187D7Cu;
    {
        const bool branch_taken_0x187d7c = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x187D80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x187D7Cu;
        // 0x187d80: 0xa4a00000  sh          $zero, 0x0($a1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 5), 0), (uint16_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x187d7c) {
            ctx->pc = 0x187E04u;
            goto label_187e04;
        }
    }
    ctx->pc = 0x187D84u;
    // 0x187d84: 0x846c0008  lh          $t4, 0x8($v1)
    ctx->pc = 0x187d84u;
    SET_GPR_S32(ctx, 12, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x187d88: 0x248d0128  addiu       $t5, $a0, 0x128
    ctx->pc = 0x187d88u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 4), 296));
    // 0x187d8c: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x187d8cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x187d90: 0xe082a  slt         $at, $zero, $t6
    ctx->pc = 0x187d90u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 14)) ? 1 : 0);
    // 0x187d94: 0x782d  daddu       $t7, $zero, $zero
    ctx->pc = 0x187d94u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x187d98: 0xc4840  sll         $t1, $t4, 1
    ctx->pc = 0x187d98u;
    SET_GPR_S32(ctx, 9, (int32_t)SLL32(GPR_U32(ctx, 12), 1));
    // 0x187d9c: 0x12c4821  addu        $t1, $t1, $t4
    ctx->pc = 0x187d9cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 12)));
    // 0x187da0: 0x948c0  sll         $t1, $t1, 3
    ctx->pc = 0x187da0u;
    SET_GPR_S32(ctx, 9, (int32_t)SLL32(GPR_U32(ctx, 9), 3));
    // 0x187da4: 0x1020023c  beqz        $at, . + 4 + (0x23C << 2)
    ctx->pc = 0x187DA4u;
    {
        const bool branch_taken_0x187da4 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x187DA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x187DA4u;
        // 0x187da8: 0x894821  addu        $t1, $a0, $t1 (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 9)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x187da4) {
            ctx->pc = 0x188698u;
            goto label_188698;
        }
    }
    ctx->pc = 0x187DACu;
label_187dac:
    // 0x187dac: 0xc5200010  lwc1        $f0, 0x10($t1)
    ctx->pc = 0x187dacu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 9), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x187db0: 0x46000832  c.eq.s      $f1, $f0
    ctx->pc = 0x187db0u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x187db4: 0x45010008  bc1t        . + 4 + (0x8 << 2)
    ctx->pc = 0x187DB4u;
    {
        const bool branch_taken_0x187db4 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x187db4) {
            ctx->pc = 0x187DD8u;
            goto label_187dd8;
        }
    }
    ctx->pc = 0x187DBCu;
    // 0x187dbc: 0xc5200014  lwc1        $f0, 0x14($t1)
    ctx->pc = 0x187dbcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 9), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x187dc0: 0x46020034  c.lt.s      $f0, $f2
    ctx->pc = 0x187dc0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x187dc4: 0x45010004  bc1t        . + 4 + (0x4 << 2)
    ctx->pc = 0x187DC4u;
    {
        const bool branch_taken_0x187dc4 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x187dc4) {
            ctx->pc = 0x187DD8u;
            goto label_187dd8;
        }
    }
    ctx->pc = 0x187DCCu;
    // 0x187dcc: 0x84a40000  lh          $a0, 0x0($a1)
    ctx->pc = 0x187dccu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x187dd0: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x187dd0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x187dd4: 0xa4a40000  sh          $a0, 0x0($a1)
    ctx->pc = 0x187dd4u;
    WRITE16(ADD32(GPR_U32(ctx, 5), 0), (uint16_t)GPR_U32(ctx, 4));
label_187dd8:
    // 0x187dd8: 0x8464000a  lh          $a0, 0xA($v1)
    ctx->pc = 0x187dd8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 10)));
    // 0x187ddc: 0x25ef0001  addiu       $t7, $t7, 0x1
    ctx->pc = 0x187ddcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 1));
    // 0x187de0: 0x1e4202a  slt         $a0, $t7, $a0
    ctx->pc = 0x187de0u;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 15) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x187de4: 0x1480fff1  bnez        $a0, . + 4 + (-0xF << 2)
    ctx->pc = 0x187DE4u;
    {
        const bool branch_taken_0x187de4 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x187DE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x187DE4u;
        // 0x187de8: 0x25290018  addiu       $t1, $t1, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x187de4) {
            ctx->pc = 0x187DACu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_187dac;
        }
    }
    ctx->pc = 0x187DECu;
    // 0x187dec: 0x1000022a  b           . + 4 + (0x22A << 2)
    ctx->pc = 0x187DECu;
    {
        const bool branch_taken_0x187dec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x187dec) {
            ctx->pc = 0x188698u;
            goto label_188698;
        }
    }
    ctx->pc = 0x187DF4u;
label_187df4:
    // 0x187df4: 0x140782d  daddu       $t7, $t2, $zero
    ctx->pc = 0x187df4u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
label_187df8:
    // 0x187df8: 0x84a40000  lh          $a0, 0x0($a1)
    ctx->pc = 0x187df8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x187dfc: 0x1e42018  mult        $a0, $t7, $a0
    ctx->pc = 0x187dfcu;
    { int64_t result = (int64_t)GPR_S32(ctx, 15) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x187e00: 0x1a42021  addu        $a0, $t5, $a0
    ctx->pc = 0x187e00u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 4)));
label_187e04:
    // 0x187e04: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x187e04u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x187e08: 0x24a50002  addiu       $a1, $a1, 0x2
    ctx->pc = 0x187e08u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 2));
    // 0x187e0c: 0x28c90003  slti        $t1, $a2, 0x3
    ctx->pc = 0x187e0cu;
    SET_GPR_U64(ctx, 9, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x187e10: 0x1520ffd9  bnez        $t1, . + 4 + (-0x27 << 2)
    ctx->pc = 0x187E10u;
    {
        const bool branch_taken_0x187e10 = (GPR_U64(ctx, 9) != GPR_U64(ctx, 0));
        ctx->pc = 0x187E14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x187E10u;
        // 0x187e14: 0x24630004  addiu       $v1, $v1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x187e10) {
            ctx->pc = 0x187D78u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_187d78;
        }
    }
    ctx->pc = 0x187E18u;
    // 0x187e18: 0xc071448  jal         func_1C5120
    ctx->pc = 0x187E18u;
    SET_GPR_U32(ctx, 31, 0x187E20u);
    ctx->pc = 0x1C5120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C5120u, 0x187E18u, 0x187E20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x187E20u;
label_187e20:
    // 0x187e20: 0xc0713fc  jal         func_1C4FF0
    ctx->pc = 0x187E20u;
    SET_GPR_U32(ctx, 31, 0x187E28u);
    ctx->pc = 0x1C4FF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C4FF0u, 0x187E20u, 0x187E28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x187E28u;
label_187e28:
    // 0x187e28: 0xc071430  jal         func_1C50C0
    ctx->pc = 0x187E28u;
    SET_GPR_U32(ctx, 31, 0x187E30u);
    ctx->pc = 0x187E2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x187E28u;
    // 0x187e2c: 0x24040048  addiu       $a0, $zero, 0x48 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 72));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C50C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C50C0u, 0x187E28u, 0x187E30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x187E30u;
label_187e30:
    // 0x187e30: 0xc071414  jal         func_1C5050
    ctx->pc = 0x187E30u;
    SET_GPR_U32(ctx, 31, 0x187E38u);
    ctx->pc = 0x1C5050u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C5050u, 0x187E30u, 0x187E38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x187E38u;
label_187e38:
    // 0x187e38: 0xc07140c  jal         func_1C5030
    ctx->pc = 0x187E38u;
    SET_GPR_U32(ctx, 31, 0x187E40u);
    ctx->pc = 0x187E3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x187E38u;
    // 0x187e3c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C5030u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C5030u, 0x187E38u, 0x187E40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x187E40u;
label_187e40:
    // 0x187e40: 0xc0713c4  jal         func_1C4F10
    ctx->pc = 0x187E40u;
    SET_GPR_U32(ctx, 31, 0x187E48u);
    ctx->pc = 0x1C4F10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C4F10u, 0x187E40u, 0x187E48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x187E48u;
label_187e48:
    // 0x187e48: 0x3c023e99  lui         $v0, 0x3E99
    ctx->pc = 0x187e48u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16025 << 16));
    // 0x187e4c: 0x3442999a  ori         $v0, $v0, 0x999A
    ctx->pc = 0x187e4cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)39322);
    // 0x187e50: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x187e50u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x187e54: 0x0  nop
    ctx->pc = 0x187e54u;
    // NOP
    // 0x187e58: 0x4600a034  c.lt.s      $f20, $f0
    ctx->pc = 0x187e58u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x187e5c: 0x45000006  bc1f        . + 4 + (0x6 << 2)
    ctx->pc = 0x187E5Cu;
    {
        const bool branch_taken_0x187e5c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x187e5c) {
            ctx->pc = 0x187E78u;
            goto label_187e78;
        }
    }
    ctx->pc = 0x187E64u;
    // 0x187e64: 0x3c023d75  lui         $v0, 0x3D75
    ctx->pc = 0x187e64u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15733 << 16));
    // 0x187e68: 0x3442c28f  ori         $v0, $v0, 0xC28F
    ctx->pc = 0x187e68u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)49807);
    // 0x187e6c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x187e6cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x187e70: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x187E70u;
    {
        const bool branch_taken_0x187e70 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x187E74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x187E70u;
        // 0x187e74: 0x46140542  mul.s       $f21, $f0, $f20 (Delay Slot)
        ctx->f[21] = FPU_MUL_S(ctx->f[0], ctx->f[20]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x187e70) {
            ctx->pc = 0x187E84u;
            goto label_187e84;
        }
    }
    ctx->pc = 0x187E78u;
label_187e78:
    // 0x187e78: 0x3c023c93  lui         $v0, 0x3C93
    ctx->pc = 0x187e78u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15507 << 16));
    // 0x187e7c: 0x344274bd  ori         $v0, $v0, 0x74BD
    ctx->pc = 0x187e7cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)29885);
    // 0x187e80: 0x4482a800  mtc1        $v0, $f21
    ctx->pc = 0x187e80u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[21], &bits, sizeof(bits)); }
label_187e84:
    // 0x187e84: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x187e84u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x187e88: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x187e88u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x187e8c: 0xafa200f8  sw          $v0, 0xF8($sp)
    ctx->pc = 0x187e8cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 248), GPR_U32(ctx, 2));
    // 0x187e90: 0xb02d  daddu       $s6, $zero, $zero
    ctx->pc = 0x187e90u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x187e94: 0x27b700f4  addiu       $s7, $sp, 0xF4
    ctx->pc = 0x187e94u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 29), 244));
    // 0x187e98: 0x27b100ec  addiu       $s1, $sp, 0xEC
    ctx->pc = 0x187e98u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 236));
    // 0x187e9c: 0x27b000f0  addiu       $s0, $sp, 0xF0
    ctx->pc = 0x187e9cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
label_187ea0:
    // 0x187ea0: 0x86820000  lh          $v0, 0x0($s4)
    ctx->pc = 0x187ea0u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x187ea4: 0x10400078  beqz        $v0, . + 4 + (0x78 << 2)
    ctx->pc = 0x187EA4u;
    {
        const bool branch_taken_0x187ea4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x187ea4) {
            ctx->pc = 0x188088u;
            goto label_188088;
        }
    }
    ctx->pc = 0x187EACu;
    // 0x187eac: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x187eacu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x187eb0: 0x12420014  beq         $s2, $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x187EB0u;
    {
        const bool branch_taken_0x187eb0 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 2));
        if (branch_taken_0x187eb0) {
            ctx->pc = 0x187F04u;
            goto label_187f04;
        }
    }
    ctx->pc = 0x187EB8u;
    // 0x187eb8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x187eb8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x187ebc: 0x1242000b  beq         $s2, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x187EBCu;
    {
        const bool branch_taken_0x187ebc = (GPR_U64(ctx, 18) == GPR_U64(ctx, 2));
        if (branch_taken_0x187ebc) {
            ctx->pc = 0x187EECu;
            goto label_187eec;
        }
    }
    ctx->pc = 0x187EC4u;
    // 0x187ec4: 0x12400003  beqz        $s2, . + 4 + (0x3 << 2)
    ctx->pc = 0x187EC4u;
    {
        const bool branch_taken_0x187ec4 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        if (branch_taken_0x187ec4) {
            ctx->pc = 0x187ED4u;
            goto label_187ed4;
        }
    }
    ctx->pc = 0x187ECCu;
    // 0x187ecc: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x187ECCu;
    {
        const bool branch_taken_0x187ecc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x187ecc) {
            ctx->pc = 0x187F18u;
            goto label_187f18;
        }
    }
    ctx->pc = 0x187ED4u;
label_187ed4:
    // 0x187ed4: 0xc0713b0  jal         func_1C4EC0
    ctx->pc = 0x187ED4u;
    SET_GPR_U32(ctx, 31, 0x187EDCu);
    ctx->pc = 0x187ED8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x187ED4u;
    // 0x187ed8: 0x24042af8  addiu       $a0, $zero, 0x2AF8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 11000));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C4EC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C4EC0u, 0x187ED4u, 0x187EDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x187EDCu;
label_187edc:
    // 0x187edc: 0x3c020038  lui         $v0, 0x38
    ctx->pc = 0x187edcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)56 << 16));
    // 0x187ee0: 0x24429af0  addiu       $v0, $v0, -0x6510
    ctx->pc = 0x187ee0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294941424));
    // 0x187ee4: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x187EE4u;
    {
        const bool branch_taken_0x187ee4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x187EE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x187EE4u;
        // 0x187ee8: 0xaee20000  sw          $v0, 0x0($s7) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 23), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x187ee4) {
            ctx->pc = 0x187F18u;
            goto label_187f18;
        }
    }
    ctx->pc = 0x187EECu;
label_187eec:
    // 0x187eec: 0xc0713b0  jal         func_1C4EC0
    ctx->pc = 0x187EECu;
    SET_GPR_U32(ctx, 31, 0x187EF4u);
    ctx->pc = 0x187EF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x187EECu;
    // 0x187ef0: 0x24042b02  addiu       $a0, $zero, 0x2B02 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 11010));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C4EC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C4EC0u, 0x187EECu, 0x187EF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x187EF4u;
label_187ef4:
    // 0x187ef4: 0x3c020038  lui         $v0, 0x38
    ctx->pc = 0x187ef4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)56 << 16));
    // 0x187ef8: 0x24429ad0  addiu       $v0, $v0, -0x6530
    ctx->pc = 0x187ef8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294941392));
    // 0x187efc: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x187EFCu;
    {
        const bool branch_taken_0x187efc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x187F00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x187EFCu;
        // 0x187f00: 0xaee20000  sw          $v0, 0x0($s7) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 23), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x187efc) {
            ctx->pc = 0x187F18u;
            goto label_187f18;
        }
    }
    ctx->pc = 0x187F04u;
label_187f04:
    // 0x187f04: 0xc0713b0  jal         func_1C4EC0
    ctx->pc = 0x187F04u;
    SET_GPR_U32(ctx, 31, 0x187F0Cu);
    ctx->pc = 0x187F08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x187F04u;
    // 0x187f08: 0x2404274c  addiu       $a0, $zero, 0x274C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 10060));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C4EC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C4EC0u, 0x187F04u, 0x187F0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x187F0Cu;
label_187f0c:
    // 0x187f0c: 0x3c020038  lui         $v0, 0x38
    ctx->pc = 0x187f0cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)56 << 16));
    // 0x187f10: 0x24429ad0  addiu       $v0, $v0, -0x6530
    ctx->pc = 0x187f10u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294941392));
    // 0x187f14: 0xaee20000  sw          $v0, 0x0($s7)
    ctx->pc = 0x187f14u;
    WRITE32(ADD32(GPR_U32(ctx, 23), 0), GPR_U32(ctx, 2));
label_187f18:
    // 0x187f18: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x187f18u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x187f1c: 0xf02d  daddu       $fp, $zero, $zero
    ctx->pc = 0x187f1cu;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x187f20: 0x8c43fbb8  lw          $v1, -0x448($v0)
    ctx->pc = 0x187f20u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x4FFBB8u));
    // 0x187f24: 0x761021  addu        $v0, $v1, $s6
    ctx->pc = 0x187f24u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 22)));
    // 0x187f28: 0x84450008  lh          $a1, 0x8($v0)
    ctx->pc = 0x187f28u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x187f2c: 0x8c630004  lw          $v1, 0x4($v1)
    ctx->pc = 0x187f2cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x187f30: 0x8442000a  lh          $v0, 0xA($v0)
    ctx->pc = 0x187f30u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 10)));
    // 0x187f34: 0x52040  sll         $a0, $a1, 1
    ctx->pc = 0x187f34u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 1));
    // 0x187f38: 0x852021  addu        $a0, $a0, $a1
    ctx->pc = 0x187f38u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x187f3c: 0x420c0  sll         $a0, $a0, 3
    ctx->pc = 0x187f3cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x187f40: 0x2082a  slt         $at, $zero, $v0
    ctx->pc = 0x187f40u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x187f44: 0x10200050  beqz        $at, . + 4 + (0x50 << 2)
    ctx->pc = 0x187F44u;
    {
        const bool branch_taken_0x187f44 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x187F48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x187F44u;
        // 0x187f48: 0x649821  addu        $s3, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x187f44) {
            ctx->pc = 0x188088u;
            goto label_188088;
        }
    }
    ctx->pc = 0x187F4Cu;
label_187f4c:
    // 0x187f4c: 0xc6610010  lwc1        $f1, 0x10($s3)
    ctx->pc = 0x187f4cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x187f50: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x187f50u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x187f54: 0x0  nop
    ctx->pc = 0x187f54u;
    // NOP
    // 0x187f58: 0x46010032  c.eq.s      $f0, $f1
    ctx->pc = 0x187f58u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x187f5c: 0x45010042  bc1t        . + 4 + (0x42 << 2)
    ctx->pc = 0x187F5Cu;
    {
        const bool branch_taken_0x187f5c = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x187f5c) {
            ctx->pc = 0x188068u;
            goto label_188068;
        }
    }
    ctx->pc = 0x187F64u;
    // 0x187f64: 0xc6620014  lwc1        $f2, 0x14($s3)
    ctx->pc = 0x187f64u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x187f68: 0x3c023e4c  lui         $v0, 0x3E4C
    ctx->pc = 0x187f68u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15948 << 16));
    // 0x187f6c: 0x3442cccd  ori         $v0, $v0, 0xCCCD
    ctx->pc = 0x187f6cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)52429);
    // 0x187f70: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x187f70u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x187f74: 0x0  nop
    ctx->pc = 0x187f74u;
    // NOP
    // 0x187f78: 0x46011034  c.lt.s      $f2, $f1
    ctx->pc = 0x187f78u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x187f7c: 0x4501003a  bc1t        . + 4 + (0x3A << 2)
    ctx->pc = 0x187F7Cu;
    {
        const bool branch_taken_0x187f7c = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x187f7c) {
            ctx->pc = 0x188068u;
            goto label_188068;
        }
    }
    ctx->pc = 0x187F84u;
    // 0x187f84: 0x3c023e99  lui         $v0, 0x3E99
    ctx->pc = 0x187f84u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16025 << 16));
    // 0x187f88: 0x3442999a  ori         $v0, $v0, 0x999A
    ctx->pc = 0x187f88u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)39322);
    // 0x187f8c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x187f8cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x187f90: 0x0  nop
    ctx->pc = 0x187f90u;
    // NOP
    // 0x187f94: 0x46001034  c.lt.s      $f2, $f0
    ctx->pc = 0x187f94u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x187f98: 0x45000006  bc1f        . + 4 + (0x6 << 2)
    ctx->pc = 0x187F98u;
    {
        const bool branch_taken_0x187f98 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x187f98) {
            ctx->pc = 0x187FB4u;
            goto label_187fb4;
        }
    }
    ctx->pc = 0x187FA0u;
    // 0x187fa0: 0x46011001  sub.s       $f0, $f2, $f1
    ctx->pc = 0x187fa0u;
    ctx->f[0] = FPU_SUB_S(ctx->f[2], ctx->f[1]);
    // 0x187fa4: 0x3c024120  lui         $v0, 0x4120
    ctx->pc = 0x187fa4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16672 << 16));
    // 0x187fa8: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x187fa8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x187fac: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x187FACu;
    {
        const bool branch_taken_0x187fac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x187FB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x187FACu;
        // 0x187fb0: 0x46000882  mul.s       $f2, $f1, $f0 (Delay Slot)
        ctx->f[2] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x187fac) {
            ctx->pc = 0x187FBCu;
            goto label_187fbc;
        }
    }
    ctx->pc = 0x187FB4u;
label_187fb4:
    // 0x187fb4: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x187fb4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x187fb8: 0x44821000  mtc1        $v0, $f2
    ctx->pc = 0x187fb8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
label_187fbc:
    // 0x187fbc: 0x3c03435c  lui         $v1, 0x435C
    ctx->pc = 0x187fbcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17244 << 16));
    // 0x187fc0: 0x3c024f00  lui         $v0, 0x4F00
    ctx->pc = 0x187fc0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)20224 << 16));
    // 0x187fc4: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x187fc4u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x187fc8: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x187fc8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x187fcc: 0x0  nop
    ctx->pc = 0x187fccu;
    // NOP
    // 0x187fd0: 0x46020842  mul.s       $f1, $f1, $f2
    ctx->pc = 0x187fd0u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[2]);
    // 0x187fd4: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x187fd4u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x187fd8: 0x45010005  bc1t        . + 4 + (0x5 << 2)
    ctx->pc = 0x187FD8u;
    {
        const bool branch_taken_0x187fd8 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x187fd8) {
            ctx->pc = 0x187FF0u;
            goto label_187ff0;
        }
    }
    ctx->pc = 0x187FE0u;
    // 0x187fe0: 0x46000824  .word       0x46000824                   # cvt.w.s     $f0, $f1 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x187fe0u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[1]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x187fe4: 0x44030000  mfc1        $v1, $f0
    ctx->pc = 0x187fe4u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
    // 0x187fe8: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x187FE8u;
    {
        const bool branch_taken_0x187fe8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x187FECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x187FE8u;
        // 0x187fec: 0x306300ff  andi        $v1, $v1, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x187fe8) {
            ctx->pc = 0x18800Cu;
            goto label_18800c;
        }
    }
    ctx->pc = 0x187FF0u;
label_187ff0:
    // 0x187ff0: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x187ff0u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x187ff4: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x187ff4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x187ff8: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x187ff8u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x187ffc: 0x44030000  mfc1        $v1, $f0
    ctx->pc = 0x187ffcu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
    // 0x188000: 0x0  nop
    ctx->pc = 0x188000u;
    // NOP
    // 0x188004: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x188004u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x188008: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x188008u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_18800c:
    // 0x18800c: 0x27a2012b  addiu       $v0, $sp, 0x12B
    ctx->pc = 0x18800cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 299));
    // 0x188010: 0x27a400e0  addiu       $a0, $sp, 0xE0
    ctx->pc = 0x188010u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
    // 0x188014: 0xa0430000  sb          $v1, 0x0($v0)
    ctx->pc = 0x188014u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x188018: 0xc6620000  lwc1        $f2, 0x0($s3)
    ctx->pc = 0x188018u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x18801c: 0x27a30128  addiu       $v1, $sp, 0x128
    ctx->pc = 0x18801cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 296));
    // 0x188020: 0xc6610004  lwc1        $f1, 0x4($s3)
    ctx->pc = 0x188020u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x188024: 0x27a200fc  addiu       $v0, $sp, 0xFC
    ctx->pc = 0x188024u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 252));
    // 0x188028: 0xc6600008  lwc1        $f0, 0x8($s3)
    ctx->pc = 0x188028u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x18802c: 0xe7a200e0  swc1        $f2, 0xE0($sp)
    ctx->pc = 0x18802cu;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 224), bits); }
    // 0x188030: 0xe7a100e4  swc1        $f1, 0xE4($sp)
    ctx->pc = 0x188030u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 228), bits); }
    // 0x188034: 0xe7a000e8  swc1        $f0, 0xE8($sp)
    ctx->pc = 0x188034u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 232), bits); }
    // 0x188038: 0xc6600010  lwc1        $f0, 0x10($s3)
    ctx->pc = 0x188038u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x18803c: 0x46150002  mul.s       $f0, $f0, $f21
    ctx->pc = 0x18803cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[21]);
    // 0x188040: 0xac430000  sw          $v1, 0x0($v0)
    ctx->pc = 0x188040u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 3));
    // 0x188044: 0xe6200000  swc1        $f0, 0x0($s1)
    ctx->pc = 0x188044u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 0), bits); }
    // 0x188048: 0x16400005  bnez        $s2, . + 4 + (0x5 << 2)
    ctx->pc = 0x188048u;
    {
        const bool branch_taken_0x188048 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        ctx->pc = 0x18804Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x188048u;
        // 0x18804c: 0xe6000000  swc1        $f0, 0x0($s0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x188048) {
            ctx->pc = 0x188060u;
            goto label_188060;
        }
    }
    ctx->pc = 0x188050u;
    // 0x188050: 0xc072764  jal         func_1C9D90
    ctx->pc = 0x188050u;
    SET_GPR_U32(ctx, 31, 0x188058u);
    ctx->pc = 0x1C9D90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C9D90u, 0x188050u, 0x188058u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x188058u;
label_188058:
    // 0x188058: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x188058u;
    {
        const bool branch_taken_0x188058 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x188058) {
            ctx->pc = 0x188068u;
            goto label_188068;
        }
    }
    ctx->pc = 0x188060u;
label_188060:
    // 0x188060: 0xc072914  jal         func_1CA450
    ctx->pc = 0x188060u;
    SET_GPR_U32(ctx, 31, 0x188068u);
    ctx->pc = 0x1CA450u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CA450u, 0x188060u, 0x188068u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x188068u;
label_188068:
    // 0x188068: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x188068u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x18806c: 0x27de0001  addiu       $fp, $fp, 0x1
    ctx->pc = 0x18806cu;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 30), 1));
    // 0x188070: 0x8c42fbb8  lw          $v0, -0x448($v0)
    ctx->pc = 0x188070u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x4FFBB8u));
    // 0x188074: 0x2c21021  addu        $v0, $s6, $v0
    ctx->pc = 0x188074u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 2)));
    // 0x188078: 0x8442000a  lh          $v0, 0xA($v0)
    ctx->pc = 0x188078u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 10)));
    // 0x18807c: 0x3c2102a  slt         $v0, $fp, $v0
    ctx->pc = 0x18807cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 30) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x188080: 0x1440ffb2  bnez        $v0, . + 4 + (-0x4E << 2)
    ctx->pc = 0x188080u;
    {
        const bool branch_taken_0x188080 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x188084u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x188080u;
        // 0x188084: 0x26730018  addiu       $s3, $s3, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x188080) {
            ctx->pc = 0x187F4Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_187f4c;
        }
    }
    ctx->pc = 0x188088u;
label_188088:
    // 0x188088: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x188088u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x18808c: 0x26940002  addiu       $s4, $s4, 0x2
    ctx->pc = 0x18808cu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 2));
    // 0x188090: 0x2a420003  slti        $v0, $s2, 0x3
    ctx->pc = 0x188090u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x188094: 0x1440ff82  bnez        $v0, . + 4 + (-0x7E << 2)
    ctx->pc = 0x188094u;
    {
        const bool branch_taken_0x188094 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x188098u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x188094u;
        // 0x188098: 0x26d60004  addiu       $s6, $s6, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x188094) {
            ctx->pc = 0x187EA0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_187ea0;
        }
    }
    ctx->pc = 0x18809Cu;
    // 0x18809c: 0xc071434  jal         func_1C50D0
    ctx->pc = 0x18809Cu;
    SET_GPR_U32(ctx, 31, 0x1880A4u);
    ctx->pc = 0x1C50D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C50D0u, 0x18809Cu, 0x1880A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1880A4u;
label_1880a4:
    // 0x1880a4: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x1880a4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x1880a8: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x1880a8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1880ac: 0x8c65fbb8  lw          $a1, -0x448($v1)
    ctx->pc = 0x1880acu;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x4FFBB8u));
    // 0x1880b0: 0x94a30002  lhu         $v1, 0x2($a1)
    ctx->pc = 0x1880b0u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 2)));
    // 0x1880b4: 0x1464017e  bne         $v1, $a0, . + 4 + (0x17E << 2)
    ctx->pc = 0x1880B4u;
    {
        const bool branch_taken_0x1880b4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        if (branch_taken_0x1880b4) {
            ctx->pc = 0x1886B0u;
            goto label_1886b0;
        }
    }
    ctx->pc = 0x1880BCu;
    // 0x1880bc: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x1880bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1880c0: 0x12a3017b  beq         $s5, $v1, . + 4 + (0x17B << 2)
    ctx->pc = 0x1880C0u;
    {
        const bool branch_taken_0x1880c0 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 3));
        if (branch_taken_0x1880c0) {
            ctx->pc = 0x1886B0u;
            goto label_1886b0;
        }
    }
    ctx->pc = 0x1880C8u;
    // 0x1880c8: 0x151040  sll         $v0, $s5, 1
    ctx->pc = 0x1880c8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 21), 1));
    // 0x1880cc: 0x8ca30004  lw          $v1, 0x4($a1)
    ctx->pc = 0x1880ccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x1880d0: 0x552021  addu        $a0, $v0, $s5
    ctx->pc = 0x1880d0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 21)));
    // 0x1880d4: 0x3c023fc0  lui         $v0, 0x3FC0
    ctx->pc = 0x1880d4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16320 << 16));
    // 0x1880d8: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1880d8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1880dc: 0x0  nop
    ctx->pc = 0x1880dcu;
    // NOP
    // 0x1880e0: 0x4600bdc2  mul.s       $f23, $f23, $f0
    ctx->pc = 0x1880e0u;
    ctx->f[23] = FPU_MUL_S(ctx->f[23], ctx->f[0]);
    // 0x1880e4: 0x428c0  sll         $a1, $a0, 3
    ctx->pc = 0x1880e4u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x1880e8: 0x24040f70  addiu       $a0, $zero, 0xF70
    ctx->pc = 0x1880e8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3952));
    // 0x1880ec: 0x65a021  addu        $s4, $v1, $a1
    ctx->pc = 0x1880ecu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x1880f0: 0x4600c602  mul.s       $f24, $f24, $f0
    ctx->pc = 0x1880f0u;
    ctx->f[24] = FPU_MUL_S(ctx->f[24], ctx->f[0]);
    // 0x1880f4: 0xc071448  jal         func_1C5120
    ctx->pc = 0x1880F4u;
    SET_GPR_U32(ctx, 31, 0x1880FCu);
    ctx->pc = 0x1880F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1880F4u;
    // 0x1880f8: 0x4600ce42  mul.s       $f25, $f25, $f0 (Delay Slot)
    ctx->f[25] = FPU_MUL_S(ctx->f[25], ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C5120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C5120u, 0x1880F4u, 0x1880FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1880FCu;
label_1880fc:
    // 0x1880fc: 0xc0713c4  jal         func_1C4F10
    ctx->pc = 0x1880FCu;
    SET_GPR_U32(ctx, 31, 0x188104u);
    ctx->pc = 0x1C4F10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C4F10u, 0x1880FCu, 0x188104u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x188104u;
label_188104:
    // 0x188104: 0xc0713b0  jal         func_1C4EC0
    ctx->pc = 0x188104u;
    SET_GPR_U32(ctx, 31, 0x18810Cu);
    ctx->pc = 0x188108u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x188104u;
    // 0x188108: 0x24042aff  addiu       $a0, $zero, 0x2AFF (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 11007));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C4EC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C4EC0u, 0x188104u, 0x18810Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18810Cu;
label_18810c:
    // 0x18810c: 0x3c033e85  lui         $v1, 0x3E85
    ctx->pc = 0x18810cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16005 << 16));
    // 0x188110: 0x3c024140  lui         $v0, 0x4140
    ctx->pc = 0x188110u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16704 << 16));
    // 0x188114: 0x34631eb8  ori         $v1, $v1, 0x1EB8
    ctx->pc = 0x188114u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)7864);
    // 0x188118: 0x27b300e4  addiu       $s3, $sp, 0xE4
    ctx->pc = 0x188118u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 29), 228));
    // 0x18811c: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x18811cu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x188120: 0x27b200e8  addiu       $s2, $sp, 0xE8
    ctx->pc = 0x188120u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 232));
    // 0x188124: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x188124u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x188128: 0x27a5012c  addiu       $a1, $sp, 0x12C
    ctx->pc = 0x188128u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 300));
    // 0x18812c: 0x46170942  mul.s       $f5, $f1, $f23
    ctx->pc = 0x18812cu;
    ctx->f[5] = FPU_MUL_S(ctx->f[1], ctx->f[23]);
    // 0x188130: 0x3c030038  lui         $v1, 0x38
    ctx->pc = 0x188130u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)56 << 16));
    // 0x188134: 0x24639b40  addiu       $v1, $v1, -0x64C0
    ctx->pc = 0x188134u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294941504));
    // 0x188138: 0x27a200fc  addiu       $v0, $sp, 0xFC
    ctx->pc = 0x188138u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 252));
    // 0x18813c: 0x27a400e0  addiu       $a0, $sp, 0xE0
    ctx->pc = 0x18813cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
    // 0x188140: 0x46140582  mul.s       $f22, $f0, $f20
    ctx->pc = 0x188140u;
    ctx->f[22] = FPU_MUL_S(ctx->f[0], ctx->f[20]);
    // 0x188144: 0xc6820000  lwc1        $f2, 0x0($s4)
    ctx->pc = 0x188144u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x188148: 0x46180902  mul.s       $f4, $f1, $f24
    ctx->pc = 0x188148u;
    ctx->f[4] = FPU_MUL_S(ctx->f[1], ctx->f[24]);
    // 0x18814c: 0x461908c2  mul.s       $f3, $f1, $f25
    ctx->pc = 0x18814cu;
    ctx->f[3] = FPU_MUL_S(ctx->f[1], ctx->f[25]);
    // 0x188150: 0xc6810004  lwc1        $f1, 0x4($s4)
    ctx->pc = 0x188150u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x188154: 0xc6800008  lwc1        $f0, 0x8($s4)
    ctx->pc = 0x188154u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x188158: 0x46022880  add.s       $f2, $f5, $f2
    ctx->pc = 0x188158u;
    ctx->f[2] = FPU_ADD_S(ctx->f[5], ctx->f[2]);
    // 0x18815c: 0x46012040  add.s       $f1, $f4, $f1
    ctx->pc = 0x18815cu;
    ctx->f[1] = FPU_ADD_S(ctx->f[4], ctx->f[1]);
    // 0x188160: 0xac450000  sw          $a1, 0x0($v0)
    ctx->pc = 0x188160u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 5));
    // 0x188164: 0xaee30000  sw          $v1, 0x0($s7)
    ctx->pc = 0x188164u;
    WRITE32(ADD32(GPR_U32(ctx, 23), 0), GPR_U32(ctx, 3));
    // 0x188168: 0x46001800  add.s       $f0, $f3, $f0
    ctx->pc = 0x188168u;
    ctx->f[0] = FPU_ADD_S(ctx->f[3], ctx->f[0]);
    // 0x18816c: 0xe7a200e0  swc1        $f2, 0xE0($sp)
    ctx->pc = 0x18816cu;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 224), bits); }
    // 0x188170: 0xe6610000  swc1        $f1, 0x0($s3)
    ctx->pc = 0x188170u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 0), bits); }
    // 0x188174: 0xe6400000  swc1        $f0, 0x0($s2)
    ctx->pc = 0x188174u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 0), bits); }
    // 0x188178: 0x4600b546  mov.s       $f21, $f22
    ctx->pc = 0x188178u;
    ctx->f[21] = FPU_MOV_S(ctx->f[22]);
    // 0x18817c: 0xe6360000  swc1        $f22, 0x0($s1)
    ctx->pc = 0x18817cu;
    { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 0), bits); }
    // 0x188180: 0xc072914  jal         func_1CA450
    ctx->pc = 0x188180u;
    SET_GPR_U32(ctx, 31, 0x188188u);
    ctx->pc = 0x188184u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x188180u;
    // 0x188184: 0xe6160000  swc1        $f22, 0x0($s0) (Delay Slot)
    { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CA450u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CA450u, 0x188180u, 0x188188u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x188188u;
label_188188:
    // 0x188188: 0x3c033e8a  lui         $v1, 0x3E8A
    ctx->pc = 0x188188u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16010 << 16));
    // 0x18818c: 0x3c024040  lui         $v0, 0x4040
    ctx->pc = 0x18818cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16448 << 16));
    // 0x188190: 0x34633d71  ori         $v1, $v1, 0x3D71
    ctx->pc = 0x188190u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)15729);
    // 0x188194: 0x27a400e0  addiu       $a0, $sp, 0xE0
    ctx->pc = 0x188194u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
    // 0x188198: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x188198u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x18819c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x18819cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1881a0: 0x0  nop
    ctx->pc = 0x1881a0u;
    // NOP
    // 0x1881a4: 0x46170942  mul.s       $f5, $f1, $f23
    ctx->pc = 0x1881a4u;
    ctx->f[5] = FPU_MUL_S(ctx->f[1], ctx->f[23]);
    // 0x1881a8: 0x4600ad42  mul.s       $f21, $f21, $f0
    ctx->pc = 0x1881a8u;
    ctx->f[21] = FPU_MUL_S(ctx->f[21], ctx->f[0]);
    // 0x1881ac: 0xc6820000  lwc1        $f2, 0x0($s4)
    ctx->pc = 0x1881acu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1881b0: 0x46180902  mul.s       $f4, $f1, $f24
    ctx->pc = 0x1881b0u;
    ctx->f[4] = FPU_MUL_S(ctx->f[1], ctx->f[24]);
    // 0x1881b4: 0x461908c2  mul.s       $f3, $f1, $f25
    ctx->pc = 0x1881b4u;
    ctx->f[3] = FPU_MUL_S(ctx->f[1], ctx->f[25]);
    // 0x1881b8: 0xc6810004  lwc1        $f1, 0x4($s4)
    ctx->pc = 0x1881b8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1881bc: 0xc6800008  lwc1        $f0, 0x8($s4)
    ctx->pc = 0x1881bcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1881c0: 0x46022880  add.s       $f2, $f5, $f2
    ctx->pc = 0x1881c0u;
    ctx->f[2] = FPU_ADD_S(ctx->f[5], ctx->f[2]);
    // 0x1881c4: 0x46012040  add.s       $f1, $f4, $f1
    ctx->pc = 0x1881c4u;
    ctx->f[1] = FPU_ADD_S(ctx->f[4], ctx->f[1]);
    // 0x1881c8: 0x46001800  add.s       $f0, $f3, $f0
    ctx->pc = 0x1881c8u;
    ctx->f[0] = FPU_ADD_S(ctx->f[3], ctx->f[0]);
    // 0x1881cc: 0xe7a200e0  swc1        $f2, 0xE0($sp)
    ctx->pc = 0x1881ccu;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 224), bits); }
    // 0x1881d0: 0xe6610000  swc1        $f1, 0x0($s3)
    ctx->pc = 0x1881d0u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 0), bits); }
    // 0x1881d4: 0xe6400000  swc1        $f0, 0x0($s2)
    ctx->pc = 0x1881d4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 0), bits); }
    // 0x1881d8: 0xe6350000  swc1        $f21, 0x0($s1)
    ctx->pc = 0x1881d8u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 0), bits); }
    // 0x1881dc: 0xc072914  jal         func_1CA450
    ctx->pc = 0x1881DCu;
    SET_GPR_U32(ctx, 31, 0x1881E4u);
    ctx->pc = 0x1881E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1881DCu;
    // 0x1881e0: 0xe6150000  swc1        $f21, 0x0($s0) (Delay Slot)
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CA450u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CA450u, 0x1881DCu, 0x1881E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1881E4u;
label_1881e4:
    // 0x1881e4: 0x3c033e99  lui         $v1, 0x3E99
    ctx->pc = 0x1881e4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16025 << 16));
    // 0x1881e8: 0x3c023f00  lui         $v0, 0x3F00
    ctx->pc = 0x1881e8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16128 << 16));
    // 0x1881ec: 0x3463999a  ori         $v1, $v1, 0x999A
    ctx->pc = 0x1881ecu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)39322);
    // 0x1881f0: 0x27a400e0  addiu       $a0, $sp, 0xE0
    ctx->pc = 0x1881f0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
    // 0x1881f4: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x1881f4u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1881f8: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1881f8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1881fc: 0x0  nop
    ctx->pc = 0x1881fcu;
    // NOP
    // 0x188200: 0x46170982  mul.s       $f6, $f1, $f23
    ctx->pc = 0x188200u;
    ctx->f[6] = FPU_MUL_S(ctx->f[1], ctx->f[23]);
    // 0x188204: 0xc6830000  lwc1        $f3, 0x0($s4)
    ctx->pc = 0x188204u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x188208: 0x46180942  mul.s       $f5, $f1, $f24
    ctx->pc = 0x188208u;
    ctx->f[5] = FPU_MUL_S(ctx->f[1], ctx->f[24]);
    // 0x18820c: 0x46190902  mul.s       $f4, $f1, $f25
    ctx->pc = 0x18820cu;
    ctx->f[4] = FPU_MUL_S(ctx->f[1], ctx->f[25]);
    // 0x188210: 0xc6820004  lwc1        $f2, 0x4($s4)
    ctx->pc = 0x188210u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x188214: 0xc6810008  lwc1        $f1, 0x8($s4)
    ctx->pc = 0x188214u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x188218: 0x4600a802  mul.s       $f0, $f21, $f0
    ctx->pc = 0x188218u;
    ctx->f[0] = FPU_MUL_S(ctx->f[21], ctx->f[0]);
    // 0x18821c: 0x460330c0  add.s       $f3, $f6, $f3
    ctx->pc = 0x18821cu;
    ctx->f[3] = FPU_ADD_S(ctx->f[6], ctx->f[3]);
    // 0x188220: 0x46022880  add.s       $f2, $f5, $f2
    ctx->pc = 0x188220u;
    ctx->f[2] = FPU_ADD_S(ctx->f[5], ctx->f[2]);
    // 0x188224: 0x46012040  add.s       $f1, $f4, $f1
    ctx->pc = 0x188224u;
    ctx->f[1] = FPU_ADD_S(ctx->f[4], ctx->f[1]);
    // 0x188228: 0xe7a300e0  swc1        $f3, 0xE0($sp)
    ctx->pc = 0x188228u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 224), bits); }
    // 0x18822c: 0xe6620000  swc1        $f2, 0x0($s3)
    ctx->pc = 0x18822cu;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 0), bits); }
    // 0x188230: 0xe6410000  swc1        $f1, 0x0($s2)
    ctx->pc = 0x188230u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 0), bits); }
    // 0x188234: 0xe6200000  swc1        $f0, 0x0($s1)
    ctx->pc = 0x188234u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 0), bits); }
    // 0x188238: 0xc072914  jal         func_1CA450
    ctx->pc = 0x188238u;
    SET_GPR_U32(ctx, 31, 0x188240u);
    ctx->pc = 0x18823Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x188238u;
    // 0x18823c: 0xe6000000  swc1        $f0, 0x0($s0) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CA450u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CA450u, 0x188238u, 0x188240u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x188240u;
label_188240:
    // 0x188240: 0x3c023f00  lui         $v0, 0x3F00
    ctx->pc = 0x188240u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16128 << 16));
    // 0x188244: 0x3c0340f0  lui         $v1, 0x40F0
    ctx->pc = 0x188244u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16624 << 16));
    // 0x188248: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x188248u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x18824c: 0x27a400e0  addiu       $a0, $sp, 0xE0
    ctx->pc = 0x18824cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
    // 0x188250: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x188250u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x188254: 0x0  nop
    ctx->pc = 0x188254u;
    // NOP
    // 0x188258: 0x46170942  mul.s       $f5, $f1, $f23
    ctx->pc = 0x188258u;
    ctx->f[5] = FPU_MUL_S(ctx->f[1], ctx->f[23]);
    // 0x18825c: 0x3c020038  lui         $v0, 0x38
    ctx->pc = 0x18825cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)56 << 16));
    // 0x188260: 0x24429b60  addiu       $v0, $v0, -0x64A0
    ctx->pc = 0x188260u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294941536));
    // 0x188264: 0x46140542  mul.s       $f21, $f0, $f20
    ctx->pc = 0x188264u;
    ctx->f[21] = FPU_MUL_S(ctx->f[0], ctx->f[20]);
    // 0x188268: 0xc6820000  lwc1        $f2, 0x0($s4)
    ctx->pc = 0x188268u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x18826c: 0x46180902  mul.s       $f4, $f1, $f24
    ctx->pc = 0x18826cu;
    ctx->f[4] = FPU_MUL_S(ctx->f[1], ctx->f[24]);
    // 0x188270: 0x461908c2  mul.s       $f3, $f1, $f25
    ctx->pc = 0x188270u;
    ctx->f[3] = FPU_MUL_S(ctx->f[1], ctx->f[25]);
    // 0x188274: 0xc6810004  lwc1        $f1, 0x4($s4)
    ctx->pc = 0x188274u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x188278: 0xc6800008  lwc1        $f0, 0x8($s4)
    ctx->pc = 0x188278u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x18827c: 0x46022880  add.s       $f2, $f5, $f2
    ctx->pc = 0x18827cu;
    ctx->f[2] = FPU_ADD_S(ctx->f[5], ctx->f[2]);
    // 0x188280: 0x46012040  add.s       $f1, $f4, $f1
    ctx->pc = 0x188280u;
    ctx->f[1] = FPU_ADD_S(ctx->f[4], ctx->f[1]);
    // 0x188284: 0xaee20000  sw          $v0, 0x0($s7)
    ctx->pc = 0x188284u;
    WRITE32(ADD32(GPR_U32(ctx, 23), 0), GPR_U32(ctx, 2));
    // 0x188288: 0x46001800  add.s       $f0, $f3, $f0
    ctx->pc = 0x188288u;
    ctx->f[0] = FPU_ADD_S(ctx->f[3], ctx->f[0]);
    // 0x18828c: 0xe7a200e0  swc1        $f2, 0xE0($sp)
    ctx->pc = 0x18828cu;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 224), bits); }
    // 0x188290: 0xe6610000  swc1        $f1, 0x0($s3)
    ctx->pc = 0x188290u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 0), bits); }
    // 0x188294: 0xe6400000  swc1        $f0, 0x0($s2)
    ctx->pc = 0x188294u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 0), bits); }
    // 0x188298: 0xe6350000  swc1        $f21, 0x0($s1)
    ctx->pc = 0x188298u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 0), bits); }
    // 0x18829c: 0xc072914  jal         func_1CA450
    ctx->pc = 0x18829Cu;
    SET_GPR_U32(ctx, 31, 0x1882A4u);
    ctx->pc = 0x1882A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18829Cu;
    // 0x1882a0: 0xe6150000  swc1        $f21, 0x0($s0) (Delay Slot)
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CA450u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CA450u, 0x18829Cu, 0x1882A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1882A4u;
label_1882a4:
    // 0x1882a4: 0x3c033f1e  lui         $v1, 0x3F1E
    ctx->pc = 0x1882a4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16158 << 16));
    // 0x1882a8: 0x3c024000  lui         $v0, 0x4000
    ctx->pc = 0x1882a8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16384 << 16));
    // 0x1882ac: 0x3463b852  ori         $v1, $v1, 0xB852
    ctx->pc = 0x1882acu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)47186);
    // 0x1882b0: 0x27a400e0  addiu       $a0, $sp, 0xE0
    ctx->pc = 0x1882b0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
    // 0x1882b4: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x1882b4u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1882b8: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1882b8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1882bc: 0x0  nop
    ctx->pc = 0x1882bcu;
    // NOP
    // 0x1882c0: 0x46170982  mul.s       $f6, $f1, $f23
    ctx->pc = 0x1882c0u;
    ctx->f[6] = FPU_MUL_S(ctx->f[1], ctx->f[23]);
    // 0x1882c4: 0xc6830000  lwc1        $f3, 0x0($s4)
    ctx->pc = 0x1882c4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x1882c8: 0x46180942  mul.s       $f5, $f1, $f24
    ctx->pc = 0x1882c8u;
    ctx->f[5] = FPU_MUL_S(ctx->f[1], ctx->f[24]);
    // 0x1882cc: 0x46190902  mul.s       $f4, $f1, $f25
    ctx->pc = 0x1882ccu;
    ctx->f[4] = FPU_MUL_S(ctx->f[1], ctx->f[25]);
    // 0x1882d0: 0xc6820004  lwc1        $f2, 0x4($s4)
    ctx->pc = 0x1882d0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1882d4: 0xc6810008  lwc1        $f1, 0x8($s4)
    ctx->pc = 0x1882d4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1882d8: 0x4600a802  mul.s       $f0, $f21, $f0
    ctx->pc = 0x1882d8u;
    ctx->f[0] = FPU_MUL_S(ctx->f[21], ctx->f[0]);
    // 0x1882dc: 0x460330c0  add.s       $f3, $f6, $f3
    ctx->pc = 0x1882dcu;
    ctx->f[3] = FPU_ADD_S(ctx->f[6], ctx->f[3]);
    // 0x1882e0: 0x46022880  add.s       $f2, $f5, $f2
    ctx->pc = 0x1882e0u;
    ctx->f[2] = FPU_ADD_S(ctx->f[5], ctx->f[2]);
    // 0x1882e4: 0x46012040  add.s       $f1, $f4, $f1
    ctx->pc = 0x1882e4u;
    ctx->f[1] = FPU_ADD_S(ctx->f[4], ctx->f[1]);
    // 0x1882e8: 0xe7a300e0  swc1        $f3, 0xE0($sp)
    ctx->pc = 0x1882e8u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 224), bits); }
    // 0x1882ec: 0xe6620000  swc1        $f2, 0x0($s3)
    ctx->pc = 0x1882ecu;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 0), bits); }
    // 0x1882f0: 0xe6410000  swc1        $f1, 0x0($s2)
    ctx->pc = 0x1882f0u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 0), bits); }
    // 0x1882f4: 0xe6200000  swc1        $f0, 0x0($s1)
    ctx->pc = 0x1882f4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 0), bits); }
    // 0x1882f8: 0xc072914  jal         func_1CA450
    ctx->pc = 0x1882F8u;
    SET_GPR_U32(ctx, 31, 0x188300u);
    ctx->pc = 0x1882FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1882F8u;
    // 0x1882fc: 0xe6000000  swc1        $f0, 0x0($s0) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CA450u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CA450u, 0x1882F8u, 0x188300u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x188300u;
label_188300:
    // 0x188300: 0x3c033ecc  lui         $v1, 0x3ECC
    ctx->pc = 0x188300u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16076 << 16));
    // 0x188304: 0x3c020038  lui         $v0, 0x38
    ctx->pc = 0x188304u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)56 << 16));
    // 0x188308: 0x3463cccd  ori         $v1, $v1, 0xCCCD
    ctx->pc = 0x188308u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)52429);
    // 0x18830c: 0x24429b80  addiu       $v0, $v0, -0x6480
    ctx->pc = 0x18830cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294941568));
    // 0x188310: 0x44831800  mtc1        $v1, $f3
    ctx->pc = 0x188310u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x188314: 0x27a400e0  addiu       $a0, $sp, 0xE0
    ctx->pc = 0x188314u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
    // 0x188318: 0xc6800000  lwc1        $f0, 0x0($s4)
    ctx->pc = 0x188318u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x18831c: 0x46171842  mul.s       $f1, $f3, $f23
    ctx->pc = 0x18831cu;
    ctx->f[1] = FPU_MUL_S(ctx->f[3], ctx->f[23]);
    // 0x188320: 0x46000880  add.s       $f2, $f1, $f0
    ctx->pc = 0x188320u;
    ctx->f[2] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x188324: 0x46181902  mul.s       $f4, $f3, $f24
    ctx->pc = 0x188324u;
    ctx->f[4] = FPU_MUL_S(ctx->f[3], ctx->f[24]);
    // 0x188328: 0xc6810004  lwc1        $f1, 0x4($s4)
    ctx->pc = 0x188328u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x18832c: 0xc6800008  lwc1        $f0, 0x8($s4)
    ctx->pc = 0x18832cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x188330: 0x461918c2  mul.s       $f3, $f3, $f25
    ctx->pc = 0x188330u;
    ctx->f[3] = FPU_MUL_S(ctx->f[3], ctx->f[25]);
    // 0x188334: 0x46012040  add.s       $f1, $f4, $f1
    ctx->pc = 0x188334u;
    ctx->f[1] = FPU_ADD_S(ctx->f[4], ctx->f[1]);
    // 0x188338: 0xaee20000  sw          $v0, 0x0($s7)
    ctx->pc = 0x188338u;
    WRITE32(ADD32(GPR_U32(ctx, 23), 0), GPR_U32(ctx, 2));
    // 0x18833c: 0x46001800  add.s       $f0, $f3, $f0
    ctx->pc = 0x18833cu;
    ctx->f[0] = FPU_ADD_S(ctx->f[3], ctx->f[0]);
    // 0x188340: 0xe7a200e0  swc1        $f2, 0xE0($sp)
    ctx->pc = 0x188340u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 224), bits); }
    // 0x188344: 0xe6610000  swc1        $f1, 0x0($s3)
    ctx->pc = 0x188344u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 0), bits); }
    // 0x188348: 0xe6400000  swc1        $f0, 0x0($s2)
    ctx->pc = 0x188348u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 0), bits); }
    // 0x18834c: 0xe6360000  swc1        $f22, 0x0($s1)
    ctx->pc = 0x18834cu;
    { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 0), bits); }
    // 0x188350: 0xc072914  jal         func_1CA450
    ctx->pc = 0x188350u;
    SET_GPR_U32(ctx, 31, 0x188358u);
    ctx->pc = 0x188354u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x188350u;
    // 0x188354: 0xe6160000  swc1        $f22, 0x0($s0) (Delay Slot)
    { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CA450u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CA450u, 0x188350u, 0x188358u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x188358u;
label_188358:
    // 0x188358: 0x3c033f2e  lui         $v1, 0x3F2E
    ctx->pc = 0x188358u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16174 << 16));
    // 0x18835c: 0x3c023fc0  lui         $v0, 0x3FC0
    ctx->pc = 0x18835cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16320 << 16));
    // 0x188360: 0x3463147b  ori         $v1, $v1, 0x147B
    ctx->pc = 0x188360u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)5243);
    // 0x188364: 0x27a400e0  addiu       $a0, $sp, 0xE0
    ctx->pc = 0x188364u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
    // 0x188368: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x188368u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x18836c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x18836cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x188370: 0x0  nop
    ctx->pc = 0x188370u;
    // NOP
    // 0x188374: 0x46170942  mul.s       $f5, $f1, $f23
    ctx->pc = 0x188374u;
    ctx->f[5] = FPU_MUL_S(ctx->f[1], ctx->f[23]);
    // 0x188378: 0x4600b542  mul.s       $f21, $f22, $f0
    ctx->pc = 0x188378u;
    ctx->f[21] = FPU_MUL_S(ctx->f[22], ctx->f[0]);
    // 0x18837c: 0xc6820000  lwc1        $f2, 0x0($s4)
    ctx->pc = 0x18837cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x188380: 0x46180902  mul.s       $f4, $f1, $f24
    ctx->pc = 0x188380u;
    ctx->f[4] = FPU_MUL_S(ctx->f[1], ctx->f[24]);
    // 0x188384: 0x461908c2  mul.s       $f3, $f1, $f25
    ctx->pc = 0x188384u;
    ctx->f[3] = FPU_MUL_S(ctx->f[1], ctx->f[25]);
    // 0x188388: 0xc6810004  lwc1        $f1, 0x4($s4)
    ctx->pc = 0x188388u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x18838c: 0xc6800008  lwc1        $f0, 0x8($s4)
    ctx->pc = 0x18838cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x188390: 0x46022880  add.s       $f2, $f5, $f2
    ctx->pc = 0x188390u;
    ctx->f[2] = FPU_ADD_S(ctx->f[5], ctx->f[2]);
    // 0x188394: 0x46012040  add.s       $f1, $f4, $f1
    ctx->pc = 0x188394u;
    ctx->f[1] = FPU_ADD_S(ctx->f[4], ctx->f[1]);
    // 0x188398: 0x46001800  add.s       $f0, $f3, $f0
    ctx->pc = 0x188398u;
    ctx->f[0] = FPU_ADD_S(ctx->f[3], ctx->f[0]);
    // 0x18839c: 0xe7a200e0  swc1        $f2, 0xE0($sp)
    ctx->pc = 0x18839cu;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 224), bits); }
    // 0x1883a0: 0xe6610000  swc1        $f1, 0x0($s3)
    ctx->pc = 0x1883a0u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 0), bits); }
    // 0x1883a4: 0xe6400000  swc1        $f0, 0x0($s2)
    ctx->pc = 0x1883a4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 0), bits); }
    // 0x1883a8: 0xe6350000  swc1        $f21, 0x0($s1)
    ctx->pc = 0x1883a8u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 0), bits); }
    // 0x1883ac: 0xc072914  jal         func_1CA450
    ctx->pc = 0x1883ACu;
    SET_GPR_U32(ctx, 31, 0x1883B4u);
    ctx->pc = 0x1883B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1883ACu;
    // 0x1883b0: 0xe6150000  swc1        $f21, 0x0($s0) (Delay Slot)
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CA450u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CA450u, 0x1883ACu, 0x1883B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1883B4u;
label_1883b4:
    // 0x1883b4: 0x3c033f30  lui         $v1, 0x3F30
    ctx->pc = 0x1883b4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16176 << 16));
    // 0x1883b8: 0x3c024000  lui         $v0, 0x4000
    ctx->pc = 0x1883b8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16384 << 16));
    // 0x1883bc: 0x3463a3d7  ori         $v1, $v1, 0xA3D7
    ctx->pc = 0x1883bcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)41943);
    // 0x1883c0: 0x27a400e0  addiu       $a0, $sp, 0xE0
    ctx->pc = 0x1883c0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
    // 0x1883c4: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x1883c4u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1883c8: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1883c8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1883cc: 0x0  nop
    ctx->pc = 0x1883ccu;
    // NOP
    // 0x1883d0: 0x46170942  mul.s       $f5, $f1, $f23
    ctx->pc = 0x1883d0u;
    ctx->f[5] = FPU_MUL_S(ctx->f[1], ctx->f[23]);
    // 0x1883d4: 0x4600ad42  mul.s       $f21, $f21, $f0
    ctx->pc = 0x1883d4u;
    ctx->f[21] = FPU_MUL_S(ctx->f[21], ctx->f[0]);
    // 0x1883d8: 0xc6820000  lwc1        $f2, 0x0($s4)
    ctx->pc = 0x1883d8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1883dc: 0x46180902  mul.s       $f4, $f1, $f24
    ctx->pc = 0x1883dcu;
    ctx->f[4] = FPU_MUL_S(ctx->f[1], ctx->f[24]);
    // 0x1883e0: 0x461908c2  mul.s       $f3, $f1, $f25
    ctx->pc = 0x1883e0u;
    ctx->f[3] = FPU_MUL_S(ctx->f[1], ctx->f[25]);
    // 0x1883e4: 0xc6810004  lwc1        $f1, 0x4($s4)
    ctx->pc = 0x1883e4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1883e8: 0xc6800008  lwc1        $f0, 0x8($s4)
    ctx->pc = 0x1883e8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1883ec: 0x46022880  add.s       $f2, $f5, $f2
    ctx->pc = 0x1883ecu;
    ctx->f[2] = FPU_ADD_S(ctx->f[5], ctx->f[2]);
    // 0x1883f0: 0x46012040  add.s       $f1, $f4, $f1
    ctx->pc = 0x1883f0u;
    ctx->f[1] = FPU_ADD_S(ctx->f[4], ctx->f[1]);
    // 0x1883f4: 0x46001800  add.s       $f0, $f3, $f0
    ctx->pc = 0x1883f4u;
    ctx->f[0] = FPU_ADD_S(ctx->f[3], ctx->f[0]);
    // 0x1883f8: 0xe7a200e0  swc1        $f2, 0xE0($sp)
    ctx->pc = 0x1883f8u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 224), bits); }
    // 0x1883fc: 0xe6610000  swc1        $f1, 0x0($s3)
    ctx->pc = 0x1883fcu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 0), bits); }
    // 0x188400: 0xe6400000  swc1        $f0, 0x0($s2)
    ctx->pc = 0x188400u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 0), bits); }
    // 0x188404: 0xe6350000  swc1        $f21, 0x0($s1)
    ctx->pc = 0x188404u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 0), bits); }
    // 0x188408: 0xc072914  jal         func_1CA450
    ctx->pc = 0x188408u;
    SET_GPR_U32(ctx, 31, 0x188410u);
    ctx->pc = 0x18840Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x188408u;
    // 0x18840c: 0xe6150000  swc1        $f21, 0x0($s0) (Delay Slot)
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CA450u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CA450u, 0x188408u, 0x188410u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x188410u;
label_188410:
    // 0x188410: 0x3c033f33  lui         $v1, 0x3F33
    ctx->pc = 0x188410u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16179 << 16));
    // 0x188414: 0x3c023eaa  lui         $v0, 0x3EAA
    ctx->pc = 0x188414u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16042 << 16));
    // 0x188418: 0x34633333  ori         $v1, $v1, 0x3333
    ctx->pc = 0x188418u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)13107);
    // 0x18841c: 0x3442aa3b  ori         $v0, $v0, 0xAA3B
    ctx->pc = 0x18841cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)43579);
    // 0x188420: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x188420u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x188424: 0x27a400e0  addiu       $a0, $sp, 0xE0
    ctx->pc = 0x188424u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
    // 0x188428: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x188428u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x18842c: 0x0  nop
    ctx->pc = 0x18842cu;
    // NOP
    // 0x188430: 0x46170982  mul.s       $f6, $f1, $f23
    ctx->pc = 0x188430u;
    ctx->f[6] = FPU_MUL_S(ctx->f[1], ctx->f[23]);
    // 0x188434: 0xc6830000  lwc1        $f3, 0x0($s4)
    ctx->pc = 0x188434u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x188438: 0x46180942  mul.s       $f5, $f1, $f24
    ctx->pc = 0x188438u;
    ctx->f[5] = FPU_MUL_S(ctx->f[1], ctx->f[24]);
    // 0x18843c: 0x46190902  mul.s       $f4, $f1, $f25
    ctx->pc = 0x18843cu;
    ctx->f[4] = FPU_MUL_S(ctx->f[1], ctx->f[25]);
    // 0x188440: 0xc6820004  lwc1        $f2, 0x4($s4)
    ctx->pc = 0x188440u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x188444: 0xc6810008  lwc1        $f1, 0x8($s4)
    ctx->pc = 0x188444u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x188448: 0x4600a802  mul.s       $f0, $f21, $f0
    ctx->pc = 0x188448u;
    ctx->f[0] = FPU_MUL_S(ctx->f[21], ctx->f[0]);
    // 0x18844c: 0x460330c0  add.s       $f3, $f6, $f3
    ctx->pc = 0x18844cu;
    ctx->f[3] = FPU_ADD_S(ctx->f[6], ctx->f[3]);
    // 0x188450: 0x46022880  add.s       $f2, $f5, $f2
    ctx->pc = 0x188450u;
    ctx->f[2] = FPU_ADD_S(ctx->f[5], ctx->f[2]);
    // 0x188454: 0x46012040  add.s       $f1, $f4, $f1
    ctx->pc = 0x188454u;
    ctx->f[1] = FPU_ADD_S(ctx->f[4], ctx->f[1]);
    // 0x188458: 0xe7a300e0  swc1        $f3, 0xE0($sp)
    ctx->pc = 0x188458u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 224), bits); }
    // 0x18845c: 0xe6620000  swc1        $f2, 0x0($s3)
    ctx->pc = 0x18845cu;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 0), bits); }
    // 0x188460: 0xe6410000  swc1        $f1, 0x0($s2)
    ctx->pc = 0x188460u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 0), bits); }
    // 0x188464: 0xe6200000  swc1        $f0, 0x0($s1)
    ctx->pc = 0x188464u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 0), bits); }
    // 0x188468: 0xc072914  jal         func_1CA450
    ctx->pc = 0x188468u;
    SET_GPR_U32(ctx, 31, 0x188470u);
    ctx->pc = 0x18846Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x188468u;
    // 0x18846c: 0xe6000000  swc1        $f0, 0x0($s0) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CA450u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CA450u, 0x188468u, 0x188470u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x188470u;
label_188470:
    // 0x188470: 0x3c023f40  lui         $v0, 0x3F40
    ctx->pc = 0x188470u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16192 << 16));
    // 0x188474: 0x3c034190  lui         $v1, 0x4190
    ctx->pc = 0x188474u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16784 << 16));
    // 0x188478: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x188478u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x18847c: 0x27a400e0  addiu       $a0, $sp, 0xE0
    ctx->pc = 0x18847cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
    // 0x188480: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x188480u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x188484: 0x0  nop
    ctx->pc = 0x188484u;
    // NOP
    // 0x188488: 0x46170982  mul.s       $f6, $f1, $f23
    ctx->pc = 0x188488u;
    ctx->f[6] = FPU_MUL_S(ctx->f[1], ctx->f[23]);
    // 0x18848c: 0x3c020038  lui         $v0, 0x38
    ctx->pc = 0x18848cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)56 << 16));
    // 0x188490: 0x24429ba0  addiu       $v0, $v0, -0x6460
    ctx->pc = 0x188490u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294941600));
    // 0x188494: 0xc6830000  lwc1        $f3, 0x0($s4)
    ctx->pc = 0x188494u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x188498: 0x46180942  mul.s       $f5, $f1, $f24
    ctx->pc = 0x188498u;
    ctx->f[5] = FPU_MUL_S(ctx->f[1], ctx->f[24]);
    // 0x18849c: 0x46190902  mul.s       $f4, $f1, $f25
    ctx->pc = 0x18849cu;
    ctx->f[4] = FPU_MUL_S(ctx->f[1], ctx->f[25]);
    // 0x1884a0: 0xc6820004  lwc1        $f2, 0x4($s4)
    ctx->pc = 0x1884a0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1884a4: 0xc6810008  lwc1        $f1, 0x8($s4)
    ctx->pc = 0x1884a4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1884a8: 0x46140002  mul.s       $f0, $f0, $f20
    ctx->pc = 0x1884a8u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[20]);
    // 0x1884ac: 0x460330c0  add.s       $f3, $f6, $f3
    ctx->pc = 0x1884acu;
    ctx->f[3] = FPU_ADD_S(ctx->f[6], ctx->f[3]);
    // 0x1884b0: 0xaee20000  sw          $v0, 0x0($s7)
    ctx->pc = 0x1884b0u;
    WRITE32(ADD32(GPR_U32(ctx, 23), 0), GPR_U32(ctx, 2));
    // 0x1884b4: 0x46022880  add.s       $f2, $f5, $f2
    ctx->pc = 0x1884b4u;
    ctx->f[2] = FPU_ADD_S(ctx->f[5], ctx->f[2]);
    // 0x1884b8: 0x46012040  add.s       $f1, $f4, $f1
    ctx->pc = 0x1884b8u;
    ctx->f[1] = FPU_ADD_S(ctx->f[4], ctx->f[1]);
    // 0x1884bc: 0xe7a300e0  swc1        $f3, 0xE0($sp)
    ctx->pc = 0x1884bcu;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 224), bits); }
    // 0x1884c0: 0xe6620000  swc1        $f2, 0x0($s3)
    ctx->pc = 0x1884c0u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 0), bits); }
    // 0x1884c4: 0xe6410000  swc1        $f1, 0x0($s2)
    ctx->pc = 0x1884c4u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 0), bits); }
    // 0x1884c8: 0xe6200000  swc1        $f0, 0x0($s1)
    ctx->pc = 0x1884c8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 0), bits); }
    // 0x1884cc: 0xc072914  jal         func_1CA450
    ctx->pc = 0x1884CCu;
    SET_GPR_U32(ctx, 31, 0x1884D4u);
    ctx->pc = 0x1884D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1884CCu;
    // 0x1884d0: 0xe6000000  swc1        $f0, 0x0($s0) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CA450u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CA450u, 0x1884CCu, 0x1884D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1884D4u;
label_1884d4:
    // 0x1884d4: 0x3c023f66  lui         $v0, 0x3F66
    ctx->pc = 0x1884d4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16230 << 16));
    // 0x1884d8: 0x3c034210  lui         $v1, 0x4210
    ctx->pc = 0x1884d8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16912 << 16));
    // 0x1884dc: 0x34446666  ori         $a0, $v0, 0x6666
    ctx->pc = 0x1884dcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)26214);
    // 0x1884e0: 0x44840800  mtc1        $a0, $f1
    ctx->pc = 0x1884e0u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1884e4: 0x3c020038  lui         $v0, 0x38
    ctx->pc = 0x1884e4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)56 << 16));
    // 0x1884e8: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x1884e8u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1884ec: 0x24429bc0  addiu       $v0, $v0, -0x6440
    ctx->pc = 0x1884ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294941632));
    // 0x1884f0: 0x46170982  mul.s       $f6, $f1, $f23
    ctx->pc = 0x1884f0u;
    ctx->f[6] = FPU_MUL_S(ctx->f[1], ctx->f[23]);
    // 0x1884f4: 0x27a400e0  addiu       $a0, $sp, 0xE0
    ctx->pc = 0x1884f4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
    // 0x1884f8: 0xc6830000  lwc1        $f3, 0x0($s4)
    ctx->pc = 0x1884f8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x1884fc: 0x46180942  mul.s       $f5, $f1, $f24
    ctx->pc = 0x1884fcu;
    ctx->f[5] = FPU_MUL_S(ctx->f[1], ctx->f[24]);
    // 0x188500: 0x46190902  mul.s       $f4, $f1, $f25
    ctx->pc = 0x188500u;
    ctx->f[4] = FPU_MUL_S(ctx->f[1], ctx->f[25]);
    // 0x188504: 0xc6820004  lwc1        $f2, 0x4($s4)
    ctx->pc = 0x188504u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x188508: 0xc6810008  lwc1        $f1, 0x8($s4)
    ctx->pc = 0x188508u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x18850c: 0x46140002  mul.s       $f0, $f0, $f20
    ctx->pc = 0x18850cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[20]);
    // 0x188510: 0x460330c0  add.s       $f3, $f6, $f3
    ctx->pc = 0x188510u;
    ctx->f[3] = FPU_ADD_S(ctx->f[6], ctx->f[3]);
    // 0x188514: 0xaee20000  sw          $v0, 0x0($s7)
    ctx->pc = 0x188514u;
    WRITE32(ADD32(GPR_U32(ctx, 23), 0), GPR_U32(ctx, 2));
    // 0x188518: 0x46022880  add.s       $f2, $f5, $f2
    ctx->pc = 0x188518u;
    ctx->f[2] = FPU_ADD_S(ctx->f[5], ctx->f[2]);
    // 0x18851c: 0x46012040  add.s       $f1, $f4, $f1
    ctx->pc = 0x18851cu;
    ctx->f[1] = FPU_ADD_S(ctx->f[4], ctx->f[1]);
    // 0x188520: 0xe7a300e0  swc1        $f3, 0xE0($sp)
    ctx->pc = 0x188520u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 224), bits); }
    // 0x188524: 0xe6620000  swc1        $f2, 0x0($s3)
    ctx->pc = 0x188524u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 0), bits); }
    // 0x188528: 0xe6410000  swc1        $f1, 0x0($s2)
    ctx->pc = 0x188528u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 0), bits); }
    // 0x18852c: 0xe6200000  swc1        $f0, 0x0($s1)
    ctx->pc = 0x18852cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 0), bits); }
    // 0x188530: 0xc072914  jal         func_1CA450
    ctx->pc = 0x188530u;
    SET_GPR_U32(ctx, 31, 0x188538u);
    ctx->pc = 0x188534u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x188530u;
    // 0x188534: 0xe6000000  swc1        $f0, 0x0($s0) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CA450u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CA450u, 0x188530u, 0x188538u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x188538u;
label_188538:
    // 0x188538: 0xc0713b0  jal         func_1C4EC0
    ctx->pc = 0x188538u;
    SET_GPR_U32(ctx, 31, 0x188540u);
    ctx->pc = 0x18853Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x188538u;
    // 0x18853c: 0x24042b00  addiu       $a0, $zero, 0x2B00 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 11008));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C4EC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C4EC0u, 0x188538u, 0x188540u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x188540u;
label_188540:
    // 0x188540: 0x3c024290  lui         $v0, 0x4290
    ctx->pc = 0x188540u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17040 << 16));
    // 0x188544: 0x27a400e0  addiu       $a0, $sp, 0xE0
    ctx->pc = 0x188544u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
    // 0x188548: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x188548u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x18854c: 0xc6830004  lwc1        $f3, 0x4($s4)
    ctx->pc = 0x18854cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x188550: 0x46140042  mul.s       $f1, $f0, $f20
    ctx->pc = 0x188550u;
    ctx->f[1] = FPU_MUL_S(ctx->f[0], ctx->f[20]);
    // 0x188554: 0x3c020038  lui         $v0, 0x38
    ctx->pc = 0x188554u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)56 << 16));
    // 0x188558: 0x24429be0  addiu       $v0, $v0, -0x6420
    ctx->pc = 0x188558u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294941664));
    // 0x18855c: 0xc6820008  lwc1        $f2, 0x8($s4)
    ctx->pc = 0x18855cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x188560: 0xc6800000  lwc1        $f0, 0x0($s4)
    ctx->pc = 0x188560u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x188564: 0x4603c0c0  add.s       $f3, $f24, $f3
    ctx->pc = 0x188564u;
    ctx->f[3] = FPU_ADD_S(ctx->f[24], ctx->f[3]);
    // 0x188568: 0x4602c880  add.s       $f2, $f25, $f2
    ctx->pc = 0x188568u;
    ctx->f[2] = FPU_ADD_S(ctx->f[25], ctx->f[2]);
    // 0x18856c: 0xaee20000  sw          $v0, 0x0($s7)
    ctx->pc = 0x18856cu;
    WRITE32(ADD32(GPR_U32(ctx, 23), 0), GPR_U32(ctx, 2));
    // 0x188570: 0x4600b800  add.s       $f0, $f23, $f0
    ctx->pc = 0x188570u;
    ctx->f[0] = FPU_ADD_S(ctx->f[23], ctx->f[0]);
    // 0x188574: 0xe6630000  swc1        $f3, 0x0($s3)
    ctx->pc = 0x188574u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 0), bits); }
    // 0x188578: 0xe6420000  swc1        $f2, 0x0($s2)
    ctx->pc = 0x188578u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 0), bits); }
    // 0x18857c: 0xe7a000e0  swc1        $f0, 0xE0($sp)
    ctx->pc = 0x18857cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 224), bits); }
    // 0x188580: 0xe6210000  swc1        $f1, 0x0($s1)
    ctx->pc = 0x188580u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 0), bits); }
    // 0x188584: 0xc072914  jal         func_1CA450
    ctx->pc = 0x188584u;
    SET_GPR_U32(ctx, 31, 0x18858Cu);
    ctx->pc = 0x188588u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x188584u;
    // 0x188588: 0xe6010000  swc1        $f1, 0x0($s0) (Delay Slot)
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CA450u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CA450u, 0x188584u, 0x18858Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18858Cu;
label_18858c:
    // 0x18858c: 0xc071434  jal         func_1C50D0
    ctx->pc = 0x18858Cu;
    SET_GPR_U32(ctx, 31, 0x188594u);
    ctx->pc = 0x1C50D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C50D0u, 0x18858Cu, 0x188594u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x188594u;
label_188594:
    // 0x188594: 0x10000047  b           . + 4 + (0x47 << 2)
    ctx->pc = 0x188594u;
    {
        const bool branch_taken_0x188594 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x188598u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x188594u;
        // 0x188598: 0xdfbf00c0  ld          $ra, 0xC0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 192)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x188594) {
            ctx->pc = 0x1886B4u;
            goto label_1886b4;
        }
    }
    ctx->pc = 0x18859Cu;
label_18859c:
    // 0x18859c: 0x3c0238d1  lui         $v0, 0x38D1
    ctx->pc = 0x18859cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)14545 << 16));
    // 0x1885a0: 0x3442b717  ori         $v0, $v0, 0xB717
    ctx->pc = 0x1885a0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)46871);
    // 0x1885a4: 0x4482a000  mtc1        $v0, $f20
    ctx->pc = 0x1885a4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x1885a8: 0x1000fd2b  b           . + 4 + (-0x2D5 << 2)
    ctx->pc = 0x1885A8u;
    {
        const bool branch_taken_0x1885a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1885ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1885A8u;
        // 0x1885ac: 0x3c023f80  lui         $v0, 0x3F80 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1885a8) {
            ctx->pc = 0x187A58u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_187a58;
        }
    }
    ctx->pc = 0x1885B0u;
label_1885b0:
    // 0x1885b0: 0x84870008  lh          $a3, 0x8($a0)
    ctx->pc = 0x1885b0u;
    SET_GPR_S32(ctx, 7, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x1885b4: 0xc7a000d4  lwc1        $f0, 0xD4($sp)
    ctx->pc = 0x1885b4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 212)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1885b8: 0x3c0342f0  lui         $v1, 0x42F0
    ctx->pc = 0x1885b8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17136 << 16));
    // 0x1885bc: 0x8c850004  lw          $a1, 0x4($a0)
    ctx->pc = 0x1885bcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x1885c0: 0x3463c28f  ori         $v1, $v1, 0xC28F
    ctx->pc = 0x1885c0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)49807);
    // 0x1885c4: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x1885c4u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1885c8: 0x3c034303  lui         $v1, 0x4303
    ctx->pc = 0x1885c8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17155 << 16));
    // 0x1885cc: 0x73040  sll         $a2, $a3, 1
    ctx->pc = 0x1885ccu;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 7), 1));
    // 0x1885d0: 0xc73021  addu        $a2, $a2, $a3
    ctx->pc = 0x1885d0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 7)));
    // 0x1885d4: 0x34648000  ori         $a0, $v1, 0x8000
    ctx->pc = 0x1885d4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)32768);
    // 0x1885d8: 0x630c0  sll         $a2, $a2, 3
    ctx->pc = 0x1885d8u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 3));
    // 0x1885dc: 0x3c0342b5  lui         $v1, 0x42B5
    ctx->pc = 0x1885dcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17077 << 16));
    // 0x1885e0: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x1885e0u;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x1885e4: 0xa62821  addu        $a1, $a1, $a2
    ctx->pc = 0x1885e4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 6)));
    // 0x1885e8: 0x346347ae  ori         $v1, $v1, 0x47AE
    ctx->pc = 0x1885e8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)18350);
    // 0x1885ec: 0xe4a00000  swc1        $f0, 0x0($a1)
    ctx->pc = 0x1885ecu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 0), bits); }
    // 0x1885f0: 0xc7a000d8  lwc1        $f0, 0xD8($sp)
    ctx->pc = 0x1885f0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 216)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1885f4: 0x44841000  mtc1        $a0, $f2
    ctx->pc = 0x1885f4u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x1885f8: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x1885f8u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1885fc: 0x0  nop
    ctx->pc = 0x1885fcu;
    // NOP
    // 0x188600: 0x46001000  add.s       $f0, $f2, $f0
    ctx->pc = 0x188600u;
    ctx->f[0] = FPU_ADD_S(ctx->f[2], ctx->f[0]);
    // 0x188604: 0xe4a00004  swc1        $f0, 0x4($a1)
    ctx->pc = 0x188604u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 4), bits); }
    // 0x188608: 0x461c0800  add.s       $f0, $f1, $f28
    ctx->pc = 0x188608u;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[28]);
    // 0x18860c: 0x1000fd50  b           . + 4 + (-0x2B0 << 2)
    ctx->pc = 0x18860Cu;
    {
        const bool branch_taken_0x18860c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x188610u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18860Cu;
        // 0x188610: 0xe4a00008  swc1        $f0, 0x8($a1) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 8), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x18860c) {
            ctx->pc = 0x187B50u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_187b50;
        }
    }
    ctx->pc = 0x188614u;
label_188614:
    // 0x188614: 0x461ad002  mul.s       $f0, $f26, $f26
    ctx->pc = 0x188614u;
    ctx->f[0] = FPU_MUL_S(ctx->f[26], ctx->f[26]);
    // 0x188618: 0x46000818  adda.s      $f1, $f0
    ctx->pc = 0x188618u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[1], ctx->f[0]));
    // 0x18861c: 0x4616b01c  madd.s      $f0, $f22, $f22
    ctx->pc = 0x18861cu;
    ctx->f[0] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[22], ctx->f[22]));
    // 0x188620: 0x46000818  adda.s      $f1, $f0
    ctx->pc = 0x188620u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[1], ctx->f[0]));
    // 0x188624: 0xc070f90  jal         func_1C3E40
    ctx->pc = 0x188624u;
    SET_GPR_U32(ctx, 31, 0x18862Cu);
    ctx->pc = 0x188628u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x188624u;
    // 0x188628: 0x461bdb1c  madd.s      $f12, $f27, $f27 (Delay Slot)
    ctx->f[12] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[27], ctx->f[27]));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C3E40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C3E40u, 0x188624u, 0x18862Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18862Cu;
label_18862c:
    // 0x18862c: 0x3c033f80  lui         $v1, 0x3F80
    ctx->pc = 0x18862cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
    // 0x188630: 0x44831000  mtc1        $v1, $f2
    ctx->pc = 0x188630u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x188634: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x188634u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x188638: 0x0  nop
    ctx->pc = 0x188638u;
    // NOP
    // 0x18863c: 0x460017c3  div.s       $f31, $f2, $f0
    ctx->pc = 0x18863cu;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[31] = FPU_DIV_S(ctx->f[2], ctx->f[0]); }
    // 0x188640: 0x461fa802  mul.s       $f0, $f21, $f31
    ctx->pc = 0x188640u;
    ctx->f[0] = FPU_MUL_S(ctx->f[21], ctx->f[31]);
    // 0x188644: 0x46020818  adda.s      $f1, $f2
    ctx->pc = 0x188644u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[1], ctx->f[2]));
    // 0x188648: 0x46001041  sub.s       $f1, $f2, $f0
    ctx->pc = 0x188648u;
    ctx->f[1] = FPU_SUB_S(ctx->f[2], ctx->f[0]);
    // 0x18864c: 0xc7a000dc  lwc1        $f0, 0xDC($sp)
    ctx->pc = 0x18864cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 220)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x188650: 0x461fb582  mul.s       $f22, $f22, $f31
    ctx->pc = 0x188650u;
    ctx->f[22] = FPU_MUL_S(ctx->f[22], ctx->f[31]);
    // 0x188654: 0x461fd682  mul.s       $f26, $f26, $f31
    ctx->pc = 0x188654u;
    ctx->f[26] = FPU_MUL_S(ctx->f[26], ctx->f[31]);
    // 0x188658: 0x461fdec2  mul.s       $f27, $f27, $f31
    ctx->pc = 0x188658u;
    ctx->f[27] = FPU_MUL_S(ctx->f[27], ctx->f[31]);
    // 0x18865c: 0x1000fd58  b           . + 4 + (-0x2A8 << 2)
    ctx->pc = 0x18865Cu;
    {
        const bool branch_taken_0x18865c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x188660u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18865Cu;
        // 0x188660: 0x4600085d  msub.s      $f1, $f1, $f0 (Delay Slot)
        ctx->f[1] = FPU_SUB_S(ctx->f_acc, FPU_MUL_S(ctx->f[1], ctx->f[0]));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18865c) {
            ctx->pc = 0x187BC0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_187bc0;
        }
    }
    ctx->pc = 0x188664u;
    // 0x188664: 0x0  nop
    ctx->pc = 0x188664u;
    // NOP
label_188668:
    // 0x188668: 0x3c034120  lui         $v1, 0x4120
    ctx->pc = 0x188668u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16672 << 16));
    // 0x18866c: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x18866cu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x188670: 0x0  nop
    ctx->pc = 0x188670u;
    // NOP
    // 0x188674: 0x4601ef42  mul.s       $f29, $f29, $f1
    ctx->pc = 0x188674u;
    ctx->f[29] = FPU_MUL_S(ctx->f[29], ctx->f[1]);
    // 0x188678: 0x3c033f80  lui         $v1, 0x3F80
    ctx->pc = 0x188678u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
    // 0x18867c: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x18867cu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x188680: 0x0  nop
    ctx->pc = 0x188680u;
    // NOP
    // 0x188684: 0x4600e836  c.le.s      $f29, $f0
    ctx->pc = 0x188684u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[29], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x188688: 0x4501fd89  bc1t        . + 4 + (-0x277 << 2)
    ctx->pc = 0x188688u;
    {
        const bool branch_taken_0x188688 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x188688) {
            ctx->pc = 0x187CB0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_187cb0;
        }
    }
    ctx->pc = 0x188690u;
    // 0x188690: 0x1000fd87  b           . + 4 + (-0x279 << 2)
    ctx->pc = 0x188690u;
    {
        const bool branch_taken_0x188690 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x188694u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x188690u;
        // 0x188694: 0x46000746  mov.s       $f29, $f0 (Delay Slot)
        ctx->f[29] = FPU_MOV_S(ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x188690) {
            ctx->pc = 0x187CB0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_187cb0;
        }
    }
    ctx->pc = 0x188698u;
label_188698:
    // 0x188698: 0x10c8fdd6  beq         $a2, $t0, . + 4 + (-0x22A << 2)
    ctx->pc = 0x188698u;
    {
        const bool branch_taken_0x188698 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 8));
        if (branch_taken_0x188698) {
            ctx->pc = 0x187DF4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_187df4;
        }
    }
    ctx->pc = 0x1886A0u;
    // 0x1886a0: 0x10c7fdd4  beq         $a2, $a3, . + 4 + (-0x22C << 2)
    ctx->pc = 0x1886A0u;
    {
        const bool branch_taken_0x1886a0 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 7));
        if (branch_taken_0x1886a0) {
            ctx->pc = 0x187DF4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_187df4;
        }
    }
    ctx->pc = 0x1886A8u;
    // 0x1886a8: 0x1000fdd3  b           . + 4 + (-0x22D << 2)
    ctx->pc = 0x1886A8u;
    {
        const bool branch_taken_0x1886a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1886ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1886A8u;
        // 0x1886ac: 0x166780a  movz        $t7, $t3, $a2 (Delay Slot)
        if (GPR_U64(ctx, 6) == 0) SET_GPR_VEC(ctx, 15, GPR_VEC(ctx, 11));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1886a8) {
            ctx->pc = 0x187DF8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_187df8;
        }
    }
    ctx->pc = 0x1886B0u;
label_1886b0:
    // 0x1886b0: 0xdfbf00c0  ld          $ra, 0xC0($sp)
    ctx->pc = 0x1886b0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 192)));
label_1886b4:
    // 0x1886b4: 0xc7bf002c  lwc1        $f31, 0x2C($sp)
    ctx->pc = 0x1886b4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 44)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[31] = f; }
    // 0x1886b8: 0x7bbe00b0  lq          $fp, 0xB0($sp)
    ctx->pc = 0x1886b8u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x1886bc: 0xc7be0028  lwc1        $f30, 0x28($sp)
    ctx->pc = 0x1886bcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[30] = f; }
    // 0x1886c0: 0x7bb700a0  lq          $s7, 0xA0($sp)
    ctx->pc = 0x1886c0u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x1886c4: 0xc7bd0024  lwc1        $f29, 0x24($sp)
    ctx->pc = 0x1886c4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[29] = f; }
    // 0x1886c8: 0x7bb60090  lq          $s6, 0x90($sp)
    ctx->pc = 0x1886c8u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x1886cc: 0xc7bc0020  lwc1        $f28, 0x20($sp)
    ctx->pc = 0x1886ccu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[28] = f; }
    // 0x1886d0: 0x7bb50080  lq          $s5, 0x80($sp)
    ctx->pc = 0x1886d0u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x1886d4: 0xc7bb001c  lwc1        $f27, 0x1C($sp)
    ctx->pc = 0x1886d4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[27] = f; }
    // 0x1886d8: 0x7bb40070  lq          $s4, 0x70($sp)
    ctx->pc = 0x1886d8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1886dc: 0xc7ba0018  lwc1        $f26, 0x18($sp)
    ctx->pc = 0x1886dcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[26] = f; }
    // 0x1886e0: 0x7bb30060  lq          $s3, 0x60($sp)
    ctx->pc = 0x1886e0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1886e4: 0xc7b90014  lwc1        $f25, 0x14($sp)
    ctx->pc = 0x1886e4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[25] = f; }
    // 0x1886e8: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x1886e8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1886ec: 0xc7b80010  lwc1        $f24, 0x10($sp)
    ctx->pc = 0x1886ecu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[24] = f; }
    // 0x1886f0: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x1886f0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1886f4: 0xc7b7000c  lwc1        $f23, 0xC($sp)
    ctx->pc = 0x1886f4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[23] = f; }
    // 0x1886f8: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x1886f8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1886fc: 0xc7b60008  lwc1        $f22, 0x8($sp)
    ctx->pc = 0x1886fcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
    // 0x188700: 0xc7b50004  lwc1        $f21, 0x4($sp)
    ctx->pc = 0x188700u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x188704: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x188704u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x188708: 0x3e00008  jr          $ra
    ctx->pc = 0x188708u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x18870Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x188708u;
        // 0x18870c: 0x27bd0130  addiu       $sp, $sp, 0x130 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 304));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x188708u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x188710u;
}
