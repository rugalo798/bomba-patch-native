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

// Function: sub_001EFD30
// Address: 0x1efd30 - 0x1f01a0
void sub_001EFD30_0x1efd30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001EFD30_0x1efd30");
#endif

    switch (ctx->pc) {
        case 0x1efd54u: goto label_1efd54;
        case 0x1efd60u: goto label_1efd60;
        case 0x1f0044u: goto label_1f0044;
        case 0x1f0048u: goto label_1f0048;
        case 0x1f0054u: goto label_1f0054;
        case 0x1f0090u: goto label_1f0090;
        case 0x1f00a4u: goto label_1f00a4;
        case 0x1f00b4u: goto label_1f00b4;
        case 0x1f00e4u: goto label_1f00e4;
        case 0x1f00f4u: goto label_1f00f4;
        case 0x1f011cu: goto label_1f011c;
        case 0x1f0140u: goto label_1f0140;
        case 0x1f015cu: goto label_1f015c;
        default: break;
    }

    ctx->pc = 0x1efd30u;

    // 0x1efd30: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x1efd30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x1efd34: 0x3c040057  lui         $a0, 0x57
    ctx->pc = 0x1efd34u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)87 << 16));
    // 0x1efd38: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x1efd38u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x1efd3c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1efd3cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1efd40: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x1efd40u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x1efd44: 0x24842380  addiu       $a0, $a0, 0x2380
    ctx->pc = 0x1efd44u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 9088));
    // 0x1efd48: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1efd48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1efd4c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1efd4cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1efd50: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1efd50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
label_1efd54:
    // 0x1efd54: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1efd54u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1efd58: 0x80182d  daddu       $v1, $a0, $zero
    ctx->pc = 0x1efd58u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1efd5c: 0x0  nop
    ctx->pc = 0x1efd5cu;
    // NOP
label_1efd60:
    // 0x1efd60: 0x24a50008  addiu       $a1, $a1, 0x8
    ctx->pc = 0x1efd60u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 8));
    // 0x1efd64: 0xc4630094  lwc1        $f3, 0x94($v1)
    ctx->pc = 0x1efd64u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 148)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x1efd68: 0x28a20020  slti        $v0, $a1, 0x20
    ctx->pc = 0x1efd68u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)32) ? 1 : 0);
    // 0x1efd6c: 0xc4620098  lwc1        $f2, 0x98($v1)
    ctx->pc = 0x1efd6cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 152)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1efd70: 0xc461009c  lwc1        $f1, 0x9C($v1)
    ctx->pc = 0x1efd70u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 156)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1efd74: 0xc46000a0  lwc1        $f0, 0xA0($v1)
    ctx->pc = 0x1efd74u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 160)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1efd78: 0xe4630068  swc1        $f3, 0x68($v1)
    ctx->pc = 0x1efd78u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 104), bits); }
    // 0x1efd7c: 0xe462006c  swc1        $f2, 0x6C($v1)
    ctx->pc = 0x1efd7cu;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 108), bits); }
    // 0x1efd80: 0xe4610070  swc1        $f1, 0x70($v1)
    ctx->pc = 0x1efd80u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 112), bits); }
    // 0x1efd84: 0xe4600074  swc1        $f0, 0x74($v1)
    ctx->pc = 0x1efd84u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 116), bits); }
    // 0x1efd88: 0xc46300a4  lwc1        $f3, 0xA4($v1)
    ctx->pc = 0x1efd88u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 164)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x1efd8c: 0xc46200a8  lwc1        $f2, 0xA8($v1)
    ctx->pc = 0x1efd8cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 168)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1efd90: 0xc46100ac  lwc1        $f1, 0xAC($v1)
    ctx->pc = 0x1efd90u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 172)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1efd94: 0xc46000b0  lwc1        $f0, 0xB0($v1)
    ctx->pc = 0x1efd94u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 176)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1efd98: 0xe4630078  swc1        $f3, 0x78($v1)
    ctx->pc = 0x1efd98u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 120), bits); }
    // 0x1efd9c: 0xe462007c  swc1        $f2, 0x7C($v1)
    ctx->pc = 0x1efd9cu;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 124), bits); }
    // 0x1efda0: 0xe4610080  swc1        $f1, 0x80($v1)
    ctx->pc = 0x1efda0u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 128), bits); }
    // 0x1efda4: 0xe4600084  swc1        $f0, 0x84($v1)
    ctx->pc = 0x1efda4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 132), bits); }
    // 0x1efda8: 0xc46200b4  lwc1        $f2, 0xB4($v1)
    ctx->pc = 0x1efda8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 180)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1efdac: 0xc46100b8  lwc1        $f1, 0xB8($v1)
    ctx->pc = 0x1efdacu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 184)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1efdb0: 0xc46000bc  lwc1        $f0, 0xBC($v1)
    ctx->pc = 0x1efdb0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 188)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1efdb4: 0xe4620088  swc1        $f2, 0x88($v1)
    ctx->pc = 0x1efdb4u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 136), bits); }
    // 0x1efdb8: 0xe461008c  swc1        $f1, 0x8C($v1)
    ctx->pc = 0x1efdb8u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 140), bits); }
    // 0x1efdbc: 0xe4600090  swc1        $f0, 0x90($v1)
    ctx->pc = 0x1efdbcu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 144), bits); }
    // 0x1efdc0: 0xc46303dc  lwc1        $f3, 0x3DC($v1)
    ctx->pc = 0x1efdc0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 988)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x1efdc4: 0xc46203e0  lwc1        $f2, 0x3E0($v1)
    ctx->pc = 0x1efdc4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 992)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1efdc8: 0xc46103e4  lwc1        $f1, 0x3E4($v1)
    ctx->pc = 0x1efdc8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 996)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1efdcc: 0xc46003e8  lwc1        $f0, 0x3E8($v1)
    ctx->pc = 0x1efdccu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 1000)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1efdd0: 0xe46303b0  swc1        $f3, 0x3B0($v1)
    ctx->pc = 0x1efdd0u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 944), bits); }
    // 0x1efdd4: 0xe46203b4  swc1        $f2, 0x3B4($v1)
    ctx->pc = 0x1efdd4u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 948), bits); }
    // 0x1efdd8: 0xe46103b8  swc1        $f1, 0x3B8($v1)
    ctx->pc = 0x1efdd8u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 952), bits); }
    // 0x1efddc: 0xe46003bc  swc1        $f0, 0x3BC($v1)
    ctx->pc = 0x1efddcu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 956), bits); }
    // 0x1efde0: 0xc46303ec  lwc1        $f3, 0x3EC($v1)
    ctx->pc = 0x1efde0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 1004)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x1efde4: 0xc46203f0  lwc1        $f2, 0x3F0($v1)
    ctx->pc = 0x1efde4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 1008)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1efde8: 0xc46103f4  lwc1        $f1, 0x3F4($v1)
    ctx->pc = 0x1efde8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 1012)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1efdec: 0xc46003f8  lwc1        $f0, 0x3F8($v1)
    ctx->pc = 0x1efdecu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 1016)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1efdf0: 0xe46303c0  swc1        $f3, 0x3C0($v1)
    ctx->pc = 0x1efdf0u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 960), bits); }
    // 0x1efdf4: 0xe46203c4  swc1        $f2, 0x3C4($v1)
    ctx->pc = 0x1efdf4u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 964), bits); }
    // 0x1efdf8: 0xe46103c8  swc1        $f1, 0x3C8($v1)
    ctx->pc = 0x1efdf8u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 968), bits); }
    // 0x1efdfc: 0xe46003cc  swc1        $f0, 0x3CC($v1)
    ctx->pc = 0x1efdfcu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 972), bits); }
    // 0x1efe00: 0xc46203fc  lwc1        $f2, 0x3FC($v1)
    ctx->pc = 0x1efe00u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 1020)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1efe04: 0xc4610400  lwc1        $f1, 0x400($v1)
    ctx->pc = 0x1efe04u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 1024)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1efe08: 0xc4600404  lwc1        $f0, 0x404($v1)
    ctx->pc = 0x1efe08u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 1028)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1efe0c: 0xe46203d0  swc1        $f2, 0x3D0($v1)
    ctx->pc = 0x1efe0cu;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 976), bits); }
    // 0x1efe10: 0xe46103d4  swc1        $f1, 0x3D4($v1)
    ctx->pc = 0x1efe10u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 980), bits); }
    // 0x1efe14: 0xe46003d8  swc1        $f0, 0x3D8($v1)
    ctx->pc = 0x1efe14u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 984), bits); }
    // 0x1efe18: 0xc4630724  lwc1        $f3, 0x724($v1)
    ctx->pc = 0x1efe18u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 1828)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x1efe1c: 0xc4620728  lwc1        $f2, 0x728($v1)
    ctx->pc = 0x1efe1cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 1832)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1efe20: 0xc461072c  lwc1        $f1, 0x72C($v1)
    ctx->pc = 0x1efe20u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 1836)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1efe24: 0xc4600730  lwc1        $f0, 0x730($v1)
    ctx->pc = 0x1efe24u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 1840)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1efe28: 0xe46306f8  swc1        $f3, 0x6F8($v1)
    ctx->pc = 0x1efe28u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 1784), bits); }
    // 0x1efe2c: 0xe46206fc  swc1        $f2, 0x6FC($v1)
    ctx->pc = 0x1efe2cu;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 1788), bits); }
    // 0x1efe30: 0xe4610700  swc1        $f1, 0x700($v1)
    ctx->pc = 0x1efe30u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 1792), bits); }
    // 0x1efe34: 0xe4600704  swc1        $f0, 0x704($v1)
    ctx->pc = 0x1efe34u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 1796), bits); }
    // 0x1efe38: 0xc4630734  lwc1        $f3, 0x734($v1)
    ctx->pc = 0x1efe38u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 1844)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x1efe3c: 0xc4620738  lwc1        $f2, 0x738($v1)
    ctx->pc = 0x1efe3cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 1848)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1efe40: 0xc461073c  lwc1        $f1, 0x73C($v1)
    ctx->pc = 0x1efe40u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 1852)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1efe44: 0xc4600740  lwc1        $f0, 0x740($v1)
    ctx->pc = 0x1efe44u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 1856)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1efe48: 0xe4630708  swc1        $f3, 0x708($v1)
    ctx->pc = 0x1efe48u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 1800), bits); }
    // 0x1efe4c: 0xe462070c  swc1        $f2, 0x70C($v1)
    ctx->pc = 0x1efe4cu;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 1804), bits); }
    // 0x1efe50: 0xe4610710  swc1        $f1, 0x710($v1)
    ctx->pc = 0x1efe50u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 1808), bits); }
    // 0x1efe54: 0xe4600714  swc1        $f0, 0x714($v1)
    ctx->pc = 0x1efe54u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 1812), bits); }
    // 0x1efe58: 0xc4620744  lwc1        $f2, 0x744($v1)
    ctx->pc = 0x1efe58u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 1860)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1efe5c: 0xc4610748  lwc1        $f1, 0x748($v1)
    ctx->pc = 0x1efe5cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 1864)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1efe60: 0xc460074c  lwc1        $f0, 0x74C($v1)
    ctx->pc = 0x1efe60u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 1868)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1efe64: 0xe4620718  swc1        $f2, 0x718($v1)
    ctx->pc = 0x1efe64u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 1816), bits); }
    // 0x1efe68: 0xe461071c  swc1        $f1, 0x71C($v1)
    ctx->pc = 0x1efe68u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 1820), bits); }
    // 0x1efe6c: 0xe4600720  swc1        $f0, 0x720($v1)
    ctx->pc = 0x1efe6cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 1824), bits); }
    // 0x1efe70: 0xc4630a6c  lwc1        $f3, 0xA6C($v1)
    ctx->pc = 0x1efe70u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 2668)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x1efe74: 0xc4620a70  lwc1        $f2, 0xA70($v1)
    ctx->pc = 0x1efe74u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 2672)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1efe78: 0xc4610a74  lwc1        $f1, 0xA74($v1)
    ctx->pc = 0x1efe78u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 2676)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1efe7c: 0xc4600a78  lwc1        $f0, 0xA78($v1)
    ctx->pc = 0x1efe7cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 2680)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1efe80: 0xe4630a40  swc1        $f3, 0xA40($v1)
    ctx->pc = 0x1efe80u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 2624), bits); }
    // 0x1efe84: 0xe4620a44  swc1        $f2, 0xA44($v1)
    ctx->pc = 0x1efe84u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 2628), bits); }
    // 0x1efe88: 0xe4610a48  swc1        $f1, 0xA48($v1)
    ctx->pc = 0x1efe88u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 2632), bits); }
    // 0x1efe8c: 0xe4600a4c  swc1        $f0, 0xA4C($v1)
    ctx->pc = 0x1efe8cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 2636), bits); }
    // 0x1efe90: 0xc4630a7c  lwc1        $f3, 0xA7C($v1)
    ctx->pc = 0x1efe90u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 2684)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x1efe94: 0xc4620a80  lwc1        $f2, 0xA80($v1)
    ctx->pc = 0x1efe94u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 2688)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1efe98: 0xc4610a84  lwc1        $f1, 0xA84($v1)
    ctx->pc = 0x1efe98u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 2692)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1efe9c: 0xc4600a88  lwc1        $f0, 0xA88($v1)
    ctx->pc = 0x1efe9cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 2696)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1efea0: 0xe4630a50  swc1        $f3, 0xA50($v1)
    ctx->pc = 0x1efea0u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 2640), bits); }
    // 0x1efea4: 0xe4620a54  swc1        $f2, 0xA54($v1)
    ctx->pc = 0x1efea4u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 2644), bits); }
    // 0x1efea8: 0xe4610a58  swc1        $f1, 0xA58($v1)
    ctx->pc = 0x1efea8u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 2648), bits); }
    // 0x1efeac: 0xe4600a5c  swc1        $f0, 0xA5C($v1)
    ctx->pc = 0x1efeacu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 2652), bits); }
    // 0x1efeb0: 0xc4620a8c  lwc1        $f2, 0xA8C($v1)
    ctx->pc = 0x1efeb0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 2700)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1efeb4: 0xc4610a90  lwc1        $f1, 0xA90($v1)
    ctx->pc = 0x1efeb4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 2704)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1efeb8: 0xc4600a94  lwc1        $f0, 0xA94($v1)
    ctx->pc = 0x1efeb8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 2708)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1efebc: 0xe4620a60  swc1        $f2, 0xA60($v1)
    ctx->pc = 0x1efebcu;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 2656), bits); }
    // 0x1efec0: 0xe4610a64  swc1        $f1, 0xA64($v1)
    ctx->pc = 0x1efec0u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 2660), bits); }
    // 0x1efec4: 0xe4600a68  swc1        $f0, 0xA68($v1)
    ctx->pc = 0x1efec4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 2664), bits); }
    // 0x1efec8: 0xc4630db4  lwc1        $f3, 0xDB4($v1)
    ctx->pc = 0x1efec8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 3508)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x1efecc: 0xc4620db8  lwc1        $f2, 0xDB8($v1)
    ctx->pc = 0x1efeccu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 3512)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1efed0: 0xc4610dbc  lwc1        $f1, 0xDBC($v1)
    ctx->pc = 0x1efed0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 3516)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1efed4: 0xc4600dc0  lwc1        $f0, 0xDC0($v1)
    ctx->pc = 0x1efed4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 3520)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1efed8: 0xe4630d88  swc1        $f3, 0xD88($v1)
    ctx->pc = 0x1efed8u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 3464), bits); }
    // 0x1efedc: 0xe4620d8c  swc1        $f2, 0xD8C($v1)
    ctx->pc = 0x1efedcu;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 3468), bits); }
    // 0x1efee0: 0xe4610d90  swc1        $f1, 0xD90($v1)
    ctx->pc = 0x1efee0u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 3472), bits); }
    // 0x1efee4: 0xe4600d94  swc1        $f0, 0xD94($v1)
    ctx->pc = 0x1efee4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 3476), bits); }
    // 0x1efee8: 0xc4630dc4  lwc1        $f3, 0xDC4($v1)
    ctx->pc = 0x1efee8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 3524)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x1efeec: 0xc4620dc8  lwc1        $f2, 0xDC8($v1)
    ctx->pc = 0x1efeecu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 3528)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1efef0: 0xc4610dcc  lwc1        $f1, 0xDCC($v1)
    ctx->pc = 0x1efef0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 3532)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1efef4: 0xc4600dd0  lwc1        $f0, 0xDD0($v1)
    ctx->pc = 0x1efef4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 3536)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1efef8: 0xe4630d98  swc1        $f3, 0xD98($v1)
    ctx->pc = 0x1efef8u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 3480), bits); }
    // 0x1efefc: 0xe4620d9c  swc1        $f2, 0xD9C($v1)
    ctx->pc = 0x1efefcu;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 3484), bits); }
    // 0x1eff00: 0xe4610da0  swc1        $f1, 0xDA0($v1)
    ctx->pc = 0x1eff00u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 3488), bits); }
    // 0x1eff04: 0xe4600da4  swc1        $f0, 0xDA4($v1)
    ctx->pc = 0x1eff04u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 3492), bits); }
    // 0x1eff08: 0xc4620dd4  lwc1        $f2, 0xDD4($v1)
    ctx->pc = 0x1eff08u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 3540)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1eff0c: 0xc4610dd8  lwc1        $f1, 0xDD8($v1)
    ctx->pc = 0x1eff0cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 3544)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1eff10: 0xc4600ddc  lwc1        $f0, 0xDDC($v1)
    ctx->pc = 0x1eff10u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 3548)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1eff14: 0xe4620da8  swc1        $f2, 0xDA8($v1)
    ctx->pc = 0x1eff14u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 3496), bits); }
    // 0x1eff18: 0xe4610dac  swc1        $f1, 0xDAC($v1)
    ctx->pc = 0x1eff18u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 3500), bits); }
    // 0x1eff1c: 0xe4600db0  swc1        $f0, 0xDB0($v1)
    ctx->pc = 0x1eff1cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 3504), bits); }
    // 0x1eff20: 0xc46310fc  lwc1        $f3, 0x10FC($v1)
    ctx->pc = 0x1eff20u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 4348)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x1eff24: 0xc4621100  lwc1        $f2, 0x1100($v1)
    ctx->pc = 0x1eff24u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 4352)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1eff28: 0xc4611104  lwc1        $f1, 0x1104($v1)
    ctx->pc = 0x1eff28u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 4356)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1eff2c: 0xc4601108  lwc1        $f0, 0x1108($v1)
    ctx->pc = 0x1eff2cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 4360)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1eff30: 0xe46310d0  swc1        $f3, 0x10D0($v1)
    ctx->pc = 0x1eff30u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 4304), bits); }
    // 0x1eff34: 0xe46210d4  swc1        $f2, 0x10D4($v1)
    ctx->pc = 0x1eff34u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 4308), bits); }
    // 0x1eff38: 0xe46110d8  swc1        $f1, 0x10D8($v1)
    ctx->pc = 0x1eff38u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 4312), bits); }
    // 0x1eff3c: 0xe46010dc  swc1        $f0, 0x10DC($v1)
    ctx->pc = 0x1eff3cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 4316), bits); }
    // 0x1eff40: 0xc463110c  lwc1        $f3, 0x110C($v1)
    ctx->pc = 0x1eff40u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 4364)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x1eff44: 0xc4621110  lwc1        $f2, 0x1110($v1)
    ctx->pc = 0x1eff44u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 4368)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1eff48: 0xc4611114  lwc1        $f1, 0x1114($v1)
    ctx->pc = 0x1eff48u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 4372)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1eff4c: 0xc4601118  lwc1        $f0, 0x1118($v1)
    ctx->pc = 0x1eff4cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 4376)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1eff50: 0xe46310e0  swc1        $f3, 0x10E0($v1)
    ctx->pc = 0x1eff50u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 4320), bits); }
    // 0x1eff54: 0xe46210e4  swc1        $f2, 0x10E4($v1)
    ctx->pc = 0x1eff54u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 4324), bits); }
    // 0x1eff58: 0xe46110e8  swc1        $f1, 0x10E8($v1)
    ctx->pc = 0x1eff58u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 4328), bits); }
    // 0x1eff5c: 0xe46010ec  swc1        $f0, 0x10EC($v1)
    ctx->pc = 0x1eff5cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 4332), bits); }
    // 0x1eff60: 0xc462111c  lwc1        $f2, 0x111C($v1)
    ctx->pc = 0x1eff60u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 4380)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1eff64: 0xc4611120  lwc1        $f1, 0x1120($v1)
    ctx->pc = 0x1eff64u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 4384)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1eff68: 0xc4601124  lwc1        $f0, 0x1124($v1)
    ctx->pc = 0x1eff68u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 4388)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1eff6c: 0xe46210f0  swc1        $f2, 0x10F0($v1)
    ctx->pc = 0x1eff6cu;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 4336), bits); }
    // 0x1eff70: 0xe46110f4  swc1        $f1, 0x10F4($v1)
    ctx->pc = 0x1eff70u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 4340), bits); }
    // 0x1eff74: 0xe46010f8  swc1        $f0, 0x10F8($v1)
    ctx->pc = 0x1eff74u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 4344), bits); }
    // 0x1eff78: 0xc4631444  lwc1        $f3, 0x1444($v1)
    ctx->pc = 0x1eff78u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 5188)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x1eff7c: 0xc4621448  lwc1        $f2, 0x1448($v1)
    ctx->pc = 0x1eff7cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 5192)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1eff80: 0xc461144c  lwc1        $f1, 0x144C($v1)
    ctx->pc = 0x1eff80u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 5196)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1eff84: 0xc4601450  lwc1        $f0, 0x1450($v1)
    ctx->pc = 0x1eff84u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 5200)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1eff88: 0xe4631418  swc1        $f3, 0x1418($v1)
    ctx->pc = 0x1eff88u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 5144), bits); }
    // 0x1eff8c: 0xe462141c  swc1        $f2, 0x141C($v1)
    ctx->pc = 0x1eff8cu;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 5148), bits); }
    // 0x1eff90: 0xe4611420  swc1        $f1, 0x1420($v1)
    ctx->pc = 0x1eff90u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 5152), bits); }
    // 0x1eff94: 0xe4601424  swc1        $f0, 0x1424($v1)
    ctx->pc = 0x1eff94u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 5156), bits); }
    // 0x1eff98: 0xc4631454  lwc1        $f3, 0x1454($v1)
    ctx->pc = 0x1eff98u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 5204)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x1eff9c: 0xc4621458  lwc1        $f2, 0x1458($v1)
    ctx->pc = 0x1eff9cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 5208)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1effa0: 0xc461145c  lwc1        $f1, 0x145C($v1)
    ctx->pc = 0x1effa0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 5212)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1effa4: 0xc4601460  lwc1        $f0, 0x1460($v1)
    ctx->pc = 0x1effa4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 5216)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1effa8: 0xe4631428  swc1        $f3, 0x1428($v1)
    ctx->pc = 0x1effa8u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 5160), bits); }
    // 0x1effac: 0xe462142c  swc1        $f2, 0x142C($v1)
    ctx->pc = 0x1effacu;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 5164), bits); }
    // 0x1effb0: 0xe4611430  swc1        $f1, 0x1430($v1)
    ctx->pc = 0x1effb0u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 5168), bits); }
    // 0x1effb4: 0xe4601434  swc1        $f0, 0x1434($v1)
    ctx->pc = 0x1effb4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 5172), bits); }
    // 0x1effb8: 0xc4621464  lwc1        $f2, 0x1464($v1)
    ctx->pc = 0x1effb8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 5220)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1effbc: 0xc4611468  lwc1        $f1, 0x1468($v1)
    ctx->pc = 0x1effbcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 5224)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1effc0: 0xc460146c  lwc1        $f0, 0x146C($v1)
    ctx->pc = 0x1effc0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 5228)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1effc4: 0xe4621438  swc1        $f2, 0x1438($v1)
    ctx->pc = 0x1effc4u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 5176), bits); }
    // 0x1effc8: 0xe461143c  swc1        $f1, 0x143C($v1)
    ctx->pc = 0x1effc8u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 5180), bits); }
    // 0x1effcc: 0xe4601440  swc1        $f0, 0x1440($v1)
    ctx->pc = 0x1effccu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 5184), bits); }
    // 0x1effd0: 0xc463178c  lwc1        $f3, 0x178C($v1)
    ctx->pc = 0x1effd0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 6028)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x1effd4: 0xc4621790  lwc1        $f2, 0x1790($v1)
    ctx->pc = 0x1effd4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 6032)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1effd8: 0xc4611794  lwc1        $f1, 0x1794($v1)
    ctx->pc = 0x1effd8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 6036)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1effdc: 0xc4601798  lwc1        $f0, 0x1798($v1)
    ctx->pc = 0x1effdcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 6040)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1effe0: 0xe4631760  swc1        $f3, 0x1760($v1)
    ctx->pc = 0x1effe0u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 5984), bits); }
    // 0x1effe4: 0xe4621764  swc1        $f2, 0x1764($v1)
    ctx->pc = 0x1effe4u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 5988), bits); }
    // 0x1effe8: 0xe4611768  swc1        $f1, 0x1768($v1)
    ctx->pc = 0x1effe8u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 5992), bits); }
    // 0x1effec: 0xe460176c  swc1        $f0, 0x176C($v1)
    ctx->pc = 0x1effecu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 5996), bits); }
    // 0x1efff0: 0xc463179c  lwc1        $f3, 0x179C($v1)
    ctx->pc = 0x1efff0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 6044)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x1efff4: 0xc46217a0  lwc1        $f2, 0x17A0($v1)
    ctx->pc = 0x1efff4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 6048)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1efff8: 0xc46117a4  lwc1        $f1, 0x17A4($v1)
    ctx->pc = 0x1efff8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 6052)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1efffc: 0xc46017a8  lwc1        $f0, 0x17A8($v1)
    ctx->pc = 0x1efffcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 6056)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1f0000: 0xe4631770  swc1        $f3, 0x1770($v1)
    ctx->pc = 0x1f0000u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 6000), bits); }
    // 0x1f0004: 0xe4621774  swc1        $f2, 0x1774($v1)
    ctx->pc = 0x1f0004u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 6004), bits); }
    // 0x1f0008: 0xe4611778  swc1        $f1, 0x1778($v1)
    ctx->pc = 0x1f0008u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 6008), bits); }
    // 0x1f000c: 0xe460177c  swc1        $f0, 0x177C($v1)
    ctx->pc = 0x1f000cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 6012), bits); }
    // 0x1f0010: 0xc46217ac  lwc1        $f2, 0x17AC($v1)
    ctx->pc = 0x1f0010u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 6060)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1f0014: 0xc46117b0  lwc1        $f1, 0x17B0($v1)
    ctx->pc = 0x1f0014u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 6064)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1f0018: 0xc46017b4  lwc1        $f0, 0x17B4($v1)
    ctx->pc = 0x1f0018u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 6068)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1f001c: 0xe4621780  swc1        $f2, 0x1780($v1)
    ctx->pc = 0x1f001cu;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 6016), bits); }
    // 0x1f0020: 0xe4611784  swc1        $f1, 0x1784($v1)
    ctx->pc = 0x1f0020u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 6020), bits); }
    // 0x1f0024: 0xe4601788  swc1        $f0, 0x1788($v1)
    ctx->pc = 0x1f0024u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 6024), bits); }
    // 0x1f0028: 0x1440ff4d  bnez        $v0, . + 4 + (-0xB3 << 2)
    ctx->pc = 0x1F0028u;
    {
        const bool branch_taken_0x1f0028 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F002Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F0028u;
        // 0x1f002c: 0x24631a40  addiu       $v1, $v1, 0x1A40 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 6720));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f0028) {
            ctx->pc = 0x1EFD60u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1efd60;
        }
    }
    ctx->pc = 0x1F0030u;
    // 0x1f0030: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x1f0030u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x1f0034: 0x28c20002  slti        $v0, $a2, 0x2
    ctx->pc = 0x1f0034u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x1f0038: 0x1440ff46  bnez        $v0, . + 4 + (-0xBA << 2)
    ctx->pc = 0x1F0038u;
    {
        const bool branch_taken_0x1f0038 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F003Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F0038u;
        // 0x1f003c: 0x24846900  addiu       $a0, $a0, 0x6900 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 26880));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f0038) {
            ctx->pc = 0x1EFD54u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1efd54;
        }
    }
    ctx->pc = 0x1F0040u;
    // 0x1f0040: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x1f0040u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1f0044:
    // 0x1f0044: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x1f0044u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1f0048:
    // 0x1f0048: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1f0048u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f004c: 0xc09f12c  jal         func_27C4B0
    ctx->pc = 0x1F004Cu;
    SET_GPR_U32(ctx, 31, 0x1F0054u);
    ctx->pc = 0x1F0050u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F004Cu;
    // 0x1f0050: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x27C4B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x27C4B0u, 0x1F004Cu, 0x1F0054u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F0054u;
label_1f0054:
    // 0x1f0054: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x1f0054u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x1f0058: 0x2a020020  slti        $v0, $s0, 0x20
    ctx->pc = 0x1f0058u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)32) ? 1 : 0);
    // 0x1f005c: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x1F005Cu;
    {
        const bool branch_taken_0x1f005c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1f005c) {
            ctx->pc = 0x1F0048u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f0048;
        }
    }
    ctx->pc = 0x1F0064u;
    // 0x1f0064: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x1f0064u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x1f0068: 0x2a220002  slti        $v0, $s1, 0x2
    ctx->pc = 0x1f0068u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x1f006c: 0x1440fff5  bnez        $v0, . + 4 + (-0xB << 2)
    ctx->pc = 0x1F006Cu;
    {
        const bool branch_taken_0x1f006c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1f006c) {
            ctx->pc = 0x1F0044u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f0044;
        }
    }
    ctx->pc = 0x1F0074u;
    // 0x1f0074: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x1f0074u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x1f0078: 0x24030005  addiu       $v1, $zero, 0x5
    ctx->pc = 0x1f0078u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x1f007c: 0x90421609  lbu         $v0, 0x1609($v0)
    ctx->pc = 0x1f007cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x571609u));
    // 0x1f0080: 0x14430003  bne         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x1F0080u;
    {
        const bool branch_taken_0x1f0080 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x1f0080) {
            ctx->pc = 0x1F0090u;
            goto label_1f0090;
        }
    }
    ctx->pc = 0x1F0088u;
    // 0x1f0088: 0xc0d224c  jal         func_348930
    ctx->pc = 0x1F0088u;
    SET_GPR_U32(ctx, 31, 0x1F0090u);
    ctx->pc = 0x348930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x348930u, 0x1F0088u, 0x1F0090u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F0090u;
label_1f0090:
    // 0x1f0090: 0x27a40058  addiu       $a0, $sp, 0x58
    ctx->pc = 0x1f0090u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 88));
    // 0x1f0094: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1f0094u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f0098: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1f0098u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f009c: 0xc08cbd0  jal         func_232F40
    ctx->pc = 0x1F009Cu;
    SET_GPR_U32(ctx, 31, 0x1F00A4u);
    ctx->pc = 0x1F00A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F009Cu;
    // 0x1f00a0: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x232F40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x232F40u, 0x1F009Cu, 0x1F00A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F00A4u;
label_1f00a4:
    // 0x1f00a4: 0x3c040057  lui         $a0, 0x57
    ctx->pc = 0x1f00a4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)87 << 16));
    // 0x1f00a8: 0x27a50058  addiu       $a1, $sp, 0x58
    ctx->pc = 0x1f00a8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 88));
    // 0x1f00ac: 0x24841802  addiu       $a0, $a0, 0x1802
    ctx->pc = 0x1f00acu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 6146));
    // 0x1f00b0: 0x24030005  addiu       $v1, $zero, 0x5
    ctx->pc = 0x1f00b0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_1f00b4:
    // 0x1f00b4: 0x80a20000  lb          $v0, 0x0($a1)
    ctx->pc = 0x1f00b4u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x1f00b8: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x1f00b8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x1f00bc: 0xa0820000  sb          $v0, 0x0($a0)
    ctx->pc = 0x1f00bcu;
    WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x1f00c0: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x1f00c0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x1f00c4: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x1f00c4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x1f00c8: 0x1c60fffa  bgtz        $v1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x1F00C8u;
    {
        const bool branch_taken_0x1f00c8 = (GPR_S64(ctx, 3) > 0);
        if (branch_taken_0x1f00c8) {
            ctx->pc = 0x1F00B4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f00b4;
        }
    }
    ctx->pc = 0x1F00D0u;
    // 0x1f00d0: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x1f00d0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1f00d4: 0x27a40050  addiu       $a0, $sp, 0x50
    ctx->pc = 0x1f00d4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x1f00d8: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1f00d8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f00dc: 0xc08cbd0  jal         func_232F40
    ctx->pc = 0x1F00DCu;
    SET_GPR_U32(ctx, 31, 0x1F00E4u);
    ctx->pc = 0x1F00E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F00DCu;
    // 0x1f00e0: 0xa0382d  daddu       $a3, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x232F40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x232F40u, 0x1F00DCu, 0x1F00E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F00E4u;
label_1f00e4:
    // 0x1f00e4: 0x3c040057  lui         $a0, 0x57
    ctx->pc = 0x1f00e4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)87 << 16));
    // 0x1f00e8: 0x27a50050  addiu       $a1, $sp, 0x50
    ctx->pc = 0x1f00e8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x1f00ec: 0x24841807  addiu       $a0, $a0, 0x1807
    ctx->pc = 0x1f00ecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 6151));
    // 0x1f00f0: 0x24030005  addiu       $v1, $zero, 0x5
    ctx->pc = 0x1f00f0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_1f00f4:
    // 0x1f00f4: 0x80a20000  lb          $v0, 0x0($a1)
    ctx->pc = 0x1f00f4u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x1f00f8: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x1f00f8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x1f00fc: 0xa0820000  sb          $v0, 0x0($a0)
    ctx->pc = 0x1f00fcu;
    WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x1f0100: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x1f0100u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x1f0104: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x1f0104u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x1f0108: 0x1c60fffa  bgtz        $v1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x1F0108u;
    {
        const bool branch_taken_0x1f0108 = (GPR_S64(ctx, 3) > 0);
        if (branch_taken_0x1f0108) {
            ctx->pc = 0x1F00F4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f00f4;
        }
    }
    ctx->pc = 0x1F0110u;
    // 0x1f0110: 0x3c120057  lui         $s2, 0x57
    ctx->pc = 0x1f0110u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)87 << 16));
    // 0x1f0114: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x1f0114u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f0118: 0x26521800  addiu       $s2, $s2, 0x1800
    ctx->pc = 0x1f0118u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 6144));
label_1f011c:
    // 0x1f011c: 0x3a240001  xori        $a0, $s1, 0x1
    ctx->pc = 0x1f011cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 17) ^ (uint64_t)(uint16_t)1);
    // 0x1f0120: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x1f0120u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x1f0124: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x1f0124u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x1f0128: 0x24421800  addiu       $v0, $v0, 0x1800
    ctx->pc = 0x1f0128u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 6144));
    // 0x1f012c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1f012cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1f0130: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x1f0130u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f0134: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1f0134u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1f0138: 0x24530002  addiu       $s3, $v0, 0x2
    ctx->pc = 0x1f0138u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 2), 2));
    // 0x1f013c: 0x0  nop
    ctx->pc = 0x1f013cu;
    // NOP
label_1f0140:
    // 0x1f0140: 0x6e440002  ldr         $a0, 0x2($s2)
    ctx->pc = 0x1f0140u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 18), 2); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem >> shift)); }
    // 0x1f0144: 0x6e650000  ldr         $a1, 0x0($s3)
    ctx->pc = 0x1f0144u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 19), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem >> shift)); }
    // 0x1f0148: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x1f0148u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f014c: 0x6a440009  ldl         $a0, 0x9($s2)
    ctx->pc = 0x1f014cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 18), 9); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem << shift)); }
    // 0x1f0150: 0x6a650007  ldl         $a1, 0x7($s3)
    ctx->pc = 0x1f0150u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 19), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem << shift)); }
    // 0x1f0154: 0xc09f0ec  jal         func_27C3B0
    ctx->pc = 0x1F0154u;
    SET_GPR_U32(ctx, 31, 0x1F015Cu);
    ctx->pc = 0x1F0158u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F0154u;
    // 0x1f0158: 0x200382d  daddu       $a3, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x27C3B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x27C3B0u, 0x1F0154u, 0x1F015Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F015Cu;
label_1f015c:
    // 0x1f015c: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x1f015cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x1f0160: 0x2a030020  slti        $v1, $s0, 0x20
    ctx->pc = 0x1f0160u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)32) ? 1 : 0);
    // 0x1f0164: 0x1460fff6  bnez        $v1, . + 4 + (-0xA << 2)
    ctx->pc = 0x1F0164u;
    {
        const bool branch_taken_0x1f0164 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1f0164) {
            ctx->pc = 0x1F0140u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f0140;
        }
    }
    ctx->pc = 0x1F016Cu;
    // 0x1f016c: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x1f016cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x1f0170: 0x2a230002  slti        $v1, $s1, 0x2
    ctx->pc = 0x1f0170u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x1f0174: 0x1460ffe9  bnez        $v1, . + 4 + (-0x17 << 2)
    ctx->pc = 0x1F0174u;
    {
        const bool branch_taken_0x1f0174 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F0178u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F0174u;
        // 0x1f0178: 0x26520005  addiu       $s2, $s2, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f0174) {
            ctx->pc = 0x1F011Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f011c;
        }
    }
    ctx->pc = 0x1F017Cu;
    // 0x1f017c: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x1f017cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1f0180: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x1f0180u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1f0184: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1f0184u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1f0188: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1f0188u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1f018c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1f018cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1f0190: 0x3e00008  jr          $ra
    ctx->pc = 0x1F0190u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1F0194u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F0190u;
        // 0x1f0194: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1F0190u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1F0198u;
    // 0x1f0198: 0x0  nop
    ctx->pc = 0x1f0198u;
    // NOP
    // 0x1f019c: 0x0  nop
    ctx->pc = 0x1f019cu;
    // NOP
    ctx->pc = 0x1f01a0u;
}
