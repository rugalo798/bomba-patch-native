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

// Function: sub_0018D380
// Address: 0x18d380 - 0x18e400
void sub_0018D380_0x18d380(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0018D380_0x18d380");
#endif

    switch (ctx->pc) {
        case 0x18d448u: goto label_18d448;
        case 0x18d4d8u: goto label_18d4d8;
        case 0x18d4f8u: goto label_18d4f8;
        case 0x18d558u: goto label_18d558;
        case 0x18d578u: goto label_18d578;
        case 0x18d5a8u: goto label_18d5a8;
        case 0x18d608u: goto label_18d608;
        case 0x18d630u: goto label_18d630;
        case 0x18d640u: goto label_18d640;
        case 0x18d678u: goto label_18d678;
        case 0x18d688u: goto label_18d688;
        case 0x18d6c8u: goto label_18d6c8;
        case 0x18d704u: goto label_18d704;
        case 0x18d774u: goto label_18d774;
        case 0x18d7a0u: goto label_18d7a0;
        case 0x18d7a8u: goto label_18d7a8;
        case 0x18d7c0u: goto label_18d7c0;
        case 0x18d820u: goto label_18d820;
        case 0x18d8d8u: goto label_18d8d8;
        case 0x18d954u: goto label_18d954;
        case 0x18d9b0u: goto label_18d9b0;
        case 0x18d9d0u: goto label_18d9d0;
        case 0x18d9e4u: goto label_18d9e4;
        case 0x18da40u: goto label_18da40;
        case 0x18daa8u: goto label_18daa8;
        case 0x18dac8u: goto label_18dac8;
        case 0x18daf8u: goto label_18daf8;
        case 0x18db58u: goto label_18db58;
        case 0x18dbd8u: goto label_18dbd8;
        case 0x18dbf8u: goto label_18dbf8;
        case 0x18dc20u: goto label_18dc20;
        case 0x18dc40u: goto label_18dc40;
        case 0x18dc78u: goto label_18dc78;
        case 0x18dc98u: goto label_18dc98;
        case 0x18dcd8u: goto label_18dcd8;
        case 0x18dd08u: goto label_18dd08;
        case 0x18dd58u: goto label_18dd58;
        case 0x18de5cu: goto label_18de5c;
        case 0x18deb8u: goto label_18deb8;
        case 0x18dee8u: goto label_18dee8;
        case 0x18df44u: goto label_18df44;
        case 0x18e054u: goto label_18e054;
        case 0x18e098u: goto label_18e098;
        case 0x18e0a8u: goto label_18e0a8;
        case 0x18e1c4u: goto label_18e1c4;
        case 0x18e1f0u: goto label_18e1f0;
        case 0x18e200u: goto label_18e200;
        case 0x18e22cu: goto label_18e22c;
        case 0x18e260u: goto label_18e260;
        case 0x18e30cu: goto label_18e30c;
        default: break;
    }

    ctx->pc = 0x18d380u;

    // 0x18d380: 0x27bdfe50  addiu       $sp, $sp, -0x1B0
    ctx->pc = 0x18d380u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966864));
    // 0x18d384: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x18d384u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x18d388: 0xffbf00c0  sd          $ra, 0xC0($sp)
    ctx->pc = 0x18d388u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 192), GPR_U64(ctx, 31));
    // 0x18d38c: 0x7fbe00b0  sq          $fp, 0xB0($sp)
    ctx->pc = 0x18d38cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 30));
    // 0x18d390: 0x7fb700a0  sq          $s7, 0xA0($sp)
    ctx->pc = 0x18d390u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 23));
    // 0x18d394: 0x7fb60090  sq          $s6, 0x90($sp)
    ctx->pc = 0x18d394u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 22));
    // 0x18d398: 0x7fb50080  sq          $s5, 0x80($sp)
    ctx->pc = 0x18d398u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 21));
    // 0x18d39c: 0x7fb40070  sq          $s4, 0x70($sp)
    ctx->pc = 0x18d39cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 20));
    // 0x18d3a0: 0x7fb30060  sq          $s3, 0x60($sp)
    ctx->pc = 0x18d3a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 19));
    // 0x18d3a4: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x18d3a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x18d3a8: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x18d3a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x18d3ac: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x18d3acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x18d3b0: 0xe7be0028  swc1        $f30, 0x28($sp)
    ctx->pc = 0x18d3b0u;
    { float f = ctx->f[30]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 40), bits); }
    // 0x18d3b4: 0xe7bd0024  swc1        $f29, 0x24($sp)
    ctx->pc = 0x18d3b4u;
    { float f = ctx->f[29]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 36), bits); }
    // 0x18d3b8: 0xe7bc0020  swc1        $f28, 0x20($sp)
    ctx->pc = 0x18d3b8u;
    { float f = ctx->f[28]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
    // 0x18d3bc: 0xe7bb001c  swc1        $f27, 0x1C($sp)
    ctx->pc = 0x18d3bcu;
    { float f = ctx->f[27]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 28), bits); }
    // 0x18d3c0: 0xe7ba0018  swc1        $f26, 0x18($sp)
    ctx->pc = 0x18d3c0u;
    { float f = ctx->f[26]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 24), bits); }
    // 0x18d3c4: 0xe7b90014  swc1        $f25, 0x14($sp)
    ctx->pc = 0x18d3c4u;
    { float f = ctx->f[25]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 20), bits); }
    // 0x18d3c8: 0xe7b80010  swc1        $f24, 0x10($sp)
    ctx->pc = 0x18d3c8u;
    { float f = ctx->f[24]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
    // 0x18d3cc: 0xe7b7000c  swc1        $f23, 0xC($sp)
    ctx->pc = 0x18d3ccu;
    { float f = ctx->f[23]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 12), bits); }
    // 0x18d3d0: 0xe7b60008  swc1        $f22, 0x8($sp)
    ctx->pc = 0x18d3d0u;
    { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 8), bits); }
    // 0x18d3d4: 0xe7b50004  swc1        $f21, 0x4($sp)
    ctx->pc = 0x18d3d4u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x18d3d8: 0xe7b40000  swc1        $f20, 0x0($sp)
    ctx->pc = 0x18d3d8u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x18d3dc: 0x8c65fcc8  lw          $a1, -0x338($v1)
    ctx->pc = 0x18d3dcu;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x4FFCC8u));
    // 0x18d3e0: 0x10a003f0  beqz        $a1, . + 4 + (0x3F0 << 2)
    ctx->pc = 0x18D3E0u;
    {
        const bool branch_taken_0x18d3e0 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x18d3e0) {
            ctx->pc = 0x18E3A4u;
            goto label_18e3a4;
        }
    }
    ctx->pc = 0x18D3E8u;
    // 0x18d3e8: 0x8ca40000  lw          $a0, 0x0($a1)
    ctx->pc = 0x18d3e8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x18d3ec: 0x14800004  bnez        $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x18D3ECu;
    {
        const bool branch_taken_0x18d3ec = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x18d3ec) {
            ctx->pc = 0x18D400u;
            goto label_18d400;
        }
    }
    ctx->pc = 0x18D3F4u;
    // 0x18d3f4: 0x8ca30004  lw          $v1, 0x4($a1)
    ctx->pc = 0x18d3f4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x18d3f8: 0x106003ea  beqz        $v1, . + 4 + (0x3EA << 2)
    ctx->pc = 0x18D3F8u;
    {
        const bool branch_taken_0x18d3f8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x18d3f8) {
            ctx->pc = 0x18E3A4u;
            goto label_18e3a4;
        }
    }
    ctx->pc = 0x18D400u;
label_18d400:
    // 0x18d400: 0x1080008b  beqz        $a0, . + 4 + (0x8B << 2)
    ctx->pc = 0x18D400u;
    {
        const bool branch_taken_0x18d400 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x18d400) {
            ctx->pc = 0x18D630u;
            goto label_18d630;
        }
    }
    ctx->pc = 0x18D408u;
    // 0x18d408: 0xaca00050  sw          $zero, 0x50($a1)
    ctx->pc = 0x18d408u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 80), GPR_U32(ctx, 0));
    // 0x18d40c: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x18d40cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x18d410: 0x8c45fcc8  lw          $a1, -0x338($v0)
    ctx->pc = 0x18d410u;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x4FFCC8u));
    // 0x18d414: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x18d414u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x18d418: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x18d418u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x18d41c: 0xaca00054  sw          $zero, 0x54($a1)
    ctx->pc = 0x18d41cu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 84), GPR_U32(ctx, 0));
    // 0x18d420: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x18d420u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x18d424: 0x8c63fcc8  lw          $v1, -0x338($v1)
    ctx->pc = 0x18d424u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x4FFCC8u));
    // 0x18d428: 0xac640058  sw          $a0, 0x58($v1)
    ctx->pc = 0x18d428u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 88), GPR_U32(ctx, 4));
    // 0x18d42c: 0x8c46fcc8  lw          $a2, -0x338($v0)
    ctx->pc = 0x18d42cu;
    SET_GPR_S32(ctx, 6, (int32_t)FAST_READ32(0x4FFCC8u));
    // 0x18d430: 0x8cc20058  lw          $v0, 0x58($a2)
    ctx->pc = 0x18d430u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 88)));
    // 0x18d434: 0x4420004  bltzl       $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x18D434u;
    {
        const bool branch_taken_0x18d434 = (GPR_S64(ctx, 2) < 0);
        if (branch_taken_0x18d434) {
            ctx->pc = 0x18D438u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x18D434u;
            // 0x18d438: 0x21842  srl         $v1, $v0, 1 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x18D448u;
            goto label_18d448;
        }
    }
    ctx->pc = 0x18D43Cu;
    // 0x18d43c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x18d43cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x18d440: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x18D440u;
    {
        const bool branch_taken_0x18d440 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x18D444u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18D440u;
        // 0x18d444: 0x468000a0  cvt.s.w     $f2, $f0 (Delay Slot)
        { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x18d440) {
            ctx->pc = 0x18D460u;
            goto label_18d460;
        }
    }
    ctx->pc = 0x18D448u;
label_18d448:
    // 0x18d448: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x18d448u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x18d44c: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x18d44cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x18d450: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x18d450u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x18d454: 0x0  nop
    ctx->pc = 0x18d454u;
    // NOP
    // 0x18d458: 0x468000a0  cvt.s.w     $f2, $f0
    ctx->pc = 0x18d458u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x18d45c: 0x46021080  add.s       $f2, $f2, $f2
    ctx->pc = 0x18d45cu;
    ctx->f[2] = FPU_ADD_S(ctx->f[2], ctx->f[2]);
label_18d460:
    // 0x18d460: 0x3c024120  lui         $v0, 0x4120
    ctx->pc = 0x18d460u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16672 << 16));
    // 0x18d464: 0x3c053fb2  lui         $a1, 0x3FB2
    ctx->pc = 0x18d464u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16306 << 16));
    // 0x18d468: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x18d468u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x18d46c: 0x3c040050  lui         $a0, 0x50
    ctx->pc = 0x18d46cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)80 << 16));
    // 0x18d470: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x18d470u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x18d474: 0x34a5b8c2  ori         $a1, $a1, 0xB8C2
    ctx->pc = 0x18d474u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)47298);
    // 0x18d478: 0x46001003  div.s       $f0, $f2, $f0
    ctx->pc = 0x18d478u;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[2], ctx->f[0]); }
    // 0x18d47c: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x18d47cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x18d480: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x18d480u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18d484: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x18d484u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18d488: 0xe4c00060  swc1        $f0, 0x60($a2)
    ctx->pc = 0x18d488u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 6), 96), bits); }
    // 0x18d48c: 0x8c84fcc8  lw          $a0, -0x338($a0)
    ctx->pc = 0x18d48cu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x4FFCC8u));
    // 0x18d490: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x18d490u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x18d494: 0x44850000  mtc1        $a1, $f0
    ctx->pc = 0x18d494u;
    { uint32_t bits = GPR_U32(ctx, 5); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x18d498: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x18d498u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x18d49c: 0xc4820060  lwc1        $f2, 0x60($a0)
    ctx->pc = 0x18d49cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 96)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x18d4a0: 0x46020841  sub.s       $f1, $f1, $f2
    ctx->pc = 0x18d4a0u;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[2]);
    // 0x18d4a4: 0xe4810068  swc1        $f1, 0x68($a0)
    ctx->pc = 0x18d4a4u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 104), bits); }
    // 0x18d4a8: 0x8c63fcc8  lw          $v1, -0x338($v1)
    ctx->pc = 0x18d4a8u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x4FFCC8u));
    // 0x18d4ac: 0xac6000cc  sw          $zero, 0xCC($v1)
    ctx->pc = 0x18d4acu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 204), GPR_U32(ctx, 0));
    // 0x18d4b0: 0x8c42fcc8  lw          $v0, -0x338($v0)
    ctx->pc = 0x18d4b0u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x4FFCC8u));
    // 0x18d4b4: 0x3c033d8e  lui         $v1, 0x3D8E
    ctx->pc = 0x18d4b4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)15758 << 16));
    // 0x18d4b8: 0x3464fa35  ori         $a0, $v1, 0xFA35
    ctx->pc = 0x18d4b8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)64053);
    // 0x18d4bc: 0xc4410068  lwc1        $f1, 0x68($v0)
    ctx->pc = 0x18d4bcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 104)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x18d4c0: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x18d4c0u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x18d4c4: 0x3c023f19  lui         $v0, 0x3F19
    ctx->pc = 0x18d4c4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16153 << 16));
    // 0x18d4c8: 0x3442999a  ori         $v0, $v0, 0x999A
    ctx->pc = 0x18d4c8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)39322);
    // 0x18d4cc: 0x46000842  mul.s       $f1, $f1, $f0
    ctx->pc = 0x18d4ccu;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x18d4d0: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x18d4d0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x18d4d4: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x18d4d4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
label_18d4d8:
    // 0x18d4d8: 0x8c45fcc8  lw          $a1, -0x338($v0)
    ctx->pc = 0x18d4d8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294966472)));
    // 0x18d4dc: 0x8ca30058  lw          $v1, 0x58($a1)
    ctx->pc = 0x18d4dcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 88)));
    // 0x18d4e0: 0x103082b  sltu        $at, $t0, $v1
    ctx->pc = 0x18d4e0u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 8) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x18d4e4: 0x10200004  beqz        $at, . + 4 + (0x4 << 2)
    ctx->pc = 0x18D4E4u;
    {
        const bool branch_taken_0x18d4e4 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x18d4e4) {
            ctx->pc = 0x18D4F8u;
            goto label_18d4f8;
        }
    }
    ctx->pc = 0x18D4ECu;
    // 0x18d4ec: 0xa71821  addu        $v1, $a1, $a3
    ctx->pc = 0x18d4ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 7)));
    // 0x18d4f0: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x18D4F0u;
    {
        const bool branch_taken_0x18d4f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x18D4F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18D4F0u;
        // 0x18d4f4: 0xac640070  sw          $a0, 0x70($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 112), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18d4f0) {
            ctx->pc = 0x18D508u;
            goto label_18d508;
        }
    }
    ctx->pc = 0x18D4F8u;
label_18d4f8:
    // 0x18d4f8: 0xa71821  addu        $v1, $a1, $a3
    ctx->pc = 0x18d4f8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 7)));
    // 0x18d4fc: 0xe4610070  swc1        $f1, 0x70($v1)
    ctx->pc = 0x18d4fcu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 112), bits); }
    // 0x18d500: 0x46000842  mul.s       $f1, $f1, $f0
    ctx->pc = 0x18d500u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x18d504: 0x0  nop
    ctx->pc = 0x18d504u;
    // NOP
label_18d508:
    // 0x18d508: 0x25080001  addiu       $t0, $t0, 0x1
    ctx->pc = 0x18d508u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 1));
    // 0x18d50c: 0x2d03000b  sltiu       $v1, $t0, 0xB
    ctx->pc = 0x18d50cu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 8) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
    // 0x18d510: 0x1460fff1  bnez        $v1, . + 4 + (-0xF << 2)
    ctx->pc = 0x18D510u;
    {
        const bool branch_taken_0x18d510 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x18D514u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18D510u;
        // 0x18d514: 0x24e70008  addiu       $a3, $a3, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18d510) {
            ctx->pc = 0x18D4D8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_18d4d8;
        }
    }
    ctx->pc = 0x18D518u;
    // 0x18d518: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x18d518u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x18d51c: 0x3c034282  lui         $v1, 0x4282
    ctx->pc = 0x18d51cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17026 << 16));
    // 0x18d520: 0x8c44fcc8  lw          $a0, -0x338($v0)
    ctx->pc = 0x18d520u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x4FFCC8u));
    // 0x18d524: 0x44831000  mtc1        $v1, $f2
    ctx->pc = 0x18d524u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x18d528: 0xc4810068  lwc1        $f1, 0x68($a0)
    ctx->pc = 0x18d528u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 104)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x18d52c: 0x3c024f00  lui         $v0, 0x4F00
    ctx->pc = 0x18d52cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)20224 << 16));
    // 0x18d530: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x18d530u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x18d534: 0x0  nop
    ctx->pc = 0x18d534u;
    // NOP
    // 0x18d538: 0x46011042  mul.s       $f1, $f2, $f1
    ctx->pc = 0x18d538u;
    ctx->f[1] = FPU_MUL_S(ctx->f[2], ctx->f[1]);
    // 0x18d53c: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x18d53cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x18d540: 0x45030005  bc1tl       . + 4 + (0x5 << 2)
    ctx->pc = 0x18D540u;
    {
        const bool branch_taken_0x18d540 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x18d540) {
            ctx->pc = 0x18D544u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x18D540u;
            // 0x18d544: 0x46000801  sub.s       $f0, $f1, $f0 (Delay Slot)
            ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x18D558u;
            goto label_18d558;
        }
    }
    ctx->pc = 0x18D548u;
    // 0x18d548: 0x46000824  .word       0x46000824                   # cvt.w.s     $f0, $f1 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x18d548u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[1]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x18d54c: 0x44030000  mfc1        $v1, $f0
    ctx->pc = 0x18d54cu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
    // 0x18d550: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x18D550u;
    {
        const bool branch_taken_0x18d550 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x18D554u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18D550u;
        // 0x18d554: 0x24620023  addiu       $v0, $v1, 0x23 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 35));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18d550) {
            ctx->pc = 0x18D570u;
            goto label_18d570;
        }
    }
    ctx->pc = 0x18D558u;
label_18d558:
    // 0x18d558: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x18d558u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x18d55c: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x18d55cu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x18d560: 0x44030000  mfc1        $v1, $f0
    ctx->pc = 0x18d560u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
    // 0x18d564: 0x0  nop
    ctx->pc = 0x18d564u;
    // NOP
    // 0x18d568: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x18d568u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x18d56c: 0x24620023  addiu       $v0, $v1, 0x23
    ctx->pc = 0x18d56cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 35));
label_18d570:
    // 0x18d570: 0xc070fc0  jal         func_1C3F00
    ctx->pc = 0x18D570u;
    SET_GPR_U32(ctx, 31, 0x18D578u);
    ctx->pc = 0x18D574u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18D570u;
    // 0x18d574: 0xac8200d0  sw          $v0, 0xD0($a0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 4), 208), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C3F00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C3F00u, 0x18D570u, 0x18D578u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18D578u;
label_18d578:
    // 0x18d578: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x18d578u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x18d57c: 0x14430028  bne         $v0, $v1, . + 4 + (0x28 << 2)
    ctx->pc = 0x18D57Cu;
    {
        const bool branch_taken_0x18d57c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x18d57c) {
            ctx->pc = 0x18D620u;
            goto label_18d620;
        }
    }
    ctx->pc = 0x18D584u;
    // 0x18d584: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x18d584u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x18d588: 0x8c42fcc8  lw          $v0, -0x338($v0)
    ctx->pc = 0x18d588u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x4FFCC8u));
    // 0x18d58c: 0x244400d0  addiu       $a0, $v0, 0xD0
    ctx->pc = 0x18d58cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 208));
    // 0x18d590: 0x8c4200d0  lw          $v0, 0xD0($v0)
    ctx->pc = 0x18d590u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 208)));
    // 0x18d594: 0x4420004  bltzl       $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x18D594u;
    {
        const bool branch_taken_0x18d594 = (GPR_S64(ctx, 2) < 0);
        if (branch_taken_0x18d594) {
            ctx->pc = 0x18D598u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x18D594u;
            // 0x18d598: 0x21842  srl         $v1, $v0, 1 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x18D5A8u;
            goto label_18d5a8;
        }
    }
    ctx->pc = 0x18D59Cu;
    // 0x18d59c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x18d59cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x18d5a0: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x18D5A0u;
    {
        const bool branch_taken_0x18d5a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x18D5A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18D5A0u;
        // 0x18d5a4: 0x468000a0  cvt.s.w     $f2, $f0 (Delay Slot)
        { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x18d5a0) {
            ctx->pc = 0x18D5C0u;
            goto label_18d5c0;
        }
    }
    ctx->pc = 0x18D5A8u;
label_18d5a8:
    // 0x18d5a8: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x18d5a8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x18d5ac: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x18d5acu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x18d5b0: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x18d5b0u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x18d5b4: 0x0  nop
    ctx->pc = 0x18d5b4u;
    // NOP
    // 0x18d5b8: 0x468000a0  cvt.s.w     $f2, $f0
    ctx->pc = 0x18d5b8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x18d5bc: 0x46021080  add.s       $f2, $f2, $f2
    ctx->pc = 0x18d5bcu;
    ctx->f[2] = FPU_ADD_S(ctx->f[2], ctx->f[2]);
label_18d5c0:
    // 0x18d5c0: 0x3c024248  lui         $v0, 0x4248
    ctx->pc = 0x18d5c0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16968 << 16));
    // 0x18d5c4: 0x3c034270  lui         $v1, 0x4270
    ctx->pc = 0x18d5c4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17008 << 16));
    // 0x18d5c8: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x18d5c8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x18d5cc: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x18d5ccu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x18d5d0: 0x0  nop
    ctx->pc = 0x18d5d0u;
    // NOP
    // 0x18d5d4: 0x46020842  mul.s       $f1, $f1, $f2
    ctx->pc = 0x18d5d4u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[2]);
    // 0x18d5d8: 0x3c024f00  lui         $v0, 0x4F00
    ctx->pc = 0x18d5d8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)20224 << 16));
    // 0x18d5dc: 0x46000843  div.s       $f1, $f1, $f0
    ctx->pc = 0x18d5dcu;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x18d5e0: 0x0  nop
    ctx->pc = 0x18d5e0u;
    // NOP
    // 0x18d5e4: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x18d5e4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x18d5e8: 0x0  nop
    ctx->pc = 0x18d5e8u;
    // NOP
    // 0x18d5ec: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x18d5ecu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x18d5f0: 0x45030005  bc1tl       . + 4 + (0x5 << 2)
    ctx->pc = 0x18D5F0u;
    {
        const bool branch_taken_0x18d5f0 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x18d5f0) {
            ctx->pc = 0x18D5F4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x18D5F0u;
            // 0x18d5f4: 0x46000801  sub.s       $f0, $f1, $f0 (Delay Slot)
            ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x18D608u;
            goto label_18d608;
        }
    }
    ctx->pc = 0x18D5F8u;
    // 0x18d5f8: 0x46000824  .word       0x46000824                   # cvt.w.s     $f0, $f1 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x18d5f8u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[1]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x18d5fc: 0x44030000  mfc1        $v1, $f0
    ctx->pc = 0x18d5fcu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
    // 0x18d600: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x18D600u;
    {
        const bool branch_taken_0x18d600 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x18D604u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18D600u;
        // 0x18d604: 0xac830000  sw          $v1, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18d600) {
            ctx->pc = 0x18D620u;
            goto label_18d620;
        }
    }
    ctx->pc = 0x18D608u;
label_18d608:
    // 0x18d608: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x18d608u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x18d60c: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x18d60cu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x18d610: 0x44030000  mfc1        $v1, $f0
    ctx->pc = 0x18d610u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
    // 0x18d614: 0x0  nop
    ctx->pc = 0x18d614u;
    // NOP
    // 0x18d618: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x18d618u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x18d61c: 0xac830000  sw          $v1, 0x0($a0)
    ctx->pc = 0x18d61cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 3));
label_18d620:
    // 0x18d620: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x18d620u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x18d624: 0x8c42fcc8  lw          $v0, -0x338($v0)
    ctx->pc = 0x18d624u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x4FFCC8u));
    // 0x18d628: 0x1000001d  b           . + 4 + (0x1D << 2)
    ctx->pc = 0x18D628u;
    {
        const bool branch_taken_0x18d628 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x18D62Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18D628u;
        // 0x18d62c: 0xac4000d8  sw          $zero, 0xD8($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 216), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18d628) {
            ctx->pc = 0x18D6A0u;
            goto label_18d6a0;
        }
    }
    ctx->pc = 0x18D630u;
label_18d630:
    // 0x18d630: 0x3c100038  lui         $s0, 0x38
    ctx->pc = 0x18d630u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)56 << 16));
    // 0x18d634: 0x24120001  addiu       $s2, $zero, 0x1
    ctx->pc = 0x18d634u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x18d638: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x18d638u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18d63c: 0x26109dc0  addiu       $s0, $s0, -0x6240
    ctx->pc = 0x18d63cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294942144));
label_18d640:
    // 0x18d640: 0xc6020000  lwc1        $f2, 0x0($s0)
    ctx->pc = 0x18d640u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x18d644: 0x3c050038  lui         $a1, 0x38
    ctx->pc = 0x18d644u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)56 << 16));
    // 0x18d648: 0xc6010004  lwc1        $f1, 0x4($s0)
    ctx->pc = 0x18d648u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x18d64c: 0x3c070038  lui         $a3, 0x38
    ctx->pc = 0x18d64cu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)56 << 16));
    // 0x18d650: 0xc6000008  lwc1        $f0, 0x8($s0)
    ctx->pc = 0x18d650u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x18d654: 0x3c030038  lui         $v1, 0x38
    ctx->pc = 0x18d654u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)56 << 16));
    // 0x18d658: 0x3c020038  lui         $v0, 0x38
    ctx->pc = 0x18d658u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)56 << 16));
    // 0x18d65c: 0x24a59df0  addiu       $a1, $a1, -0x6210
    ctx->pc = 0x18d65cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294942192));
    // 0x18d660: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x18d660u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18d664: 0x24060002  addiu       $a2, $zero, 0x2
    ctx->pc = 0x18d664u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x18d668: 0xe4e29df0  swc1        $f2, -0x6210($a3)
    ctx->pc = 0x18d668u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x379DF0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x379DF0u, _value); } while (0); }
    // 0x18d66c: 0xe4619df4  swc1        $f1, -0x620C($v1)
    ctx->pc = 0x18d66cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x379DF4u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x379DF4u, _value); } while (0); }
    // 0x18d670: 0xc05fb30  jal         func_17ECC0
    ctx->pc = 0x18D670u;
    SET_GPR_U32(ctx, 31, 0x18D678u);
    ctx->pc = 0x18D674u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18D670u;
    // 0x18d674: 0xe4409df8  swc1        $f0, -0x6208($v0) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 4294942200), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x17ECC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17ECC0u, 0x18D670u, 0x18D678u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18D678u;
label_18d678:
    // 0x18d678: 0x54400003  bnel        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x18D678u;
    {
        const bool branch_taken_0x18d678 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x18d678) {
            ctx->pc = 0x18D67Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x18D678u;
            // 0x18d67c: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x18D688u;
            goto label_18d688;
        }
    }
    ctx->pc = 0x18D680u;
    // 0x18d680: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x18D680u;
    {
        const bool branch_taken_0x18d680 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x18D684u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18D680u;
        // 0x18d684: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18d680) {
            ctx->pc = 0x18D698u;
            goto label_18d698;
        }
    }
    ctx->pc = 0x18D688u;
label_18d688:
    // 0x18d688: 0x2e230004  sltiu       $v1, $s1, 0x4
    ctx->pc = 0x18d688u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)4) ? 1 : 0);
    // 0x18d68c: 0x1460ffec  bnez        $v1, . + 4 + (-0x14 << 2)
    ctx->pc = 0x18D68Cu;
    {
        const bool branch_taken_0x18d68c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x18D690u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18D68Cu;
        // 0x18d690: 0x2610000c  addiu       $s0, $s0, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18d68c) {
            ctx->pc = 0x18D640u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_18d640;
        }
    }
    ctx->pc = 0x18D694u;
    // 0x18d694: 0x0  nop
    ctx->pc = 0x18d694u;
    // NOP
label_18d698:
    // 0x18d698: 0x16400342  bnez        $s2, . + 4 + (0x342 << 2)
    ctx->pc = 0x18D698u;
    {
        const bool branch_taken_0x18d698 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        if (branch_taken_0x18d698) {
            ctx->pc = 0x18E3A4u;
            goto label_18e3a4;
        }
    }
    ctx->pc = 0x18D6A0u;
label_18d6a0:
    // 0x18d6a0: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x18d6a0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x18d6a4: 0x8c43fcc8  lw          $v1, -0x338($v0)
    ctx->pc = 0x18d6a4u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x4FFCC8u));
    // 0x18d6a8: 0x8c620004  lw          $v0, 0x4($v1)
    ctx->pc = 0x18d6a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x18d6ac: 0x10400220  beqz        $v0, . + 4 + (0x220 << 2)
    ctx->pc = 0x18D6ACu;
    {
        const bool branch_taken_0x18d6ac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x18d6ac) {
            ctx->pc = 0x18DF30u;
            goto label_18df30;
        }
    }
    ctx->pc = 0x18D6B4u;
    // 0x18d6b4: 0x8c620054  lw          $v0, 0x54($v1)
    ctx->pc = 0x18d6b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 84)));
    // 0x18d6b8: 0x241004b0  addiu       $s0, $zero, 0x4B0
    ctx->pc = 0x18d6b8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1200));
    // 0x18d6bc: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x18d6bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x18d6c0: 0xc070fc0  jal         func_1C3F00
    ctx->pc = 0x18D6C0u;
    SET_GPR_U32(ctx, 31, 0x18D6C8u);
    ctx->pc = 0x18D6C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18D6C0u;
    // 0x18d6c4: 0xac620054  sw          $v0, 0x54($v1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 3), 84), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C3F00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C3F00u, 0x18D6C0u, 0x18D6C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18D6C8u;
label_18d6c8:
    // 0x18d6c8: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x18d6c8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x18d6cc: 0x14430012  bne         $v0, $v1, . + 4 + (0x12 << 2)
    ctx->pc = 0x18D6CCu;
    {
        const bool branch_taken_0x18d6cc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x18d6cc) {
            ctx->pc = 0x18D718u;
            goto label_18d718;
        }
    }
    ctx->pc = 0x18D6D4u;
    // 0x18d6d4: 0x3c03447a  lui         $v1, 0x447A
    ctx->pc = 0x18d6d4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17530 << 16));
    // 0x18d6d8: 0x3c024f00  lui         $v0, 0x4F00
    ctx->pc = 0x18d6d8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)20224 << 16));
    // 0x18d6dc: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x18d6dcu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x18d6e0: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x18d6e0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x18d6e4: 0x0  nop
    ctx->pc = 0x18d6e4u;
    // NOP
    // 0x18d6e8: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x18d6e8u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x18d6ec: 0x45030005  bc1tl       . + 4 + (0x5 << 2)
    ctx->pc = 0x18D6ECu;
    {
        const bool branch_taken_0x18d6ec = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x18d6ec) {
            ctx->pc = 0x18D6F0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x18D6ECu;
            // 0x18d6f0: 0x46000801  sub.s       $f0, $f1, $f0 (Delay Slot)
            ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x18D704u;
            goto label_18d704;
        }
    }
    ctx->pc = 0x18D6F4u;
    // 0x18d6f4: 0x46000824  .word       0x46000824                   # cvt.w.s     $f0, $f1 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x18d6f4u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[1]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x18d6f8: 0x44100000  mfc1        $s0, $f0
    ctx->pc = 0x18d6f8u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 16, bits); }
    // 0x18d6fc: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x18D6FCu;
    {
        const bool branch_taken_0x18d6fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x18d6fc) {
            ctx->pc = 0x18D718u;
            goto label_18d718;
        }
    }
    ctx->pc = 0x18D704u;
label_18d704:
    // 0x18d704: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x18d704u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x18d708: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x18d708u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x18d70c: 0x44100000  mfc1        $s0, $f0
    ctx->pc = 0x18d70cu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 16, bits); }
    // 0x18d710: 0x0  nop
    ctx->pc = 0x18d710u;
    // NOP
    // 0x18d714: 0x2028025  or          $s0, $s0, $v0
    ctx->pc = 0x18d714u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | GPR_U64(ctx, 2));
label_18d718:
    // 0x18d718: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x18d718u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x18d71c: 0x8c42fcc8  lw          $v0, -0x338($v0)
    ctx->pc = 0x18d71cu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x4FFCC8u));
    // 0x18d720: 0x24430054  addiu       $v1, $v0, 0x54
    ctx->pc = 0x18d720u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 84));
    // 0x18d724: 0x8c420054  lw          $v0, 0x54($v0)
    ctx->pc = 0x18d724u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 84)));
    // 0x18d728: 0x50102b  sltu        $v0, $v0, $s0
    ctx->pc = 0x18d728u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 16)) ? 1 : 0);
    // 0x18d72c: 0x1440000a  bnez        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x18D72Cu;
    {
        const bool branch_taken_0x18d72c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x18d72c) {
            ctx->pc = 0x18D758u;
            goto label_18d758;
        }
    }
    ctx->pc = 0x18D734u;
    // 0x18d734: 0xac600000  sw          $zero, 0x0($v1)
    ctx->pc = 0x18d734u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 0));
    // 0x18d738: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x18d738u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x18d73c: 0x8c42fcc8  lw          $v0, -0x338($v0)
    ctx->pc = 0x18d73cu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x4FFCC8u));
    // 0x18d740: 0x24430050  addiu       $v1, $v0, 0x50
    ctx->pc = 0x18d740u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 80));
    // 0x18d744: 0x8c420050  lw          $v0, 0x50($v0)
    ctx->pc = 0x18d744u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 80)));
    // 0x18d748: 0x54400003  bnel        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x18D748u;
    {
        const bool branch_taken_0x18d748 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x18d748) {
            ctx->pc = 0x18D74Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x18D748u;
            // 0x18d74c: 0xac600000  sw          $zero, 0x0($v1) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x18D758u;
            goto label_18d758;
        }
    }
    ctx->pc = 0x18D750u;
    // 0x18d750: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x18d750u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x18d754: 0xac620000  sw          $v0, 0x0($v1)
    ctx->pc = 0x18d754u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
label_18d758:
    // 0x18d758: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x18d758u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x18d75c: 0x8c42fcc8  lw          $v0, -0x338($v0)
    ctx->pc = 0x18d75cu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x4FFCC8u));
    // 0x18d760: 0x8c4200cc  lw          $v0, 0xCC($v0)
    ctx->pc = 0x18d760u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 204)));
    // 0x18d764: 0x14400105  bnez        $v0, . + 4 + (0x105 << 2)
    ctx->pc = 0x18D764u;
    {
        const bool branch_taken_0x18d764 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x18d764) {
            ctx->pc = 0x18DB7Cu;
            goto label_18db7c;
        }
    }
    ctx->pc = 0x18D76Cu;
    // 0x18d76c: 0xc0534c8  jal         func_14D320
    ctx->pc = 0x18D76Cu;
    SET_GPR_U32(ctx, 31, 0x18D774u);
    ctx->pc = 0x18D770u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18D76Cu;
    // 0x18d770: 0x24040014  addiu       $a0, $zero, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14D320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14D320u, 0x18D76Cu, 0x18D774u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18D774u;
label_18d774:
    // 0x18d774: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x18d774u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x18d778: 0x14400100  bnez        $v0, . + 4 + (0x100 << 2)
    ctx->pc = 0x18D778u;
    {
        const bool branch_taken_0x18d778 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x18d778) {
            ctx->pc = 0x18DB7Cu;
            goto label_18db7c;
        }
    }
    ctx->pc = 0x18D780u;
    // 0x18d780: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x18d780u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x18d784: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x18d784u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x18d788: 0x8c42fcc8  lw          $v0, -0x338($v0)
    ctx->pc = 0x18d788u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x4FFCC8u));
    // 0x18d78c: 0x8c420050  lw          $v0, 0x50($v0)
    ctx->pc = 0x18d78cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 80)));
    // 0x18d790: 0x1450000f  bne         $v0, $s0, . + 4 + (0xF << 2)
    ctx->pc = 0x18D790u;
    {
        const bool branch_taken_0x18d790 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 16));
        if (branch_taken_0x18d790) {
            ctx->pc = 0x18D7D0u;
            goto label_18d7d0;
        }
    }
    ctx->pc = 0x18D798u;
    // 0x18d798: 0xc0534c8  jal         func_14D320
    ctx->pc = 0x18D798u;
    SET_GPR_U32(ctx, 31, 0x18D7A0u);
    ctx->pc = 0x18D79Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18D798u;
    // 0x18d79c: 0x2404006e  addiu       $a0, $zero, 0x6E (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 110));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14D320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14D320u, 0x18D798u, 0x18D7A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18D7A0u;
label_18d7a0:
    // 0x18d7a0: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x18d7a0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x18d7a4: 0x2404000a  addiu       $a0, $zero, 0xA
    ctx->pc = 0x18d7a4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
label_18d7a8:
    // 0x18d7a8: 0x64001b  divu        $zero, $v1, $a0
    ctx->pc = 0x18d7a8u;
    { uint32_t divisor = GPR_U32(ctx, 4); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 3) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 3) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,3); } }
    // 0x18d7ac: 0x1010  mfhi        $v0
    ctx->pc = 0x18d7acu;
    SET_GPR_U64(ctx, 2, ctx->hi);
    // 0x18d7b0: 0x54400003  bnel        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x18D7B0u;
    {
        const bool branch_taken_0x18d7b0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x18d7b0) {
            ctx->pc = 0x18D7B4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x18D7B0u;
            // 0x18d7b4: 0x2484ffff  addiu       $a0, $a0, -0x1 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
            ctx->in_delay_slot = false;
            ctx->pc = 0x18D7C0u;
            goto label_18d7c0;
        }
    }
    ctx->pc = 0x18D7B8u;
    // 0x18d7b8: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x18D7B8u;
    {
        const bool branch_taken_0x18d7b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x18D7BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18D7B8u;
        // 0x18d7bc: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18d7b8) {
            ctx->pc = 0x18D7D0u;
            goto label_18d7d0;
        }
    }
    ctx->pc = 0x18D7C0u;
label_18d7c0:
    // 0x18d7c0: 0x2c810002  sltiu       $at, $a0, 0x2
    ctx->pc = 0x18d7c0u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x18d7c4: 0x1020fff8  beqz        $at, . + 4 + (-0x8 << 2)
    ctx->pc = 0x18D7C4u;
    {
        const bool branch_taken_0x18d7c4 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x18d7c4) {
            ctx->pc = 0x18D7A8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_18d7a8;
        }
    }
    ctx->pc = 0x18D7CCu;
    // 0x18d7cc: 0x0  nop
    ctx->pc = 0x18d7ccu;
    // NOP
label_18d7d0:
    // 0x18d7d0: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x18d7d0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x18d7d4: 0x8c43fcc8  lw          $v1, -0x338($v0)
    ctx->pc = 0x18d7d4u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x4FFCC8u));
    // 0x18d7d8: 0x8c620058  lw          $v0, 0x58($v1)
    ctx->pc = 0x18d7d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 88)));
    // 0x18d7dc: 0x120200e7  beq         $s0, $v0, . + 4 + (0xE7 << 2)
    ctx->pc = 0x18D7DCu;
    {
        const bool branch_taken_0x18d7dc = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        if (branch_taken_0x18d7dc) {
            ctx->pc = 0x18DB7Cu;
            goto label_18db7c;
        }
    }
    ctx->pc = 0x18D7E4u;
    // 0x18d7e4: 0xac62005c  sw          $v0, 0x5C($v1)
    ctx->pc = 0x18d7e4u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 92), GPR_U32(ctx, 2));
    // 0x18d7e8: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x18d7e8u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18d7ec: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x18d7ecu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x18d7f0: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x18d7f0u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18d7f4: 0x8c43fcc8  lw          $v1, -0x338($v0)
    ctx->pc = 0x18d7f4u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x4FFCC8u));
    // 0x18d7f8: 0x3c060050  lui         $a2, 0x50
    ctx->pc = 0x18d7f8u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)80 << 16));
    // 0x18d7fc: 0x3c050050  lui         $a1, 0x50
    ctx->pc = 0x18d7fcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)80 << 16));
    // 0x18d800: 0x3c040050  lui         $a0, 0x50
    ctx->pc = 0x18d800u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)80 << 16));
    // 0x18d804: 0xac700058  sw          $s0, 0x58($v1)
    ctx->pc = 0x18d804u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 88), GPR_U32(ctx, 16));
    // 0x18d808: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x18d808u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x18d80c: 0x8c42fcc8  lw          $v0, -0x338($v0)
    ctx->pc = 0x18d80cu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x4FFCC8u));
    // 0x18d810: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x18d810u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x18d814: 0xc4400060  lwc1        $f0, 0x60($v0)
    ctx->pc = 0x18d814u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 96)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x18d818: 0xe4400064  swc1        $f0, 0x64($v0)
    ctx->pc = 0x18d818u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 100), bits); }
    // 0x18d81c: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x18d81cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
label_18d820:
    // 0x18d820: 0x8cc8fcc8  lw          $t0, -0x338($a2)
    ctx->pc = 0x18d820u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4294966472)));
    // 0x18d824: 0x25290005  addiu       $t1, $t1, 0x5
    ctx->pc = 0x18d824u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 5));
    // 0x18d828: 0x2d270006  sltiu       $a3, $t1, 0x6
    ctx->pc = 0x18d828u;
    SET_GPR_U64(ctx, 7, ((uint64_t)GPR_U64(ctx, 9) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
    // 0x18d82c: 0x10a4021  addu        $t0, $t0, $t2
    ctx->pc = 0x18d82cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 10)));
    // 0x18d830: 0xc5000070  lwc1        $f0, 0x70($t0)
    ctx->pc = 0x18d830u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 8), 112)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x18d834: 0xe5000074  swc1        $f0, 0x74($t0)
    ctx->pc = 0x18d834u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 8), 116), bits); }
    // 0x18d838: 0x8ca8fcc8  lw          $t0, -0x338($a1)
    ctx->pc = 0x18d838u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4294966472)));
    // 0x18d83c: 0x10a4021  addu        $t0, $t0, $t2
    ctx->pc = 0x18d83cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 10)));
    // 0x18d840: 0xc5000078  lwc1        $f0, 0x78($t0)
    ctx->pc = 0x18d840u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 8), 120)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x18d844: 0xe500007c  swc1        $f0, 0x7C($t0)
    ctx->pc = 0x18d844u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 8), 124), bits); }
    // 0x18d848: 0x8c88fcc8  lw          $t0, -0x338($a0)
    ctx->pc = 0x18d848u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4294966472)));
    // 0x18d84c: 0x10a4021  addu        $t0, $t0, $t2
    ctx->pc = 0x18d84cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 10)));
    // 0x18d850: 0xc5000080  lwc1        $f0, 0x80($t0)
    ctx->pc = 0x18d850u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 8), 128)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x18d854: 0xe5000084  swc1        $f0, 0x84($t0)
    ctx->pc = 0x18d854u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 8), 132), bits); }
    // 0x18d858: 0x8c68fcc8  lw          $t0, -0x338($v1)
    ctx->pc = 0x18d858u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294966472)));
    // 0x18d85c: 0x10a4021  addu        $t0, $t0, $t2
    ctx->pc = 0x18d85cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 10)));
    // 0x18d860: 0xc5000088  lwc1        $f0, 0x88($t0)
    ctx->pc = 0x18d860u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 8), 136)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x18d864: 0xe500008c  swc1        $f0, 0x8C($t0)
    ctx->pc = 0x18d864u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 8), 140), bits); }
    // 0x18d868: 0x8c48fcc8  lw          $t0, -0x338($v0)
    ctx->pc = 0x18d868u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294966472)));
    // 0x18d86c: 0x10a4021  addu        $t0, $t0, $t2
    ctx->pc = 0x18d86cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 10)));
    // 0x18d870: 0xc5000090  lwc1        $f0, 0x90($t0)
    ctx->pc = 0x18d870u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 8), 144)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x18d874: 0x254a0028  addiu       $t2, $t2, 0x28
    ctx->pc = 0x18d874u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 40));
    // 0x18d878: 0x14e0ffe9  bnez        $a3, . + 4 + (-0x17 << 2)
    ctx->pc = 0x18D878u;
    {
        const bool branch_taken_0x18d878 = (GPR_U64(ctx, 7) != GPR_U64(ctx, 0));
        ctx->pc = 0x18D87Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18D878u;
        // 0x18d87c: 0xe5000094  swc1        $f0, 0x94($t0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 8), 148), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x18d878) {
            ctx->pc = 0x18D820u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_18d820;
        }
    }
    ctx->pc = 0x18D880u;
    // 0x18d880: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x18d880u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x18d884: 0x930c0  sll         $a2, $t1, 3
    ctx->pc = 0x18d884u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 9), 3));
    // 0x18d888: 0x8c45fcc8  lw          $a1, -0x338($v0)
    ctx->pc = 0x18d888u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294966472)));
    // 0x18d88c: 0x3c040050  lui         $a0, 0x50
    ctx->pc = 0x18d88cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)80 << 16));
    // 0x18d890: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x18d890u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x18d894: 0xc52821  addu        $a1, $a2, $a1
    ctx->pc = 0x18d894u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 5)));
    // 0x18d898: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x18d898u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x18d89c: 0xc4a00070  lwc1        $f0, 0x70($a1)
    ctx->pc = 0x18d89cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 112)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x18d8a0: 0xe4a00074  swc1        $f0, 0x74($a1)
    ctx->pc = 0x18d8a0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 116), bits); }
    // 0x18d8a4: 0x8c85fcc8  lw          $a1, -0x338($a0)
    ctx->pc = 0x18d8a4u;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x4FFCC8u));
    // 0x18d8a8: 0x8ca400d0  lw          $a0, 0xD0($a1)
    ctx->pc = 0x18d8a8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 208)));
    // 0x18d8ac: 0xaca400d4  sw          $a0, 0xD4($a1)
    ctx->pc = 0x18d8acu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 212), GPR_U32(ctx, 4));
    // 0x18d8b0: 0x8c64fcc8  lw          $a0, -0x338($v1)
    ctx->pc = 0x18d8b0u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x4FFCC8u));
    // 0x18d8b4: 0x8c8300d8  lw          $v1, 0xD8($a0)
    ctx->pc = 0x18d8b4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 216)));
    // 0x18d8b8: 0xac8300dc  sw          $v1, 0xDC($a0)
    ctx->pc = 0x18d8b8u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 220), GPR_U32(ctx, 3));
    // 0x18d8bc: 0x8c44fcc8  lw          $a0, -0x338($v0)
    ctx->pc = 0x18d8bcu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x4FFCC8u));
    // 0x18d8c0: 0x8c820058  lw          $v0, 0x58($a0)
    ctx->pc = 0x18d8c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 88)));
    // 0x18d8c4: 0x4420004  bltzl       $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x18D8C4u;
    {
        const bool branch_taken_0x18d8c4 = (GPR_S64(ctx, 2) < 0);
        if (branch_taken_0x18d8c4) {
            ctx->pc = 0x18D8C8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x18D8C4u;
            // 0x18d8c8: 0x21842  srl         $v1, $v0, 1 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x18D8D8u;
            goto label_18d8d8;
        }
    }
    ctx->pc = 0x18D8CCu;
    // 0x18d8cc: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x18d8ccu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x18d8d0: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x18D8D0u;
    {
        const bool branch_taken_0x18d8d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x18D8D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18D8D0u;
        // 0x18d8d4: 0x468000a0  cvt.s.w     $f2, $f0 (Delay Slot)
        { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x18d8d0) {
            ctx->pc = 0x18D8F0u;
            goto label_18d8f0;
        }
    }
    ctx->pc = 0x18D8D8u;
label_18d8d8:
    // 0x18d8d8: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x18d8d8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x18d8dc: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x18d8dcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x18d8e0: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x18d8e0u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x18d8e4: 0x0  nop
    ctx->pc = 0x18d8e4u;
    // NOP
    // 0x18d8e8: 0x468000a0  cvt.s.w     $f2, $f0
    ctx->pc = 0x18d8e8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x18d8ec: 0x46021080  add.s       $f2, $f2, $f2
    ctx->pc = 0x18d8ecu;
    ctx->f[2] = FPU_ADD_S(ctx->f[2], ctx->f[2]);
label_18d8f0:
    // 0x18d8f0: 0x3c024120  lui         $v0, 0x4120
    ctx->pc = 0x18d8f0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16672 << 16));
    // 0x18d8f4: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x18d8f4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x18d8f8: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x18d8f8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x18d8fc: 0x0  nop
    ctx->pc = 0x18d8fcu;
    // NOP
    // 0x18d900: 0x46011043  div.s       $f1, $f2, $f1
    ctx->pc = 0x18d900u;
    { if (ctx->f[1] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = FPU_DIV_S(ctx->f[2], ctx->f[1]); }
    // 0x18d904: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x18d904u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x18d908: 0xe4810060  swc1        $f1, 0x60($a0)
    ctx->pc = 0x18d908u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 96), bits); }
    // 0x18d90c: 0x8c63fcc8  lw          $v1, -0x338($v1)
    ctx->pc = 0x18d90cu;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x4FFCC8u));
    // 0x18d910: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x18d910u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x18d914: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x18d914u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x18d918: 0xc4610060  lwc1        $f1, 0x60($v1)
    ctx->pc = 0x18d918u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 96)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x18d91c: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x18d91cu;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x18d920: 0xe4600068  swc1        $f0, 0x68($v1)
    ctx->pc = 0x18d920u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 104), bits); }
    // 0x18d924: 0x8c44fcc8  lw          $a0, -0x338($v0)
    ctx->pc = 0x18d924u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x4FFCC8u));
    // 0x18d928: 0x8c83005c  lw          $v1, 0x5C($a0)
    ctx->pc = 0x18d928u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 92)));
    // 0x18d92c: 0x8c820058  lw          $v0, 0x58($a0)
    ctx->pc = 0x18d92cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 88)));
    // 0x18d930: 0x62082b  sltu        $at, $v1, $v0
    ctx->pc = 0x18d930u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x18d934: 0x50200026  beql        $at, $zero, . + 4 + (0x26 << 2)
    ctx->pc = 0x18D934u;
    {
        const bool branch_taken_0x18d934 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x18d934) {
            ctx->pc = 0x18D938u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x18D934u;
            // 0x18d938: 0x621023  subu        $v0, $v1, $v0 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x18D9D0u;
            goto label_18d9d0;
        }
    }
    ctx->pc = 0x18D93Cu;
    // 0x18d93c: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x18d93cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x18d940: 0x4420004  bltzl       $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x18D940u;
    {
        const bool branch_taken_0x18d940 = (GPR_S64(ctx, 2) < 0);
        if (branch_taken_0x18d940) {
            ctx->pc = 0x18D944u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x18D940u;
            // 0x18d944: 0x21842  srl         $v1, $v0, 1 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x18D954u;
            goto label_18d954;
        }
    }
    ctx->pc = 0x18D948u;
    // 0x18d948: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x18d948u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x18d94c: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x18D94Cu;
    {
        const bool branch_taken_0x18d94c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x18D950u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18D94Cu;
        // 0x18d950: 0x468000a0  cvt.s.w     $f2, $f0 (Delay Slot)
        { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x18d94c) {
            ctx->pc = 0x18D96Cu;
            goto label_18d96c;
        }
    }
    ctx->pc = 0x18D954u;
label_18d954:
    // 0x18d954: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x18d954u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x18d958: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x18d958u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x18d95c: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x18d95cu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x18d960: 0x0  nop
    ctx->pc = 0x18d960u;
    // NOP
    // 0x18d964: 0x468000a0  cvt.s.w     $f2, $f0
    ctx->pc = 0x18d964u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x18d968: 0x46021080  add.s       $f2, $f2, $f2
    ctx->pc = 0x18d968u;
    ctx->f[2] = FPU_ADD_S(ctx->f[2], ctx->f[2]);
label_18d96c:
    // 0x18d96c: 0x3c024120  lui         $v0, 0x4120
    ctx->pc = 0x18d96cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16672 << 16));
    // 0x18d970: 0x3c034220  lui         $v1, 0x4220
    ctx->pc = 0x18d970u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16928 << 16));
    // 0x18d974: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x18d974u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x18d978: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x18d978u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x18d97c: 0x0  nop
    ctx->pc = 0x18d97cu;
    // NOP
    // 0x18d980: 0x46011043  div.s       $f1, $f2, $f1
    ctx->pc = 0x18d980u;
    { if (ctx->f[1] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = FPU_DIV_S(ctx->f[2], ctx->f[1]); }
    // 0x18d984: 0x3c024f00  lui         $v0, 0x4F00
    ctx->pc = 0x18d984u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)20224 << 16));
    // 0x18d988: 0x46010042  mul.s       $f1, $f0, $f1
    ctx->pc = 0x18d988u;
    ctx->f[1] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x18d98c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x18d98cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x18d990: 0x0  nop
    ctx->pc = 0x18d990u;
    // NOP
    // 0x18d994: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x18d994u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x18d998: 0x45030005  bc1tl       . + 4 + (0x5 << 2)
    ctx->pc = 0x18D998u;
    {
        const bool branch_taken_0x18d998 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x18d998) {
            ctx->pc = 0x18D99Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x18D998u;
            // 0x18d99c: 0x46000801  sub.s       $f0, $f1, $f0 (Delay Slot)
            ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x18D9B0u;
            goto label_18d9b0;
        }
    }
    ctx->pc = 0x18D9A0u;
    // 0x18d9a0: 0x46000824  .word       0x46000824                   # cvt.w.s     $f0, $f1 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x18d9a0u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[1]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x18d9a4: 0x44030000  mfc1        $v1, $f0
    ctx->pc = 0x18d9a4u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
    // 0x18d9a8: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x18D9A8u;
    {
        const bool branch_taken_0x18d9a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x18D9ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18D9A8u;
        // 0x18d9ac: 0x2462000a  addiu       $v0, $v1, 0xA (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 10));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18d9a8) {
            ctx->pc = 0x18D9C8u;
            goto label_18d9c8;
        }
    }
    ctx->pc = 0x18D9B0u;
label_18d9b0:
    // 0x18d9b0: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x18d9b0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x18d9b4: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x18d9b4u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x18d9b8: 0x44030000  mfc1        $v1, $f0
    ctx->pc = 0x18d9b8u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
    // 0x18d9bc: 0x0  nop
    ctx->pc = 0x18d9bcu;
    // NOP
    // 0x18d9c0: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x18d9c0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x18d9c4: 0x2462000a  addiu       $v0, $v1, 0xA
    ctx->pc = 0x18d9c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 10));
label_18d9c8:
    // 0x18d9c8: 0x10000024  b           . + 4 + (0x24 << 2)
    ctx->pc = 0x18D9C8u;
    {
        const bool branch_taken_0x18d9c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x18D9CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18D9C8u;
        // 0x18d9cc: 0xac8200c8  sw          $v0, 0xC8($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 200), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18d9c8) {
            ctx->pc = 0x18DA5Cu;
            goto label_18da5c;
        }
    }
    ctx->pc = 0x18D9D0u;
label_18d9d0:
    // 0x18d9d0: 0x4420004  bltzl       $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x18D9D0u;
    {
        const bool branch_taken_0x18d9d0 = (GPR_S64(ctx, 2) < 0);
        if (branch_taken_0x18d9d0) {
            ctx->pc = 0x18D9D4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x18D9D0u;
            // 0x18d9d4: 0x21842  srl         $v1, $v0, 1 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x18D9E4u;
            goto label_18d9e4;
        }
    }
    ctx->pc = 0x18D9D8u;
    // 0x18d9d8: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x18d9d8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x18d9dc: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x18D9DCu;
    {
        const bool branch_taken_0x18d9dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x18D9E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18D9DCu;
        // 0x18d9e0: 0x468000a0  cvt.s.w     $f2, $f0 (Delay Slot)
        { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x18d9dc) {
            ctx->pc = 0x18D9FCu;
            goto label_18d9fc;
        }
    }
    ctx->pc = 0x18D9E4u;
label_18d9e4:
    // 0x18d9e4: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x18d9e4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x18d9e8: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x18d9e8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x18d9ec: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x18d9ecu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x18d9f0: 0x0  nop
    ctx->pc = 0x18d9f0u;
    // NOP
    // 0x18d9f4: 0x468000a0  cvt.s.w     $f2, $f0
    ctx->pc = 0x18d9f4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x18d9f8: 0x46021080  add.s       $f2, $f2, $f2
    ctx->pc = 0x18d9f8u;
    ctx->f[2] = FPU_ADD_S(ctx->f[2], ctx->f[2]);
label_18d9fc:
    // 0x18d9fc: 0x3c024120  lui         $v0, 0x4120
    ctx->pc = 0x18d9fcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16672 << 16));
    // 0x18da00: 0x3c0342c8  lui         $v1, 0x42C8
    ctx->pc = 0x18da00u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17096 << 16));
    // 0x18da04: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x18da04u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x18da08: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x18da08u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x18da0c: 0x0  nop
    ctx->pc = 0x18da0cu;
    // NOP
    // 0x18da10: 0x46011043  div.s       $f1, $f2, $f1
    ctx->pc = 0x18da10u;
    { if (ctx->f[1] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = FPU_DIV_S(ctx->f[2], ctx->f[1]); }
    // 0x18da14: 0x3c024f00  lui         $v0, 0x4F00
    ctx->pc = 0x18da14u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)20224 << 16));
    // 0x18da18: 0x46010042  mul.s       $f1, $f0, $f1
    ctx->pc = 0x18da18u;
    ctx->f[1] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x18da1c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x18da1cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x18da20: 0x0  nop
    ctx->pc = 0x18da20u;
    // NOP
    // 0x18da24: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x18da24u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x18da28: 0x45030005  bc1tl       . + 4 + (0x5 << 2)
    ctx->pc = 0x18DA28u;
    {
        const bool branch_taken_0x18da28 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x18da28) {
            ctx->pc = 0x18DA2Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x18DA28u;
            // 0x18da2c: 0x46000801  sub.s       $f0, $f1, $f0 (Delay Slot)
            ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x18DA40u;
            goto label_18da40;
        }
    }
    ctx->pc = 0x18DA30u;
    // 0x18da30: 0x46000824  .word       0x46000824                   # cvt.w.s     $f0, $f1 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x18da30u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[1]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x18da34: 0x44030000  mfc1        $v1, $f0
    ctx->pc = 0x18da34u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
    // 0x18da38: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x18DA38u;
    {
        const bool branch_taken_0x18da38 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x18DA3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18DA38u;
        // 0x18da3c: 0x24620064  addiu       $v0, $v1, 0x64 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 100));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18da38) {
            ctx->pc = 0x18DA58u;
            goto label_18da58;
        }
    }
    ctx->pc = 0x18DA40u;
label_18da40:
    // 0x18da40: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x18da40u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x18da44: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x18da44u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x18da48: 0x44030000  mfc1        $v1, $f0
    ctx->pc = 0x18da48u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
    // 0x18da4c: 0x0  nop
    ctx->pc = 0x18da4cu;
    // NOP
    // 0x18da50: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x18da50u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x18da54: 0x24620064  addiu       $v0, $v1, 0x64
    ctx->pc = 0x18da54u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 100));
label_18da58:
    // 0x18da58: 0xac8200c8  sw          $v0, 0xC8($a0)
    ctx->pc = 0x18da58u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 200), GPR_U32(ctx, 2));
label_18da5c:
    // 0x18da5c: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x18da5cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x18da60: 0x3c044282  lui         $a0, 0x4282
    ctx->pc = 0x18da60u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)17026 << 16));
    // 0x18da64: 0x8c45fcc8  lw          $a1, -0x338($v0)
    ctx->pc = 0x18da64u;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x4FFCC8u));
    // 0x18da68: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x18da68u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x18da6c: 0x3c034f00  lui         $v1, 0x4F00
    ctx->pc = 0x18da6cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)20224 << 16));
    // 0x18da70: 0x44841000  mtc1        $a0, $f2
    ctx->pc = 0x18da70u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x18da74: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x18da74u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x18da78: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x18da78u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x18da7c: 0xaca600cc  sw          $a2, 0xCC($a1)
    ctx->pc = 0x18da7cu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 204), GPR_U32(ctx, 6));
    // 0x18da80: 0x8c44fcc8  lw          $a0, -0x338($v0)
    ctx->pc = 0x18da80u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x4FFCC8u));
    // 0x18da84: 0xc4810068  lwc1        $f1, 0x68($a0)
    ctx->pc = 0x18da84u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 104)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x18da88: 0x46011042  mul.s       $f1, $f2, $f1
    ctx->pc = 0x18da88u;
    ctx->f[1] = FPU_MUL_S(ctx->f[2], ctx->f[1]);
    // 0x18da8c: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x18da8cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x18da90: 0x45030005  bc1tl       . + 4 + (0x5 << 2)
    ctx->pc = 0x18DA90u;
    {
        const bool branch_taken_0x18da90 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x18da90) {
            ctx->pc = 0x18DA94u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x18DA90u;
            // 0x18da94: 0x46000801  sub.s       $f0, $f1, $f0 (Delay Slot)
            ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x18DAA8u;
            goto label_18daa8;
        }
    }
    ctx->pc = 0x18DA98u;
    // 0x18da98: 0x46000824  .word       0x46000824                   # cvt.w.s     $f0, $f1 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x18da98u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[1]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x18da9c: 0x44030000  mfc1        $v1, $f0
    ctx->pc = 0x18da9cu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
    // 0x18daa0: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x18DAA0u;
    {
        const bool branch_taken_0x18daa0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x18DAA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18DAA0u;
        // 0x18daa4: 0x24620023  addiu       $v0, $v1, 0x23 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 35));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18daa0) {
            ctx->pc = 0x18DAC0u;
            goto label_18dac0;
        }
    }
    ctx->pc = 0x18DAA8u;
label_18daa8:
    // 0x18daa8: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x18daa8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x18daac: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x18daacu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x18dab0: 0x44030000  mfc1        $v1, $f0
    ctx->pc = 0x18dab0u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
    // 0x18dab4: 0x0  nop
    ctx->pc = 0x18dab4u;
    // NOP
    // 0x18dab8: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x18dab8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x18dabc: 0x24620023  addiu       $v0, $v1, 0x23
    ctx->pc = 0x18dabcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 35));
label_18dac0:
    // 0x18dac0: 0xc070fc0  jal         func_1C3F00
    ctx->pc = 0x18DAC0u;
    SET_GPR_U32(ctx, 31, 0x18DAC8u);
    ctx->pc = 0x18DAC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18DAC0u;
    // 0x18dac4: 0xac8200d0  sw          $v0, 0xD0($a0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 4), 208), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C3F00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C3F00u, 0x18DAC0u, 0x18DAC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18DAC8u;
label_18dac8:
    // 0x18dac8: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x18dac8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x18dacc: 0x14430028  bne         $v0, $v1, . + 4 + (0x28 << 2)
    ctx->pc = 0x18DACCu;
    {
        const bool branch_taken_0x18dacc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x18dacc) {
            ctx->pc = 0x18DB70u;
            goto label_18db70;
        }
    }
    ctx->pc = 0x18DAD4u;
    // 0x18dad4: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x18dad4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x18dad8: 0x8c42fcc8  lw          $v0, -0x338($v0)
    ctx->pc = 0x18dad8u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x4FFCC8u));
    // 0x18dadc: 0x244400d0  addiu       $a0, $v0, 0xD0
    ctx->pc = 0x18dadcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 208));
    // 0x18dae0: 0x8c4200d0  lw          $v0, 0xD0($v0)
    ctx->pc = 0x18dae0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 208)));
    // 0x18dae4: 0x4420004  bltzl       $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x18DAE4u;
    {
        const bool branch_taken_0x18dae4 = (GPR_S64(ctx, 2) < 0);
        if (branch_taken_0x18dae4) {
            ctx->pc = 0x18DAE8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x18DAE4u;
            // 0x18dae8: 0x21842  srl         $v1, $v0, 1 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x18DAF8u;
            goto label_18daf8;
        }
    }
    ctx->pc = 0x18DAECu;
    // 0x18daec: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x18daecu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x18daf0: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x18DAF0u;
    {
        const bool branch_taken_0x18daf0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x18DAF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18DAF0u;
        // 0x18daf4: 0x468000a0  cvt.s.w     $f2, $f0 (Delay Slot)
        { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x18daf0) {
            ctx->pc = 0x18DB10u;
            goto label_18db10;
        }
    }
    ctx->pc = 0x18DAF8u;
label_18daf8:
    // 0x18daf8: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x18daf8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x18dafc: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x18dafcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x18db00: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x18db00u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x18db04: 0x0  nop
    ctx->pc = 0x18db04u;
    // NOP
    // 0x18db08: 0x468000a0  cvt.s.w     $f2, $f0
    ctx->pc = 0x18db08u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x18db0c: 0x46021080  add.s       $f2, $f2, $f2
    ctx->pc = 0x18db0cu;
    ctx->f[2] = FPU_ADD_S(ctx->f[2], ctx->f[2]);
label_18db10:
    // 0x18db10: 0x3c024248  lui         $v0, 0x4248
    ctx->pc = 0x18db10u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16968 << 16));
    // 0x18db14: 0x3c034270  lui         $v1, 0x4270
    ctx->pc = 0x18db14u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17008 << 16));
    // 0x18db18: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x18db18u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x18db1c: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x18db1cu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x18db20: 0x0  nop
    ctx->pc = 0x18db20u;
    // NOP
    // 0x18db24: 0x46020842  mul.s       $f1, $f1, $f2
    ctx->pc = 0x18db24u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[2]);
    // 0x18db28: 0x3c024f00  lui         $v0, 0x4F00
    ctx->pc = 0x18db28u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)20224 << 16));
    // 0x18db2c: 0x46000843  div.s       $f1, $f1, $f0
    ctx->pc = 0x18db2cu;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x18db30: 0x0  nop
    ctx->pc = 0x18db30u;
    // NOP
    // 0x18db34: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x18db34u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x18db38: 0x0  nop
    ctx->pc = 0x18db38u;
    // NOP
    // 0x18db3c: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x18db3cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x18db40: 0x45030005  bc1tl       . + 4 + (0x5 << 2)
    ctx->pc = 0x18DB40u;
    {
        const bool branch_taken_0x18db40 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x18db40) {
            ctx->pc = 0x18DB44u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x18DB40u;
            // 0x18db44: 0x46000801  sub.s       $f0, $f1, $f0 (Delay Slot)
            ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x18DB58u;
            goto label_18db58;
        }
    }
    ctx->pc = 0x18DB48u;
    // 0x18db48: 0x46000824  .word       0x46000824                   # cvt.w.s     $f0, $f1 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x18db48u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[1]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x18db4c: 0x44030000  mfc1        $v1, $f0
    ctx->pc = 0x18db4cu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
    // 0x18db50: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x18DB50u;
    {
        const bool branch_taken_0x18db50 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x18DB54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18DB50u;
        // 0x18db54: 0xac830000  sw          $v1, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18db50) {
            ctx->pc = 0x18DB70u;
            goto label_18db70;
        }
    }
    ctx->pc = 0x18DB58u;
label_18db58:
    // 0x18db58: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x18db58u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x18db5c: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x18db5cu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x18db60: 0x44030000  mfc1        $v1, $f0
    ctx->pc = 0x18db60u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
    // 0x18db64: 0x0  nop
    ctx->pc = 0x18db64u;
    // NOP
    // 0x18db68: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x18db68u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x18db6c: 0xac830000  sw          $v1, 0x0($a0)
    ctx->pc = 0x18db6cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 3));
label_18db70:
    // 0x18db70: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x18db70u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x18db74: 0x8c42fcc8  lw          $v0, -0x338($v0)
    ctx->pc = 0x18db74u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x4FFCC8u));
    // 0x18db78: 0xac4000d8  sw          $zero, 0xD8($v0)
    ctx->pc = 0x18db78u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 216), GPR_U32(ctx, 0));
label_18db7c:
    // 0x18db7c: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x18db7cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x18db80: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x18db80u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18db84: 0x8c45fcc8  lw          $a1, -0x338($v0)
    ctx->pc = 0x18db84u;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x4FFCC8u));
    // 0x18db88: 0x8ca300cc  lw          $v1, 0xCC($a1)
    ctx->pc = 0x18db88u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 204)));
    // 0x18db8c: 0x106000ad  beqz        $v1, . + 4 + (0xAD << 2)
    ctx->pc = 0x18DB8Cu;
    {
        const bool branch_taken_0x18db8c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x18DB90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18DB8Cu;
        // 0x18db90: 0x24a400cc  addiu       $a0, $a1, 0xCC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), 204));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18db8c) {
            ctx->pc = 0x18DE44u;
            goto label_18de44;
        }
    }
    ctx->pc = 0x18DB94u;
    // 0x18db94: 0x8ca200c8  lw          $v0, 0xC8($a1)
    ctx->pc = 0x18db94u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 200)));
    // 0x18db98: 0x54620021  bnel        $v1, $v0, . + 4 + (0x21 << 2)
    ctx->pc = 0x18DB98u;
    {
        const bool branch_taken_0x18db98 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x18db98) {
            ctx->pc = 0x18DB9Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x18DB98u;
            // 0x18db9c: 0x43082b  sltu        $at, $v0, $v1 (Delay Slot)
            SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
            ctx->in_delay_slot = false;
            ctx->pc = 0x18DC20u;
            goto label_18dc20;
        }
    }
    ctx->pc = 0x18DBA0u;
    // 0x18dba0: 0xc4a10068  lwc1        $f1, 0x68($a1)
    ctx->pc = 0x18dba0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 104)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x18dba4: 0x3c023fb2  lui         $v0, 0x3FB2
    ctx->pc = 0x18dba4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16306 << 16));
    // 0x18dba8: 0x3442b8c2  ori         $v0, $v0, 0xB8C2
    ctx->pc = 0x18dba8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)47298);
    // 0x18dbac: 0x3c033d8e  lui         $v1, 0x3D8E
    ctx->pc = 0x18dbacu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)15758 << 16));
    // 0x18dbb0: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x18dbb0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x18dbb4: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x18dbb4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18dbb8: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x18dbb8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18dbbc: 0x3464fa35  ori         $a0, $v1, 0xFA35
    ctx->pc = 0x18dbbcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)64053);
    // 0x18dbc0: 0x3c023f19  lui         $v0, 0x3F19
    ctx->pc = 0x18dbc0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16153 << 16));
    // 0x18dbc4: 0x3442999a  ori         $v0, $v0, 0x999A
    ctx->pc = 0x18dbc4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)39322);
    // 0x18dbc8: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x18dbc8u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x18dbcc: 0x46000842  mul.s       $f1, $f1, $f0
    ctx->pc = 0x18dbccu;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x18dbd0: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x18dbd0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x18dbd4: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x18dbd4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
label_18dbd8:
    // 0x18dbd8: 0x8c45fcc8  lw          $a1, -0x338($v0)
    ctx->pc = 0x18dbd8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294966472)));
    // 0x18dbdc: 0x8ca30058  lw          $v1, 0x58($a1)
    ctx->pc = 0x18dbdcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 88)));
    // 0x18dbe0: 0xe3082b  sltu        $at, $a3, $v1
    ctx->pc = 0x18dbe0u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 7) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x18dbe4: 0x10200004  beqz        $at, . + 4 + (0x4 << 2)
    ctx->pc = 0x18DBE4u;
    {
        const bool branch_taken_0x18dbe4 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x18dbe4) {
            ctx->pc = 0x18DBF8u;
            goto label_18dbf8;
        }
    }
    ctx->pc = 0x18DBECu;
    // 0x18dbec: 0xa61821  addu        $v1, $a1, $a2
    ctx->pc = 0x18dbecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 6)));
    // 0x18dbf0: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x18DBF0u;
    {
        const bool branch_taken_0x18dbf0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x18DBF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18DBF0u;
        // 0x18dbf4: 0xac640070  sw          $a0, 0x70($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 112), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18dbf0) {
            ctx->pc = 0x18DC08u;
            goto label_18dc08;
        }
    }
    ctx->pc = 0x18DBF8u;
label_18dbf8:
    // 0x18dbf8: 0xa61821  addu        $v1, $a1, $a2
    ctx->pc = 0x18dbf8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 6)));
    // 0x18dbfc: 0xe4610070  swc1        $f1, 0x70($v1)
    ctx->pc = 0x18dbfcu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 112), bits); }
    // 0x18dc00: 0x46000842  mul.s       $f1, $f1, $f0
    ctx->pc = 0x18dc00u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x18dc04: 0x0  nop
    ctx->pc = 0x18dc04u;
    // NOP
label_18dc08:
    // 0x18dc08: 0x24e70001  addiu       $a3, $a3, 0x1
    ctx->pc = 0x18dc08u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x18dc0c: 0x2ce3000b  sltiu       $v1, $a3, 0xB
    ctx->pc = 0x18dc0cu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 7) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
    // 0x18dc10: 0x1460fff1  bnez        $v1, . + 4 + (-0xF << 2)
    ctx->pc = 0x18DC10u;
    {
        const bool branch_taken_0x18dc10 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x18DC14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18DC10u;
        // 0x18dc14: 0x24c60008  addiu       $a2, $a2, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18dc10) {
            ctx->pc = 0x18DBD8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_18dbd8;
        }
    }
    ctx->pc = 0x18DC18u;
    // 0x18dc18: 0x10000082  b           . + 4 + (0x82 << 2)
    ctx->pc = 0x18DC18u;
    {
        const bool branch_taken_0x18dc18 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x18dc18) {
            ctx->pc = 0x18DE24u;
            goto label_18de24;
        }
    }
    ctx->pc = 0x18DC20u;
label_18dc20:
    // 0x18dc20: 0x50200007  beql        $at, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x18DC20u;
    {
        const bool branch_taken_0x18dc20 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x18dc20) {
            ctx->pc = 0x18DC24u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x18DC20u;
            // 0x18dc24: 0xc4a10068  lwc1        $f1, 0x68($a1) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 104)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x18DC40u;
            goto label_18dc40;
        }
    }
    ctx->pc = 0x18DC28u;
    // 0x18dc28: 0x244200b4  addiu       $v0, $v0, 0xB4
    ctx->pc = 0x18dc28u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 180));
    // 0x18dc2c: 0x62102b  sltu        $v0, $v1, $v0
    ctx->pc = 0x18dc2cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x18dc30: 0x1440007c  bnez        $v0, . + 4 + (0x7C << 2)
    ctx->pc = 0x18DC30u;
    {
        const bool branch_taken_0x18dc30 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x18dc30) {
            ctx->pc = 0x18DE24u;
            goto label_18de24;
        }
    }
    ctx->pc = 0x18DC38u;
    // 0x18dc38: 0x1000007a  b           . + 4 + (0x7A << 2)
    ctx->pc = 0x18DC38u;
    {
        const bool branch_taken_0x18dc38 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x18DC3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18DC38u;
        // 0x18dc3c: 0xac800000  sw          $zero, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18dc38) {
            ctx->pc = 0x18DE24u;
            goto label_18de24;
        }
    }
    ctx->pc = 0x18DC40u;
label_18dc40:
    // 0x18dc40: 0x3c023fb2  lui         $v0, 0x3FB2
    ctx->pc = 0x18dc40u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16306 << 16));
    // 0x18dc44: 0x3442b8c2  ori         $v0, $v0, 0xB8C2
    ctx->pc = 0x18dc44u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)47298);
    // 0x18dc48: 0x3c033d8e  lui         $v1, 0x3D8E
    ctx->pc = 0x18dc48u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)15758 << 16));
    // 0x18dc4c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x18dc4cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x18dc50: 0x24150001  addiu       $s5, $zero, 0x1
    ctx->pc = 0x18dc50u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x18dc54: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x18dc54u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18dc58: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x18dc58u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18dc5c: 0x3c023f19  lui         $v0, 0x3F19
    ctx->pc = 0x18dc5cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16153 << 16));
    // 0x18dc60: 0x3464fa35  ori         $a0, $v1, 0xFA35
    ctx->pc = 0x18dc60u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)64053);
    // 0x18dc64: 0x3442999a  ori         $v0, $v0, 0x999A
    ctx->pc = 0x18dc64u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)39322);
    // 0x18dc68: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x18dc68u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x18dc6c: 0x46000842  mul.s       $f1, $f1, $f0
    ctx->pc = 0x18dc6cu;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x18dc70: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x18dc70u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x18dc74: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x18dc74u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
label_18dc78:
    // 0x18dc78: 0x8c45fcc8  lw          $a1, -0x338($v0)
    ctx->pc = 0x18dc78u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294966472)));
    // 0x18dc7c: 0x8ca30058  lw          $v1, 0x58($a1)
    ctx->pc = 0x18dc7cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 88)));
    // 0x18dc80: 0xe3082b  sltu        $at, $a3, $v1
    ctx->pc = 0x18dc80u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 7) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x18dc84: 0x10200004  beqz        $at, . + 4 + (0x4 << 2)
    ctx->pc = 0x18DC84u;
    {
        const bool branch_taken_0x18dc84 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x18dc84) {
            ctx->pc = 0x18DC98u;
            goto label_18dc98;
        }
    }
    ctx->pc = 0x18DC8Cu;
    // 0x18dc8c: 0xa61821  addu        $v1, $a1, $a2
    ctx->pc = 0x18dc8cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 6)));
    // 0x18dc90: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x18DC90u;
    {
        const bool branch_taken_0x18dc90 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x18DC94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18DC90u;
        // 0x18dc94: 0xac640070  sw          $a0, 0x70($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 112), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18dc90) {
            ctx->pc = 0x18DCA8u;
            goto label_18dca8;
        }
    }
    ctx->pc = 0x18DC98u;
label_18dc98:
    // 0x18dc98: 0xa61821  addu        $v1, $a1, $a2
    ctx->pc = 0x18dc98u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 6)));
    // 0x18dc9c: 0xe4610070  swc1        $f1, 0x70($v1)
    ctx->pc = 0x18dc9cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 112), bits); }
    // 0x18dca0: 0x46000842  mul.s       $f1, $f1, $f0
    ctx->pc = 0x18dca0u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x18dca4: 0x0  nop
    ctx->pc = 0x18dca4u;
    // NOP
label_18dca8:
    // 0x18dca8: 0x24e70001  addiu       $a3, $a3, 0x1
    ctx->pc = 0x18dca8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x18dcac: 0x2ce3000b  sltiu       $v1, $a3, 0xB
    ctx->pc = 0x18dcacu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 7) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
    // 0x18dcb0: 0x1460fff1  bnez        $v1, . + 4 + (-0xF << 2)
    ctx->pc = 0x18DCB0u;
    {
        const bool branch_taken_0x18dcb0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x18DCB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18DCB0u;
        // 0x18dcb4: 0x24c60008  addiu       $a2, $a2, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18dcb0) {
            ctx->pc = 0x18DC78u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_18dc78;
        }
    }
    ctx->pc = 0x18DCB8u;
    // 0x18dcb8: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x18dcb8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x18dcbc: 0x8c44fcc8  lw          $a0, -0x338($v0)
    ctx->pc = 0x18dcbcu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x4FFCC8u));
    // 0x18dcc0: 0x8c8200cc  lw          $v0, 0xCC($a0)
    ctx->pc = 0x18dcc0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 204)));
    // 0x18dcc4: 0x4420004  bltzl       $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x18DCC4u;
    {
        const bool branch_taken_0x18dcc4 = (GPR_S64(ctx, 2) < 0);
        if (branch_taken_0x18dcc4) {
            ctx->pc = 0x18DCC8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x18DCC4u;
            // 0x18dcc8: 0x21842  srl         $v1, $v0, 1 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x18DCD8u;
            goto label_18dcd8;
        }
    }
    ctx->pc = 0x18DCCCu;
    // 0x18dccc: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x18dcccu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x18dcd0: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x18DCD0u;
    {
        const bool branch_taken_0x18dcd0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x18DCD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18DCD0u;
        // 0x18dcd4: 0x46800060  cvt.s.w     $f1, $f0 (Delay Slot)
        { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x18dcd0) {
            ctx->pc = 0x18DCF0u;
            goto label_18dcf0;
        }
    }
    ctx->pc = 0x18DCD8u;
label_18dcd8:
    // 0x18dcd8: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x18dcd8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x18dcdc: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x18dcdcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x18dce0: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x18dce0u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x18dce4: 0x0  nop
    ctx->pc = 0x18dce4u;
    // NOP
    // 0x18dce8: 0x46800060  cvt.s.w     $f1, $f0
    ctx->pc = 0x18dce8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x18dcec: 0x46010840  add.s       $f1, $f1, $f1
    ctx->pc = 0x18dcecu;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[1]);
label_18dcf0:
    // 0x18dcf0: 0x8c8200c8  lw          $v0, 0xC8($a0)
    ctx->pc = 0x18dcf0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 200)));
    // 0x18dcf4: 0x4420004  bltzl       $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x18DCF4u;
    {
        const bool branch_taken_0x18dcf4 = (GPR_S64(ctx, 2) < 0);
        if (branch_taken_0x18dcf4) {
            ctx->pc = 0x18DCF8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x18DCF4u;
            // 0x18dcf8: 0x21842  srl         $v1, $v0, 1 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x18DD08u;
            goto label_18dd08;
        }
    }
    ctx->pc = 0x18DCFCu;
    // 0x18dcfc: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x18dcfcu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x18dd00: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x18DD00u;
    {
        const bool branch_taken_0x18dd00 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x18DD04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18DD00u;
        // 0x18dd04: 0x46800020  cvt.s.w     $f0, $f0 (Delay Slot)
        { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x18dd00) {
            ctx->pc = 0x18DD20u;
            goto label_18dd20;
        }
    }
    ctx->pc = 0x18DD08u;
label_18dd08:
    // 0x18dd08: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x18dd08u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x18dd0c: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x18dd0cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x18dd10: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x18dd10u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x18dd14: 0x0  nop
    ctx->pc = 0x18dd14u;
    // NOP
    // 0x18dd18: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x18dd18u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x18dd1c: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x18dd1cu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
label_18dd20:
    // 0x18dd20: 0x0  nop
    ctx->pc = 0x18dd20u;
    // NOP
    // 0x18dd24: 0x0  nop
    ctx->pc = 0x18dd24u;
    // NOP
    // 0x18dd28: 0x46000f83  div.s       $f30, $f1, $f0
    ctx->pc = 0x18dd28u;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[30] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x18dd2c: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x18dd2cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x18dd30: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x18dd30u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18dd34: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x18dd34u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18dd38: 0x3c060050  lui         $a2, 0x50
    ctx->pc = 0x18dd38u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)80 << 16));
    // 0x18dd3c: 0x3c050050  lui         $a1, 0x50
    ctx->pc = 0x18dd3cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)80 << 16));
    // 0x18dd40: 0x3c040050  lui         $a0, 0x50
    ctx->pc = 0x18dd40u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)80 << 16));
    // 0x18dd44: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x18dd44u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x18dd48: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x18dd48u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x18dd4c: 0x44801000  mtc1        $zero, $f2
    ctx->pc = 0x18dd4cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x18dd50: 0x461e0741  sub.s       $f29, $f0, $f30
    ctx->pc = 0x18dd50u;
    ctx->f[29] = FPU_SUB_S(ctx->f[0], ctx->f[30]);
    // 0x18dd54: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x18dd54u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
label_18dd58:
    // 0x18dd58: 0x8cc8fcc8  lw          $t0, -0x338($a2)
    ctx->pc = 0x18dd58u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4294966472)));
    // 0x18dd5c: 0x25290005  addiu       $t1, $t1, 0x5
    ctx->pc = 0x18dd5cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 5));
    // 0x18dd60: 0x2d270006  sltiu       $a3, $t1, 0x6
    ctx->pc = 0x18dd60u;
    SET_GPR_U64(ctx, 7, ((uint64_t)GPR_U64(ctx, 9) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
    // 0x18dd64: 0x10a4021  addu        $t0, $t0, $t2
    ctx->pc = 0x18dd64u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 10)));
    // 0x18dd68: 0xc5000070  lwc1        $f0, 0x70($t0)
    ctx->pc = 0x18dd68u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 8), 112)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x18dd6c: 0xc5010074  lwc1        $f1, 0x74($t0)
    ctx->pc = 0x18dd6cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 8), 116)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x18dd70: 0x461e001a  mula.s      $f0, $f30
    ctx->pc = 0x18dd70u;
    FPU_SET_ACC(ctx, FPU_MUL_S(ctx->f[0], ctx->f[30]));
    // 0x18dd74: 0x461d081c  madd.s      $f0, $f1, $f29
    ctx->pc = 0x18dd74u;
    ctx->f[0] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[1], ctx->f[29]));
    // 0x18dd78: 0xe5000070  swc1        $f0, 0x70($t0)
    ctx->pc = 0x18dd78u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 8), 112), bits); }
    // 0x18dd7c: 0x8ca8fcc8  lw          $t0, -0x338($a1)
    ctx->pc = 0x18dd7cu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4294966472)));
    // 0x18dd80: 0x10a4021  addu        $t0, $t0, $t2
    ctx->pc = 0x18dd80u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 10)));
    // 0x18dd84: 0xc5000078  lwc1        $f0, 0x78($t0)
    ctx->pc = 0x18dd84u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 8), 120)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x18dd88: 0xc501007c  lwc1        $f1, 0x7C($t0)
    ctx->pc = 0x18dd88u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 8), 124)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x18dd8c: 0x461e001a  mula.s      $f0, $f30
    ctx->pc = 0x18dd8cu;
    FPU_SET_ACC(ctx, FPU_MUL_S(ctx->f[0], ctx->f[30]));
    // 0x18dd90: 0x461d081c  madd.s      $f0, $f1, $f29
    ctx->pc = 0x18dd90u;
    ctx->f[0] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[1], ctx->f[29]));
    // 0x18dd94: 0xe5000078  swc1        $f0, 0x78($t0)
    ctx->pc = 0x18dd94u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 8), 120), bits); }
    // 0x18dd98: 0x8c88fcc8  lw          $t0, -0x338($a0)
    ctx->pc = 0x18dd98u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4294966472)));
    // 0x18dd9c: 0x10a4021  addu        $t0, $t0, $t2
    ctx->pc = 0x18dd9cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 10)));
    // 0x18dda0: 0xc5000080  lwc1        $f0, 0x80($t0)
    ctx->pc = 0x18dda0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 8), 128)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x18dda4: 0xc5010084  lwc1        $f1, 0x84($t0)
    ctx->pc = 0x18dda4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 8), 132)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x18dda8: 0x461e001a  mula.s      $f0, $f30
    ctx->pc = 0x18dda8u;
    FPU_SET_ACC(ctx, FPU_MUL_S(ctx->f[0], ctx->f[30]));
    // 0x18ddac: 0x461d081c  madd.s      $f0, $f1, $f29
    ctx->pc = 0x18ddacu;
    ctx->f[0] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[1], ctx->f[29]));
    // 0x18ddb0: 0xe5000080  swc1        $f0, 0x80($t0)
    ctx->pc = 0x18ddb0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 8), 128), bits); }
    // 0x18ddb4: 0x8c68fcc8  lw          $t0, -0x338($v1)
    ctx->pc = 0x18ddb4u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294966472)));
    // 0x18ddb8: 0x10a4021  addu        $t0, $t0, $t2
    ctx->pc = 0x18ddb8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 10)));
    // 0x18ddbc: 0xc5000088  lwc1        $f0, 0x88($t0)
    ctx->pc = 0x18ddbcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 8), 136)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x18ddc0: 0xc501008c  lwc1        $f1, 0x8C($t0)
    ctx->pc = 0x18ddc0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 8), 140)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x18ddc4: 0x461e001a  mula.s      $f0, $f30
    ctx->pc = 0x18ddc4u;
    FPU_SET_ACC(ctx, FPU_MUL_S(ctx->f[0], ctx->f[30]));
    // 0x18ddc8: 0x461d081c  madd.s      $f0, $f1, $f29
    ctx->pc = 0x18ddc8u;
    ctx->f[0] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[1], ctx->f[29]));
    // 0x18ddcc: 0xe5000088  swc1        $f0, 0x88($t0)
    ctx->pc = 0x18ddccu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 8), 136), bits); }
    // 0x18ddd0: 0x8c48fcc8  lw          $t0, -0x338($v0)
    ctx->pc = 0x18ddd0u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294966472)));
    // 0x18ddd4: 0x10a4021  addu        $t0, $t0, $t2
    ctx->pc = 0x18ddd4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 10)));
    // 0x18ddd8: 0xc5000090  lwc1        $f0, 0x90($t0)
    ctx->pc = 0x18ddd8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 8), 144)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x18dddc: 0x254a0028  addiu       $t2, $t2, 0x28
    ctx->pc = 0x18dddcu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 40));
    // 0x18dde0: 0xc5010094  lwc1        $f1, 0x94($t0)
    ctx->pc = 0x18dde0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 8), 148)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x18dde4: 0x461e001a  mula.s      $f0, $f30
    ctx->pc = 0x18dde4u;
    FPU_SET_ACC(ctx, FPU_MUL_S(ctx->f[0], ctx->f[30]));
    // 0x18dde8: 0x461d081c  madd.s      $f0, $f1, $f29
    ctx->pc = 0x18dde8u;
    ctx->f[0] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[1], ctx->f[29]));
    // 0x18ddec: 0x14e0ffda  bnez        $a3, . + 4 + (-0x26 << 2)
    ctx->pc = 0x18DDECu;
    {
        const bool branch_taken_0x18ddec = (GPR_U64(ctx, 7) != GPR_U64(ctx, 0));
        ctx->pc = 0x18DDF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18DDECu;
        // 0x18ddf0: 0xe5000090  swc1        $f0, 0x90($t0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 8), 144), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x18ddec) {
            ctx->pc = 0x18DD58u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_18dd58;
        }
    }
    ctx->pc = 0x18DDF4u;
    // 0x18ddf4: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x18ddf4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x18ddf8: 0x920c0  sll         $a0, $t1, 3
    ctx->pc = 0x18ddf8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 9), 3));
    // 0x18ddfc: 0x8c42fcc8  lw          $v0, -0x338($v0)
    ctx->pc = 0x18ddfcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294966472)));
    // 0x18de00: 0x24430070  addiu       $v1, $v0, 0x70
    ctx->pc = 0x18de00u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 112));
    // 0x18de04: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x18de04u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x18de08: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x18de08u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x18de0c: 0xc4600000  lwc1        $f0, 0x0($v1)
    ctx->pc = 0x18de0cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x18de10: 0xc4410074  lwc1        $f1, 0x74($v0)
    ctx->pc = 0x18de10u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 116)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x18de14: 0x461e0002  mul.s       $f0, $f0, $f30
    ctx->pc = 0x18de14u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[30]);
    // 0x18de18: 0x46001018  adda.s      $f2, $f0
    ctx->pc = 0x18de18u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[2], ctx->f[0]));
    // 0x18de1c: 0x461d081c  madd.s      $f0, $f1, $f29
    ctx->pc = 0x18de1cu;
    ctx->f[0] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[1], ctx->f[29]));
    // 0x18de20: 0xe4600000  swc1        $f0, 0x0($v1)
    ctx->pc = 0x18de20u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 0), bits); }
label_18de24:
    // 0x18de24: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x18de24u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x18de28: 0x8c42fcc8  lw          $v0, -0x338($v0)
    ctx->pc = 0x18de28u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x4FFCC8u));
    // 0x18de2c: 0x244300cc  addiu       $v1, $v0, 0xCC
    ctx->pc = 0x18de2cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 204));
    // 0x18de30: 0x8c4200cc  lw          $v0, 0xCC($v0)
    ctx->pc = 0x18de30u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 204)));
    // 0x18de34: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x18DE34u;
    {
        const bool branch_taken_0x18de34 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x18de34) {
            ctx->pc = 0x18DE44u;
            goto label_18de44;
        }
    }
    ctx->pc = 0x18DE3Cu;
    // 0x18de3c: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x18de3cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x18de40: 0xac620000  sw          $v0, 0x0($v1)
    ctx->pc = 0x18de40u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
label_18de44:
    // 0x18de44: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x18de44u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18de48: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x18de48u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18de4c: 0x27a301a8  addiu       $v1, $sp, 0x1A8
    ctx->pc = 0x18de4cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 424));
    // 0x18de50: 0x3c050050  lui         $a1, 0x50
    ctx->pc = 0x18de50u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)80 << 16));
    // 0x18de54: 0x3c070050  lui         $a3, 0x50
    ctx->pc = 0x18de54u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)80 << 16));
    // 0x18de58: 0x3c060050  lui         $a2, 0x50
    ctx->pc = 0x18de58u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)80 << 16));
label_18de5c:
    // 0x18de5c: 0x8ce8fcc8  lw          $t0, -0x338($a3)
    ctx->pc = 0x18de5cu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 4294966472)));
    // 0x18de60: 0x1044821  addu        $t1, $t0, $a0
    ctx->pc = 0x18de60u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
    // 0x18de64: 0x8d2800d8  lw          $t0, 0xD8($t1)
    ctx->pc = 0x18de64u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 216)));
    // 0x18de68: 0x25080001  addiu       $t0, $t0, 0x1
    ctx->pc = 0x18de68u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 1));
    // 0x18de6c: 0xad2800d8  sw          $t0, 0xD8($t1)
    ctx->pc = 0x18de6cu;
    WRITE32(ADD32(GPR_U32(ctx, 9), 216), GPR_U32(ctx, 8));
    // 0x18de70: 0x8cc8fcc8  lw          $t0, -0x338($a2)
    ctx->pc = 0x18de70u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4294966472)));
    // 0x18de74: 0x1044021  addu        $t0, $t0, $a0
    ctx->pc = 0x18de74u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
    // 0x18de78: 0x8d0900d8  lw          $t1, 0xD8($t0)
    ctx->pc = 0x18de78u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 216)));
    // 0x18de7c: 0x250a00d8  addiu       $t2, $t0, 0xD8
    ctx->pc = 0x18de7cu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 8), 216));
    // 0x18de80: 0x8d0800d0  lw          $t0, 0xD0($t0)
    ctx->pc = 0x18de80u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 208)));
    // 0x18de84: 0x128402b  sltu        $t0, $t1, $t0
    ctx->pc = 0x18de84u;
    SET_GPR_U64(ctx, 8, ((uint64_t)GPR_U64(ctx, 9) < (uint64_t)GPR_U64(ctx, 8)) ? 1 : 0);
    // 0x18de88: 0x15000003  bnez        $t0, . + 4 + (0x3 << 2)
    ctx->pc = 0x18DE88u;
    {
        const bool branch_taken_0x18de88 = (GPR_U64(ctx, 8) != GPR_U64(ctx, 0));
        if (branch_taken_0x18de88) {
            ctx->pc = 0x18DE98u;
            goto label_18de98;
        }
    }
    ctx->pc = 0x18DE90u;
    // 0x18de90: 0xad400000  sw          $zero, 0x0($t2)
    ctx->pc = 0x18de90u;
    WRITE32(ADD32(GPR_U32(ctx, 10), 0), GPR_U32(ctx, 0));
    // 0x18de94: 0x0  nop
    ctx->pc = 0x18de94u;
    // NOP
label_18de98:
    // 0x18de98: 0x8ca8fcc8  lw          $t0, -0x338($a1)
    ctx->pc = 0x18de98u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4294966472)));
    // 0x18de9c: 0x1045021  addu        $t2, $t0, $a0
    ctx->pc = 0x18de9cu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
    // 0x18dea0: 0x8d4800d8  lw          $t0, 0xD8($t2)
    ctx->pc = 0x18dea0u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 216)));
    // 0x18dea4: 0x5020004  bltzl       $t0, . + 4 + (0x4 << 2)
    ctx->pc = 0x18DEA4u;
    {
        const bool branch_taken_0x18dea4 = (GPR_S64(ctx, 8) < 0);
        if (branch_taken_0x18dea4) {
            ctx->pc = 0x18DEA8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x18DEA4u;
            // 0x18dea8: 0x84842  srl         $t1, $t0, 1 (Delay Slot)
            SET_GPR_S32(ctx, 9, (int32_t)SRL32(GPR_U32(ctx, 8), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x18DEB8u;
            goto label_18deb8;
        }
    }
    ctx->pc = 0x18DEACu;
    // 0x18deac: 0x44880000  mtc1        $t0, $f0
    ctx->pc = 0x18deacu;
    { uint32_t bits = GPR_U32(ctx, 8); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x18deb0: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x18DEB0u;
    {
        const bool branch_taken_0x18deb0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x18DEB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18DEB0u;
        // 0x18deb4: 0x46800060  cvt.s.w     $f1, $f0 (Delay Slot)
        { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x18deb0) {
            ctx->pc = 0x18DED0u;
            goto label_18ded0;
        }
    }
    ctx->pc = 0x18DEB8u;
label_18deb8:
    // 0x18deb8: 0x31080001  andi        $t0, $t0, 0x1
    ctx->pc = 0x18deb8u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)1);
    // 0x18debc: 0x1284825  or          $t1, $t1, $t0
    ctx->pc = 0x18debcu;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) | GPR_U64(ctx, 8));
    // 0x18dec0: 0x44890000  mtc1        $t1, $f0
    ctx->pc = 0x18dec0u;
    { uint32_t bits = GPR_U32(ctx, 9); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x18dec4: 0x0  nop
    ctx->pc = 0x18dec4u;
    // NOP
    // 0x18dec8: 0x46800060  cvt.s.w     $f1, $f0
    ctx->pc = 0x18dec8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x18decc: 0x46010840  add.s       $f1, $f1, $f1
    ctx->pc = 0x18deccu;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[1]);
label_18ded0:
    // 0x18ded0: 0x8d4800d0  lw          $t0, 0xD0($t2)
    ctx->pc = 0x18ded0u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 208)));
    // 0x18ded4: 0x5020004  bltzl       $t0, . + 4 + (0x4 << 2)
    ctx->pc = 0x18DED4u;
    {
        const bool branch_taken_0x18ded4 = (GPR_S64(ctx, 8) < 0);
        if (branch_taken_0x18ded4) {
            ctx->pc = 0x18DED8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x18DED4u;
            // 0x18ded8: 0x84842  srl         $t1, $t0, 1 (Delay Slot)
            SET_GPR_S32(ctx, 9, (int32_t)SRL32(GPR_U32(ctx, 8), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x18DEE8u;
            goto label_18dee8;
        }
    }
    ctx->pc = 0x18DEDCu;
    // 0x18dedc: 0x44880000  mtc1        $t0, $f0
    ctx->pc = 0x18dedcu;
    { uint32_t bits = GPR_U32(ctx, 8); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x18dee0: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x18DEE0u;
    {
        const bool branch_taken_0x18dee0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x18DEE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18DEE0u;
        // 0x18dee4: 0x46800020  cvt.s.w     $f0, $f0 (Delay Slot)
        { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x18dee0) {
            ctx->pc = 0x18DF00u;
            goto label_18df00;
        }
    }
    ctx->pc = 0x18DEE8u;
label_18dee8:
    // 0x18dee8: 0x31080001  andi        $t0, $t0, 0x1
    ctx->pc = 0x18dee8u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)1);
    // 0x18deec: 0x1284825  or          $t1, $t1, $t0
    ctx->pc = 0x18deecu;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) | GPR_U64(ctx, 8));
    // 0x18def0: 0x44890000  mtc1        $t1, $f0
    ctx->pc = 0x18def0u;
    { uint32_t bits = GPR_U32(ctx, 9); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x18def4: 0x0  nop
    ctx->pc = 0x18def4u;
    // NOP
    // 0x18def8: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x18def8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x18defc: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x18defcu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
label_18df00:
    // 0x18df00: 0x0  nop
    ctx->pc = 0x18df00u;
    // NOP
    // 0x18df04: 0x0  nop
    ctx->pc = 0x18df04u;
    // NOP
    // 0x18df08: 0x46000803  div.s       $f0, $f1, $f0
    ctx->pc = 0x18df08u;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x18df0c: 0x0  nop
    ctx->pc = 0x18df0cu;
    // NOP
    // 0x18df10: 0x0  nop
    ctx->pc = 0x18df10u;
    // NOP
    // 0x18df14: 0x12a00006  beqz        $s5, . + 4 + (0x6 << 2)
    ctx->pc = 0x18DF14u;
    {
        const bool branch_taken_0x18df14 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        ctx->pc = 0x18DF18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18DF14u;
        // 0x18df18: 0xe4600000  swc1        $f0, 0x0($v1) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 0), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x18df14) {
            ctx->pc = 0x18DF30u;
            goto label_18df30;
        }
    }
    ctx->pc = 0x18DF1Cu;
    // 0x18df1c: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x18df1cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x18df20: 0x24840004  addiu       $a0, $a0, 0x4
    ctx->pc = 0x18df20u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
    // 0x18df24: 0x2c480002  sltiu       $t0, $v0, 0x2
    ctx->pc = 0x18df24u;
    SET_GPR_U64(ctx, 8, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x18df28: 0x1500ffcc  bnez        $t0, . + 4 + (-0x34 << 2)
    ctx->pc = 0x18DF28u;
    {
        const bool branch_taken_0x18df28 = (GPR_U64(ctx, 8) != GPR_U64(ctx, 0));
        ctx->pc = 0x18DF2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18DF28u;
        // 0x18df2c: 0x24630004  addiu       $v1, $v1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18df28) {
            ctx->pc = 0x18DE5Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_18de5c;
        }
    }
    ctx->pc = 0x18DF30u;
label_18df30:
    // 0x18df30: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x18df30u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x18df34: 0x8c42fcc8  lw          $v0, -0x338($v0)
    ctx->pc = 0x18df34u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x4FFCC8u));
    // 0x18df38: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x18df38u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18df3c: 0x244500f8  addiu       $a1, $v0, 0xF8
    ctx->pc = 0x18df3cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 248));
    // 0x18df40: 0x24440324  addiu       $a0, $v0, 0x324
    ctx->pc = 0x18df40u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 804));
label_18df44:
    // 0x18df44: 0xc4a20000  lwc1        $f2, 0x0($a1)
    ctx->pc = 0x18df44u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x18df48: 0x24630006  addiu       $v1, $v1, 0x6
    ctx->pc = 0x18df48u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 6));
    // 0x18df4c: 0xc4a10004  lwc1        $f1, 0x4($a1)
    ctx->pc = 0x18df4cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x18df50: 0x2c62000c  sltiu       $v0, $v1, 0xC
    ctx->pc = 0x18df50u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)12) ? 1 : 0);
    // 0x18df54: 0xc4a00008  lwc1        $f0, 0x8($a1)
    ctx->pc = 0x18df54u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x18df58: 0xe4820000  swc1        $f2, 0x0($a0)
    ctx->pc = 0x18df58u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 0), bits); }
    // 0x18df5c: 0xe4810004  swc1        $f1, 0x4($a0)
    ctx->pc = 0x18df5cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 4), bits); }
    // 0x18df60: 0xe4800008  swc1        $f0, 0x8($a0)
    ctx->pc = 0x18df60u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 8), bits); }
    // 0x18df64: 0xc4a2000c  lwc1        $f2, 0xC($a1)
    ctx->pc = 0x18df64u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x18df68: 0xc4a10010  lwc1        $f1, 0x10($a1)
    ctx->pc = 0x18df68u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x18df6c: 0xc4a00014  lwc1        $f0, 0x14($a1)
    ctx->pc = 0x18df6cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x18df70: 0xe4820018  swc1        $f2, 0x18($a0)
    ctx->pc = 0x18df70u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 24), bits); }
    // 0x18df74: 0xe481001c  swc1        $f1, 0x1C($a0)
    ctx->pc = 0x18df74u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 28), bits); }
    // 0x18df78: 0xe4800020  swc1        $f0, 0x20($a0)
    ctx->pc = 0x18df78u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 32), bits); }
    // 0x18df7c: 0xc4a20018  lwc1        $f2, 0x18($a1)
    ctx->pc = 0x18df7cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x18df80: 0xc4a1001c  lwc1        $f1, 0x1C($a1)
    ctx->pc = 0x18df80u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x18df84: 0xc4a00020  lwc1        $f0, 0x20($a1)
    ctx->pc = 0x18df84u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x18df88: 0xe4820030  swc1        $f2, 0x30($a0)
    ctx->pc = 0x18df88u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 48), bits); }
    // 0x18df8c: 0xe4810034  swc1        $f1, 0x34($a0)
    ctx->pc = 0x18df8cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 52), bits); }
    // 0x18df90: 0xe4800038  swc1        $f0, 0x38($a0)
    ctx->pc = 0x18df90u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 56), bits); }
    // 0x18df94: 0xc4a20024  lwc1        $f2, 0x24($a1)
    ctx->pc = 0x18df94u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x18df98: 0xc4a10028  lwc1        $f1, 0x28($a1)
    ctx->pc = 0x18df98u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x18df9c: 0xc4a0002c  lwc1        $f0, 0x2C($a1)
    ctx->pc = 0x18df9cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 44)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x18dfa0: 0xe4820048  swc1        $f2, 0x48($a0)
    ctx->pc = 0x18dfa0u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 72), bits); }
    // 0x18dfa4: 0xe481004c  swc1        $f1, 0x4C($a0)
    ctx->pc = 0x18dfa4u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 76), bits); }
    // 0x18dfa8: 0xe4800050  swc1        $f0, 0x50($a0)
    ctx->pc = 0x18dfa8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 80), bits); }
    // 0x18dfac: 0xc4a20030  lwc1        $f2, 0x30($a1)
    ctx->pc = 0x18dfacu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x18dfb0: 0xc4a10034  lwc1        $f1, 0x34($a1)
    ctx->pc = 0x18dfb0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 52)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x18dfb4: 0xc4a00038  lwc1        $f0, 0x38($a1)
    ctx->pc = 0x18dfb4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 56)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x18dfb8: 0xe4820060  swc1        $f2, 0x60($a0)
    ctx->pc = 0x18dfb8u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 96), bits); }
    // 0x18dfbc: 0xe4810064  swc1        $f1, 0x64($a0)
    ctx->pc = 0x18dfbcu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 100), bits); }
    // 0x18dfc0: 0xe4800068  swc1        $f0, 0x68($a0)
    ctx->pc = 0x18dfc0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 104), bits); }
    // 0x18dfc4: 0xc4a2003c  lwc1        $f2, 0x3C($a1)
    ctx->pc = 0x18dfc4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 60)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x18dfc8: 0xc4a10040  lwc1        $f1, 0x40($a1)
    ctx->pc = 0x18dfc8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 64)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x18dfcc: 0xc4a00044  lwc1        $f0, 0x44($a1)
    ctx->pc = 0x18dfccu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 68)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x18dfd0: 0xe4820078  swc1        $f2, 0x78($a0)
    ctx->pc = 0x18dfd0u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 120), bits); }
    // 0x18dfd4: 0x24a50048  addiu       $a1, $a1, 0x48
    ctx->pc = 0x18dfd4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 72));
    // 0x18dfd8: 0xe481007c  swc1        $f1, 0x7C($a0)
    ctx->pc = 0x18dfd8u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 124), bits); }
    // 0x18dfdc: 0xe4800080  swc1        $f0, 0x80($a0)
    ctx->pc = 0x18dfdcu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 128), bits); }
    // 0x18dfe0: 0x1440ffd8  bnez        $v0, . + 4 + (-0x28 << 2)
    ctx->pc = 0x18DFE0u;
    {
        const bool branch_taken_0x18dfe0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x18DFE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18DFE0u;
        // 0x18dfe4: 0x24840090  addiu       $a0, $a0, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 144));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18dfe0) {
            ctx->pc = 0x18DF44u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_18df44;
        }
    }
    ctx->pc = 0x18DFE8u;
    // 0x18dfe8: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x18dfe8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x18dfec: 0x3c034120  lui         $v1, 0x4120
    ctx->pc = 0x18dfecu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16672 << 16));
    // 0x18dff0: 0x8c44fcc8  lw          $a0, -0x338($v0)
    ctx->pc = 0x18dff0u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x4FFCC8u));
    // 0x18dff4: 0x4483e000  mtc1        $v1, $f28
    ctx->pc = 0x18dff4u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[28], &bits, sizeof(bits)); }
    // 0x18dff8: 0x2416000a  addiu       $s6, $zero, 0xA
    ctx->pc = 0x18dff8u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x18dffc: 0x2410000c  addiu       $s0, $zero, 0xC
    ctx->pc = 0x18dffcu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x18e000: 0x3c033f00  lui         $v1, 0x3F00
    ctx->pc = 0x18e000u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16128 << 16));
    // 0x18e004: 0x4483d000  mtc1        $v1, $f26
    ctx->pc = 0x18e004u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[26], &bits, sizeof(bits)); }
    // 0x18e008: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x18e008u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x18e00c: 0x24830028  addiu       $v1, $a0, 0x28
    ctx->pc = 0x18e00cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 40));
    // 0x18e010: 0x4482d800  mtc1        $v0, $f27
    ctx->pc = 0x18e010u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[27], &bits, sizeof(bits)); }
    // 0x18e014: 0x24770188  addiu       $s7, $v1, 0x188
    ctx->pc = 0x18e014u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 3), 392));
    // 0x18e018: 0x247301b4  addiu       $s3, $v1, 0x1B4
    ctx->pc = 0x18e018u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 3), 436));
    // 0x18e01c: 0x3c0240c9  lui         $v0, 0x40C9
    ctx->pc = 0x18e01cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16585 << 16));
    // 0x18e020: 0x3c034000  lui         $v1, 0x4000
    ctx->pc = 0x18e020u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16384 << 16));
    // 0x18e024: 0x34420fdb  ori         $v0, $v0, 0xFDB
    ctx->pc = 0x18e024u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4059);
    // 0x18e028: 0x4482c800  mtc1        $v0, $f25
    ctx->pc = 0x18e028u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[25], &bits, sizeof(bits)); }
    // 0x18e02c: 0x4483b000  mtc1        $v1, $f22
    ctx->pc = 0x18e02cu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[22], &bits, sizeof(bits)); }
    // 0x18e030: 0x3c023f32  lui         $v0, 0x3F32
    ctx->pc = 0x18e030u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16178 << 16));
    // 0x18e034: 0x3442b8c2  ori         $v0, $v0, 0xB8C2
    ctx->pc = 0x18e034u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)47298);
    // 0x18e038: 0x4482c000  mtc1        $v0, $f24
    ctx->pc = 0x18e038u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[24], &bits, sizeof(bits)); }
    // 0x18e03c: 0x3c023e22  lui         $v0, 0x3E22
    ctx->pc = 0x18e03cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15906 << 16));
    // 0x18e040: 0x3442f983  ori         $v0, $v0, 0xF983
    ctx->pc = 0x18e040u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)63875);
    // 0x18e044: 0x4482b800  mtc1        $v0, $f23
    ctx->pc = 0x18e044u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[23], &bits, sizeof(bits)); }
    // 0x18e048: 0x3c024049  lui         $v0, 0x4049
    ctx->pc = 0x18e048u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16457 << 16));
    // 0x18e04c: 0x34420fdb  ori         $v0, $v0, 0xFDB
    ctx->pc = 0x18e04cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4059);
    // 0x18e050: 0x4482a800  mtc1        $v0, $f21
    ctx->pc = 0x18e050u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[21], &bits, sizeof(bits)); }
label_18e054:
    // 0x18e054: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x18e054u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x18e058: 0x8c43fcc8  lw          $v1, -0x338($v0)
    ctx->pc = 0x18e058u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x4FFCC8u));
    // 0x18e05c: 0x8c620004  lw          $v0, 0x4($v1)
    ctx->pc = 0x18e05cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x18e060: 0x10400033  beqz        $v0, . + 4 + (0x33 << 2)
    ctx->pc = 0x18E060u;
    {
        const bool branch_taken_0x18e060 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x18e060) {
            ctx->pc = 0x18E130u;
            goto label_18e130;
        }
    }
    ctx->pc = 0x18E068u;
    // 0x18e068: 0x44960800  mtc1        $s6, $f1
    ctx->pc = 0x18e068u;
    { uint32_t bits = GPR_U32(ctx, 22); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x18e06c: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x18e06cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18e070: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x18e070u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x18e074: 0x27be01a8  addiu       $fp, $sp, 0x1A8
    ctx->pc = 0x18e074u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 29), 424));
    // 0x18e078: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x18e078u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x18e07c: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x18e07cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18e080: 0x27b101a0  addiu       $s1, $sp, 0x1A0
    ctx->pc = 0x18e080u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 416));
    // 0x18e084: 0x461a0018  adda.s      $f0, $f26
    ctx->pc = 0x18e084u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[0], ctx->f[26]));
    // 0x18e088: 0x461c0803  div.s       $f0, $f1, $f28
    ctx->pc = 0x18e088u;
    { if (ctx->f[28] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[1], ctx->f[28]); }
    // 0x18e08c: 0x4600d841  sub.s       $f1, $f27, $f0
    ctx->pc = 0x18e08cu;
    ctx->f[1] = FPU_SUB_S(ctx->f[27], ctx->f[0]);
    // 0x18e090: 0x4601d002  mul.s       $f0, $f26, $f1
    ctx->pc = 0x18e090u;
    ctx->f[0] = FPU_MUL_S(ctx->f[26], ctx->f[1]);
    // 0x18e094: 0x4601051c  madd.s      $f20, $f0, $f1
    ctx->pc = 0x18e094u;
    ctx->f[20] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[0], ctx->f[1]));
label_18e098:
    // 0x18e098: 0xc7c00000  lwc1        $f0, 0x0($fp)
    ctx->pc = 0x18e098u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 30), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x18e09c: 0x4600a000  add.s       $f0, $f20, $f0
    ctx->pc = 0x18e09cu;
    ctx->f[0] = FPU_ADD_S(ctx->f[20], ctx->f[0]);
    // 0x18e0a0: 0xc047466  jal         func_11D198
    ctx->pc = 0x18E0A0u;
    SET_GPR_U32(ctx, 31, 0x18E0A8u);
    ctx->pc = 0x18E0A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18E0A0u;
    // 0x18e0a4: 0x4600cb02  mul.s       $f12, $f25, $f0 (Delay Slot)
    ctx->f[12] = FPU_MUL_S(ctx->f[25], ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D198u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D198u, 0x18E0A0u, 0x18E0A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18E0A8u;
label_18e0a8:
    // 0x18e0a8: 0x4600c002  mul.s       $f0, $f24, $f0
    ctx->pc = 0x18e0a8u;
    ctx->f[0] = FPU_MUL_S(ctx->f[24], ctx->f[0]);
    // 0x18e0ac: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x18e0acu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x18e0b0: 0x8c42fcc8  lw          $v0, -0x338($v0)
    ctx->pc = 0x18e0b0u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x4FFCC8u));
    // 0x18e0b4: 0x4600a042  mul.s       $f1, $f20, $f0
    ctx->pc = 0x18e0b4u;
    ctx->f[1] = FPU_MUL_S(ctx->f[20], ctx->f[0]);
    // 0x18e0b8: 0x521021  addu        $v0, $v0, $s2
    ctx->pc = 0x18e0b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    // 0x18e0bc: 0xc4400060  lwc1        $f0, 0x60($v0)
    ctx->pc = 0x18e0bcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 96)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x18e0c0: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x18e0c0u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x18e0c4: 0x12a00008  beqz        $s5, . + 4 + (0x8 << 2)
    ctx->pc = 0x18E0C4u;
    {
        const bool branch_taken_0x18e0c4 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        ctx->pc = 0x18E0C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18E0C4u;
        // 0x18e0c8: 0xe6200000  swc1        $f0, 0x0($s1) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 0), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x18e0c4) {
            ctx->pc = 0x18E0E8u;
            goto label_18e0e8;
        }
    }
    ctx->pc = 0x18E0CCu;
    // 0x18e0cc: 0x26940001  addiu       $s4, $s4, 0x1
    ctx->pc = 0x18e0ccu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
    // 0x18e0d0: 0x27de0004  addiu       $fp, $fp, 0x4
    ctx->pc = 0x18e0d0u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 30), 4));
    // 0x18e0d4: 0x2e820002  sltiu       $v0, $s4, 0x2
    ctx->pc = 0x18e0d4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 20) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x18e0d8: 0x26520004  addiu       $s2, $s2, 0x4
    ctx->pc = 0x18e0d8u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4));
    // 0x18e0dc: 0x1440ffee  bnez        $v0, . + 4 + (-0x12 << 2)
    ctx->pc = 0x18E0DCu;
    {
        const bool branch_taken_0x18e0dc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x18E0E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18E0DCu;
        // 0x18e0e0: 0x26310004  addiu       $s1, $s1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18e0dc) {
            ctx->pc = 0x18E098u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_18e098;
        }
    }
    ctx->pc = 0x18E0E4u;
    // 0x18e0e4: 0x0  nop
    ctx->pc = 0x18e0e4u;
    // NOP
label_18e0e8:
    // 0x18e0e8: 0x12a00007  beqz        $s5, . + 4 + (0x7 << 2)
    ctx->pc = 0x18E0E8u;
    {
        const bool branch_taken_0x18e0e8 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        if (branch_taken_0x18e0e8) {
            ctx->pc = 0x18E108u;
            goto label_18e108;
        }
    }
    ctx->pc = 0x18E0F0u;
    // 0x18e0f0: 0x27a201a4  addiu       $v0, $sp, 0x1A4
    ctx->pc = 0x18e0f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 420));
    // 0x18e0f4: 0xc7a001a0  lwc1        $f0, 0x1A0($sp)
    ctx->pc = 0x18e0f4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 416)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x18e0f8: 0xc4410000  lwc1        $f1, 0x0($v0)
    ctx->pc = 0x18e0f8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x18e0fc: 0x461e001a  mula.s      $f0, $f30
    ctx->pc = 0x18e0fcu;
    FPU_SET_ACC(ctx, FPU_MUL_S(ctx->f[0], ctx->f[30]));
    // 0x18e100: 0x461d081c  madd.s      $f0, $f1, $f29
    ctx->pc = 0x18e100u;
    ctx->f[0] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[1], ctx->f[29]));
    // 0x18e104: 0xe7a001a0  swc1        $f0, 0x1A0($sp)
    ctx->pc = 0x18e104u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 416), bits); }
label_18e108:
    // 0x18e108: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x18e108u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x18e10c: 0x8c42fcc8  lw          $v0, -0x338($v0)
    ctx->pc = 0x18e10cu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x4FFCC8u));
    // 0x18e110: 0x1618c0  sll         $v1, $s6, 3
    ctx->pc = 0x18e110u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 22), 3));
    // 0x18e114: 0xc7a001a0  lwc1        $f0, 0x1A0($sp)
    ctx->pc = 0x18e114u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 416)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x18e118: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x18e118u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x18e11c: 0xc4410070  lwc1        $f1, 0x70($v0)
    ctx->pc = 0x18e11cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 112)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x18e120: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x18e120u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x18e124: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x18E124u;
    {
        const bool branch_taken_0x18e124 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x18E128u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18E124u;
        // 0x18e128: 0xe7a001a0  swc1        $f0, 0x1A0($sp) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 416), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x18e124) {
            ctx->pc = 0x18E140u;
            goto label_18e140;
        }
    }
    ctx->pc = 0x18E12Cu;
    // 0x18e12c: 0x0  nop
    ctx->pc = 0x18e12cu;
    // NOP
label_18e130:
    // 0x18e130: 0x1610c0  sll         $v0, $s6, 3
    ctx->pc = 0x18e130u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 22), 3));
    // 0x18e134: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x18e134u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x18e138: 0xc4400070  lwc1        $f0, 0x70($v0)
    ctx->pc = 0x18e138u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 112)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x18e13c: 0xe7a001a0  swc1        $f0, 0x1A0($sp)
    ctx->pc = 0x18e13cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 416), bits); }
label_18e140:
    // 0x18e140: 0x3c020036  lui         $v0, 0x36
    ctx->pc = 0x18e140u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)54 << 16));
    // 0x18e144: 0x78458250  lq          $a1, -0x7DB0($v0)
    ctx->pc = 0x18e144u;
    SET_GPR_VEC(ctx, 5, FAST_READ128(0x358250u));
    // 0x18e148: 0xc7a001a0  lwc1        $f0, 0x1A0($sp)
    ctx->pc = 0x18e148u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 416)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x18e14c: 0x3c020036  lui         $v0, 0x36
    ctx->pc = 0x18e14cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)54 << 16));
    // 0x18e150: 0x7fa50160  sq          $a1, 0x160($sp)
    ctx->pc = 0x18e150u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 352), GPR_VEC(ctx, 5));
    // 0x18e154: 0x78448260  lq          $a0, -0x7DA0($v0)
    ctx->pc = 0x18e154u;
    SET_GPR_VEC(ctx, 4, FAST_READ128(0x358260u));
    // 0x18e158: 0x46000007  neg.s       $f0, $f0
    ctx->pc = 0x18e158u;
    ctx->f[0] = FPU_NEG_S(ctx->f[0]);
    // 0x18e15c: 0x4600bd02  mul.s       $f20, $f23, $f0
    ctx->pc = 0x18e15cu;
    ctx->f[20] = FPU_MUL_S(ctx->f[23], ctx->f[0]);
    // 0x18e160: 0x7fa500d0  sq          $a1, 0xD0($sp)
    ctx->pc = 0x18e160u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 5));
    // 0x18e164: 0x3c020036  lui         $v0, 0x36
    ctx->pc = 0x18e164u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)54 << 16));
    // 0x18e168: 0x7fa40170  sq          $a0, 0x170($sp)
    ctx->pc = 0x18e168u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 368), GPR_VEC(ctx, 4));
    // 0x18e16c: 0x78438270  lq          $v1, -0x7D90($v0)
    ctx->pc = 0x18e16cu;
    SET_GPR_VEC(ctx, 3, FAST_READ128(0x358270u));
    // 0x18e170: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x18e170u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x18e174: 0x7fa400e0  sq          $a0, 0xE0($sp)
    ctx->pc = 0x18e174u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 4));
    // 0x18e178: 0x3c020036  lui         $v0, 0x36
    ctx->pc = 0x18e178u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)54 << 16));
    // 0x18e17c: 0x7fa30180  sq          $v1, 0x180($sp)
    ctx->pc = 0x18e17cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 384), GPR_VEC(ctx, 3));
    // 0x18e180: 0x78428280  lq          $v0, -0x7D80($v0)
    ctx->pc = 0x18e180u;
    SET_GPR_VEC(ctx, 2, FAST_READ128(0x358280u));
    // 0x18e184: 0x7fa300f0  sq          $v1, 0xF0($sp)
    ctx->pc = 0x18e184u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 240), GPR_VEC(ctx, 3));
    // 0x18e188: 0x7fa20190  sq          $v0, 0x190($sp)
    ctx->pc = 0x18e188u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 400), GPR_VEC(ctx, 2));
    // 0x18e18c: 0xc6e00000  lwc1        $f0, 0x0($s7)
    ctx->pc = 0x18e18cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 23), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x18e190: 0x7fa20100  sq          $v0, 0x100($sp)
    ctx->pc = 0x18e190u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 256), GPR_VEC(ctx, 2));
    // 0x18e194: 0x27a20164  addiu       $v0, $sp, 0x164
    ctx->pc = 0x18e194u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 356));
    // 0x18e198: 0xe7a00160  swc1        $f0, 0x160($sp)
    ctx->pc = 0x18e198u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 352), bits); }
    // 0x18e19c: 0xc6600000  lwc1        $f0, 0x0($s3)
    ctx->pc = 0x18e19cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x18e1a0: 0x46000007  neg.s       $f0, $f0
    ctx->pc = 0x18e1a0u;
    ctx->f[0] = FPU_NEG_S(ctx->f[0]);
    // 0x18e1a4: 0xe4400000  swc1        $f0, 0x0($v0)
    ctx->pc = 0x18e1a4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 0), bits); }
    // 0x18e1a8: 0xc6600000  lwc1        $f0, 0x0($s3)
    ctx->pc = 0x18e1a8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x18e1ac: 0x27a20170  addiu       $v0, $sp, 0x170
    ctx->pc = 0x18e1acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 368));
    // 0x18e1b0: 0xe4400000  swc1        $f0, 0x0($v0)
    ctx->pc = 0x18e1b0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 0), bits); }
    // 0x18e1b4: 0xc6e00000  lwc1        $f0, 0x0($s7)
    ctx->pc = 0x18e1b4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 23), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x18e1b8: 0x27a20174  addiu       $v0, $sp, 0x174
    ctx->pc = 0x18e1b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 372));
    // 0x18e1bc: 0xc0473da  jal         func_11CF68
    ctx->pc = 0x18E1BCu;
    SET_GPR_U32(ctx, 31, 0x18E1C4u);
    ctx->pc = 0x18E1C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18E1BCu;
    // 0x18e1c0: 0xe4400000  swc1        $f0, 0x0($v0) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 0), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x11CF68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11CF68u, 0x18E1BCu, 0x18E1C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18E1C4u;
label_18e1c4:
    // 0x18e1c4: 0x4600a501  sub.s       $f20, $f20, $f0
    ctx->pc = 0x18e1c4u;
    ctx->f[20] = FPU_SUB_S(ctx->f[20], ctx->f[0]);
    // 0x18e1c8: 0x461aa036  c.le.s      $f20, $f26
    ctx->pc = 0x18e1c8u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[20], ctx->f[26])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x18e1cc: 0x45010002  bc1t        . + 4 + (0x2 << 2)
    ctx->pc = 0x18E1CCu;
    {
        const bool branch_taken_0x18e1cc = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x18e1cc) {
            ctx->pc = 0x18E1D8u;
            goto label_18e1d8;
        }
    }
    ctx->pc = 0x18E1D4u;
    // 0x18e1d4: 0x461ba501  sub.s       $f20, $f20, $f27
    ctx->pc = 0x18e1d4u;
    ctx->f[20] = FPU_SUB_S(ctx->f[20], ctx->f[27]);
label_18e1d8:
    // 0x18e1d8: 0x3c050036  lui         $a1, 0x36
    ctx->pc = 0x18e1d8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)54 << 16));
    // 0x18e1dc: 0x4614b002  mul.s       $f0, $f22, $f20
    ctx->pc = 0x18e1dcu;
    ctx->f[0] = FPU_MUL_S(ctx->f[22], ctx->f[20]);
    // 0x18e1e0: 0x27a40120  addiu       $a0, $sp, 0x120
    ctx->pc = 0x18e1e0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 288));
    // 0x18e1e4: 0x24a58250  addiu       $a1, $a1, -0x7DB0
    ctx->pc = 0x18e1e4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294935120));
    // 0x18e1e8: 0xc040ffe  jal         func_103FF8
    ctx->pc = 0x18E1E8u;
    SET_GPR_U32(ctx, 31, 0x18E1F0u);
    ctx->pc = 0x18E1ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18E1E8u;
    // 0x18e1ec: 0x4600ab02  mul.s       $f12, $f21, $f0 (Delay Slot)
    ctx->f[12] = FPU_MUL_S(ctx->f[21], ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x103FF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x103FF8u, 0x18E1E8u, 0x18E1F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18E1F0u;
label_18e1f0:
    // 0x18e1f0: 0x27a40120  addiu       $a0, $sp, 0x120
    ctx->pc = 0x18e1f0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 288));
    // 0x18e1f4: 0x27a60160  addiu       $a2, $sp, 0x160
    ctx->pc = 0x18e1f4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 352));
    // 0x18e1f8: 0xc040eee  jal         func_103BB8
    ctx->pc = 0x18E1F8u;
    SET_GPR_U32(ctx, 31, 0x18E200u);
    ctx->pc = 0x18E1FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18E1F8u;
    // 0x18e1fc: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x103BB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x103BB8u, 0x18E1F8u, 0x18E200u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18E200u;
label_18e200:
    // 0x18e200: 0xc6600000  lwc1        $f0, 0x0($s3)
    ctx->pc = 0x18e200u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x18e204: 0x27a20164  addiu       $v0, $sp, 0x164
    ctx->pc = 0x18e204u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 356));
    // 0x18e208: 0x27a40160  addiu       $a0, $sp, 0x160
    ctx->pc = 0x18e208u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 352));
    // 0x18e20c: 0x27a60120  addiu       $a2, $sp, 0x120
    ctx->pc = 0x18e20cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 288));
    // 0x18e210: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x18e210u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18e214: 0xe4400000  swc1        $f0, 0x0($v0)
    ctx->pc = 0x18e214u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 0), bits); }
    // 0x18e218: 0xc6600000  lwc1        $f0, 0x0($s3)
    ctx->pc = 0x18e218u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x18e21c: 0x27a20170  addiu       $v0, $sp, 0x170
    ctx->pc = 0x18e21cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 368));
    // 0x18e220: 0x46000007  neg.s       $f0, $f0
    ctx->pc = 0x18e220u;
    ctx->f[0] = FPU_NEG_S(ctx->f[0]);
    // 0x18e224: 0xc040eee  jal         func_103BB8
    ctx->pc = 0x18E224u;
    SET_GPR_U32(ctx, 31, 0x18E22Cu);
    ctx->pc = 0x18E228u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18E224u;
    // 0x18e228: 0xe4400000  swc1        $f0, 0x0($v0) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 0), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x103BB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x103BB8u, 0x18E224u, 0x18E22Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18E22Cu;
label_18e22c:
    // 0x18e22c: 0x101840  sll         $v1, $s0, 1
    ctx->pc = 0x18e22cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 1));
    // 0x18e230: 0x26070001  addiu       $a3, $s0, 0x1
    ctx->pc = 0x18e230u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x18e234: 0x702021  addu        $a0, $v1, $s0
    ctx->pc = 0x18e234u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x18e238: 0x2ce1000e  sltiu       $at, $a3, 0xE
    ctx->pc = 0x18e238u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 7) < (uint64_t)(int64_t)(int32_t)14) ? 1 : 0);
    // 0x18e23c: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x18e23cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x18e240: 0x420c0  sll         $a0, $a0, 3
    ctx->pc = 0x18e240u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x18e244: 0x8c63fcc8  lw          $v1, -0x338($v1)
    ctx->pc = 0x18e244u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294966472)));
    // 0x18e248: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x18e248u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x18e24c: 0x10200022  beqz        $at, . + 4 + (0x22 << 2)
    ctx->pc = 0x18E24Cu;
    {
        const bool branch_taken_0x18e24c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x18E250u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18E24Cu;
        // 0x18e250: 0x2468030c  addiu       $t0, $v1, 0x30C (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 3), 780));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18e24c) {
            ctx->pc = 0x18E2D8u;
            goto label_18e2d8;
        }
    }
    ctx->pc = 0x18E254u;
    // 0x18e254: 0x27a60110  addiu       $a2, $sp, 0x110
    ctx->pc = 0x18e254u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 272));
    // 0x18e258: 0x27a50160  addiu       $a1, $sp, 0x160
    ctx->pc = 0x18e258u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 352));
    // 0x18e25c: 0x0  nop
    ctx->pc = 0x18e25cu;
    // NOP
label_18e260:
    // 0x18e260: 0x27a30114  addiu       $v1, $sp, 0x114
    ctx->pc = 0x18e260u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 276));
    // 0x18e264: 0xc5010004  lwc1        $f1, 0x4($t0)
    ctx->pc = 0x18e264u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 8), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x18e268: 0xc5020000  lwc1        $f2, 0x0($t0)
    ctx->pc = 0x18e268u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 8), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x18e26c: 0xc5000008  lwc1        $f0, 0x8($t0)
    ctx->pc = 0x18e26cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 8), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x18e270: 0xe4610000  swc1        $f1, 0x0($v1)
    ctx->pc = 0x18e270u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 0), bits); }
    // 0x18e274: 0x27a30118  addiu       $v1, $sp, 0x118
    ctx->pc = 0x18e274u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 280));
    // 0x18e278: 0xe7a20110  swc1        $f2, 0x110($sp)
    ctx->pc = 0x18e278u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 272), bits); }
    // 0x18e27c: 0xe4600000  swc1        $f0, 0x0($v1)
    ctx->pc = 0x18e27cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 0), bits); }
    // 0x18e280: 0xd8c80000  lqc2        $vf8, 0x0($a2)
    ctx->pc = 0x18e280u;
    ctx->vu0_vf[8] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x18e284: 0xd8a40000  lqc2        $vf4, 0x0($a1)
    ctx->pc = 0x18e284u;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x18e288: 0xd8a50010  lqc2        $vf5, 0x10($a1)
    ctx->pc = 0x18e288u;
    ctx->vu0_vf[5] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 5), 16)));
    // 0x18e28c: 0xd8a60020  lqc2        $vf6, 0x20($a1)
    ctx->pc = 0x18e28cu;
    ctx->vu0_vf[6] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 5), 32)));
    // 0x18e290: 0xd8a70030  lqc2        $vf7, 0x30($a1)
    ctx->pc = 0x18e290u;
    ctx->vu0_vf[7] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 5), 48)));
    // 0x18e294: 0x4be821bc  vmulax.xyzw $ACC, $vf4, $vf8x
    ctx->pc = 0x18e294u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[4], _mm_shuffle_ps(ctx->vu0_vf[8], ctx->vu0_vf[8], _MM_SHUFFLE(0,0,0,0))); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x18e298: 0x4be828bd  vmadday.xyzw $ACC, $vf5, $vf8y
    ctx->pc = 0x18e298u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[5], _mm_shuffle_ps(ctx->vu0_vf[8], ctx->vu0_vf[8], _MM_SHUFFLE(1,1,1,1))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x18e29c: 0x4be830be  vmaddaz.xyzw $ACC, $vf6, $vf8z
    ctx->pc = 0x18e29cu;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[6], _mm_shuffle_ps(ctx->vu0_vf[8], ctx->vu0_vf[8], _MM_SHUFFLE(2,2,2,2))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x18e2a0: 0x4be03a0b  vmaddw.xyzw $vf8, $vf7, $vf0w
    ctx->pc = 0x18e2a0u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[7], _mm_shuffle_ps(ctx->vu0_vf[0], ctx->vu0_vf[0], _MM_SHUFFLE(3,3,3,3))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[8] = _mm_blendv_ps(ctx->vu0_vf[8], res, _mm_castsi128_ps(mask)); }
    // 0x18e2a4: 0xf8c80000  sqc2        $vf8, 0x0($a2)
    ctx->pc = 0x18e2a4u;
    WRITE128(ADD32(GPR_U32(ctx, 6), 0), _mm_castps_si128(ctx->vu0_vf[8]));
    // 0x18e2a8: 0x27a30114  addiu       $v1, $sp, 0x114
    ctx->pc = 0x18e2a8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 276));
    // 0x18e2ac: 0x24e70001  addiu       $a3, $a3, 0x1
    ctx->pc = 0x18e2acu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x18e2b0: 0x2ce4000e  sltiu       $a0, $a3, 0xE
    ctx->pc = 0x18e2b0u;
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 7) < (uint64_t)(int64_t)(int32_t)14) ? 1 : 0);
    // 0x18e2b4: 0xc4610000  lwc1        $f1, 0x0($v1)
    ctx->pc = 0x18e2b4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x18e2b8: 0xc7a20110  lwc1        $f2, 0x110($sp)
    ctx->pc = 0x18e2b8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 272)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x18e2bc: 0x27a30118  addiu       $v1, $sp, 0x118
    ctx->pc = 0x18e2bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 280));
    // 0x18e2c0: 0xe5020000  swc1        $f2, 0x0($t0)
    ctx->pc = 0x18e2c0u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 8), 0), bits); }
    // 0x18e2c4: 0xc4600000  lwc1        $f0, 0x0($v1)
    ctx->pc = 0x18e2c4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x18e2c8: 0xe5010004  swc1        $f1, 0x4($t0)
    ctx->pc = 0x18e2c8u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 8), 4), bits); }
    // 0x18e2cc: 0xe5000008  swc1        $f0, 0x8($t0)
    ctx->pc = 0x18e2ccu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 8), 8), bits); }
    // 0x18e2d0: 0x1480ffe3  bnez        $a0, . + 4 + (-0x1D << 2)
    ctx->pc = 0x18E2D0u;
    {
        const bool branch_taken_0x18e2d0 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x18E2D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18E2D0u;
        // 0x18e2d4: 0x25080018  addiu       $t0, $t0, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18e2d0) {
            ctx->pc = 0x18E260u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_18e260;
        }
    }
    ctx->pc = 0x18E2D8u;
label_18e2d8:
    // 0x18e2d8: 0x2610ffff  addiu       $s0, $s0, -0x1
    ctx->pc = 0x18e2d8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
    // 0x18e2dc: 0x2e010002  sltiu       $at, $s0, 0x2
    ctx->pc = 0x18e2dcu;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x18e2e0: 0x26d6ffff  addiu       $s6, $s6, -0x1
    ctx->pc = 0x18e2e0u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 4294967295));
    // 0x18e2e4: 0x26f7fffc  addiu       $s7, $s7, -0x4
    ctx->pc = 0x18e2e4u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 23), 4294967292));
    // 0x18e2e8: 0x1020ff5a  beqz        $at, . + 4 + (-0xA6 << 2)
    ctx->pc = 0x18E2E8u;
    {
        const bool branch_taken_0x18e2e8 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x18E2ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18E2E8u;
        // 0x18e2ec: 0x2673fffc  addiu       $s3, $s3, -0x4 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 4294967292));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18e2e8) {
            ctx->pc = 0x18E054u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_18e054;
        }
    }
    ctx->pc = 0x18E2F0u;
    // 0x18e2f0: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x18e2f0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x18e2f4: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x18e2f4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18e2f8: 0x8c63fcc8  lw          $v1, -0x338($v1)
    ctx->pc = 0x18e2f8u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x4FFCC8u));
    // 0x18e2fc: 0x27a60110  addiu       $a2, $sp, 0x110
    ctx->pc = 0x18e2fcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 272));
    // 0x18e300: 0x3c040050  lui         $a0, 0x50
    ctx->pc = 0x18e300u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)80 << 16));
    // 0x18e304: 0x24670324  addiu       $a3, $v1, 0x324
    ctx->pc = 0x18e304u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 3), 804));
    // 0x18e308: 0x24e90150  addiu       $t1, $a3, 0x150
    ctx->pc = 0x18e308u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 7), 336));
label_18e30c:
    // 0x18e30c: 0xc4e10004  lwc1        $f1, 0x4($a3)
    ctx->pc = 0x18e30cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 7), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x18e310: 0x27a30114  addiu       $v1, $sp, 0x114
    ctx->pc = 0x18e310u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 276));
    // 0x18e314: 0xc4e20000  lwc1        $f2, 0x0($a3)
    ctx->pc = 0x18e314u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 7), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x18e318: 0x8c85fcc8  lw          $a1, -0x338($a0)
    ctx->pc = 0x18e318u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4294966472)));
    // 0x18e31c: 0xc4e00008  lwc1        $f0, 0x8($a3)
    ctx->pc = 0x18e31cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 7), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x18e320: 0xe4610000  swc1        $f1, 0x0($v1)
    ctx->pc = 0x18e320u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 0), bits); }
    // 0x18e324: 0x27a30118  addiu       $v1, $sp, 0x118
    ctx->pc = 0x18e324u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 280));
    // 0x18e328: 0xe7a20110  swc1        $f2, 0x110($sp)
    ctx->pc = 0x18e328u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 272), bits); }
    // 0x18e32c: 0xe4600000  swc1        $f0, 0x0($v1)
    ctx->pc = 0x18e32cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 0), bits); }
    // 0x18e330: 0xd8c80000  lqc2        $vf8, 0x0($a2)
    ctx->pc = 0x18e330u;
    ctx->vu0_vf[8] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x18e334: 0xd8a40010  lqc2        $vf4, 0x10($a1)
    ctx->pc = 0x18e334u;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 5), 16)));
    // 0x18e338: 0xd8a50020  lqc2        $vf5, 0x20($a1)
    ctx->pc = 0x18e338u;
    ctx->vu0_vf[5] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 5), 32)));
    // 0x18e33c: 0xd8a60030  lqc2        $vf6, 0x30($a1)
    ctx->pc = 0x18e33cu;
    ctx->vu0_vf[6] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 5), 48)));
    // 0x18e340: 0xd8a70040  lqc2        $vf7, 0x40($a1)
    ctx->pc = 0x18e340u;
    ctx->vu0_vf[7] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 5), 64)));
    // 0x18e344: 0x4be821bc  vmulax.xyzw $ACC, $vf4, $vf8x
    ctx->pc = 0x18e344u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[4], _mm_shuffle_ps(ctx->vu0_vf[8], ctx->vu0_vf[8], _MM_SHUFFLE(0,0,0,0))); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x18e348: 0x4be828bd  vmadday.xyzw $ACC, $vf5, $vf8y
    ctx->pc = 0x18e348u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[5], _mm_shuffle_ps(ctx->vu0_vf[8], ctx->vu0_vf[8], _MM_SHUFFLE(1,1,1,1))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x18e34c: 0x4be830be  vmaddaz.xyzw $ACC, $vf6, $vf8z
    ctx->pc = 0x18e34cu;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[6], _mm_shuffle_ps(ctx->vu0_vf[8], ctx->vu0_vf[8], _MM_SHUFFLE(2,2,2,2))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x18e350: 0x4be03a0b  vmaddw.xyzw $vf8, $vf7, $vf0w
    ctx->pc = 0x18e350u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[7], _mm_shuffle_ps(ctx->vu0_vf[0], ctx->vu0_vf[0], _MM_SHUFFLE(3,3,3,3))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[8] = _mm_blendv_ps(ctx->vu0_vf[8], res, _mm_castsi128_ps(mask)); }
    // 0x18e354: 0xf8c80000  sqc2        $vf8, 0x0($a2)
    ctx->pc = 0x18e354u;
    WRITE128(ADD32(GPR_U32(ctx, 6), 0), _mm_castps_si128(ctx->vu0_vf[8]));
    // 0x18e358: 0x27a30114  addiu       $v1, $sp, 0x114
    ctx->pc = 0x18e358u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 276));
    // 0x18e35c: 0x25080001  addiu       $t0, $t0, 0x1
    ctx->pc = 0x18e35cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 1));
    // 0x18e360: 0x2d05000c  sltiu       $a1, $t0, 0xC
    ctx->pc = 0x18e360u;
    SET_GPR_U64(ctx, 5, ((uint64_t)GPR_U64(ctx, 8) < (uint64_t)(int64_t)(int32_t)12) ? 1 : 0);
    // 0x18e364: 0xc4610000  lwc1        $f1, 0x0($v1)
    ctx->pc = 0x18e364u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x18e368: 0xc7a20110  lwc1        $f2, 0x110($sp)
    ctx->pc = 0x18e368u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 272)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x18e36c: 0x27a30118  addiu       $v1, $sp, 0x118
    ctx->pc = 0x18e36cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 280));
    // 0x18e370: 0xe4e20000  swc1        $f2, 0x0($a3)
    ctx->pc = 0x18e370u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 7), 0), bits); }
    // 0x18e374: 0xc4600000  lwc1        $f0, 0x0($v1)
    ctx->pc = 0x18e374u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x18e378: 0xe4e10004  swc1        $f1, 0x4($a3)
    ctx->pc = 0x18e378u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 7), 4), bits); }
    // 0x18e37c: 0xe4e00008  swc1        $f0, 0x8($a3)
    ctx->pc = 0x18e37cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 7), 8), bits); }
    // 0x18e380: 0xc4e20000  lwc1        $f2, 0x0($a3)
    ctx->pc = 0x18e380u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 7), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x18e384: 0xc4e10004  lwc1        $f1, 0x4($a3)
    ctx->pc = 0x18e384u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 7), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x18e388: 0xc4e00008  lwc1        $f0, 0x8($a3)
    ctx->pc = 0x18e388u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 7), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x18e38c: 0xe5220000  swc1        $f2, 0x0($t1)
    ctx->pc = 0x18e38cu;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 9), 0), bits); }
    // 0x18e390: 0x24e70018  addiu       $a3, $a3, 0x18
    ctx->pc = 0x18e390u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 24));
    // 0x18e394: 0xe5210004  swc1        $f1, 0x4($t1)
    ctx->pc = 0x18e394u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 9), 4), bits); }
    // 0x18e398: 0xe5200008  swc1        $f0, 0x8($t1)
    ctx->pc = 0x18e398u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 9), 8), bits); }
    // 0x18e39c: 0x14a0ffdb  bnez        $a1, . + 4 + (-0x25 << 2)
    ctx->pc = 0x18E39Cu;
    {
        const bool branch_taken_0x18e39c = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x18E3A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18E39Cu;
        // 0x18e3a0: 0x25290018  addiu       $t1, $t1, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18e39c) {
            ctx->pc = 0x18E30Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_18e30c;
        }
    }
    ctx->pc = 0x18E3A4u;
label_18e3a4:
    // 0x18e3a4: 0xdfbf00c0  ld          $ra, 0xC0($sp)
    ctx->pc = 0x18e3a4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x18e3a8: 0xc7be0028  lwc1        $f30, 0x28($sp)
    ctx->pc = 0x18e3a8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[30] = f; }
    // 0x18e3ac: 0x7bbe00b0  lq          $fp, 0xB0($sp)
    ctx->pc = 0x18e3acu;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x18e3b0: 0xc7bd0024  lwc1        $f29, 0x24($sp)
    ctx->pc = 0x18e3b0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[29] = f; }
    // 0x18e3b4: 0x7bb700a0  lq          $s7, 0xA0($sp)
    ctx->pc = 0x18e3b4u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x18e3b8: 0xc7bc0020  lwc1        $f28, 0x20($sp)
    ctx->pc = 0x18e3b8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[28] = f; }
    // 0x18e3bc: 0x7bb60090  lq          $s6, 0x90($sp)
    ctx->pc = 0x18e3bcu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x18e3c0: 0xc7bb001c  lwc1        $f27, 0x1C($sp)
    ctx->pc = 0x18e3c0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[27] = f; }
    // 0x18e3c4: 0x7bb50080  lq          $s5, 0x80($sp)
    ctx->pc = 0x18e3c4u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x18e3c8: 0xc7ba0018  lwc1        $f26, 0x18($sp)
    ctx->pc = 0x18e3c8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[26] = f; }
    // 0x18e3cc: 0x7bb40070  lq          $s4, 0x70($sp)
    ctx->pc = 0x18e3ccu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x18e3d0: 0xc7b90014  lwc1        $f25, 0x14($sp)
    ctx->pc = 0x18e3d0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[25] = f; }
    // 0x18e3d4: 0x7bb30060  lq          $s3, 0x60($sp)
    ctx->pc = 0x18e3d4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x18e3d8: 0xc7b80010  lwc1        $f24, 0x10($sp)
    ctx->pc = 0x18e3d8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[24] = f; }
    // 0x18e3dc: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x18e3dcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x18e3e0: 0xc7b7000c  lwc1        $f23, 0xC($sp)
    ctx->pc = 0x18e3e0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[23] = f; }
    // 0x18e3e4: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x18e3e4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x18e3e8: 0xc7b60008  lwc1        $f22, 0x8($sp)
    ctx->pc = 0x18e3e8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
    // 0x18e3ec: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x18e3ecu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x18e3f0: 0xc7b50004  lwc1        $f21, 0x4($sp)
    ctx->pc = 0x18e3f0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x18e3f4: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x18e3f4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x18e3f8: 0x3e00008  jr          $ra
    ctx->pc = 0x18E3F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x18E3FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18E3F8u;
        // 0x18e3fc: 0x27bd01b0  addiu       $sp, $sp, 0x1B0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 432));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x18E3F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x18E400u;
}
