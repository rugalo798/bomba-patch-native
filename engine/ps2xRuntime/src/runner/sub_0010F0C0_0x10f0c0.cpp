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

// Function: sub_0010F0C0
// Address: 0x10f0c0 - 0x10f300
void sub_0010F0C0_0x10f0c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0010F0C0_0x10f0c0");
#endif

    switch (ctx->pc) {
        case 0x10f0c0u: goto label_10f0c0;
        case 0x10f0c4u: goto label_10f0c4;
        case 0x10f0c8u: goto label_10f0c8;
        case 0x10f0ccu: goto label_10f0cc;
        case 0x10f0d0u: goto label_10f0d0;
        case 0x10f0d4u: goto label_10f0d4;
        case 0x10f0d8u: goto label_10f0d8;
        case 0x10f0dcu: goto label_10f0dc;
        case 0x10f0e0u: goto label_10f0e0;
        case 0x10f0e4u: goto label_10f0e4;
        case 0x10f0e8u: goto label_10f0e8;
        case 0x10f0ecu: goto label_10f0ec;
        case 0x10f0f0u: goto label_10f0f0;
        case 0x10f0f4u: goto label_10f0f4;
        case 0x10f0f8u: goto label_10f0f8;
        case 0x10f0fcu: goto label_10f0fc;
        case 0x10f100u: goto label_10f100;
        case 0x10f104u: goto label_10f104;
        case 0x10f108u: goto label_10f108;
        case 0x10f10cu: goto label_10f10c;
        case 0x10f110u: goto label_10f110;
        case 0x10f114u: goto label_10f114;
        case 0x10f118u: goto label_10f118;
        case 0x10f11cu: goto label_10f11c;
        case 0x10f120u: goto label_10f120;
        case 0x10f124u: goto label_10f124;
        case 0x10f128u: goto label_10f128;
        case 0x10f12cu: goto label_10f12c;
        case 0x10f130u: goto label_10f130;
        case 0x10f134u: goto label_10f134;
        case 0x10f138u: goto label_10f138;
        case 0x10f13cu: goto label_10f13c;
        case 0x10f140u: goto label_10f140;
        case 0x10f144u: goto label_10f144;
        case 0x10f148u: goto label_10f148;
        case 0x10f14cu: goto label_10f14c;
        case 0x10f150u: goto label_10f150;
        case 0x10f154u: goto label_10f154;
        case 0x10f158u: goto label_10f158;
        case 0x10f15cu: goto label_10f15c;
        case 0x10f160u: goto label_10f160;
        case 0x10f164u: goto label_10f164;
        case 0x10f168u: goto label_10f168;
        case 0x10f16cu: goto label_10f16c;
        case 0x10f170u: goto label_10f170;
        case 0x10f174u: goto label_10f174;
        case 0x10f178u: goto label_10f178;
        case 0x10f17cu: goto label_10f17c;
        case 0x10f180u: goto label_10f180;
        case 0x10f184u: goto label_10f184;
        case 0x10f188u: goto label_10f188;
        case 0x10f18cu: goto label_10f18c;
        case 0x10f190u: goto label_10f190;
        case 0x10f194u: goto label_10f194;
        case 0x10f198u: goto label_10f198;
        case 0x10f19cu: goto label_10f19c;
        case 0x10f1a0u: goto label_10f1a0;
        case 0x10f1a4u: goto label_10f1a4;
        case 0x10f1a8u: goto label_10f1a8;
        case 0x10f1acu: goto label_10f1ac;
        case 0x10f1b0u: goto label_10f1b0;
        case 0x10f1b4u: goto label_10f1b4;
        case 0x10f1b8u: goto label_10f1b8;
        case 0x10f1bcu: goto label_10f1bc;
        case 0x10f1c0u: goto label_10f1c0;
        case 0x10f1c4u: goto label_10f1c4;
        case 0x10f1c8u: goto label_10f1c8;
        case 0x10f1ccu: goto label_10f1cc;
        case 0x10f1d0u: goto label_10f1d0;
        case 0x10f1d4u: goto label_10f1d4;
        case 0x10f1d8u: goto label_10f1d8;
        case 0x10f1dcu: goto label_10f1dc;
        case 0x10f1e0u: goto label_10f1e0;
        case 0x10f1e4u: goto label_10f1e4;
        case 0x10f1e8u: goto label_10f1e8;
        case 0x10f1ecu: goto label_10f1ec;
        case 0x10f1f0u: goto label_10f1f0;
        case 0x10f1f4u: goto label_10f1f4;
        case 0x10f1f8u: goto label_10f1f8;
        case 0x10f1fcu: goto label_10f1fc;
        case 0x10f200u: goto label_10f200;
        case 0x10f204u: goto label_10f204;
        case 0x10f208u: goto label_10f208;
        case 0x10f20cu: goto label_10f20c;
        case 0x10f210u: goto label_10f210;
        case 0x10f214u: goto label_10f214;
        case 0x10f218u: goto label_10f218;
        case 0x10f21cu: goto label_10f21c;
        case 0x10f220u: goto label_10f220;
        case 0x10f224u: goto label_10f224;
        case 0x10f228u: goto label_10f228;
        case 0x10f22cu: goto label_10f22c;
        case 0x10f230u: goto label_10f230;
        case 0x10f234u: goto label_10f234;
        case 0x10f238u: goto label_10f238;
        case 0x10f23cu: goto label_10f23c;
        case 0x10f240u: goto label_10f240;
        case 0x10f244u: goto label_10f244;
        case 0x10f248u: goto label_10f248;
        case 0x10f24cu: goto label_10f24c;
        case 0x10f250u: goto label_10f250;
        case 0x10f254u: goto label_10f254;
        case 0x10f258u: goto label_10f258;
        case 0x10f25cu: goto label_10f25c;
        case 0x10f260u: goto label_10f260;
        case 0x10f264u: goto label_10f264;
        case 0x10f268u: goto label_10f268;
        case 0x10f26cu: goto label_10f26c;
        case 0x10f270u: goto label_10f270;
        case 0x10f274u: goto label_10f274;
        case 0x10f278u: goto label_10f278;
        case 0x10f27cu: goto label_10f27c;
        case 0x10f280u: goto label_10f280;
        case 0x10f284u: goto label_10f284;
        case 0x10f288u: goto label_10f288;
        case 0x10f28cu: goto label_10f28c;
        case 0x10f290u: goto label_10f290;
        case 0x10f294u: goto label_10f294;
        case 0x10f298u: goto label_10f298;
        case 0x10f29cu: goto label_10f29c;
        case 0x10f2a0u: goto label_10f2a0;
        case 0x10f2a4u: goto label_10f2a4;
        case 0x10f2a8u: goto label_10f2a8;
        case 0x10f2acu: goto label_10f2ac;
        case 0x10f2b0u: goto label_10f2b0;
        case 0x10f2b4u: goto label_10f2b4;
        case 0x10f2b8u: goto label_10f2b8;
        case 0x10f2bcu: goto label_10f2bc;
        case 0x10f2c0u: goto label_10f2c0;
        case 0x10f2c4u: goto label_10f2c4;
        case 0x10f2c8u: goto label_10f2c8;
        case 0x10f2ccu: goto label_10f2cc;
        case 0x10f2d0u: goto label_10f2d0;
        case 0x10f2d4u: goto label_10f2d4;
        case 0x10f2d8u: goto label_10f2d8;
        case 0x10f2dcu: goto label_10f2dc;
        case 0x10f2e0u: goto label_10f2e0;
        case 0x10f2e4u: goto label_10f2e4;
        case 0x10f2e8u: goto label_10f2e8;
        case 0x10f2ecu: goto label_10f2ec;
        case 0x10f2f0u: goto label_10f2f0;
        case 0x10f2f4u: goto label_10f2f4;
        case 0x10f2f8u: goto label_10f2f8;
        case 0x10f2fcu: goto label_10f2fc;
        default: break;
    }

    ctx->pc = 0x10f0c0u;

label_10f0c0:
    // 0x10f0c0: 0x3c1a003d  lui         $k0, 0x3D
    ctx->pc = 0x10f0c0u;
    SET_GPR_S32(ctx, 26, (int32_t)((uint32_t)61 << 16));
label_10f0c4:
    // 0x10f0c4: 0x275a0480  addiu       $k0, $k0, 0x480
    ctx->pc = 0x10f0c4u;
    SET_GPR_S32(ctx, 26, (int32_t)ADD32(GPR_U32(ctx, 26), 1152));
label_10f0c8:
    // 0x10f0c8: 0x7f410010  sq          $at, 0x10($k0)
    ctx->pc = 0x10f0c8u;
    WRITE128(ADD32(GPR_U32(ctx, 26), 16), GPR_VEC(ctx, 1));
label_10f0cc:
    // 0x10f0cc: 0x7f420020  sq          $v0, 0x20($k0)
    ctx->pc = 0x10f0ccu;
    WRITE128(ADD32(GPR_U32(ctx, 26), 32), GPR_VEC(ctx, 2));
label_10f0d0:
    // 0x10f0d0: 0x7f430030  sq          $v1, 0x30($k0)
    ctx->pc = 0x10f0d0u;
    WRITE128(ADD32(GPR_U32(ctx, 26), 48), GPR_VEC(ctx, 3));
label_10f0d4:
    // 0x10f0d4: 0x7f440040  sq          $a0, 0x40($k0)
    ctx->pc = 0x10f0d4u;
    WRITE128(ADD32(GPR_U32(ctx, 26), 64), GPR_VEC(ctx, 4));
label_10f0d8:
    // 0x10f0d8: 0x7f450050  sq          $a1, 0x50($k0)
    ctx->pc = 0x10f0d8u;
    WRITE128(ADD32(GPR_U32(ctx, 26), 80), GPR_VEC(ctx, 5));
label_10f0dc:
    // 0x10f0dc: 0x7f460060  sq          $a2, 0x60($k0)
    ctx->pc = 0x10f0dcu;
    WRITE128(ADD32(GPR_U32(ctx, 26), 96), GPR_VEC(ctx, 6));
label_10f0e0:
    // 0x10f0e0: 0x7f470070  sq          $a3, 0x70($k0)
    ctx->pc = 0x10f0e0u;
    WRITE128(ADD32(GPR_U32(ctx, 26), 112), GPR_VEC(ctx, 7));
label_10f0e4:
    // 0x10f0e4: 0x7f480080  sq          $t0, 0x80($k0)
    ctx->pc = 0x10f0e4u;
    WRITE128(ADD32(GPR_U32(ctx, 26), 128), GPR_VEC(ctx, 8));
label_10f0e8:
    // 0x10f0e8: 0x7f490090  sq          $t1, 0x90($k0)
    ctx->pc = 0x10f0e8u;
    WRITE128(ADD32(GPR_U32(ctx, 26), 144), GPR_VEC(ctx, 9));
label_10f0ec:
    // 0x10f0ec: 0x7f4a00a0  sq          $t2, 0xA0($k0)
    ctx->pc = 0x10f0ecu;
    WRITE128(ADD32(GPR_U32(ctx, 26), 160), GPR_VEC(ctx, 10));
label_10f0f0:
    // 0x10f0f0: 0x7f4b00b0  sq          $t3, 0xB0($k0)
    ctx->pc = 0x10f0f0u;
    WRITE128(ADD32(GPR_U32(ctx, 26), 176), GPR_VEC(ctx, 11));
label_10f0f4:
    // 0x10f0f4: 0x7f4c00c0  sq          $t4, 0xC0($k0)
    ctx->pc = 0x10f0f4u;
    WRITE128(ADD32(GPR_U32(ctx, 26), 192), GPR_VEC(ctx, 12));
label_10f0f8:
    // 0x10f0f8: 0x7f4d00d0  sq          $t5, 0xD0($k0)
    ctx->pc = 0x10f0f8u;
    WRITE128(ADD32(GPR_U32(ctx, 26), 208), GPR_VEC(ctx, 13));
label_10f0fc:
    // 0x10f0fc: 0x7f4e00e0  sq          $t6, 0xE0($k0)
    ctx->pc = 0x10f0fcu;
    WRITE128(ADD32(GPR_U32(ctx, 26), 224), GPR_VEC(ctx, 14));
label_10f100:
    // 0x10f100: 0x7f4f00f0  sq          $t7, 0xF0($k0)
    ctx->pc = 0x10f100u;
    WRITE128(ADD32(GPR_U32(ctx, 26), 240), GPR_VEC(ctx, 15));
label_10f104:
    // 0x10f104: 0x7f500100  sq          $s0, 0x100($k0)
    ctx->pc = 0x10f104u;
    WRITE128(ADD32(GPR_U32(ctx, 26), 256), GPR_VEC(ctx, 16));
label_10f108:
    // 0x10f108: 0x7f510110  sq          $s1, 0x110($k0)
    ctx->pc = 0x10f108u;
    WRITE128(ADD32(GPR_U32(ctx, 26), 272), GPR_VEC(ctx, 17));
label_10f10c:
    // 0x10f10c: 0x7f520120  sq          $s2, 0x120($k0)
    ctx->pc = 0x10f10cu;
    WRITE128(ADD32(GPR_U32(ctx, 26), 288), GPR_VEC(ctx, 18));
label_10f110:
    // 0x10f110: 0x7f530130  sq          $s3, 0x130($k0)
    ctx->pc = 0x10f110u;
    WRITE128(ADD32(GPR_U32(ctx, 26), 304), GPR_VEC(ctx, 19));
label_10f114:
    // 0x10f114: 0x7f540140  sq          $s4, 0x140($k0)
    ctx->pc = 0x10f114u;
    WRITE128(ADD32(GPR_U32(ctx, 26), 320), GPR_VEC(ctx, 20));
label_10f118:
    // 0x10f118: 0x7f550150  sq          $s5, 0x150($k0)
    ctx->pc = 0x10f118u;
    WRITE128(ADD32(GPR_U32(ctx, 26), 336), GPR_VEC(ctx, 21));
label_10f11c:
    // 0x10f11c: 0x7f560160  sq          $s6, 0x160($k0)
    ctx->pc = 0x10f11cu;
    WRITE128(ADD32(GPR_U32(ctx, 26), 352), GPR_VEC(ctx, 22));
label_10f120:
    // 0x10f120: 0x7f570170  sq          $s7, 0x170($k0)
    ctx->pc = 0x10f120u;
    WRITE128(ADD32(GPR_U32(ctx, 26), 368), GPR_VEC(ctx, 23));
label_10f124:
    // 0x10f124: 0x7f580180  sq          $t8, 0x180($k0)
    ctx->pc = 0x10f124u;
    WRITE128(ADD32(GPR_U32(ctx, 26), 384), GPR_VEC(ctx, 24));
label_10f128:
    // 0x10f128: 0x7f590190  sq          $t9, 0x190($k0)
    ctx->pc = 0x10f128u;
    WRITE128(ADD32(GPR_U32(ctx, 26), 400), GPR_VEC(ctx, 25));
label_10f12c:
    // 0x10f12c: 0x7f5c01c0  sq          $gp, 0x1C0($k0)
    ctx->pc = 0x10f12cu;
    WRITE128(ADD32(GPR_U32(ctx, 26), 448), GPR_VEC(ctx, 28));
label_10f130:
    // 0x10f130: 0x7f5d01d0  sq          $sp, 0x1D0($k0)
    ctx->pc = 0x10f130u;
    WRITE128(ADD32(GPR_U32(ctx, 26), 464), GPR_VEC(ctx, 29));
label_10f134:
    // 0x10f134: 0x7f5e01e0  sq          $fp, 0x1E0($k0)
    ctx->pc = 0x10f134u;
    WRITE128(ADD32(GPR_U32(ctx, 26), 480), GPR_VEC(ctx, 30));
label_10f138:
    // 0x10f138: 0x7f5f01f0  sq          $ra, 0x1F0($k0)
    ctx->pc = 0x10f138u;
    WRITE128(ADD32(GPR_U32(ctx, 26), 496), GPR_VEC(ctx, 31));
label_10f13c:
    // 0x10f13c: 0x1010  mfhi        $v0
    ctx->pc = 0x10f13cu;
    SET_GPR_U64(ctx, 2, ctx->hi);
label_10f140:
    // 0x10f140: 0x3c01003d  lui         $at, 0x3D
    ctx->pc = 0x10f140u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)61 << 16));
label_10f144:
    // 0x10f144: 0xfc220680  sd          $v0, 0x680($at)
    ctx->pc = 0x10f144u;
    WRITE64(ADD32(GPR_U32(ctx, 1), 1664), GPR_U64(ctx, 2));
label_10f148:
    // 0x10f148: 0x70001010  mfhi1       $v0
    ctx->pc = 0x10f148u;
    SET_GPR_U64(ctx, 2, ctx->hi1);
label_10f14c:
    // 0x10f14c: 0x3c01003d  lui         $at, 0x3D
    ctx->pc = 0x10f14cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)61 << 16));
label_10f150:
    // 0x10f150: 0xfc220688  sd          $v0, 0x688($at)
    ctx->pc = 0x10f150u;
    WRITE64(ADD32(GPR_U32(ctx, 1), 1672), GPR_U64(ctx, 2));
label_10f154:
    // 0x10f154: 0x1012  mflo        $v0
    ctx->pc = 0x10f154u;
    SET_GPR_U64(ctx, 2, ctx->lo);
label_10f158:
    // 0x10f158: 0x3c01003d  lui         $at, 0x3D
    ctx->pc = 0x10f158u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)61 << 16));
label_10f15c:
    // 0x10f15c: 0xfc220690  sd          $v0, 0x690($at)
    ctx->pc = 0x10f15cu;
    WRITE64(ADD32(GPR_U32(ctx, 1), 1680), GPR_U64(ctx, 2));
label_10f160:
    // 0x10f160: 0x70001012  mflo1       $v0
    ctx->pc = 0x10f160u;
    SET_GPR_U64(ctx, 2, ctx->lo1);
label_10f164:
    // 0x10f164: 0x3c01003d  lui         $at, 0x3D
    ctx->pc = 0x10f164u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)61 << 16));
label_10f168:
    // 0x10f168: 0xfc220698  sd          $v0, 0x698($at)
    ctx->pc = 0x10f168u;
    WRITE64(ADD32(GPR_U32(ctx, 1), 1688), GPR_U64(ctx, 2));
label_10f16c:
    // 0x10f16c: 0x1028  mfsa        $v0
    ctx->pc = 0x10f16cu;
    SET_GPR_U32(ctx, 2, ctx->sa);
label_10f170:
    // 0x10f170: 0x3c01003d  lui         $at, 0x3D
    ctx->pc = 0x10f170u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)61 << 16));
label_10f174:
    // 0x10f174: 0xfc2206a0  sd          $v0, 0x6A0($at)
    ctx->pc = 0x10f174u;
    WRITE64(ADD32(GPR_U32(ctx, 1), 1696), GPR_U64(ctx, 2));
label_10f178:
    // 0x10f178: 0x40046000  mfc0        $a0, Status
    ctx->pc = 0x10f178u;
    SET_GPR_S32(ctx, 4, (int32_t)ctx->cop0_status);
label_10f17c:
    // 0x10f17c: 0x40056800  mfc0        $a1, Cause
    ctx->pc = 0x10f17cu;
    SET_GPR_S32(ctx, 5, (int32_t)ctx->cop0_cause);
label_10f180:
    // 0x10f180: 0x40067000  mfc0        $a2, EPC
    ctx->pc = 0x10f180u;
    SET_GPR_S32(ctx, 6, (int32_t)ctx->cop0_epc);
label_10f184:
    // 0x10f184: 0x40074000  mfc0        $a3, BadVaddr
    ctx->pc = 0x10f184u;
    SET_GPR_S32(ctx, 7, (int32_t)ctx->cop0_badvaddr);
label_10f188:
    // 0x10f188: 0x3c08003d  lui         $t0, 0x3D
    ctx->pc = 0x10f188u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)61 << 16));
label_10f18c:
    // 0x10f18c: 0x25080480  addiu       $t0, $t0, 0x480
    ctx->pc = 0x10f18cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 1152));
label_10f190:
    // 0x10f190: 0x3c01003d  lui         $at, 0x3D
    ctx->pc = 0x10f190u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)61 << 16));
label_10f194:
    // 0x10f194: 0xac2606a8  sw          $a2, 0x6A8($at)
    ctx->pc = 0x10f194u;
    WRITE32(ADD32(GPR_U32(ctx, 1), 1704), GPR_U32(ctx, 6));
label_10f198:
    // 0x10f198: 0x3c010011  lui         $at, 0x11
    ctx->pc = 0x10f198u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17 << 16));
label_10f19c:
    // 0x10f19c: 0x2421f1c0  addiu       $at, $at, -0xE40
    ctx->pc = 0x10f19cu;
    SET_GPR_S32(ctx, 1, (int32_t)ADD32(GPR_U32(ctx, 1), 4294963648));
label_10f1a0:
    // 0x10f1a0: 0x40817000  mtc0        $at, EPC
    ctx->pc = 0x10f1a0u;
    ctx->cop0_epc = GPR_U32(ctx, 1);
label_10f1a4:
    // 0x10f1a4: 0x40f  sync.p
    ctx->pc = 0x10f1a4u;
    // SYNC instruction - memory barrier
// In recompiled code, we don't need explicit memory barriers
label_10f1a8:
    // 0x10f1a8: 0x40016000  mfc0        $at, Status
    ctx->pc = 0x10f1a8u;
    SET_GPR_S32(ctx, 1, (int32_t)ctx->cop0_status);
label_10f1ac:
    // 0x10f1ac: 0x2402fffe  addiu       $v0, $zero, -0x2
    ctx->pc = 0x10f1acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
label_10f1b0:
    // 0x10f1b0: 0x220824  and         $at, $at, $v0
    ctx->pc = 0x10f1b0u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) & GPR_U64(ctx, 2));
label_10f1b4:
    // 0x10f1b4: 0x40816000  mtc0        $at, Status
    ctx->pc = 0x10f1b4u;
    ctx->cop0_status = GPR_U32(ctx, 1) & 0xFF57FFFF;
label_10f1b8:
    // 0x10f1b8: 0x40f  sync.p
    ctx->pc = 0x10f1b8u;
    // SYNC instruction - memory barrier
// In recompiled code, we don't need explicit memory barriers
label_10f1bc:
    // 0x10f1bc: 0x42000018  eret
    ctx->pc = 0x10f1bcu;
    if (ctx->cop0_status & 0x4) { 
    ctx->pc = ctx->cop0_errorepc; 
    ctx->cop0_status &= ~0x4; 
} else { 
    ctx->pc = ctx->cop0_epc; 
    ctx->cop0_status &= ~0x2; 
} 
runtime->clearLLBit(ctx); 
return;
label_10f1c0:
    // 0x10f1c0: 0x3c010035  lui         $at, 0x35
    ctx->pc = 0x10f1c0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)53 << 16));
label_10f1c4:
    // 0x10f1c4: 0x8c213f68  lw          $at, 0x3F68($at)
    ctx->pc = 0x10f1c4u;
    SET_GPR_S32(ctx, 1, (int32_t)READ32(ADD32(GPR_U32(ctx, 1), 16232)));
label_10f1c8:
    // 0x10f1c8: 0x3c1d003d  lui         $sp, 0x3D
    ctx->pc = 0x10f1c8u;
    SET_GPR_S32(ctx, 29, (int32_t)((uint32_t)61 << 16));
label_10f1cc:
    // 0x10f1cc: 0x20f809  jalr        $at
label_10f1d0:
    if (ctx->pc == 0x10F1D0u) {
        ctx->pc = 0x10F1D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10F1CCu;
        // 0x10f1d0: 0x27bd0480  addiu       $sp, $sp, 0x480 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 1152));
        ctx->in_delay_slot = false;
        ctx->pc = 0x10F1D4u;
        goto label_10f1d4;
    }
    ctx->pc = 0x10F1CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 1);
        SET_GPR_U32(ctx, 31, 0x10F1D4u);
        ctx->pc = 0x10F1D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10F1CCu;
        // 0x10f1d0: 0x27bd0480  addiu       $sp, $sp, 0x480 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 1152));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x10F1CCu, 0x10F1D4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x10F1D4u;
label_10f1d4:
    // 0x10f1d4: 0x2403ffac  addiu       $v1, $zero, -0x54
    ctx->pc = 0x10f1d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967212));
label_10f1d8:
    // 0x10f1d8: 0xc  syscall     0
    ctx->pc = 0x10f1d8u;
    ctx->pc = 0x10F1DCu;
runtime->handleSyscall(rdram, ctx, 0x0u);
label_10f1dc:
    // 0x10f1dc: 0x0  nop
    ctx->pc = 0x10f1dcu;
    // NOP
label_10f1e0:
    // 0x10f1e0: 0x0  nop
    ctx->pc = 0x10f1e0u;
    // NOP
label_10f1e4:
    // 0x10f1e4: 0x0  nop
    ctx->pc = 0x10f1e4u;
    // NOP
label_10f1e8:
    // 0x10f1e8: 0x0  nop
    ctx->pc = 0x10f1e8u;
    // NOP
label_10f1ec:
    // 0x10f1ec: 0x0  nop
    ctx->pc = 0x10f1ecu;
    // NOP
label_10f1f0:
    // 0x10f1f0: 0x0  nop
    ctx->pc = 0x10f1f0u;
    // NOP
label_10f1f4:
    // 0x10f1f4: 0x0  nop
    ctx->pc = 0x10f1f4u;
    // NOP
label_10f1f8:
    // 0x10f1f8: 0x0  nop
    ctx->pc = 0x10f1f8u;
    // NOP
label_10f1fc:
    // 0x10f1fc: 0x0  nop
    ctx->pc = 0x10f1fcu;
    // NOP
label_10f200:
    // 0x10f200: 0x40016000  mfc0        $at, Status
    ctx->pc = 0x10f200u;
    SET_GPR_S32(ctx, 1, (int32_t)ctx->cop0_status);
label_10f204:
    // 0x10f204: 0x241affe4  addiu       $k0, $zero, -0x1C
    ctx->pc = 0x10f204u;
    SET_GPR_S32(ctx, 26, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967268));
label_10f208:
    // 0x10f208: 0x3a0824  and         $at, $at, $k0
    ctx->pc = 0x10f208u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) & GPR_U64(ctx, 26));
label_10f20c:
    // 0x10f20c: 0x40816000  mtc0        $at, Status
    ctx->pc = 0x10f20cu;
    ctx->cop0_status = GPR_U32(ctx, 1) & 0xFF57FFFF;
label_10f210:
    // 0x10f210: 0x40f  sync.p
    ctx->pc = 0x10f210u;
    // SYNC instruction - memory barrier
// In recompiled code, we don't need explicit memory barriers
label_10f214:
    // 0x10f214: 0x3c02003d  lui         $v0, 0x3D
    ctx->pc = 0x10f214u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)61 << 16));
label_10f218:
    // 0x10f218: 0x8c4206a8  lw          $v0, 0x6A8($v0)
    ctx->pc = 0x10f218u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 1704)));
label_10f21c:
    // 0x10f21c: 0x40827000  mtc0        $v0, EPC
    ctx->pc = 0x10f21cu;
    ctx->cop0_epc = GPR_U32(ctx, 2);
label_10f220:
    // 0x10f220: 0x40f  sync.p
    ctx->pc = 0x10f220u;
    // SYNC instruction - memory barrier
// In recompiled code, we don't need explicit memory barriers
label_10f224:
    // 0x10f224: 0x3c02003d  lui         $v0, 0x3D
    ctx->pc = 0x10f224u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)61 << 16));
label_10f228:
    // 0x10f228: 0xdc420680  ld          $v0, 0x680($v0)
    ctx->pc = 0x10f228u;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 2), 1664)));
label_10f22c:
    // 0x10f22c: 0x400011  mthi        $v0
    ctx->pc = 0x10f22cu;
    ctx->hi = GPR_U64(ctx, 2);
label_10f230:
    // 0x10f230: 0x3c02003d  lui         $v0, 0x3D
    ctx->pc = 0x10f230u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)61 << 16));
label_10f234:
    // 0x10f234: 0xdc420688  ld          $v0, 0x688($v0)
    ctx->pc = 0x10f234u;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 2), 1672)));
label_10f238:
    // 0x10f238: 0x70400011  mthi1       $v0
    ctx->pc = 0x10f238u;
    ctx->hi1 = GPR_U64(ctx, 2);
label_10f23c:
    // 0x10f23c: 0x3c02003d  lui         $v0, 0x3D
    ctx->pc = 0x10f23cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)61 << 16));
label_10f240:
    // 0x10f240: 0xdc420690  ld          $v0, 0x690($v0)
    ctx->pc = 0x10f240u;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 2), 1680)));
label_10f244:
    // 0x10f244: 0x400013  mtlo        $v0
    ctx->pc = 0x10f244u;
    ctx->lo = GPR_U64(ctx, 2);
label_10f248:
    // 0x10f248: 0x3c02003d  lui         $v0, 0x3D
    ctx->pc = 0x10f248u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)61 << 16));
label_10f24c:
    // 0x10f24c: 0xdc420698  ld          $v0, 0x698($v0)
    ctx->pc = 0x10f24cu;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 2), 1688)));
label_10f250:
    // 0x10f250: 0x70400013  mtlo1       $v0
    ctx->pc = 0x10f250u;
    ctx->lo1 = GPR_U64(ctx, 2);
label_10f254:
    // 0x10f254: 0x3c02003d  lui         $v0, 0x3D
    ctx->pc = 0x10f254u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)61 << 16));
label_10f258:
    // 0x10f258: 0xdc4206a0  ld          $v0, 0x6A0($v0)
    ctx->pc = 0x10f258u;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 2), 1696)));
label_10f25c:
    // 0x10f25c: 0x400029  mtsa        $v0
    ctx->pc = 0x10f25cu;
    ctx->sa = GPR_U32(ctx, 2) & 0x7F;
label_10f260:
    // 0x10f260: 0x40f  sync.p
    ctx->pc = 0x10f260u;
    // SYNC instruction - memory barrier
// In recompiled code, we don't need explicit memory barriers
label_10f264:
    // 0x10f264: 0x3c1a003d  lui         $k0, 0x3D
    ctx->pc = 0x10f264u;
    SET_GPR_S32(ctx, 26, (int32_t)((uint32_t)61 << 16));
label_10f268:
    // 0x10f268: 0x275a0480  addiu       $k0, $k0, 0x480
    ctx->pc = 0x10f268u;
    SET_GPR_S32(ctx, 26, (int32_t)ADD32(GPR_U32(ctx, 26), 1152));
label_10f26c:
    // 0x10f26c: 0x7b410010  lq          $at, 0x10($k0)
    ctx->pc = 0x10f26cu;
    SET_GPR_VEC(ctx, 1, READ128(ADD32(GPR_U32(ctx, 26), 16)));
label_10f270:
    // 0x10f270: 0x7b420020  lq          $v0, 0x20($k0)
    ctx->pc = 0x10f270u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 26), 32)));
label_10f274:
    // 0x10f274: 0x7b430030  lq          $v1, 0x30($k0)
    ctx->pc = 0x10f274u;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 26), 48)));
label_10f278:
    // 0x10f278: 0x7b440040  lq          $a0, 0x40($k0)
    ctx->pc = 0x10f278u;
    SET_GPR_VEC(ctx, 4, READ128(ADD32(GPR_U32(ctx, 26), 64)));
label_10f27c:
    // 0x10f27c: 0x7b450050  lq          $a1, 0x50($k0)
    ctx->pc = 0x10f27cu;
    SET_GPR_VEC(ctx, 5, READ128(ADD32(GPR_U32(ctx, 26), 80)));
label_10f280:
    // 0x10f280: 0x7b460060  lq          $a2, 0x60($k0)
    ctx->pc = 0x10f280u;
    SET_GPR_VEC(ctx, 6, READ128(ADD32(GPR_U32(ctx, 26), 96)));
label_10f284:
    // 0x10f284: 0x7b470070  lq          $a3, 0x70($k0)
    ctx->pc = 0x10f284u;
    SET_GPR_VEC(ctx, 7, READ128(ADD32(GPR_U32(ctx, 26), 112)));
label_10f288:
    // 0x10f288: 0x7b480080  lq          $t0, 0x80($k0)
    ctx->pc = 0x10f288u;
    SET_GPR_VEC(ctx, 8, READ128(ADD32(GPR_U32(ctx, 26), 128)));
label_10f28c:
    // 0x10f28c: 0x7b490090  lq          $t1, 0x90($k0)
    ctx->pc = 0x10f28cu;
    SET_GPR_VEC(ctx, 9, READ128(ADD32(GPR_U32(ctx, 26), 144)));
label_10f290:
    // 0x10f290: 0x7b4a00a0  lq          $t2, 0xA0($k0)
    ctx->pc = 0x10f290u;
    SET_GPR_VEC(ctx, 10, READ128(ADD32(GPR_U32(ctx, 26), 160)));
label_10f294:
    // 0x10f294: 0x7b4b00b0  lq          $t3, 0xB0($k0)
    ctx->pc = 0x10f294u;
    SET_GPR_VEC(ctx, 11, READ128(ADD32(GPR_U32(ctx, 26), 176)));
label_10f298:
    // 0x10f298: 0x7b4c00c0  lq          $t4, 0xC0($k0)
    ctx->pc = 0x10f298u;
    SET_GPR_VEC(ctx, 12, READ128(ADD32(GPR_U32(ctx, 26), 192)));
label_10f29c:
    // 0x10f29c: 0x7b4d00d0  lq          $t5, 0xD0($k0)
    ctx->pc = 0x10f29cu;
    SET_GPR_VEC(ctx, 13, READ128(ADD32(GPR_U32(ctx, 26), 208)));
label_10f2a0:
    // 0x10f2a0: 0x7b4e00e0  lq          $t6, 0xE0($k0)
    ctx->pc = 0x10f2a0u;
    SET_GPR_VEC(ctx, 14, READ128(ADD32(GPR_U32(ctx, 26), 224)));
label_10f2a4:
    // 0x10f2a4: 0x7b4f00f0  lq          $t7, 0xF0($k0)
    ctx->pc = 0x10f2a4u;
    SET_GPR_VEC(ctx, 15, READ128(ADD32(GPR_U32(ctx, 26), 240)));
label_10f2a8:
    // 0x10f2a8: 0x7b500100  lq          $s0, 0x100($k0)
    ctx->pc = 0x10f2a8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 26), 256)));
label_10f2ac:
    // 0x10f2ac: 0x7b510110  lq          $s1, 0x110($k0)
    ctx->pc = 0x10f2acu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 26), 272)));
label_10f2b0:
    // 0x10f2b0: 0x7b520120  lq          $s2, 0x120($k0)
    ctx->pc = 0x10f2b0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 26), 288)));
label_10f2b4:
    // 0x10f2b4: 0x7b530130  lq          $s3, 0x130($k0)
    ctx->pc = 0x10f2b4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 26), 304)));
label_10f2b8:
    // 0x10f2b8: 0x7b540140  lq          $s4, 0x140($k0)
    ctx->pc = 0x10f2b8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 26), 320)));
label_10f2bc:
    // 0x10f2bc: 0x7b550150  lq          $s5, 0x150($k0)
    ctx->pc = 0x10f2bcu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 26), 336)));
label_10f2c0:
    // 0x10f2c0: 0x7b560160  lq          $s6, 0x160($k0)
    ctx->pc = 0x10f2c0u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 26), 352)));
label_10f2c4:
    // 0x10f2c4: 0x7b570170  lq          $s7, 0x170($k0)
    ctx->pc = 0x10f2c4u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 26), 368)));
label_10f2c8:
    // 0x10f2c8: 0x7b580180  lq          $t8, 0x180($k0)
    ctx->pc = 0x10f2c8u;
    SET_GPR_VEC(ctx, 24, READ128(ADD32(GPR_U32(ctx, 26), 384)));
label_10f2cc:
    // 0x10f2cc: 0x7b590190  lq          $t9, 0x190($k0)
    ctx->pc = 0x10f2ccu;
    SET_GPR_VEC(ctx, 25, READ128(ADD32(GPR_U32(ctx, 26), 400)));
label_10f2d0:
    // 0x10f2d0: 0x7b5c01c0  lq          $gp, 0x1C0($k0)
    ctx->pc = 0x10f2d0u;
    SET_GPR_VEC(ctx, 28, READ128(ADD32(GPR_U32(ctx, 26), 448)));
label_10f2d4:
    // 0x10f2d4: 0x7b5d01d0  lq          $sp, 0x1D0($k0)
    ctx->pc = 0x10f2d4u;
    SET_GPR_VEC(ctx, 29, READ128(ADD32(GPR_U32(ctx, 26), 464)));
label_10f2d8:
    // 0x10f2d8: 0x7b5e01e0  lq          $fp, 0x1E0($k0)
    ctx->pc = 0x10f2d8u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 26), 480)));
label_10f2dc:
    // 0x10f2dc: 0x7b5f01f0  lq          $ra, 0x1F0($k0)
    ctx->pc = 0x10f2dcu;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 26), 496)));
label_10f2e0:
    // 0x10f2e0: 0x401a6000  mfc0        $k0, Status
    ctx->pc = 0x10f2e0u;
    SET_GPR_S32(ctx, 26, (int32_t)ctx->cop0_status);
label_10f2e4:
    // 0x10f2e4: 0x375a0013  ori         $k0, $k0, 0x13
    ctx->pc = 0x10f2e4u;
    SET_GPR_U64(ctx, 26, GPR_U64(ctx, 26) | (uint64_t)(uint16_t)19);
label_10f2e8:
    // 0x10f2e8: 0x409a6000  mtc0        $k0, Status
    ctx->pc = 0x10f2e8u;
    ctx->cop0_status = GPR_U32(ctx, 26) & 0xFF57FFFF;
label_10f2ec:
    // 0x10f2ec: 0x40f  sync.p
    ctx->pc = 0x10f2ecu;
    // SYNC instruction - memory barrier
// In recompiled code, we don't need explicit memory barriers
label_10f2f0:
    // 0x10f2f0: 0x42000018  eret
    ctx->pc = 0x10f2f0u;
    if (ctx->cop0_status & 0x4) { 
    ctx->pc = ctx->cop0_errorepc; 
    ctx->cop0_status &= ~0x4; 
} else { 
    ctx->pc = ctx->cop0_epc; 
    ctx->cop0_status &= ~0x2; 
} 
runtime->clearLLBit(ctx); 
return;
label_10f2f4:
    // 0x10f2f4: 0x0  nop
    ctx->pc = 0x10f2f4u;
    // NOP
label_10f2f8:
    // 0x10f2f8: 0x0  nop
    ctx->pc = 0x10f2f8u;
    // NOP
label_10f2fc:
    // 0x10f2fc: 0x0  nop
    ctx->pc = 0x10f2fcu;
    // NOP
    ctx->pc = 0x10f300u;
}
