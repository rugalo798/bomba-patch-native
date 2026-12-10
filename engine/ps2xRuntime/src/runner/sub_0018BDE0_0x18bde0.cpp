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

// Function: sub_0018BDE0
// Address: 0x18bde0 - 0x18cae0
void sub_0018BDE0_0x18bde0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0018BDE0_0x18bde0");
#endif

    switch (ctx->pc) {
        case 0x18bf18u: goto label_18bf18;
        case 0x18c108u: goto label_18c108;
        case 0x18c1d4u: goto label_18c1d4;
        case 0x18c1e8u: goto label_18c1e8;
        case 0x18c220u: goto label_18c220;
        case 0x18c234u: goto label_18c234;
        case 0x18c268u: goto label_18c268;
        case 0x18c274u: goto label_18c274;
        case 0x18c350u: goto label_18c350;
        case 0x18c3d4u: goto label_18c3d4;
        case 0x18c424u: goto label_18c424;
        case 0x18c484u: goto label_18c484;
        case 0x18c598u: goto label_18c598;
        case 0x18c5a8u: goto label_18c5a8;
        case 0x18c5bcu: goto label_18c5bc;
        case 0x18c5ccu: goto label_18c5cc;
        case 0x18c5e0u: goto label_18c5e0;
        case 0x18c5f0u: goto label_18c5f0;
        case 0x18c5f8u: goto label_18c5f8;
        case 0x18c61cu: goto label_18c61c;
        case 0x18c658u: goto label_18c658;
        case 0x18c698u: goto label_18c698;
        case 0x18c738u: goto label_18c738;
        case 0x18c748u: goto label_18c748;
        case 0x18c75cu: goto label_18c75c;
        case 0x18c76cu: goto label_18c76c;
        case 0x18c780u: goto label_18c780;
        case 0x18c790u: goto label_18c790;
        case 0x18c798u: goto label_18c798;
        case 0x18c7bcu: goto label_18c7bc;
        case 0x18c7f8u: goto label_18c7f8;
        case 0x18c838u: goto label_18c838;
        case 0x18c8dcu: goto label_18c8dc;
        case 0x18c8ecu: goto label_18c8ec;
        case 0x18c900u: goto label_18c900;
        case 0x18c910u: goto label_18c910;
        case 0x18c924u: goto label_18c924;
        case 0x18c934u: goto label_18c934;
        case 0x18c93cu: goto label_18c93c;
        case 0x18c960u: goto label_18c960;
        case 0x18c9a0u: goto label_18c9a0;
        case 0x18c9e0u: goto label_18c9e0;
        case 0x18ca50u: goto label_18ca50;
        case 0x18ca58u: goto label_18ca58;
        default: break;
    }

    ctx->pc = 0x18bde0u;

    // 0x18bde0: 0x27bdfec0  addiu       $sp, $sp, -0x140
    ctx->pc = 0x18bde0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966976));
    // 0x18bde4: 0x3c03436d  lui         $v1, 0x436D
    ctx->pc = 0x18bde4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17261 << 16));
    // 0x18bde8: 0xffbf00b0  sd          $ra, 0xB0($sp)
    ctx->pc = 0x18bde8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 176), GPR_U64(ctx, 31));
    // 0x18bdec: 0x44831800  mtc1        $v1, $f3
    ctx->pc = 0x18bdecu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x18bdf0: 0x7fbe00a0  sq          $fp, 0xA0($sp)
    ctx->pc = 0x18bdf0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 30));
    // 0x18bdf4: 0x3c0f437f  lui         $t7, 0x437F
    ctx->pc = 0x18bdf4u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)17279 << 16));
    // 0x18bdf8: 0x7fb70090  sq          $s7, 0x90($sp)
    ctx->pc = 0x18bdf8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 23));
    // 0x18bdfc: 0x3c0d4374  lui         $t5, 0x4374
    ctx->pc = 0x18bdfcu;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)17268 << 16));
    // 0x18be00: 0x7fb60080  sq          $s6, 0x80($sp)
    ctx->pc = 0x18be00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 22));
    // 0x18be04: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x18be04u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x18be08: 0x7fb50070  sq          $s5, 0x70($sp)
    ctx->pc = 0x18be08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 21));
    // 0x18be0c: 0x27a50124  addiu       $a1, $sp, 0x124
    ctx->pc = 0x18be0cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 292));
    // 0x18be10: 0x7fb40060  sq          $s4, 0x60($sp)
    ctx->pc = 0x18be10u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 20));
    // 0x18be14: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x18be14u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18be18: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x18be18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
    // 0x18be1c: 0x3c090050  lui         $t1, 0x50
    ctx->pc = 0x18be1cu;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)80 << 16));
    // 0x18be20: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x18be20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x18be24: 0x3c0b0050  lui         $t3, 0x50
    ctx->pc = 0x18be24u;
    SET_GPR_S32(ctx, 11, (int32_t)((uint32_t)80 << 16));
    // 0x18be28: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x18be28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x18be2c: 0x3c0e4370  lui         $t6, 0x4370
    ctx->pc = 0x18be2cu;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)17264 << 16));
    // 0x18be30: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x18be30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x18be34: 0x3c0a0050  lui         $t2, 0x50
    ctx->pc = 0x18be34u;
    SET_GPR_S32(ctx, 10, (int32_t)((uint32_t)80 << 16));
    // 0x18be38: 0xe7b90014  swc1        $f25, 0x14($sp)
    ctx->pc = 0x18be38u;
    { float f = ctx->f[25]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 20), bits); }
    // 0x18be3c: 0x3c080050  lui         $t0, 0x50
    ctx->pc = 0x18be3cu;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)80 << 16));
    // 0x18be40: 0xe7b80010  swc1        $f24, 0x10($sp)
    ctx->pc = 0x18be40u;
    { float f = ctx->f[24]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
    // 0x18be44: 0x3c070050  lui         $a3, 0x50
    ctx->pc = 0x18be44u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)80 << 16));
    // 0x18be48: 0xe7b7000c  swc1        $f23, 0xC($sp)
    ctx->pc = 0x18be48u;
    { float f = ctx->f[23]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 12), bits); }
    // 0x18be4c: 0x3c060050  lui         $a2, 0x50
    ctx->pc = 0x18be4cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)80 << 16));
    // 0x18be50: 0xe7b60008  swc1        $f22, 0x8($sp)
    ctx->pc = 0x18be50u;
    { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 8), bits); }
    // 0x18be54: 0x3c0c42f8  lui         $t4, 0x42F8
    ctx->pc = 0x18be54u;
    SET_GPR_S32(ctx, 12, (int32_t)((uint32_t)17144 << 16));
    // 0x18be58: 0xe7b50004  swc1        $f21, 0x4($sp)
    ctx->pc = 0x18be58u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x18be5c: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x18be5cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18be60: 0xe7b40000  swc1        $f20, 0x0($sp)
    ctx->pc = 0x18be60u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x18be64: 0x8c44fcc8  lw          $a0, -0x338($v0)
    ctx->pc = 0x18be64u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x4FFCC8u));
    // 0x18be68: 0x448f2800  mtc1        $t7, $f5
    ctx->pc = 0x18be68u;
    { uint32_t bits = GPR_U32(ctx, 15); std::memcpy(&ctx->f[5], &bits, sizeof(bits)); }
    // 0x18be6c: 0x448d2000  mtc1        $t5, $f4
    ctx->pc = 0x18be6cu;
    { uint32_t bits = GPR_U32(ctx, 13); std::memcpy(&ctx->f[4], &bits, sizeof(bits)); }
    // 0x18be70: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x18be70u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x18be74: 0x249105a4  addiu       $s1, $a0, 0x5A4
    ctx->pc = 0x18be74u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 4), 1444));
    // 0x18be78: 0xc442fd00  lwc1        $f2, -0x300($v0)
    ctx->pc = 0x18be78u;
    { uint32_t bits = FAST_READ32(0x4FFD00u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x18be7c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x18be7cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18be80: 0x3c024372  lui         $v0, 0x4372
    ctx->pc = 0x18be80u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17266 << 16));
    // 0x18be84: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x18be84u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x18be88: 0x46021882  mul.s       $f2, $f3, $f2
    ctx->pc = 0x18be88u;
    ctx->f[2] = FPU_MUL_S(ctx->f[3], ctx->f[2]);
    // 0x18be8c: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x18be8cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x18be90: 0xc440fd04  lwc1        $f0, -0x2FC($v0)
    ctx->pc = 0x18be90u;
    { uint32_t bits = FAST_READ32(0x4FFD04u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x18be94: 0xe7a20120  swc1        $f2, 0x120($sp)
    ctx->pc = 0x18be94u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 288), bits); }
    // 0x18be98: 0xc563fd08  lwc1        $f3, -0x2F8($t3)
    ctx->pc = 0x18be98u;
    { uint32_t bits = FAST_READ32(0x4FFD08u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x18be9c: 0xc542fd0c  lwc1        $f2, -0x2F4($t2)
    ctx->pc = 0x18be9cu;
    { uint32_t bits = FAST_READ32(0x4FFD0Cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x18bea0: 0x46000802  mul.s       $f0, $f1, $f0
    ctx->pc = 0x18bea0u;
    ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x18bea4: 0x3c0242da  lui         $v0, 0x42DA
    ctx->pc = 0x18bea4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17114 << 16));
    // 0x18bea8: 0xe4a00000  swc1        $f0, 0x0($a1)
    ctx->pc = 0x18bea8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 0), bits); }
    // 0x18beac: 0xc520fcf0  lwc1        $f0, -0x310($t1)
    ctx->pc = 0x18beacu;
    { uint32_t bits = FAST_READ32(0x4FFCF0u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x18beb0: 0x27a50128  addiu       $a1, $sp, 0x128
    ctx->pc = 0x18beb0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 296));
    // 0x18beb4: 0x448e0800  mtc1        $t6, $f1
    ctx->pc = 0x18beb4u;
    { uint32_t bits = GPR_U32(ctx, 14); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x18beb8: 0x44823000  mtc1        $v0, $f6
    ctx->pc = 0x18beb8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[6], &bits, sizeof(bits)); }
    // 0x18bebc: 0x0  nop
    ctx->pc = 0x18bebcu;
    // NOP
    // 0x18bec0: 0x460330c2  mul.s       $f3, $f6, $f3
    ctx->pc = 0x18bec0u;
    ctx->f[3] = FPU_MUL_S(ctx->f[6], ctx->f[3]);
    // 0x18bec4: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x18bec4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18bec8: 0x46000802  mul.s       $f0, $f1, $f0
    ctx->pc = 0x18bec8u;
    ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x18becc: 0xe4a30000  swc1        $f3, 0x0($a1)
    ctx->pc = 0x18beccu;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 0), bits); }
    // 0x18bed0: 0xe7a00110  swc1        $f0, 0x110($sp)
    ctx->pc = 0x18bed0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 272), bits); }
    // 0x18bed4: 0x27a5012c  addiu       $a1, $sp, 0x12C
    ctx->pc = 0x18bed4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 300));
    // 0x18bed8: 0x46022802  mul.s       $f0, $f5, $f2
    ctx->pc = 0x18bed8u;
    ctx->f[0] = FPU_MUL_S(ctx->f[5], ctx->f[2]);
    // 0x18bedc: 0xe4a00000  swc1        $f0, 0x0($a1)
    ctx->pc = 0x18bedcu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 0), bits); }
    // 0x18bee0: 0xc503fcf4  lwc1        $f3, -0x30C($t0)
    ctx->pc = 0x18bee0u;
    { uint32_t bits = FAST_READ32(0x4FFCF4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x18bee4: 0x27a50114  addiu       $a1, $sp, 0x114
    ctx->pc = 0x18bee4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 276));
    // 0x18bee8: 0xc4c0fcfc  lwc1        $f0, -0x304($a2)
    ctx->pc = 0x18bee8u;
    { uint32_t bits = FAST_READ32(0x4FFCFCu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x18beec: 0xc4e1fcf8  lwc1        $f1, -0x308($a3)
    ctx->pc = 0x18beecu;
    { uint32_t bits = FAST_READ32(0x4FFCF8u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x18bef0: 0x448c1000  mtc1        $t4, $f2
    ctx->pc = 0x18bef0u;
    { uint32_t bits = GPR_U32(ctx, 12); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x18bef4: 0x0  nop
    ctx->pc = 0x18bef4u;
    // NOP
    // 0x18bef8: 0x460320c2  mul.s       $f3, $f4, $f3
    ctx->pc = 0x18bef8u;
    ctx->f[3] = FPU_MUL_S(ctx->f[4], ctx->f[3]);
    // 0x18befc: 0xe4a30000  swc1        $f3, 0x0($a1)
    ctx->pc = 0x18befcu;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 0), bits); }
    // 0x18bf00: 0x46011042  mul.s       $f1, $f2, $f1
    ctx->pc = 0x18bf00u;
    ctx->f[1] = FPU_MUL_S(ctx->f[2], ctx->f[1]);
    // 0x18bf04: 0x27a50118  addiu       $a1, $sp, 0x118
    ctx->pc = 0x18bf04u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 280));
    // 0x18bf08: 0xe4a10000  swc1        $f1, 0x0($a1)
    ctx->pc = 0x18bf08u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 0), bits); }
    // 0x18bf0c: 0x46002802  mul.s       $f0, $f5, $f0
    ctx->pc = 0x18bf0cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[5], ctx->f[0]);
    // 0x18bf10: 0x27a5011c  addiu       $a1, $sp, 0x11C
    ctx->pc = 0x18bf10u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 284));
    // 0x18bf14: 0xe4a00000  swc1        $f0, 0x0($a1)
    ctx->pc = 0x18bf14u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 0), bits); }
label_18bf18:
    // 0x18bf18: 0xa4820000  sh          $v0, 0x0($a0)
    ctx->pc = 0x18bf18u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
    // 0x18bf1c: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x18bf1cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x18bf20: 0x948d0000  lhu         $t5, 0x0($a0)
    ctx->pc = 0x18bf20u;
    SET_GPR_ZE32(ctx, 13, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x18bf24: 0x244c0002  addiu       $t4, $v0, 0x2
    ctx->pc = 0x18bf24u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 2), 2));
    // 0x18bf28: 0x244b0004  addiu       $t3, $v0, 0x4
    ctx->pc = 0x18bf28u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    // 0x18bf2c: 0x244a0006  addiu       $t2, $v0, 0x6
    ctx->pc = 0x18bf2cu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 2), 6));
    // 0x18bf30: 0x24490008  addiu       $t1, $v0, 0x8
    ctx->pc = 0x18bf30u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
    // 0x18bf34: 0x2448000a  addiu       $t0, $v0, 0xA
    ctx->pc = 0x18bf34u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 2), 10));
    // 0x18bf38: 0x2447000c  addiu       $a3, $v0, 0xC
    ctx->pc = 0x18bf38u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), 12));
    // 0x18bf3c: 0x2446000e  addiu       $a2, $v0, 0xE
    ctx->pc = 0x18bf3cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 14));
    // 0x18bf40: 0x2c650004  sltiu       $a1, $v1, 0x4
    ctx->pc = 0x18bf40u;
    SET_GPR_U64(ctx, 5, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)4) ? 1 : 0);
    // 0x18bf44: 0x25ad0001  addiu       $t5, $t5, 0x1
    ctx->pc = 0x18bf44u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 1));
    // 0x18bf48: 0xa48d0002  sh          $t5, 0x2($a0)
    ctx->pc = 0x18bf48u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 2), (uint16_t)GPR_U32(ctx, 13));
    // 0x18bf4c: 0x948d0000  lhu         $t5, 0x0($a0)
    ctx->pc = 0x18bf4cu;
    SET_GPR_ZE32(ctx, 13, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x18bf50: 0x25ad0002  addiu       $t5, $t5, 0x2
    ctx->pc = 0x18bf50u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 2));
    // 0x18bf54: 0xa48d0004  sh          $t5, 0x4($a0)
    ctx->pc = 0x18bf54u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 4), (uint16_t)GPR_U32(ctx, 13));
    // 0x18bf58: 0x948d0004  lhu         $t5, 0x4($a0)
    ctx->pc = 0x18bf58u;
    SET_GPR_ZE32(ctx, 13, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x18bf5c: 0xa48d0006  sh          $t5, 0x6($a0)
    ctx->pc = 0x18bf5cu;
    WRITE16(ADD32(GPR_U32(ctx, 4), 6), (uint16_t)GPR_U32(ctx, 13));
    // 0x18bf60: 0x948d0002  lhu         $t5, 0x2($a0)
    ctx->pc = 0x18bf60u;
    SET_GPR_ZE32(ctx, 13, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 2)));
    // 0x18bf64: 0xa48d0008  sh          $t5, 0x8($a0)
    ctx->pc = 0x18bf64u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 8), (uint16_t)GPR_U32(ctx, 13));
    // 0x18bf68: 0x948d0004  lhu         $t5, 0x4($a0)
    ctx->pc = 0x18bf68u;
    SET_GPR_ZE32(ctx, 13, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x18bf6c: 0x25ad0001  addiu       $t5, $t5, 0x1
    ctx->pc = 0x18bf6cu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 1));
    // 0x18bf70: 0xa48d000a  sh          $t5, 0xA($a0)
    ctx->pc = 0x18bf70u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 10), (uint16_t)GPR_U32(ctx, 13));
    // 0x18bf74: 0xa48c000c  sh          $t4, 0xC($a0)
    ctx->pc = 0x18bf74u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 12), (uint16_t)GPR_U32(ctx, 12));
    // 0x18bf78: 0x948c000c  lhu         $t4, 0xC($a0)
    ctx->pc = 0x18bf78u;
    SET_GPR_ZE32(ctx, 12, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x18bf7c: 0x258c0001  addiu       $t4, $t4, 0x1
    ctx->pc = 0x18bf7cu;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 1));
    // 0x18bf80: 0xa48c000e  sh          $t4, 0xE($a0)
    ctx->pc = 0x18bf80u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 14), (uint16_t)GPR_U32(ctx, 12));
    // 0x18bf84: 0x948c000c  lhu         $t4, 0xC($a0)
    ctx->pc = 0x18bf84u;
    SET_GPR_ZE32(ctx, 12, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x18bf88: 0x258c0002  addiu       $t4, $t4, 0x2
    ctx->pc = 0x18bf88u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 2));
    // 0x18bf8c: 0xa48c0010  sh          $t4, 0x10($a0)
    ctx->pc = 0x18bf8cu;
    WRITE16(ADD32(GPR_U32(ctx, 4), 16), (uint16_t)GPR_U32(ctx, 12));
    // 0x18bf90: 0x948c0010  lhu         $t4, 0x10($a0)
    ctx->pc = 0x18bf90u;
    SET_GPR_ZE32(ctx, 12, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 16)));
    // 0x18bf94: 0xa48c0012  sh          $t4, 0x12($a0)
    ctx->pc = 0x18bf94u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 18), (uint16_t)GPR_U32(ctx, 12));
    // 0x18bf98: 0x948c000e  lhu         $t4, 0xE($a0)
    ctx->pc = 0x18bf98u;
    SET_GPR_ZE32(ctx, 12, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 14)));
    // 0x18bf9c: 0xa48c0014  sh          $t4, 0x14($a0)
    ctx->pc = 0x18bf9cu;
    WRITE16(ADD32(GPR_U32(ctx, 4), 20), (uint16_t)GPR_U32(ctx, 12));
    // 0x18bfa0: 0x948c0010  lhu         $t4, 0x10($a0)
    ctx->pc = 0x18bfa0u;
    SET_GPR_ZE32(ctx, 12, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 16)));
    // 0x18bfa4: 0x258c0001  addiu       $t4, $t4, 0x1
    ctx->pc = 0x18bfa4u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 1));
    // 0x18bfa8: 0xa48c0016  sh          $t4, 0x16($a0)
    ctx->pc = 0x18bfa8u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 22), (uint16_t)GPR_U32(ctx, 12));
    // 0x18bfac: 0xa48b0018  sh          $t3, 0x18($a0)
    ctx->pc = 0x18bfacu;
    WRITE16(ADD32(GPR_U32(ctx, 4), 24), (uint16_t)GPR_U32(ctx, 11));
    // 0x18bfb0: 0x948b0018  lhu         $t3, 0x18($a0)
    ctx->pc = 0x18bfb0u;
    SET_GPR_ZE32(ctx, 11, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 24)));
    // 0x18bfb4: 0x256b0001  addiu       $t3, $t3, 0x1
    ctx->pc = 0x18bfb4u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), 1));
    // 0x18bfb8: 0xa48b001a  sh          $t3, 0x1A($a0)
    ctx->pc = 0x18bfb8u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 26), (uint16_t)GPR_U32(ctx, 11));
    // 0x18bfbc: 0x948b0018  lhu         $t3, 0x18($a0)
    ctx->pc = 0x18bfbcu;
    SET_GPR_ZE32(ctx, 11, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 24)));
    // 0x18bfc0: 0x256b0002  addiu       $t3, $t3, 0x2
    ctx->pc = 0x18bfc0u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), 2));
    // 0x18bfc4: 0xa48b001c  sh          $t3, 0x1C($a0)
    ctx->pc = 0x18bfc4u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 28), (uint16_t)GPR_U32(ctx, 11));
    // 0x18bfc8: 0x948b001c  lhu         $t3, 0x1C($a0)
    ctx->pc = 0x18bfc8u;
    SET_GPR_ZE32(ctx, 11, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 28)));
    // 0x18bfcc: 0xa48b001e  sh          $t3, 0x1E($a0)
    ctx->pc = 0x18bfccu;
    WRITE16(ADD32(GPR_U32(ctx, 4), 30), (uint16_t)GPR_U32(ctx, 11));
    // 0x18bfd0: 0x948b001a  lhu         $t3, 0x1A($a0)
    ctx->pc = 0x18bfd0u;
    SET_GPR_ZE32(ctx, 11, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 26)));
    // 0x18bfd4: 0xa48b0020  sh          $t3, 0x20($a0)
    ctx->pc = 0x18bfd4u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 32), (uint16_t)GPR_U32(ctx, 11));
    // 0x18bfd8: 0x948b001c  lhu         $t3, 0x1C($a0)
    ctx->pc = 0x18bfd8u;
    SET_GPR_ZE32(ctx, 11, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 28)));
    // 0x18bfdc: 0x256b0001  addiu       $t3, $t3, 0x1
    ctx->pc = 0x18bfdcu;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), 1));
    // 0x18bfe0: 0xa48b0022  sh          $t3, 0x22($a0)
    ctx->pc = 0x18bfe0u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 34), (uint16_t)GPR_U32(ctx, 11));
    // 0x18bfe4: 0xa48a0024  sh          $t2, 0x24($a0)
    ctx->pc = 0x18bfe4u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 36), (uint16_t)GPR_U32(ctx, 10));
    // 0x18bfe8: 0x948a0024  lhu         $t2, 0x24($a0)
    ctx->pc = 0x18bfe8u;
    SET_GPR_ZE32(ctx, 10, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 36)));
    // 0x18bfec: 0x254a0001  addiu       $t2, $t2, 0x1
    ctx->pc = 0x18bfecu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 1));
    // 0x18bff0: 0xa48a0026  sh          $t2, 0x26($a0)
    ctx->pc = 0x18bff0u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 38), (uint16_t)GPR_U32(ctx, 10));
    // 0x18bff4: 0x948a0024  lhu         $t2, 0x24($a0)
    ctx->pc = 0x18bff4u;
    SET_GPR_ZE32(ctx, 10, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 36)));
    // 0x18bff8: 0x254a0002  addiu       $t2, $t2, 0x2
    ctx->pc = 0x18bff8u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 2));
    // 0x18bffc: 0xa48a0028  sh          $t2, 0x28($a0)
    ctx->pc = 0x18bffcu;
    WRITE16(ADD32(GPR_U32(ctx, 4), 40), (uint16_t)GPR_U32(ctx, 10));
    // 0x18c000: 0x948a0028  lhu         $t2, 0x28($a0)
    ctx->pc = 0x18c000u;
    SET_GPR_ZE32(ctx, 10, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 40)));
    // 0x18c004: 0xa48a002a  sh          $t2, 0x2A($a0)
    ctx->pc = 0x18c004u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 42), (uint16_t)GPR_U32(ctx, 10));
    // 0x18c008: 0x948a0026  lhu         $t2, 0x26($a0)
    ctx->pc = 0x18c008u;
    SET_GPR_ZE32(ctx, 10, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 38)));
    // 0x18c00c: 0xa48a002c  sh          $t2, 0x2C($a0)
    ctx->pc = 0x18c00cu;
    WRITE16(ADD32(GPR_U32(ctx, 4), 44), (uint16_t)GPR_U32(ctx, 10));
    // 0x18c010: 0x948a0028  lhu         $t2, 0x28($a0)
    ctx->pc = 0x18c010u;
    SET_GPR_ZE32(ctx, 10, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 40)));
    // 0x18c014: 0x254a0001  addiu       $t2, $t2, 0x1
    ctx->pc = 0x18c014u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 1));
    // 0x18c018: 0xa48a002e  sh          $t2, 0x2E($a0)
    ctx->pc = 0x18c018u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 46), (uint16_t)GPR_U32(ctx, 10));
    // 0x18c01c: 0xa4890030  sh          $t1, 0x30($a0)
    ctx->pc = 0x18c01cu;
    WRITE16(ADD32(GPR_U32(ctx, 4), 48), (uint16_t)GPR_U32(ctx, 9));
    // 0x18c020: 0x94890030  lhu         $t1, 0x30($a0)
    ctx->pc = 0x18c020u;
    SET_GPR_ZE32(ctx, 9, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 48)));
    // 0x18c024: 0x25290001  addiu       $t1, $t1, 0x1
    ctx->pc = 0x18c024u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 1));
    // 0x18c028: 0xa4890032  sh          $t1, 0x32($a0)
    ctx->pc = 0x18c028u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 50), (uint16_t)GPR_U32(ctx, 9));
    // 0x18c02c: 0x94890030  lhu         $t1, 0x30($a0)
    ctx->pc = 0x18c02cu;
    SET_GPR_ZE32(ctx, 9, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 48)));
    // 0x18c030: 0x25290002  addiu       $t1, $t1, 0x2
    ctx->pc = 0x18c030u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 2));
    // 0x18c034: 0xa4890034  sh          $t1, 0x34($a0)
    ctx->pc = 0x18c034u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 52), (uint16_t)GPR_U32(ctx, 9));
    // 0x18c038: 0x94890034  lhu         $t1, 0x34($a0)
    ctx->pc = 0x18c038u;
    SET_GPR_ZE32(ctx, 9, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 52)));
    // 0x18c03c: 0xa4890036  sh          $t1, 0x36($a0)
    ctx->pc = 0x18c03cu;
    WRITE16(ADD32(GPR_U32(ctx, 4), 54), (uint16_t)GPR_U32(ctx, 9));
    // 0x18c040: 0x94890032  lhu         $t1, 0x32($a0)
    ctx->pc = 0x18c040u;
    SET_GPR_ZE32(ctx, 9, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 50)));
    // 0x18c044: 0xa4890038  sh          $t1, 0x38($a0)
    ctx->pc = 0x18c044u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 56), (uint16_t)GPR_U32(ctx, 9));
    // 0x18c048: 0x94890034  lhu         $t1, 0x34($a0)
    ctx->pc = 0x18c048u;
    SET_GPR_ZE32(ctx, 9, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 52)));
    // 0x18c04c: 0x25290001  addiu       $t1, $t1, 0x1
    ctx->pc = 0x18c04cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 1));
    // 0x18c050: 0xa489003a  sh          $t1, 0x3A($a0)
    ctx->pc = 0x18c050u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 58), (uint16_t)GPR_U32(ctx, 9));
    // 0x18c054: 0xa488003c  sh          $t0, 0x3C($a0)
    ctx->pc = 0x18c054u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 60), (uint16_t)GPR_U32(ctx, 8));
    // 0x18c058: 0x9488003c  lhu         $t0, 0x3C($a0)
    ctx->pc = 0x18c058u;
    SET_GPR_ZE32(ctx, 8, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 60)));
    // 0x18c05c: 0x25080001  addiu       $t0, $t0, 0x1
    ctx->pc = 0x18c05cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 1));
    // 0x18c060: 0xa488003e  sh          $t0, 0x3E($a0)
    ctx->pc = 0x18c060u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 62), (uint16_t)GPR_U32(ctx, 8));
    // 0x18c064: 0x9488003c  lhu         $t0, 0x3C($a0)
    ctx->pc = 0x18c064u;
    SET_GPR_ZE32(ctx, 8, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 60)));
    // 0x18c068: 0x25080002  addiu       $t0, $t0, 0x2
    ctx->pc = 0x18c068u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 2));
    // 0x18c06c: 0xa4880040  sh          $t0, 0x40($a0)
    ctx->pc = 0x18c06cu;
    WRITE16(ADD32(GPR_U32(ctx, 4), 64), (uint16_t)GPR_U32(ctx, 8));
    // 0x18c070: 0x94880040  lhu         $t0, 0x40($a0)
    ctx->pc = 0x18c070u;
    SET_GPR_ZE32(ctx, 8, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 64)));
    // 0x18c074: 0xa4880042  sh          $t0, 0x42($a0)
    ctx->pc = 0x18c074u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 66), (uint16_t)GPR_U32(ctx, 8));
    // 0x18c078: 0x9488003e  lhu         $t0, 0x3E($a0)
    ctx->pc = 0x18c078u;
    SET_GPR_ZE32(ctx, 8, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 62)));
    // 0x18c07c: 0xa4880044  sh          $t0, 0x44($a0)
    ctx->pc = 0x18c07cu;
    WRITE16(ADD32(GPR_U32(ctx, 4), 68), (uint16_t)GPR_U32(ctx, 8));
    // 0x18c080: 0x94880040  lhu         $t0, 0x40($a0)
    ctx->pc = 0x18c080u;
    SET_GPR_ZE32(ctx, 8, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 64)));
    // 0x18c084: 0x25080001  addiu       $t0, $t0, 0x1
    ctx->pc = 0x18c084u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 1));
    // 0x18c088: 0xa4880046  sh          $t0, 0x46($a0)
    ctx->pc = 0x18c088u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 70), (uint16_t)GPR_U32(ctx, 8));
    // 0x18c08c: 0xa4870048  sh          $a3, 0x48($a0)
    ctx->pc = 0x18c08cu;
    WRITE16(ADD32(GPR_U32(ctx, 4), 72), (uint16_t)GPR_U32(ctx, 7));
    // 0x18c090: 0x94870048  lhu         $a3, 0x48($a0)
    ctx->pc = 0x18c090u;
    SET_GPR_ZE32(ctx, 7, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 72)));
    // 0x18c094: 0x24e70001  addiu       $a3, $a3, 0x1
    ctx->pc = 0x18c094u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x18c098: 0xa487004a  sh          $a3, 0x4A($a0)
    ctx->pc = 0x18c098u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 74), (uint16_t)GPR_U32(ctx, 7));
    // 0x18c09c: 0x94870048  lhu         $a3, 0x48($a0)
    ctx->pc = 0x18c09cu;
    SET_GPR_ZE32(ctx, 7, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 72)));
    // 0x18c0a0: 0x24e70002  addiu       $a3, $a3, 0x2
    ctx->pc = 0x18c0a0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 2));
    // 0x18c0a4: 0xa487004c  sh          $a3, 0x4C($a0)
    ctx->pc = 0x18c0a4u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 76), (uint16_t)GPR_U32(ctx, 7));
    // 0x18c0a8: 0x9487004c  lhu         $a3, 0x4C($a0)
    ctx->pc = 0x18c0a8u;
    SET_GPR_ZE32(ctx, 7, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 76)));
    // 0x18c0ac: 0xa487004e  sh          $a3, 0x4E($a0)
    ctx->pc = 0x18c0acu;
    WRITE16(ADD32(GPR_U32(ctx, 4), 78), (uint16_t)GPR_U32(ctx, 7));
    // 0x18c0b0: 0x9487004a  lhu         $a3, 0x4A($a0)
    ctx->pc = 0x18c0b0u;
    SET_GPR_ZE32(ctx, 7, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 74)));
    // 0x18c0b4: 0xa4870050  sh          $a3, 0x50($a0)
    ctx->pc = 0x18c0b4u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 80), (uint16_t)GPR_U32(ctx, 7));
    // 0x18c0b8: 0x9487004c  lhu         $a3, 0x4C($a0)
    ctx->pc = 0x18c0b8u;
    SET_GPR_ZE32(ctx, 7, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 76)));
    // 0x18c0bc: 0x24e70001  addiu       $a3, $a3, 0x1
    ctx->pc = 0x18c0bcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x18c0c0: 0xa4870052  sh          $a3, 0x52($a0)
    ctx->pc = 0x18c0c0u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 82), (uint16_t)GPR_U32(ctx, 7));
    // 0x18c0c4: 0xa4860054  sh          $a2, 0x54($a0)
    ctx->pc = 0x18c0c4u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 84), (uint16_t)GPR_U32(ctx, 6));
    // 0x18c0c8: 0x94860054  lhu         $a2, 0x54($a0)
    ctx->pc = 0x18c0c8u;
    SET_GPR_ZE32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 84)));
    // 0x18c0cc: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x18c0ccu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x18c0d0: 0xa4860056  sh          $a2, 0x56($a0)
    ctx->pc = 0x18c0d0u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 86), (uint16_t)GPR_U32(ctx, 6));
    // 0x18c0d4: 0xa4820058  sh          $v0, 0x58($a0)
    ctx->pc = 0x18c0d4u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 88), (uint16_t)GPR_U32(ctx, 2));
    // 0x18c0d8: 0x94860058  lhu         $a2, 0x58($a0)
    ctx->pc = 0x18c0d8u;
    SET_GPR_ZE32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 88)));
    // 0x18c0dc: 0x24420010  addiu       $v0, $v0, 0x10
    ctx->pc = 0x18c0dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16));
    // 0x18c0e0: 0xa486005a  sh          $a2, 0x5A($a0)
    ctx->pc = 0x18c0e0u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 90), (uint16_t)GPR_U32(ctx, 6));
    // 0x18c0e4: 0x94860056  lhu         $a2, 0x56($a0)
    ctx->pc = 0x18c0e4u;
    SET_GPR_ZE32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 86)));
    // 0x18c0e8: 0xa486005c  sh          $a2, 0x5C($a0)
    ctx->pc = 0x18c0e8u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 92), (uint16_t)GPR_U32(ctx, 6));
    // 0x18c0ec: 0x94860058  lhu         $a2, 0x58($a0)
    ctx->pc = 0x18c0ecu;
    SET_GPR_ZE32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 88)));
    // 0x18c0f0: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x18c0f0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x18c0f4: 0xa486005e  sh          $a2, 0x5E($a0)
    ctx->pc = 0x18c0f4u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 94), (uint16_t)GPR_U32(ctx, 6));
    // 0x18c0f8: 0x14a0ff87  bnez        $a1, . + 4 + (-0x79 << 2)
    ctx->pc = 0x18C0F8u;
    {
        const bool branch_taken_0x18c0f8 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x18C0FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18C0F8u;
        // 0x18c0fc: 0x24840060  addiu       $a0, $a0, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 96));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18c0f8) {
            ctx->pc = 0x18BF18u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_18bf18;
        }
    }
    ctx->pc = 0x18C100u;
    // 0x18c100: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x18c100u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18c104: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x18c104u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_18c108:
    // 0x18c108: 0xa4820000  sh          $v0, 0x0($a0)
    ctx->pc = 0x18c108u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
    // 0x18c10c: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x18c10cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x18c110: 0x94860000  lhu         $a2, 0x0($a0)
    ctx->pc = 0x18c110u;
    SET_GPR_ZE32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x18c114: 0x2c650004  sltiu       $a1, $v1, 0x4
    ctx->pc = 0x18c114u;
    SET_GPR_U64(ctx, 5, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)4) ? 1 : 0);
    // 0x18c118: 0x24c60002  addiu       $a2, $a2, 0x2
    ctx->pc = 0x18c118u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 2));
    // 0x18c11c: 0xa4860002  sh          $a2, 0x2($a0)
    ctx->pc = 0x18c11cu;
    WRITE16(ADD32(GPR_U32(ctx, 4), 2), (uint16_t)GPR_U32(ctx, 6));
    // 0x18c120: 0x94860002  lhu         $a2, 0x2($a0)
    ctx->pc = 0x18c120u;
    SET_GPR_ZE32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 2)));
    // 0x18c124: 0x24c60002  addiu       $a2, $a2, 0x2
    ctx->pc = 0x18c124u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 2));
    // 0x18c128: 0xa4860004  sh          $a2, 0x4($a0)
    ctx->pc = 0x18c128u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 4), (uint16_t)GPR_U32(ctx, 6));
    // 0x18c12c: 0xa4820006  sh          $v0, 0x6($a0)
    ctx->pc = 0x18c12cu;
    WRITE16(ADD32(GPR_U32(ctx, 4), 6), (uint16_t)GPR_U32(ctx, 2));
    // 0x18c130: 0x94860006  lhu         $a2, 0x6($a0)
    ctx->pc = 0x18c130u;
    SET_GPR_ZE32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 6)));
    // 0x18c134: 0x24c60004  addiu       $a2, $a2, 0x4
    ctx->pc = 0x18c134u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4));
    // 0x18c138: 0xa4860008  sh          $a2, 0x8($a0)
    ctx->pc = 0x18c138u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 8), (uint16_t)GPR_U32(ctx, 6));
    // 0x18c13c: 0x94860008  lhu         $a2, 0x8($a0)
    ctx->pc = 0x18c13cu;
    SET_GPR_ZE32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x18c140: 0x24c60002  addiu       $a2, $a2, 0x2
    ctx->pc = 0x18c140u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 2));
    // 0x18c144: 0xa486000a  sh          $a2, 0xA($a0)
    ctx->pc = 0x18c144u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 10), (uint16_t)GPR_U32(ctx, 6));
    // 0x18c148: 0xa482000c  sh          $v0, 0xC($a0)
    ctx->pc = 0x18c148u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 12), (uint16_t)GPR_U32(ctx, 2));
    // 0x18c14c: 0x9486000c  lhu         $a2, 0xC($a0)
    ctx->pc = 0x18c14cu;
    SET_GPR_ZE32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x18c150: 0x24c60006  addiu       $a2, $a2, 0x6
    ctx->pc = 0x18c150u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 6));
    // 0x18c154: 0xa486000e  sh          $a2, 0xE($a0)
    ctx->pc = 0x18c154u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 14), (uint16_t)GPR_U32(ctx, 6));
    // 0x18c158: 0x9486000e  lhu         $a2, 0xE($a0)
    ctx->pc = 0x18c158u;
    SET_GPR_ZE32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 14)));
    // 0x18c15c: 0x24c60002  addiu       $a2, $a2, 0x2
    ctx->pc = 0x18c15cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 2));
    // 0x18c160: 0xa4860010  sh          $a2, 0x10($a0)
    ctx->pc = 0x18c160u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 16), (uint16_t)GPR_U32(ctx, 6));
    // 0x18c164: 0xa4820012  sh          $v0, 0x12($a0)
    ctx->pc = 0x18c164u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 18), (uint16_t)GPR_U32(ctx, 2));
    // 0x18c168: 0x94860012  lhu         $a2, 0x12($a0)
    ctx->pc = 0x18c168u;
    SET_GPR_ZE32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 18)));
    // 0x18c16c: 0x24c60008  addiu       $a2, $a2, 0x8
    ctx->pc = 0x18c16cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 8));
    // 0x18c170: 0xa4860014  sh          $a2, 0x14($a0)
    ctx->pc = 0x18c170u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 20), (uint16_t)GPR_U32(ctx, 6));
    // 0x18c174: 0x94860014  lhu         $a2, 0x14($a0)
    ctx->pc = 0x18c174u;
    SET_GPR_ZE32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 20)));
    // 0x18c178: 0x24c60002  addiu       $a2, $a2, 0x2
    ctx->pc = 0x18c178u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 2));
    // 0x18c17c: 0xa4860016  sh          $a2, 0x16($a0)
    ctx->pc = 0x18c17cu;
    WRITE16(ADD32(GPR_U32(ctx, 4), 22), (uint16_t)GPR_U32(ctx, 6));
    // 0x18c180: 0xa4820018  sh          $v0, 0x18($a0)
    ctx->pc = 0x18c180u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 24), (uint16_t)GPR_U32(ctx, 2));
    // 0x18c184: 0x94860018  lhu         $a2, 0x18($a0)
    ctx->pc = 0x18c184u;
    SET_GPR_ZE32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 24)));
    // 0x18c188: 0x24c6000a  addiu       $a2, $a2, 0xA
    ctx->pc = 0x18c188u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 10));
    // 0x18c18c: 0xa486001a  sh          $a2, 0x1A($a0)
    ctx->pc = 0x18c18cu;
    WRITE16(ADD32(GPR_U32(ctx, 4), 26), (uint16_t)GPR_U32(ctx, 6));
    // 0x18c190: 0x9486001a  lhu         $a2, 0x1A($a0)
    ctx->pc = 0x18c190u;
    SET_GPR_ZE32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 26)));
    // 0x18c194: 0x24c60002  addiu       $a2, $a2, 0x2
    ctx->pc = 0x18c194u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 2));
    // 0x18c198: 0xa486001c  sh          $a2, 0x1C($a0)
    ctx->pc = 0x18c198u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 28), (uint16_t)GPR_U32(ctx, 6));
    // 0x18c19c: 0xa482001e  sh          $v0, 0x1E($a0)
    ctx->pc = 0x18c19cu;
    WRITE16(ADD32(GPR_U32(ctx, 4), 30), (uint16_t)GPR_U32(ctx, 2));
    // 0x18c1a0: 0x9486001e  lhu         $a2, 0x1E($a0)
    ctx->pc = 0x18c1a0u;
    SET_GPR_ZE32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 30)));
    // 0x18c1a4: 0x24420010  addiu       $v0, $v0, 0x10
    ctx->pc = 0x18c1a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16));
    // 0x18c1a8: 0x24c6000c  addiu       $a2, $a2, 0xC
    ctx->pc = 0x18c1a8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 12));
    // 0x18c1ac: 0xa4860020  sh          $a2, 0x20($a0)
    ctx->pc = 0x18c1acu;
    WRITE16(ADD32(GPR_U32(ctx, 4), 32), (uint16_t)GPR_U32(ctx, 6));
    // 0x18c1b0: 0x94860020  lhu         $a2, 0x20($a0)
    ctx->pc = 0x18c1b0u;
    SET_GPR_ZE32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 32)));
    // 0x18c1b4: 0x24c60002  addiu       $a2, $a2, 0x2
    ctx->pc = 0x18c1b4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 2));
    // 0x18c1b8: 0xa4860022  sh          $a2, 0x22($a0)
    ctx->pc = 0x18c1b8u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 34), (uint16_t)GPR_U32(ctx, 6));
    // 0x18c1bc: 0x14a0ffd2  bnez        $a1, . + 4 + (-0x2E << 2)
    ctx->pc = 0x18C1BCu;
    {
        const bool branch_taken_0x18c1bc = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x18C1C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18C1BCu;
        // 0x18c1c0: 0x24840024  addiu       $a0, $a0, 0x24 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 36));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18c1bc) {
            ctx->pc = 0x18C108u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_18c108;
        }
    }
    ctx->pc = 0x18C1C4u;
    // 0x18c1c4: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x18c1c4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x18c1c8: 0x8444fa32  lh          $a0, -0x5CE($v0)
    ctx->pc = 0x18c1c8u;
    SET_GPR_S32(ctx, 4, (int16_t)FAST_READ16(0x4FFA32u));
    // 0x18c1cc: 0xc053d08  jal         func_14F420
    ctx->pc = 0x18C1CCu;
    SET_GPR_U32(ctx, 31, 0x18C1D4u);
    ctx->pc = 0x18C1D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18C1CCu;
    // 0x18c1d0: 0x24050060  addiu       $a1, $zero, 0x60 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 96));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F420u, 0x18C1CCu, 0x18C1D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18C1D4u;
label_18c1d4:
    // 0x18c1d4: 0x40b82d  daddu       $s7, $v0, $zero
    ctx->pc = 0x18c1d4u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18c1d8: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x18c1d8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x18c1dc: 0x8444fa32  lh          $a0, -0x5CE($v0)
    ctx->pc = 0x18c1dcu;
    SET_GPR_S32(ctx, 4, (int16_t)FAST_READ16(0x4FFA32u));
    // 0x18c1e0: 0xc053d08  jal         func_14F420
    ctx->pc = 0x18C1E0u;
    SET_GPR_U32(ctx, 31, 0x18C1E8u);
    ctx->pc = 0x18C1E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18C1E0u;
    // 0x18c1e4: 0x24050040  addiu       $a1, $zero, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F420u, 0x18C1E0u, 0x18C1E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18C1E8u;
label_18c1e8:
    // 0x18c1e8: 0x40f02d  daddu       $fp, $v0, $zero
    ctx->pc = 0x18c1e8u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18c1ec: 0x3c0340c9  lui         $v1, 0x40C9
    ctx->pc = 0x18c1ecu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16585 << 16));
    // 0x18c1f0: 0x3c024100  lui         $v0, 0x4100
    ctx->pc = 0x18c1f0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16640 << 16));
    // 0x18c1f4: 0x34630fdb  ori         $v1, $v1, 0xFDB
    ctx->pc = 0x18c1f4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)4059);
    // 0x18c1f8: 0x4482b000  mtc1        $v0, $f22
    ctx->pc = 0x18c1f8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[22], &bits, sizeof(bits)); }
    // 0x18c1fc: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x18c1fcu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18c200: 0x4483b800  mtc1        $v1, $f23
    ctx->pc = 0x18c200u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[23], &bits, sizeof(bits)); }
    // 0x18c204: 0x2e0a02d  daddu       $s4, $s7, $zero
    ctx->pc = 0x18c204u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18c208: 0x3c02bf80  lui         $v0, 0xBF80
    ctx->pc = 0x18c208u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49024 << 16));
    // 0x18c20c: 0x3c0982d  daddu       $s3, $fp, $zero
    ctx->pc = 0x18c20cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18c210: 0x4482a000  mtc1        $v0, $f20
    ctx->pc = 0x18c210u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x18c214: 0x27b60108  addiu       $s6, $sp, 0x108
    ctx->pc = 0x18c214u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 29), 264));
    // 0x18c218: 0x4480a800  mtc1        $zero, $f21
    ctx->pc = 0x18c218u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[21], &bits, sizeof(bits)); }
    // 0x18c21c: 0x27b00104  addiu       $s0, $sp, 0x104
    ctx->pc = 0x18c21cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 260));
label_18c220:
    // 0x18c220: 0x6420004  bltzl       $s2, . + 4 + (0x4 << 2)
    ctx->pc = 0x18C220u;
    {
        const bool branch_taken_0x18c220 = (GPR_S64(ctx, 18) < 0);
        if (branch_taken_0x18c220) {
            ctx->pc = 0x18C224u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x18C220u;
            // 0x18c224: 0x121842  srl         $v1, $s2, 1 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 18), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x18C234u;
            goto label_18c234;
        }
    }
    ctx->pc = 0x18C228u;
    // 0x18c228: 0x44920000  mtc1        $s2, $f0
    ctx->pc = 0x18c228u;
    { uint32_t bits = GPR_U32(ctx, 18); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x18c22c: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x18C22Cu;
    {
        const bool branch_taken_0x18c22c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x18C230u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18C22Cu;
        // 0x18c230: 0x46800020  cvt.s.w     $f0, $f0 (Delay Slot)
        { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x18c22c) {
            ctx->pc = 0x18C24Cu;
            goto label_18c24c;
        }
    }
    ctx->pc = 0x18C234u;
label_18c234:
    // 0x18c234: 0x32420001  andi        $v0, $s2, 0x1
    ctx->pc = 0x18c234u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)1);
    // 0x18c238: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x18c238u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x18c23c: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x18c23cu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x18c240: 0x0  nop
    ctx->pc = 0x18c240u;
    // NOP
    // 0x18c244: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x18c244u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x18c248: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x18c248u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
label_18c24c:
    // 0x18c24c: 0x4600b802  mul.s       $f0, $f23, $f0
    ctx->pc = 0x18c24cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[23], ctx->f[0]);
    // 0x18c250: 0x0  nop
    ctx->pc = 0x18c250u;
    // NOP
    // 0x18c254: 0x46160603  div.s       $f24, $f0, $f22
    ctx->pc = 0x18c254u;
    { if (ctx->f[22] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[24] = FPU_DIV_S(ctx->f[0], ctx->f[22]); }
    // 0x18c258: 0x0  nop
    ctx->pc = 0x18c258u;
    // NOP
    // 0x18c25c: 0x0  nop
    ctx->pc = 0x18c25cu;
    // NOP
    // 0x18c260: 0xc04739a  jal         func_11CE68
    ctx->pc = 0x18C260u;
    SET_GPR_U32(ctx, 31, 0x18C268u);
    ctx->pc = 0x18C264u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18C260u;
    // 0x18c264: 0x4600c306  mov.s       $f12, $f24 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[24]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x11CE68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11CE68u, 0x18C260u, 0x18C268u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18C268u;
label_18c268:
    // 0x18c268: 0x4600c306  mov.s       $f12, $f24
    ctx->pc = 0x18c268u;
    ctx->f[12] = FPU_MOV_S(ctx->f[24]);
    // 0x18c26c: 0xc047466  jal         func_11D198
    ctx->pc = 0x18C26Cu;
    SET_GPR_U32(ctx, 31, 0x18C274u);
    ctx->pc = 0x18C270u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18C26Cu;
    // 0x18c270: 0xe7a00100  swc1        $f0, 0x100($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 256), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D198u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D198u, 0x18C26Cu, 0x18C274u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18C274u;
label_18c274:
    // 0x18c274: 0xc7a10100  lwc1        $f1, 0x100($sp)
    ctx->pc = 0x18c274u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 256)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x18c278: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x18c278u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x18c27c: 0xe6c00000  swc1        $f0, 0x0($s6)
    ctx->pc = 0x18c27cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 22), 0), bits); }
    // 0x18c280: 0x27a30100  addiu       $v1, $sp, 0x100
    ctx->pc = 0x18c280u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
    // 0x18c284: 0xe6150000  swc1        $f21, 0x0($s0)
    ctx->pc = 0x18c284u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
    // 0x18c288: 0x2442fd20  addiu       $v0, $v0, -0x2E0
    ctx->pc = 0x18c288u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294966560));
    // 0x18c28c: 0xe6810000  swc1        $f1, 0x0($s4)
    ctx->pc = 0x18c28cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 20), 0), bits); }
    // 0x18c290: 0xe6800008  swc1        $f0, 0x8($s4)
    ctx->pc = 0x18c290u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 20), 8), bits); }
    // 0x18c294: 0xd8640000  lqc2        $vf4, 0x0($v1)
    ctx->pc = 0x18c294u;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x18c298: 0xd8450000  lqc2        $vf5, 0x0($v0)
    ctx->pc = 0x18c298u;
    ctx->vu0_vf[5] = _mm_castsi128_ps(FAST_READ128(0x4FFD20u));
    // 0x18c29c: 0x4bc5216a  vmul.xyz    $vf5, $vf4, $vf5
    ctx->pc = 0x18c29cu;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[4], ctx->vu0_vf[5]); __m128i mask = _mm_set_epi32(0, -1, -1, -1); ctx->vu0_vf[5] = PS2_VBLEND(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
    // 0x18c2a0: 0x4b052941  vaddy.x     $vf5, $vf5, $vf5y
    ctx->pc = 0x18c2a0u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[5], _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(1,1,1,1))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[5] = _mm_blendv_ps(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
    // 0x18c2a4: 0x4b052942  vaddz.x     $vf5, $vf5, $vf5z
    ctx->pc = 0x18c2a4u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[5], _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(2,2,2,2))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[5] = _mm_blendv_ps(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
    // 0x18c2a8: 0x48242800  qmfc2.ni    $a0, $vf5
    ctx->pc = 0x18c2a8u;
    SET_GPR_VEC(ctx, 4, _mm_castps_si128(ctx->vu0_vf[5]));
    // 0x18c2ac: 0xe6140000  swc1        $f20, 0x0($s0)
    ctx->pc = 0x18c2acu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
    // 0x18c2b0: 0xae640004  sw          $a0, 0x4($s3)
    ctx->pc = 0x18c2b0u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 4), GPR_U32(ctx, 4));
    // 0x18c2b4: 0xd8640000  lqc2        $vf4, 0x0($v1)
    ctx->pc = 0x18c2b4u;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x18c2b8: 0x4bc4216a  vmul.xyz    $vf5, $vf4, $vf4
    ctx->pc = 0x18c2b8u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[4], ctx->vu0_vf[4]); __m128i mask = _mm_set_epi32(0, -1, -1, -1); ctx->vu0_vf[5] = PS2_VBLEND(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
    // 0x18c2bc: 0x4b052941  vaddy.x     $vf5, $vf5, $vf5y
    ctx->pc = 0x18c2bcu;
    { __m128 res = PS2_VADD(ctx->vu0_vf[5], _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(1,1,1,1))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[5] = _mm_blendv_ps(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
    // 0x18c2c0: 0x4b052942  vaddz.x     $vf5, $vf5, $vf5z
    ctx->pc = 0x18c2c0u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[5], _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(2,2,2,2))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[5] = _mm_blendv_ps(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
    // 0x18c2c4: 0x4a6503be  vrsqrt      $Q, $vf0w, $vf5x
    ctx->pc = 0x18c2c4u;
    { float ft = _mm_cvtss_f32(_mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(0,0,0,0))); ctx->vu0_q = (ft > 0.0f) ? (1.0f / sqrtf(ft)) : 0.0f; }
    // 0x18c2c8: 0x4a20012c  vsub.w      $vf4, $vf0, $vf0
    ctx->pc = 0x18c2c8u;
    { __m128 res = PS2_VSUB(ctx->vu0_vf[0], ctx->vu0_vf[0]); __m128i mask = _mm_set_epi32(-1, 0, 0, 0); ctx->vu0_vf[4] = PS2_VBLEND(ctx->vu0_vf[4], res, _mm_castsi128_ps(mask)); }
    // 0x18c2cc: 0x4a0003bf  vwaitq
    ctx->pc = 0x18c2ccu;
    // VWAITQ (Q already resolved in this runtime)
    // 0x18c2d0: 0x4bc0211c  vmulq.xyz   $vf4, $vf4, $Q
    ctx->pc = 0x18c2d0u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[4], _mm_set1_ps(ctx->vu0_q)); __m128i mask = _mm_set_epi32(0, -1, -1, -1); ctx->vu0_vf[4] = _mm_blendv_ps(ctx->vu0_vf[4], res, _mm_castsi128_ps(mask)); }
    // 0x18c2d4: 0xf8640000  sqc2        $vf4, 0x0($v1)
    ctx->pc = 0x18c2d4u;
    WRITE128(ADD32(GPR_U32(ctx, 3), 0), _mm_castps_si128(ctx->vu0_vf[4]));
    // 0x18c2d8: 0xd8640000  lqc2        $vf4, 0x0($v1)
    ctx->pc = 0x18c2d8u;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x18c2dc: 0xd8450000  lqc2        $vf5, 0x0($v0)
    ctx->pc = 0x18c2dcu;
    ctx->vu0_vf[5] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x18c2e0: 0x4bc5216a  vmul.xyz    $vf5, $vf4, $vf5
    ctx->pc = 0x18c2e0u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[4], ctx->vu0_vf[5]); __m128i mask = _mm_set_epi32(0, -1, -1, -1); ctx->vu0_vf[5] = PS2_VBLEND(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
    // 0x18c2e4: 0x4b052941  vaddy.x     $vf5, $vf5, $vf5y
    ctx->pc = 0x18c2e4u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[5], _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(1,1,1,1))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[5] = _mm_blendv_ps(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
    // 0x18c2e8: 0x4b052942  vaddz.x     $vf5, $vf5, $vf5z
    ctx->pc = 0x18c2e8u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[5], _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(2,2,2,2))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[5] = _mm_blendv_ps(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
    // 0x18c2ec: 0x48232800  qmfc2.ni    $v1, $vf5
    ctx->pc = 0x18c2ecu;
    SET_GPR_VEC(ctx, 3, _mm_castps_si128(ctx->vu0_vf[5]));
    // 0x18c2f0: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x18c2f0u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x18c2f4: 0x2e420008  sltiu       $v0, $s2, 0x8
    ctx->pc = 0x18c2f4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
    // 0x18c2f8: 0x2694000c  addiu       $s4, $s4, 0xC
    ctx->pc = 0x18c2f8u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 12));
    // 0x18c2fc: 0xae630000  sw          $v1, 0x0($s3)
    ctx->pc = 0x18c2fcu;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 3));
    // 0x18c300: 0x1440ffc7  bnez        $v0, . + 4 + (-0x39 << 2)
    ctx->pc = 0x18C300u;
    {
        const bool branch_taken_0x18c300 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x18C304u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18C300u;
        // 0x18c304: 0x26730008  addiu       $s3, $s3, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18c300) {
            ctx->pc = 0x18C220u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_18c220;
        }
    }
    ctx->pc = 0x18C308u;
    // 0x18c308: 0x27a20124  addiu       $v0, $sp, 0x124
    ctx->pc = 0x18c308u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 292));
    // 0x18c30c: 0x3c120038  lui         $s2, 0x38
    ctx->pc = 0x18c30cu;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)56 << 16));
    // 0x18c310: 0xc4590000  lwc1        $f25, 0x0($v0)
    ctx->pc = 0x18c310u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[25] = f; }
    // 0x18c314: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x18c314u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18c318: 0x26340210  addiu       $s4, $s1, 0x210
    ctx->pc = 0x18c318u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 17), 528));
    // 0x18c31c: 0x26330820  addiu       $s3, $s1, 0x820
    ctx->pc = 0x18c31cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 17), 2080));
    // 0x18c320: 0x26529dc0  addiu       $s2, $s2, -0x6240
    ctx->pc = 0x18c320u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4294942144));
    // 0x18c324: 0x27b600f4  addiu       $s6, $sp, 0xF4
    ctx->pc = 0x18c324u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 29), 244));
    // 0x18c328: 0x27a20128  addiu       $v0, $sp, 0x128
    ctx->pc = 0x18c328u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 296));
    // 0x18c32c: 0xc4580000  lwc1        $f24, 0x0($v0)
    ctx->pc = 0x18c32cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[24] = f; }
    // 0x18c330: 0x27a2012c  addiu       $v0, $sp, 0x12C
    ctx->pc = 0x18c330u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 300));
    // 0x18c334: 0xc4570000  lwc1        $f23, 0x0($v0)
    ctx->pc = 0x18c334u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[23] = f; }
    // 0x18c338: 0x27a20114  addiu       $v0, $sp, 0x114
    ctx->pc = 0x18c338u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 276));
    // 0x18c33c: 0xc4560000  lwc1        $f22, 0x0($v0)
    ctx->pc = 0x18c33cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
    // 0x18c340: 0x27a20118  addiu       $v0, $sp, 0x118
    ctx->pc = 0x18c340u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 280));
    // 0x18c344: 0xc4550000  lwc1        $f21, 0x0($v0)
    ctx->pc = 0x18c344u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x18c348: 0x27a2011c  addiu       $v0, $sp, 0x11C
    ctx->pc = 0x18c348u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 284));
    // 0x18c34c: 0xc4540000  lwc1        $f20, 0x0($v0)
    ctx->pc = 0x18c34cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
label_18c350:
    // 0x18c350: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x18c350u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x18c354: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x18c354u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x18c358: 0xc441fce0  lwc1        $f1, -0x320($v0)
    ctx->pc = 0x18c358u;
    { uint32_t bits = FAST_READ32(0x4FFCE0u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x18c35c: 0x27a400f0  addiu       $a0, $sp, 0xF0
    ctx->pc = 0x18c35cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
    // 0x18c360: 0xc465fce4  lwc1        $f5, -0x31C($v1)
    ctx->pc = 0x18c360u;
    { uint32_t bits = FAST_READ32(0x4FFCE4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
    // 0x18c364: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x18c364u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x18c368: 0xc444fce8  lwc1        $f4, -0x318($v0)
    ctx->pc = 0x18c368u;
    { uint32_t bits = FAST_READ32(0x4FFCE8u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x18c36c: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x18c36cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x18c370: 0xc463fcec  lwc1        $f3, -0x314($v1)
    ctx->pc = 0x18c370u;
    { uint32_t bits = FAST_READ32(0x4FFCECu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x18c374: 0xe7a100f0  swc1        $f1, 0xF0($sp)
    ctx->pc = 0x18c374u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 240), bits); }
    // 0x18c378: 0xe6c50000  swc1        $f5, 0x0($s6)
    ctx->pc = 0x18c378u;
    { float f = ctx->f[5]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 22), 0), bits); }
    // 0x18c37c: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x18c37cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x18c380: 0xc440fcd0  lwc1        $f0, -0x330($v0)
    ctx->pc = 0x18c380u;
    { uint32_t bits = FAST_READ32(0x4FFCD0u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x18c384: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x18c384u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x18c388: 0xc462fcd4  lwc1        $f2, -0x32C($v1)
    ctx->pc = 0x18c388u;
    { uint32_t bits = FAST_READ32(0x4FFCD4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x18c38c: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x18c38cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x18c390: 0xc441fcd8  lwc1        $f1, -0x328($v0)
    ctx->pc = 0x18c390u;
    { uint32_t bits = FAST_READ32(0x4FFCD8u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x18c394: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x18c394u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x18c398: 0xe7a000e0  swc1        $f0, 0xE0($sp)
    ctx->pc = 0x18c398u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 224), bits); }
    // 0x18c39c: 0xc460fcdc  lwc1        $f0, -0x324($v1)
    ctx->pc = 0x18c39cu;
    { uint32_t bits = FAST_READ32(0x4FFCDCu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x18c3a0: 0x27a200f8  addiu       $v0, $sp, 0xF8
    ctx->pc = 0x18c3a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 248));
    // 0x18c3a4: 0xe4440000  swc1        $f4, 0x0($v0)
    ctx->pc = 0x18c3a4u;
    { float f = ctx->f[4]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 0), bits); }
    // 0x18c3a8: 0x27a200fc  addiu       $v0, $sp, 0xFC
    ctx->pc = 0x18c3a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 252));
    // 0x18c3ac: 0xe4430000  swc1        $f3, 0x0($v0)
    ctx->pc = 0x18c3acu;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 0), bits); }
    // 0x18c3b0: 0x27a200e4  addiu       $v0, $sp, 0xE4
    ctx->pc = 0x18c3b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 228));
    // 0x18c3b4: 0xe4420000  swc1        $f2, 0x0($v0)
    ctx->pc = 0x18c3b4u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 0), bits); }
    // 0x18c3b8: 0x27a200e8  addiu       $v0, $sp, 0xE8
    ctx->pc = 0x18c3b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 232));
    // 0x18c3bc: 0xe4410000  swc1        $f1, 0x0($v0)
    ctx->pc = 0x18c3bcu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 0), bits); }
    // 0x18c3c0: 0x27a200ec  addiu       $v0, $sp, 0xEC
    ctx->pc = 0x18c3c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 236));
    // 0x18c3c4: 0xe4400000  swc1        $f0, 0x0($v0)
    ctx->pc = 0x18c3c4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 0), bits); }
    // 0x18c3c8: 0xc6ac0000  lwc1        $f12, 0x0($s5)
    ctx->pc = 0x18c3c8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x18c3cc: 0xc062eec  jal         func_18BBB0
    ctx->pc = 0x18C3CCu;
    SET_GPR_U32(ctx, 31, 0x18C3D4u);
    ctx->pc = 0x18C3D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18C3CCu;
    // 0x18c3d0: 0x27a500e0  addiu       $a1, $sp, 0xE0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
    ctx->in_delay_slot = false;
    ctx->pc = 0x18BBB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18BBB0u, 0x18C3CCu, 0x18C3D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18C3D4u;
label_18c3d4:
    // 0x18c3d4: 0x27a200d4  addiu       $v0, $sp, 0xD4
    ctx->pc = 0x18c3d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 212));
    // 0x18c3d8: 0x27a400d0  addiu       $a0, $sp, 0xD0
    ctx->pc = 0x18c3d8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
    // 0x18c3dc: 0xe4590000  swc1        $f25, 0x0($v0)
    ctx->pc = 0x18c3dcu;
    { float f = ctx->f[25]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 0), bits); }
    // 0x18c3e0: 0x27a200d8  addiu       $v0, $sp, 0xD8
    ctx->pc = 0x18c3e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 216));
    // 0x18c3e4: 0xe4580000  swc1        $f24, 0x0($v0)
    ctx->pc = 0x18c3e4u;
    { float f = ctx->f[24]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 0), bits); }
    // 0x18c3e8: 0x27a200dc  addiu       $v0, $sp, 0xDC
    ctx->pc = 0x18c3e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 220));
    // 0x18c3ec: 0xc7a10120  lwc1        $f1, 0x120($sp)
    ctx->pc = 0x18c3ecu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 288)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x18c3f0: 0xc7a00110  lwc1        $f0, 0x110($sp)
    ctx->pc = 0x18c3f0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 272)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x18c3f4: 0xe4570000  swc1        $f23, 0x0($v0)
    ctx->pc = 0x18c3f4u;
    { float f = ctx->f[23]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 0), bits); }
    // 0x18c3f8: 0x27a200c4  addiu       $v0, $sp, 0xC4
    ctx->pc = 0x18c3f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 196));
    // 0x18c3fc: 0xe4560000  swc1        $f22, 0x0($v0)
    ctx->pc = 0x18c3fcu;
    { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 0), bits); }
    // 0x18c400: 0x27a200c8  addiu       $v0, $sp, 0xC8
    ctx->pc = 0x18c400u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 200));
    // 0x18c404: 0xe4550000  swc1        $f21, 0x0($v0)
    ctx->pc = 0x18c404u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 0), bits); }
    // 0x18c408: 0x27a200cc  addiu       $v0, $sp, 0xCC
    ctx->pc = 0x18c408u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 204));
    // 0x18c40c: 0xe4540000  swc1        $f20, 0x0($v0)
    ctx->pc = 0x18c40cu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 0), bits); }
    // 0x18c410: 0xe7a100d0  swc1        $f1, 0xD0($sp)
    ctx->pc = 0x18c410u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 208), bits); }
    // 0x18c414: 0xe7a000c0  swc1        $f0, 0xC0($sp)
    ctx->pc = 0x18c414u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 192), bits); }
    // 0x18c418: 0xc6ac0000  lwc1        $f12, 0x0($s5)
    ctx->pc = 0x18c418u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x18c41c: 0xc062eec  jal         func_18BBB0
    ctx->pc = 0x18C41Cu;
    SET_GPR_U32(ctx, 31, 0x18C424u);
    ctx->pc = 0x18C420u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18C41Cu;
    // 0x18c420: 0x27a500c0  addiu       $a1, $sp, 0xC0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
    ctx->in_delay_slot = false;
    ctx->pc = 0x18BBB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18BBB0u, 0x18C41Cu, 0x18C424u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18C424u;
label_18c424:
    // 0x18c424: 0xc6410004  lwc1        $f1, 0x4($s2)
    ctx->pc = 0x18c424u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x18c428: 0x3c0842a0  lui         $t0, 0x42A0
    ctx->pc = 0x18c428u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)17056 << 16));
    // 0x18c42c: 0x44882000  mtc1        $t0, $f4
    ctx->pc = 0x18c42cu;
    { uint32_t bits = GPR_U32(ctx, 8); std::memcpy(&ctx->f[4], &bits, sizeof(bits)); }
    // 0x18c430: 0x3c024f00  lui         $v0, 0x4F00
    ctx->pc = 0x18c430u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)20224 << 16));
    // 0x18c434: 0xc6400008  lwc1        $f0, 0x8($s2)
    ctx->pc = 0x18c434u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x18c438: 0x3c043f80  lui         $a0, 0x3F80
    ctx->pc = 0x18c438u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)16256 << 16));
    // 0x18c43c: 0x3c0841a0  lui         $t0, 0x41A0
    ctx->pc = 0x18c43cu;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)16800 << 16));
    // 0x18c440: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x18c440u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18c444: 0x44881800  mtc1        $t0, $f3
    ctx->pc = 0x18c444u;
    { uint32_t bits = GPR_U32(ctx, 8); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x18c448: 0x2e0302d  daddu       $a2, $s7, $zero
    ctx->pc = 0x18c448u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18c44c: 0xc6470000  lwc1        $f7, 0x0($s2)
    ctx->pc = 0x18c44cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[7] = f; }
    // 0x18c450: 0x3c0282d  daddu       $a1, $fp, $zero
    ctx->pc = 0x18c450u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18c454: 0xe7a10134  swc1        $f1, 0x134($sp)
    ctx->pc = 0x18c454u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 308), bits); }
    // 0x18c458: 0x27a80134  addiu       $t0, $sp, 0x134
    ctx->pc = 0x18c458u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 308));
    // 0x18c45c: 0xc5060000  lwc1        $f6, 0x0($t0)
    ctx->pc = 0x18c45cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 8), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[6] = f; }
    // 0x18c460: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x18c460u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x18c464: 0xe7a00138  swc1        $f0, 0x138($sp)
    ctx->pc = 0x18c464u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 312), bits); }
    // 0x18c468: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x18c468u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x18c46c: 0x44840800  mtc1        $a0, $f1
    ctx->pc = 0x18c46cu;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x18c470: 0x44801000  mtc1        $zero, $f2
    ctx->pc = 0x18c470u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x18c474: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x18c474u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x18c478: 0xe7a70130  swc1        $f7, 0x130($sp)
    ctx->pc = 0x18c478u;
    { float f = ctx->f[7]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 304), bits); }
    // 0x18c47c: 0x27a80138  addiu       $t0, $sp, 0x138
    ctx->pc = 0x18c47cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 312));
    // 0x18c480: 0xc5050000  lwc1        $f5, 0x0($t0)
    ctx->pc = 0x18c480u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 8), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
label_18c484:
    // 0x18c484: 0xc4c80000  lwc1        $f8, 0x0($a2)
    ctx->pc = 0x18c484u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[8] = f; }
    // 0x18c488: 0x46083a00  add.s       $f8, $f7, $f8
    ctx->pc = 0x18c488u;
    ctx->f[8] = FPU_ADD_S(ctx->f[7], ctx->f[8]);
    // 0x18c48c: 0xe6680018  swc1        $f8, 0x18($s3)
    ctx->pc = 0x18c48cu;
    { float f = ctx->f[8]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 24), bits); }
    // 0x18c490: 0xe666001c  swc1        $f6, 0x1C($s3)
    ctx->pc = 0x18c490u;
    { float f = ctx->f[6]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 28), bits); }
    // 0x18c494: 0xc4c80008  lwc1        $f8, 0x8($a2)
    ctx->pc = 0x18c494u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[8] = f; }
    // 0x18c498: 0x46082a00  add.s       $f8, $f5, $f8
    ctx->pc = 0x18c498u;
    ctx->f[8] = FPU_ADD_S(ctx->f[5], ctx->f[8]);
    // 0x18c49c: 0xe6680020  swc1        $f8, 0x20($s3)
    ctx->pc = 0x18c49cu;
    { float f = ctx->f[8]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 32), bits); }
    // 0x18c4a0: 0xc66a0018  lwc1        $f10, 0x18($s3)
    ctx->pc = 0x18c4a0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[10] = f; }
    // 0x18c4a4: 0xc669001c  lwc1        $f9, 0x1C($s3)
    ctx->pc = 0x18c4a4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[9] = f; }
    // 0x18c4a8: 0xc6680020  lwc1        $f8, 0x20($s3)
    ctx->pc = 0x18c4a8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[8] = f; }
    // 0x18c4ac: 0xe68a0000  swc1        $f10, 0x0($s4)
    ctx->pc = 0x18c4acu;
    { float f = ctx->f[10]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 20), 0), bits); }
    // 0x18c4b0: 0xe6890004  swc1        $f9, 0x4($s4)
    ctx->pc = 0x18c4b0u;
    { float f = ctx->f[9]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 20), 4), bits); }
    // 0x18c4b4: 0xe6880008  swc1        $f8, 0x8($s4)
    ctx->pc = 0x18c4b4u;
    { float f = ctx->f[8]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 20), 8), bits); }
    // 0x18c4b8: 0xc6880004  lwc1        $f8, 0x4($s4)
    ctx->pc = 0x18c4b8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[8] = f; }
    // 0x18c4bc: 0x46044201  sub.s       $f8, $f8, $f4
    ctx->pc = 0x18c4bcu;
    ctx->f[8] = FPU_SUB_S(ctx->f[8], ctx->f[4]);
    // 0x18c4c0: 0xe6880004  swc1        $f8, 0x4($s4)
    ctx->pc = 0x18c4c0u;
    { float f = ctx->f[8]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 20), 4), bits); }
    // 0x18c4c4: 0xc68a0000  lwc1        $f10, 0x0($s4)
    ctx->pc = 0x18c4c4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[10] = f; }
    // 0x18c4c8: 0xc6890004  lwc1        $f9, 0x4($s4)
    ctx->pc = 0x18c4c8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[9] = f; }
    // 0x18c4cc: 0xc6880008  lwc1        $f8, 0x8($s4)
    ctx->pc = 0x18c4ccu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[8] = f; }
    // 0x18c4d0: 0xe68a0018  swc1        $f10, 0x18($s4)
    ctx->pc = 0x18c4d0u;
    { float f = ctx->f[10]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 20), 24), bits); }
    // 0x18c4d4: 0xe689001c  swc1        $f9, 0x1C($s4)
    ctx->pc = 0x18c4d4u;
    { float f = ctx->f[9]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 20), 28), bits); }
    // 0x18c4d8: 0xe6880020  swc1        $f8, 0x20($s4)
    ctx->pc = 0x18c4d8u;
    { float f = ctx->f[8]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 20), 32), bits); }
    // 0x18c4dc: 0xc688001c  lwc1        $f8, 0x1C($s4)
    ctx->pc = 0x18c4dcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[8] = f; }
    // 0x18c4e0: 0x46034200  add.s       $f8, $f8, $f3
    ctx->pc = 0x18c4e0u;
    ctx->f[8] = FPU_ADD_S(ctx->f[8], ctx->f[3]);
    // 0x18c4e4: 0xe688001c  swc1        $f8, 0x1C($s4)
    ctx->pc = 0x18c4e4u;
    { float f = ctx->f[8]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 20), 28), bits); }
    // 0x18c4e8: 0xc68a0018  lwc1        $f10, 0x18($s4)
    ctx->pc = 0x18c4e8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[10] = f; }
    // 0x18c4ec: 0xc689001c  lwc1        $f9, 0x1C($s4)
    ctx->pc = 0x18c4ecu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[9] = f; }
    // 0x18c4f0: 0xc6880020  lwc1        $f8, 0x20($s4)
    ctx->pc = 0x18c4f0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[8] = f; }
    // 0x18c4f4: 0xe66a0000  swc1        $f10, 0x0($s3)
    ctx->pc = 0x18c4f4u;
    { float f = ctx->f[10]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 0), bits); }
    // 0x18c4f8: 0xe6690004  swc1        $f9, 0x4($s3)
    ctx->pc = 0x18c4f8u;
    { float f = ctx->f[9]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 4), bits); }
    // 0x18c4fc: 0xe6680008  swc1        $f8, 0x8($s3)
    ctx->pc = 0x18c4fcu;
    { float f = ctx->f[8]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 8), bits); }
    // 0x18c500: 0xae800010  sw          $zero, 0x10($s4)
    ctx->pc = 0x18c500u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 16), GPR_U32(ctx, 0));
    // 0x18c504: 0xae800014  sw          $zero, 0x14($s4)
    ctx->pc = 0x18c504u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 20), GPR_U32(ctx, 0));
    // 0x18c508: 0xae800028  sw          $zero, 0x28($s4)
    ctx->pc = 0x18c508u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 40), GPR_U32(ctx, 0));
    // 0x18c50c: 0xae84002c  sw          $a0, 0x2C($s4)
    ctx->pc = 0x18c50cu;
    WRITE32(ADD32(GPR_U32(ctx, 20), 44), GPR_U32(ctx, 4));
    // 0x18c510: 0xc4a80000  lwc1        $f8, 0x0($a1)
    ctx->pc = 0x18c510u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[8] = f; }
    // 0x18c514: 0x46024034  c.lt.s      $f8, $f2
    ctx->pc = 0x18c514u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[8], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x18c518: 0x45000037  bc1f        . + 4 + (0x37 << 2)
    ctx->pc = 0x18C518u;
    {
        const bool branch_taken_0x18c518 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x18C51Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18C518u;
        // 0x18c51c: 0xa283000f  sb          $v1, 0xF($s4) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 20), 15), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18c518) {
            ctx->pc = 0x18C5F8u;
            goto label_18c5f8;
        }
    }
    ctx->pc = 0x18C520u;
    // 0x18c520: 0xc7ac00f0  lwc1        $f12, 0xF0($sp)
    ctx->pc = 0x18c520u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 240)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x18c524: 0x27a800e4  addiu       $t0, $sp, 0xE4
    ctx->pc = 0x18c524u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 228));
    // 0x18c528: 0xc50b0000  lwc1        $f11, 0x0($t0)
    ctx->pc = 0x18c528u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 8), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[11] = f; }
    // 0x18c52c: 0xc7ad00e0  lwc1        $f13, 0xE0($sp)
    ctx->pc = 0x18c52cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 224)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x18c530: 0xc6ca0000  lwc1        $f10, 0x0($s6)
    ctx->pc = 0x18c530u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 22), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[10] = f; }
    // 0x18c534: 0x46004387  neg.s       $f14, $f8
    ctx->pc = 0x18c534u;
    ctx->f[14] = FPU_NEG_S(ctx->f[8]);
    // 0x18c538: 0x460c1018  adda.s      $f2, $f12
    ctx->pc = 0x18c538u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[2], ctx->f[12]));
    // 0x18c53c: 0x27a800e8  addiu       $t0, $sp, 0xE8
    ctx->pc = 0x18c53cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 232));
    // 0x18c540: 0x460d731c  madd.s      $f12, $f14, $f13
    ctx->pc = 0x18c540u;
    ctx->f[12] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[14], ctx->f[13]));
    // 0x18c544: 0xc5090000  lwc1        $f9, 0x0($t0)
    ctx->pc = 0x18c544u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 8), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[9] = f; }
    // 0x18c548: 0x460a1018  adda.s      $f2, $f10
    ctx->pc = 0x18c548u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[2], ctx->f[10]));
    // 0x18c54c: 0x460c0a82  mul.s       $f10, $f1, $f12
    ctx->pc = 0x18c54cu;
    ctx->f[10] = FPU_MUL_S(ctx->f[1], ctx->f[12]);
    // 0x18c550: 0x27a800f8  addiu       $t0, $sp, 0xF8
    ctx->pc = 0x18c550u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 248));
    // 0x18c554: 0x46005324  .word       0x46005324                   # cvt.w.s     $f12, $f10 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x18c554u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[10]); std::memcpy(&ctx->f[12], &tmp, sizeof(tmp)); }
    // 0x18c558: 0xc5080000  lwc1        $f8, 0x0($t0)
    ctx->pc = 0x18c558u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 8), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[8] = f; }
    // 0x18c55c: 0x460b729c  madd.s      $f10, $f14, $f11
    ctx->pc = 0x18c55cu;
    ctx->f[10] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[14], ctx->f[11]));
    // 0x18c560: 0x46081018  adda.s      $f2, $f8
    ctx->pc = 0x18c560u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[2], ctx->f[8]));
    // 0x18c564: 0x4609721c  madd.s      $f8, $f14, $f9
    ctx->pc = 0x18c564u;
    ctx->f[8] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[14], ctx->f[9]));
    // 0x18c568: 0x460a0a42  mul.s       $f9, $f1, $f10
    ctx->pc = 0x18c568u;
    ctx->f[9] = FPU_MUL_S(ctx->f[1], ctx->f[10]);
    // 0x18c56c: 0x46080a02  mul.s       $f8, $f1, $f8
    ctx->pc = 0x18c56cu;
    ctx->f[8] = FPU_MUL_S(ctx->f[1], ctx->f[8]);
    // 0x18c570: 0x46004a64  .word       0x46004A64                   # cvt.w.s     $f9, $f9 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x18c570u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[9]); std::memcpy(&ctx->f[9], &tmp, sizeof(tmp)); }
    // 0x18c574: 0x46004224  .word       0x46004224                   # cvt.w.s     $f8, $f8 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x18c574u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[8]); std::memcpy(&ctx->f[8], &tmp, sizeof(tmp)); }
    // 0x18c578: 0x44086000  mfc1        $t0, $f12
    ctx->pc = 0x18c578u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[12], sizeof(bits)); SET_GPR_U32(ctx, 8, bits); }
    // 0x18c57c: 0x440a4800  mfc1        $t2, $f9
    ctx->pc = 0x18c57cu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[9], sizeof(bits)); SET_GPR_U32(ctx, 10, bits); }
    // 0x18c580: 0x44094000  mfc1        $t1, $f8
    ctx->pc = 0x18c580u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[8], sizeof(bits)); SET_GPR_U32(ctx, 9, bits); }
    // 0x18c584: 0x29010100  slti        $at, $t0, 0x100
    ctx->pc = 0x18c584u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 8) < (int64_t)(int32_t)256) ? 1 : 0);
    // 0x18c588: 0x14200003  bnez        $at, . + 4 + (0x3 << 2)
    ctx->pc = 0x18C588u;
    {
        const bool branch_taken_0x18c588 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x18c588) {
            ctx->pc = 0x18C598u;
            goto label_18c598;
        }
    }
    ctx->pc = 0x18C590u;
    // 0x18c590: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x18C590u;
    {
        const bool branch_taken_0x18c590 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x18C594u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18C590u;
        // 0x18c594: 0x60402d  daddu       $t0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18c590) {
            ctx->pc = 0x18C5A8u;
            goto label_18c5a8;
        }
    }
    ctx->pc = 0x18C598u;
label_18c598:
    // 0x18c598: 0x5010003  bgez        $t0, . + 4 + (0x3 << 2)
    ctx->pc = 0x18C598u;
    {
        const bool branch_taken_0x18c598 = (GPR_S64(ctx, 8) >= 0);
        if (branch_taken_0x18c598) {
            ctx->pc = 0x18C5A8u;
            goto label_18c5a8;
        }
    }
    ctx->pc = 0x18C5A0u;
    // 0x18c5a0: 0x10000001  b           . + 4 + (0x1 << 2)
    ctx->pc = 0x18C5A0u;
    {
        const bool branch_taken_0x18c5a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x18C5A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18C5A0u;
        // 0x18c5a4: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18c5a0) {
            ctx->pc = 0x18C5A8u;
            goto label_18c5a8;
        }
    }
    ctx->pc = 0x18C5A8u;
label_18c5a8:
    // 0x18c5a8: 0x29410100  slti        $at, $t2, 0x100
    ctx->pc = 0x18c5a8u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 10) < (int64_t)(int32_t)256) ? 1 : 0);
    // 0x18c5ac: 0x14200003  bnez        $at, . + 4 + (0x3 << 2)
    ctx->pc = 0x18C5ACu;
    {
        const bool branch_taken_0x18c5ac = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        ctx->pc = 0x18C5B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18C5ACu;
        // 0x18c5b0: 0xa288000c  sb          $t0, 0xC($s4) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 20), 12), (uint8_t)GPR_U32(ctx, 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18c5ac) {
            ctx->pc = 0x18C5BCu;
            goto label_18c5bc;
        }
    }
    ctx->pc = 0x18C5B4u;
    // 0x18c5b4: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x18C5B4u;
    {
        const bool branch_taken_0x18c5b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x18C5B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18C5B4u;
        // 0x18c5b8: 0x60502d  daddu       $t2, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18c5b4) {
            ctx->pc = 0x18C5CCu;
            goto label_18c5cc;
        }
    }
    ctx->pc = 0x18C5BCu;
label_18c5bc:
    // 0x18c5bc: 0x5410003  bgez        $t2, . + 4 + (0x3 << 2)
    ctx->pc = 0x18C5BCu;
    {
        const bool branch_taken_0x18c5bc = (GPR_S64(ctx, 10) >= 0);
        if (branch_taken_0x18c5bc) {
            ctx->pc = 0x18C5CCu;
            goto label_18c5cc;
        }
    }
    ctx->pc = 0x18C5C4u;
    // 0x18c5c4: 0x10000001  b           . + 4 + (0x1 << 2)
    ctx->pc = 0x18C5C4u;
    {
        const bool branch_taken_0x18c5c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x18C5C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18C5C4u;
        // 0x18c5c8: 0x502d  daddu       $t2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18c5c4) {
            ctx->pc = 0x18C5CCu;
            goto label_18c5cc;
        }
    }
    ctx->pc = 0x18C5CCu;
label_18c5cc:
    // 0x18c5cc: 0x29210100  slti        $at, $t1, 0x100
    ctx->pc = 0x18c5ccu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 9) < (int64_t)(int32_t)256) ? 1 : 0);
    // 0x18c5d0: 0x14200003  bnez        $at, . + 4 + (0x3 << 2)
    ctx->pc = 0x18C5D0u;
    {
        const bool branch_taken_0x18c5d0 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        ctx->pc = 0x18C5D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18C5D0u;
        // 0x18c5d4: 0xa28a000d  sb          $t2, 0xD($s4) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 20), 13), (uint8_t)GPR_U32(ctx, 10));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18c5d0) {
            ctx->pc = 0x18C5E0u;
            goto label_18c5e0;
        }
    }
    ctx->pc = 0x18C5D8u;
    // 0x18c5d8: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x18C5D8u;
    {
        const bool branch_taken_0x18c5d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x18C5DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18C5D8u;
        // 0x18c5dc: 0x60482d  daddu       $t1, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18c5d8) {
            ctx->pc = 0x18C5F0u;
            goto label_18c5f0;
        }
    }
    ctx->pc = 0x18C5E0u;
label_18c5e0:
    // 0x18c5e0: 0x5210003  bgez        $t1, . + 4 + (0x3 << 2)
    ctx->pc = 0x18C5E0u;
    {
        const bool branch_taken_0x18c5e0 = (GPR_S64(ctx, 9) >= 0);
        if (branch_taken_0x18c5e0) {
            ctx->pc = 0x18C5F0u;
            goto label_18c5f0;
        }
    }
    ctx->pc = 0x18C5E8u;
    // 0x18c5e8: 0x10000001  b           . + 4 + (0x1 << 2)
    ctx->pc = 0x18C5E8u;
    {
        const bool branch_taken_0x18c5e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x18C5ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18C5E8u;
        // 0x18c5ec: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18c5e8) {
            ctx->pc = 0x18C5F0u;
            goto label_18c5f0;
        }
    }
    ctx->pc = 0x18C5F0u;
label_18c5f0:
    // 0x18c5f0: 0x1000002f  b           . + 4 + (0x2F << 2)
    ctx->pc = 0x18C5F0u;
    {
        const bool branch_taken_0x18c5f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x18C5F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18C5F0u;
        // 0x18c5f4: 0xa289000e  sb          $t1, 0xE($s4) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 20), 14), (uint8_t)GPR_U32(ctx, 9));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18c5f0) {
            ctx->pc = 0x18C6B0u;
            goto label_18c6b0;
        }
    }
    ctx->pc = 0x18C5F8u;
label_18c5f8:
    // 0x18c5f8: 0xc7a800f0  lwc1        $f8, 0xF0($sp)
    ctx->pc = 0x18c5f8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 240)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[8] = f; }
    // 0x18c5fc: 0x46014202  mul.s       $f8, $f8, $f1
    ctx->pc = 0x18c5fcu;
    ctx->f[8] = FPU_MUL_S(ctx->f[8], ctx->f[1]);
    // 0x18c600: 0x46080036  c.le.s      $f0, $f8
    ctx->pc = 0x18c600u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[8])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x18c604: 0x45030005  bc1tl       . + 4 + (0x5 << 2)
    ctx->pc = 0x18C604u;
    {
        const bool branch_taken_0x18c604 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x18c604) {
            ctx->pc = 0x18C608u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x18C604u;
            // 0x18c608: 0x46004201  sub.s       $f8, $f8, $f0 (Delay Slot)
            ctx->f[8] = FPU_SUB_S(ctx->f[8], ctx->f[0]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x18C61Cu;
            goto label_18c61c;
        }
    }
    ctx->pc = 0x18C60Cu;
    // 0x18c60c: 0x46004224  .word       0x46004224                   # cvt.w.s     $f8, $f8 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x18c60cu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[8]); std::memcpy(&ctx->f[8], &tmp, sizeof(tmp)); }
    // 0x18c610: 0x44084000  mfc1        $t0, $f8
    ctx->pc = 0x18c610u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[8], sizeof(bits)); SET_GPR_U32(ctx, 8, bits); }
    // 0x18c614: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x18C614u;
    {
        const bool branch_taken_0x18c614 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x18C618u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18C614u;
        // 0x18c618: 0x310800ff  andi        $t0, $t0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x18c614) {
            ctx->pc = 0x18C630u;
            goto label_18c630;
        }
    }
    ctx->pc = 0x18C61Cu;
label_18c61c:
    // 0x18c61c: 0x46004224  .word       0x46004224                   # cvt.w.s     $f8, $f8 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x18c61cu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[8]); std::memcpy(&ctx->f[8], &tmp, sizeof(tmp)); }
    // 0x18c620: 0x44084000  mfc1        $t0, $f8
    ctx->pc = 0x18c620u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[8], sizeof(bits)); SET_GPR_U32(ctx, 8, bits); }
    // 0x18c624: 0x0  nop
    ctx->pc = 0x18c624u;
    // NOP
    // 0x18c628: 0x1024025  or          $t0, $t0, $v0
    ctx->pc = 0x18c628u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) | GPR_U64(ctx, 2));
    // 0x18c62c: 0x310800ff  andi        $t0, $t0, 0xFF
    ctx->pc = 0x18c62cu;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)255);
label_18c630:
    // 0x18c630: 0xa288000c  sb          $t0, 0xC($s4)
    ctx->pc = 0x18c630u;
    WRITE8(ADD32(GPR_U32(ctx, 20), 12), (uint8_t)GPR_U32(ctx, 8));
    // 0x18c634: 0xc6c80000  lwc1        $f8, 0x0($s6)
    ctx->pc = 0x18c634u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 22), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[8] = f; }
    // 0x18c638: 0x46014202  mul.s       $f8, $f8, $f1
    ctx->pc = 0x18c638u;
    ctx->f[8] = FPU_MUL_S(ctx->f[8], ctx->f[1]);
    // 0x18c63c: 0x46080036  c.le.s      $f0, $f8
    ctx->pc = 0x18c63cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[8])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x18c640: 0x45030005  bc1tl       . + 4 + (0x5 << 2)
    ctx->pc = 0x18C640u;
    {
        const bool branch_taken_0x18c640 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x18c640) {
            ctx->pc = 0x18C644u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x18C640u;
            // 0x18c644: 0x46004201  sub.s       $f8, $f8, $f0 (Delay Slot)
            ctx->f[8] = FPU_SUB_S(ctx->f[8], ctx->f[0]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x18C658u;
            goto label_18c658;
        }
    }
    ctx->pc = 0x18C648u;
    // 0x18c648: 0x46004224  .word       0x46004224                   # cvt.w.s     $f8, $f8 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x18c648u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[8]); std::memcpy(&ctx->f[8], &tmp, sizeof(tmp)); }
    // 0x18c64c: 0x44084000  mfc1        $t0, $f8
    ctx->pc = 0x18c64cu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[8], sizeof(bits)); SET_GPR_U32(ctx, 8, bits); }
    // 0x18c650: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x18C650u;
    {
        const bool branch_taken_0x18c650 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x18C654u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18C650u;
        // 0x18c654: 0x310800ff  andi        $t0, $t0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x18c650) {
            ctx->pc = 0x18C66Cu;
            goto label_18c66c;
        }
    }
    ctx->pc = 0x18C658u;
label_18c658:
    // 0x18c658: 0x46004224  .word       0x46004224                   # cvt.w.s     $f8, $f8 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x18c658u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[8]); std::memcpy(&ctx->f[8], &tmp, sizeof(tmp)); }
    // 0x18c65c: 0x44084000  mfc1        $t0, $f8
    ctx->pc = 0x18c65cu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[8], sizeof(bits)); SET_GPR_U32(ctx, 8, bits); }
    // 0x18c660: 0x0  nop
    ctx->pc = 0x18c660u;
    // NOP
    // 0x18c664: 0x1024025  or          $t0, $t0, $v0
    ctx->pc = 0x18c664u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) | GPR_U64(ctx, 2));
    // 0x18c668: 0x310800ff  andi        $t0, $t0, 0xFF
    ctx->pc = 0x18c668u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)255);
label_18c66c:
    // 0x18c66c: 0xa288000d  sb          $t0, 0xD($s4)
    ctx->pc = 0x18c66cu;
    WRITE8(ADD32(GPR_U32(ctx, 20), 13), (uint8_t)GPR_U32(ctx, 8));
    // 0x18c670: 0x27a800f8  addiu       $t0, $sp, 0xF8
    ctx->pc = 0x18c670u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 248));
    // 0x18c674: 0xc5080000  lwc1        $f8, 0x0($t0)
    ctx->pc = 0x18c674u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 8), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[8] = f; }
    // 0x18c678: 0x46014202  mul.s       $f8, $f8, $f1
    ctx->pc = 0x18c678u;
    ctx->f[8] = FPU_MUL_S(ctx->f[8], ctx->f[1]);
    // 0x18c67c: 0x46080036  c.le.s      $f0, $f8
    ctx->pc = 0x18c67cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[8])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x18c680: 0x45030005  bc1tl       . + 4 + (0x5 << 2)
    ctx->pc = 0x18C680u;
    {
        const bool branch_taken_0x18c680 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x18c680) {
            ctx->pc = 0x18C684u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x18C680u;
            // 0x18c684: 0x46004201  sub.s       $f8, $f8, $f0 (Delay Slot)
            ctx->f[8] = FPU_SUB_S(ctx->f[8], ctx->f[0]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x18C698u;
            goto label_18c698;
        }
    }
    ctx->pc = 0x18C688u;
    // 0x18c688: 0x46004224  .word       0x46004224                   # cvt.w.s     $f8, $f8 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x18c688u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[8]); std::memcpy(&ctx->f[8], &tmp, sizeof(tmp)); }
    // 0x18c68c: 0x44084000  mfc1        $t0, $f8
    ctx->pc = 0x18c68cu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[8], sizeof(bits)); SET_GPR_U32(ctx, 8, bits); }
    // 0x18c690: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x18C690u;
    {
        const bool branch_taken_0x18c690 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x18C694u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18C690u;
        // 0x18c694: 0x310800ff  andi        $t0, $t0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x18c690) {
            ctx->pc = 0x18C6ACu;
            goto label_18c6ac;
        }
    }
    ctx->pc = 0x18C698u;
label_18c698:
    // 0x18c698: 0x46004224  .word       0x46004224                   # cvt.w.s     $f8, $f8 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x18c698u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[8]); std::memcpy(&ctx->f[8], &tmp, sizeof(tmp)); }
    // 0x18c69c: 0x44084000  mfc1        $t0, $f8
    ctx->pc = 0x18c69cu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[8], sizeof(bits)); SET_GPR_U32(ctx, 8, bits); }
    // 0x18c6a0: 0x0  nop
    ctx->pc = 0x18c6a0u;
    // NOP
    // 0x18c6a4: 0x1024025  or          $t0, $t0, $v0
    ctx->pc = 0x18c6a4u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) | GPR_U64(ctx, 2));
    // 0x18c6a8: 0x310800ff  andi        $t0, $t0, 0xFF
    ctx->pc = 0x18c6a8u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)255);
label_18c6ac:
    // 0x18c6ac: 0xa288000e  sb          $t0, 0xE($s4)
    ctx->pc = 0x18c6acu;
    WRITE8(ADD32(GPR_U32(ctx, 20), 14), (uint8_t)GPR_U32(ctx, 8));
label_18c6b0:
    // 0x18c6b0: 0xc4a80004  lwc1        $f8, 0x4($a1)
    ctx->pc = 0x18c6b0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[8] = f; }
    // 0x18c6b4: 0x46024034  c.lt.s      $f8, $f2
    ctx->pc = 0x18c6b4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[8], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x18c6b8: 0x45000037  bc1f        . + 4 + (0x37 << 2)
    ctx->pc = 0x18C6B8u;
    {
        const bool branch_taken_0x18c6b8 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x18C6BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18C6B8u;
        // 0x18c6bc: 0xa2830027  sb          $v1, 0x27($s4) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 20), 39), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18c6b8) {
            ctx->pc = 0x18C798u;
            goto label_18c798;
        }
    }
    ctx->pc = 0x18C6C0u;
    // 0x18c6c0: 0xc7ac00f0  lwc1        $f12, 0xF0($sp)
    ctx->pc = 0x18c6c0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 240)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x18c6c4: 0x27a800e4  addiu       $t0, $sp, 0xE4
    ctx->pc = 0x18c6c4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 228));
    // 0x18c6c8: 0xc50b0000  lwc1        $f11, 0x0($t0)
    ctx->pc = 0x18c6c8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 8), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[11] = f; }
    // 0x18c6cc: 0xc7ad00e0  lwc1        $f13, 0xE0($sp)
    ctx->pc = 0x18c6ccu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 224)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x18c6d0: 0xc6ca0000  lwc1        $f10, 0x0($s6)
    ctx->pc = 0x18c6d0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 22), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[10] = f; }
    // 0x18c6d4: 0x46004387  neg.s       $f14, $f8
    ctx->pc = 0x18c6d4u;
    ctx->f[14] = FPU_NEG_S(ctx->f[8]);
    // 0x18c6d8: 0x460c1018  adda.s      $f2, $f12
    ctx->pc = 0x18c6d8u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[2], ctx->f[12]));
    // 0x18c6dc: 0x27a800e8  addiu       $t0, $sp, 0xE8
    ctx->pc = 0x18c6dcu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 232));
    // 0x18c6e0: 0x460d731c  madd.s      $f12, $f14, $f13
    ctx->pc = 0x18c6e0u;
    ctx->f[12] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[14], ctx->f[13]));
    // 0x18c6e4: 0xc5090000  lwc1        $f9, 0x0($t0)
    ctx->pc = 0x18c6e4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 8), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[9] = f; }
    // 0x18c6e8: 0x460a1018  adda.s      $f2, $f10
    ctx->pc = 0x18c6e8u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[2], ctx->f[10]));
    // 0x18c6ec: 0x460c0a82  mul.s       $f10, $f1, $f12
    ctx->pc = 0x18c6ecu;
    ctx->f[10] = FPU_MUL_S(ctx->f[1], ctx->f[12]);
    // 0x18c6f0: 0x27a800f8  addiu       $t0, $sp, 0xF8
    ctx->pc = 0x18c6f0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 248));
    // 0x18c6f4: 0x46005324  .word       0x46005324                   # cvt.w.s     $f12, $f10 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x18c6f4u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[10]); std::memcpy(&ctx->f[12], &tmp, sizeof(tmp)); }
    // 0x18c6f8: 0xc5080000  lwc1        $f8, 0x0($t0)
    ctx->pc = 0x18c6f8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 8), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[8] = f; }
    // 0x18c6fc: 0x460b729c  madd.s      $f10, $f14, $f11
    ctx->pc = 0x18c6fcu;
    ctx->f[10] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[14], ctx->f[11]));
    // 0x18c700: 0x46081018  adda.s      $f2, $f8
    ctx->pc = 0x18c700u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[2], ctx->f[8]));
    // 0x18c704: 0x4609721c  madd.s      $f8, $f14, $f9
    ctx->pc = 0x18c704u;
    ctx->f[8] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[14], ctx->f[9]));
    // 0x18c708: 0x460a0a42  mul.s       $f9, $f1, $f10
    ctx->pc = 0x18c708u;
    ctx->f[9] = FPU_MUL_S(ctx->f[1], ctx->f[10]);
    // 0x18c70c: 0x46080a02  mul.s       $f8, $f1, $f8
    ctx->pc = 0x18c70cu;
    ctx->f[8] = FPU_MUL_S(ctx->f[1], ctx->f[8]);
    // 0x18c710: 0x46004a64  .word       0x46004A64                   # cvt.w.s     $f9, $f9 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x18c710u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[9]); std::memcpy(&ctx->f[9], &tmp, sizeof(tmp)); }
    // 0x18c714: 0x46004224  .word       0x46004224                   # cvt.w.s     $f8, $f8 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x18c714u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[8]); std::memcpy(&ctx->f[8], &tmp, sizeof(tmp)); }
    // 0x18c718: 0x44086000  mfc1        $t0, $f12
    ctx->pc = 0x18c718u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[12], sizeof(bits)); SET_GPR_U32(ctx, 8, bits); }
    // 0x18c71c: 0x440a4800  mfc1        $t2, $f9
    ctx->pc = 0x18c71cu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[9], sizeof(bits)); SET_GPR_U32(ctx, 10, bits); }
    // 0x18c720: 0x44094000  mfc1        $t1, $f8
    ctx->pc = 0x18c720u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[8], sizeof(bits)); SET_GPR_U32(ctx, 9, bits); }
    // 0x18c724: 0x29010100  slti        $at, $t0, 0x100
    ctx->pc = 0x18c724u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 8) < (int64_t)(int32_t)256) ? 1 : 0);
    // 0x18c728: 0x14200003  bnez        $at, . + 4 + (0x3 << 2)
    ctx->pc = 0x18C728u;
    {
        const bool branch_taken_0x18c728 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x18c728) {
            ctx->pc = 0x18C738u;
            goto label_18c738;
        }
    }
    ctx->pc = 0x18C730u;
    // 0x18c730: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x18C730u;
    {
        const bool branch_taken_0x18c730 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x18C734u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18C730u;
        // 0x18c734: 0x60402d  daddu       $t0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18c730) {
            ctx->pc = 0x18C748u;
            goto label_18c748;
        }
    }
    ctx->pc = 0x18C738u;
label_18c738:
    // 0x18c738: 0x5010003  bgez        $t0, . + 4 + (0x3 << 2)
    ctx->pc = 0x18C738u;
    {
        const bool branch_taken_0x18c738 = (GPR_S64(ctx, 8) >= 0);
        if (branch_taken_0x18c738) {
            ctx->pc = 0x18C748u;
            goto label_18c748;
        }
    }
    ctx->pc = 0x18C740u;
    // 0x18c740: 0x10000001  b           . + 4 + (0x1 << 2)
    ctx->pc = 0x18C740u;
    {
        const bool branch_taken_0x18c740 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x18C744u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18C740u;
        // 0x18c744: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18c740) {
            ctx->pc = 0x18C748u;
            goto label_18c748;
        }
    }
    ctx->pc = 0x18C748u;
label_18c748:
    // 0x18c748: 0x29410100  slti        $at, $t2, 0x100
    ctx->pc = 0x18c748u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 10) < (int64_t)(int32_t)256) ? 1 : 0);
    // 0x18c74c: 0x14200003  bnez        $at, . + 4 + (0x3 << 2)
    ctx->pc = 0x18C74Cu;
    {
        const bool branch_taken_0x18c74c = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        ctx->pc = 0x18C750u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18C74Cu;
        // 0x18c750: 0xa2880024  sb          $t0, 0x24($s4) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 20), 36), (uint8_t)GPR_U32(ctx, 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18c74c) {
            ctx->pc = 0x18C75Cu;
            goto label_18c75c;
        }
    }
    ctx->pc = 0x18C754u;
    // 0x18c754: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x18C754u;
    {
        const bool branch_taken_0x18c754 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x18C758u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18C754u;
        // 0x18c758: 0x60502d  daddu       $t2, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18c754) {
            ctx->pc = 0x18C76Cu;
            goto label_18c76c;
        }
    }
    ctx->pc = 0x18C75Cu;
label_18c75c:
    // 0x18c75c: 0x5410003  bgez        $t2, . + 4 + (0x3 << 2)
    ctx->pc = 0x18C75Cu;
    {
        const bool branch_taken_0x18c75c = (GPR_S64(ctx, 10) >= 0);
        if (branch_taken_0x18c75c) {
            ctx->pc = 0x18C76Cu;
            goto label_18c76c;
        }
    }
    ctx->pc = 0x18C764u;
    // 0x18c764: 0x10000001  b           . + 4 + (0x1 << 2)
    ctx->pc = 0x18C764u;
    {
        const bool branch_taken_0x18c764 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x18C768u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18C764u;
        // 0x18c768: 0x502d  daddu       $t2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18c764) {
            ctx->pc = 0x18C76Cu;
            goto label_18c76c;
        }
    }
    ctx->pc = 0x18C76Cu;
label_18c76c:
    // 0x18c76c: 0x29210100  slti        $at, $t1, 0x100
    ctx->pc = 0x18c76cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 9) < (int64_t)(int32_t)256) ? 1 : 0);
    // 0x18c770: 0x14200003  bnez        $at, . + 4 + (0x3 << 2)
    ctx->pc = 0x18C770u;
    {
        const bool branch_taken_0x18c770 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        ctx->pc = 0x18C774u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18C770u;
        // 0x18c774: 0xa28a0025  sb          $t2, 0x25($s4) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 20), 37), (uint8_t)GPR_U32(ctx, 10));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18c770) {
            ctx->pc = 0x18C780u;
            goto label_18c780;
        }
    }
    ctx->pc = 0x18C778u;
    // 0x18c778: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x18C778u;
    {
        const bool branch_taken_0x18c778 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x18C77Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18C778u;
        // 0x18c77c: 0x60482d  daddu       $t1, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18c778) {
            ctx->pc = 0x18C790u;
            goto label_18c790;
        }
    }
    ctx->pc = 0x18C780u;
label_18c780:
    // 0x18c780: 0x5210003  bgez        $t1, . + 4 + (0x3 << 2)
    ctx->pc = 0x18C780u;
    {
        const bool branch_taken_0x18c780 = (GPR_S64(ctx, 9) >= 0);
        if (branch_taken_0x18c780) {
            ctx->pc = 0x18C790u;
            goto label_18c790;
        }
    }
    ctx->pc = 0x18C788u;
    // 0x18c788: 0x10000001  b           . + 4 + (0x1 << 2)
    ctx->pc = 0x18C788u;
    {
        const bool branch_taken_0x18c788 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x18C78Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18C788u;
        // 0x18c78c: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18c788) {
            ctx->pc = 0x18C790u;
            goto label_18c790;
        }
    }
    ctx->pc = 0x18C790u;
label_18c790:
    // 0x18c790: 0x1000002f  b           . + 4 + (0x2F << 2)
    ctx->pc = 0x18C790u;
    {
        const bool branch_taken_0x18c790 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x18C794u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18C790u;
        // 0x18c794: 0xa2890026  sb          $t1, 0x26($s4) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 20), 38), (uint8_t)GPR_U32(ctx, 9));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18c790) {
            ctx->pc = 0x18C850u;
            goto label_18c850;
        }
    }
    ctx->pc = 0x18C798u;
label_18c798:
    // 0x18c798: 0xc7a800f0  lwc1        $f8, 0xF0($sp)
    ctx->pc = 0x18c798u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 240)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[8] = f; }
    // 0x18c79c: 0x46014202  mul.s       $f8, $f8, $f1
    ctx->pc = 0x18c79cu;
    ctx->f[8] = FPU_MUL_S(ctx->f[8], ctx->f[1]);
    // 0x18c7a0: 0x46080036  c.le.s      $f0, $f8
    ctx->pc = 0x18c7a0u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[8])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x18c7a4: 0x45030005  bc1tl       . + 4 + (0x5 << 2)
    ctx->pc = 0x18C7A4u;
    {
        const bool branch_taken_0x18c7a4 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x18c7a4) {
            ctx->pc = 0x18C7A8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x18C7A4u;
            // 0x18c7a8: 0x46004201  sub.s       $f8, $f8, $f0 (Delay Slot)
            ctx->f[8] = FPU_SUB_S(ctx->f[8], ctx->f[0]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x18C7BCu;
            goto label_18c7bc;
        }
    }
    ctx->pc = 0x18C7ACu;
    // 0x18c7ac: 0x46004224  .word       0x46004224                   # cvt.w.s     $f8, $f8 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x18c7acu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[8]); std::memcpy(&ctx->f[8], &tmp, sizeof(tmp)); }
    // 0x18c7b0: 0x44084000  mfc1        $t0, $f8
    ctx->pc = 0x18c7b0u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[8], sizeof(bits)); SET_GPR_U32(ctx, 8, bits); }
    // 0x18c7b4: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x18C7B4u;
    {
        const bool branch_taken_0x18c7b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x18C7B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18C7B4u;
        // 0x18c7b8: 0x310800ff  andi        $t0, $t0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x18c7b4) {
            ctx->pc = 0x18C7D0u;
            goto label_18c7d0;
        }
    }
    ctx->pc = 0x18C7BCu;
label_18c7bc:
    // 0x18c7bc: 0x46004224  .word       0x46004224                   # cvt.w.s     $f8, $f8 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x18c7bcu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[8]); std::memcpy(&ctx->f[8], &tmp, sizeof(tmp)); }
    // 0x18c7c0: 0x44084000  mfc1        $t0, $f8
    ctx->pc = 0x18c7c0u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[8], sizeof(bits)); SET_GPR_U32(ctx, 8, bits); }
    // 0x18c7c4: 0x0  nop
    ctx->pc = 0x18c7c4u;
    // NOP
    // 0x18c7c8: 0x1024025  or          $t0, $t0, $v0
    ctx->pc = 0x18c7c8u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) | GPR_U64(ctx, 2));
    // 0x18c7cc: 0x310800ff  andi        $t0, $t0, 0xFF
    ctx->pc = 0x18c7ccu;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)255);
label_18c7d0:
    // 0x18c7d0: 0xa2880024  sb          $t0, 0x24($s4)
    ctx->pc = 0x18c7d0u;
    WRITE8(ADD32(GPR_U32(ctx, 20), 36), (uint8_t)GPR_U32(ctx, 8));
    // 0x18c7d4: 0xc6c80000  lwc1        $f8, 0x0($s6)
    ctx->pc = 0x18c7d4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 22), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[8] = f; }
    // 0x18c7d8: 0x46014202  mul.s       $f8, $f8, $f1
    ctx->pc = 0x18c7d8u;
    ctx->f[8] = FPU_MUL_S(ctx->f[8], ctx->f[1]);
    // 0x18c7dc: 0x46080036  c.le.s      $f0, $f8
    ctx->pc = 0x18c7dcu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[8])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x18c7e0: 0x45030005  bc1tl       . + 4 + (0x5 << 2)
    ctx->pc = 0x18C7E0u;
    {
        const bool branch_taken_0x18c7e0 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x18c7e0) {
            ctx->pc = 0x18C7E4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x18C7E0u;
            // 0x18c7e4: 0x46004201  sub.s       $f8, $f8, $f0 (Delay Slot)
            ctx->f[8] = FPU_SUB_S(ctx->f[8], ctx->f[0]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x18C7F8u;
            goto label_18c7f8;
        }
    }
    ctx->pc = 0x18C7E8u;
    // 0x18c7e8: 0x46004224  .word       0x46004224                   # cvt.w.s     $f8, $f8 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x18c7e8u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[8]); std::memcpy(&ctx->f[8], &tmp, sizeof(tmp)); }
    // 0x18c7ec: 0x44084000  mfc1        $t0, $f8
    ctx->pc = 0x18c7ecu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[8], sizeof(bits)); SET_GPR_U32(ctx, 8, bits); }
    // 0x18c7f0: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x18C7F0u;
    {
        const bool branch_taken_0x18c7f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x18C7F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18C7F0u;
        // 0x18c7f4: 0x310800ff  andi        $t0, $t0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x18c7f0) {
            ctx->pc = 0x18C80Cu;
            goto label_18c80c;
        }
    }
    ctx->pc = 0x18C7F8u;
label_18c7f8:
    // 0x18c7f8: 0x46004224  .word       0x46004224                   # cvt.w.s     $f8, $f8 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x18c7f8u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[8]); std::memcpy(&ctx->f[8], &tmp, sizeof(tmp)); }
    // 0x18c7fc: 0x44084000  mfc1        $t0, $f8
    ctx->pc = 0x18c7fcu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[8], sizeof(bits)); SET_GPR_U32(ctx, 8, bits); }
    // 0x18c800: 0x0  nop
    ctx->pc = 0x18c800u;
    // NOP
    // 0x18c804: 0x1024025  or          $t0, $t0, $v0
    ctx->pc = 0x18c804u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) | GPR_U64(ctx, 2));
    // 0x18c808: 0x310800ff  andi        $t0, $t0, 0xFF
    ctx->pc = 0x18c808u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)255);
label_18c80c:
    // 0x18c80c: 0xa2880025  sb          $t0, 0x25($s4)
    ctx->pc = 0x18c80cu;
    WRITE8(ADD32(GPR_U32(ctx, 20), 37), (uint8_t)GPR_U32(ctx, 8));
    // 0x18c810: 0x27a800f8  addiu       $t0, $sp, 0xF8
    ctx->pc = 0x18c810u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 248));
    // 0x18c814: 0xc5080000  lwc1        $f8, 0x0($t0)
    ctx->pc = 0x18c814u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 8), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[8] = f; }
    // 0x18c818: 0x46014202  mul.s       $f8, $f8, $f1
    ctx->pc = 0x18c818u;
    ctx->f[8] = FPU_MUL_S(ctx->f[8], ctx->f[1]);
    // 0x18c81c: 0x46080036  c.le.s      $f0, $f8
    ctx->pc = 0x18c81cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[8])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x18c820: 0x45030005  bc1tl       . + 4 + (0x5 << 2)
    ctx->pc = 0x18C820u;
    {
        const bool branch_taken_0x18c820 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x18c820) {
            ctx->pc = 0x18C824u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x18C820u;
            // 0x18c824: 0x46004201  sub.s       $f8, $f8, $f0 (Delay Slot)
            ctx->f[8] = FPU_SUB_S(ctx->f[8], ctx->f[0]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x18C838u;
            goto label_18c838;
        }
    }
    ctx->pc = 0x18C828u;
    // 0x18c828: 0x46004224  .word       0x46004224                   # cvt.w.s     $f8, $f8 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x18c828u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[8]); std::memcpy(&ctx->f[8], &tmp, sizeof(tmp)); }
    // 0x18c82c: 0x44084000  mfc1        $t0, $f8
    ctx->pc = 0x18c82cu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[8], sizeof(bits)); SET_GPR_U32(ctx, 8, bits); }
    // 0x18c830: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x18C830u;
    {
        const bool branch_taken_0x18c830 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x18C834u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18C830u;
        // 0x18c834: 0x310800ff  andi        $t0, $t0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x18c830) {
            ctx->pc = 0x18C84Cu;
            goto label_18c84c;
        }
    }
    ctx->pc = 0x18C838u;
label_18c838:
    // 0x18c838: 0x46004224  .word       0x46004224                   # cvt.w.s     $f8, $f8 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x18c838u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[8]); std::memcpy(&ctx->f[8], &tmp, sizeof(tmp)); }
    // 0x18c83c: 0x44084000  mfc1        $t0, $f8
    ctx->pc = 0x18c83cu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[8], sizeof(bits)); SET_GPR_U32(ctx, 8, bits); }
    // 0x18c840: 0x0  nop
    ctx->pc = 0x18c840u;
    // NOP
    // 0x18c844: 0x1024025  or          $t0, $t0, $v0
    ctx->pc = 0x18c844u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) | GPR_U64(ctx, 2));
    // 0x18c848: 0x310800ff  andi        $t0, $t0, 0xFF
    ctx->pc = 0x18c848u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)255);
label_18c84c:
    // 0x18c84c: 0xa2880026  sb          $t0, 0x26($s4)
    ctx->pc = 0x18c84cu;
    WRITE8(ADD32(GPR_U32(ctx, 20), 38), (uint8_t)GPR_U32(ctx, 8));
label_18c850:
    // 0x18c850: 0xc4a80004  lwc1        $f8, 0x4($a1)
    ctx->pc = 0x18c850u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[8] = f; }
    // 0x18c854: 0x46024034  c.lt.s      $f8, $f2
    ctx->pc = 0x18c854u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[8], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x18c858: 0x45000038  bc1f        . + 4 + (0x38 << 2)
    ctx->pc = 0x18C858u;
    {
        const bool branch_taken_0x18c858 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x18C85Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18C858u;
        // 0x18c85c: 0xa263000f  sb          $v1, 0xF($s3) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 19), 15), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18c858) {
            ctx->pc = 0x18C93Cu;
            goto label_18c93c;
        }
    }
    ctx->pc = 0x18C860u;
    // 0x18c860: 0x27a800c4  addiu       $t0, $sp, 0xC4
    ctx->pc = 0x18c860u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 196));
    // 0x18c864: 0xc50b0000  lwc1        $f11, 0x0($t0)
    ctx->pc = 0x18c864u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 8), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[11] = f; }
    // 0x18c868: 0xc7ac00d0  lwc1        $f12, 0xD0($sp)
    ctx->pc = 0x18c868u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 208)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x18c86c: 0xc7ad00c0  lwc1        $f13, 0xC0($sp)
    ctx->pc = 0x18c86cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 192)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x18c870: 0x46004387  neg.s       $f14, $f8
    ctx->pc = 0x18c870u;
    ctx->f[14] = FPU_NEG_S(ctx->f[8]);
    // 0x18c874: 0x27a800d4  addiu       $t0, $sp, 0xD4
    ctx->pc = 0x18c874u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 212));
    // 0x18c878: 0xc50a0000  lwc1        $f10, 0x0($t0)
    ctx->pc = 0x18c878u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 8), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[10] = f; }
    // 0x18c87c: 0x460c1018  adda.s      $f2, $f12
    ctx->pc = 0x18c87cu;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[2], ctx->f[12]));
    // 0x18c880: 0x460d731c  madd.s      $f12, $f14, $f13
    ctx->pc = 0x18c880u;
    ctx->f[12] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[14], ctx->f[13]));
    // 0x18c884: 0x27a800c8  addiu       $t0, $sp, 0xC8
    ctx->pc = 0x18c884u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 200));
    // 0x18c888: 0xc5090000  lwc1        $f9, 0x0($t0)
    ctx->pc = 0x18c888u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 8), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[9] = f; }
    // 0x18c88c: 0x460a1018  adda.s      $f2, $f10
    ctx->pc = 0x18c88cu;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[2], ctx->f[10]));
    // 0x18c890: 0x460c0a82  mul.s       $f10, $f1, $f12
    ctx->pc = 0x18c890u;
    ctx->f[10] = FPU_MUL_S(ctx->f[1], ctx->f[12]);
    // 0x18c894: 0x27a800d8  addiu       $t0, $sp, 0xD8
    ctx->pc = 0x18c894u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 216));
    // 0x18c898: 0x46005324  .word       0x46005324                   # cvt.w.s     $f12, $f10 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x18c898u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[10]); std::memcpy(&ctx->f[12], &tmp, sizeof(tmp)); }
    // 0x18c89c: 0xc5080000  lwc1        $f8, 0x0($t0)
    ctx->pc = 0x18c89cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 8), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[8] = f; }
    // 0x18c8a0: 0x460b729c  madd.s      $f10, $f14, $f11
    ctx->pc = 0x18c8a0u;
    ctx->f[10] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[14], ctx->f[11]));
    // 0x18c8a4: 0x46081018  adda.s      $f2, $f8
    ctx->pc = 0x18c8a4u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[2], ctx->f[8]));
    // 0x18c8a8: 0x4609721c  madd.s      $f8, $f14, $f9
    ctx->pc = 0x18c8a8u;
    ctx->f[8] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[14], ctx->f[9]));
    // 0x18c8ac: 0x460a0a42  mul.s       $f9, $f1, $f10
    ctx->pc = 0x18c8acu;
    ctx->f[9] = FPU_MUL_S(ctx->f[1], ctx->f[10]);
    // 0x18c8b0: 0x46080a02  mul.s       $f8, $f1, $f8
    ctx->pc = 0x18c8b0u;
    ctx->f[8] = FPU_MUL_S(ctx->f[1], ctx->f[8]);
    // 0x18c8b4: 0x46004a64  .word       0x46004A64                   # cvt.w.s     $f9, $f9 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x18c8b4u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[9]); std::memcpy(&ctx->f[9], &tmp, sizeof(tmp)); }
    // 0x18c8b8: 0x46004224  .word       0x46004224                   # cvt.w.s     $f8, $f8 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x18c8b8u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[8]); std::memcpy(&ctx->f[8], &tmp, sizeof(tmp)); }
    // 0x18c8bc: 0x44086000  mfc1        $t0, $f12
    ctx->pc = 0x18c8bcu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[12], sizeof(bits)); SET_GPR_U32(ctx, 8, bits); }
    // 0x18c8c0: 0x440a4800  mfc1        $t2, $f9
    ctx->pc = 0x18c8c0u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[9], sizeof(bits)); SET_GPR_U32(ctx, 10, bits); }
    // 0x18c8c4: 0x44094000  mfc1        $t1, $f8
    ctx->pc = 0x18c8c4u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[8], sizeof(bits)); SET_GPR_U32(ctx, 9, bits); }
    // 0x18c8c8: 0x29010100  slti        $at, $t0, 0x100
    ctx->pc = 0x18c8c8u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 8) < (int64_t)(int32_t)256) ? 1 : 0);
    // 0x18c8cc: 0x14200003  bnez        $at, . + 4 + (0x3 << 2)
    ctx->pc = 0x18C8CCu;
    {
        const bool branch_taken_0x18c8cc = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x18c8cc) {
            ctx->pc = 0x18C8DCu;
            goto label_18c8dc;
        }
    }
    ctx->pc = 0x18C8D4u;
    // 0x18c8d4: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x18C8D4u;
    {
        const bool branch_taken_0x18c8d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x18C8D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18C8D4u;
        // 0x18c8d8: 0x60402d  daddu       $t0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18c8d4) {
            ctx->pc = 0x18C8ECu;
            goto label_18c8ec;
        }
    }
    ctx->pc = 0x18C8DCu;
label_18c8dc:
    // 0x18c8dc: 0x5010003  bgez        $t0, . + 4 + (0x3 << 2)
    ctx->pc = 0x18C8DCu;
    {
        const bool branch_taken_0x18c8dc = (GPR_S64(ctx, 8) >= 0);
        if (branch_taken_0x18c8dc) {
            ctx->pc = 0x18C8ECu;
            goto label_18c8ec;
        }
    }
    ctx->pc = 0x18C8E4u;
    // 0x18c8e4: 0x10000001  b           . + 4 + (0x1 << 2)
    ctx->pc = 0x18C8E4u;
    {
        const bool branch_taken_0x18c8e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x18C8E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18C8E4u;
        // 0x18c8e8: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18c8e4) {
            ctx->pc = 0x18C8ECu;
            goto label_18c8ec;
        }
    }
    ctx->pc = 0x18C8ECu;
label_18c8ec:
    // 0x18c8ec: 0x29410100  slti        $at, $t2, 0x100
    ctx->pc = 0x18c8ecu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 10) < (int64_t)(int32_t)256) ? 1 : 0);
    // 0x18c8f0: 0x14200003  bnez        $at, . + 4 + (0x3 << 2)
    ctx->pc = 0x18C8F0u;
    {
        const bool branch_taken_0x18c8f0 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        ctx->pc = 0x18C8F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18C8F0u;
        // 0x18c8f4: 0xa268000c  sb          $t0, 0xC($s3) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 19), 12), (uint8_t)GPR_U32(ctx, 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18c8f0) {
            ctx->pc = 0x18C900u;
            goto label_18c900;
        }
    }
    ctx->pc = 0x18C8F8u;
    // 0x18c8f8: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x18C8F8u;
    {
        const bool branch_taken_0x18c8f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x18C8FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18C8F8u;
        // 0x18c8fc: 0x60502d  daddu       $t2, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18c8f8) {
            ctx->pc = 0x18C910u;
            goto label_18c910;
        }
    }
    ctx->pc = 0x18C900u;
label_18c900:
    // 0x18c900: 0x5410003  bgez        $t2, . + 4 + (0x3 << 2)
    ctx->pc = 0x18C900u;
    {
        const bool branch_taken_0x18c900 = (GPR_S64(ctx, 10) >= 0);
        if (branch_taken_0x18c900) {
            ctx->pc = 0x18C910u;
            goto label_18c910;
        }
    }
    ctx->pc = 0x18C908u;
    // 0x18c908: 0x10000001  b           . + 4 + (0x1 << 2)
    ctx->pc = 0x18C908u;
    {
        const bool branch_taken_0x18c908 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x18C90Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18C908u;
        // 0x18c90c: 0x502d  daddu       $t2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18c908) {
            ctx->pc = 0x18C910u;
            goto label_18c910;
        }
    }
    ctx->pc = 0x18C910u;
label_18c910:
    // 0x18c910: 0x29210100  slti        $at, $t1, 0x100
    ctx->pc = 0x18c910u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 9) < (int64_t)(int32_t)256) ? 1 : 0);
    // 0x18c914: 0x14200003  bnez        $at, . + 4 + (0x3 << 2)
    ctx->pc = 0x18C914u;
    {
        const bool branch_taken_0x18c914 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        ctx->pc = 0x18C918u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18C914u;
        // 0x18c918: 0xa26a000d  sb          $t2, 0xD($s3) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 19), 13), (uint8_t)GPR_U32(ctx, 10));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18c914) {
            ctx->pc = 0x18C924u;
            goto label_18c924;
        }
    }
    ctx->pc = 0x18C91Cu;
    // 0x18c91c: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x18C91Cu;
    {
        const bool branch_taken_0x18c91c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x18C920u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18C91Cu;
        // 0x18c920: 0x60482d  daddu       $t1, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18c91c) {
            ctx->pc = 0x18C934u;
            goto label_18c934;
        }
    }
    ctx->pc = 0x18C924u;
label_18c924:
    // 0x18c924: 0x5210003  bgez        $t1, . + 4 + (0x3 << 2)
    ctx->pc = 0x18C924u;
    {
        const bool branch_taken_0x18c924 = (GPR_S64(ctx, 9) >= 0);
        if (branch_taken_0x18c924) {
            ctx->pc = 0x18C934u;
            goto label_18c934;
        }
    }
    ctx->pc = 0x18C92Cu;
    // 0x18c92c: 0x10000001  b           . + 4 + (0x1 << 2)
    ctx->pc = 0x18C92Cu;
    {
        const bool branch_taken_0x18c92c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x18C930u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18C92Cu;
        // 0x18c930: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18c92c) {
            ctx->pc = 0x18C934u;
            goto label_18c934;
        }
    }
    ctx->pc = 0x18C934u;
label_18c934:
    // 0x18c934: 0x10000030  b           . + 4 + (0x30 << 2)
    ctx->pc = 0x18C934u;
    {
        const bool branch_taken_0x18c934 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x18C938u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18C934u;
        // 0x18c938: 0xa269000e  sb          $t1, 0xE($s3) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 19), 14), (uint8_t)GPR_U32(ctx, 9));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18c934) {
            ctx->pc = 0x18C9F8u;
            goto label_18c9f8;
        }
    }
    ctx->pc = 0x18C93Cu;
label_18c93c:
    // 0x18c93c: 0xc7a800d0  lwc1        $f8, 0xD0($sp)
    ctx->pc = 0x18c93cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 208)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[8] = f; }
    // 0x18c940: 0x46014202  mul.s       $f8, $f8, $f1
    ctx->pc = 0x18c940u;
    ctx->f[8] = FPU_MUL_S(ctx->f[8], ctx->f[1]);
    // 0x18c944: 0x46080036  c.le.s      $f0, $f8
    ctx->pc = 0x18c944u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[8])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x18c948: 0x45030005  bc1tl       . + 4 + (0x5 << 2)
    ctx->pc = 0x18C948u;
    {
        const bool branch_taken_0x18c948 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x18c948) {
            ctx->pc = 0x18C94Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x18C948u;
            // 0x18c94c: 0x46004201  sub.s       $f8, $f8, $f0 (Delay Slot)
            ctx->f[8] = FPU_SUB_S(ctx->f[8], ctx->f[0]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x18C960u;
            goto label_18c960;
        }
    }
    ctx->pc = 0x18C950u;
    // 0x18c950: 0x46004224  .word       0x46004224                   # cvt.w.s     $f8, $f8 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x18c950u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[8]); std::memcpy(&ctx->f[8], &tmp, sizeof(tmp)); }
    // 0x18c954: 0x44084000  mfc1        $t0, $f8
    ctx->pc = 0x18c954u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[8], sizeof(bits)); SET_GPR_U32(ctx, 8, bits); }
    // 0x18c958: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x18C958u;
    {
        const bool branch_taken_0x18c958 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x18C95Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18C958u;
        // 0x18c95c: 0x310800ff  andi        $t0, $t0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x18c958) {
            ctx->pc = 0x18C974u;
            goto label_18c974;
        }
    }
    ctx->pc = 0x18C960u;
label_18c960:
    // 0x18c960: 0x46004224  .word       0x46004224                   # cvt.w.s     $f8, $f8 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x18c960u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[8]); std::memcpy(&ctx->f[8], &tmp, sizeof(tmp)); }
    // 0x18c964: 0x44084000  mfc1        $t0, $f8
    ctx->pc = 0x18c964u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[8], sizeof(bits)); SET_GPR_U32(ctx, 8, bits); }
    // 0x18c968: 0x0  nop
    ctx->pc = 0x18c968u;
    // NOP
    // 0x18c96c: 0x1024025  or          $t0, $t0, $v0
    ctx->pc = 0x18c96cu;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) | GPR_U64(ctx, 2));
    // 0x18c970: 0x310800ff  andi        $t0, $t0, 0xFF
    ctx->pc = 0x18c970u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)255);
label_18c974:
    // 0x18c974: 0xa268000c  sb          $t0, 0xC($s3)
    ctx->pc = 0x18c974u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 12), (uint8_t)GPR_U32(ctx, 8));
    // 0x18c978: 0x27a800d4  addiu       $t0, $sp, 0xD4
    ctx->pc = 0x18c978u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 212));
    // 0x18c97c: 0xc5080000  lwc1        $f8, 0x0($t0)
    ctx->pc = 0x18c97cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 8), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[8] = f; }
    // 0x18c980: 0x46014202  mul.s       $f8, $f8, $f1
    ctx->pc = 0x18c980u;
    ctx->f[8] = FPU_MUL_S(ctx->f[8], ctx->f[1]);
    // 0x18c984: 0x46080036  c.le.s      $f0, $f8
    ctx->pc = 0x18c984u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[8])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x18c988: 0x45030005  bc1tl       . + 4 + (0x5 << 2)
    ctx->pc = 0x18C988u;
    {
        const bool branch_taken_0x18c988 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x18c988) {
            ctx->pc = 0x18C98Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x18C988u;
            // 0x18c98c: 0x46004201  sub.s       $f8, $f8, $f0 (Delay Slot)
            ctx->f[8] = FPU_SUB_S(ctx->f[8], ctx->f[0]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x18C9A0u;
            goto label_18c9a0;
        }
    }
    ctx->pc = 0x18C990u;
    // 0x18c990: 0x46004224  .word       0x46004224                   # cvt.w.s     $f8, $f8 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x18c990u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[8]); std::memcpy(&ctx->f[8], &tmp, sizeof(tmp)); }
    // 0x18c994: 0x44084000  mfc1        $t0, $f8
    ctx->pc = 0x18c994u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[8], sizeof(bits)); SET_GPR_U32(ctx, 8, bits); }
    // 0x18c998: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x18C998u;
    {
        const bool branch_taken_0x18c998 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x18C99Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18C998u;
        // 0x18c99c: 0x310800ff  andi        $t0, $t0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x18c998) {
            ctx->pc = 0x18C9B4u;
            goto label_18c9b4;
        }
    }
    ctx->pc = 0x18C9A0u;
label_18c9a0:
    // 0x18c9a0: 0x46004224  .word       0x46004224                   # cvt.w.s     $f8, $f8 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x18c9a0u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[8]); std::memcpy(&ctx->f[8], &tmp, sizeof(tmp)); }
    // 0x18c9a4: 0x44084000  mfc1        $t0, $f8
    ctx->pc = 0x18c9a4u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[8], sizeof(bits)); SET_GPR_U32(ctx, 8, bits); }
    // 0x18c9a8: 0x0  nop
    ctx->pc = 0x18c9a8u;
    // NOP
    // 0x18c9ac: 0x1024025  or          $t0, $t0, $v0
    ctx->pc = 0x18c9acu;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) | GPR_U64(ctx, 2));
    // 0x18c9b0: 0x310800ff  andi        $t0, $t0, 0xFF
    ctx->pc = 0x18c9b0u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)255);
label_18c9b4:
    // 0x18c9b4: 0xa268000d  sb          $t0, 0xD($s3)
    ctx->pc = 0x18c9b4u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 13), (uint8_t)GPR_U32(ctx, 8));
    // 0x18c9b8: 0x27a800d8  addiu       $t0, $sp, 0xD8
    ctx->pc = 0x18c9b8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 216));
    // 0x18c9bc: 0xc5080000  lwc1        $f8, 0x0($t0)
    ctx->pc = 0x18c9bcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 8), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[8] = f; }
    // 0x18c9c0: 0x46014202  mul.s       $f8, $f8, $f1
    ctx->pc = 0x18c9c0u;
    ctx->f[8] = FPU_MUL_S(ctx->f[8], ctx->f[1]);
    // 0x18c9c4: 0x46080036  c.le.s      $f0, $f8
    ctx->pc = 0x18c9c4u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[8])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x18c9c8: 0x45030005  bc1tl       . + 4 + (0x5 << 2)
    ctx->pc = 0x18C9C8u;
    {
        const bool branch_taken_0x18c9c8 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x18c9c8) {
            ctx->pc = 0x18C9CCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x18C9C8u;
            // 0x18c9cc: 0x46004201  sub.s       $f8, $f8, $f0 (Delay Slot)
            ctx->f[8] = FPU_SUB_S(ctx->f[8], ctx->f[0]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x18C9E0u;
            goto label_18c9e0;
        }
    }
    ctx->pc = 0x18C9D0u;
    // 0x18c9d0: 0x46004224  .word       0x46004224                   # cvt.w.s     $f8, $f8 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x18c9d0u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[8]); std::memcpy(&ctx->f[8], &tmp, sizeof(tmp)); }
    // 0x18c9d4: 0x44084000  mfc1        $t0, $f8
    ctx->pc = 0x18c9d4u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[8], sizeof(bits)); SET_GPR_U32(ctx, 8, bits); }
    // 0x18c9d8: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x18C9D8u;
    {
        const bool branch_taken_0x18c9d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x18C9DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18C9D8u;
        // 0x18c9dc: 0x310800ff  andi        $t0, $t0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x18c9d8) {
            ctx->pc = 0x18C9F4u;
            goto label_18c9f4;
        }
    }
    ctx->pc = 0x18C9E0u;
label_18c9e0:
    // 0x18c9e0: 0x46004224  .word       0x46004224                   # cvt.w.s     $f8, $f8 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x18c9e0u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[8]); std::memcpy(&ctx->f[8], &tmp, sizeof(tmp)); }
    // 0x18c9e4: 0x44084000  mfc1        $t0, $f8
    ctx->pc = 0x18c9e4u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[8], sizeof(bits)); SET_GPR_U32(ctx, 8, bits); }
    // 0x18c9e8: 0x0  nop
    ctx->pc = 0x18c9e8u;
    // NOP
    // 0x18c9ec: 0x1024025  or          $t0, $t0, $v0
    ctx->pc = 0x18c9ecu;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) | GPR_U64(ctx, 2));
    // 0x18c9f0: 0x310800ff  andi        $t0, $t0, 0xFF
    ctx->pc = 0x18c9f0u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)255);
label_18c9f4:
    // 0x18c9f4: 0xa268000e  sb          $t0, 0xE($s3)
    ctx->pc = 0x18c9f4u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 14), (uint8_t)GPR_U32(ctx, 8));
label_18c9f8:
    // 0x18c9f8: 0x926c000c  lbu         $t4, 0xC($s3)
    ctx->pc = 0x18c9f8u;
    SET_GPR_ZE32(ctx, 12, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 12)));
    // 0x18c9fc: 0x24e70001  addiu       $a3, $a3, 0x1
    ctx->pc = 0x18c9fcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x18ca00: 0x926b000d  lbu         $t3, 0xD($s3)
    ctx->pc = 0x18ca00u;
    SET_GPR_ZE32(ctx, 11, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 13)));
    // 0x18ca04: 0x2ce80008  sltiu       $t0, $a3, 0x8
    ctx->pc = 0x18ca04u;
    SET_GPR_U64(ctx, 8, ((uint64_t)GPR_U64(ctx, 7) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
    // 0x18ca08: 0x926a000e  lbu         $t2, 0xE($s3)
    ctx->pc = 0x18ca08u;
    SET_GPR_ZE32(ctx, 10, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 14)));
    // 0x18ca0c: 0x24c6000c  addiu       $a2, $a2, 0xC
    ctx->pc = 0x18ca0cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 12));
    // 0x18ca10: 0x9269000f  lbu         $t1, 0xF($s3)
    ctx->pc = 0x18ca10u;
    SET_GPR_ZE32(ctx, 9, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 15)));
    // 0x18ca14: 0x24a50008  addiu       $a1, $a1, 0x8
    ctx->pc = 0x18ca14u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 8));
    // 0x18ca18: 0x26940030  addiu       $s4, $s4, 0x30
    ctx->pc = 0x18ca18u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 48));
    // 0x18ca1c: 0xa26c0024  sb          $t4, 0x24($s3)
    ctx->pc = 0x18ca1cu;
    WRITE8(ADD32(GPR_U32(ctx, 19), 36), (uint8_t)GPR_U32(ctx, 12));
    // 0x18ca20: 0xa26b0025  sb          $t3, 0x25($s3)
    ctx->pc = 0x18ca20u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 37), (uint8_t)GPR_U32(ctx, 11));
    // 0x18ca24: 0xa26a0026  sb          $t2, 0x26($s3)
    ctx->pc = 0x18ca24u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 38), (uint8_t)GPR_U32(ctx, 10));
    // 0x18ca28: 0xa2690027  sb          $t1, 0x27($s3)
    ctx->pc = 0x18ca28u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 39), (uint8_t)GPR_U32(ctx, 9));
    // 0x18ca2c: 0x1500fe95  bnez        $t0, . + 4 + (-0x16B << 2)
    ctx->pc = 0x18CA2Cu;
    {
        const bool branch_taken_0x18ca2c = (GPR_U64(ctx, 8) != GPR_U64(ctx, 0));
        ctx->pc = 0x18CA30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18CA2Cu;
        // 0x18ca30: 0x26730030  addiu       $s3, $s3, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 48));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18ca2c) {
            ctx->pc = 0x18C484u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_18c484;
        }
    }
    ctx->pc = 0x18CA34u;
    // 0x18ca34: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x18ca34u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x18ca38: 0x26b50004  addiu       $s5, $s5, 0x4
    ctx->pc = 0x18ca38u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 4));
    // 0x18ca3c: 0x2e020004  sltiu       $v0, $s0, 0x4
    ctx->pc = 0x18ca3cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)4) ? 1 : 0);
    // 0x18ca40: 0x1440fe43  bnez        $v0, . + 4 + (-0x1BD << 2)
    ctx->pc = 0x18CA40u;
    {
        const bool branch_taken_0x18ca40 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x18CA44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18CA40u;
        // 0x18ca44: 0x2652000c  addiu       $s2, $s2, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18ca40) {
            ctx->pc = 0x18C350u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_18c350;
        }
    }
    ctx->pc = 0x18CA48u;
    // 0x18ca48: 0xc053cf8  jal         func_14F3E0
    ctx->pc = 0x18CA48u;
    SET_GPR_U32(ctx, 31, 0x18CA50u);
    ctx->pc = 0x18CA4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18CA48u;
    // 0x18ca4c: 0x3c0202d  daddu       $a0, $fp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F3E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F3E0u, 0x18CA48u, 0x18CA50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18CA50u;
label_18ca50:
    // 0x18ca50: 0xc053cf8  jal         func_14F3E0
    ctx->pc = 0x18CA50u;
    SET_GPR_U32(ctx, 31, 0x18CA58u);
    ctx->pc = 0x18CA54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18CA50u;
    // 0x18ca54: 0x2e0202d  daddu       $a0, $s7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F3E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F3E0u, 0x18CA50u, 0x18CA58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18CA58u;
label_18ca58:
    // 0x18ca58: 0x24030033  addiu       $v1, $zero, 0x33
    ctx->pc = 0x18ca58u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 51));
    // 0x18ca5c: 0x24040058  addiu       $a0, $zero, 0x58
    ctx->pc = 0x18ca5cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 88));
    // 0x18ca60: 0xa6230810  sh          $v1, 0x810($s1)
    ctx->pc = 0x18ca60u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 2064), (uint16_t)GPR_U32(ctx, 3));
    // 0x18ca64: 0x24050013  addiu       $a1, $zero, 0x13
    ctx->pc = 0x18ca64u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
    // 0x18ca68: 0xa6240812  sh          $a0, 0x812($s1)
    ctx->pc = 0x18ca68u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 2066), (uint16_t)GPR_U32(ctx, 4));
    // 0x18ca6c: 0x26230210  addiu       $v1, $s1, 0x210
    ctx->pc = 0x18ca6cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 528));
    // 0x18ca70: 0xae230818  sw          $v1, 0x818($s1)
    ctx->pc = 0x18ca70u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 2072), GPR_U32(ctx, 3));
    // 0x18ca74: 0x24040040  addiu       $a0, $zero, 0x40
    ctx->pc = 0x18ca74u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x18ca78: 0xae31081c  sw          $s1, 0x81C($s1)
    ctx->pc = 0x18ca78u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 2076), GPR_U32(ctx, 17));
    // 0x18ca7c: 0x26230820  addiu       $v1, $s1, 0x820
    ctx->pc = 0x18ca7cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 2080));
    // 0x18ca80: 0xa6250e20  sh          $a1, 0xE20($s1)
    ctx->pc = 0x18ca80u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 3616), (uint16_t)GPR_U32(ctx, 5));
    // 0x18ca84: 0xa6240e22  sh          $a0, 0xE22($s1)
    ctx->pc = 0x18ca84u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 3618), (uint16_t)GPR_U32(ctx, 4));
    // 0x18ca88: 0xae230e28  sw          $v1, 0xE28($s1)
    ctx->pc = 0x18ca88u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 3624), GPR_U32(ctx, 3));
    // 0x18ca8c: 0xae310e2c  sw          $s1, 0xE2C($s1)
    ctx->pc = 0x18ca8cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 3628), GPR_U32(ctx, 17));
    // 0x18ca90: 0xdfbf00b0  ld          $ra, 0xB0($sp)
    ctx->pc = 0x18ca90u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x18ca94: 0xc7b90014  lwc1        $f25, 0x14($sp)
    ctx->pc = 0x18ca94u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[25] = f; }
    // 0x18ca98: 0x7bbe00a0  lq          $fp, 0xA0($sp)
    ctx->pc = 0x18ca98u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x18ca9c: 0xc7b80010  lwc1        $f24, 0x10($sp)
    ctx->pc = 0x18ca9cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[24] = f; }
    // 0x18caa0: 0x7bb70090  lq          $s7, 0x90($sp)
    ctx->pc = 0x18caa0u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x18caa4: 0xc7b7000c  lwc1        $f23, 0xC($sp)
    ctx->pc = 0x18caa4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[23] = f; }
    // 0x18caa8: 0x7bb60080  lq          $s6, 0x80($sp)
    ctx->pc = 0x18caa8u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x18caac: 0xc7b60008  lwc1        $f22, 0x8($sp)
    ctx->pc = 0x18caacu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
    // 0x18cab0: 0x7bb50070  lq          $s5, 0x70($sp)
    ctx->pc = 0x18cab0u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x18cab4: 0xc7b50004  lwc1        $f21, 0x4($sp)
    ctx->pc = 0x18cab4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x18cab8: 0x7bb40060  lq          $s4, 0x60($sp)
    ctx->pc = 0x18cab8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x18cabc: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x18cabcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x18cac0: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x18cac0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x18cac4: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x18cac4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x18cac8: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x18cac8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x18cacc: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x18caccu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x18cad0: 0x3e00008  jr          $ra
    ctx->pc = 0x18CAD0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x18CAD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18CAD0u;
        // 0x18cad4: 0x27bd0140  addiu       $sp, $sp, 0x140 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 320));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x18CAD0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x18CAD8u;
    // 0x18cad8: 0x0  nop
    ctx->pc = 0x18cad8u;
    // NOP
    // 0x18cadc: 0x0  nop
    ctx->pc = 0x18cadcu;
    // NOP
    ctx->pc = 0x18cae0u;
}
