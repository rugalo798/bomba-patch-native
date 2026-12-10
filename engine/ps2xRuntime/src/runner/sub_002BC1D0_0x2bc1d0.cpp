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

// Function: sub_002BC1D0
// Address: 0x2bc1d0 - 0x2bd620
void sub_002BC1D0_0x2bc1d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002BC1D0_0x2bc1d0");
#endif

    switch (ctx->pc) {
        case 0x2bc278u: goto label_2bc278;
        case 0x2bc2a8u: goto label_2bc2a8;
        case 0x2bc2bcu: goto label_2bc2bc;
        case 0x2bc2f0u: goto label_2bc2f0;
        case 0x2bc2f8u: goto label_2bc2f8;
        case 0x2bc33cu: goto label_2bc33c;
        case 0x2bc358u: goto label_2bc358;
        case 0x2bc37cu: goto label_2bc37c;
        case 0x2bc398u: goto label_2bc398;
        case 0x2bc3c0u: goto label_2bc3c0;
        case 0x2bc414u: goto label_2bc414;
        case 0x2bc41cu: goto label_2bc41c;
        case 0x2bc47cu: goto label_2bc47c;
        case 0x2bc4a8u: goto label_2bc4a8;
        case 0x2bc4bcu: goto label_2bc4bc;
        case 0x2bc4ccu: goto label_2bc4cc;
        case 0x2bc4d4u: goto label_2bc4d4;
        case 0x2bc4e4u: goto label_2bc4e4;
        case 0x2bc508u: goto label_2bc508;
        case 0x2bc510u: goto label_2bc510;
        case 0x2bc518u: goto label_2bc518;
        case 0x2bc520u: goto label_2bc520;
        case 0x2bc560u: goto label_2bc560;
        case 0x2bc574u: goto label_2bc574;
        case 0x2bc584u: goto label_2bc584;
        case 0x2bc58cu: goto label_2bc58c;
        case 0x2bc59cu: goto label_2bc59c;
        case 0x2bc5c0u: goto label_2bc5c0;
        case 0x2bc5c8u: goto label_2bc5c8;
        case 0x2bc5d0u: goto label_2bc5d0;
        case 0x2bc5d8u: goto label_2bc5d8;
        case 0x2bc5f0u: goto label_2bc5f0;
        case 0x2bc610u: goto label_2bc610;
        case 0x2bc620u: goto label_2bc620;
        case 0x2bc628u: goto label_2bc628;
        case 0x2bc638u: goto label_2bc638;
        case 0x2bc6b0u: goto label_2bc6b0;
        case 0x2bc6c4u: goto label_2bc6c4;
        case 0x2bc6d0u: goto label_2bc6d0;
        case 0x2bc6dcu: goto label_2bc6dc;
        case 0x2bc6e4u: goto label_2bc6e4;
        case 0x2bc6ecu: goto label_2bc6ec;
        case 0x2bc6f4u: goto label_2bc6f4;
        case 0x2bc73cu: goto label_2bc73c;
        case 0x2bc794u: goto label_2bc794;
        case 0x2bc7a4u: goto label_2bc7a4;
        case 0x2bc7b8u: goto label_2bc7b8;
        case 0x2bc7d4u: goto label_2bc7d4;
        case 0x2bc7e4u: goto label_2bc7e4;
        case 0x2bc7ecu: goto label_2bc7ec;
        case 0x2bc7f8u: goto label_2bc7f8;
        case 0x2bc80cu: goto label_2bc80c;
        case 0x2bc818u: goto label_2bc818;
        case 0x2bc824u: goto label_2bc824;
        case 0x2bc828u: goto label_2bc828;
        case 0x2bc830u: goto label_2bc830;
        case 0x2bc838u: goto label_2bc838;
        case 0x2bc840u: goto label_2bc840;
        case 0x2bc848u: goto label_2bc848;
        case 0x2bc860u: goto label_2bc860;
        case 0x2bc8d4u: goto label_2bc8d4;
        case 0x2bc8e4u: goto label_2bc8e4;
        case 0x2bc8f8u: goto label_2bc8f8;
        case 0x2bc914u: goto label_2bc914;
        case 0x2bc924u: goto label_2bc924;
        case 0x2bc92cu: goto label_2bc92c;
        case 0x2bc938u: goto label_2bc938;
        case 0x2bc94cu: goto label_2bc94c;
        case 0x2bc958u: goto label_2bc958;
        case 0x2bc964u: goto label_2bc964;
        case 0x2bc968u: goto label_2bc968;
        case 0x2bc970u: goto label_2bc970;
        case 0x2bc978u: goto label_2bc978;
        case 0x2bc980u: goto label_2bc980;
        case 0x2bc988u: goto label_2bc988;
        case 0x2bc9a0u: goto label_2bc9a0;
        case 0x2bc9c0u: goto label_2bc9c0;
        case 0x2bc9d0u: goto label_2bc9d0;
        case 0x2bc9d8u: goto label_2bc9d8;
        case 0x2bc9e8u: goto label_2bc9e8;
        case 0x2bca60u: goto label_2bca60;
        case 0x2bca74u: goto label_2bca74;
        case 0x2bca80u: goto label_2bca80;
        case 0x2bca8cu: goto label_2bca8c;
        case 0x2bca94u: goto label_2bca94;
        case 0x2bca9cu: goto label_2bca9c;
        case 0x2bcaa4u: goto label_2bcaa4;
        case 0x2bcb40u: goto label_2bcb40;
        case 0x2bcba4u: goto label_2bcba4;
        case 0x2bcbb4u: goto label_2bcbb4;
        case 0x2bcbc8u: goto label_2bcbc8;
        case 0x2bcbe0u: goto label_2bcbe0;
        case 0x2bcc18u: goto label_2bcc18;
        case 0x2bcc44u: goto label_2bcc44;
        case 0x2bcc58u: goto label_2bcc58;
        case 0x2bcc70u: goto label_2bcc70;
        case 0x2bcc7cu: goto label_2bcc7c;
        case 0x2bcc8cu: goto label_2bcc8c;
        case 0x2bcc94u: goto label_2bcc94;
        case 0x2bcca0u: goto label_2bcca0;
        case 0x2bccb4u: goto label_2bccb4;
        case 0x2bccc0u: goto label_2bccc0;
        case 0x2bccccu: goto label_2bcccc;
        case 0x2bccd0u: goto label_2bccd0;
        case 0x2bccd8u: goto label_2bccd8;
        case 0x2bcce0u: goto label_2bcce0;
        case 0x2bcce8u: goto label_2bcce8;
        case 0x2bcd08u: goto label_2bcd08;
        case 0x2bcd10u: goto label_2bcd10;
        case 0x2bcd18u: goto label_2bcd18;
        case 0x2bcd24u: goto label_2bcd24;
        case 0x2bcd34u: goto label_2bcd34;
        case 0x2bcd3cu: goto label_2bcd3c;
        case 0x2bcd48u: goto label_2bcd48;
        case 0x2bcd5cu: goto label_2bcd5c;
        case 0x2bcd68u: goto label_2bcd68;
        case 0x2bcd74u: goto label_2bcd74;
        case 0x2bcd78u: goto label_2bcd78;
        case 0x2bcd80u: goto label_2bcd80;
        case 0x2bcd88u: goto label_2bcd88;
        case 0x2bcd90u: goto label_2bcd90;
        case 0x2bcd98u: goto label_2bcd98;
        case 0x2bcdc0u: goto label_2bcdc0;
        case 0x2bce34u: goto label_2bce34;
        case 0x2bce44u: goto label_2bce44;
        case 0x2bce58u: goto label_2bce58;
        case 0x2bce74u: goto label_2bce74;
        case 0x2bce84u: goto label_2bce84;
        case 0x2bce8cu: goto label_2bce8c;
        case 0x2bce98u: goto label_2bce98;
        case 0x2bceacu: goto label_2bceac;
        case 0x2bceb8u: goto label_2bceb8;
        case 0x2bcec4u: goto label_2bcec4;
        case 0x2bcec8u: goto label_2bcec8;
        case 0x2bced0u: goto label_2bced0;
        case 0x2bced8u: goto label_2bced8;
        case 0x2bcee0u: goto label_2bcee0;
        case 0x2bcee8u: goto label_2bcee8;
        case 0x2bcf00u: goto label_2bcf00;
        case 0x2bcf8cu: goto label_2bcf8c;
        case 0x2bcf9cu: goto label_2bcf9c;
        case 0x2bcfb0u: goto label_2bcfb0;
        case 0x2bcfc8u: goto label_2bcfc8;
        case 0x2bcfd0u: goto label_2bcfd0;
        case 0x2bcfd4u: goto label_2bcfd4;
        case 0x2bcfdcu: goto label_2bcfdc;
        case 0x2bd004u: goto label_2bd004;
        case 0x2bd014u: goto label_2bd014;
        case 0x2bd01cu: goto label_2bd01c;
        case 0x2bd028u: goto label_2bd028;
        case 0x2bd03cu: goto label_2bd03c;
        case 0x2bd04cu: goto label_2bd04c;
        case 0x2bd058u: goto label_2bd058;
        case 0x2bd05cu: goto label_2bd05c;
        case 0x2bd064u: goto label_2bd064;
        case 0x2bd074u: goto label_2bd074;
        case 0x2bd07cu: goto label_2bd07c;
        case 0x2bd088u: goto label_2bd088;
        case 0x2bd094u: goto label_2bd094;
        case 0x2bd09cu: goto label_2bd09c;
        case 0x2bd0a8u: goto label_2bd0a8;
        case 0x2bd0b8u: goto label_2bd0b8;
        case 0x2bd0c0u: goto label_2bd0c0;
        case 0x2bd0ccu: goto label_2bd0cc;
        case 0x2bd0e0u: goto label_2bd0e0;
        case 0x2bd0ecu: goto label_2bd0ec;
        case 0x2bd0f8u: goto label_2bd0f8;
        case 0x2bd0fcu: goto label_2bd0fc;
        case 0x2bd104u: goto label_2bd104;
        case 0x2bd10cu: goto label_2bd10c;
        case 0x2bd114u: goto label_2bd114;
        case 0x2bd11cu: goto label_2bd11c;
        case 0x2bd124u: goto label_2bd124;
        case 0x2bd12cu: goto label_2bd12c;
        case 0x2bd180u: goto label_2bd180;
        case 0x2bd1ecu: goto label_2bd1ec;
        case 0x2bd1fcu: goto label_2bd1fc;
        case 0x2bd210u: goto label_2bd210;
        case 0x2bd228u: goto label_2bd228;
        case 0x2bd238u: goto label_2bd238;
        case 0x2bd240u: goto label_2bd240;
        case 0x2bd24cu: goto label_2bd24c;
        case 0x2bd25cu: goto label_2bd25c;
        case 0x2bd264u: goto label_2bd264;
        case 0x2bd270u: goto label_2bd270;
        case 0x2bd284u: goto label_2bd284;
        case 0x2bd290u: goto label_2bd290;
        case 0x2bd29cu: goto label_2bd29c;
        case 0x2bd2a0u: goto label_2bd2a0;
        case 0x2bd2a8u: goto label_2bd2a8;
        case 0x2bd2b4u: goto label_2bd2b4;
        case 0x2bd2dcu: goto label_2bd2dc;
        case 0x2bd2ecu: goto label_2bd2ec;
        case 0x2bd2f4u: goto label_2bd2f4;
        case 0x2bd300u: goto label_2bd300;
        case 0x2bd314u: goto label_2bd314;
        case 0x2bd324u: goto label_2bd324;
        case 0x2bd330u: goto label_2bd330;
        case 0x2bd334u: goto label_2bd334;
        case 0x2bd33cu: goto label_2bd33c;
        case 0x2bd34cu: goto label_2bd34c;
        case 0x2bd354u: goto label_2bd354;
        case 0x2bd360u: goto label_2bd360;
        case 0x2bd36cu: goto label_2bd36c;
        case 0x2bd374u: goto label_2bd374;
        case 0x2bd37cu: goto label_2bd37c;
        case 0x2bd384u: goto label_2bd384;
        case 0x2bd38cu: goto label_2bd38c;
        case 0x2bd394u: goto label_2bd394;
        case 0x2bd3d4u: goto label_2bd3d4;
        case 0x2bd3e4u: goto label_2bd3e4;
        case 0x2bd3ecu: goto label_2bd3ec;
        case 0x2bd3fcu: goto label_2bd3fc;
        case 0x2bd474u: goto label_2bd474;
        case 0x2bd488u: goto label_2bd488;
        case 0x2bd494u: goto label_2bd494;
        case 0x2bd4a0u: goto label_2bd4a0;
        case 0x2bd4a4u: goto label_2bd4a4;
        case 0x2bd4acu: goto label_2bd4ac;
        case 0x2bd4d4u: goto label_2bd4d4;
        case 0x2bd4e4u: goto label_2bd4e4;
        case 0x2bd4ecu: goto label_2bd4ec;
        case 0x2bd4f8u: goto label_2bd4f8;
        case 0x2bd50cu: goto label_2bd50c;
        case 0x2bd51cu: goto label_2bd51c;
        case 0x2bd528u: goto label_2bd528;
        case 0x2bd52cu: goto label_2bd52c;
        case 0x2bd534u: goto label_2bd534;
        case 0x2bd544u: goto label_2bd544;
        case 0x2bd54cu: goto label_2bd54c;
        case 0x2bd558u: goto label_2bd558;
        case 0x2bd564u: goto label_2bd564;
        case 0x2bd56cu: goto label_2bd56c;
        case 0x2bd574u: goto label_2bd574;
        case 0x2bd57cu: goto label_2bd57c;
        case 0x2bd584u: goto label_2bd584;
        case 0x2bd58cu: goto label_2bd58c;
        case 0x2bd5a0u: goto label_2bd5a0;
        case 0x2bd5d4u: goto label_2bd5d4;
        case 0x2bd5f4u: goto label_2bd5f4;
        case 0x2bd5fcu: goto label_2bd5fc;
        case 0x2bd604u: goto label_2bd604;
        default: break;
    }

    ctx->pc = 0x2bc1d0u;

    // 0x2bc1d0: 0x27bdfe50  addiu       $sp, $sp, -0x1B0
    ctx->pc = 0x2bc1d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966864));
    // 0x2bc1d4: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x2bc1d4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x2bc1d8: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x2bc1d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x2bc1dc: 0x24030045  addiu       $v1, $zero, 0x45
    ctx->pc = 0x2bc1dcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 69));
    // 0x2bc1e0: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x2bc1e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x2bc1e4: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x2bc1e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x2bc1e8: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x2bc1e8u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bc1ec: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x2bc1ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x2bc1f0: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x2bc1f0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bc1f4: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2bc1f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2bc1f8: 0x3c050039  lui         $a1, 0x39
    ctx->pc = 0x2bc1f8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)57 << 16));
    // 0x2bc1fc: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2bc1fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2bc200: 0xe0902d  daddu       $s2, $a3, $zero
    ctx->pc = 0x2bc200u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bc204: 0xc4421c20  lwc1        $f2, 0x1C20($v0)
    ctx->pc = 0x2bc204u;
    { uint32_t bits = FAST_READ32(0x391C20u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x2bc208: 0x100882d  daddu       $s1, $t0, $zero
    ctx->pc = 0x2bc208u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bc20c: 0x24a51c50  addiu       $a1, $a1, 0x1C50
    ctx->pc = 0x2bc20cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 7248));
    // 0x2bc210: 0x27a40060  addiu       $a0, $sp, 0x60
    ctx->pc = 0x2bc210u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x2bc214: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x2bc214u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x2bc218: 0xc4451c24  lwc1        $f5, 0x1C24($v0)
    ctx->pc = 0x2bc218u;
    { uint32_t bits = FAST_READ32(0x391C24u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
    // 0x2bc21c: 0xe7a20180  swc1        $f2, 0x180($sp)
    ctx->pc = 0x2bc21cu;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 384), bits); }
    // 0x2bc220: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x2bc220u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x2bc224: 0xc4411c28  lwc1        $f1, 0x1C28($v0)
    ctx->pc = 0x2bc224u;
    { uint32_t bits = FAST_READ32(0x391C28u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x2bc228: 0xe7a50184  swc1        $f5, 0x184($sp)
    ctx->pc = 0x2bc228u;
    { float f = ctx->f[5]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 388), bits); }
    // 0x2bc22c: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x2bc22cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x2bc230: 0xc4441c2c  lwc1        $f4, 0x1C2C($v0)
    ctx->pc = 0x2bc230u;
    { uint32_t bits = FAST_READ32(0x391C2Cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x2bc234: 0xe7a10188  swc1        $f1, 0x188($sp)
    ctx->pc = 0x2bc234u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 392), bits); }
    // 0x2bc238: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x2bc238u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x2bc23c: 0xc4401c30  lwc1        $f0, 0x1C30($v0)
    ctx->pc = 0x2bc23cu;
    { uint32_t bits = FAST_READ32(0x391C30u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2bc240: 0xe7a4018c  swc1        $f4, 0x18C($sp)
    ctx->pc = 0x2bc240u;
    { float f = ctx->f[4]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 396), bits); }
    // 0x2bc244: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x2bc244u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x2bc248: 0xc4431c34  lwc1        $f3, 0x1C34($v0)
    ctx->pc = 0x2bc248u;
    { uint32_t bits = FAST_READ32(0x391C34u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x2bc24c: 0xe7a00190  swc1        $f0, 0x190($sp)
    ctx->pc = 0x2bc24cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 400), bits); }
    // 0x2bc250: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x2bc250u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x2bc254: 0xc4421c38  lwc1        $f2, 0x1C38($v0)
    ctx->pc = 0x2bc254u;
    { uint32_t bits = FAST_READ32(0x391C38u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x2bc258: 0xe7a30194  swc1        $f3, 0x194($sp)
    ctx->pc = 0x2bc258u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 404), bits); }
    // 0x2bc25c: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x2bc25cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x2bc260: 0xc4411c3c  lwc1        $f1, 0x1C3C($v0)
    ctx->pc = 0x2bc260u;
    { uint32_t bits = FAST_READ32(0x391C3Cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x2bc264: 0xe7a20198  swc1        $f2, 0x198($sp)
    ctx->pc = 0x2bc264u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 408), bits); }
    // 0x2bc268: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x2bc268u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x2bc26c: 0xc4401c40  lwc1        $f0, 0x1C40($v0)
    ctx->pc = 0x2bc26cu;
    { uint32_t bits = FAST_READ32(0x391C40u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2bc270: 0xe7a1019c  swc1        $f1, 0x19C($sp)
    ctx->pc = 0x2bc270u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 412), bits); }
    // 0x2bc274: 0xe7a001a0  swc1        $f0, 0x1A0($sp)
    ctx->pc = 0x2bc274u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 416), bits); }
label_2bc278:
    // 0x2bc278: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x2bc278u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x2bc27c: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x2bc27cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x2bc280: 0xac820000  sw          $v0, 0x0($a0)
    ctx->pc = 0x2bc280u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
    // 0x2bc284: 0x24a50004  addiu       $a1, $a1, 0x4
    ctx->pc = 0x2bc284u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4));
    // 0x2bc288: 0x24840004  addiu       $a0, $a0, 0x4
    ctx->pc = 0x2bc288u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
    // 0x2bc28c: 0x1c60fffa  bgtz        $v1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x2BC28Cu;
    {
        const bool branch_taken_0x2bc28c = (GPR_S64(ctx, 3) > 0);
        if (branch_taken_0x2bc28c) {
            ctx->pc = 0x2BC278u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2bc278;
        }
    }
    ctx->pc = 0x2BC294u;
    // 0x2bc294: 0x52800064  beql        $s4, $zero, . + 4 + (0x64 << 2)
    ctx->pc = 0x2BC294u;
    {
        const bool branch_taken_0x2bc294 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        if (branch_taken_0x2bc294) {
            ctx->pc = 0x2BC298u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2BC294u;
            // 0x2bc298: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2BC428u;
            goto label_2bc428;
        }
    }
    ctx->pc = 0x2BC29Cu;
    // 0x2bc29c: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x2bc29cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bc2a0: 0xc0b8954  jal         func_2E2550
    ctx->pc = 0x2BC2A0u;
    SET_GPR_U32(ctx, 31, 0x2BC2A8u);
    ctx->pc = 0x2BC2A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BC2A0u;
    // 0x2bc2a4: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2E2550u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2E2550u, 0x2BC2A0u, 0x2BC2A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BC2A8u;
label_2bc2a8:
    // 0x2bc2a8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2bc2a8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bc2ac: 0x5200005e  beql        $s0, $zero, . + 4 + (0x5E << 2)
    ctx->pc = 0x2BC2ACu;
    {
        const bool branch_taken_0x2bc2ac = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x2bc2ac) {
            ctx->pc = 0x2BC2B0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2BC2ACu;
            // 0x2bc2b0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2BC428u;
            goto label_2bc428;
        }
    }
    ctx->pc = 0x2BC2B4u;
    // 0x2bc2b4: 0xc0b892c  jal         func_2E24B0
    ctx->pc = 0x2BC2B4u;
    SET_GPR_U32(ctx, 31, 0x2BC2BCu);
    ctx->pc = 0x2BC2B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BC2B4u;
    // 0x2bc2b8: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2E24B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2E24B0u, 0x2BC2B4u, 0x2BC2BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BC2BCu;
label_2bc2bc:
    // 0x2bc2bc: 0x14400036  bnez        $v0, . + 4 + (0x36 << 2)
    ctx->pc = 0x2BC2BCu;
    {
        const bool branch_taken_0x2bc2bc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2bc2bc) {
            ctx->pc = 0x2BC398u;
            goto label_2bc398;
        }
    }
    ctx->pc = 0x2BC2C4u;
    // 0x2bc2c4: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x2bc2c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x2bc2c8: 0x12420023  beq         $s2, $v0, . + 4 + (0x23 << 2)
    ctx->pc = 0x2BC2C8u;
    {
        const bool branch_taken_0x2bc2c8 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 2));
        if (branch_taken_0x2bc2c8) {
            ctx->pc = 0x2BC358u;
            goto label_2bc358;
        }
    }
    ctx->pc = 0x2BC2D0u;
    // 0x2bc2d0: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x2bc2d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x2bc2d4: 0x12420010  beq         $s2, $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x2BC2D4u;
    {
        const bool branch_taken_0x2bc2d4 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 2));
        if (branch_taken_0x2bc2d4) {
            ctx->pc = 0x2BC318u;
            goto label_2bc318;
        }
    }
    ctx->pc = 0x2BC2DCu;
    // 0x2bc2dc: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x2bc2dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2bc2e0: 0x52420003  beql        $s2, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2BC2E0u;
    {
        const bool branch_taken_0x2bc2e0 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 2));
        if (branch_taken_0x2bc2e0) {
            ctx->pc = 0x2BC2E4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2BC2E0u;
            // 0x2bc2e4: 0x9204002c  lbu         $a0, 0x2C($s0) (Delay Slot)
            SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 44)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2BC2F0u;
            goto label_2bc2f0;
        }
    }
    ctx->pc = 0x2BC2E8u;
    // 0x2bc2e8: 0x10000035  b           . + 4 + (0x35 << 2)
    ctx->pc = 0x2BC2E8u;
    {
        const bool branch_taken_0x2bc2e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2bc2e8) {
            ctx->pc = 0x2BC3C0u;
            goto label_2bc3c0;
        }
    }
    ctx->pc = 0x2BC2F0u;
label_2bc2f0:
    // 0x2bc2f0: 0x27a50180  addiu       $a1, $sp, 0x180
    ctx->pc = 0x2bc2f0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 384));
    // 0x2bc2f4: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x2bc2f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_2bc2f8:
    // 0x2bc2f8: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x2bc2f8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x2bc2fc: 0x10830030  beq         $a0, $v1, . + 4 + (0x30 << 2)
    ctx->pc = 0x2BC2FCu;
    {
        const bool branch_taken_0x2bc2fc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x2bc2fc) {
            ctx->pc = 0x2BC3C0u;
            goto label_2bc3c0;
        }
    }
    ctx->pc = 0x2BC304u;
    // 0x2bc304: 0x50620048  beql        $v1, $v0, . + 4 + (0x48 << 2)
    ctx->pc = 0x2BC304u;
    {
        const bool branch_taken_0x2bc304 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2bc304) {
            ctx->pc = 0x2BC308u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2BC304u;
            // 0x2bc308: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2BC428u;
            goto label_2bc428;
        }
    }
    ctx->pc = 0x2BC30Cu;
    // 0x2bc30c: 0x1000fffa  b           . + 4 + (-0x6 << 2)
    ctx->pc = 0x2BC30Cu;
    {
        const bool branch_taken_0x2bc30c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BC310u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BC30Cu;
        // 0x2bc310: 0x24a50004  addiu       $a1, $a1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bc30c) {
            ctx->pc = 0x2BC2F8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2bc2f8;
        }
    }
    ctx->pc = 0x2BC314u;
    // 0x2bc314: 0x0  nop
    ctx->pc = 0x2bc314u;
    // NOP
label_2bc318:
    // 0x2bc318: 0x111040  sll         $v0, $s1, 1
    ctx->pc = 0x2bc318u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 17), 1));
    // 0x2bc31c: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x2bc31cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x2bc320: 0x9204002d  lbu         $a0, 0x2D($s0)
    ctx->pc = 0x2bc320u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 45)));
    // 0x2bc324: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x2bc324u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x2bc328: 0x511023  subu        $v0, $v0, $s1
    ctx->pc = 0x2bc328u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x2bc32c: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x2bc32cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x2bc330: 0x5d1021  addu        $v0, $v0, $sp
    ctx->pc = 0x2bc330u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
    // 0x2bc334: 0x24450060  addiu       $a1, $v0, 0x60
    ctx->pc = 0x2bc334u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 96));
    // 0x2bc338: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x2bc338u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_2bc33c:
    // 0x2bc33c: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x2bc33cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x2bc340: 0x1083001f  beq         $a0, $v1, . + 4 + (0x1F << 2)
    ctx->pc = 0x2BC340u;
    {
        const bool branch_taken_0x2bc340 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x2bc340) {
            ctx->pc = 0x2BC3C0u;
            goto label_2bc3c0;
        }
    }
    ctx->pc = 0x2BC348u;
    // 0x2bc348: 0x50620037  beql        $v1, $v0, . + 4 + (0x37 << 2)
    ctx->pc = 0x2BC348u;
    {
        const bool branch_taken_0x2bc348 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2bc348) {
            ctx->pc = 0x2BC34Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2BC348u;
            // 0x2bc34c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2BC428u;
            goto label_2bc428;
        }
    }
    ctx->pc = 0x2BC350u;
    // 0x2bc350: 0x1000fffa  b           . + 4 + (-0x6 << 2)
    ctx->pc = 0x2BC350u;
    {
        const bool branch_taken_0x2bc350 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BC354u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BC350u;
        // 0x2bc354: 0x24a50004  addiu       $a1, $a1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bc350) {
            ctx->pc = 0x2BC33Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2bc33c;
        }
    }
    ctx->pc = 0x2BC358u;
label_2bc358:
    // 0x2bc358: 0x111040  sll         $v0, $s1, 1
    ctx->pc = 0x2bc358u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 17), 1));
    // 0x2bc35c: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x2bc35cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x2bc360: 0x9204002e  lbu         $a0, 0x2E($s0)
    ctx->pc = 0x2bc360u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 46)));
    // 0x2bc364: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x2bc364u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x2bc368: 0x511023  subu        $v0, $v0, $s1
    ctx->pc = 0x2bc368u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x2bc36c: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x2bc36cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x2bc370: 0x5d1021  addu        $v0, $v0, $sp
    ctx->pc = 0x2bc370u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
    // 0x2bc374: 0x24450060  addiu       $a1, $v0, 0x60
    ctx->pc = 0x2bc374u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 96));
    // 0x2bc378: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x2bc378u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_2bc37c:
    // 0x2bc37c: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x2bc37cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x2bc380: 0x1083000f  beq         $a0, $v1, . + 4 + (0xF << 2)
    ctx->pc = 0x2BC380u;
    {
        const bool branch_taken_0x2bc380 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x2bc380) {
            ctx->pc = 0x2BC3C0u;
            goto label_2bc3c0;
        }
    }
    ctx->pc = 0x2BC388u;
    // 0x2bc388: 0x50620027  beql        $v1, $v0, . + 4 + (0x27 << 2)
    ctx->pc = 0x2BC388u;
    {
        const bool branch_taken_0x2bc388 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2bc388) {
            ctx->pc = 0x2BC38Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2BC388u;
            // 0x2bc38c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2BC428u;
            goto label_2bc428;
        }
    }
    ctx->pc = 0x2BC390u;
    // 0x2bc390: 0x1000fffa  b           . + 4 + (-0x6 << 2)
    ctx->pc = 0x2BC390u;
    {
        const bool branch_taken_0x2bc390 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BC394u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BC390u;
        // 0x2bc394: 0x24a50004  addiu       $a1, $a1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bc390) {
            ctx->pc = 0x2BC37Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2bc37c;
        }
    }
    ctx->pc = 0x2BC398u;
label_2bc398:
    // 0x2bc398: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x2bc398u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x2bc39c: 0x12420008  beq         $s2, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x2BC39Cu;
    {
        const bool branch_taken_0x2bc39c = (GPR_U64(ctx, 18) == GPR_U64(ctx, 2));
        if (branch_taken_0x2bc39c) {
            ctx->pc = 0x2BC3C0u;
            goto label_2bc3c0;
        }
    }
    ctx->pc = 0x2BC3A4u;
    // 0x2bc3a4: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x2bc3a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x2bc3a8: 0x52420005  beql        $s2, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x2BC3A8u;
    {
        const bool branch_taken_0x2bc3a8 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 2));
        if (branch_taken_0x2bc3a8) {
            ctx->pc = 0x2BC3ACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2BC3A8u;
            // 0x2bc3ac: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2BC3C0u;
            goto label_2bc3c0;
        }
    }
    ctx->pc = 0x2BC3B0u;
    // 0x2bc3b0: 0x52400003  beql        $s2, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x2BC3B0u;
    {
        const bool branch_taken_0x2bc3b0 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        if (branch_taken_0x2bc3b0) {
            ctx->pc = 0x2BC3B4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2BC3B0u;
            // 0x2bc3b4: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2BC3C0u;
            goto label_2bc3c0;
        }
    }
    ctx->pc = 0x2BC3B8u;
    // 0x2bc3b8: 0x10000016  b           . + 4 + (0x16 << 2)
    ctx->pc = 0x2BC3B8u;
    {
        const bool branch_taken_0x2bc3b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BC3BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BC3B8u;
        // 0x2bc3bc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bc3b8) {
            ctx->pc = 0x2BC414u;
            goto label_2bc414;
        }
    }
    ctx->pc = 0x2BC3C0u;
label_2bc3c0:
    // 0x2bc3c0: 0x12000018  beqz        $s0, . + 4 + (0x18 << 2)
    ctx->pc = 0x2BC3C0u;
    {
        const bool branch_taken_0x2bc3c0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x2bc3c0) {
            ctx->pc = 0x2BC424u;
            goto label_2bc424;
        }
    }
    ctx->pc = 0x2BC3C8u;
    // 0x2bc3c8: 0x12800016  beqz        $s4, . + 4 + (0x16 << 2)
    ctx->pc = 0x2BC3C8u;
    {
        const bool branch_taken_0x2bc3c8 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        if (branch_taken_0x2bc3c8) {
            ctx->pc = 0x2BC424u;
            goto label_2bc424;
        }
    }
    ctx->pc = 0x2BC3D0u;
    // 0x2bc3d0: 0x121040  sll         $v0, $s2, 1
    ctx->pc = 0x2bc3d0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 18), 1));
    // 0x2bc3d4: 0x2021821  addu        $v1, $s0, $v0
    ctx->pc = 0x2bc3d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x2bc3d8: 0x90620000  lbu         $v0, 0x0($v1)
    ctx->pc = 0x2bc3d8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x2bc3dc: 0x3042001f  andi        $v0, $v0, 0x1F
    ctx->pc = 0x2bc3dcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)31);
    // 0x2bc3e0: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x2bc3e0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x2bc3e4: 0xa2820000  sb          $v0, 0x0($s4)
    ctx->pc = 0x2bc3e4u;
    WRITE8(ADD32(GPR_U32(ctx, 20), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x2bc3e8: 0x94620000  lhu         $v0, 0x0($v1)
    ctx->pc = 0x2bc3e8u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x2bc3ec: 0x215bc  dsll32      $v0, $v0, 22
    ctx->pc = 0x2bc3ecu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 22));
    // 0x2bc3f0: 0x216fe  dsrl32      $v0, $v0, 27
    ctx->pc = 0x2bc3f0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 27));
    // 0x2bc3f4: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x2bc3f4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x2bc3f8: 0xa2820001  sb          $v0, 0x1($s4)
    ctx->pc = 0x2bc3f8u;
    WRITE8(ADD32(GPR_U32(ctx, 20), 1), (uint8_t)GPR_U32(ctx, 2));
    // 0x2bc3fc: 0x90620001  lbu         $v0, 0x1($v1)
    ctx->pc = 0x2bc3fcu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 1)));
    // 0x2bc400: 0x2167c  dsll32      $v0, $v0, 25
    ctx->pc = 0x2bc400u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 25));
    // 0x2bc404: 0x216fe  dsrl32      $v0, $v0, 27
    ctx->pc = 0x2bc404u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 27));
    // 0x2bc408: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x2bc408u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x2bc40c: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x2BC40Cu;
    {
        const bool branch_taken_0x2bc40c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BC410u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BC40Cu;
        // 0x2bc410: 0xa2820002  sb          $v0, 0x2($s4) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 20), 2), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bc40c) {
            ctx->pc = 0x2BC41Cu;
            goto label_2bc41c;
        }
    }
    ctx->pc = 0x2BC414u;
label_2bc414:
    // 0x2bc414: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x2BC414u;
    {
        const bool branch_taken_0x2bc414 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BC418u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BC414u;
        // 0x2bc418: 0xdfbf0050  ld          $ra, 0x50($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bc414) {
            ctx->pc = 0x2BC42Cu;
            goto label_2bc42c;
        }
    }
    ctx->pc = 0x2BC41Cu;
label_2bc41c:
    // 0x2bc41c: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x2bc41cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x2bc420: 0xa2820003  sb          $v0, 0x3($s4)
    ctx->pc = 0x2bc420u;
    WRITE8(ADD32(GPR_U32(ctx, 20), 3), (uint8_t)GPR_U32(ctx, 2));
label_2bc424:
    // 0x2bc424: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2bc424u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2bc428:
    // 0x2bc428: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x2bc428u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
label_2bc42c:
    // 0x2bc42c: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x2bc42cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2bc430: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x2bc430u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2bc434: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x2bc434u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2bc438: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2bc438u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2bc43c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2bc43cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2bc440: 0x3e00008  jr          $ra
    ctx->pc = 0x2BC440u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2BC444u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BC440u;
        // 0x2bc444: 0x27bd01b0  addiu       $sp, $sp, 0x1B0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 432));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2BC440u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2BC448u;
    // 0x2bc448: 0x0  nop
    ctx->pc = 0x2bc448u;
    // NOP
    // 0x2bc44c: 0x0  nop
    ctx->pc = 0x2bc44cu;
    // NOP
    // 0x2bc450: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2bc450u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x2bc454: 0x10a00009  beqz        $a1, . + 4 + (0x9 << 2)
    ctx->pc = 0x2BC454u;
    {
        const bool branch_taken_0x2bc454 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BC458u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BC454u;
        // 0x2bc458: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bc454) {
            ctx->pc = 0x2BC47Cu;
            goto label_2bc47c;
        }
    }
    ctx->pc = 0x2BC45Cu;
    // 0x2bc45c: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x2bc45cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x2bc460: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x2bc460u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x2bc464: 0x244212b0  addiu       $v0, $v0, 0x12B0
    ctx->pc = 0x2bc464u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4784));
    // 0x2bc468: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x2bc468u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bc46c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2bc46cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2bc470: 0x24060004  addiu       $a2, $zero, 0x4
    ctx->pc = 0x2bc470u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x2bc474: 0xc06fb52  jal         func_1BED48
    ctx->pc = 0x2BC474u;
    SET_GPR_U32(ctx, 31, 0x2BC47Cu);
    ctx->pc = 0x2BC478u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BC474u;
    // 0x2bc478: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BED48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BED48u, 0x2BC474u, 0x2BC47Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BC47Cu;
label_2bc47c:
    // 0x2bc47c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2bc47cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2bc480: 0x3e00008  jr          $ra
    ctx->pc = 0x2BC480u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2BC484u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BC480u;
        // 0x2bc484: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2BC480u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2BC488u;
    // 0x2bc488: 0x0  nop
    ctx->pc = 0x2bc488u;
    // NOP
    // 0x2bc48c: 0x0  nop
    ctx->pc = 0x2bc48cu;
    // NOP
    // 0x2bc490: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x2bc490u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x2bc494: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x2bc494u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x2bc498: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2bc498u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2bc49c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x2bc49cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bc4a0: 0xc08b7cc  jal         func_22DF30
    ctx->pc = 0x2BC4A0u;
    SET_GPR_U32(ctx, 31, 0x2BC4A8u);
    ctx->pc = 0x2BC4A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BC4A0u;
    // 0x2bc4a4: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x22DF30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x22DF30u, 0x2BC4A0u, 0x2BC4A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BC4A8u;
label_2bc4a8:
    // 0x2bc4a8: 0x3050ffff  andi        $s0, $v0, 0xFFFF
    ctx->pc = 0x2bc4a8u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x2bc4ac: 0x2a0300ca  slti        $v1, $s0, 0xCA
    ctx->pc = 0x2bc4acu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)202) ? 1 : 0);
    // 0x2bc4b0: 0x54600006  bnel        $v1, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x2BC4B0u;
    {
        const bool branch_taken_0x2bc4b0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x2bc4b0) {
            ctx->pc = 0x2BC4B4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2BC4B0u;
            // 0x2bc4b4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2BC4CCu;
            goto label_2bc4cc;
        }
    }
    ctx->pc = 0x2BC4B8u;
    // 0x2bc4b8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2bc4b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2bc4bc:
    // 0x2bc4bc: 0x14800016  bnez        $a0, . + 4 + (0x16 << 2)
    ctx->pc = 0x2BC4BCu;
    {
        const bool branch_taken_0x2bc4bc = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x2bc4bc) {
            ctx->pc = 0x2BC518u;
            goto label_2bc518;
        }
    }
    ctx->pc = 0x2BC4C4u;
    // 0x2bc4c4: 0x10000017  b           . + 4 + (0x17 << 2)
    ctx->pc = 0x2BC4C4u;
    {
        const bool branch_taken_0x2bc4c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BC4C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BC4C4u;
        // 0x2bc4c8: 0xdfbf0020  ld          $ra, 0x20($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bc4c4) {
            ctx->pc = 0x2BC524u;
            goto label_2bc524;
        }
    }
    ctx->pc = 0x2BC4CCu;
label_2bc4cc:
    // 0x2bc4cc: 0xc0b892c  jal         func_2E24B0
    ctx->pc = 0x2BC4CCu;
    SET_GPR_U32(ctx, 31, 0x2BC4D4u);
    ctx->pc = 0x2E24B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2E24B0u, 0x2BC4CCu, 0x2BC4D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BC4D4u;
label_2bc4d4:
    // 0x2bc4d4: 0x54400003  bnel        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x2BC4D4u;
    {
        const bool branch_taken_0x2bc4d4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2bc4d4) {
            ctx->pc = 0x2BC4D8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2BC4D4u;
            // 0x2bc4d8: 0x3204ffff  andi        $a0, $s0, 0xFFFF (Delay Slot)
            SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
            ctx->in_delay_slot = false;
            ctx->pc = 0x2BC4E4u;
            goto label_2bc4e4;
        }
    }
    ctx->pc = 0x2BC4DCu;
    // 0x2bc4dc: 0x1000fff7  b           . + 4 + (-0x9 << 2)
    ctx->pc = 0x2BC4DCu;
    {
        const bool branch_taken_0x2bc4dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BC4E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BC4DCu;
        // 0x2bc4e0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bc4dc) {
            ctx->pc = 0x2BC4BCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2bc4bc;
        }
    }
    ctx->pc = 0x2BC4E4u;
label_2bc4e4:
    // 0x2bc4e4: 0x3c030039  lui         $v1, 0x39
    ctx->pc = 0x2bc4e4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)57 << 16));
    // 0x2bc4e8: 0x246313d0  addiu       $v1, $v1, 0x13D0
    ctx->pc = 0x2bc4e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 5072));
    // 0x2bc4ec: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x2bc4ecu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x2bc4f0: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x2bc4f0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x2bc4f4: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x2bc4f4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x2bc4f8: 0x14800003  bnez        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2BC4F8u;
    {
        const bool branch_taken_0x2bc4f8 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x2bc4f8) {
            ctx->pc = 0x2BC508u;
            goto label_2bc508;
        }
    }
    ctx->pc = 0x2BC500u;
    // 0x2bc500: 0x1000ffee  b           . + 4 + (-0x12 << 2)
    ctx->pc = 0x2BC500u;
    {
        const bool branch_taken_0x2bc500 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BC504u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BC500u;
        // 0x2bc504: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bc500) {
            ctx->pc = 0x2BC4BCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2bc4bc;
        }
    }
    ctx->pc = 0x2BC508u;
label_2bc508:
    // 0x2bc508: 0xc0856dc  jal         func_215B70
    ctx->pc = 0x2BC508u;
    SET_GPR_U32(ctx, 31, 0x2BC510u);
    ctx->pc = 0x215B70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x215B70u, 0x2BC508u, 0x2BC510u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BC510u;
label_2bc510:
    // 0x2bc510: 0x1000ffea  b           . + 4 + (-0x16 << 2)
    ctx->pc = 0x2BC510u;
    {
        const bool branch_taken_0x2bc510 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BC514u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BC510u;
        // 0x2bc514: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bc510) {
            ctx->pc = 0x2BC4BCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2bc4bc;
        }
    }
    ctx->pc = 0x2BC518u;
label_2bc518:
    // 0x2bc518: 0xc077588  jal         func_1DD620
    ctx->pc = 0x2BC518u;
    SET_GPR_U32(ctx, 31, 0x2BC520u);
    ctx->pc = 0x1DD620u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DD620u, 0x2BC518u, 0x2BC520u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BC520u;
label_2bc520:
    // 0x2bc520: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x2bc520u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_2bc524:
    // 0x2bc524: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2bc524u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2bc528: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2bc528u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2bc52c: 0x3e00008  jr          $ra
    ctx->pc = 0x2BC52Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2BC530u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BC52Cu;
        // 0x2bc530: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2BC52Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2BC534u;
    // 0x2bc534: 0x0  nop
    ctx->pc = 0x2bc534u;
    // NOP
    // 0x2bc538: 0x0  nop
    ctx->pc = 0x2bc538u;
    // NOP
    // 0x2bc53c: 0x0  nop
    ctx->pc = 0x2bc53cu;
    // NOP
    // 0x2bc540: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x2bc540u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x2bc544: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x2bc544u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x2bc548: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x2bc548u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x2bc54c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2bc54cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2bc550: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x2bc550u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bc554: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2bc554u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2bc558: 0xc08b7cc  jal         func_22DF30
    ctx->pc = 0x2BC558u;
    SET_GPR_U32(ctx, 31, 0x2BC560u);
    ctx->pc = 0x2BC55Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BC558u;
    // 0x2bc55c: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x22DF30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x22DF30u, 0x2BC558u, 0x2BC560u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BC560u;
label_2bc560:
    // 0x2bc560: 0x3051ffff  andi        $s1, $v0, 0xFFFF
    ctx->pc = 0x2bc560u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x2bc564: 0x2a2300ca  slti        $v1, $s1, 0xCA
    ctx->pc = 0x2bc564u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)202) ? 1 : 0);
    // 0x2bc568: 0x54600006  bnel        $v1, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x2BC568u;
    {
        const bool branch_taken_0x2bc568 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x2bc568) {
            ctx->pc = 0x2BC56Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2BC568u;
            // 0x2bc56c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2BC584u;
            goto label_2bc584;
        }
    }
    ctx->pc = 0x2BC570u;
    // 0x2bc570: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2bc570u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2bc574:
    // 0x2bc574: 0x54800016  bnel        $a0, $zero, . + 4 + (0x16 << 2)
    ctx->pc = 0x2BC574u;
    {
        const bool branch_taken_0x2bc574 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x2bc574) {
            ctx->pc = 0x2BC578u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2BC574u;
            // 0x2bc578: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2BC5D0u;
            goto label_2bc5d0;
        }
    }
    ctx->pc = 0x2BC57Cu;
    // 0x2bc57c: 0x10000017  b           . + 4 + (0x17 << 2)
    ctx->pc = 0x2BC57Cu;
    {
        const bool branch_taken_0x2bc57c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BC580u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BC57Cu;
        // 0x2bc580: 0xdfbf0030  ld          $ra, 0x30($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bc57c) {
            ctx->pc = 0x2BC5DCu;
            goto label_2bc5dc;
        }
    }
    ctx->pc = 0x2BC584u;
label_2bc584:
    // 0x2bc584: 0xc0b892c  jal         func_2E24B0
    ctx->pc = 0x2BC584u;
    SET_GPR_U32(ctx, 31, 0x2BC58Cu);
    ctx->pc = 0x2E24B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2E24B0u, 0x2BC584u, 0x2BC58Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BC58Cu;
label_2bc58c:
    // 0x2bc58c: 0x54400003  bnel        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x2BC58Cu;
    {
        const bool branch_taken_0x2bc58c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2bc58c) {
            ctx->pc = 0x2BC590u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2BC58Cu;
            // 0x2bc590: 0x3224ffff  andi        $a0, $s1, 0xFFFF (Delay Slot)
            SET_GPR_U64(ctx, 4, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)65535);
            ctx->in_delay_slot = false;
            ctx->pc = 0x2BC59Cu;
            goto label_2bc59c;
        }
    }
    ctx->pc = 0x2BC594u;
    // 0x2bc594: 0x1000fff7  b           . + 4 + (-0x9 << 2)
    ctx->pc = 0x2BC594u;
    {
        const bool branch_taken_0x2bc594 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BC598u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BC594u;
        // 0x2bc598: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bc594) {
            ctx->pc = 0x2BC574u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2bc574;
        }
    }
    ctx->pc = 0x2BC59Cu;
label_2bc59c:
    // 0x2bc59c: 0x3c030039  lui         $v1, 0x39
    ctx->pc = 0x2bc59cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)57 << 16));
    // 0x2bc5a0: 0x246313d0  addiu       $v1, $v1, 0x13D0
    ctx->pc = 0x2bc5a0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 5072));
    // 0x2bc5a4: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x2bc5a4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x2bc5a8: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x2bc5a8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x2bc5ac: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x2bc5acu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x2bc5b0: 0x14800003  bnez        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2BC5B0u;
    {
        const bool branch_taken_0x2bc5b0 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x2bc5b0) {
            ctx->pc = 0x2BC5C0u;
            goto label_2bc5c0;
        }
    }
    ctx->pc = 0x2BC5B8u;
    // 0x2bc5b8: 0x1000ffee  b           . + 4 + (-0x12 << 2)
    ctx->pc = 0x2BC5B8u;
    {
        const bool branch_taken_0x2bc5b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BC5BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BC5B8u;
        // 0x2bc5bc: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bc5b8) {
            ctx->pc = 0x2BC574u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2bc574;
        }
    }
    ctx->pc = 0x2BC5C0u;
label_2bc5c0:
    // 0x2bc5c0: 0xc0856dc  jal         func_215B70
    ctx->pc = 0x2BC5C0u;
    SET_GPR_U32(ctx, 31, 0x2BC5C8u);
    ctx->pc = 0x215B70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x215B70u, 0x2BC5C0u, 0x2BC5C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BC5C8u;
label_2bc5c8:
    // 0x2bc5c8: 0x1000ffea  b           . + 4 + (-0x16 << 2)
    ctx->pc = 0x2BC5C8u;
    {
        const bool branch_taken_0x2bc5c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BC5CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BC5C8u;
        // 0x2bc5cc: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bc5c8) {
            ctx->pc = 0x2BC574u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2bc574;
        }
    }
    ctx->pc = 0x2BC5D0u;
label_2bc5d0:
    // 0x2bc5d0: 0xc07765c  jal         func_1DD970
    ctx->pc = 0x2BC5D0u;
    SET_GPR_U32(ctx, 31, 0x2BC5D8u);
    ctx->pc = 0x1DD970u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DD970u, 0x2BC5D0u, 0x2BC5D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BC5D8u;
label_2bc5d8:
    // 0x2bc5d8: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x2bc5d8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
label_2bc5dc:
    // 0x2bc5dc: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x2bc5dcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2bc5e0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2bc5e0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2bc5e4: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2bc5e4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2bc5e8: 0x3e00008  jr          $ra
    ctx->pc = 0x2BC5E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2BC5ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BC5E8u;
        // 0x2bc5ec: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2BC5E8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2BC5F0u;
label_2bc5f0:
    // 0x2bc5f0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x2bc5f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x2bc5f4: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x2bc5f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x2bc5f8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2bc5f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2bc5fc: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2bc5fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2bc600: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x2bc600u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bc604: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x2bc604u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bc608: 0xc0790a0  jal         func_1E4280
    ctx->pc = 0x2BC608u;
    SET_GPR_U32(ctx, 31, 0x2BC610u);
    ctx->pc = 0x2BC60Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BC608u;
    // 0x2bc60c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E4280u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E4280u, 0x2BC608u, 0x2BC610u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BC610u;
label_2bc610:
    // 0x2bc610: 0x50400003  beql        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x2BC610u;
    {
        const bool branch_taken_0x2bc610 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2bc610) {
            ctx->pc = 0x2BC614u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2BC610u;
            // 0x2bc614: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2BC620u;
            goto label_2bc620;
        }
    }
    ctx->pc = 0x2BC618u;
    // 0x2bc618: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x2BC618u;
    {
        const bool branch_taken_0x2bc618 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BC61Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BC618u;
        // 0x2bc61c: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bc618) {
            ctx->pc = 0x2BC62Cu;
            goto label_2bc62c;
        }
    }
    ctx->pc = 0x2BC620u;
label_2bc620:
    // 0x2bc620: 0xc0790c0  jal         func_1E4300
    ctx->pc = 0x2BC620u;
    SET_GPR_U32(ctx, 31, 0x2BC628u);
    ctx->pc = 0x1E4300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E4300u, 0x2BC620u, 0x2BC628u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BC628u;
label_2bc628:
    // 0x2bc628: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2bc628u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2bc62c:
    // 0x2bc62c: 0x27a30038  addiu       $v1, $sp, 0x38
    ctx->pc = 0x2bc62cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 56));
    // 0x2bc630: 0x10600008  beqz        $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x2BC630u;
    {
        const bool branch_taken_0x2bc630 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BC634u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BC630u;
        // 0x2bc634: 0x24020008  addiu       $v0, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bc630) {
            ctx->pc = 0x2BC654u;
            goto label_2bc654;
        }
    }
    ctx->pc = 0x2BC638u;
label_2bc638:
    // 0x2bc638: 0xa0600000  sb          $zero, 0x0($v1)
    ctx->pc = 0x2bc638u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x2bc63c: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x2bc63cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x2bc640: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x2bc640u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x2bc644: 0x0  nop
    ctx->pc = 0x2bc644u;
    // NOP
    // 0x2bc648: 0x0  nop
    ctx->pc = 0x2bc648u;
    // NOP
    // 0x2bc64c: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x2BC64Cu;
    {
        const bool branch_taken_0x2bc64c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2bc64c) {
            ctx->pc = 0x2BC638u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2bc638;
        }
    }
    ctx->pc = 0x2BC654u;
label_2bc654:
    // 0x2bc654: 0x3c060039  lui         $a2, 0x39
    ctx->pc = 0x2bc654u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)57 << 16));
    // 0x2bc658: 0x322500ff  andi        $a1, $s1, 0xFF
    ctx->pc = 0x2bc658u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x2bc65c: 0x24c61ab0  addiu       $a2, $a2, 0x1AB0
    ctx->pc = 0x2bc65cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 6832));
    // 0x2bc660: 0x8cc30000  lw          $v1, 0x0($a2)
    ctx->pc = 0x2bc660u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x391AB0u));
    // 0x2bc664: 0x84c4000a  lh          $a0, 0xA($a2)
    ctx->pc = 0x2bc664u;
    SET_GPR_S32(ctx, 4, (int16_t)FAST_READ16(0x391ABAu));
    // 0x2bc668: 0xa3001a  div         $zero, $a1, $v1
    ctx->pc = 0x2bc668u;
    { int32_t divisor = GPR_S32(ctx, 3);    int32_t dividend = GPR_S32(ctx, 5);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x2bc66c: 0x1010  mfhi        $v0
    ctx->pc = 0x2bc66cu;
    SET_GPR_U64(ctx, 2, ctx->hi);
    // 0x2bc670: 0x821018  mult        $v0, $a0, $v0
    ctx->pc = 0x2bc670u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x2bc674: 0x70a3001a  div1        $zero, $a1, $v1
    ctx->pc = 0x2bc674u;
    { int32_t divisor = GPR_S32(ctx, 3); int32_t dividend = GPR_S32(ctx, 5); if (divisor != 0) {     if (divisor == -1 && dividend == INT32_MIN) {         ctx->lo1 = (uint64_t)(int64_t)INT32_MIN; ctx->hi1 = 0;     } else {         ctx->lo1 = (uint64_t)(int64_t)(dividend / divisor);         ctx->hi1 = (uint64_t)(int64_t)(dividend % divisor);     } } else {     ctx->lo1 = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi1 = (uint64_t)(int64_t)dividend; } }
    // 0x2bc678: 0xa7a20038  sh          $v0, 0x38($sp)
    ctx->pc = 0x2bc678u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 56), (uint16_t)GPR_U32(ctx, 2));
    // 0x2bc67c: 0x8cc20004  lw          $v0, 0x4($a2)
    ctx->pc = 0x2bc67cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
    // 0x2bc680: 0x70001812  mflo1       $v1
    ctx->pc = 0x2bc680u;
    SET_GPR_U64(ctx, 3, ctx->lo1);
    // 0x2bc684: 0x62001a  div         $zero, $v1, $v0
    ctx->pc = 0x2bc684u;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 3);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x2bc688: 0x1810  mfhi        $v1
    ctx->pc = 0x2bc688u;
    SET_GPR_U64(ctx, 3, ctx->hi);
    // 0x2bc68c: 0x84c2000c  lh          $v0, 0xC($a2)
    ctx->pc = 0x2bc68cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 6), 12)));
    // 0x2bc690: 0x431818  mult        $v1, $v0, $v1
    ctx->pc = 0x2bc690u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x2bc694: 0xa7a2003e  sh          $v0, 0x3E($sp)
    ctx->pc = 0x2bc694u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 62), (uint16_t)GPR_U32(ctx, 2));
    // 0x2bc698: 0xa7a4003c  sh          $a0, 0x3C($sp)
    ctx->pc = 0x2bc698u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 60), (uint16_t)GPR_U32(ctx, 4));
    // 0x2bc69c: 0x24044ffc  addiu       $a0, $zero, 0x4FFC
    ctx->pc = 0x2bc69cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 20476));
    // 0x2bc6a0: 0x84c20008  lh          $v0, 0x8($a2)
    ctx->pc = 0x2bc6a0u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 6), 8)));
    // 0x2bc6a4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2bc6a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2bc6a8: 0xc0774bc  jal         func_1DD2F0
    ctx->pc = 0x2BC6A8u;
    SET_GPR_U32(ctx, 31, 0x2BC6B0u);
    ctx->pc = 0x2BC6ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BC6A8u;
    // 0x2bc6ac: 0xa7a2003a  sh          $v0, 0x3A($sp) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 29), 58), (uint16_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DD2F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DD2F0u, 0x2BC6A8u, 0x2BC6B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BC6B0u;
label_2bc6b0:
    // 0x2bc6b0: 0x5040000c  beql        $v0, $zero, . + 4 + (0xC << 2)
    ctx->pc = 0x2BC6B0u;
    {
        const bool branch_taken_0x2bc6b0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2bc6b0) {
            ctx->pc = 0x2BC6B4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2BC6B0u;
            // 0x2bc6b4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2BC6E4u;
            goto label_2bc6e4;
        }
    }
    ctx->pc = 0x2BC6B8u;
    // 0x2bc6b8: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x2bc6b8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bc6bc: 0xc079428  jal         func_1E50A0
    ctx->pc = 0x2BC6BCu;
    SET_GPR_U32(ctx, 31, 0x2BC6C4u);
    ctx->pc = 0x2BC6C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BC6BCu;
    // 0x2bc6c0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E50A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E50A0u, 0x2BC6BCu, 0x2BC6C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BC6C4u;
label_2bc6c4:
    // 0x2bc6c4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2bc6c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bc6c8: 0xc079304  jal         func_1E4C10
    ctx->pc = 0x2BC6C8u;
    SET_GPR_U32(ctx, 31, 0x2BC6D0u);
    ctx->pc = 0x2BC6CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BC6C8u;
    // 0x2bc6cc: 0x27a50038  addiu       $a1, $sp, 0x38 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 56));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E4C10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E4C10u, 0x2BC6C8u, 0x2BC6D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BC6D0u;
label_2bc6d0:
    // 0x2bc6d0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2bc6d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bc6d4: 0xc0797b8  jal         func_1E5EE0
    ctx->pc = 0x2BC6D4u;
    SET_GPR_U32(ctx, 31, 0x2BC6DCu);
    ctx->pc = 0x2BC6D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BC6D4u;
    // 0x2bc6d8: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E5EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E5EE0u, 0x2BC6D4u, 0x2BC6DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BC6DCu;
label_2bc6dc:
    // 0x2bc6dc: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x2BC6DCu;
    {
        const bool branch_taken_0x2bc6dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BC6E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BC6DCu;
        // 0x2bc6e0: 0xdfbf0020  ld          $ra, 0x20($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bc6dc) {
            ctx->pc = 0x2BC6F4u;
            goto label_2bc6f4;
        }
    }
    ctx->pc = 0x2BC6E4u;
label_2bc6e4:
    // 0x2bc6e4: 0xc0797b8  jal         func_1E5EE0
    ctx->pc = 0x2BC6E4u;
    SET_GPR_U32(ctx, 31, 0x2BC6ECu);
    ctx->pc = 0x2BC6E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BC6E4u;
    // 0x2bc6e8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E5EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E5EE0u, 0x2BC6E4u, 0x2BC6ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BC6ECu;
label_2bc6ec:
    // 0x2bc6ec: 0x1000fffb  b           . + 4 + (-0x5 << 2)
    ctx->pc = 0x2BC6ECu;
    {
        const bool branch_taken_0x2bc6ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2bc6ec) {
            ctx->pc = 0x2BC6DCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2bc6dc;
        }
    }
    ctx->pc = 0x2BC6F4u;
label_2bc6f4:
    // 0x2bc6f4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2bc6f4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2bc6f8: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2bc6f8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2bc6fc: 0x3e00008  jr          $ra
    ctx->pc = 0x2BC6FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2BC700u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BC6FCu;
        // 0x2bc700: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2BC6FCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2BC704u;
    // 0x2bc704: 0x0  nop
    ctx->pc = 0x2bc704u;
    // NOP
    // 0x2bc708: 0x0  nop
    ctx->pc = 0x2bc708u;
    // NOP
    // 0x2bc70c: 0x0  nop
    ctx->pc = 0x2bc70cu;
    // NOP
    // 0x2bc710: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x2bc710u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x2bc714: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x2bc714u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x2bc718: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x2bc718u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x2bc71c: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x2bc71cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bc720: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x2bc720u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x2bc724: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x2bc724u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bc728: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2bc728u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2bc72c: 0xe0902d  daddu       $s2, $a3, $zero
    ctx->pc = 0x2bc72cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bc730: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x2bc730u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bc734: 0xc0b8954  jal         func_2E2550
    ctx->pc = 0x2BC734u;
    SET_GPR_U32(ctx, 31, 0x2BC73Cu);
    ctx->pc = 0x2BC738u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BC734u;
    // 0x2bc738: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2E2550u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2E2550u, 0x2BC734u, 0x2BC73Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BC73Cu;
label_2bc73c:
    // 0x2bc73c: 0x3c030039  lui         $v1, 0x39
    ctx->pc = 0x2bc73cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)57 << 16));
    // 0x2bc740: 0x24114ecb  addiu       $s1, $zero, 0x4ECB
    ctx->pc = 0x2bc740u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 20171));
    // 0x2bc744: 0x84641c18  lh          $a0, 0x1C18($v1)
    ctx->pc = 0x2bc744u;
    SET_GPR_S32(ctx, 4, (int16_t)FAST_READ16(0x391C18u));
    // 0x2bc748: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2bc748u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bc74c: 0x24054ffc  addiu       $a1, $zero, 0x4FFC
    ctx->pc = 0x2bc74cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20476));
    // 0x2bc750: 0x24060003  addiu       $a2, $zero, 0x3
    ctx->pc = 0x2bc750u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x2bc754: 0x3c030039  lui         $v1, 0x39
    ctx->pc = 0x2bc754u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)57 << 16));
    // 0x2bc758: 0xa7a40058  sh          $a0, 0x58($sp)
    ctx->pc = 0x2bc758u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 88), (uint16_t)GPR_U32(ctx, 4));
    // 0x2bc75c: 0x84681c1a  lh          $t0, 0x1C1A($v1)
    ctx->pc = 0x2bc75cu;
    SET_GPR_S32(ctx, 8, (int16_t)FAST_READ16(0x391C1Au));
    // 0x2bc760: 0x3c030039  lui         $v1, 0x39
    ctx->pc = 0x2bc760u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)57 << 16));
    // 0x2bc764: 0xa7a8005a  sh          $t0, 0x5A($sp)
    ctx->pc = 0x2bc764u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 90), (uint16_t)GPR_U32(ctx, 8));
    // 0x2bc768: 0x84691c1c  lh          $t1, 0x1C1C($v1)
    ctx->pc = 0x2bc768u;
    SET_GPR_S32(ctx, 9, (int16_t)FAST_READ16(0x391C1Cu));
    // 0x2bc76c: 0x24080007  addiu       $t0, $zero, 0x7
    ctx->pc = 0x2bc76cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x2bc770: 0x3c030039  lui         $v1, 0x39
    ctx->pc = 0x2bc770u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)57 << 16));
    // 0x2bc774: 0xa7a9005c  sh          $t1, 0x5C($sp)
    ctx->pc = 0x2bc774u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 92), (uint16_t)GPR_U32(ctx, 9));
    // 0x2bc778: 0x84671c1e  lh          $a3, 0x1C1E($v1)
    ctx->pc = 0x2bc778u;
    SET_GPR_S32(ctx, 7, (int16_t)FAST_READ16(0x391C1Eu));
    // 0x2bc77c: 0xa7a7005e  sh          $a3, 0x5E($sp)
    ctx->pc = 0x2bc77cu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 94), (uint16_t)GPR_U32(ctx, 7));
    // 0x2bc780: 0x24034ecc  addiu       $v1, $zero, 0x4ECC
    ctx->pc = 0x2bc780u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 20172));
    // 0x2bc784: 0x90470031  lbu         $a3, 0x31($v0)
    ctx->pc = 0x2bc784u;
    SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 49)));
    // 0x2bc788: 0x72880b  movn        $s1, $v1, $s2
    ctx->pc = 0x2bc788u;
    if (GPR_U64(ctx, 18) != 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 3));
    // 0x2bc78c: 0xc0af984  jal         func_2BE610
    ctx->pc = 0x2BC78Cu;
    SET_GPR_U32(ctx, 31, 0x2BC794u);
    ctx->pc = 0x2BC790u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BC78Cu;
    // 0x2bc790: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2BE610u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2BE610u, 0x2BC78Cu, 0x2BC794u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BC794u;
label_2bc794:
    // 0x2bc794: 0x2412000c  addiu       $s2, $zero, 0xC
    ctx->pc = 0x2bc794u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x2bc798: 0x2a41000f  slti        $at, $s2, 0xF
    ctx->pc = 0x2bc798u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)15) ? 1 : 0);
    // 0x2bc79c: 0x1020000a  beqz        $at, . + 4 + (0xA << 2)
    ctx->pc = 0x2BC79Cu;
    {
        const bool branch_taken_0x2bc79c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2bc79c) {
            ctx->pc = 0x2BC7C8u;
            goto label_2bc7c8;
        }
    }
    ctx->pc = 0x2BC7A4u;
label_2bc7a4:
    // 0x2bc7a4: 0x121040  sll         $v0, $s2, 1
    ctx->pc = 0x2bc7a4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 18), 1));
    // 0x2bc7a8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2bc7a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bc7ac: 0x2022821  addu        $a1, $s0, $v0
    ctx->pc = 0x2bc7acu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x2bc7b0: 0xc0afa74  jal         func_2BE9D0
    ctx->pc = 0x2BC7B0u;
    SET_GPR_U32(ctx, 31, 0x2BC7B8u);
    ctx->pc = 0x2BC7B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BC7B0u;
    // 0x2bc7b4: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2BE9D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2BE9D0u, 0x2BC7B0u, 0x2BC7B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BC7B8u;
label_2bc7b8:
    // 0x2bc7b8: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x2bc7b8u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x2bc7bc: 0x2a41000f  slti        $at, $s2, 0xF
    ctx->pc = 0x2bc7bcu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)15) ? 1 : 0);
    // 0x2bc7c0: 0x1420fff8  bnez        $at, . + 4 + (-0x8 << 2)
    ctx->pc = 0x2BC7C0u;
    {
        const bool branch_taken_0x2bc7c0 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x2bc7c0) {
            ctx->pc = 0x2BC7A4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2bc7a4;
        }
    }
    ctx->pc = 0x2BC7C8u;
label_2bc7c8:
    // 0x2bc7c8: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x2bc7c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bc7cc: 0xc0790a0  jal         func_1E4280
    ctx->pc = 0x2BC7CCu;
    SET_GPR_U32(ctx, 31, 0x2BC7D4u);
    ctx->pc = 0x2BC7D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BC7CCu;
    // 0x2bc7d0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E4280u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E4280u, 0x2BC7CCu, 0x2BC7D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BC7D4u;
label_2bc7d4:
    // 0x2bc7d4: 0x50400003  beql        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x2BC7D4u;
    {
        const bool branch_taken_0x2bc7d4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2bc7d4) {
            ctx->pc = 0x2BC7D8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2BC7D4u;
            // 0x2bc7d8: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2BC7E4u;
            goto label_2bc7e4;
        }
    }
    ctx->pc = 0x2BC7DCu;
    // 0x2bc7dc: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x2BC7DCu;
    {
        const bool branch_taken_0x2bc7dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BC7E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BC7DCu;
        // 0x2bc7e0: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bc7dc) {
            ctx->pc = 0x2BC7F0u;
            goto label_2bc7f0;
        }
    }
    ctx->pc = 0x2BC7E4u;
label_2bc7e4:
    // 0x2bc7e4: 0xc0790c0  jal         func_1E4300
    ctx->pc = 0x2BC7E4u;
    SET_GPR_U32(ctx, 31, 0x2BC7ECu);
    ctx->pc = 0x1E4300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E4300u, 0x2BC7E4u, 0x2BC7ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BC7ECu;
label_2bc7ec:
    // 0x2bc7ec: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2bc7ecu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2bc7f0:
    // 0x2bc7f0: 0xc0774bc  jal         func_1DD2F0
    ctx->pc = 0x2BC7F0u;
    SET_GPR_U32(ctx, 31, 0x2BC7F8u);
    ctx->pc = 0x2BC7F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BC7F0u;
    // 0x2bc7f4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DD2F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DD2F0u, 0x2BC7F0u, 0x2BC7F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BC7F8u;
label_2bc7f8:
    // 0x2bc7f8: 0x5040000f  beql        $v0, $zero, . + 4 + (0xF << 2)
    ctx->pc = 0x2BC7F8u;
    {
        const bool branch_taken_0x2bc7f8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2bc7f8) {
            ctx->pc = 0x2BC7FCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2BC7F8u;
            // 0x2bc7fc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2BC838u;
            goto label_2bc838;
        }
    }
    ctx->pc = 0x2BC800u;
    // 0x2bc800: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x2bc800u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bc804: 0xc079428  jal         func_1E50A0
    ctx->pc = 0x2BC804u;
    SET_GPR_U32(ctx, 31, 0x2BC80Cu);
    ctx->pc = 0x2BC808u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BC804u;
    // 0x2bc808: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E50A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E50A0u, 0x2BC804u, 0x2BC80Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BC80Cu;
label_2bc80c:
    // 0x2bc80c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2bc80cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bc810: 0xc079304  jal         func_1E4C10
    ctx->pc = 0x2BC810u;
    SET_GPR_U32(ctx, 31, 0x2BC818u);
    ctx->pc = 0x2BC814u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BC810u;
    // 0x2bc814: 0x27a50058  addiu       $a1, $sp, 0x58 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 88));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E4C10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E4C10u, 0x2BC810u, 0x2BC818u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BC818u;
label_2bc818:
    // 0x2bc818: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2bc818u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bc81c: 0xc0797b8  jal         func_1E5EE0
    ctx->pc = 0x2BC81Cu;
    SET_GPR_U32(ctx, 31, 0x2BC824u);
    ctx->pc = 0x2BC820u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BC81Cu;
    // 0x2bc820: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E5EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E5EE0u, 0x2BC81Cu, 0x2BC824u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BC824u;
label_2bc824:
    // 0x2bc824: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x2bc824u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_2bc828:
    // 0x2bc828: 0xc079038  jal         func_1E40E0
    ctx->pc = 0x2BC828u;
    SET_GPR_U32(ctx, 31, 0x2BC830u);
    ctx->pc = 0x2BC82Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BC828u;
    // 0x2bc82c: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E40E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E40E0u, 0x2BC828u, 0x2BC830u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BC830u;
label_2bc830:
    // 0x2bc830: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x2BC830u;
    {
        const bool branch_taken_0x2bc830 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BC834u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BC830u;
        // 0x2bc834: 0xdfbf0040  ld          $ra, 0x40($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bc830) {
            ctx->pc = 0x2BC848u;
            goto label_2bc848;
        }
    }
    ctx->pc = 0x2BC838u;
label_2bc838:
    // 0x2bc838: 0xc0797b8  jal         func_1E5EE0
    ctx->pc = 0x2BC838u;
    SET_GPR_U32(ctx, 31, 0x2BC840u);
    ctx->pc = 0x2BC83Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BC838u;
    // 0x2bc83c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E5EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E5EE0u, 0x2BC838u, 0x2BC840u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BC840u;
label_2bc840:
    // 0x2bc840: 0x1000fff9  b           . + 4 + (-0x7 << 2)
    ctx->pc = 0x2BC840u;
    {
        const bool branch_taken_0x2bc840 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BC844u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BC840u;
        // 0x2bc844: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bc840) {
            ctx->pc = 0x2BC828u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2bc828;
        }
    }
    ctx->pc = 0x2BC848u;
label_2bc848:
    // 0x2bc848: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x2bc848u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2bc84c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x2bc84cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2bc850: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2bc850u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2bc854: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2bc854u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2bc858: 0x3e00008  jr          $ra
    ctx->pc = 0x2BC858u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2BC85Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BC858u;
        // 0x2bc85c: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2BC858u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2BC860u;
label_2bc860:
    // 0x2bc860: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x2bc860u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x2bc864: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x2bc864u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x2bc868: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x2bc868u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x2bc86c: 0x24080007  addiu       $t0, $zero, 0x7
    ctx->pc = 0x2bc86cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x2bc870: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x2bc870u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x2bc874: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x2bc874u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x2bc878: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2bc878u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2bc87c: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x2bc87cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bc880: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2bc880u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2bc884: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x2bc884u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bc888: 0x84441c18  lh          $a0, 0x1C18($v0)
    ctx->pc = 0x2bc888u;
    SET_GPR_S32(ctx, 4, (int16_t)FAST_READ16(0x391C18u));
    // 0x2bc88c: 0x24104ecb  addiu       $s0, $zero, 0x4ECB
    ctx->pc = 0x2bc88cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 20171));
    // 0x2bc890: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x2bc890u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x2bc894: 0xa7a40058  sh          $a0, 0x58($sp)
    ctx->pc = 0x2bc894u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 88), (uint16_t)GPR_U32(ctx, 4));
    // 0x2bc898: 0x84491c1a  lh          $t1, 0x1C1A($v0)
    ctx->pc = 0x2bc898u;
    SET_GPR_S32(ctx, 9, (int16_t)FAST_READ16(0x391C1Au));
    // 0x2bc89c: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x2bc89cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x2bc8a0: 0xa7a9005a  sh          $t1, 0x5A($sp)
    ctx->pc = 0x2bc8a0u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 90), (uint16_t)GPR_U32(ctx, 9));
    // 0x2bc8a4: 0x84471c1c  lh          $a3, 0x1C1C($v0)
    ctx->pc = 0x2bc8a4u;
    SET_GPR_S32(ctx, 7, (int16_t)FAST_READ16(0x391C1Cu));
    // 0x2bc8a8: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x2bc8a8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x2bc8ac: 0xa7a7005c  sh          $a3, 0x5C($sp)
    ctx->pc = 0x2bc8acu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 92), (uint16_t)GPR_U32(ctx, 7));
    // 0x2bc8b0: 0x84431c1e  lh          $v1, 0x1C1E($v0)
    ctx->pc = 0x2bc8b0u;
    SET_GPR_S32(ctx, 3, (int16_t)FAST_READ16(0x391C1Eu));
    // 0x2bc8b4: 0xa7a3005e  sh          $v1, 0x5E($sp)
    ctx->pc = 0x2bc8b4u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 94), (uint16_t)GPR_U32(ctx, 3));
    // 0x2bc8b8: 0x24024ecc  addiu       $v0, $zero, 0x4ECC
    ctx->pc = 0x2bc8b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20172));
    // 0x2bc8bc: 0x90a70031  lbu         $a3, 0x31($a1)
    ctx->pc = 0x2bc8bcu;
    SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 49)));
    // 0x2bc8c0: 0x46800b  movn        $s0, $v0, $a2
    ctx->pc = 0x2bc8c0u;
    if (GPR_U64(ctx, 6) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 2));
    // 0x2bc8c4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2bc8c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bc8c8: 0x24060003  addiu       $a2, $zero, 0x3
    ctx->pc = 0x2bc8c8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x2bc8cc: 0xc0af984  jal         func_2BE610
    ctx->pc = 0x2BC8CCu;
    SET_GPR_U32(ctx, 31, 0x2BC8D4u);
    ctx->pc = 0x2BC8D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BC8CCu;
    // 0x2bc8d0: 0x24054ffc  addiu       $a1, $zero, 0x4FFC (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20476));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2BE610u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2BE610u, 0x2BC8CCu, 0x2BC8D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BC8D4u;
label_2bc8d4:
    // 0x2bc8d4: 0x2413000c  addiu       $s3, $zero, 0xC
    ctx->pc = 0x2bc8d4u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x2bc8d8: 0x2a61000f  slti        $at, $s3, 0xF
    ctx->pc = 0x2bc8d8u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 19) < (int64_t)(int32_t)15) ? 1 : 0);
    // 0x2bc8dc: 0x1020000a  beqz        $at, . + 4 + (0xA << 2)
    ctx->pc = 0x2BC8DCu;
    {
        const bool branch_taken_0x2bc8dc = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2bc8dc) {
            ctx->pc = 0x2BC908u;
            goto label_2bc908;
        }
    }
    ctx->pc = 0x2BC8E4u;
label_2bc8e4:
    // 0x2bc8e4: 0x131040  sll         $v0, $s3, 1
    ctx->pc = 0x2bc8e4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 19), 1));
    // 0x2bc8e8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2bc8e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bc8ec: 0x2222821  addu        $a1, $s1, $v0
    ctx->pc = 0x2bc8ecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x2bc8f0: 0xc0afa74  jal         func_2BE9D0
    ctx->pc = 0x2BC8F0u;
    SET_GPR_U32(ctx, 31, 0x2BC8F8u);
    ctx->pc = 0x2BC8F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BC8F0u;
    // 0x2bc8f4: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2BE9D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2BE9D0u, 0x2BC8F0u, 0x2BC8F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BC8F8u;
label_2bc8f8:
    // 0x2bc8f8: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x2bc8f8u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x2bc8fc: 0x2a61000f  slti        $at, $s3, 0xF
    ctx->pc = 0x2bc8fcu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 19) < (int64_t)(int32_t)15) ? 1 : 0);
    // 0x2bc900: 0x1420fff8  bnez        $at, . + 4 + (-0x8 << 2)
    ctx->pc = 0x2BC900u;
    {
        const bool branch_taken_0x2bc900 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x2bc900) {
            ctx->pc = 0x2BC8E4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2bc8e4;
        }
    }
    ctx->pc = 0x2BC908u;
label_2bc908:
    // 0x2bc908: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x2bc908u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bc90c: 0xc0790a0  jal         func_1E4280
    ctx->pc = 0x2BC90Cu;
    SET_GPR_U32(ctx, 31, 0x2BC914u);
    ctx->pc = 0x2BC910u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BC90Cu;
    // 0x2bc910: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E4280u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E4280u, 0x2BC90Cu, 0x2BC914u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BC914u;
label_2bc914:
    // 0x2bc914: 0x50400003  beql        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x2BC914u;
    {
        const bool branch_taken_0x2bc914 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2bc914) {
            ctx->pc = 0x2BC918u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2BC914u;
            // 0x2bc918: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2BC924u;
            goto label_2bc924;
        }
    }
    ctx->pc = 0x2BC91Cu;
    // 0x2bc91c: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x2BC91Cu;
    {
        const bool branch_taken_0x2bc91c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BC920u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BC91Cu;
        // 0x2bc920: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bc91c) {
            ctx->pc = 0x2BC930u;
            goto label_2bc930;
        }
    }
    ctx->pc = 0x2BC924u;
label_2bc924:
    // 0x2bc924: 0xc0790c0  jal         func_1E4300
    ctx->pc = 0x2BC924u;
    SET_GPR_U32(ctx, 31, 0x2BC92Cu);
    ctx->pc = 0x1E4300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E4300u, 0x2BC924u, 0x2BC92Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BC92Cu;
label_2bc92c:
    // 0x2bc92c: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x2bc92cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2bc930:
    // 0x2bc930: 0xc0774bc  jal         func_1DD2F0
    ctx->pc = 0x2BC930u;
    SET_GPR_U32(ctx, 31, 0x2BC938u);
    ctx->pc = 0x2BC934u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BC930u;
    // 0x2bc934: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DD2F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DD2F0u, 0x2BC930u, 0x2BC938u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BC938u;
label_2bc938:
    // 0x2bc938: 0x5040000f  beql        $v0, $zero, . + 4 + (0xF << 2)
    ctx->pc = 0x2BC938u;
    {
        const bool branch_taken_0x2bc938 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2bc938) {
            ctx->pc = 0x2BC93Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2BC938u;
            // 0x2bc93c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2BC978u;
            goto label_2bc978;
        }
    }
    ctx->pc = 0x2BC940u;
    // 0x2bc940: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x2bc940u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bc944: 0xc079428  jal         func_1E50A0
    ctx->pc = 0x2BC944u;
    SET_GPR_U32(ctx, 31, 0x2BC94Cu);
    ctx->pc = 0x2BC948u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BC944u;
    // 0x2bc948: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E50A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E50A0u, 0x2BC944u, 0x2BC94Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BC94Cu;
label_2bc94c:
    // 0x2bc94c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2bc94cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bc950: 0xc079304  jal         func_1E4C10
    ctx->pc = 0x2BC950u;
    SET_GPR_U32(ctx, 31, 0x2BC958u);
    ctx->pc = 0x2BC954u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BC950u;
    // 0x2bc954: 0x27a50058  addiu       $a1, $sp, 0x58 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 88));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E4C10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E4C10u, 0x2BC950u, 0x2BC958u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BC958u;
label_2bc958:
    // 0x2bc958: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2bc958u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bc95c: 0xc0797b8  jal         func_1E5EE0
    ctx->pc = 0x2BC95Cu;
    SET_GPR_U32(ctx, 31, 0x2BC964u);
    ctx->pc = 0x2BC960u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BC95Cu;
    // 0x2bc960: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E5EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E5EE0u, 0x2BC95Cu, 0x2BC964u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BC964u;
label_2bc964:
    // 0x2bc964: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x2bc964u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_2bc968:
    // 0x2bc968: 0xc079038  jal         func_1E40E0
    ctx->pc = 0x2BC968u;
    SET_GPR_U32(ctx, 31, 0x2BC970u);
    ctx->pc = 0x2BC96Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BC968u;
    // 0x2bc96c: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E40E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E40E0u, 0x2BC968u, 0x2BC970u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BC970u;
label_2bc970:
    // 0x2bc970: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x2BC970u;
    {
        const bool branch_taken_0x2bc970 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BC974u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BC970u;
        // 0x2bc974: 0xdfbf0040  ld          $ra, 0x40($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bc970) {
            ctx->pc = 0x2BC988u;
            goto label_2bc988;
        }
    }
    ctx->pc = 0x2BC978u;
label_2bc978:
    // 0x2bc978: 0xc0797b8  jal         func_1E5EE0
    ctx->pc = 0x2BC978u;
    SET_GPR_U32(ctx, 31, 0x2BC980u);
    ctx->pc = 0x2BC97Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BC978u;
    // 0x2bc97c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E5EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E5EE0u, 0x2BC978u, 0x2BC980u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BC980u;
label_2bc980:
    // 0x2bc980: 0x1000fff9  b           . + 4 + (-0x7 << 2)
    ctx->pc = 0x2BC980u;
    {
        const bool branch_taken_0x2bc980 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BC984u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BC980u;
        // 0x2bc984: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bc980) {
            ctx->pc = 0x2BC968u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2bc968;
        }
    }
    ctx->pc = 0x2BC988u;
label_2bc988:
    // 0x2bc988: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x2bc988u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2bc98c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x2bc98cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2bc990: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2bc990u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2bc994: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2bc994u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2bc998: 0x3e00008  jr          $ra
    ctx->pc = 0x2BC998u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2BC99Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BC998u;
        // 0x2bc99c: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2BC998u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2BC9A0u;
label_2bc9a0:
    // 0x2bc9a0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x2bc9a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x2bc9a4: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x2bc9a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x2bc9a8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2bc9a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2bc9ac: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2bc9acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2bc9b0: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x2bc9b0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bc9b4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x2bc9b4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bc9b8: 0xc0790a0  jal         func_1E4280
    ctx->pc = 0x2BC9B8u;
    SET_GPR_U32(ctx, 31, 0x2BC9C0u);
    ctx->pc = 0x2BC9BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BC9B8u;
    // 0x2bc9bc: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E4280u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E4280u, 0x2BC9B8u, 0x2BC9C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BC9C0u;
label_2bc9c0:
    // 0x2bc9c0: 0x50400003  beql        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x2BC9C0u;
    {
        const bool branch_taken_0x2bc9c0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2bc9c0) {
            ctx->pc = 0x2BC9C4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2BC9C0u;
            // 0x2bc9c4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2BC9D0u;
            goto label_2bc9d0;
        }
    }
    ctx->pc = 0x2BC9C8u;
    // 0x2bc9c8: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x2BC9C8u;
    {
        const bool branch_taken_0x2bc9c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BC9CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BC9C8u;
        // 0x2bc9cc: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bc9c8) {
            ctx->pc = 0x2BC9DCu;
            goto label_2bc9dc;
        }
    }
    ctx->pc = 0x2BC9D0u;
label_2bc9d0:
    // 0x2bc9d0: 0xc0790c0  jal         func_1E4300
    ctx->pc = 0x2BC9D0u;
    SET_GPR_U32(ctx, 31, 0x2BC9D8u);
    ctx->pc = 0x1E4300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E4300u, 0x2BC9D0u, 0x2BC9D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BC9D8u;
label_2bc9d8:
    // 0x2bc9d8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2bc9d8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2bc9dc:
    // 0x2bc9dc: 0x27a30038  addiu       $v1, $sp, 0x38
    ctx->pc = 0x2bc9dcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 56));
    // 0x2bc9e0: 0x10600008  beqz        $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x2BC9E0u;
    {
        const bool branch_taken_0x2bc9e0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BC9E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BC9E0u;
        // 0x2bc9e4: 0x24020008  addiu       $v0, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bc9e0) {
            ctx->pc = 0x2BCA04u;
            goto label_2bca04;
        }
    }
    ctx->pc = 0x2BC9E8u;
label_2bc9e8:
    // 0x2bc9e8: 0xa0600000  sb          $zero, 0x0($v1)
    ctx->pc = 0x2bc9e8u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x2bc9ec: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x2bc9ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x2bc9f0: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x2bc9f0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x2bc9f4: 0x0  nop
    ctx->pc = 0x2bc9f4u;
    // NOP
    // 0x2bc9f8: 0x0  nop
    ctx->pc = 0x2bc9f8u;
    // NOP
    // 0x2bc9fc: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x2BC9FCu;
    {
        const bool branch_taken_0x2bc9fc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2bc9fc) {
            ctx->pc = 0x2BC9E8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2bc9e8;
        }
    }
    ctx->pc = 0x2BCA04u;
label_2bca04:
    // 0x2bca04: 0x3c060039  lui         $a2, 0x39
    ctx->pc = 0x2bca04u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)57 << 16));
    // 0x2bca08: 0x322500ff  andi        $a1, $s1, 0xFF
    ctx->pc = 0x2bca08u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x2bca0c: 0x24c61aa0  addiu       $a2, $a2, 0x1AA0
    ctx->pc = 0x2bca0cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 6816));
    // 0x2bca10: 0x8cc30000  lw          $v1, 0x0($a2)
    ctx->pc = 0x2bca10u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x391AA0u));
    // 0x2bca14: 0x84c4000a  lh          $a0, 0xA($a2)
    ctx->pc = 0x2bca14u;
    SET_GPR_S32(ctx, 4, (int16_t)FAST_READ16(0x391AAAu));
    // 0x2bca18: 0xa3001a  div         $zero, $a1, $v1
    ctx->pc = 0x2bca18u;
    { int32_t divisor = GPR_S32(ctx, 3);    int32_t dividend = GPR_S32(ctx, 5);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x2bca1c: 0x1010  mfhi        $v0
    ctx->pc = 0x2bca1cu;
    SET_GPR_U64(ctx, 2, ctx->hi);
    // 0x2bca20: 0x821018  mult        $v0, $a0, $v0
    ctx->pc = 0x2bca20u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x2bca24: 0x70a3001a  div1        $zero, $a1, $v1
    ctx->pc = 0x2bca24u;
    { int32_t divisor = GPR_S32(ctx, 3); int32_t dividend = GPR_S32(ctx, 5); if (divisor != 0) {     if (divisor == -1 && dividend == INT32_MIN) {         ctx->lo1 = (uint64_t)(int64_t)INT32_MIN; ctx->hi1 = 0;     } else {         ctx->lo1 = (uint64_t)(int64_t)(dividend / divisor);         ctx->hi1 = (uint64_t)(int64_t)(dividend % divisor);     } } else {     ctx->lo1 = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi1 = (uint64_t)(int64_t)dividend; } }
    // 0x2bca28: 0xa7a20038  sh          $v0, 0x38($sp)
    ctx->pc = 0x2bca28u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 56), (uint16_t)GPR_U32(ctx, 2));
    // 0x2bca2c: 0x8cc20004  lw          $v0, 0x4($a2)
    ctx->pc = 0x2bca2cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
    // 0x2bca30: 0x70001812  mflo1       $v1
    ctx->pc = 0x2bca30u;
    SET_GPR_U64(ctx, 3, ctx->lo1);
    // 0x2bca34: 0x62001a  div         $zero, $v1, $v0
    ctx->pc = 0x2bca34u;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 3);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x2bca38: 0x1810  mfhi        $v1
    ctx->pc = 0x2bca38u;
    SET_GPR_U64(ctx, 3, ctx->hi);
    // 0x2bca3c: 0x84c2000c  lh          $v0, 0xC($a2)
    ctx->pc = 0x2bca3cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 6), 12)));
    // 0x2bca40: 0x431818  mult        $v1, $v0, $v1
    ctx->pc = 0x2bca40u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x2bca44: 0xa7a2003e  sh          $v0, 0x3E($sp)
    ctx->pc = 0x2bca44u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 62), (uint16_t)GPR_U32(ctx, 2));
    // 0x2bca48: 0xa7a4003c  sh          $a0, 0x3C($sp)
    ctx->pc = 0x2bca48u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 60), (uint16_t)GPR_U32(ctx, 4));
    // 0x2bca4c: 0x24044ffc  addiu       $a0, $zero, 0x4FFC
    ctx->pc = 0x2bca4cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 20476));
    // 0x2bca50: 0x84c20008  lh          $v0, 0x8($a2)
    ctx->pc = 0x2bca50u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 6), 8)));
    // 0x2bca54: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2bca54u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2bca58: 0xc0774bc  jal         func_1DD2F0
    ctx->pc = 0x2BCA58u;
    SET_GPR_U32(ctx, 31, 0x2BCA60u);
    ctx->pc = 0x2BCA5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BCA58u;
    // 0x2bca5c: 0xa7a2003a  sh          $v0, 0x3A($sp) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 29), 58), (uint16_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DD2F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DD2F0u, 0x2BCA58u, 0x2BCA60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BCA60u;
label_2bca60:
    // 0x2bca60: 0x5040000c  beql        $v0, $zero, . + 4 + (0xC << 2)
    ctx->pc = 0x2BCA60u;
    {
        const bool branch_taken_0x2bca60 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2bca60) {
            ctx->pc = 0x2BCA64u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2BCA60u;
            // 0x2bca64: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2BCA94u;
            goto label_2bca94;
        }
    }
    ctx->pc = 0x2BCA68u;
    // 0x2bca68: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x2bca68u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bca6c: 0xc079428  jal         func_1E50A0
    ctx->pc = 0x2BCA6Cu;
    SET_GPR_U32(ctx, 31, 0x2BCA74u);
    ctx->pc = 0x2BCA70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BCA6Cu;
    // 0x2bca70: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E50A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E50A0u, 0x2BCA6Cu, 0x2BCA74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BCA74u;
label_2bca74:
    // 0x2bca74: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2bca74u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bca78: 0xc079304  jal         func_1E4C10
    ctx->pc = 0x2BCA78u;
    SET_GPR_U32(ctx, 31, 0x2BCA80u);
    ctx->pc = 0x2BCA7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BCA78u;
    // 0x2bca7c: 0x27a50038  addiu       $a1, $sp, 0x38 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 56));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E4C10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E4C10u, 0x2BCA78u, 0x2BCA80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BCA80u;
label_2bca80:
    // 0x2bca80: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2bca80u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bca84: 0xc0797b8  jal         func_1E5EE0
    ctx->pc = 0x2BCA84u;
    SET_GPR_U32(ctx, 31, 0x2BCA8Cu);
    ctx->pc = 0x2BCA88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BCA84u;
    // 0x2bca88: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E5EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E5EE0u, 0x2BCA84u, 0x2BCA8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BCA8Cu;
label_2bca8c:
    // 0x2bca8c: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x2BCA8Cu;
    {
        const bool branch_taken_0x2bca8c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BCA90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BCA8Cu;
        // 0x2bca90: 0xdfbf0020  ld          $ra, 0x20($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bca8c) {
            ctx->pc = 0x2BCAA4u;
            goto label_2bcaa4;
        }
    }
    ctx->pc = 0x2BCA94u;
label_2bca94:
    // 0x2bca94: 0xc0797b8  jal         func_1E5EE0
    ctx->pc = 0x2BCA94u;
    SET_GPR_U32(ctx, 31, 0x2BCA9Cu);
    ctx->pc = 0x2BCA98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BCA94u;
    // 0x2bca98: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E5EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E5EE0u, 0x2BCA94u, 0x2BCA9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BCA9Cu;
label_2bca9c:
    // 0x2bca9c: 0x1000fffb  b           . + 4 + (-0x5 << 2)
    ctx->pc = 0x2BCA9Cu;
    {
        const bool branch_taken_0x2bca9c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2bca9c) {
            ctx->pc = 0x2BCA8Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2bca8c;
        }
    }
    ctx->pc = 0x2BCAA4u;
label_2bcaa4:
    // 0x2bcaa4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2bcaa4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2bcaa8: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2bcaa8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2bcaac: 0x3e00008  jr          $ra
    ctx->pc = 0x2BCAACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2BCAB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BCAACu;
        // 0x2bcab0: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2BCAACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2BCAB4u;
    // 0x2bcab4: 0x0  nop
    ctx->pc = 0x2bcab4u;
    // NOP
    // 0x2bcab8: 0x0  nop
    ctx->pc = 0x2bcab8u;
    // NOP
    // 0x2bcabc: 0x0  nop
    ctx->pc = 0x2bcabcu;
    // NOP
    // 0x2bcac0: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x2bcac0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x2bcac4: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x2bcac4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x2bcac8: 0xffbf0080  sd          $ra, 0x80($sp)
    ctx->pc = 0x2bcac8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 31));
    // 0x2bcacc: 0x7fb70070  sq          $s7, 0x70($sp)
    ctx->pc = 0x2bcaccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 23));
    // 0x2bcad0: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x2bcad0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x2bcad4: 0x27b7009e  addiu       $s7, $sp, 0x9E
    ctx->pc = 0x2bcad4u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 29), 158));
    // 0x2bcad8: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x2bcad8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x2bcadc: 0x27b6009c  addiu       $s6, $sp, 0x9C
    ctx->pc = 0x2bcadcu;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 29), 156));
    // 0x2bcae0: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x2bcae0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x2bcae4: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x2bcae4u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bcae8: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x2bcae8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x2bcaec: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x2bcaecu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bcaf0: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x2bcaf0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x2bcaf4: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x2bcaf4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bcaf8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2bcaf8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2bcafc: 0xe0902d  daddu       $s2, $a3, $zero
    ctx->pc = 0x2bcafcu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bcb00: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2bcb00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2bcb04: 0x27b1009a  addiu       $s1, $sp, 0x9A
    ctx->pc = 0x2bcb04u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 154));
    // 0x2bcb08: 0x84471c10  lh          $a3, 0x1C10($v0)
    ctx->pc = 0x2bcb08u;
    SET_GPR_S32(ctx, 7, (int16_t)FAST_READ16(0x391C10u));
    // 0x2bcb0c: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x2bcb0cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bcb10: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x2bcb10u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bcb14: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x2bcb14u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x2bcb18: 0xa7a70098  sh          $a3, 0x98($sp)
    ctx->pc = 0x2bcb18u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 152), (uint16_t)GPR_U32(ctx, 7));
    // 0x2bcb1c: 0x84461c12  lh          $a2, 0x1C12($v0)
    ctx->pc = 0x2bcb1cu;
    SET_GPR_S32(ctx, 6, (int16_t)FAST_READ16(0x391C12u));
    // 0x2bcb20: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x2bcb20u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x2bcb24: 0xa6260000  sh          $a2, 0x0($s1)
    ctx->pc = 0x2bcb24u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 0), (uint16_t)GPR_U32(ctx, 6));
    // 0x2bcb28: 0x84431c14  lh          $v1, 0x1C14($v0)
    ctx->pc = 0x2bcb28u;
    SET_GPR_S32(ctx, 3, (int16_t)FAST_READ16(0x391C14u));
    // 0x2bcb2c: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x2bcb2cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x2bcb30: 0xa6c30000  sh          $v1, 0x0($s6)
    ctx->pc = 0x2bcb30u;
    WRITE16(ADD32(GPR_U32(ctx, 22), 0), (uint16_t)GPR_U32(ctx, 3));
    // 0x2bcb34: 0x84421c16  lh          $v0, 0x1C16($v0)
    ctx->pc = 0x2bcb34u;
    SET_GPR_S32(ctx, 2, (int16_t)FAST_READ16(0x391C16u));
    // 0x2bcb38: 0xc0b8954  jal         func_2E2550
    ctx->pc = 0x2BCB38u;
    SET_GPR_U32(ctx, 31, 0x2BCB40u);
    ctx->pc = 0x2BCB3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BCB38u;
    // 0x2bcb3c: 0xa6e20000  sh          $v0, 0x0($s7) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 23), 0), (uint16_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2E2550u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2E2550u, 0x2BCB38u, 0x2BCB40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BCB40u;
label_2bcb40:
    // 0x2bcb40: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2bcb40u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bcb44: 0x9042003a  lbu         $v0, 0x3A($v0)
    ctx->pc = 0x2bcb44u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 58)));
    // 0x2bcb48: 0x54400025  bnel        $v0, $zero, . + 4 + (0x25 << 2)
    ctx->pc = 0x2BCB48u;
    {
        const bool branch_taken_0x2bcb48 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2bcb48) {
            ctx->pc = 0x2BCB4Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2BCB48u;
            // 0x2bcb4c: 0x131043  sra         $v0, $s3, 1 (Delay Slot)
            SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 19), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2BCBE0u;
            goto label_2bcbe0;
        }
    }
    ctx->pc = 0x2BCB50u;
    // 0x2bcb50: 0x3c030039  lui         $v1, 0x39
    ctx->pc = 0x2bcb50u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)57 << 16));
    // 0x2bcb54: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x2bcb54u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x2bcb58: 0x84681c08  lh          $t0, 0x1C08($v1)
    ctx->pc = 0x2bcb58u;
    SET_GPR_S32(ctx, 8, (int16_t)FAST_READ16(0x391C08u));
    // 0x2bcb5c: 0x24115001  addiu       $s1, $zero, 0x5001
    ctx->pc = 0x2bcb5cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 20481));
    // 0x2bcb60: 0x84491c0a  lh          $t1, 0x1C0A($v0)
    ctx->pc = 0x2bcb60u;
    SET_GPR_S32(ctx, 9, (int16_t)FAST_READ16(0x391C0Au));
    // 0x2bcb64: 0x24054ffc  addiu       $a1, $zero, 0x4FFC
    ctx->pc = 0x2bcb64u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20476));
    // 0x2bcb68: 0x24060002  addiu       $a2, $zero, 0x2
    ctx->pc = 0x2bcb68u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2bcb6c: 0x3c030039  lui         $v1, 0x39
    ctx->pc = 0x2bcb6cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)57 << 16));
    // 0x2bcb70: 0xa7a80090  sh          $t0, 0x90($sp)
    ctx->pc = 0x2bcb70u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 144), (uint16_t)GPR_U32(ctx, 8));
    // 0x2bcb74: 0x84671c0c  lh          $a3, 0x1C0C($v1)
    ctx->pc = 0x2bcb74u;
    SET_GPR_S32(ctx, 7, (int16_t)FAST_READ16(0x391C0Cu));
    // 0x2bcb78: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x2bcb78u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x2bcb7c: 0xa7a90092  sh          $t1, 0x92($sp)
    ctx->pc = 0x2bcb7cu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 146), (uint16_t)GPR_U32(ctx, 9));
    // 0x2bcb80: 0x24080006  addiu       $t0, $zero, 0x6
    ctx->pc = 0x2bcb80u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x2bcb84: 0x84431c0e  lh          $v1, 0x1C0E($v0)
    ctx->pc = 0x2bcb84u;
    SET_GPR_S32(ctx, 3, (int16_t)FAST_READ16(0x391C0Eu));
    // 0x2bcb88: 0xa7a70094  sh          $a3, 0x94($sp)
    ctx->pc = 0x2bcb88u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 148), (uint16_t)GPR_U32(ctx, 7));
    // 0x2bcb8c: 0xa7a30096  sh          $v1, 0x96($sp)
    ctx->pc = 0x2bcb8cu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 150), (uint16_t)GPR_U32(ctx, 3));
    // 0x2bcb90: 0x24025002  addiu       $v0, $zero, 0x5002
    ctx->pc = 0x2bcb90u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20482));
    // 0x2bcb94: 0x92070030  lbu         $a3, 0x30($s0)
    ctx->pc = 0x2bcb94u;
    SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 48)));
    // 0x2bcb98: 0x52880b  movn        $s1, $v0, $s2
    ctx->pc = 0x2bcb98u;
    if (GPR_U64(ctx, 18) != 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 2));
    // 0x2bcb9c: 0xc0af984  jal         func_2BE610
    ctx->pc = 0x2BCB9Cu;
    SET_GPR_U32(ctx, 31, 0x2BCBA4u);
    ctx->pc = 0x2BCBA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BCB9Cu;
    // 0x2bcba0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2BE610u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2BE610u, 0x2BCB9Cu, 0x2BCBA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BCBA4u;
label_2bcba4:
    // 0x2bcba4: 0x24120009  addiu       $s2, $zero, 0x9
    ctx->pc = 0x2bcba4u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x2bcba8: 0x2a41000c  slti        $at, $s2, 0xC
    ctx->pc = 0x2bcba8u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)12) ? 1 : 0);
    // 0x2bcbac: 0x1020005a  beqz        $at, . + 4 + (0x5A << 2)
    ctx->pc = 0x2BCBACu;
    {
        const bool branch_taken_0x2bcbac = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2bcbac) {
            ctx->pc = 0x2BCD18u;
            goto label_2bcd18;
        }
    }
    ctx->pc = 0x2BCBB4u;
label_2bcbb4:
    // 0x2bcbb4: 0x121040  sll         $v0, $s2, 1
    ctx->pc = 0x2bcbb4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 18), 1));
    // 0x2bcbb8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2bcbb8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bcbbc: 0x2022821  addu        $a1, $s0, $v0
    ctx->pc = 0x2bcbbcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x2bcbc0: 0xc0afa74  jal         func_2BE9D0
    ctx->pc = 0x2BCBC0u;
    SET_GPR_U32(ctx, 31, 0x2BCBC8u);
    ctx->pc = 0x2BCBC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BCBC0u;
    // 0x2bcbc4: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2BE9D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2BE9D0u, 0x2BCBC0u, 0x2BCBC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BCBC8u;
label_2bcbc8:
    // 0x2bcbc8: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x2bcbc8u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x2bcbcc: 0x2a41000c  slti        $at, $s2, 0xC
    ctx->pc = 0x2bcbccu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)12) ? 1 : 0);
    // 0x2bcbd0: 0x1420fff8  bnez        $at, . + 4 + (-0x8 << 2)
    ctx->pc = 0x2BCBD0u;
    {
        const bool branch_taken_0x2bcbd0 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x2bcbd0) {
            ctx->pc = 0x2BCBB4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2bcbb4;
        }
    }
    ctx->pc = 0x2BCBD8u;
    // 0x2bcbd8: 0x10000050  b           . + 4 + (0x50 << 2)
    ctx->pc = 0x2BCBD8u;
    {
        const bool branch_taken_0x2bcbd8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BCBDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BCBD8u;
        // 0x2bcbdc: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bcbd8) {
            ctx->pc = 0x2BCD1Cu;
            goto label_2bcd1c;
        }
    }
    ctx->pc = 0x2BCBE0u;
label_2bcbe0:
    // 0x2bcbe0: 0x6610003  bgez        $s3, . + 4 + (0x3 << 2)
    ctx->pc = 0x2BCBE0u;
    {
        const bool branch_taken_0x2bcbe0 = (GPR_S64(ctx, 19) >= 0);
        if (branch_taken_0x2bcbe0) {
            ctx->pc = 0x2BCBF0u;
            goto label_2bcbf0;
        }
    }
    ctx->pc = 0x2BCBE8u;
    // 0x2bcbe8: 0x26620001  addiu       $v0, $s3, 0x1
    ctx->pc = 0x2bcbe8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x2bcbec: 0x21043  sra         $v0, $v0, 1
    ctx->pc = 0x2bcbecu;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 1));
label_2bcbf0:
    // 0x2bcbf0: 0x21140  sll         $v0, $v0, 5
    ctx->pc = 0x2bcbf0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 5));
    // 0x2bcbf4: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x2bcbf4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bcbf8: 0xa7a20098  sh          $v0, 0x98($sp)
    ctx->pc = 0x2bcbf8u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 152), (uint16_t)GPR_U32(ctx, 2));
    // 0x2bcbfc: 0x24020048  addiu       $v0, $zero, 0x48
    ctx->pc = 0x2bcbfcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 72));
    // 0x2bcc00: 0xa6220000  sh          $v0, 0x0($s1)
    ctx->pc = 0x2bcc00u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 0), (uint16_t)GPR_U32(ctx, 2));
    // 0x2bcc04: 0x24020020  addiu       $v0, $zero, 0x20
    ctx->pc = 0x2bcc04u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x2bcc08: 0xa6c20000  sh          $v0, 0x0($s6)
    ctx->pc = 0x2bcc08u;
    WRITE16(ADD32(GPR_U32(ctx, 22), 0), (uint16_t)GPR_U32(ctx, 2));
    // 0x2bcc0c: 0x24020028  addiu       $v0, $zero, 0x28
    ctx->pc = 0x2bcc0cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    // 0x2bcc10: 0xc08b7cc  jal         func_22DF30
    ctx->pc = 0x2BCC10u;
    SET_GPR_U32(ctx, 31, 0x2BCC18u);
    ctx->pc = 0x2BCC14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BCC10u;
    // 0x2bcc14: 0xa6e20000  sh          $v0, 0x0($s7) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 23), 0), (uint16_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x22DF30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x22DF30u, 0x2BCC10u, 0x2BCC18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BCC18u;
label_2bcc18:
    // 0x2bcc18: 0x12000031  beqz        $s0, . + 4 + (0x31 << 2)
    ctx->pc = 0x2BCC18u;
    {
        const bool branch_taken_0x2bcc18 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BCC1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BCC18u;
        // 0x2bcc1c: 0x3044ffff  andi        $a0, $v0, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bcc18) {
            ctx->pc = 0x2BCCE0u;
            goto label_2bcce0;
        }
    }
    ctx->pc = 0x2BCC20u;
    // 0x2bcc20: 0x3083ffff  andi        $v1, $a0, 0xFFFF
    ctx->pc = 0x2bcc20u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x2bcc24: 0x286100ca  slti        $at, $v1, 0xCA
    ctx->pc = 0x2bcc24u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)202) ? 1 : 0);
    // 0x2bcc28: 0x1020002d  beqz        $at, . + 4 + (0x2D << 2)
    ctx->pc = 0x2BCC28u;
    {
        const bool branch_taken_0x2bcc28 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2bcc28) {
            ctx->pc = 0x2BCCE0u;
            goto label_2bcce0;
        }
    }
    ctx->pc = 0x2BCC30u;
    // 0x2bcc30: 0x9202003a  lbu         $v0, 0x3A($s0)
    ctx->pc = 0x2bcc30u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 58)));
    // 0x2bcc34: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2BCC34u;
    {
        const bool branch_taken_0x2bcc34 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2bcc34) {
            ctx->pc = 0x2BCC44u;
            goto label_2bcc44;
        }
    }
    ctx->pc = 0x2BCC3Cu;
    // 0x2bcc3c: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x2BCC3Cu;
    {
        const bool branch_taken_0x2bcc3c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BCC40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BCC3Cu;
        // 0x2bcc40: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bcc3c) {
            ctx->pc = 0x2BCC70u;
            goto label_2bcc70;
        }
    }
    ctx->pc = 0x2BCC44u;
label_2bcc44:
    // 0x2bcc44: 0x12600028  beqz        $s3, . + 4 + (0x28 << 2)
    ctx->pc = 0x2BCC44u;
    {
        const bool branch_taken_0x2bcc44 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        if (branch_taken_0x2bcc44) {
            ctx->pc = 0x2BCCE8u;
            goto label_2bcce8;
        }
    }
    ctx->pc = 0x2BCC4Cu;
    // 0x2bcc4c: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x2bcc4cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2bcc50: 0x12620025  beq         $s3, $v0, . + 4 + (0x25 << 2)
    ctx->pc = 0x2BCC50u;
    {
        const bool branch_taken_0x2bcc50 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 2));
        if (branch_taken_0x2bcc50) {
            ctx->pc = 0x2BCCE8u;
            goto label_2bcce8;
        }
    }
    ctx->pc = 0x2BCC58u;
label_2bcc58:
    // 0x2bcc58: 0x3083ffff  andi        $v1, $a0, 0xFFFF
    ctx->pc = 0x2bcc58u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x2bcc5c: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x2bcc5cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x2bcc60: 0x24421700  addiu       $v0, $v0, 0x1700
    ctx->pc = 0x2bcc60u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 5888));
    // 0x2bcc64: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x2bcc64u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x2bcc68: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2bcc68u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2bcc6c: 0x8c510000  lw          $s1, 0x0($v0)
    ctx->pc = 0x2bcc6cu;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_2bcc70:
    // 0x2bcc70: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2bcc70u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bcc74: 0xc0790a0  jal         func_1E4280
    ctx->pc = 0x2BCC74u;
    SET_GPR_U32(ctx, 31, 0x2BCC7Cu);
    ctx->pc = 0x2BCC78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BCC74u;
    // 0x2bcc78: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E4280u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E4280u, 0x2BCC74u, 0x2BCC7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BCC7Cu;
label_2bcc7c:
    // 0x2bcc7c: 0x50400003  beql        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x2BCC7Cu;
    {
        const bool branch_taken_0x2bcc7c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2bcc7c) {
            ctx->pc = 0x2BCC80u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2BCC7Cu;
            // 0x2bcc80: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2BCC8Cu;
            goto label_2bcc8c;
        }
    }
    ctx->pc = 0x2BCC84u;
    // 0x2bcc84: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x2BCC84u;
    {
        const bool branch_taken_0x2bcc84 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BCC88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BCC84u;
        // 0x2bcc88: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bcc84) {
            ctx->pc = 0x2BCC98u;
            goto label_2bcc98;
        }
    }
    ctx->pc = 0x2BCC8Cu;
label_2bcc8c:
    // 0x2bcc8c: 0xc0790c0  jal         func_1E4300
    ctx->pc = 0x2BCC8Cu;
    SET_GPR_U32(ctx, 31, 0x2BCC94u);
    ctx->pc = 0x1E4300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E4300u, 0x2BCC8Cu, 0x2BCC94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BCC94u;
label_2bcc94:
    // 0x2bcc94: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2bcc94u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2bcc98:
    // 0x2bcc98: 0xc0774bc  jal         func_1DD2F0
    ctx->pc = 0x2BCC98u;
    SET_GPR_U32(ctx, 31, 0x2BCCA0u);
    ctx->pc = 0x2BCC9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BCC98u;
    // 0x2bcc9c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DD2F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DD2F0u, 0x2BCC98u, 0x2BCCA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BCCA0u;
label_2bcca0:
    // 0x2bcca0: 0x50400019  beql        $v0, $zero, . + 4 + (0x19 << 2)
    ctx->pc = 0x2BCCA0u;
    {
        const bool branch_taken_0x2bcca0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2bcca0) {
            ctx->pc = 0x2BCCA4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2BCCA0u;
            // 0x2bcca4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2BCD08u;
            goto label_2bcd08;
        }
    }
    ctx->pc = 0x2BCCA8u;
    // 0x2bcca8: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x2bcca8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bccac: 0xc079428  jal         func_1E50A0
    ctx->pc = 0x2BCCACu;
    SET_GPR_U32(ctx, 31, 0x2BCCB4u);
    ctx->pc = 0x2BCCB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BCCACu;
    // 0x2bccb0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E50A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E50A0u, 0x2BCCACu, 0x2BCCB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BCCB4u;
label_2bccb4:
    // 0x2bccb4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2bccb4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bccb8: 0xc079304  jal         func_1E4C10
    ctx->pc = 0x2BCCB8u;
    SET_GPR_U32(ctx, 31, 0x2BCCC0u);
    ctx->pc = 0x2BCCBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BCCB8u;
    // 0x2bccbc: 0x27a50098  addiu       $a1, $sp, 0x98 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 152));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E4C10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E4C10u, 0x2BCCB8u, 0x2BCCC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BCCC0u;
label_2bccc0:
    // 0x2bccc0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2bccc0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bccc4: 0xc0797b8  jal         func_1E5EE0
    ctx->pc = 0x2BCCC4u;
    SET_GPR_U32(ctx, 31, 0x2BCCCCu);
    ctx->pc = 0x2BCCC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BCCC4u;
    // 0x2bccc8: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E5EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E5EE0u, 0x2BCCC4u, 0x2BCCCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BCCCCu;
label_2bcccc:
    // 0x2bcccc: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2bccccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_2bccd0:
    // 0x2bccd0: 0xc079038  jal         func_1E40E0
    ctx->pc = 0x2BCCD0u;
    SET_GPR_U32(ctx, 31, 0x2BCCD8u);
    ctx->pc = 0x2BCCD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BCCD0u;
    // 0x2bccd4: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E40E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E40E0u, 0x2BCCD0u, 0x2BCCD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BCCD8u;
label_2bccd8:
    // 0x2bccd8: 0x1000002f  b           . + 4 + (0x2F << 2)
    ctx->pc = 0x2BCCD8u;
    {
        const bool branch_taken_0x2bccd8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BCCDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BCCD8u;
        // 0x2bccdc: 0xdfbf0080  ld          $ra, 0x80($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bccd8) {
            ctx->pc = 0x2BCD98u;
            goto label_2bcd98;
        }
    }
    ctx->pc = 0x2BCCE0u;
label_2bcce0:
    // 0x2bcce0: 0x1000ffe3  b           . + 4 + (-0x1D << 2)
    ctx->pc = 0x2BCCE0u;
    {
        const bool branch_taken_0x2bcce0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BCCE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BCCE0u;
        // 0x2bcce4: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bcce0) {
            ctx->pc = 0x2BCC70u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2bcc70;
        }
    }
    ctx->pc = 0x2BCCE8u;
label_2bcce8:
    // 0x2bcce8: 0x240200c8  addiu       $v0, $zero, 0xC8
    ctx->pc = 0x2bcce8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 200));
    // 0x2bccec: 0x5062ffe0  beql        $v1, $v0, . + 4 + (-0x20 << 2)
    ctx->pc = 0x2BCCECu;
    {
        const bool branch_taken_0x2bccec = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2bccec) {
            ctx->pc = 0x2BCCF0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2BCCECu;
            // 0x2bccf0: 0x241150e6  addiu       $s1, $zero, 0x50E6 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 20710));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2BCC70u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2bcc70;
        }
    }
    ctx->pc = 0x2BCCF4u;
    // 0x2bccf4: 0x240200c9  addiu       $v0, $zero, 0xC9
    ctx->pc = 0x2bccf4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 201));
    // 0x2bccf8: 0x1462ffd7  bne         $v1, $v0, . + 4 + (-0x29 << 2)
    ctx->pc = 0x2BCCF8u;
    {
        const bool branch_taken_0x2bccf8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x2bccf8) {
            ctx->pc = 0x2BCC58u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2bcc58;
        }
    }
    ctx->pc = 0x2BCD00u;
    // 0x2bcd00: 0x1000ffdb  b           . + 4 + (-0x25 << 2)
    ctx->pc = 0x2BCD00u;
    {
        const bool branch_taken_0x2bcd00 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BCD04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BCD00u;
        // 0x2bcd04: 0x241150e7  addiu       $s1, $zero, 0x50E7 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 20711));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bcd00) {
            ctx->pc = 0x2BCC70u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2bcc70;
        }
    }
    ctx->pc = 0x2BCD08u;
label_2bcd08:
    // 0x2bcd08: 0xc0797b8  jal         func_1E5EE0
    ctx->pc = 0x2BCD08u;
    SET_GPR_U32(ctx, 31, 0x2BCD10u);
    ctx->pc = 0x2BCD0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BCD08u;
    // 0x2bcd0c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E5EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E5EE0u, 0x2BCD08u, 0x2BCD10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BCD10u;
label_2bcd10:
    // 0x2bcd10: 0x1000ffef  b           . + 4 + (-0x11 << 2)
    ctx->pc = 0x2BCD10u;
    {
        const bool branch_taken_0x2bcd10 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BCD14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BCD10u;
        // 0x2bcd14: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bcd10) {
            ctx->pc = 0x2BCCD0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2bccd0;
        }
    }
    ctx->pc = 0x2BCD18u;
label_2bcd18:
    // 0x2bcd18: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2bcd18u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_2bcd1c:
    // 0x2bcd1c: 0xc0790a0  jal         func_1E4280
    ctx->pc = 0x2BCD1Cu;
    SET_GPR_U32(ctx, 31, 0x2BCD24u);
    ctx->pc = 0x2BCD20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BCD1Cu;
    // 0x2bcd20: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E4280u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E4280u, 0x2BCD1Cu, 0x2BCD24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BCD24u;
label_2bcd24:
    // 0x2bcd24: 0x50400003  beql        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x2BCD24u;
    {
        const bool branch_taken_0x2bcd24 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2bcd24) {
            ctx->pc = 0x2BCD28u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2BCD24u;
            // 0x2bcd28: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2BCD34u;
            goto label_2bcd34;
        }
    }
    ctx->pc = 0x2BCD2Cu;
    // 0x2bcd2c: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x2BCD2Cu;
    {
        const bool branch_taken_0x2bcd2c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BCD30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BCD2Cu;
        // 0x2bcd30: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bcd2c) {
            ctx->pc = 0x2BCD40u;
            goto label_2bcd40;
        }
    }
    ctx->pc = 0x2BCD34u;
label_2bcd34:
    // 0x2bcd34: 0xc0790c0  jal         func_1E4300
    ctx->pc = 0x2BCD34u;
    SET_GPR_U32(ctx, 31, 0x2BCD3Cu);
    ctx->pc = 0x1E4300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E4300u, 0x2BCD34u, 0x2BCD3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BCD3Cu;
label_2bcd3c:
    // 0x2bcd3c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2bcd3cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2bcd40:
    // 0x2bcd40: 0xc0774bc  jal         func_1DD2F0
    ctx->pc = 0x2BCD40u;
    SET_GPR_U32(ctx, 31, 0x2BCD48u);
    ctx->pc = 0x2BCD44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BCD40u;
    // 0x2bcd44: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DD2F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DD2F0u, 0x2BCD40u, 0x2BCD48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BCD48u;
label_2bcd48:
    // 0x2bcd48: 0x5040000f  beql        $v0, $zero, . + 4 + (0xF << 2)
    ctx->pc = 0x2BCD48u;
    {
        const bool branch_taken_0x2bcd48 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2bcd48) {
            ctx->pc = 0x2BCD4Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2BCD48u;
            // 0x2bcd4c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2BCD88u;
            goto label_2bcd88;
        }
    }
    ctx->pc = 0x2BCD50u;
    // 0x2bcd50: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x2bcd50u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bcd54: 0xc079428  jal         func_1E50A0
    ctx->pc = 0x2BCD54u;
    SET_GPR_U32(ctx, 31, 0x2BCD5Cu);
    ctx->pc = 0x2BCD58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BCD54u;
    // 0x2bcd58: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E50A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E50A0u, 0x2BCD54u, 0x2BCD5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BCD5Cu;
label_2bcd5c:
    // 0x2bcd5c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2bcd5cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bcd60: 0xc079304  jal         func_1E4C10
    ctx->pc = 0x2BCD60u;
    SET_GPR_U32(ctx, 31, 0x2BCD68u);
    ctx->pc = 0x2BCD64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BCD60u;
    // 0x2bcd64: 0x27a50090  addiu       $a1, $sp, 0x90 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E4C10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E4C10u, 0x2BCD60u, 0x2BCD68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BCD68u;
label_2bcd68:
    // 0x2bcd68: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2bcd68u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bcd6c: 0xc0797b8  jal         func_1E5EE0
    ctx->pc = 0x2BCD6Cu;
    SET_GPR_U32(ctx, 31, 0x2BCD74u);
    ctx->pc = 0x2BCD70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BCD6Cu;
    // 0x2bcd70: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E5EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E5EE0u, 0x2BCD6Cu, 0x2BCD74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BCD74u;
label_2bcd74:
    // 0x2bcd74: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2bcd74u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_2bcd78:
    // 0x2bcd78: 0xc079038  jal         func_1E40E0
    ctx->pc = 0x2BCD78u;
    SET_GPR_U32(ctx, 31, 0x2BCD80u);
    ctx->pc = 0x2BCD7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BCD78u;
    // 0x2bcd7c: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E40E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E40E0u, 0x2BCD78u, 0x2BCD80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BCD80u;
label_2bcd80:
    // 0x2bcd80: 0x1000ffd5  b           . + 4 + (-0x2B << 2)
    ctx->pc = 0x2BCD80u;
    {
        const bool branch_taken_0x2bcd80 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2bcd80) {
            ctx->pc = 0x2BCCD8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2bccd8;
        }
    }
    ctx->pc = 0x2BCD88u;
label_2bcd88:
    // 0x2bcd88: 0xc0797b8  jal         func_1E5EE0
    ctx->pc = 0x2BCD88u;
    SET_GPR_U32(ctx, 31, 0x2BCD90u);
    ctx->pc = 0x2BCD8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BCD88u;
    // 0x2bcd8c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E5EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E5EE0u, 0x2BCD88u, 0x2BCD90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BCD90u;
label_2bcd90:
    // 0x2bcd90: 0x1000fff9  b           . + 4 + (-0x7 << 2)
    ctx->pc = 0x2BCD90u;
    {
        const bool branch_taken_0x2bcd90 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BCD94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BCD90u;
        // 0x2bcd94: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bcd90) {
            ctx->pc = 0x2BCD78u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2bcd78;
        }
    }
    ctx->pc = 0x2BCD98u;
label_2bcd98:
    // 0x2bcd98: 0x7bb70070  lq          $s7, 0x70($sp)
    ctx->pc = 0x2bcd98u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x2bcd9c: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x2bcd9cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x2bcda0: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x2bcda0u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x2bcda4: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x2bcda4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2bcda8: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x2bcda8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2bcdac: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x2bcdacu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2bcdb0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2bcdb0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2bcdb4: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2bcdb4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2bcdb8: 0x3e00008  jr          $ra
    ctx->pc = 0x2BCDB8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2BCDBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BCDB8u;
        // 0x2bcdbc: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2BCDB8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2BCDC0u;
label_2bcdc0:
    // 0x2bcdc0: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x2bcdc0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x2bcdc4: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x2bcdc4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x2bcdc8: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x2bcdc8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x2bcdcc: 0x24080006  addiu       $t0, $zero, 0x6
    ctx->pc = 0x2bcdccu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x2bcdd0: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x2bcdd0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x2bcdd4: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x2bcdd4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x2bcdd8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2bcdd8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2bcddc: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x2bcddcu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bcde0: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2bcde0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2bcde4: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x2bcde4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bcde8: 0x84441c08  lh          $a0, 0x1C08($v0)
    ctx->pc = 0x2bcde8u;
    SET_GPR_S32(ctx, 4, (int16_t)FAST_READ16(0x391C08u));
    // 0x2bcdec: 0x24105001  addiu       $s0, $zero, 0x5001
    ctx->pc = 0x2bcdecu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 20481));
    // 0x2bcdf0: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x2bcdf0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x2bcdf4: 0xa7a40058  sh          $a0, 0x58($sp)
    ctx->pc = 0x2bcdf4u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 88), (uint16_t)GPR_U32(ctx, 4));
    // 0x2bcdf8: 0x84491c0a  lh          $t1, 0x1C0A($v0)
    ctx->pc = 0x2bcdf8u;
    SET_GPR_S32(ctx, 9, (int16_t)FAST_READ16(0x391C0Au));
    // 0x2bcdfc: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x2bcdfcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x2bce00: 0xa7a9005a  sh          $t1, 0x5A($sp)
    ctx->pc = 0x2bce00u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 90), (uint16_t)GPR_U32(ctx, 9));
    // 0x2bce04: 0x84471c0c  lh          $a3, 0x1C0C($v0)
    ctx->pc = 0x2bce04u;
    SET_GPR_S32(ctx, 7, (int16_t)FAST_READ16(0x391C0Cu));
    // 0x2bce08: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x2bce08u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x2bce0c: 0xa7a7005c  sh          $a3, 0x5C($sp)
    ctx->pc = 0x2bce0cu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 92), (uint16_t)GPR_U32(ctx, 7));
    // 0x2bce10: 0x84431c0e  lh          $v1, 0x1C0E($v0)
    ctx->pc = 0x2bce10u;
    SET_GPR_S32(ctx, 3, (int16_t)FAST_READ16(0x391C0Eu));
    // 0x2bce14: 0xa7a3005e  sh          $v1, 0x5E($sp)
    ctx->pc = 0x2bce14u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 94), (uint16_t)GPR_U32(ctx, 3));
    // 0x2bce18: 0x24025002  addiu       $v0, $zero, 0x5002
    ctx->pc = 0x2bce18u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20482));
    // 0x2bce1c: 0x90a70030  lbu         $a3, 0x30($a1)
    ctx->pc = 0x2bce1cu;
    SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 48)));
    // 0x2bce20: 0x46800b  movn        $s0, $v0, $a2
    ctx->pc = 0x2bce20u;
    if (GPR_U64(ctx, 6) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 2));
    // 0x2bce24: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2bce24u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bce28: 0x24060002  addiu       $a2, $zero, 0x2
    ctx->pc = 0x2bce28u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2bce2c: 0xc0af984  jal         func_2BE610
    ctx->pc = 0x2BCE2Cu;
    SET_GPR_U32(ctx, 31, 0x2BCE34u);
    ctx->pc = 0x2BCE30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BCE2Cu;
    // 0x2bce30: 0x24054ffc  addiu       $a1, $zero, 0x4FFC (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20476));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2BE610u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2BE610u, 0x2BCE2Cu, 0x2BCE34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BCE34u;
label_2bce34:
    // 0x2bce34: 0x24130009  addiu       $s3, $zero, 0x9
    ctx->pc = 0x2bce34u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x2bce38: 0x2a61000c  slti        $at, $s3, 0xC
    ctx->pc = 0x2bce38u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 19) < (int64_t)(int32_t)12) ? 1 : 0);
    // 0x2bce3c: 0x1020000a  beqz        $at, . + 4 + (0xA << 2)
    ctx->pc = 0x2BCE3Cu;
    {
        const bool branch_taken_0x2bce3c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2bce3c) {
            ctx->pc = 0x2BCE68u;
            goto label_2bce68;
        }
    }
    ctx->pc = 0x2BCE44u;
label_2bce44:
    // 0x2bce44: 0x131040  sll         $v0, $s3, 1
    ctx->pc = 0x2bce44u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 19), 1));
    // 0x2bce48: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2bce48u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bce4c: 0x2222821  addu        $a1, $s1, $v0
    ctx->pc = 0x2bce4cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x2bce50: 0xc0afa74  jal         func_2BE9D0
    ctx->pc = 0x2BCE50u;
    SET_GPR_U32(ctx, 31, 0x2BCE58u);
    ctx->pc = 0x2BCE54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BCE50u;
    // 0x2bce54: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2BE9D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2BE9D0u, 0x2BCE50u, 0x2BCE58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BCE58u;
label_2bce58:
    // 0x2bce58: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x2bce58u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x2bce5c: 0x2a61000c  slti        $at, $s3, 0xC
    ctx->pc = 0x2bce5cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 19) < (int64_t)(int32_t)12) ? 1 : 0);
    // 0x2bce60: 0x1420fff8  bnez        $at, . + 4 + (-0x8 << 2)
    ctx->pc = 0x2BCE60u;
    {
        const bool branch_taken_0x2bce60 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x2bce60) {
            ctx->pc = 0x2BCE44u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2bce44;
        }
    }
    ctx->pc = 0x2BCE68u;
label_2bce68:
    // 0x2bce68: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x2bce68u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bce6c: 0xc0790a0  jal         func_1E4280
    ctx->pc = 0x2BCE6Cu;
    SET_GPR_U32(ctx, 31, 0x2BCE74u);
    ctx->pc = 0x2BCE70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BCE6Cu;
    // 0x2bce70: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E4280u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E4280u, 0x2BCE6Cu, 0x2BCE74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BCE74u;
label_2bce74:
    // 0x2bce74: 0x50400003  beql        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x2BCE74u;
    {
        const bool branch_taken_0x2bce74 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2bce74) {
            ctx->pc = 0x2BCE78u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2BCE74u;
            // 0x2bce78: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2BCE84u;
            goto label_2bce84;
        }
    }
    ctx->pc = 0x2BCE7Cu;
    // 0x2bce7c: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x2BCE7Cu;
    {
        const bool branch_taken_0x2bce7c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BCE80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BCE7Cu;
        // 0x2bce80: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bce7c) {
            ctx->pc = 0x2BCE90u;
            goto label_2bce90;
        }
    }
    ctx->pc = 0x2BCE84u;
label_2bce84:
    // 0x2bce84: 0xc0790c0  jal         func_1E4300
    ctx->pc = 0x2BCE84u;
    SET_GPR_U32(ctx, 31, 0x2BCE8Cu);
    ctx->pc = 0x1E4300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E4300u, 0x2BCE84u, 0x2BCE8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BCE8Cu;
label_2bce8c:
    // 0x2bce8c: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x2bce8cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2bce90:
    // 0x2bce90: 0xc0774bc  jal         func_1DD2F0
    ctx->pc = 0x2BCE90u;
    SET_GPR_U32(ctx, 31, 0x2BCE98u);
    ctx->pc = 0x2BCE94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BCE90u;
    // 0x2bce94: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DD2F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DD2F0u, 0x2BCE90u, 0x2BCE98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BCE98u;
label_2bce98:
    // 0x2bce98: 0x5040000f  beql        $v0, $zero, . + 4 + (0xF << 2)
    ctx->pc = 0x2BCE98u;
    {
        const bool branch_taken_0x2bce98 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2bce98) {
            ctx->pc = 0x2BCE9Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2BCE98u;
            // 0x2bce9c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2BCED8u;
            goto label_2bced8;
        }
    }
    ctx->pc = 0x2BCEA0u;
    // 0x2bcea0: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x2bcea0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bcea4: 0xc079428  jal         func_1E50A0
    ctx->pc = 0x2BCEA4u;
    SET_GPR_U32(ctx, 31, 0x2BCEACu);
    ctx->pc = 0x2BCEA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BCEA4u;
    // 0x2bcea8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E50A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E50A0u, 0x2BCEA4u, 0x2BCEACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BCEACu;
label_2bceac:
    // 0x2bceac: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2bceacu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bceb0: 0xc079304  jal         func_1E4C10
    ctx->pc = 0x2BCEB0u;
    SET_GPR_U32(ctx, 31, 0x2BCEB8u);
    ctx->pc = 0x2BCEB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BCEB0u;
    // 0x2bceb4: 0x27a50058  addiu       $a1, $sp, 0x58 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 88));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E4C10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E4C10u, 0x2BCEB0u, 0x2BCEB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BCEB8u;
label_2bceb8:
    // 0x2bceb8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2bceb8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bcebc: 0xc0797b8  jal         func_1E5EE0
    ctx->pc = 0x2BCEBCu;
    SET_GPR_U32(ctx, 31, 0x2BCEC4u);
    ctx->pc = 0x2BCEC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BCEBCu;
    // 0x2bcec0: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E5EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E5EE0u, 0x2BCEBCu, 0x2BCEC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BCEC4u;
label_2bcec4:
    // 0x2bcec4: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x2bcec4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_2bcec8:
    // 0x2bcec8: 0xc079038  jal         func_1E40E0
    ctx->pc = 0x2BCEC8u;
    SET_GPR_U32(ctx, 31, 0x2BCED0u);
    ctx->pc = 0x2BCECCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BCEC8u;
    // 0x2bcecc: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E40E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E40E0u, 0x2BCEC8u, 0x2BCED0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BCED0u;
label_2bced0:
    // 0x2bced0: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x2BCED0u;
    {
        const bool branch_taken_0x2bced0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BCED4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BCED0u;
        // 0x2bced4: 0xdfbf0040  ld          $ra, 0x40($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bced0) {
            ctx->pc = 0x2BCEE8u;
            goto label_2bcee8;
        }
    }
    ctx->pc = 0x2BCED8u;
label_2bced8:
    // 0x2bced8: 0xc0797b8  jal         func_1E5EE0
    ctx->pc = 0x2BCED8u;
    SET_GPR_U32(ctx, 31, 0x2BCEE0u);
    ctx->pc = 0x2BCEDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BCED8u;
    // 0x2bcedc: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E5EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E5EE0u, 0x2BCED8u, 0x2BCEE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BCEE0u;
label_2bcee0:
    // 0x2bcee0: 0x1000fff9  b           . + 4 + (-0x7 << 2)
    ctx->pc = 0x2BCEE0u;
    {
        const bool branch_taken_0x2bcee0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BCEE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BCEE0u;
        // 0x2bcee4: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bcee0) {
            ctx->pc = 0x2BCEC8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2bcec8;
        }
    }
    ctx->pc = 0x2BCEE8u;
label_2bcee8:
    // 0x2bcee8: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x2bcee8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2bceec: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x2bceecu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2bcef0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2bcef0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2bcef4: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2bcef4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2bcef8: 0x3e00008  jr          $ra
    ctx->pc = 0x2BCEF8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2BCEFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BCEF8u;
        // 0x2bcefc: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2BCEF8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2BCF00u;
label_2bcf00:
    // 0x2bcf00: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x2bcf00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x2bcf04: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x2bcf04u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x2bcf08: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x2bcf08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x2bcf0c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x2bcf0cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x2bcf10: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2bcf10u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2bcf14: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x2bcf14u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bcf18: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2bcf18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2bcf1c: 0x90a2003a  lbu         $v0, 0x3A($a1)
    ctx->pc = 0x2bcf1cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 58)));
    // 0x2bcf20: 0x14400029  bnez        $v0, . + 4 + (0x29 << 2)
    ctx->pc = 0x2BCF20u;
    {
        const bool branch_taken_0x2bcf20 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2BCF24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BCF20u;
        // 0x2bcf24: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bcf20) {
            ctx->pc = 0x2BCFC8u;
            goto label_2bcfc8;
        }
    }
    ctx->pc = 0x2BCF28u;
    // 0x2bcf28: 0x3c030039  lui         $v1, 0x39
    ctx->pc = 0x2bcf28u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)57 << 16));
    // 0x2bcf2c: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x2bcf2cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x2bcf30: 0x84661c00  lh          $a2, 0x1C00($v1)
    ctx->pc = 0x2bcf30u;
    SET_GPR_S32(ctx, 6, (int16_t)FAST_READ16(0x391C00u));
    // 0x2bcf34: 0x84451c02  lh          $a1, 0x1C02($v0)
    ctx->pc = 0x2bcf34u;
    SET_GPR_S32(ctx, 5, (int16_t)FAST_READ16(0x391C02u));
    // 0x2bcf38: 0x3c030039  lui         $v1, 0x39
    ctx->pc = 0x2bcf38u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)57 << 16));
    // 0x2bcf3c: 0xa7a60098  sh          $a2, 0x98($sp)
    ctx->pc = 0x2bcf3cu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 152), (uint16_t)GPR_U32(ctx, 6));
    // 0x2bcf40: 0x84641c04  lh          $a0, 0x1C04($v1)
    ctx->pc = 0x2bcf40u;
    SET_GPR_S32(ctx, 4, (int16_t)FAST_READ16(0x391C04u));
    // 0x2bcf44: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x2bcf44u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x2bcf48: 0x84421c06  lh          $v0, 0x1C06($v0)
    ctx->pc = 0x2bcf48u;
    SET_GPR_S32(ctx, 2, (int16_t)FAST_READ16(0x391C06u));
    // 0x2bcf4c: 0xa7a5009a  sh          $a1, 0x9A($sp)
    ctx->pc = 0x2bcf4cu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 154), (uint16_t)GPR_U32(ctx, 5));
    // 0x2bcf50: 0x71843  sra         $v1, $a3, 1
    ctx->pc = 0x2bcf50u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 7), 1));
    // 0x2bcf54: 0xa7a4009c  sh          $a0, 0x9C($sp)
    ctx->pc = 0x2bcf54u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 156), (uint16_t)GPR_U32(ctx, 4));
    // 0x2bcf58: 0x4e10003  bgez        $a3, . + 4 + (0x3 << 2)
    ctx->pc = 0x2BCF58u;
    {
        const bool branch_taken_0x2bcf58 = (GPR_S64(ctx, 7) >= 0);
        ctx->pc = 0x2BCF5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BCF58u;
        // 0x2bcf5c: 0xa7a2009e  sh          $v0, 0x9E($sp) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 29), 158), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bcf58) {
            ctx->pc = 0x2BCF68u;
            goto label_2bcf68;
        }
    }
    ctx->pc = 0x2BCF60u;
    // 0x2bcf60: 0x24e20001  addiu       $v0, $a3, 0x1
    ctx->pc = 0x2bcf60u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x2bcf64: 0x21843  sra         $v1, $v0, 1
    ctx->pc = 0x2bcf64u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 2), 1));
label_2bcf68:
    // 0x2bcf68: 0x9227002f  lbu         $a3, 0x2F($s1)
    ctx->pc = 0x2bcf68u;
    SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 47)));
    // 0x2bcf6c: 0x24104ecb  addiu       $s0, $zero, 0x4ECB
    ctx->pc = 0x2bcf6cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 20171));
    // 0x2bcf70: 0x24024ecc  addiu       $v0, $zero, 0x4ECC
    ctx->pc = 0x2bcf70u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20172));
    // 0x2bcf74: 0x24054ffb  addiu       $a1, $zero, 0x4FFB
    ctx->pc = 0x2bcf74u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20475));
    // 0x2bcf78: 0x43800b  movn        $s0, $v0, $v1
    ctx->pc = 0x2bcf78u;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 2));
    // 0x2bcf7c: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x2bcf7cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2bcf80: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2bcf80u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bcf84: 0xc0af984  jal         func_2BE610
    ctx->pc = 0x2BCF84u;
    SET_GPR_U32(ctx, 31, 0x2BCF8Cu);
    ctx->pc = 0x2BCF88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BCF84u;
    // 0x2bcf88: 0x24080005  addiu       $t0, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2BE610u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2BE610u, 0x2BCF84u, 0x2BCF8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BCF8Cu;
label_2bcf8c:
    // 0x2bcf8c: 0x24130005  addiu       $s3, $zero, 0x5
    ctx->pc = 0x2bcf8cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x2bcf90: 0x2a610009  slti        $at, $s3, 0x9
    ctx->pc = 0x2bcf90u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 19) < (int64_t)(int32_t)9) ? 1 : 0);
    // 0x2bcf94: 0x10200041  beqz        $at, . + 4 + (0x41 << 2)
    ctx->pc = 0x2BCF94u;
    {
        const bool branch_taken_0x2bcf94 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2bcf94) {
            ctx->pc = 0x2BD09Cu;
            goto label_2bd09c;
        }
    }
    ctx->pc = 0x2BCF9Cu;
label_2bcf9c:
    // 0x2bcf9c: 0x131040  sll         $v0, $s3, 1
    ctx->pc = 0x2bcf9cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 19), 1));
    // 0x2bcfa0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2bcfa0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bcfa4: 0x2222821  addu        $a1, $s1, $v0
    ctx->pc = 0x2bcfa4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x2bcfa8: 0xc0afa74  jal         func_2BE9D0
    ctx->pc = 0x2BCFA8u;
    SET_GPR_U32(ctx, 31, 0x2BCFB0u);
    ctx->pc = 0x2BCFACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BCFA8u;
    // 0x2bcfac: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2BE9D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2BE9D0u, 0x2BCFA8u, 0x2BCFB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BCFB0u;
label_2bcfb0:
    // 0x2bcfb0: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x2bcfb0u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x2bcfb4: 0x2a610009  slti        $at, $s3, 0x9
    ctx->pc = 0x2bcfb4u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 19) < (int64_t)(int32_t)9) ? 1 : 0);
    // 0x2bcfb8: 0x1420fff8  bnez        $at, . + 4 + (-0x8 << 2)
    ctx->pc = 0x2BCFB8u;
    {
        const bool branch_taken_0x2bcfb8 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x2bcfb8) {
            ctx->pc = 0x2BCF9Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2bcf9c;
        }
    }
    ctx->pc = 0x2BCFC0u;
    // 0x2bcfc0: 0x10000037  b           . + 4 + (0x37 << 2)
    ctx->pc = 0x2BCFC0u;
    {
        const bool branch_taken_0x2bcfc0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BCFC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BCFC0u;
        // 0x2bcfc4: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bcfc0) {
            ctx->pc = 0x2BD0A0u;
            goto label_2bd0a0;
        }
    }
    ctx->pc = 0x2BCFC8u;
label_2bcfc8:
    // 0x2bcfc8: 0xc0af9d8  jal         func_2BE760
    ctx->pc = 0x2BCFC8u;
    SET_GPR_U32(ctx, 31, 0x2BCFD0u);
    ctx->pc = 0x2BE760u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2BE760u, 0x2BCFC8u, 0x2BCFD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BCFD0u;
label_2bcfd0:
    // 0x2bcfd0: 0x27a30050  addiu       $v1, $sp, 0x50
    ctx->pc = 0x2bcfd0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
label_2bcfd4:
    // 0x2bcfd4: 0x10600008  beqz        $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x2BCFD4u;
    {
        const bool branch_taken_0x2bcfd4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BCFD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BCFD4u;
        // 0x2bcfd8: 0x24020040  addiu       $v0, $zero, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bcfd4) {
            ctx->pc = 0x2BCFF8u;
            goto label_2bcff8;
        }
    }
    ctx->pc = 0x2BCFDCu;
label_2bcfdc:
    // 0x2bcfdc: 0xa0600000  sb          $zero, 0x0($v1)
    ctx->pc = 0x2bcfdcu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x2bcfe0: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x2bcfe0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x2bcfe4: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x2bcfe4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x2bcfe8: 0x0  nop
    ctx->pc = 0x2bcfe8u;
    // NOP
    // 0x2bcfec: 0x0  nop
    ctx->pc = 0x2bcfecu;
    // NOP
    // 0x2bcff0: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x2BCFF0u;
    {
        const bool branch_taken_0x2bcff0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2bcff0) {
            ctx->pc = 0x2BCFDCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2bcfdc;
        }
    }
    ctx->pc = 0x2BCFF8u;
label_2bcff8:
    // 0x2bcff8: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x2bcff8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bcffc: 0xc0790a0  jal         func_1E4280
    ctx->pc = 0x2BCFFCu;
    SET_GPR_U32(ctx, 31, 0x2BD004u);
    ctx->pc = 0x2BD000u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BCFFCu;
    // 0x2bd000: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E4280u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E4280u, 0x2BCFFCu, 0x2BD004u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BD004u;
label_2bd004:
    // 0x2bd004: 0x50400003  beql        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x2BD004u;
    {
        const bool branch_taken_0x2bd004 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2bd004) {
            ctx->pc = 0x2BD008u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2BD004u;
            // 0x2bd008: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2BD014u;
            goto label_2bd014;
        }
    }
    ctx->pc = 0x2BD00Cu;
    // 0x2bd00c: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x2BD00Cu;
    {
        const bool branch_taken_0x2bd00c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BD010u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BD00Cu;
        // 0x2bd010: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bd00c) {
            ctx->pc = 0x2BD020u;
            goto label_2bd020;
        }
    }
    ctx->pc = 0x2BD014u;
label_2bd014:
    // 0x2bd014: 0xc0790c0  jal         func_1E4300
    ctx->pc = 0x2BD014u;
    SET_GPR_U32(ctx, 31, 0x2BD01Cu);
    ctx->pc = 0x1E4300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E4300u, 0x2BD014u, 0x2BD01Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BD01Cu;
label_2bd01c:
    // 0x2bd01c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2bd01cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2bd020:
    // 0x2bd020: 0xc0774bc  jal         func_1DD2F0
    ctx->pc = 0x2BD020u;
    SET_GPR_U32(ctx, 31, 0x2BD028u);
    ctx->pc = 0x2BD024u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BD020u;
    // 0x2bd024: 0x24044ffb  addiu       $a0, $zero, 0x4FFB (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 20475));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DD2F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DD2F0u, 0x2BD020u, 0x2BD028u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BD028u;
label_2bd028:
    // 0x2bd028: 0x5040003c  beql        $v0, $zero, . + 4 + (0x3C << 2)
    ctx->pc = 0x2BD028u;
    {
        const bool branch_taken_0x2bd028 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2bd028) {
            ctx->pc = 0x2BD02Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2BD028u;
            // 0x2bd02c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2BD11Cu;
            goto label_2bd11c;
        }
    }
    ctx->pc = 0x2BD030u;
    // 0x2bd030: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x2bd030u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bd034: 0xc079428  jal         func_1E50A0
    ctx->pc = 0x2BD034u;
    SET_GPR_U32(ctx, 31, 0x2BD03Cu);
    ctx->pc = 0x2BD038u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BD034u;
    // 0x2bd038: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E50A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E50A0u, 0x2BD034u, 0x2BD03Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BD03Cu;
label_2bd03c:
    // 0x2bd03c: 0x3c050039  lui         $a1, 0x39
    ctx->pc = 0x2bd03cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)57 << 16));
    // 0x2bd040: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2bd040u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bd044: 0xc079304  jal         func_1E4C10
    ctx->pc = 0x2BD044u;
    SET_GPR_U32(ctx, 31, 0x2BD04Cu);
    ctx->pc = 0x2BD048u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BD044u;
    // 0x2bd048: 0x24a51b78  addiu       $a1, $a1, 0x1B78 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 7032));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E4C10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E4C10u, 0x2BD044u, 0x2BD04Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BD04Cu;
label_2bd04c:
    // 0x2bd04c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2bd04cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bd050: 0xc0797b8  jal         func_1E5EE0
    ctx->pc = 0x2BD050u;
    SET_GPR_U32(ctx, 31, 0x2BD058u);
    ctx->pc = 0x2BD054u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BD050u;
    // 0x2bd054: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E5EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E5EE0u, 0x2BD050u, 0x2BD058u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BD058u;
label_2bd058:
    // 0x2bd058: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x2bd058u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_2bd05c:
    // 0x2bd05c: 0xc0790a0  jal         func_1E4280
    ctx->pc = 0x2BD05Cu;
    SET_GPR_U32(ctx, 31, 0x2BD064u);
    ctx->pc = 0x2BD060u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BD05Cu;
    // 0x2bd060: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E4280u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E4280u, 0x2BD05Cu, 0x2BD064u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BD064u;
label_2bd064:
    // 0x2bd064: 0x50400003  beql        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x2BD064u;
    {
        const bool branch_taken_0x2bd064 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2bd064) {
            ctx->pc = 0x2BD068u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2BD064u;
            // 0x2bd068: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2BD074u;
            goto label_2bd074;
        }
    }
    ctx->pc = 0x2BD06Cu;
    // 0x2bd06c: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x2BD06Cu;
    {
        const bool branch_taken_0x2bd06c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BD070u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BD06Cu;
        // 0x2bd070: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bd06c) {
            ctx->pc = 0x2BD080u;
            goto label_2bd080;
        }
    }
    ctx->pc = 0x2BD074u;
label_2bd074:
    // 0x2bd074: 0xc0790c0  jal         func_1E4300
    ctx->pc = 0x2BD074u;
    SET_GPR_U32(ctx, 31, 0x2BD07Cu);
    ctx->pc = 0x1E4300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E4300u, 0x2BD074u, 0x2BD07Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BD07Cu;
label_2bd07c:
    // 0x2bd07c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x2bd07cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2bd080:
    // 0x2bd080: 0xc0792e0  jal         func_1E4B80
    ctx->pc = 0x2BD080u;
    SET_GPR_U32(ctx, 31, 0x2BD088u);
    ctx->pc = 0x2BD084u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BD080u;
    // 0x2bd084: 0x27a50050  addiu       $a1, $sp, 0x50 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E4B80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E4B80u, 0x2BD080u, 0x2BD088u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BD088u;
label_2bd088:
    // 0x2bd088: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2bd088u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bd08c: 0xc0796e4  jal         func_1E5B90
    ctx->pc = 0x2BD08Cu;
    SET_GPR_U32(ctx, 31, 0x2BD094u);
    ctx->pc = 0x2BD090u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BD08Cu;
    // 0x2bd090: 0x27a50050  addiu       $a1, $sp, 0x50 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E5B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E5B90u, 0x2BD08Cu, 0x2BD094u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BD094u;
label_2bd094:
    // 0x2bd094: 0x10000025  b           . + 4 + (0x25 << 2)
    ctx->pc = 0x2BD094u;
    {
        const bool branch_taken_0x2bd094 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BD098u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BD094u;
        // 0x2bd098: 0xdfbf0040  ld          $ra, 0x40($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bd094) {
            ctx->pc = 0x2BD12Cu;
            goto label_2bd12c;
        }
    }
    ctx->pc = 0x2BD09Cu;
label_2bd09c:
    // 0x2bd09c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x2bd09cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_2bd0a0:
    // 0x2bd0a0: 0xc0790a0  jal         func_1E4280
    ctx->pc = 0x2BD0A0u;
    SET_GPR_U32(ctx, 31, 0x2BD0A8u);
    ctx->pc = 0x2BD0A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BD0A0u;
    // 0x2bd0a4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E4280u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E4280u, 0x2BD0A0u, 0x2BD0A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BD0A8u;
label_2bd0a8:
    // 0x2bd0a8: 0x50400003  beql        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x2BD0A8u;
    {
        const bool branch_taken_0x2bd0a8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2bd0a8) {
            ctx->pc = 0x2BD0ACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2BD0A8u;
            // 0x2bd0ac: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2BD0B8u;
            goto label_2bd0b8;
        }
    }
    ctx->pc = 0x2BD0B0u;
    // 0x2bd0b0: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x2BD0B0u;
    {
        const bool branch_taken_0x2bd0b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BD0B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BD0B0u;
        // 0x2bd0b4: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bd0b0) {
            ctx->pc = 0x2BD0C4u;
            goto label_2bd0c4;
        }
    }
    ctx->pc = 0x2BD0B8u;
label_2bd0b8:
    // 0x2bd0b8: 0xc0790c0  jal         func_1E4300
    ctx->pc = 0x2BD0B8u;
    SET_GPR_U32(ctx, 31, 0x2BD0C0u);
    ctx->pc = 0x1E4300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E4300u, 0x2BD0B8u, 0x2BD0C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BD0C0u;
label_2bd0c0:
    // 0x2bd0c0: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x2bd0c0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2bd0c4:
    // 0x2bd0c4: 0xc0774bc  jal         func_1DD2F0
    ctx->pc = 0x2BD0C4u;
    SET_GPR_U32(ctx, 31, 0x2BD0CCu);
    ctx->pc = 0x2BD0C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BD0C4u;
    // 0x2bd0c8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DD2F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DD2F0u, 0x2BD0C4u, 0x2BD0CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BD0CCu;
label_2bd0cc:
    // 0x2bd0cc: 0x5040000f  beql        $v0, $zero, . + 4 + (0xF << 2)
    ctx->pc = 0x2BD0CCu;
    {
        const bool branch_taken_0x2bd0cc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2bd0cc) {
            ctx->pc = 0x2BD0D0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2BD0CCu;
            // 0x2bd0d0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2BD10Cu;
            goto label_2bd10c;
        }
    }
    ctx->pc = 0x2BD0D4u;
    // 0x2bd0d4: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x2bd0d4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bd0d8: 0xc079428  jal         func_1E50A0
    ctx->pc = 0x2BD0D8u;
    SET_GPR_U32(ctx, 31, 0x2BD0E0u);
    ctx->pc = 0x2BD0DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BD0D8u;
    // 0x2bd0dc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E50A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E50A0u, 0x2BD0D8u, 0x2BD0E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BD0E0u;
label_2bd0e0:
    // 0x2bd0e0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2bd0e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bd0e4: 0xc079304  jal         func_1E4C10
    ctx->pc = 0x2BD0E4u;
    SET_GPR_U32(ctx, 31, 0x2BD0ECu);
    ctx->pc = 0x2BD0E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BD0E4u;
    // 0x2bd0e8: 0x27a50098  addiu       $a1, $sp, 0x98 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 152));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E4C10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E4C10u, 0x2BD0E4u, 0x2BD0ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BD0ECu;
label_2bd0ec:
    // 0x2bd0ec: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2bd0ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bd0f0: 0xc0797b8  jal         func_1E5EE0
    ctx->pc = 0x2BD0F0u;
    SET_GPR_U32(ctx, 31, 0x2BD0F8u);
    ctx->pc = 0x2BD0F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BD0F0u;
    // 0x2bd0f4: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E5EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E5EE0u, 0x2BD0F0u, 0x2BD0F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BD0F8u;
label_2bd0f8:
    // 0x2bd0f8: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x2bd0f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_2bd0fc:
    // 0x2bd0fc: 0xc079038  jal         func_1E40E0
    ctx->pc = 0x2BD0FCu;
    SET_GPR_U32(ctx, 31, 0x2BD104u);
    ctx->pc = 0x2BD100u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BD0FCu;
    // 0x2bd100: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E40E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E40E0u, 0x2BD0FCu, 0x2BD104u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BD104u;
label_2bd104:
    // 0x2bd104: 0x1000ffb3  b           . + 4 + (-0x4D << 2)
    ctx->pc = 0x2BD104u;
    {
        const bool branch_taken_0x2bd104 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BD108u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BD104u;
        // 0x2bd108: 0x27a30050  addiu       $v1, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bd104) {
            ctx->pc = 0x2BCFD4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2bcfd4;
        }
    }
    ctx->pc = 0x2BD10Cu;
label_2bd10c:
    // 0x2bd10c: 0xc0797b8  jal         func_1E5EE0
    ctx->pc = 0x2BD10Cu;
    SET_GPR_U32(ctx, 31, 0x2BD114u);
    ctx->pc = 0x2BD110u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BD10Cu;
    // 0x2bd110: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E5EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E5EE0u, 0x2BD10Cu, 0x2BD114u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BD114u;
label_2bd114:
    // 0x2bd114: 0x1000fff9  b           . + 4 + (-0x7 << 2)
    ctx->pc = 0x2BD114u;
    {
        const bool branch_taken_0x2bd114 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BD118u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BD114u;
        // 0x2bd118: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bd114) {
            ctx->pc = 0x2BD0FCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2bd0fc;
        }
    }
    ctx->pc = 0x2BD11Cu;
label_2bd11c:
    // 0x2bd11c: 0xc0797b8  jal         func_1E5EE0
    ctx->pc = 0x2BD11Cu;
    SET_GPR_U32(ctx, 31, 0x2BD124u);
    ctx->pc = 0x2BD120u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BD11Cu;
    // 0x2bd120: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E5EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E5EE0u, 0x2BD11Cu, 0x2BD124u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BD124u;
label_2bd124:
    // 0x2bd124: 0x1000ffcd  b           . + 4 + (-0x33 << 2)
    ctx->pc = 0x2BD124u;
    {
        const bool branch_taken_0x2bd124 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BD128u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BD124u;
        // 0x2bd128: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bd124) {
            ctx->pc = 0x2BD05Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2bd05c;
        }
    }
    ctx->pc = 0x2BD12Cu;
label_2bd12c:
    // 0x2bd12c: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x2bd12cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2bd130: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x2bd130u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2bd134: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2bd134u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2bd138: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2bd138u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2bd13c: 0x3e00008  jr          $ra
    ctx->pc = 0x2BD13Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2BD140u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BD13Cu;
        // 0x2bd140: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2BD13Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2BD144u;
    // 0x2bd144: 0x0  nop
    ctx->pc = 0x2bd144u;
    // NOP
    // 0x2bd148: 0x0  nop
    ctx->pc = 0x2bd148u;
    // NOP
    // 0x2bd14c: 0x0  nop
    ctx->pc = 0x2bd14cu;
    // NOP
    // 0x2bd150: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x2bd150u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x2bd154: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x2bd154u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x2bd158: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x2bd158u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x2bd15c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x2bd15cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x2bd160: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x2bd160u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bd164: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2bd164u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2bd168: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x2bd168u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bd16c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2bd16cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2bd170: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x2bd170u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bd174: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x2bd174u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bd178: 0xc0b8954  jal         func_2E2550
    ctx->pc = 0x2BD178u;
    SET_GPR_U32(ctx, 31, 0x2BD180u);
    ctx->pc = 0x2BD17Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BD178u;
    // 0x2bd17c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2E2550u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2E2550u, 0x2BD178u, 0x2BD180u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BD180u;
label_2bd180:
    // 0x2bd180: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x2bd180u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bd184: 0x9042003a  lbu         $v0, 0x3A($v0)
    ctx->pc = 0x2bd184u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 58)));
    // 0x2bd188: 0x54400027  bnel        $v0, $zero, . + 4 + (0x27 << 2)
    ctx->pc = 0x2BD188u;
    {
        const bool branch_taken_0x2bd188 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2bd188) {
            ctx->pc = 0x2BD18Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2BD188u;
            // 0x2bd18c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2BD228u;
            goto label_2bd228;
        }
    }
    ctx->pc = 0x2BD190u;
    // 0x2bd190: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x2bd190u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x2bd194: 0x101880  sll         $v1, $s0, 2
    ctx->pc = 0x2bd194u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x2bd198: 0x84481bf8  lh          $t0, 0x1BF8($v0)
    ctx->pc = 0x2bd198u;
    SET_GPR_S32(ctx, 8, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 7160)));
    // 0x2bd19c: 0x24054ffb  addiu       $a1, $zero, 0x4FFB
    ctx->pc = 0x2bd19cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20475));
    // 0x2bd1a0: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x2bd1a0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2bd1a4: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x2bd1a4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x2bd1a8: 0xa7a80098  sh          $t0, 0x98($sp)
    ctx->pc = 0x2bd1a8u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 152), (uint16_t)GPR_U32(ctx, 8));
    // 0x2bd1ac: 0x84491bfa  lh          $t1, 0x1BFA($v0)
    ctx->pc = 0x2bd1acu;
    SET_GPR_S32(ctx, 9, (int16_t)FAST_READ16(0x391BFAu));
    // 0x2bd1b0: 0x24080005  addiu       $t0, $zero, 0x5
    ctx->pc = 0x2bd1b0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x2bd1b4: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x2bd1b4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x2bd1b8: 0xa7a9009a  sh          $t1, 0x9A($sp)
    ctx->pc = 0x2bd1b8u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 154), (uint16_t)GPR_U32(ctx, 9));
    // 0x2bd1bc: 0x84471bfc  lh          $a3, 0x1BFC($v0)
    ctx->pc = 0x2bd1bcu;
    SET_GPR_S32(ctx, 7, (int16_t)FAST_READ16(0x391BFCu));
    // 0x2bd1c0: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x2bd1c0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x2bd1c4: 0xa7a7009c  sh          $a3, 0x9C($sp)
    ctx->pc = 0x2bd1c4u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 156), (uint16_t)GPR_U32(ctx, 7));
    // 0x2bd1c8: 0x84441bfe  lh          $a0, 0x1BFE($v0)
    ctx->pc = 0x2bd1c8u;
    SET_GPR_S32(ctx, 4, (int16_t)FAST_READ16(0x391BFEu));
    // 0x2bd1cc: 0x3c02003c  lui         $v0, 0x3C
    ctx->pc = 0x2bd1ccu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)60 << 16));
    // 0x2bd1d0: 0xa7a4009e  sh          $a0, 0x9E($sp)
    ctx->pc = 0x2bd1d0u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 158), (uint16_t)GPR_U32(ctx, 4));
    // 0x2bd1d4: 0x2442b4d0  addiu       $v0, $v0, -0x4B30
    ctx->pc = 0x2bd1d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294948048));
    // 0x2bd1d8: 0x9227002f  lbu         $a3, 0x2F($s1)
    ctx->pc = 0x2bd1d8u;
    SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 47)));
    // 0x2bd1dc: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2bd1dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2bd1e0: 0x8c500000  lw          $s0, 0x0($v0)
    ctx->pc = 0x2bd1e0u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x2bd1e4: 0xc0af984  jal         func_2BE610
    ctx->pc = 0x2BD1E4u;
    SET_GPR_U32(ctx, 31, 0x2BD1ECu);
    ctx->pc = 0x2BD1E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BD1E4u;
    // 0x2bd1e8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2BE610u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2BE610u, 0x2BD1E4u, 0x2BD1ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BD1ECu;
label_2bd1ec:
    // 0x2bd1ec: 0x24130005  addiu       $s3, $zero, 0x5
    ctx->pc = 0x2bd1ecu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x2bd1f0: 0x2a610009  slti        $at, $s3, 0x9
    ctx->pc = 0x2bd1f0u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 19) < (int64_t)(int32_t)9) ? 1 : 0);
    // 0x2bd1f4: 0x10200012  beqz        $at, . + 4 + (0x12 << 2)
    ctx->pc = 0x2BD1F4u;
    {
        const bool branch_taken_0x2bd1f4 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2bd1f4) {
            ctx->pc = 0x2BD240u;
            goto label_2bd240;
        }
    }
    ctx->pc = 0x2BD1FCu;
label_2bd1fc:
    // 0x2bd1fc: 0x131040  sll         $v0, $s3, 1
    ctx->pc = 0x2bd1fcu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 19), 1));
    // 0x2bd200: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2bd200u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bd204: 0x2222821  addu        $a1, $s1, $v0
    ctx->pc = 0x2bd204u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x2bd208: 0xc0afa74  jal         func_2BE9D0
    ctx->pc = 0x2BD208u;
    SET_GPR_U32(ctx, 31, 0x2BD210u);
    ctx->pc = 0x2BD20Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BD208u;
    // 0x2bd20c: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2BE9D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2BE9D0u, 0x2BD208u, 0x2BD210u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BD210u;
label_2bd210:
    // 0x2bd210: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x2bd210u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x2bd214: 0x2a610009  slti        $at, $s3, 0x9
    ctx->pc = 0x2bd214u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 19) < (int64_t)(int32_t)9) ? 1 : 0);
    // 0x2bd218: 0x1420fff8  bnez        $at, . + 4 + (-0x8 << 2)
    ctx->pc = 0x2BD218u;
    {
        const bool branch_taken_0x2bd218 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x2bd218) {
            ctx->pc = 0x2BD1FCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2bd1fc;
        }
    }
    ctx->pc = 0x2BD220u;
    // 0x2bd220: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x2BD220u;
    {
        const bool branch_taken_0x2bd220 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BD224u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BD220u;
        // 0x2bd224: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bd220) {
            ctx->pc = 0x2BD244u;
            goto label_2bd244;
        }
    }
    ctx->pc = 0x2BD228u;
label_2bd228:
    // 0x2bd228: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x2bd228u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bd22c: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x2bd22cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bd230: 0xc0af9d8  jal         func_2BE760
    ctx->pc = 0x2BD230u;
    SET_GPR_U32(ctx, 31, 0x2BD238u);
    ctx->pc = 0x2BD234u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BD230u;
    // 0x2bd234: 0x200382d  daddu       $a3, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2BE760u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2BE760u, 0x2BD230u, 0x2BD238u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BD238u;
label_2bd238:
    // 0x2bd238: 0x10000056  b           . + 4 + (0x56 << 2)
    ctx->pc = 0x2BD238u;
    {
        const bool branch_taken_0x2bd238 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BD23Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BD238u;
        // 0x2bd23c: 0xdfbf0040  ld          $ra, 0x40($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bd238) {
            ctx->pc = 0x2BD394u;
            goto label_2bd394;
        }
    }
    ctx->pc = 0x2BD240u;
label_2bd240:
    // 0x2bd240: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x2bd240u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_2bd244:
    // 0x2bd244: 0xc0790a0  jal         func_1E4280
    ctx->pc = 0x2BD244u;
    SET_GPR_U32(ctx, 31, 0x2BD24Cu);
    ctx->pc = 0x2BD248u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BD244u;
    // 0x2bd248: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E4280u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E4280u, 0x2BD244u, 0x2BD24Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BD24Cu;
label_2bd24c:
    // 0x2bd24c: 0x50400003  beql        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x2BD24Cu;
    {
        const bool branch_taken_0x2bd24c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2bd24c) {
            ctx->pc = 0x2BD250u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2BD24Cu;
            // 0x2bd250: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2BD25Cu;
            goto label_2bd25c;
        }
    }
    ctx->pc = 0x2BD254u;
    // 0x2bd254: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x2BD254u;
    {
        const bool branch_taken_0x2bd254 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BD258u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BD254u;
        // 0x2bd258: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bd254) {
            ctx->pc = 0x2BD268u;
            goto label_2bd268;
        }
    }
    ctx->pc = 0x2BD25Cu;
label_2bd25c:
    // 0x2bd25c: 0xc0790c0  jal         func_1E4300
    ctx->pc = 0x2BD25Cu;
    SET_GPR_U32(ctx, 31, 0x2BD264u);
    ctx->pc = 0x1E4300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E4300u, 0x2BD25Cu, 0x2BD264u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BD264u;
label_2bd264:
    // 0x2bd264: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x2bd264u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2bd268:
    // 0x2bd268: 0xc0774bc  jal         func_1DD2F0
    ctx->pc = 0x2BD268u;
    SET_GPR_U32(ctx, 31, 0x2BD270u);
    ctx->pc = 0x2BD26Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BD268u;
    // 0x2bd26c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DD2F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DD2F0u, 0x2BD268u, 0x2BD270u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BD270u;
label_2bd270:
    // 0x2bd270: 0x50400040  beql        $v0, $zero, . + 4 + (0x40 << 2)
    ctx->pc = 0x2BD270u;
    {
        const bool branch_taken_0x2bd270 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2bd270) {
            ctx->pc = 0x2BD274u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2BD270u;
            // 0x2bd274: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2BD374u;
            goto label_2bd374;
        }
    }
    ctx->pc = 0x2BD278u;
    // 0x2bd278: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x2bd278u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bd27c: 0xc079428  jal         func_1E50A0
    ctx->pc = 0x2BD27Cu;
    SET_GPR_U32(ctx, 31, 0x2BD284u);
    ctx->pc = 0x2BD280u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BD27Cu;
    // 0x2bd280: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E50A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E50A0u, 0x2BD27Cu, 0x2BD284u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BD284u;
label_2bd284:
    // 0x2bd284: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2bd284u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bd288: 0xc079304  jal         func_1E4C10
    ctx->pc = 0x2BD288u;
    SET_GPR_U32(ctx, 31, 0x2BD290u);
    ctx->pc = 0x2BD28Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BD288u;
    // 0x2bd28c: 0x27a50098  addiu       $a1, $sp, 0x98 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 152));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E4C10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E4C10u, 0x2BD288u, 0x2BD290u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BD290u;
label_2bd290:
    // 0x2bd290: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2bd290u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bd294: 0xc0797b8  jal         func_1E5EE0
    ctx->pc = 0x2BD294u;
    SET_GPR_U32(ctx, 31, 0x2BD29Cu);
    ctx->pc = 0x2BD298u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BD294u;
    // 0x2bd298: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E5EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E5EE0u, 0x2BD294u, 0x2BD29Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BD29Cu;
label_2bd29c:
    // 0x2bd29c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x2bd29cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_2bd2a0:
    // 0x2bd2a0: 0xc079038  jal         func_1E40E0
    ctx->pc = 0x2BD2A0u;
    SET_GPR_U32(ctx, 31, 0x2BD2A8u);
    ctx->pc = 0x2BD2A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BD2A0u;
    // 0x2bd2a4: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E40E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E40E0u, 0x2BD2A0u, 0x2BD2A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BD2A8u;
label_2bd2a8:
    // 0x2bd2a8: 0x27a30050  addiu       $v1, $sp, 0x50
    ctx->pc = 0x2bd2a8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x2bd2ac: 0x10600008  beqz        $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x2BD2ACu;
    {
        const bool branch_taken_0x2bd2ac = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BD2B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BD2ACu;
        // 0x2bd2b0: 0x24020040  addiu       $v0, $zero, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bd2ac) {
            ctx->pc = 0x2BD2D0u;
            goto label_2bd2d0;
        }
    }
    ctx->pc = 0x2BD2B4u;
label_2bd2b4:
    // 0x2bd2b4: 0xa0600000  sb          $zero, 0x0($v1)
    ctx->pc = 0x2bd2b4u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x2bd2b8: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x2bd2b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x2bd2bc: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x2bd2bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x2bd2c0: 0x0  nop
    ctx->pc = 0x2bd2c0u;
    // NOP
    // 0x2bd2c4: 0x0  nop
    ctx->pc = 0x2bd2c4u;
    // NOP
    // 0x2bd2c8: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x2BD2C8u;
    {
        const bool branch_taken_0x2bd2c8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2bd2c8) {
            ctx->pc = 0x2BD2B4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2bd2b4;
        }
    }
    ctx->pc = 0x2BD2D0u;
label_2bd2d0:
    // 0x2bd2d0: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x2bd2d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bd2d4: 0xc0790a0  jal         func_1E4280
    ctx->pc = 0x2BD2D4u;
    SET_GPR_U32(ctx, 31, 0x2BD2DCu);
    ctx->pc = 0x2BD2D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BD2D4u;
    // 0x2bd2d8: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E4280u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E4280u, 0x2BD2D4u, 0x2BD2DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BD2DCu;
label_2bd2dc:
    // 0x2bd2dc: 0x50400003  beql        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x2BD2DCu;
    {
        const bool branch_taken_0x2bd2dc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2bd2dc) {
            ctx->pc = 0x2BD2E0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2BD2DCu;
            // 0x2bd2e0: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2BD2ECu;
            goto label_2bd2ec;
        }
    }
    ctx->pc = 0x2BD2E4u;
    // 0x2bd2e4: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x2BD2E4u;
    {
        const bool branch_taken_0x2bd2e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BD2E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BD2E4u;
        // 0x2bd2e8: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bd2e4) {
            ctx->pc = 0x2BD2F8u;
            goto label_2bd2f8;
        }
    }
    ctx->pc = 0x2BD2ECu;
label_2bd2ec:
    // 0x2bd2ec: 0xc0790c0  jal         func_1E4300
    ctx->pc = 0x2BD2ECu;
    SET_GPR_U32(ctx, 31, 0x2BD2F4u);
    ctx->pc = 0x1E4300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E4300u, 0x2BD2ECu, 0x2BD2F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BD2F4u;
label_2bd2f4:
    // 0x2bd2f4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2bd2f4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2bd2f8:
    // 0x2bd2f8: 0xc0774bc  jal         func_1DD2F0
    ctx->pc = 0x2BD2F8u;
    SET_GPR_U32(ctx, 31, 0x2BD300u);
    ctx->pc = 0x2BD2FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BD2F8u;
    // 0x2bd2fc: 0x24044ffb  addiu       $a0, $zero, 0x4FFB (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 20475));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DD2F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DD2F0u, 0x2BD2F8u, 0x2BD300u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BD300u;
label_2bd300:
    // 0x2bd300: 0x50400020  beql        $v0, $zero, . + 4 + (0x20 << 2)
    ctx->pc = 0x2BD300u;
    {
        const bool branch_taken_0x2bd300 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2bd300) {
            ctx->pc = 0x2BD304u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2BD300u;
            // 0x2bd304: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2BD384u;
            goto label_2bd384;
        }
    }
    ctx->pc = 0x2BD308u;
    // 0x2bd308: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x2bd308u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bd30c: 0xc079428  jal         func_1E50A0
    ctx->pc = 0x2BD30Cu;
    SET_GPR_U32(ctx, 31, 0x2BD314u);
    ctx->pc = 0x2BD310u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BD30Cu;
    // 0x2bd310: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E50A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E50A0u, 0x2BD30Cu, 0x2BD314u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BD314u;
label_2bd314:
    // 0x2bd314: 0x3c050039  lui         $a1, 0x39
    ctx->pc = 0x2bd314u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)57 << 16));
    // 0x2bd318: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2bd318u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bd31c: 0xc079304  jal         func_1E4C10
    ctx->pc = 0x2BD31Cu;
    SET_GPR_U32(ctx, 31, 0x2BD324u);
    ctx->pc = 0x2BD320u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BD31Cu;
    // 0x2bd320: 0x24a51b78  addiu       $a1, $a1, 0x1B78 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 7032));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E4C10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E4C10u, 0x2BD31Cu, 0x2BD324u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BD324u;
label_2bd324:
    // 0x2bd324: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2bd324u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bd328: 0xc0797b8  jal         func_1E5EE0
    ctx->pc = 0x2BD328u;
    SET_GPR_U32(ctx, 31, 0x2BD330u);
    ctx->pc = 0x2BD32Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BD328u;
    // 0x2bd32c: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E5EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E5EE0u, 0x2BD328u, 0x2BD330u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BD330u;
label_2bd330:
    // 0x2bd330: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x2bd330u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_2bd334:
    // 0x2bd334: 0xc0790a0  jal         func_1E4280
    ctx->pc = 0x2BD334u;
    SET_GPR_U32(ctx, 31, 0x2BD33Cu);
    ctx->pc = 0x2BD338u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BD334u;
    // 0x2bd338: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E4280u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E4280u, 0x2BD334u, 0x2BD33Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BD33Cu;
label_2bd33c:
    // 0x2bd33c: 0x50400003  beql        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x2BD33Cu;
    {
        const bool branch_taken_0x2bd33c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2bd33c) {
            ctx->pc = 0x2BD340u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2BD33Cu;
            // 0x2bd340: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2BD34Cu;
            goto label_2bd34c;
        }
    }
    ctx->pc = 0x2BD344u;
    // 0x2bd344: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x2BD344u;
    {
        const bool branch_taken_0x2bd344 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BD348u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BD344u;
        // 0x2bd348: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bd344) {
            ctx->pc = 0x2BD358u;
            goto label_2bd358;
        }
    }
    ctx->pc = 0x2BD34Cu;
label_2bd34c:
    // 0x2bd34c: 0xc0790c0  jal         func_1E4300
    ctx->pc = 0x2BD34Cu;
    SET_GPR_U32(ctx, 31, 0x2BD354u);
    ctx->pc = 0x1E4300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E4300u, 0x2BD34Cu, 0x2BD354u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BD354u;
label_2bd354:
    // 0x2bd354: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x2bd354u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2bd358:
    // 0x2bd358: 0xc0792e0  jal         func_1E4B80
    ctx->pc = 0x2BD358u;
    SET_GPR_U32(ctx, 31, 0x2BD360u);
    ctx->pc = 0x2BD35Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BD358u;
    // 0x2bd35c: 0x27a50050  addiu       $a1, $sp, 0x50 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E4B80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E4B80u, 0x2BD358u, 0x2BD360u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BD360u;
label_2bd360:
    // 0x2bd360: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2bd360u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bd364: 0xc0796e4  jal         func_1E5B90
    ctx->pc = 0x2BD364u;
    SET_GPR_U32(ctx, 31, 0x2BD36Cu);
    ctx->pc = 0x2BD368u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BD364u;
    // 0x2bd368: 0x27a50050  addiu       $a1, $sp, 0x50 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E5B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E5B90u, 0x2BD364u, 0x2BD36Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BD36Cu;
label_2bd36c:
    // 0x2bd36c: 0x1000ffb2  b           . + 4 + (-0x4E << 2)
    ctx->pc = 0x2BD36Cu;
    {
        const bool branch_taken_0x2bd36c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2bd36c) {
            ctx->pc = 0x2BD238u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2bd238;
        }
    }
    ctx->pc = 0x2BD374u;
label_2bd374:
    // 0x2bd374: 0xc0797b8  jal         func_1E5EE0
    ctx->pc = 0x2BD374u;
    SET_GPR_U32(ctx, 31, 0x2BD37Cu);
    ctx->pc = 0x2BD378u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BD374u;
    // 0x2bd378: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E5EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E5EE0u, 0x2BD374u, 0x2BD37Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BD37Cu;
label_2bd37c:
    // 0x2bd37c: 0x1000ffc8  b           . + 4 + (-0x38 << 2)
    ctx->pc = 0x2BD37Cu;
    {
        const bool branch_taken_0x2bd37c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BD380u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BD37Cu;
        // 0x2bd380: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bd37c) {
            ctx->pc = 0x2BD2A0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2bd2a0;
        }
    }
    ctx->pc = 0x2BD384u;
label_2bd384:
    // 0x2bd384: 0xc0797b8  jal         func_1E5EE0
    ctx->pc = 0x2BD384u;
    SET_GPR_U32(ctx, 31, 0x2BD38Cu);
    ctx->pc = 0x2BD388u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BD384u;
    // 0x2bd388: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E5EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E5EE0u, 0x2BD384u, 0x2BD38Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BD38Cu;
label_2bd38c:
    // 0x2bd38c: 0x1000ffe9  b           . + 4 + (-0x17 << 2)
    ctx->pc = 0x2BD38Cu;
    {
        const bool branch_taken_0x2bd38c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BD390u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BD38Cu;
        // 0x2bd390: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bd38c) {
            ctx->pc = 0x2BD334u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2bd334;
        }
    }
    ctx->pc = 0x2BD394u;
label_2bd394:
    // 0x2bd394: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x2bd394u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2bd398: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x2bd398u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2bd39c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2bd39cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2bd3a0: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2bd3a0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2bd3a4: 0x3e00008  jr          $ra
    ctx->pc = 0x2BD3A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2BD3A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BD3A4u;
        // 0x2bd3a8: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2BD3A4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2BD3ACu;
    // 0x2bd3ac: 0x0  nop
    ctx->pc = 0x2bd3acu;
    // NOP
    // 0x2bd3b0: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x2bd3b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x2bd3b4: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x2bd3b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x2bd3b8: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x2bd3b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x2bd3bc: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2bd3bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2bd3c0: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x2bd3c0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bd3c4: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x2bd3c4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bd3c8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x2bd3c8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bd3cc: 0xc0790a0  jal         func_1E4280
    ctx->pc = 0x2BD3CCu;
    SET_GPR_U32(ctx, 31, 0x2BD3D4u);
    ctx->pc = 0x2BD3D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BD3CCu;
    // 0x2bd3d0: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E4280u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E4280u, 0x2BD3CCu, 0x2BD3D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BD3D4u;
label_2bd3d4:
    // 0x2bd3d4: 0x50400003  beql        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x2BD3D4u;
    {
        const bool branch_taken_0x2bd3d4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2bd3d4) {
            ctx->pc = 0x2BD3D8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2BD3D4u;
            // 0x2bd3d8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2BD3E4u;
            goto label_2bd3e4;
        }
    }
    ctx->pc = 0x2BD3DCu;
    // 0x2bd3dc: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x2BD3DCu;
    {
        const bool branch_taken_0x2bd3dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BD3E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BD3DCu;
        // 0x2bd3e0: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bd3dc) {
            ctx->pc = 0x2BD3F0u;
            goto label_2bd3f0;
        }
    }
    ctx->pc = 0x2BD3E4u;
label_2bd3e4:
    // 0x2bd3e4: 0xc0790c0  jal         func_1E4300
    ctx->pc = 0x2BD3E4u;
    SET_GPR_U32(ctx, 31, 0x2BD3ECu);
    ctx->pc = 0x1E4300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E4300u, 0x2BD3E4u, 0x2BD3ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BD3ECu;
label_2bd3ec:
    // 0x2bd3ec: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2bd3ecu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2bd3f0:
    // 0x2bd3f0: 0x27a30088  addiu       $v1, $sp, 0x88
    ctx->pc = 0x2bd3f0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 136));
    // 0x2bd3f4: 0x10600008  beqz        $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x2BD3F4u;
    {
        const bool branch_taken_0x2bd3f4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BD3F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BD3F4u;
        // 0x2bd3f8: 0x24020008  addiu       $v0, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bd3f4) {
            ctx->pc = 0x2BD418u;
            goto label_2bd418;
        }
    }
    ctx->pc = 0x2BD3FCu;
label_2bd3fc:
    // 0x2bd3fc: 0xa0600000  sb          $zero, 0x0($v1)
    ctx->pc = 0x2bd3fcu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x2bd400: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x2bd400u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x2bd404: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x2bd404u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x2bd408: 0x0  nop
    ctx->pc = 0x2bd408u;
    // NOP
    // 0x2bd40c: 0x0  nop
    ctx->pc = 0x2bd40cu;
    // NOP
    // 0x2bd410: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x2BD410u;
    {
        const bool branch_taken_0x2bd410 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2bd410) {
            ctx->pc = 0x2BD3FCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2bd3fc;
        }
    }
    ctx->pc = 0x2BD418u;
label_2bd418:
    // 0x2bd418: 0x3c060039  lui         $a2, 0x39
    ctx->pc = 0x2bd418u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)57 << 16));
    // 0x2bd41c: 0x324500ff  andi        $a1, $s2, 0xFF
    ctx->pc = 0x2bd41cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)255);
    // 0x2bd420: 0x24c61a90  addiu       $a2, $a2, 0x1A90
    ctx->pc = 0x2bd420u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 6800));
    // 0x2bd424: 0x8cc30000  lw          $v1, 0x0($a2)
    ctx->pc = 0x2bd424u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x391A90u));
    // 0x2bd428: 0x84c4000a  lh          $a0, 0xA($a2)
    ctx->pc = 0x2bd428u;
    SET_GPR_S32(ctx, 4, (int16_t)FAST_READ16(0x391A9Au));
    // 0x2bd42c: 0xa3001a  div         $zero, $a1, $v1
    ctx->pc = 0x2bd42cu;
    { int32_t divisor = GPR_S32(ctx, 3);    int32_t dividend = GPR_S32(ctx, 5);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x2bd430: 0x1010  mfhi        $v0
    ctx->pc = 0x2bd430u;
    SET_GPR_U64(ctx, 2, ctx->hi);
    // 0x2bd434: 0x821018  mult        $v0, $a0, $v0
    ctx->pc = 0x2bd434u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x2bd438: 0x70a3001a  div1        $zero, $a1, $v1
    ctx->pc = 0x2bd438u;
    { int32_t divisor = GPR_S32(ctx, 3); int32_t dividend = GPR_S32(ctx, 5); if (divisor != 0) {     if (divisor == -1 && dividend == INT32_MIN) {         ctx->lo1 = (uint64_t)(int64_t)INT32_MIN; ctx->hi1 = 0;     } else {         ctx->lo1 = (uint64_t)(int64_t)(dividend / divisor);         ctx->hi1 = (uint64_t)(int64_t)(dividend % divisor);     } } else {     ctx->lo1 = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi1 = (uint64_t)(int64_t)dividend; } }
    // 0x2bd43c: 0xa7a20088  sh          $v0, 0x88($sp)
    ctx->pc = 0x2bd43cu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 136), (uint16_t)GPR_U32(ctx, 2));
    // 0x2bd440: 0x8cc20004  lw          $v0, 0x4($a2)
    ctx->pc = 0x2bd440u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
    // 0x2bd444: 0x70001812  mflo1       $v1
    ctx->pc = 0x2bd444u;
    SET_GPR_U64(ctx, 3, ctx->lo1);
    // 0x2bd448: 0x62001a  div         $zero, $v1, $v0
    ctx->pc = 0x2bd448u;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 3);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x2bd44c: 0x1810  mfhi        $v1
    ctx->pc = 0x2bd44cu;
    SET_GPR_U64(ctx, 3, ctx->hi);
    // 0x2bd450: 0x84c2000c  lh          $v0, 0xC($a2)
    ctx->pc = 0x2bd450u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 6), 12)));
    // 0x2bd454: 0x431818  mult        $v1, $v0, $v1
    ctx->pc = 0x2bd454u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x2bd458: 0xa7a2008e  sh          $v0, 0x8E($sp)
    ctx->pc = 0x2bd458u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 142), (uint16_t)GPR_U32(ctx, 2));
    // 0x2bd45c: 0xa7a4008c  sh          $a0, 0x8C($sp)
    ctx->pc = 0x2bd45cu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 140), (uint16_t)GPR_U32(ctx, 4));
    // 0x2bd460: 0x24044ffb  addiu       $a0, $zero, 0x4FFB
    ctx->pc = 0x2bd460u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 20475));
    // 0x2bd464: 0x84c20008  lh          $v0, 0x8($a2)
    ctx->pc = 0x2bd464u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 6), 8)));
    // 0x2bd468: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2bd468u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2bd46c: 0xc0774bc  jal         func_1DD2F0
    ctx->pc = 0x2BD46Cu;
    SET_GPR_U32(ctx, 31, 0x2BD474u);
    ctx->pc = 0x2BD470u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BD46Cu;
    // 0x2bd470: 0xa7a2008a  sh          $v0, 0x8A($sp) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 29), 138), (uint16_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DD2F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DD2F0u, 0x2BD46Cu, 0x2BD474u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BD474u;
label_2bd474:
    // 0x2bd474: 0x5040003d  beql        $v0, $zero, . + 4 + (0x3D << 2)
    ctx->pc = 0x2BD474u;
    {
        const bool branch_taken_0x2bd474 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2bd474) {
            ctx->pc = 0x2BD478u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2BD474u;
            // 0x2bd478: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2BD56Cu;
            goto label_2bd56c;
        }
    }
    ctx->pc = 0x2BD47Cu;
    // 0x2bd47c: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x2bd47cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bd480: 0xc079428  jal         func_1E50A0
    ctx->pc = 0x2BD480u;
    SET_GPR_U32(ctx, 31, 0x2BD488u);
    ctx->pc = 0x2BD484u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BD480u;
    // 0x2bd484: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E50A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E50A0u, 0x2BD480u, 0x2BD488u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BD488u;
label_2bd488:
    // 0x2bd488: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2bd488u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bd48c: 0xc079304  jal         func_1E4C10
    ctx->pc = 0x2BD48Cu;
    SET_GPR_U32(ctx, 31, 0x2BD494u);
    ctx->pc = 0x2BD490u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BD48Cu;
    // 0x2bd490: 0x27a50088  addiu       $a1, $sp, 0x88 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 136));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E4C10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E4C10u, 0x2BD48Cu, 0x2BD494u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BD494u;
label_2bd494:
    // 0x2bd494: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2bd494u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bd498: 0xc0797b8  jal         func_1E5EE0
    ctx->pc = 0x2BD498u;
    SET_GPR_U32(ctx, 31, 0x2BD4A0u);
    ctx->pc = 0x2BD49Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BD498u;
    // 0x2bd49c: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E5EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E5EE0u, 0x2BD498u, 0x2BD4A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BD4A0u;
label_2bd4a0:
    // 0x2bd4a0: 0x27a30040  addiu       $v1, $sp, 0x40
    ctx->pc = 0x2bd4a0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
label_2bd4a4:
    // 0x2bd4a4: 0x10600008  beqz        $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x2BD4A4u;
    {
        const bool branch_taken_0x2bd4a4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BD4A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BD4A4u;
        // 0x2bd4a8: 0x24020040  addiu       $v0, $zero, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bd4a4) {
            ctx->pc = 0x2BD4C8u;
            goto label_2bd4c8;
        }
    }
    ctx->pc = 0x2BD4ACu;
label_2bd4ac:
    // 0x2bd4ac: 0xa0600000  sb          $zero, 0x0($v1)
    ctx->pc = 0x2bd4acu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x2bd4b0: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x2bd4b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x2bd4b4: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x2bd4b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x2bd4b8: 0x0  nop
    ctx->pc = 0x2bd4b8u;
    // NOP
    // 0x2bd4bc: 0x0  nop
    ctx->pc = 0x2bd4bcu;
    // NOP
    // 0x2bd4c0: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x2BD4C0u;
    {
        const bool branch_taken_0x2bd4c0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2bd4c0) {
            ctx->pc = 0x2BD4ACu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2bd4ac;
        }
    }
    ctx->pc = 0x2BD4C8u;
label_2bd4c8:
    // 0x2bd4c8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2bd4c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bd4cc: 0xc0790a0  jal         func_1E4280
    ctx->pc = 0x2BD4CCu;
    SET_GPR_U32(ctx, 31, 0x2BD4D4u);
    ctx->pc = 0x2BD4D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BD4CCu;
    // 0x2bd4d0: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E4280u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E4280u, 0x2BD4CCu, 0x2BD4D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BD4D4u;
label_2bd4d4:
    // 0x2bd4d4: 0x50400003  beql        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x2BD4D4u;
    {
        const bool branch_taken_0x2bd4d4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2bd4d4) {
            ctx->pc = 0x2BD4D8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2BD4D4u;
            // 0x2bd4d8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2BD4E4u;
            goto label_2bd4e4;
        }
    }
    ctx->pc = 0x2BD4DCu;
    // 0x2bd4dc: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x2BD4DCu;
    {
        const bool branch_taken_0x2bd4dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BD4E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BD4DCu;
        // 0x2bd4e0: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bd4dc) {
            ctx->pc = 0x2BD4F0u;
            goto label_2bd4f0;
        }
    }
    ctx->pc = 0x2BD4E4u;
label_2bd4e4:
    // 0x2bd4e4: 0xc0790c0  jal         func_1E4300
    ctx->pc = 0x2BD4E4u;
    SET_GPR_U32(ctx, 31, 0x2BD4ECu);
    ctx->pc = 0x1E4300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E4300u, 0x2BD4E4u, 0x2BD4ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BD4ECu;
label_2bd4ec:
    // 0x2bd4ec: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2bd4ecu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2bd4f0:
    // 0x2bd4f0: 0xc0774bc  jal         func_1DD2F0
    ctx->pc = 0x2BD4F0u;
    SET_GPR_U32(ctx, 31, 0x2BD4F8u);
    ctx->pc = 0x2BD4F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BD4F0u;
    // 0x2bd4f4: 0x24044ffb  addiu       $a0, $zero, 0x4FFB (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 20475));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DD2F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DD2F0u, 0x2BD4F0u, 0x2BD4F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BD4F8u;
label_2bd4f8:
    // 0x2bd4f8: 0x50400020  beql        $v0, $zero, . + 4 + (0x20 << 2)
    ctx->pc = 0x2BD4F8u;
    {
        const bool branch_taken_0x2bd4f8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2bd4f8) {
            ctx->pc = 0x2BD4FCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2BD4F8u;
            // 0x2bd4fc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2BD57Cu;
            goto label_2bd57c;
        }
    }
    ctx->pc = 0x2BD500u;
    // 0x2bd500: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x2bd500u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bd504: 0xc079428  jal         func_1E50A0
    ctx->pc = 0x2BD504u;
    SET_GPR_U32(ctx, 31, 0x2BD50Cu);
    ctx->pc = 0x2BD508u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BD504u;
    // 0x2bd508: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E50A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E50A0u, 0x2BD504u, 0x2BD50Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BD50Cu;
label_2bd50c:
    // 0x2bd50c: 0x3c050039  lui         $a1, 0x39
    ctx->pc = 0x2bd50cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)57 << 16));
    // 0x2bd510: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2bd510u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bd514: 0xc079304  jal         func_1E4C10
    ctx->pc = 0x2BD514u;
    SET_GPR_U32(ctx, 31, 0x2BD51Cu);
    ctx->pc = 0x2BD518u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BD514u;
    // 0x2bd518: 0x24a51b78  addiu       $a1, $a1, 0x1B78 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 7032));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E4C10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E4C10u, 0x2BD514u, 0x2BD51Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BD51Cu;
label_2bd51c:
    // 0x2bd51c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2bd51cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bd520: 0xc0797b8  jal         func_1E5EE0
    ctx->pc = 0x2BD520u;
    SET_GPR_U32(ctx, 31, 0x2BD528u);
    ctx->pc = 0x2BD524u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BD520u;
    // 0x2bd524: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E5EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E5EE0u, 0x2BD520u, 0x2BD528u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BD528u;
label_2bd528:
    // 0x2bd528: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2bd528u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_2bd52c:
    // 0x2bd52c: 0xc0790a0  jal         func_1E4280
    ctx->pc = 0x2BD52Cu;
    SET_GPR_U32(ctx, 31, 0x2BD534u);
    ctx->pc = 0x2BD530u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BD52Cu;
    // 0x2bd530: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E4280u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E4280u, 0x2BD52Cu, 0x2BD534u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BD534u;
label_2bd534:
    // 0x2bd534: 0x50400003  beql        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x2BD534u;
    {
        const bool branch_taken_0x2bd534 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2bd534) {
            ctx->pc = 0x2BD538u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2BD534u;
            // 0x2bd538: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2BD544u;
            goto label_2bd544;
        }
    }
    ctx->pc = 0x2BD53Cu;
    // 0x2bd53c: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x2BD53Cu;
    {
        const bool branch_taken_0x2bd53c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BD540u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BD53Cu;
        // 0x2bd540: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bd53c) {
            ctx->pc = 0x2BD550u;
            goto label_2bd550;
        }
    }
    ctx->pc = 0x2BD544u;
label_2bd544:
    // 0x2bd544: 0xc0790c0  jal         func_1E4300
    ctx->pc = 0x2BD544u;
    SET_GPR_U32(ctx, 31, 0x2BD54Cu);
    ctx->pc = 0x1E4300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E4300u, 0x2BD544u, 0x2BD54Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BD54Cu;
label_2bd54c:
    // 0x2bd54c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x2bd54cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2bd550:
    // 0x2bd550: 0xc0792e0  jal         func_1E4B80
    ctx->pc = 0x2BD550u;
    SET_GPR_U32(ctx, 31, 0x2BD558u);
    ctx->pc = 0x2BD554u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BD550u;
    // 0x2bd554: 0x27a50040  addiu       $a1, $sp, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E4B80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E4B80u, 0x2BD550u, 0x2BD558u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BD558u;
label_2bd558:
    // 0x2bd558: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2bd558u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bd55c: 0xc0796e4  jal         func_1E5B90
    ctx->pc = 0x2BD55Cu;
    SET_GPR_U32(ctx, 31, 0x2BD564u);
    ctx->pc = 0x2BD560u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BD55Cu;
    // 0x2bd560: 0x27a50040  addiu       $a1, $sp, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E5B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E5B90u, 0x2BD55Cu, 0x2BD564u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BD564u;
label_2bd564:
    // 0x2bd564: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x2BD564u;
    {
        const bool branch_taken_0x2bd564 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BD568u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BD564u;
        // 0x2bd568: 0xdfbf0030  ld          $ra, 0x30($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bd564) {
            ctx->pc = 0x2BD58Cu;
            goto label_2bd58c;
        }
    }
    ctx->pc = 0x2BD56Cu;
label_2bd56c:
    // 0x2bd56c: 0xc0797b8  jal         func_1E5EE0
    ctx->pc = 0x2BD56Cu;
    SET_GPR_U32(ctx, 31, 0x2BD574u);
    ctx->pc = 0x2BD570u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BD56Cu;
    // 0x2bd570: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E5EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E5EE0u, 0x2BD56Cu, 0x2BD574u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BD574u;
label_2bd574:
    // 0x2bd574: 0x1000ffcb  b           . + 4 + (-0x35 << 2)
    ctx->pc = 0x2BD574u;
    {
        const bool branch_taken_0x2bd574 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BD578u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BD574u;
        // 0x2bd578: 0x27a30040  addiu       $v1, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bd574) {
            ctx->pc = 0x2BD4A4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2bd4a4;
        }
    }
    ctx->pc = 0x2BD57Cu;
label_2bd57c:
    // 0x2bd57c: 0xc0797b8  jal         func_1E5EE0
    ctx->pc = 0x2BD57Cu;
    SET_GPR_U32(ctx, 31, 0x2BD584u);
    ctx->pc = 0x2BD580u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BD57Cu;
    // 0x2bd580: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E5EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E5EE0u, 0x2BD57Cu, 0x2BD584u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BD584u;
label_2bd584:
    // 0x2bd584: 0x1000ffe9  b           . + 4 + (-0x17 << 2)
    ctx->pc = 0x2BD584u;
    {
        const bool branch_taken_0x2bd584 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BD588u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BD584u;
        // 0x2bd588: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bd584) {
            ctx->pc = 0x2BD52Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2bd52c;
        }
    }
    ctx->pc = 0x2BD58Cu;
label_2bd58c:
    // 0x2bd58c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x2bd58cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2bd590: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2bd590u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2bd594: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2bd594u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2bd598: 0x3e00008  jr          $ra
    ctx->pc = 0x2BD598u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2BD59Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BD598u;
        // 0x2bd59c: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2BD598u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2BD5A0u;
label_2bd5a0:
    // 0x2bd5a0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x2bd5a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x2bd5a4: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x2bd5a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x2bd5a8: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x2bd5a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x2bd5ac: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x2bd5acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x2bd5b0: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x2bd5b0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bd5b4: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2bd5b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2bd5b8: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x2bd5b8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bd5bc: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2bd5bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2bd5c0: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x2bd5c0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bd5c4: 0xe0802d  daddu       $s0, $a3, $zero
    ctx->pc = 0x2bd5c4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bd5c8: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x2bd5c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bd5cc: 0xc0b8954  jal         func_2E2550
    ctx->pc = 0x2BD5CCu;
    SET_GPR_U32(ctx, 31, 0x2BD5D4u);
    ctx->pc = 0x2BD5D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BD5CCu;
    // 0x2bd5d0: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2E2550u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2E2550u, 0x2BD5CCu, 0x2BD5D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BD5D4u;
label_2bd5d4:
    // 0x2bd5d4: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x2bd5d4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bd5d8: 0x9042003a  lbu         $v0, 0x3A($v0)
    ctx->pc = 0x2bd5d8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 58)));
    // 0x2bd5dc: 0x50400007  beql        $v0, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x2BD5DCu;
    {
        const bool branch_taken_0x2bd5dc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2bd5dc) {
            ctx->pc = 0x2BD5E0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2BD5DCu;
            // 0x2bd5e0: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2BD5FCu;
            goto label_2bd5fc;
        }
    }
    ctx->pc = 0x2BD5E4u;
    // 0x2bd5e4: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x2bd5e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bd5e8: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x2bd5e8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bd5ec: 0xc0af9d8  jal         func_2BE760
    ctx->pc = 0x2BD5ECu;
    SET_GPR_U32(ctx, 31, 0x2BD5F4u);
    ctx->pc = 0x2BD5F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BD5ECu;
    // 0x2bd5f0: 0x220382d  daddu       $a3, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2BE760u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2BE760u, 0x2BD5ECu, 0x2BD5F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BD5F4u;
label_2bd5f4:
    // 0x2bd5f4: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x2BD5F4u;
    {
        const bool branch_taken_0x2bd5f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BD5F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BD5F4u;
        // 0x2bd5f8: 0xdfbf0040  ld          $ra, 0x40($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bd5f4) {
            ctx->pc = 0x2BD608u;
            goto label_2bd608;
        }
    }
    ctx->pc = 0x2BD5FCu;
label_2bd5fc:
    // 0x2bd5fc: 0xc0af588  jal         func_2BD620
    ctx->pc = 0x2BD5FCu;
    SET_GPR_U32(ctx, 31, 0x2BD604u);
    ctx->pc = 0x2BD600u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BD5FCu;
    // 0x2bd600: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2BD620u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2BD620u, 0x2BD5FCu, 0x2BD604u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BD604u;
label_2bd604:
    // 0x2bd604: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x2bd604u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
label_2bd608:
    // 0x2bd608: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x2bd608u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2bd60c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x2bd60cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2bd610: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2bd610u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2bd614: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2bd614u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2bd618: 0x3e00008  jr          $ra
    ctx->pc = 0x2BD618u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2BD61Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BD618u;
        // 0x2bd61c: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2BD618u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2BD620u;
}
