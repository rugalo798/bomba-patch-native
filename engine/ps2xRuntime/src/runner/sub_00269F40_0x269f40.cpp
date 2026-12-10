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

// Function: sub_00269F40
// Address: 0x269f40 - 0x26a610
void sub_00269F40_0x269f40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00269F40_0x269f40");
#endif

    switch (ctx->pc) {
        case 0x26a228u: goto label_26a228;
        case 0x26a2a4u: goto label_26a2a4;
        case 0x26a324u: goto label_26a324;
        case 0x26a354u: goto label_26a354;
        case 0x26a368u: goto label_26a368;
        case 0x26a3dcu: goto label_26a3dc;
        case 0x26a404u: goto label_26a404;
        case 0x26a440u: goto label_26a440;
        case 0x26a4b0u: goto label_26a4b0;
        case 0x26a4d4u: goto label_26a4d4;
        case 0x26a4dcu: goto label_26a4dc;
        case 0x26a4e4u: goto label_26a4e4;
        case 0x26a4ecu: goto label_26a4ec;
        case 0x26a4f4u: goto label_26a4f4;
        case 0x26a4fcu: goto label_26a4fc;
        case 0x26a51cu: goto label_26a51c;
        case 0x26a538u: goto label_26a538;
        case 0x26a57cu: goto label_26a57c;
        case 0x26a590u: goto label_26a590;
        case 0x26a5a8u: goto label_26a5a8;
        case 0x26a5b0u: goto label_26a5b0;
        case 0x26a5c0u: goto label_26a5c0;
        case 0x26a5dcu: goto label_26a5dc;
        case 0x26a5e4u: goto label_26a5e4;
        default: break;
    }

    ctx->pc = 0x269f40u;

    // 0x269f40: 0x27bdfdd0  addiu       $sp, $sp, -0x230
    ctx->pc = 0x269f40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966736));
    // 0x269f44: 0x3c030039  lui         $v1, 0x39
    ctx->pc = 0x269f44u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)57 << 16));
    // 0x269f48: 0xffbf0060  sd          $ra, 0x60($sp)
    ctx->pc = 0x269f48u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 31));
    // 0x269f4c: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x269f4cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x269f50: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x269f50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x269f54: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x269f54u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x269f58: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x269f58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x269f5c: 0x3c040039  lui         $a0, 0x39
    ctx->pc = 0x269f5cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)57 << 16));
    // 0x269f60: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x269f60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x269f64: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x269f64u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x269f68: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x269f68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x269f6c: 0xc462e064  lwc1        $f2, -0x1F9C($v1)
    ctx->pc = 0x269f6cu;
    { uint32_t bits = FAST_READ32(0x38E064u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x269f70: 0xc483e060  lwc1        $f3, -0x1FA0($a0)
    ctx->pc = 0x269f70u;
    { uint32_t bits = FAST_READ32(0x38E060u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x269f74: 0x3c030039  lui         $v1, 0x39
    ctx->pc = 0x269f74u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)57 << 16));
    // 0x269f78: 0xc461e06c  lwc1        $f1, -0x1F94($v1)
    ctx->pc = 0x269f78u;
    { uint32_t bits = FAST_READ32(0x38E06Cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x269f7c: 0x3c040039  lui         $a0, 0x39
    ctx->pc = 0x269f7cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)57 << 16));
    // 0x269f80: 0xc485e068  lwc1        $f5, -0x1F98($a0)
    ctx->pc = 0x269f80u;
    { uint32_t bits = FAST_READ32(0x38E068u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
    // 0x269f84: 0xe7a20224  swc1        $f2, 0x224($sp)
    ctx->pc = 0x269f84u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 548), bits); }
    // 0x269f88: 0xe7a30220  swc1        $f3, 0x220($sp)
    ctx->pc = 0x269f88u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 544), bits); }
    // 0x269f8c: 0x3c030039  lui         $v1, 0x39
    ctx->pc = 0x269f8cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)57 << 16));
    // 0x269f90: 0xc460e074  lwc1        $f0, -0x1F8C($v1)
    ctx->pc = 0x269f90u;
    { uint32_t bits = FAST_READ32(0x38E074u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x269f94: 0x3c040039  lui         $a0, 0x39
    ctx->pc = 0x269f94u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)57 << 16));
    // 0x269f98: 0xc484e070  lwc1        $f4, -0x1F90($a0)
    ctx->pc = 0x269f98u;
    { uint32_t bits = FAST_READ32(0x38E070u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x269f9c: 0xe7a1022c  swc1        $f1, 0x22C($sp)
    ctx->pc = 0x269f9cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 556), bits); }
    // 0x269fa0: 0xe7a50228  swc1        $f5, 0x228($sp)
    ctx->pc = 0x269fa0u;
    { float f = ctx->f[5]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 552), bits); }
    // 0x269fa4: 0x3c030039  lui         $v1, 0x39
    ctx->pc = 0x269fa4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)57 << 16));
    // 0x269fa8: 0xc462e07c  lwc1        $f2, -0x1F84($v1)
    ctx->pc = 0x269fa8u;
    { uint32_t bits = FAST_READ32(0x38E07Cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x269fac: 0x3c040039  lui         $a0, 0x39
    ctx->pc = 0x269facu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)57 << 16));
    // 0x269fb0: 0xc483e078  lwc1        $f3, -0x1F88($a0)
    ctx->pc = 0x269fb0u;
    { uint32_t bits = FAST_READ32(0x38E078u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x269fb4: 0xe7a00214  swc1        $f0, 0x214($sp)
    ctx->pc = 0x269fb4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 532), bits); }
    // 0x269fb8: 0xe7a40210  swc1        $f4, 0x210($sp)
    ctx->pc = 0x269fb8u;
    { float f = ctx->f[4]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 528), bits); }
    // 0x269fbc: 0x3c030039  lui         $v1, 0x39
    ctx->pc = 0x269fbcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)57 << 16));
    // 0x269fc0: 0xc461e080  lwc1        $f1, -0x1F80($v1)
    ctx->pc = 0x269fc0u;
    { uint32_t bits = FAST_READ32(0x38E080u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x269fc4: 0x3c040039  lui         $a0, 0x39
    ctx->pc = 0x269fc4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)57 << 16));
    // 0x269fc8: 0xe7a2021c  swc1        $f2, 0x21C($sp)
    ctx->pc = 0x269fc8u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 540), bits); }
    // 0x269fcc: 0xe7a30218  swc1        $f3, 0x218($sp)
    ctx->pc = 0x269fccu;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 536), bits); }
    // 0x269fd0: 0x3c030039  lui         $v1, 0x39
    ctx->pc = 0x269fd0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)57 << 16));
    // 0x269fd4: 0xc460e084  lwc1        $f0, -0x1F7C($v1)
    ctx->pc = 0x269fd4u;
    { uint32_t bits = FAST_READ32(0x38E084u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x269fd8: 0xe7a10200  swc1        $f1, 0x200($sp)
    ctx->pc = 0x269fd8u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 512), bits); }
    // 0x269fdc: 0xc481e08c  lwc1        $f1, -0x1F74($a0)
    ctx->pc = 0x269fdcu;
    { uint32_t bits = FAST_READ32(0x38E08Cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x269fe0: 0x3c030039  lui         $v1, 0x39
    ctx->pc = 0x269fe0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)57 << 16));
    // 0x269fe4: 0xc462e088  lwc1        $f2, -0x1F78($v1)
    ctx->pc = 0x269fe4u;
    { uint32_t bits = FAST_READ32(0x38E088u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x269fe8: 0x3c040039  lui         $a0, 0x39
    ctx->pc = 0x269fe8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)57 << 16));
    // 0x269fec: 0xc483e098  lwc1        $f3, -0x1F68($a0)
    ctx->pc = 0x269fecu;
    { uint32_t bits = FAST_READ32(0x38E098u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x269ff0: 0xe7a00204  swc1        $f0, 0x204($sp)
    ctx->pc = 0x269ff0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 516), bits); }
    // 0x269ff4: 0xe7a1020c  swc1        $f1, 0x20C($sp)
    ctx->pc = 0x269ff4u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 524), bits); }
    // 0x269ff8: 0x3c030039  lui         $v1, 0x39
    ctx->pc = 0x269ff8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)57 << 16));
    // 0x269ffc: 0xc464e090  lwc1        $f4, -0x1F70($v1)
    ctx->pc = 0x269ffcu;
    { uint32_t bits = FAST_READ32(0x38E090u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x26a000: 0xe7a20208  swc1        $f2, 0x208($sp)
    ctx->pc = 0x26a000u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 520), bits); }
    // 0x26a004: 0x3c040039  lui         $a0, 0x39
    ctx->pc = 0x26a004u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)57 << 16));
    // 0x26a008: 0xe7a301f8  swc1        $f3, 0x1F8($sp)
    ctx->pc = 0x26a008u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 504), bits); }
    // 0x26a00c: 0xc483e0a8  lwc1        $f3, -0x1F58($a0)
    ctx->pc = 0x26a00cu;
    { uint32_t bits = FAST_READ32(0x38E0A8u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x26a010: 0x3c030039  lui         $v1, 0x39
    ctx->pc = 0x26a010u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)57 << 16));
    // 0x26a014: 0xc460e094  lwc1        $f0, -0x1F6C($v1)
    ctx->pc = 0x26a014u;
    { uint32_t bits = FAST_READ32(0x38E094u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x26a018: 0xe7a401f0  swc1        $f4, 0x1F0($sp)
    ctx->pc = 0x26a018u;
    { float f = ctx->f[4]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 496), bits); }
    // 0x26a01c: 0x3c040039  lui         $a0, 0x39
    ctx->pc = 0x26a01cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)57 << 16));
    // 0x26a020: 0xe7a301e8  swc1        $f3, 0x1E8($sp)
    ctx->pc = 0x26a020u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 488), bits); }
    // 0x26a024: 0xc483e0b8  lwc1        $f3, -0x1F48($a0)
    ctx->pc = 0x26a024u;
    { uint32_t bits = FAST_READ32(0x38E0B8u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x26a028: 0x3c030039  lui         $v1, 0x39
    ctx->pc = 0x26a028u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)57 << 16));
    // 0x26a02c: 0xc462e09c  lwc1        $f2, -0x1F64($v1)
    ctx->pc = 0x26a02cu;
    { uint32_t bits = FAST_READ32(0x38E09Cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x26a030: 0xe7a001f4  swc1        $f0, 0x1F4($sp)
    ctx->pc = 0x26a030u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 500), bits); }
    // 0x26a034: 0x3c040039  lui         $a0, 0x39
    ctx->pc = 0x26a034u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)57 << 16));
    // 0x26a038: 0xe7a301d8  swc1        $f3, 0x1D8($sp)
    ctx->pc = 0x26a038u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 472), bits); }
    // 0x26a03c: 0x3c030039  lui         $v1, 0x39
    ctx->pc = 0x26a03cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)57 << 16));
    // 0x26a040: 0xc461e0a0  lwc1        $f1, -0x1F60($v1)
    ctx->pc = 0x26a040u;
    { uint32_t bits = FAST_READ32(0x38E0A0u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x26a044: 0xe7a201fc  swc1        $f2, 0x1FC($sp)
    ctx->pc = 0x26a044u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 508), bits); }
    // 0x26a048: 0x3c030039  lui         $v1, 0x39
    ctx->pc = 0x26a048u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)57 << 16));
    // 0x26a04c: 0xc460e0a4  lwc1        $f0, -0x1F5C($v1)
    ctx->pc = 0x26a04cu;
    { uint32_t bits = FAST_READ32(0x38E0A4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x26a050: 0xe7a101e0  swc1        $f1, 0x1E0($sp)
    ctx->pc = 0x26a050u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 480), bits); }
    // 0x26a054: 0x3c030039  lui         $v1, 0x39
    ctx->pc = 0x26a054u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)57 << 16));
    // 0x26a058: 0xc462e0ac  lwc1        $f2, -0x1F54($v1)
    ctx->pc = 0x26a058u;
    { uint32_t bits = FAST_READ32(0x38E0ACu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x26a05c: 0xe7a001e4  swc1        $f0, 0x1E4($sp)
    ctx->pc = 0x26a05cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 484), bits); }
    // 0x26a060: 0x3c030039  lui         $v1, 0x39
    ctx->pc = 0x26a060u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)57 << 16));
    // 0x26a064: 0xc461e0b0  lwc1        $f1, -0x1F50($v1)
    ctx->pc = 0x26a064u;
    { uint32_t bits = FAST_READ32(0x38E0B0u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x26a068: 0xe7a201ec  swc1        $f2, 0x1EC($sp)
    ctx->pc = 0x26a068u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 492), bits); }
    // 0x26a06c: 0x3c030039  lui         $v1, 0x39
    ctx->pc = 0x26a06cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)57 << 16));
    // 0x26a070: 0xc460e0b4  lwc1        $f0, -0x1F4C($v1)
    ctx->pc = 0x26a070u;
    { uint32_t bits = FAST_READ32(0x38E0B4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x26a074: 0xe7a101d0  swc1        $f1, 0x1D0($sp)
    ctx->pc = 0x26a074u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 464), bits); }
    // 0x26a078: 0xc481e0c0  lwc1        $f1, -0x1F40($a0)
    ctx->pc = 0x26a078u;
    { uint32_t bits = FAST_READ32(0x38E0C0u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x26a07c: 0x3c030039  lui         $v1, 0x39
    ctx->pc = 0x26a07cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)57 << 16));
    // 0x26a080: 0xc462e0bc  lwc1        $f2, -0x1F44($v1)
    ctx->pc = 0x26a080u;
    { uint32_t bits = FAST_READ32(0x38E0BCu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x26a084: 0x3c040039  lui         $a0, 0x39
    ctx->pc = 0x26a084u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)57 << 16));
    // 0x26a088: 0xc483e0c8  lwc1        $f3, -0x1F38($a0)
    ctx->pc = 0x26a088u;
    { uint32_t bits = FAST_READ32(0x38E0C8u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x26a08c: 0xe7a001d4  swc1        $f0, 0x1D4($sp)
    ctx->pc = 0x26a08cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 468), bits); }
    // 0x26a090: 0xe7a101c0  swc1        $f1, 0x1C0($sp)
    ctx->pc = 0x26a090u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 448), bits); }
    // 0x26a094: 0x3c030039  lui         $v1, 0x39
    ctx->pc = 0x26a094u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)57 << 16));
    // 0x26a098: 0xc460e0c4  lwc1        $f0, -0x1F3C($v1)
    ctx->pc = 0x26a098u;
    { uint32_t bits = FAST_READ32(0x38E0C4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x26a09c: 0x3c040039  lui         $a0, 0x39
    ctx->pc = 0x26a09cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)57 << 16));
    // 0x26a0a0: 0xc481e0d0  lwc1        $f1, -0x1F30($a0)
    ctx->pc = 0x26a0a0u;
    { uint32_t bits = FAST_READ32(0x38E0D0u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x26a0a4: 0xe7a201dc  swc1        $f2, 0x1DC($sp)
    ctx->pc = 0x26a0a4u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 476), bits); }
    // 0x26a0a8: 0xe7a301c8  swc1        $f3, 0x1C8($sp)
    ctx->pc = 0x26a0a8u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 456), bits); }
    // 0x26a0ac: 0x3c030039  lui         $v1, 0x39
    ctx->pc = 0x26a0acu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)57 << 16));
    // 0x26a0b0: 0xc462e0cc  lwc1        $f2, -0x1F34($v1)
    ctx->pc = 0x26a0b0u;
    { uint32_t bits = FAST_READ32(0x38E0CCu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x26a0b4: 0x3c040039  lui         $a0, 0x39
    ctx->pc = 0x26a0b4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)57 << 16));
    // 0x26a0b8: 0xc483e0d8  lwc1        $f3, -0x1F28($a0)
    ctx->pc = 0x26a0b8u;
    { uint32_t bits = FAST_READ32(0x38E0D8u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x26a0bc: 0xe7a001c4  swc1        $f0, 0x1C4($sp)
    ctx->pc = 0x26a0bcu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 452), bits); }
    // 0x26a0c0: 0xe7a101b0  swc1        $f1, 0x1B0($sp)
    ctx->pc = 0x26a0c0u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 432), bits); }
    // 0x26a0c4: 0x3c030039  lui         $v1, 0x39
    ctx->pc = 0x26a0c4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)57 << 16));
    // 0x26a0c8: 0xc460e0d4  lwc1        $f0, -0x1F2C($v1)
    ctx->pc = 0x26a0c8u;
    { uint32_t bits = FAST_READ32(0x38E0D4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x26a0cc: 0x3c040039  lui         $a0, 0x39
    ctx->pc = 0x26a0ccu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)57 << 16));
    // 0x26a0d0: 0xc481e0e0  lwc1        $f1, -0x1F20($a0)
    ctx->pc = 0x26a0d0u;
    { uint32_t bits = FAST_READ32(0x38E0E0u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x26a0d4: 0xe7a201cc  swc1        $f2, 0x1CC($sp)
    ctx->pc = 0x26a0d4u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 460), bits); }
    // 0x26a0d8: 0xe7a301b8  swc1        $f3, 0x1B8($sp)
    ctx->pc = 0x26a0d8u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 440), bits); }
    // 0x26a0dc: 0x3c030039  lui         $v1, 0x39
    ctx->pc = 0x26a0dcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)57 << 16));
    // 0x26a0e0: 0xc462e0dc  lwc1        $f2, -0x1F24($v1)
    ctx->pc = 0x26a0e0u;
    { uint32_t bits = FAST_READ32(0x38E0DCu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x26a0e4: 0x3c040039  lui         $a0, 0x39
    ctx->pc = 0x26a0e4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)57 << 16));
    // 0x26a0e8: 0xc483e0e8  lwc1        $f3, -0x1F18($a0)
    ctx->pc = 0x26a0e8u;
    { uint32_t bits = FAST_READ32(0x38E0E8u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x26a0ec: 0xe7a001b4  swc1        $f0, 0x1B4($sp)
    ctx->pc = 0x26a0ecu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 436), bits); }
    // 0x26a0f0: 0xe7a101a0  swc1        $f1, 0x1A0($sp)
    ctx->pc = 0x26a0f0u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 416), bits); }
    // 0x26a0f4: 0x3c030039  lui         $v1, 0x39
    ctx->pc = 0x26a0f4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)57 << 16));
    // 0x26a0f8: 0xc460e0e4  lwc1        $f0, -0x1F1C($v1)
    ctx->pc = 0x26a0f8u;
    { uint32_t bits = FAST_READ32(0x38E0E4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x26a0fc: 0x3c040039  lui         $a0, 0x39
    ctx->pc = 0x26a0fcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)57 << 16));
    // 0x26a100: 0xc481e0f0  lwc1        $f1, -0x1F10($a0)
    ctx->pc = 0x26a100u;
    { uint32_t bits = FAST_READ32(0x38E0F0u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x26a104: 0xe7a201bc  swc1        $f2, 0x1BC($sp)
    ctx->pc = 0x26a104u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 444), bits); }
    // 0x26a108: 0xe7a301a8  swc1        $f3, 0x1A8($sp)
    ctx->pc = 0x26a108u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 424), bits); }
    // 0x26a10c: 0x3c030039  lui         $v1, 0x39
    ctx->pc = 0x26a10cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)57 << 16));
    // 0x26a110: 0xc462e0ec  lwc1        $f2, -0x1F14($v1)
    ctx->pc = 0x26a110u;
    { uint32_t bits = FAST_READ32(0x38E0ECu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x26a114: 0x3c040039  lui         $a0, 0x39
    ctx->pc = 0x26a114u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)57 << 16));
    // 0x26a118: 0xc483e0f8  lwc1        $f3, -0x1F08($a0)
    ctx->pc = 0x26a118u;
    { uint32_t bits = FAST_READ32(0x38E0F8u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x26a11c: 0xe7a001a4  swc1        $f0, 0x1A4($sp)
    ctx->pc = 0x26a11cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 420), bits); }
    // 0x26a120: 0xe7a10190  swc1        $f1, 0x190($sp)
    ctx->pc = 0x26a120u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 400), bits); }
    // 0x26a124: 0x3c030039  lui         $v1, 0x39
    ctx->pc = 0x26a124u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)57 << 16));
    // 0x26a128: 0xc460e0f4  lwc1        $f0, -0x1F0C($v1)
    ctx->pc = 0x26a128u;
    { uint32_t bits = FAST_READ32(0x38E0F4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x26a12c: 0x3c040039  lui         $a0, 0x39
    ctx->pc = 0x26a12cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)57 << 16));
    // 0x26a130: 0xc481e100  lwc1        $f1, -0x1F00($a0)
    ctx->pc = 0x26a130u;
    { uint32_t bits = FAST_READ32(0x38E100u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x26a134: 0xe7a201ac  swc1        $f2, 0x1AC($sp)
    ctx->pc = 0x26a134u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 428), bits); }
    // 0x26a138: 0xe7a30198  swc1        $f3, 0x198($sp)
    ctx->pc = 0x26a138u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 408), bits); }
    // 0x26a13c: 0x3c030039  lui         $v1, 0x39
    ctx->pc = 0x26a13cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)57 << 16));
    // 0x26a140: 0xc462e0fc  lwc1        $f2, -0x1F04($v1)
    ctx->pc = 0x26a140u;
    { uint32_t bits = FAST_READ32(0x38E0FCu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x26a144: 0x3c040039  lui         $a0, 0x39
    ctx->pc = 0x26a144u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)57 << 16));
    // 0x26a148: 0xc483e108  lwc1        $f3, -0x1EF8($a0)
    ctx->pc = 0x26a148u;
    { uint32_t bits = FAST_READ32(0x38E108u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x26a14c: 0xe7a00194  swc1        $f0, 0x194($sp)
    ctx->pc = 0x26a14cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 404), bits); }
    // 0x26a150: 0xe7a10180  swc1        $f1, 0x180($sp)
    ctx->pc = 0x26a150u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 384), bits); }
    // 0x26a154: 0x3c030039  lui         $v1, 0x39
    ctx->pc = 0x26a154u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)57 << 16));
    // 0x26a158: 0xc460e104  lwc1        $f0, -0x1EFC($v1)
    ctx->pc = 0x26a158u;
    { uint32_t bits = FAST_READ32(0x38E104u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x26a15c: 0x3c040039  lui         $a0, 0x39
    ctx->pc = 0x26a15cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)57 << 16));
    // 0x26a160: 0xc481e110  lwc1        $f1, -0x1EF0($a0)
    ctx->pc = 0x26a160u;
    { uint32_t bits = FAST_READ32(0x38E110u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x26a164: 0xe7a2019c  swc1        $f2, 0x19C($sp)
    ctx->pc = 0x26a164u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 412), bits); }
    // 0x26a168: 0xe7a30188  swc1        $f3, 0x188($sp)
    ctx->pc = 0x26a168u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 392), bits); }
    // 0x26a16c: 0x3c030039  lui         $v1, 0x39
    ctx->pc = 0x26a16cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)57 << 16));
    // 0x26a170: 0xc462e10c  lwc1        $f2, -0x1EF4($v1)
    ctx->pc = 0x26a170u;
    { uint32_t bits = FAST_READ32(0x38E10Cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x26a174: 0x3c040039  lui         $a0, 0x39
    ctx->pc = 0x26a174u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)57 << 16));
    // 0x26a178: 0xc483e118  lwc1        $f3, -0x1EE8($a0)
    ctx->pc = 0x26a178u;
    { uint32_t bits = FAST_READ32(0x38E118u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x26a17c: 0xe7a00184  swc1        $f0, 0x184($sp)
    ctx->pc = 0x26a17cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 388), bits); }
    // 0x26a180: 0xe7a10170  swc1        $f1, 0x170($sp)
    ctx->pc = 0x26a180u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 368), bits); }
    // 0x26a184: 0x3c030039  lui         $v1, 0x39
    ctx->pc = 0x26a184u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)57 << 16));
    // 0x26a188: 0xc460e114  lwc1        $f0, -0x1EEC($v1)
    ctx->pc = 0x26a188u;
    { uint32_t bits = FAST_READ32(0x38E114u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x26a18c: 0x3c040039  lui         $a0, 0x39
    ctx->pc = 0x26a18cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)57 << 16));
    // 0x26a190: 0xc481e120  lwc1        $f1, -0x1EE0($a0)
    ctx->pc = 0x26a190u;
    { uint32_t bits = FAST_READ32(0x38E120u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x26a194: 0xe7a2018c  swc1        $f2, 0x18C($sp)
    ctx->pc = 0x26a194u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 396), bits); }
    // 0x26a198: 0xe7a30178  swc1        $f3, 0x178($sp)
    ctx->pc = 0x26a198u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 376), bits); }
    // 0x26a19c: 0x3c030039  lui         $v1, 0x39
    ctx->pc = 0x26a19cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)57 << 16));
    // 0x26a1a0: 0xc462e11c  lwc1        $f2, -0x1EE4($v1)
    ctx->pc = 0x26a1a0u;
    { uint32_t bits = FAST_READ32(0x38E11Cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x26a1a4: 0x3c040039  lui         $a0, 0x39
    ctx->pc = 0x26a1a4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)57 << 16));
    // 0x26a1a8: 0xc483e128  lwc1        $f3, -0x1ED8($a0)
    ctx->pc = 0x26a1a8u;
    { uint32_t bits = FAST_READ32(0x38E128u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x26a1ac: 0xe7a00174  swc1        $f0, 0x174($sp)
    ctx->pc = 0x26a1acu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 372), bits); }
    // 0x26a1b0: 0xe7a10150  swc1        $f1, 0x150($sp)
    ctx->pc = 0x26a1b0u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 336), bits); }
    // 0x26a1b4: 0x3c030039  lui         $v1, 0x39
    ctx->pc = 0x26a1b4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)57 << 16));
    // 0x26a1b8: 0xc460e124  lwc1        $f0, -0x1EDC($v1)
    ctx->pc = 0x26a1b8u;
    { uint32_t bits = FAST_READ32(0x38E124u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x26a1bc: 0x3c040039  lui         $a0, 0x39
    ctx->pc = 0x26a1bcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)57 << 16));
    // 0x26a1c0: 0xc481e130  lwc1        $f1, -0x1ED0($a0)
    ctx->pc = 0x26a1c0u;
    { uint32_t bits = FAST_READ32(0x38E130u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x26a1c4: 0xe7a2017c  swc1        $f2, 0x17C($sp)
    ctx->pc = 0x26a1c4u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 380), bits); }
    // 0x26a1c8: 0xe7a30158  swc1        $f3, 0x158($sp)
    ctx->pc = 0x26a1c8u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 344), bits); }
    // 0x26a1cc: 0x3c030039  lui         $v1, 0x39
    ctx->pc = 0x26a1ccu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)57 << 16));
    // 0x26a1d0: 0xc462e12c  lwc1        $f2, -0x1ED4($v1)
    ctx->pc = 0x26a1d0u;
    { uint32_t bits = FAST_READ32(0x38E12Cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x26a1d4: 0x3c040039  lui         $a0, 0x39
    ctx->pc = 0x26a1d4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)57 << 16));
    // 0x26a1d8: 0xc483e144  lwc1        $f3, -0x1EBC($a0)
    ctx->pc = 0x26a1d8u;
    { uint32_t bits = FAST_READ32(0x38E144u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x26a1dc: 0xe7a00154  swc1        $f0, 0x154($sp)
    ctx->pc = 0x26a1dcu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 340), bits); }
    // 0x26a1e0: 0xe7a10160  swc1        $f1, 0x160($sp)
    ctx->pc = 0x26a1e0u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 352), bits); }
    // 0x26a1e4: 0x3c030039  lui         $v1, 0x39
    ctx->pc = 0x26a1e4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)57 << 16));
    // 0x26a1e8: 0xc460e140  lwc1        $f0, -0x1EC0($v1)
    ctx->pc = 0x26a1e8u;
    { uint32_t bits = FAST_READ32(0x38E140u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x26a1ec: 0x3c040039  lui         $a0, 0x39
    ctx->pc = 0x26a1ecu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)57 << 16));
    // 0x26a1f0: 0xc481e14c  lwc1        $f1, -0x1EB4($a0)
    ctx->pc = 0x26a1f0u;
    { uint32_t bits = FAST_READ32(0x38E14Cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x26a1f4: 0xe7a2015c  swc1        $f2, 0x15C($sp)
    ctx->pc = 0x26a1f4u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 348), bits); }
    // 0x26a1f8: 0xe7a30134  swc1        $f3, 0x134($sp)
    ctx->pc = 0x26a1f8u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 308), bits); }
    // 0x26a1fc: 0x3c030039  lui         $v1, 0x39
    ctx->pc = 0x26a1fcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)57 << 16));
    // 0x26a200: 0xc462e148  lwc1        $f2, -0x1EB8($v1)
    ctx->pc = 0x26a200u;
    { uint32_t bits = FAST_READ32(0x38E148u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x26a204: 0xe7a00130  swc1        $f0, 0x130($sp)
    ctx->pc = 0x26a204u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 304), bits); }
    // 0x26a208: 0x27a400f0  addiu       $a0, $sp, 0xF0
    ctx->pc = 0x26a208u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
    // 0x26a20c: 0xe7a1013c  swc1        $f1, 0x13C($sp)
    ctx->pc = 0x26a20cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 316), bits); }
    // 0x26a210: 0x3c030039  lui         $v1, 0x39
    ctx->pc = 0x26a210u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)57 << 16));
    // 0x26a214: 0xc460e150  lwc1        $f0, -0x1EB0($v1)
    ctx->pc = 0x26a214u;
    { uint32_t bits = FAST_READ32(0x38E150u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x26a218: 0xe7a20138  swc1        $f2, 0x138($sp)
    ctx->pc = 0x26a218u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 312), bits); }
    // 0x26a21c: 0x24030038  addiu       $v1, $zero, 0x38
    ctx->pc = 0x26a21cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 56));
    // 0x26a220: 0x10800008  beqz        $a0, . + 4 + (0x8 << 2)
    ctx->pc = 0x26A220u;
    {
        const bool branch_taken_0x26a220 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x26A224u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26A220u;
        // 0x26a224: 0xe7a00140  swc1        $f0, 0x140($sp) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 320), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x26a220) {
            ctx->pc = 0x26A244u;
            goto label_26a244;
        }
    }
    ctx->pc = 0x26A228u;
label_26a228:
    // 0x26a228: 0xa0800000  sb          $zero, 0x0($a0)
    ctx->pc = 0x26a228u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x26a22c: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x26a22cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x26a230: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x26a230u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x26a234: 0x0  nop
    ctx->pc = 0x26a234u;
    // NOP
    // 0x26a238: 0x0  nop
    ctx->pc = 0x26a238u;
    // NOP
    // 0x26a23c: 0x1460fffa  bnez        $v1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x26A23Cu;
    {
        const bool branch_taken_0x26a23c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x26a23c) {
            ctx->pc = 0x26A228u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_26a228;
        }
    }
    ctx->pc = 0x26A244u;
label_26a244:
    // 0x26a244: 0x27a60220  addiu       $a2, $sp, 0x220
    ctx->pc = 0x26a244u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 544));
    // 0x26a248: 0x27a40200  addiu       $a0, $sp, 0x200
    ctx->pc = 0x26a248u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 512));
    // 0x26a24c: 0x27a301e0  addiu       $v1, $sp, 0x1E0
    ctx->pc = 0x26a24cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 480));
    // 0x26a250: 0xafa600f0  sw          $a2, 0xF0($sp)
    ctx->pc = 0x26a250u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 240), GPR_U32(ctx, 6));
    // 0x26a254: 0x27a901c0  addiu       $t1, $sp, 0x1C0
    ctx->pc = 0x26a254u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 448));
    // 0x26a258: 0x27a801a0  addiu       $t0, $sp, 0x1A0
    ctx->pc = 0x26a258u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 416));
    // 0x26a25c: 0x27a70180  addiu       $a3, $sp, 0x180
    ctx->pc = 0x26a25cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 384));
    // 0x26a260: 0xafa600f4  sw          $a2, 0xF4($sp)
    ctx->pc = 0x26a260u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 244), GPR_U32(ctx, 6));
    // 0x26a264: 0x27a60150  addiu       $a2, $sp, 0x150
    ctx->pc = 0x26a264u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 336));
    // 0x26a268: 0xafa400f8  sw          $a0, 0xF8($sp)
    ctx->pc = 0x26a268u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 248), GPR_U32(ctx, 4));
    // 0x26a26c: 0xafa400fc  sw          $a0, 0xFC($sp)
    ctx->pc = 0x26a26cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 252), GPR_U32(ctx, 4));
    // 0x26a270: 0xafa30100  sw          $v1, 0x100($sp)
    ctx->pc = 0x26a270u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 256), GPR_U32(ctx, 3));
    // 0x26a274: 0x27a400b0  addiu       $a0, $sp, 0xB0
    ctx->pc = 0x26a274u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
    // 0x26a278: 0xafa30104  sw          $v1, 0x104($sp)
    ctx->pc = 0x26a278u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 260), GPR_U32(ctx, 3));
    // 0x26a27c: 0xafa90108  sw          $t1, 0x108($sp)
    ctx->pc = 0x26a27cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 264), GPR_U32(ctx, 9));
    // 0x26a280: 0x24030038  addiu       $v1, $zero, 0x38
    ctx->pc = 0x26a280u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 56));
    // 0x26a284: 0xafa9010c  sw          $t1, 0x10C($sp)
    ctx->pc = 0x26a284u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 268), GPR_U32(ctx, 9));
    // 0x26a288: 0xafa80110  sw          $t0, 0x110($sp)
    ctx->pc = 0x26a288u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 272), GPR_U32(ctx, 8));
    // 0x26a28c: 0xafa80114  sw          $t0, 0x114($sp)
    ctx->pc = 0x26a28cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 276), GPR_U32(ctx, 8));
    // 0x26a290: 0xafa70118  sw          $a3, 0x118($sp)
    ctx->pc = 0x26a290u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 280), GPR_U32(ctx, 7));
    // 0x26a294: 0xafa7011c  sw          $a3, 0x11C($sp)
    ctx->pc = 0x26a294u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 284), GPR_U32(ctx, 7));
    // 0x26a298: 0xafa60120  sw          $a2, 0x120($sp)
    ctx->pc = 0x26a298u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 288), GPR_U32(ctx, 6));
    // 0x26a29c: 0x10800008  beqz        $a0, . + 4 + (0x8 << 2)
    ctx->pc = 0x26A29Cu;
    {
        const bool branch_taken_0x26a29c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x26A2A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26A29Cu;
        // 0x26a2a0: 0xafa60124  sw          $a2, 0x124($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 292), GPR_U32(ctx, 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26a29c) {
            ctx->pc = 0x26A2C0u;
            goto label_26a2c0;
        }
    }
    ctx->pc = 0x26A2A4u;
label_26a2a4:
    // 0x26a2a4: 0xa0800000  sb          $zero, 0x0($a0)
    ctx->pc = 0x26a2a4u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x26a2a8: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x26a2a8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x26a2ac: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x26a2acu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x26a2b0: 0x0  nop
    ctx->pc = 0x26a2b0u;
    // NOP
    // 0x26a2b4: 0x0  nop
    ctx->pc = 0x26a2b4u;
    // NOP
    // 0x26a2b8: 0x1460fffa  bnez        $v1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x26A2B8u;
    {
        const bool branch_taken_0x26a2b8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x26a2b8) {
            ctx->pc = 0x26A2A4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_26a2a4;
        }
    }
    ctx->pc = 0x26A2C0u;
label_26a2c0:
    // 0x26a2c0: 0x27a40210  addiu       $a0, $sp, 0x210
    ctx->pc = 0x26a2c0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 528));
    // 0x26a2c4: 0x27a301f0  addiu       $v1, $sp, 0x1F0
    ctx->pc = 0x26a2c4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 496));
    // 0x26a2c8: 0x27a701d0  addiu       $a3, $sp, 0x1D0
    ctx->pc = 0x26a2c8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 464));
    // 0x26a2cc: 0x27a601b0  addiu       $a2, $sp, 0x1B0
    ctx->pc = 0x26a2ccu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 432));
    // 0x26a2d0: 0x27a90190  addiu       $t1, $sp, 0x190
    ctx->pc = 0x26a2d0u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 400));
    // 0x26a2d4: 0x3c080039  lui         $t0, 0x39
    ctx->pc = 0x26a2d4u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)57 << 16));
    // 0x26a2d8: 0xafa400b0  sw          $a0, 0xB0($sp)
    ctx->pc = 0x26a2d8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 176), GPR_U32(ctx, 4));
    // 0x26a2dc: 0x2508e160  addiu       $t0, $t0, -0x1EA0
    ctx->pc = 0x26a2dcu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 4294959456));
    // 0x26a2e0: 0xafa400b4  sw          $a0, 0xB4($sp)
    ctx->pc = 0x26a2e0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 180), GPR_U32(ctx, 4));
    // 0x26a2e4: 0x27a40170  addiu       $a0, $sp, 0x170
    ctx->pc = 0x26a2e4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 368));
    // 0x26a2e8: 0xafa300b8  sw          $v1, 0xB8($sp)
    ctx->pc = 0x26a2e8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 184), GPR_U32(ctx, 3));
    // 0x26a2ec: 0xafa300bc  sw          $v1, 0xBC($sp)
    ctx->pc = 0x26a2ecu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 188), GPR_U32(ctx, 3));
    // 0x26a2f0: 0x27a30130  addiu       $v1, $sp, 0x130
    ctx->pc = 0x26a2f0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 304));
    // 0x26a2f4: 0xafa700c0  sw          $a3, 0xC0($sp)
    ctx->pc = 0x26a2f4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 192), GPR_U32(ctx, 7));
    // 0x26a2f8: 0xafa700c4  sw          $a3, 0xC4($sp)
    ctx->pc = 0x26a2f8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 196), GPR_U32(ctx, 7));
    // 0x26a2fc: 0xafa600c8  sw          $a2, 0xC8($sp)
    ctx->pc = 0x26a2fcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 200), GPR_U32(ctx, 6));
    // 0x26a300: 0x27a70070  addiu       $a3, $sp, 0x70
    ctx->pc = 0x26a300u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x26a304: 0xafa600cc  sw          $a2, 0xCC($sp)
    ctx->pc = 0x26a304u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 204), GPR_U32(ctx, 6));
    // 0x26a308: 0x24060007  addiu       $a2, $zero, 0x7
    ctx->pc = 0x26a308u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x26a30c: 0xafa900d0  sw          $t1, 0xD0($sp)
    ctx->pc = 0x26a30cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 208), GPR_U32(ctx, 9));
    // 0x26a310: 0xafa900d4  sw          $t1, 0xD4($sp)
    ctx->pc = 0x26a310u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 212), GPR_U32(ctx, 9));
    // 0x26a314: 0xafa400d8  sw          $a0, 0xD8($sp)
    ctx->pc = 0x26a314u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 216), GPR_U32(ctx, 4));
    // 0x26a318: 0xafa400dc  sw          $a0, 0xDC($sp)
    ctx->pc = 0x26a318u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 220), GPR_U32(ctx, 4));
    // 0x26a31c: 0xafa300e0  sw          $v1, 0xE0($sp)
    ctx->pc = 0x26a31cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 224), GPR_U32(ctx, 3));
    // 0x26a320: 0xafa300e4  sw          $v1, 0xE4($sp)
    ctx->pc = 0x26a320u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 228), GPR_U32(ctx, 3));
label_26a324:
    // 0x26a324: 0x8d040000  lw          $a0, 0x0($t0)
    ctx->pc = 0x26a324u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x26a328: 0x24c6ffff  addiu       $a2, $a2, -0x1
    ctx->pc = 0x26a328u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967295));
    // 0x26a32c: 0x8d030004  lw          $v1, 0x4($t0)
    ctx->pc = 0x26a32cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
    // 0x26a330: 0xace40000  sw          $a0, 0x0($a3)
    ctx->pc = 0x26a330u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 0), GPR_U32(ctx, 4));
    // 0x26a334: 0xace30004  sw          $v1, 0x4($a3)
    ctx->pc = 0x26a334u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 4), GPR_U32(ctx, 3));
    // 0x26a338: 0x25080008  addiu       $t0, $t0, 0x8
    ctx->pc = 0x26a338u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 8));
    // 0x26a33c: 0x1cc0fff9  bgtz        $a2, . + 4 + (-0x7 << 2)
    ctx->pc = 0x26A33Cu;
    {
        const bool branch_taken_0x26a33c = (GPR_S64(ctx, 6) > 0);
        ctx->pc = 0x26A340u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26A33Cu;
        // 0x26a340: 0x24e70008  addiu       $a3, $a3, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26a33c) {
            ctx->pc = 0x26A324u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_26a324;
        }
    }
    ctx->pc = 0x26A344u;
    // 0x26a344: 0x92a40000  lbu         $a0, 0x0($s5)
    ctx->pc = 0x26a344u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 0)));
    // 0x26a348: 0x3c06003c  lui         $a2, 0x3C
    ctx->pc = 0x26a348u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)60 << 16));
    // 0x26a34c: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x26a34cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26a350: 0x24c6a9a0  addiu       $a2, $a2, -0x5660
    ctx->pc = 0x26a350u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294945184));
label_26a354:
    // 0x26a354: 0x8cc30000  lw          $v1, 0x0($a2)
    ctx->pc = 0x26a354u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x26a358: 0x54830003  bnel        $a0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x26A358u;
    {
        const bool branch_taken_0x26a358 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x26a358) {
            ctx->pc = 0x26A35Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x26A358u;
            // 0x26a35c: 0x24e70001  addiu       $a3, $a3, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x26A368u;
            goto label_26a368;
        }
    }
    ctx->pc = 0x26A360u;
    // 0x26a360: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x26A360u;
    {
        const bool branch_taken_0x26a360 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x26A364u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26A360u;
        // 0x26a364: 0xe0102d  daddu       $v0, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26a360) {
            ctx->pc = 0x26A378u;
            goto label_26a378;
        }
    }
    ctx->pc = 0x26A368u;
label_26a368:
    // 0x26a368: 0x2ce3000e  sltiu       $v1, $a3, 0xE
    ctx->pc = 0x26a368u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 7) < (uint64_t)(int64_t)(int32_t)14) ? 1 : 0);
    // 0x26a36c: 0x1460fff9  bnez        $v1, . + 4 + (-0x7 << 2)
    ctx->pc = 0x26A36Cu;
    {
        const bool branch_taken_0x26a36c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x26A370u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26A36Cu;
        // 0x26a370: 0x24c60004  addiu       $a2, $a2, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26a36c) {
            ctx->pc = 0x26A354u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_26a354;
        }
    }
    ctx->pc = 0x26A374u;
    // 0x26a374: 0x0  nop
    ctx->pc = 0x26a374u;
    // NOP
label_26a378:
    // 0x26a378: 0x28880  sll         $s1, $v0, 2
    ctx->pc = 0x26a378u;
    SET_GPR_S32(ctx, 17, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x26a37c: 0x23d1021  addu        $v0, $s1, $sp
    ctx->pc = 0x26a37cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 29)));
    // 0x26a380: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x26a380u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26a384: 0x8c500070  lw          $s0, 0x70($v0)
    ctx->pc = 0x26a384u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 112)));
    // 0x26a388: 0x8c5300f0  lw          $s3, 0xF0($v0)
    ctx->pc = 0x26a388u;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 240)));
    // 0x26a38c: 0x8c5200b0  lw          $s2, 0xB0($v0)
    ctx->pc = 0x26a38cu;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 176)));
    // 0x26a390: 0x10082a  slt         $at, $zero, $s0
    ctx->pc = 0x26a390u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x26a394: 0x1020008a  beqz        $at, . + 4 + (0x8A << 2)
    ctx->pc = 0x26A394u;
    {
        const bool branch_taken_0x26a394 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x26A398u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26A394u;
        // 0x26a398: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26a394) {
            ctx->pc = 0x26A5C0u;
            goto label_26a5c0;
        }
    }
    ctx->pc = 0x26A39Cu;
    // 0x26a39c: 0x8c480070  lw          $t0, 0x70($v0)
    ctx->pc = 0x26a39cu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 112)));
    // 0x26a3a0: 0x29010009  slti        $at, $t0, 0x9
    ctx->pc = 0x26a3a0u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 8) < (int64_t)(int32_t)9) ? 1 : 0);
    // 0x26a3a4: 0x1420003a  bnez        $at, . + 4 + (0x3A << 2)
    ctx->pc = 0x26A3A4u;
    {
        const bool branch_taken_0x26a3a4 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        ctx->pc = 0x26A3A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26A3A4u;
        // 0x26a3a8: 0x2602fff8  addiu       $v0, $s0, -0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967288));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26a3a4) {
            ctx->pc = 0x26A490u;
            goto label_26a490;
        }
    }
    ctx->pc = 0x26A3ACu;
    // 0x26a3ac: 0x200082a  slt         $at, $s0, $zero
    ctx->pc = 0x26a3acu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 0)) ? 1 : 0);
    // 0x26a3b0: 0x582d  daddu       $t3, $zero, $zero
    ctx->pc = 0x26a3b0u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26a3b4: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x26a3b4u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26a3b8: 0x1420007d  bnez        $at, . + 4 + (0x7D << 2)
    ctx->pc = 0x26A3B8u;
    {
        const bool branch_taken_0x26a3b8 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        ctx->pc = 0x26A3BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26A3B8u;
        // 0x26a3bc: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26a3b8) {
            ctx->pc = 0x26A5B0u;
            goto label_26a5b0;
        }
    }
    ctx->pc = 0x26A3C0u;
    // 0x26a3c0: 0x3c017fff  lui         $at, 0x7FFF
    ctx->pc = 0x26a3c0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)32767 << 16));
    // 0x26a3c4: 0x3421ffff  ori         $at, $at, 0xFFFF
    ctx->pc = 0x26a3c4u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)65535);
    // 0x26a3c8: 0x201082a  slt         $at, $s0, $at
    ctx->pc = 0x26a3c8u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 1)) ? 1 : 0);
    // 0x26a3cc: 0x10200078  beqz        $at, . + 4 + (0x78 << 2)
    ctx->pc = 0x26A3CCu;
    {
        const bool branch_taken_0x26a3cc = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x26a3cc) {
            ctx->pc = 0x26A5B0u;
            goto label_26a5b0;
        }
    }
    ctx->pc = 0x26A3D4u;
    // 0x26a3d4: 0x10000076  b           . + 4 + (0x76 << 2)
    ctx->pc = 0x26A3D4u;
    {
        const bool branch_taken_0x26a3d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x26A3D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26A3D4u;
        // 0x26a3d8: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26a3d4) {
            ctx->pc = 0x26A5B0u;
            goto label_26a5b0;
        }
    }
    ctx->pc = 0x26A3DCu;
label_26a3dc:
    // 0x26a3dc: 0x2063824  and         $a3, $s0, $a2
    ctx->pc = 0x26a3dcu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 16) & GPR_U64(ctx, 6));
    // 0x26a3e0: 0x14e00005  bnez        $a3, . + 4 + (0x5 << 2)
    ctx->pc = 0x26A3E0u;
    {
        const bool branch_taken_0x26a3e0 = (GPR_U64(ctx, 7) != GPR_U64(ctx, 0));
        ctx->pc = 0x26A3E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26A3E0u;
        // 0x26a3e4: 0x24090001  addiu       $t1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26a3e0) {
            ctx->pc = 0x26A3F8u;
            goto label_26a3f8;
        }
    }
    ctx->pc = 0x26A3E8u;
    // 0x26a3e8: 0x1063024  and         $a2, $t0, $a2
    ctx->pc = 0x26a3e8u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 8) & GPR_U64(ctx, 6));
    // 0x26a3ec: 0x10e60002  beq         $a3, $a2, . + 4 + (0x2 << 2)
    ctx->pc = 0x26A3ECu;
    {
        const bool branch_taken_0x26a3ec = (GPR_U64(ctx, 7) == GPR_U64(ctx, 6));
        if (branch_taken_0x26a3ec) {
            ctx->pc = 0x26A3F8u;
            goto label_26a3f8;
        }
    }
    ctx->pc = 0x26A3F4u;
    // 0x26a3f4: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x26a3f4u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_26a3f8:
    // 0x26a3f8: 0x11200002  beqz        $t1, . + 4 + (0x2 << 2)
    ctx->pc = 0x26A3F8u;
    {
        const bool branch_taken_0x26a3f8 = (GPR_U64(ctx, 9) == GPR_U64(ctx, 0));
        if (branch_taken_0x26a3f8) {
            ctx->pc = 0x26A404u;
            goto label_26a404;
        }
    }
    ctx->pc = 0x26A400u;
    // 0x26a400: 0x240a0001  addiu       $t2, $zero, 0x1
    ctx->pc = 0x26a400u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_26a404:
    // 0x26a404: 0x1140000b  beqz        $t2, . + 4 + (0xB << 2)
    ctx->pc = 0x26A404u;
    {
        const bool branch_taken_0x26a404 = (GPR_U64(ctx, 10) == GPR_U64(ctx, 0));
        if (branch_taken_0x26a404) {
            ctx->pc = 0x26A434u;
            goto label_26a434;
        }
    }
    ctx->pc = 0x26A40Cu;
    // 0x26a40c: 0x3c068000  lui         $a2, 0x8000
    ctx->pc = 0x26a40cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)32768 << 16));
    // 0x26a410: 0x1063024  and         $a2, $t0, $a2
    ctx->pc = 0x26a410u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 8) & GPR_U64(ctx, 6));
    // 0x26a414: 0x14c00004  bnez        $a2, . + 4 + (0x4 << 2)
    ctx->pc = 0x26A414u;
    {
        const bool branch_taken_0x26a414 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        ctx->pc = 0x26A418u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26A414u;
        // 0x26a418: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26a414) {
            ctx->pc = 0x26A428u;
            goto label_26a428;
        }
    }
    ctx->pc = 0x26A41Cu;
    // 0x26a41c: 0x10c00002  beqz        $a2, . + 4 + (0x2 << 2)
    ctx->pc = 0x26A41Cu;
    {
        const bool branch_taken_0x26a41c = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x26a41c) {
            ctx->pc = 0x26A428u;
            goto label_26a428;
        }
    }
    ctx->pc = 0x26A424u;
    // 0x26a424: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x26a424u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_26a428:
    // 0x26a428: 0x10e00002  beqz        $a3, . + 4 + (0x2 << 2)
    ctx->pc = 0x26A428u;
    {
        const bool branch_taken_0x26a428 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        if (branch_taken_0x26a428) {
            ctx->pc = 0x26A434u;
            goto label_26a434;
        }
    }
    ctx->pc = 0x26A430u;
    // 0x26a430: 0x240b0001  addiu       $t3, $zero, 0x1
    ctx->pc = 0x26a430u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_26a434:
    // 0x26a434: 0x11600016  beqz        $t3, . + 4 + (0x16 << 2)
    ctx->pc = 0x26A434u;
    {
        const bool branch_taken_0x26a434 = (GPR_U64(ctx, 11) == GPR_U64(ctx, 0));
        if (branch_taken_0x26a434) {
            ctx->pc = 0x26A490u;
            goto label_26a490;
        }
    }
    ctx->pc = 0x26A43Cu;
    // 0x26a43c: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x26a43cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_26a440:
    // 0x26a440: 0x8cc80000  lw          $t0, 0x0($a2)
    ctx->pc = 0x26a440u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x26a444: 0x24630008  addiu       $v1, $v1, 0x8
    ctx->pc = 0x26a444u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 8));
    // 0x26a448: 0x8ccd0004  lw          $t5, 0x4($a2)
    ctx->pc = 0x26a448u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
    // 0x26a44c: 0x62382a  slt         $a3, $v1, $v0
    ctx->pc = 0x26a44cu;
    SET_GPR_U64(ctx, 7, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x26a450: 0x8ccc0008  lw          $t4, 0x8($a2)
    ctx->pc = 0x26a450u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
    // 0x26a454: 0x8ccb000c  lw          $t3, 0xC($a2)
    ctx->pc = 0x26a454u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 12)));
    // 0x26a458: 0x8cca0010  lw          $t2, 0x10($a2)
    ctx->pc = 0x26a458u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 16)));
    // 0x26a45c: 0x8cc90014  lw          $t1, 0x14($a2)
    ctx->pc = 0x26a45cu;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 20)));
    // 0x26a460: 0x882021  addu        $a0, $a0, $t0
    ctx->pc = 0x26a460u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 8)));
    // 0x26a464: 0x8d6821  addu        $t5, $a0, $t5
    ctx->pc = 0x26a464u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 13)));
    // 0x26a468: 0x8cc80018  lw          $t0, 0x18($a2)
    ctx->pc = 0x26a468u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 24)));
    // 0x26a46c: 0x8cc4001c  lw          $a0, 0x1C($a2)
    ctx->pc = 0x26a46cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 28)));
    // 0x26a470: 0x1ac6021  addu        $t4, $t5, $t4
    ctx->pc = 0x26a470u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 12)));
    // 0x26a474: 0x18b5821  addu        $t3, $t4, $t3
    ctx->pc = 0x26a474u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 12), GPR_U32(ctx, 11)));
    // 0x26a478: 0x16a5021  addu        $t2, $t3, $t2
    ctx->pc = 0x26a478u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 11), GPR_U32(ctx, 10)));
    // 0x26a47c: 0x1494821  addu        $t1, $t2, $t1
    ctx->pc = 0x26a47cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 9)));
    // 0x26a480: 0x1284021  addu        $t0, $t1, $t0
    ctx->pc = 0x26a480u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 8)));
    // 0x26a484: 0x1042021  addu        $a0, $t0, $a0
    ctx->pc = 0x26a484u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
    // 0x26a488: 0x14e0ffed  bnez        $a3, . + 4 + (-0x13 << 2)
    ctx->pc = 0x26A488u;
    {
        const bool branch_taken_0x26a488 = (GPR_U64(ctx, 7) != GPR_U64(ctx, 0));
        ctx->pc = 0x26A48Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26A488u;
        // 0x26a48c: 0x24c60020  addiu       $a2, $a2, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26a488) {
            ctx->pc = 0x26A440u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_26a440;
        }
    }
    ctx->pc = 0x26A490u;
label_26a490:
    // 0x26a490: 0x70082a  slt         $at, $v1, $s0
    ctx->pc = 0x26a490u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x26a494: 0x1020004a  beqz        $at, . + 4 + (0x4A << 2)
    ctx->pc = 0x26A494u;
    {
        const bool branch_taken_0x26a494 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x26a494) {
            ctx->pc = 0x26A5C0u;
            goto label_26a5c0;
        }
    }
    ctx->pc = 0x26A49Cu;
    // 0x26a49c: 0x33080  sll         $a2, $v1, 2
    ctx->pc = 0x26a49cu;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x26a4a0: 0x23d1021  addu        $v0, $s1, $sp
    ctx->pc = 0x26a4a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 29)));
    // 0x26a4a4: 0x2464021  addu        $t0, $s2, $a2
    ctx->pc = 0x26a4a4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 6)));
    // 0x26a4a8: 0x24420070  addiu       $v0, $v0, 0x70
    ctx->pc = 0x26a4a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 112));
    // 0x26a4ac: 0x8c460000  lw          $a2, 0x0($v0)
    ctx->pc = 0x26a4acu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_26a4b0:
    // 0x26a4b0: 0x8d070000  lw          $a3, 0x0($t0)
    ctx->pc = 0x26a4b0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x26a4b4: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x26a4b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x26a4b8: 0x66102a  slt         $v0, $v1, $a2
    ctx->pc = 0x26a4b8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 6)) ? 1 : 0);
    // 0x26a4bc: 0x872021  addu        $a0, $a0, $a3
    ctx->pc = 0x26a4bcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 7)));
    // 0x26a4c0: 0x25080004  addiu       $t0, $t0, 0x4
    ctx->pc = 0x26a4c0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 4));
    // 0x26a4c4: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x26A4C4u;
    {
        const bool branch_taken_0x26a4c4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x26a4c4) {
            ctx->pc = 0x26A4B0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_26a4b0;
        }
    }
    ctx->pc = 0x26A4CCu;
    // 0x26a4cc: 0x1000003d  b           . + 4 + (0x3D << 2)
    ctx->pc = 0x26A4CCu;
    {
        const bool branch_taken_0x26a4cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x26A4D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26A4CCu;
        // 0x26a4d0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26a4cc) {
            ctx->pc = 0x26A5C4u;
            goto label_26a5c4;
        }
    }
    ctx->pc = 0x26A4D4u;
label_26a4d4:
    // 0x26a4d4: 0xc0534c8  jal         func_14D320
    ctx->pc = 0x26A4D4u;
    SET_GPR_U32(ctx, 31, 0x26A4DCu);
    ctx->pc = 0x26A4D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26A4D4u;
    // 0x26a4d8: 0x3084ffff  andi        $a0, $a0, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x14D320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14D320u, 0x26A4D4u, 0x26A4DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26A4DCu;
label_26a4dc:
    // 0x26a4dc: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x26A4DCu;
    {
        const bool branch_taken_0x26a4dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x26A4E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26A4DCu;
        // 0x26a4e0: 0x3047ffff  andi        $a3, $v0, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 7, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x26a4dc) {
            ctx->pc = 0x26A500u;
            goto label_26a500;
        }
    }
    ctx->pc = 0x26A4E4u;
label_26a4e4:
    // 0x26a4e4: 0xc2e1a38  jal         func_B868E0
    ctx->pc = 0x26A4E4u;
    SET_GPR_U32(ctx, 31, 0x26A4ECu);
    ctx->pc = 0xB868E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xB868E0u, 0x26A4E4u, 0x26A4ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26A4ECu;
label_26a4ec:
    // 0x26a4ec: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x26A4ECu;
    {
        const bool branch_taken_0x26a4ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x26A4F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26A4ECu;
        // 0x26a4f0: 0x40382d  daddu       $a3, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26a4ec) {
            ctx->pc = 0x26A500u;
            goto label_26a500;
        }
    }
    ctx->pc = 0x26A4F4u;
label_26a4f4:
    // 0x26a4f4: 0xc0534c8  jal         func_14D320
    ctx->pc = 0x26A4F4u;
    SET_GPR_U32(ctx, 31, 0x26A4FCu);
    ctx->pc = 0x26A4F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26A4F4u;
    // 0x26a4f8: 0x3084ffff  andi        $a0, $a0, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x14D320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14D320u, 0x26A4F4u, 0x26A4FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26A4FCu;
label_26a4fc:
    // 0x26a4fc: 0x3047ffff  andi        $a3, $v0, 0xFFFF
    ctx->pc = 0x26a4fcu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_26a500:
    // 0x26a500: 0x10082a  slt         $at, $zero, $s0
    ctx->pc = 0x26a500u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x26a504: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x26a504u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26a508: 0x1020000f  beqz        $at, . + 4 + (0xF << 2)
    ctx->pc = 0x26A508u;
    {
        const bool branch_taken_0x26a508 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x26A50Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26A508u;
        // 0x26a50c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26a508) {
            ctx->pc = 0x26A548u;
            goto label_26a548;
        }
    }
    ctx->pc = 0x26A510u;
    // 0x26a510: 0x23d1821  addu        $v1, $s1, $sp
    ctx->pc = 0x26a510u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 29)));
    // 0x26a514: 0x24630070  addiu       $v1, $v1, 0x70
    ctx->pc = 0x26a514u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 112));
    // 0x26a518: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x26a518u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_26a51c:
    // 0x26a51c: 0x8e430000  lw          $v1, 0x0($s2)
    ctx->pc = 0x26a51cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x26a520: 0xc33021  addu        $a2, $a2, $v1
    ctx->pc = 0x26a520u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 3)));
    // 0x26a524: 0xe6082a  slt         $at, $a3, $a2
    ctx->pc = 0x26a524u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 7) < (int64_t)GPR_S64(ctx, 6)) ? 1 : 0);
    // 0x26a528: 0x50200003  beql        $at, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x26A528u;
    {
        const bool branch_taken_0x26a528 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x26a528) {
            ctx->pc = 0x26A52Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x26A528u;
            // 0x26a52c: 0x24a50001  addiu       $a1, $a1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x26A538u;
            goto label_26a538;
        }
    }
    ctx->pc = 0x26A530u;
    // 0x26a530: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x26A530u;
    {
        const bool branch_taken_0x26a530 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x26A534u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26A530u;
        // 0x26a534: 0xa0a02d  daddu       $s4, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26a530) {
            ctx->pc = 0x26A548u;
            goto label_26a548;
        }
    }
    ctx->pc = 0x26A538u;
label_26a538:
    // 0x26a538: 0xa4182a  slt         $v1, $a1, $a0
    ctx->pc = 0x26a538u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x26a53c: 0x1460fff7  bnez        $v1, . + 4 + (-0x9 << 2)
    ctx->pc = 0x26A53Cu;
    {
        const bool branch_taken_0x26a53c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x26A540u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26A53Cu;
        // 0x26a540: 0x26520004  addiu       $s2, $s2, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26a53c) {
            ctx->pc = 0x26A51Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_26a51c;
        }
    }
    ctx->pc = 0x26A544u;
    // 0x26a544: 0x0  nop
    ctx->pc = 0x26a544u;
    // NOP
label_26a548:
    // 0x26a548: 0x141880  sll         $v1, $s4, 2
    ctx->pc = 0x26a548u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 20), 2));
    // 0x26a54c: 0x2631821  addu        $v1, $s3, $v1
    ctx->pc = 0x26a54cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 3)));
    // 0x26a550: 0x10082a  slt         $at, $zero, $s0
    ctx->pc = 0x26a550u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x26a554: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x26a554u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x26a558: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x26a558u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26a55c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x26a55cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26a560: 0x1020000f  beqz        $at, . + 4 + (0xF << 2)
    ctx->pc = 0x26A560u;
    {
        const bool branch_taken_0x26a560 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x26A564u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26A560u;
        // 0x26a564: 0xa2a30001  sb          $v1, 0x1($s5) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 21), 1), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26a560) {
            ctx->pc = 0x26A5A0u;
            goto label_26a5a0;
        }
    }
    ctx->pc = 0x26A568u;
    // 0x26a568: 0x23d1821  addu        $v1, $s1, $sp
    ctx->pc = 0x26a568u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 29)));
    // 0x26a56c: 0x92a50001  lbu         $a1, 0x1($s5)
    ctx->pc = 0x26a56cu;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 1)));
    // 0x26a570: 0x24630070  addiu       $v1, $v1, 0x70
    ctx->pc = 0x26a570u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 112));
    // 0x26a574: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x26a574u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26a578: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x26a578u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_26a57c:
    // 0x26a57c: 0x8ce30000  lw          $v1, 0x0($a3)
    ctx->pc = 0x26a57cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x26a580: 0x54a30003  bnel        $a1, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x26A580u;
    {
        const bool branch_taken_0x26a580 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 3));
        if (branch_taken_0x26a580) {
            ctx->pc = 0x26A584u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x26A580u;
            // 0x26a584: 0x24c60001  addiu       $a2, $a2, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x26A590u;
            goto label_26a590;
        }
    }
    ctx->pc = 0x26A588u;
    // 0x26a588: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x26A588u;
    {
        const bool branch_taken_0x26a588 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x26A58Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26A588u;
        // 0x26a58c: 0x24080001  addiu       $t0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26a588) {
            ctx->pc = 0x26A5A0u;
            goto label_26a5a0;
        }
    }
    ctx->pc = 0x26A590u;
label_26a590:
    // 0x26a590: 0xc4182a  slt         $v1, $a2, $a0
    ctx->pc = 0x26a590u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 6) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x26a594: 0x1460fff9  bnez        $v1, . + 4 + (-0x7 << 2)
    ctx->pc = 0x26A594u;
    {
        const bool branch_taken_0x26a594 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x26A598u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26A594u;
        // 0x26a598: 0x24e70004  addiu       $a3, $a3, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26a594) {
            ctx->pc = 0x26A57Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_26a57c;
        }
    }
    ctx->pc = 0x26A59Cu;
    // 0x26a59c: 0x0  nop
    ctx->pc = 0x26a59cu;
    // NOP
label_26a5a0:
    // 0x26a5a0: 0x5100000e  beql        $t0, $zero, . + 4 + (0xE << 2)
    ctx->pc = 0x26A5A0u;
    {
        const bool branch_taken_0x26a5a0 = (GPR_U64(ctx, 8) == GPR_U64(ctx, 0));
        if (branch_taken_0x26a5a0) {
            ctx->pc = 0x26A5A4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x26A5A0u;
            // 0x26a5a4: 0x8e630000  lw          $v1, 0x0($s3) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x26A5DCu;
            goto label_26a5dc;
        }
    }
    ctx->pc = 0x26A5A8u;
label_26a5a8:
    // 0x26a5a8: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x26A5A8u;
    {
        const bool branch_taken_0x26a5a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x26A5ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26A5A8u;
        // 0x26a5ac: 0xdfbf0060  ld          $ra, 0x60($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26a5a8) {
            ctx->pc = 0x26A5E4u;
            goto label_26a5e4;
        }
    }
    ctx->pc = 0x26A5B0u;
label_26a5b0:
    // 0x26a5b0: 0x10c0ff94  beqz        $a2, . + 4 + (-0x6C << 2)
    ctx->pc = 0x26A5B0u;
    {
        const bool branch_taken_0x26a5b0 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x26a5b0) {
            ctx->pc = 0x26A404u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_26a404;
        }
    }
    ctx->pc = 0x26A5B8u;
    // 0x26a5b8: 0x1000ff88  b           . + 4 + (-0x78 << 2)
    ctx->pc = 0x26A5B8u;
    {
        const bool branch_taken_0x26a5b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x26A5BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26A5B8u;
        // 0x26a5bc: 0x3c068000  lui         $a2, 0x8000 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)32768 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26a5b8) {
            ctx->pc = 0x26A3DCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_26a3dc;
        }
    }
    ctx->pc = 0x26A5C0u;
label_26a5c0:
    // 0x26a5c0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x26a5c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_26a5c4:
    // 0x26a5c4: 0x10a2ffcb  beq         $a1, $v0, . + 4 + (-0x35 << 2)
    ctx->pc = 0x26A5C4u;
    {
        const bool branch_taken_0x26a5c4 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        if (branch_taken_0x26a5c4) {
            ctx->pc = 0x26A4F4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_26a4f4;
        }
    }
    ctx->pc = 0x26A5CCu;
    // 0x26a5cc: 0x10a0ffc5  beqz        $a1, . + 4 + (-0x3B << 2)
    ctx->pc = 0x26A5CCu;
    {
        const bool branch_taken_0x26a5cc = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x26a5cc) {
            ctx->pc = 0x26A4E4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_26a4e4;
        }
    }
    ctx->pc = 0x26A5D4u;
    // 0x26a5d4: 0x1000ffbf  b           . + 4 + (-0x41 << 2)
    ctx->pc = 0x26A5D4u;
    {
        const bool branch_taken_0x26a5d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x26a5d4) {
            ctx->pc = 0x26A4D4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_26a4d4;
        }
    }
    ctx->pc = 0x26A5DCu;
label_26a5dc:
    // 0x26a5dc: 0x1000fff2  b           . + 4 + (-0xE << 2)
    ctx->pc = 0x26A5DCu;
    {
        const bool branch_taken_0x26a5dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x26A5E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26A5DCu;
        // 0x26a5e0: 0xa2a30001  sb          $v1, 0x1($s5) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 21), 1), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26a5dc) {
            ctx->pc = 0x26A5A8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_26a5a8;
        }
    }
    ctx->pc = 0x26A5E4u;
label_26a5e4:
    // 0x26a5e4: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x26a5e4u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x26a5e8: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x26a5e8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x26a5ec: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x26a5ecu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x26a5f0: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x26a5f0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x26a5f4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x26a5f4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x26a5f8: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x26a5f8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x26a5fc: 0x3e00008  jr          $ra
    ctx->pc = 0x26A5FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x26A600u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26A5FCu;
        // 0x26a600: 0x27bd0230  addiu       $sp, $sp, 0x230 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 560));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x26A5FCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x26A604u;
    // 0x26a604: 0x0  nop
    ctx->pc = 0x26a604u;
    // NOP
    // 0x26a608: 0x0  nop
    ctx->pc = 0x26a608u;
    // NOP
    // 0x26a60c: 0x0  nop
    ctx->pc = 0x26a60cu;
    // NOP
    ctx->pc = 0x26a610u;
}
