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

// Function: sub_0019F010
// Address: 0x19f010 - 0x19f4d0
void sub_0019F010_0x19f010(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0019F010_0x19f010");
#endif

    switch (ctx->pc) {
        case 0x19f010u: goto label_19f010;
        case 0x19f014u: goto label_19f014;
        case 0x19f018u: goto label_19f018;
        case 0x19f01cu: goto label_19f01c;
        case 0x19f020u: goto label_19f020;
        case 0x19f024u: goto label_19f024;
        case 0x19f028u: goto label_19f028;
        case 0x19f02cu: goto label_19f02c;
        case 0x19f030u: goto label_19f030;
        case 0x19f034u: goto label_19f034;
        case 0x19f038u: goto label_19f038;
        case 0x19f03cu: goto label_19f03c;
        case 0x19f040u: goto label_19f040;
        case 0x19f044u: goto label_19f044;
        case 0x19f048u: goto label_19f048;
        case 0x19f04cu: goto label_19f04c;
        case 0x19f050u: goto label_19f050;
        case 0x19f054u: goto label_19f054;
        case 0x19f058u: goto label_19f058;
        case 0x19f05cu: goto label_19f05c;
        case 0x19f060u: goto label_19f060;
        case 0x19f064u: goto label_19f064;
        case 0x19f068u: goto label_19f068;
        case 0x19f06cu: goto label_19f06c;
        case 0x19f070u: goto label_19f070;
        case 0x19f074u: goto label_19f074;
        case 0x19f078u: goto label_19f078;
        case 0x19f07cu: goto label_19f07c;
        case 0x19f080u: goto label_19f080;
        case 0x19f084u: goto label_19f084;
        case 0x19f088u: goto label_19f088;
        case 0x19f08cu: goto label_19f08c;
        case 0x19f090u: goto label_19f090;
        case 0x19f094u: goto label_19f094;
        case 0x19f098u: goto label_19f098;
        case 0x19f09cu: goto label_19f09c;
        case 0x19f0a0u: goto label_19f0a0;
        case 0x19f0a4u: goto label_19f0a4;
        case 0x19f0a8u: goto label_19f0a8;
        case 0x19f0acu: goto label_19f0ac;
        case 0x19f0b0u: goto label_19f0b0;
        case 0x19f0b4u: goto label_19f0b4;
        case 0x19f0b8u: goto label_19f0b8;
        case 0x19f0bcu: goto label_19f0bc;
        case 0x19f0c0u: goto label_19f0c0;
        case 0x19f0c4u: goto label_19f0c4;
        case 0x19f0c8u: goto label_19f0c8;
        case 0x19f0ccu: goto label_19f0cc;
        case 0x19f0d0u: goto label_19f0d0;
        case 0x19f0d4u: goto label_19f0d4;
        case 0x19f0d8u: goto label_19f0d8;
        case 0x19f0dcu: goto label_19f0dc;
        case 0x19f0e0u: goto label_19f0e0;
        case 0x19f0e4u: goto label_19f0e4;
        case 0x19f0e8u: goto label_19f0e8;
        case 0x19f0ecu: goto label_19f0ec;
        case 0x19f0f0u: goto label_19f0f0;
        case 0x19f0f4u: goto label_19f0f4;
        case 0x19f0f8u: goto label_19f0f8;
        case 0x19f0fcu: goto label_19f0fc;
        case 0x19f100u: goto label_19f100;
        case 0x19f104u: goto label_19f104;
        case 0x19f108u: goto label_19f108;
        case 0x19f10cu: goto label_19f10c;
        case 0x19f110u: goto label_19f110;
        case 0x19f114u: goto label_19f114;
        case 0x19f118u: goto label_19f118;
        case 0x19f11cu: goto label_19f11c;
        case 0x19f120u: goto label_19f120;
        case 0x19f124u: goto label_19f124;
        case 0x19f128u: goto label_19f128;
        case 0x19f12cu: goto label_19f12c;
        case 0x19f130u: goto label_19f130;
        case 0x19f134u: goto label_19f134;
        case 0x19f138u: goto label_19f138;
        case 0x19f13cu: goto label_19f13c;
        case 0x19f140u: goto label_19f140;
        case 0x19f144u: goto label_19f144;
        case 0x19f148u: goto label_19f148;
        case 0x19f14cu: goto label_19f14c;
        case 0x19f150u: goto label_19f150;
        case 0x19f154u: goto label_19f154;
        case 0x19f158u: goto label_19f158;
        case 0x19f15cu: goto label_19f15c;
        case 0x19f160u: goto label_19f160;
        case 0x19f164u: goto label_19f164;
        case 0x19f168u: goto label_19f168;
        case 0x19f16cu: goto label_19f16c;
        case 0x19f170u: goto label_19f170;
        case 0x19f174u: goto label_19f174;
        case 0x19f178u: goto label_19f178;
        case 0x19f17cu: goto label_19f17c;
        case 0x19f180u: goto label_19f180;
        case 0x19f184u: goto label_19f184;
        case 0x19f188u: goto label_19f188;
        case 0x19f18cu: goto label_19f18c;
        case 0x19f190u: goto label_19f190;
        case 0x19f194u: goto label_19f194;
        case 0x19f198u: goto label_19f198;
        case 0x19f19cu: goto label_19f19c;
        case 0x19f1a0u: goto label_19f1a0;
        case 0x19f1a4u: goto label_19f1a4;
        case 0x19f1a8u: goto label_19f1a8;
        case 0x19f1acu: goto label_19f1ac;
        case 0x19f1b0u: goto label_19f1b0;
        case 0x19f1b4u: goto label_19f1b4;
        case 0x19f1b8u: goto label_19f1b8;
        case 0x19f1bcu: goto label_19f1bc;
        case 0x19f1c0u: goto label_19f1c0;
        case 0x19f1c4u: goto label_19f1c4;
        case 0x19f1c8u: goto label_19f1c8;
        case 0x19f1ccu: goto label_19f1cc;
        case 0x19f1d0u: goto label_19f1d0;
        case 0x19f1d4u: goto label_19f1d4;
        case 0x19f1d8u: goto label_19f1d8;
        case 0x19f1dcu: goto label_19f1dc;
        case 0x19f1e0u: goto label_19f1e0;
        case 0x19f1e4u: goto label_19f1e4;
        case 0x19f1e8u: goto label_19f1e8;
        case 0x19f1ecu: goto label_19f1ec;
        case 0x19f1f0u: goto label_19f1f0;
        case 0x19f1f4u: goto label_19f1f4;
        case 0x19f1f8u: goto label_19f1f8;
        case 0x19f1fcu: goto label_19f1fc;
        case 0x19f200u: goto label_19f200;
        case 0x19f204u: goto label_19f204;
        case 0x19f208u: goto label_19f208;
        case 0x19f20cu: goto label_19f20c;
        case 0x19f210u: goto label_19f210;
        case 0x19f214u: goto label_19f214;
        case 0x19f218u: goto label_19f218;
        case 0x19f21cu: goto label_19f21c;
        case 0x19f220u: goto label_19f220;
        case 0x19f224u: goto label_19f224;
        case 0x19f228u: goto label_19f228;
        case 0x19f22cu: goto label_19f22c;
        case 0x19f230u: goto label_19f230;
        case 0x19f234u: goto label_19f234;
        case 0x19f238u: goto label_19f238;
        case 0x19f23cu: goto label_19f23c;
        case 0x19f240u: goto label_19f240;
        case 0x19f244u: goto label_19f244;
        case 0x19f248u: goto label_19f248;
        case 0x19f24cu: goto label_19f24c;
        case 0x19f250u: goto label_19f250;
        case 0x19f254u: goto label_19f254;
        case 0x19f258u: goto label_19f258;
        case 0x19f25cu: goto label_19f25c;
        case 0x19f260u: goto label_19f260;
        case 0x19f264u: goto label_19f264;
        case 0x19f268u: goto label_19f268;
        case 0x19f26cu: goto label_19f26c;
        case 0x19f270u: goto label_19f270;
        case 0x19f274u: goto label_19f274;
        case 0x19f278u: goto label_19f278;
        case 0x19f27cu: goto label_19f27c;
        case 0x19f280u: goto label_19f280;
        case 0x19f284u: goto label_19f284;
        case 0x19f288u: goto label_19f288;
        case 0x19f28cu: goto label_19f28c;
        case 0x19f290u: goto label_19f290;
        case 0x19f294u: goto label_19f294;
        case 0x19f298u: goto label_19f298;
        case 0x19f29cu: goto label_19f29c;
        case 0x19f2a0u: goto label_19f2a0;
        case 0x19f2a4u: goto label_19f2a4;
        case 0x19f2a8u: goto label_19f2a8;
        case 0x19f2acu: goto label_19f2ac;
        case 0x19f2b0u: goto label_19f2b0;
        case 0x19f2b4u: goto label_19f2b4;
        case 0x19f2b8u: goto label_19f2b8;
        case 0x19f2bcu: goto label_19f2bc;
        case 0x19f2c0u: goto label_19f2c0;
        case 0x19f2c4u: goto label_19f2c4;
        case 0x19f2c8u: goto label_19f2c8;
        case 0x19f2ccu: goto label_19f2cc;
        case 0x19f2d0u: goto label_19f2d0;
        case 0x19f2d4u: goto label_19f2d4;
        case 0x19f2d8u: goto label_19f2d8;
        case 0x19f2dcu: goto label_19f2dc;
        case 0x19f2e0u: goto label_19f2e0;
        case 0x19f2e4u: goto label_19f2e4;
        case 0x19f2e8u: goto label_19f2e8;
        case 0x19f2ecu: goto label_19f2ec;
        case 0x19f2f0u: goto label_19f2f0;
        case 0x19f2f4u: goto label_19f2f4;
        case 0x19f2f8u: goto label_19f2f8;
        case 0x19f2fcu: goto label_19f2fc;
        case 0x19f300u: goto label_19f300;
        case 0x19f304u: goto label_19f304;
        case 0x19f308u: goto label_19f308;
        case 0x19f30cu: goto label_19f30c;
        case 0x19f310u: goto label_19f310;
        case 0x19f314u: goto label_19f314;
        case 0x19f318u: goto label_19f318;
        case 0x19f31cu: goto label_19f31c;
        case 0x19f320u: goto label_19f320;
        case 0x19f324u: goto label_19f324;
        case 0x19f328u: goto label_19f328;
        case 0x19f32cu: goto label_19f32c;
        case 0x19f330u: goto label_19f330;
        case 0x19f334u: goto label_19f334;
        case 0x19f338u: goto label_19f338;
        case 0x19f33cu: goto label_19f33c;
        case 0x19f340u: goto label_19f340;
        case 0x19f344u: goto label_19f344;
        case 0x19f348u: goto label_19f348;
        case 0x19f34cu: goto label_19f34c;
        case 0x19f350u: goto label_19f350;
        case 0x19f354u: goto label_19f354;
        case 0x19f358u: goto label_19f358;
        case 0x19f35cu: goto label_19f35c;
        case 0x19f360u: goto label_19f360;
        case 0x19f364u: goto label_19f364;
        case 0x19f368u: goto label_19f368;
        case 0x19f36cu: goto label_19f36c;
        case 0x19f370u: goto label_19f370;
        case 0x19f374u: goto label_19f374;
        case 0x19f378u: goto label_19f378;
        case 0x19f37cu: goto label_19f37c;
        case 0x19f380u: goto label_19f380;
        case 0x19f384u: goto label_19f384;
        case 0x19f388u: goto label_19f388;
        case 0x19f38cu: goto label_19f38c;
        case 0x19f390u: goto label_19f390;
        case 0x19f394u: goto label_19f394;
        case 0x19f398u: goto label_19f398;
        case 0x19f39cu: goto label_19f39c;
        case 0x19f3a0u: goto label_19f3a0;
        case 0x19f3a4u: goto label_19f3a4;
        case 0x19f3a8u: goto label_19f3a8;
        case 0x19f3acu: goto label_19f3ac;
        case 0x19f3b0u: goto label_19f3b0;
        case 0x19f3b4u: goto label_19f3b4;
        case 0x19f3b8u: goto label_19f3b8;
        case 0x19f3bcu: goto label_19f3bc;
        case 0x19f3c0u: goto label_19f3c0;
        case 0x19f3c4u: goto label_19f3c4;
        case 0x19f3c8u: goto label_19f3c8;
        case 0x19f3ccu: goto label_19f3cc;
        case 0x19f3d0u: goto label_19f3d0;
        case 0x19f3d4u: goto label_19f3d4;
        case 0x19f3d8u: goto label_19f3d8;
        case 0x19f3dcu: goto label_19f3dc;
        case 0x19f3e0u: goto label_19f3e0;
        case 0x19f3e4u: goto label_19f3e4;
        case 0x19f3e8u: goto label_19f3e8;
        case 0x19f3ecu: goto label_19f3ec;
        case 0x19f3f0u: goto label_19f3f0;
        case 0x19f3f4u: goto label_19f3f4;
        case 0x19f3f8u: goto label_19f3f8;
        case 0x19f3fcu: goto label_19f3fc;
        case 0x19f400u: goto label_19f400;
        case 0x19f404u: goto label_19f404;
        case 0x19f408u: goto label_19f408;
        case 0x19f40cu: goto label_19f40c;
        case 0x19f410u: goto label_19f410;
        case 0x19f414u: goto label_19f414;
        case 0x19f418u: goto label_19f418;
        case 0x19f41cu: goto label_19f41c;
        case 0x19f420u: goto label_19f420;
        case 0x19f424u: goto label_19f424;
        case 0x19f428u: goto label_19f428;
        case 0x19f42cu: goto label_19f42c;
        case 0x19f430u: goto label_19f430;
        case 0x19f434u: goto label_19f434;
        case 0x19f438u: goto label_19f438;
        case 0x19f43cu: goto label_19f43c;
        case 0x19f440u: goto label_19f440;
        case 0x19f444u: goto label_19f444;
        case 0x19f448u: goto label_19f448;
        case 0x19f44cu: goto label_19f44c;
        case 0x19f450u: goto label_19f450;
        case 0x19f454u: goto label_19f454;
        case 0x19f458u: goto label_19f458;
        case 0x19f45cu: goto label_19f45c;
        case 0x19f460u: goto label_19f460;
        case 0x19f464u: goto label_19f464;
        case 0x19f468u: goto label_19f468;
        case 0x19f46cu: goto label_19f46c;
        case 0x19f470u: goto label_19f470;
        case 0x19f474u: goto label_19f474;
        case 0x19f478u: goto label_19f478;
        case 0x19f47cu: goto label_19f47c;
        case 0x19f480u: goto label_19f480;
        case 0x19f484u: goto label_19f484;
        case 0x19f488u: goto label_19f488;
        case 0x19f48cu: goto label_19f48c;
        case 0x19f490u: goto label_19f490;
        case 0x19f494u: goto label_19f494;
        case 0x19f498u: goto label_19f498;
        case 0x19f49cu: goto label_19f49c;
        case 0x19f4a0u: goto label_19f4a0;
        case 0x19f4a4u: goto label_19f4a4;
        case 0x19f4a8u: goto label_19f4a8;
        case 0x19f4acu: goto label_19f4ac;
        case 0x19f4b0u: goto label_19f4b0;
        case 0x19f4b4u: goto label_19f4b4;
        case 0x19f4b8u: goto label_19f4b8;
        case 0x19f4bcu: goto label_19f4bc;
        case 0x19f4c0u: goto label_19f4c0;
        case 0x19f4c4u: goto label_19f4c4;
        case 0x19f4c8u: goto label_19f4c8;
        case 0x19f4ccu: goto label_19f4cc;
        default: break;
    }

    ctx->pc = 0x19f010u;

label_19f010:
    // 0x19f010: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x19f010u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_19f014:
    // 0x19f014: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x19f014u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_19f018:
    // 0x19f018: 0xe7b40000  swc1        $f20, 0x0($sp)
    ctx->pc = 0x19f018u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
label_19f01c:
    // 0x19f01c: 0x8f839b98  lw          $v1, -0x6468($gp)
    ctx->pc = 0x19f01cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941592)));
label_19f020:
    // 0x19f020: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
label_19f024:
    if (ctx->pc == 0x19F024u) {
        ctx->pc = 0x19F028u;
        goto label_19f028;
    }
    ctx->pc = 0x19F020u;
    {
        const bool branch_taken_0x19f020 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x19f020) {
            ctx->pc = 0x19F030u;
            goto label_19f030;
        }
    }
    ctx->pc = 0x19F028u;
label_19f028:
    // 0x19f028: 0x60f809  jalr        $v1
label_19f02c:
    if (ctx->pc == 0x19F02Cu) {
        ctx->pc = 0x19F030u;
        goto label_19f030;
    }
    ctx->pc = 0x19F028u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x19F030u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19F028u, 0x19F030u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x19F030u;
label_19f030:
    // 0x19f030: 0x8f849b9c  lw          $a0, -0x6464($gp)
    ctx->pc = 0x19f030u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941596)));
label_19f034:
    // 0x19f034: 0x30830008  andi        $v1, $a0, 0x8
    ctx->pc = 0x19f034u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)8);
label_19f038:
    // 0x19f038: 0x1460011f  bnez        $v1, . + 4 + (0x11F << 2)
label_19f03c:
    if (ctx->pc == 0x19F03Cu) {
        ctx->pc = 0x19F040u;
        goto label_19f040;
    }
    ctx->pc = 0x19F038u;
    {
        const bool branch_taken_0x19f038 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x19f038) {
            ctx->pc = 0x19F4B8u;
            goto label_19f4b8;
        }
    }
    ctx->pc = 0x19F040u;
label_19f040:
    // 0x19f040: 0x30830002  andi        $v1, $a0, 0x2
    ctx->pc = 0x19f040u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)2);
label_19f044:
    // 0x19f044: 0x14600059  bnez        $v1, . + 4 + (0x59 << 2)
label_19f048:
    if (ctx->pc == 0x19F048u) {
        ctx->pc = 0x19F04Cu;
        goto label_19f04c;
    }
    ctx->pc = 0x19F044u;
    {
        const bool branch_taken_0x19f044 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x19f044) {
            ctx->pc = 0x19F1ACu;
            goto label_19f1ac;
        }
    }
    ctx->pc = 0x19F04Cu;
label_19f04c:
    // 0x19f04c: 0x30830001  andi        $v1, $a0, 0x1
    ctx->pc = 0x19f04cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)1);
label_19f050:
    // 0x19f050: 0x14600038  bnez        $v1, . + 4 + (0x38 << 2)
label_19f054:
    if (ctx->pc == 0x19F054u) {
        ctx->pc = 0x19F058u;
        goto label_19f058;
    }
    ctx->pc = 0x19F050u;
    {
        const bool branch_taken_0x19f050 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x19f050) {
            ctx->pc = 0x19F134u;
            goto label_19f134;
        }
    }
    ctx->pc = 0x19F058u;
label_19f058:
    // 0x19f058: 0x3c040050  lui         $a0, 0x50
    ctx->pc = 0x19f058u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)80 << 16));
label_19f05c:
    // 0x19f05c: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x19f05cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
label_19f060:
    // 0x19f060: 0x3c050050  lui         $a1, 0x50
    ctx->pc = 0x19f060u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)80 << 16));
label_19f064:
    // 0x19f064: 0x24840020  addiu       $a0, $a0, 0x20
    ctx->pc = 0x19f064u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 32));
label_19f068:
    // 0x19f068: 0x24630010  addiu       $v1, $v1, 0x10
    ctx->pc = 0x19f068u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16));
label_19f06c:
    // 0x19f06c: 0x24a50040  addiu       $a1, $a1, 0x40
    ctx->pc = 0x19f06cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 64));
label_19f070:
    // 0x19f070: 0xd8840000  lqc2        $vf4, 0x0($a0)
    ctx->pc = 0x19f070u;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 4), 0)));
label_19f074:
    // 0x19f074: 0xd8650000  lqc2        $vf5, 0x0($v1)
    ctx->pc = 0x19f074u;
    ctx->vu0_vf[5] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 3), 0)));
label_19f078:
    // 0x19f078: 0x4be521ac  vsub.xyzw   $vf6, $vf4, $vf5
    ctx->pc = 0x19f078u;
    { __m128 res = PS2_VSUB(ctx->vu0_vf[4], ctx->vu0_vf[5]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[6] = PS2_VBLEND(ctx->vu0_vf[6], res, _mm_castsi128_ps(mask)); }
label_19f07c:
    // 0x19f07c: 0xf8a60000  sqc2        $vf6, 0x0($a1)
    ctx->pc = 0x19f07cu;
    WRITE128(ADD32(GPR_U32(ctx, 5), 0), _mm_castps_si128(ctx->vu0_vf[6]));
label_19f080:
    // 0x19f080: 0xd8a40000  lqc2        $vf4, 0x0($a1)
    ctx->pc = 0x19f080u;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 5), 0)));
label_19f084:
    // 0x19f084: 0xd8a50000  lqc2        $vf5, 0x0($a1)
    ctx->pc = 0x19f084u;
    ctx->vu0_vf[5] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 5), 0)));
label_19f088:
    // 0x19f088: 0x4bc5216a  vmul.xyz    $vf5, $vf4, $vf5
    ctx->pc = 0x19f088u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[4], ctx->vu0_vf[5]); __m128i mask = _mm_set_epi32(0, -1, -1, -1); ctx->vu0_vf[5] = PS2_VBLEND(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
label_19f08c:
    // 0x19f08c: 0x4b052941  vaddy.x     $vf5, $vf5, $vf5y
    ctx->pc = 0x19f08cu;
    { __m128 res = PS2_VADD(ctx->vu0_vf[5], _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(1,1,1,1))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[5] = _mm_blendv_ps(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
label_19f090:
    // 0x19f090: 0x4b052942  vaddz.x     $vf5, $vf5, $vf5z
    ctx->pc = 0x19f090u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[5], _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(2,2,2,2))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[5] = _mm_blendv_ps(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
label_19f094:
    // 0x19f094: 0x48232800  qmfc2.ni    $v1, $vf5
    ctx->pc = 0x19f094u;
    SET_GPR_VEC(ctx, 3, _mm_castps_si128(ctx->vu0_vf[5]));
label_19f098:
    // 0x19f098: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x19f098u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_19f09c:
    // 0x19f09c: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x19f09cu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
label_19f0a0:
    // 0x19f0a0: 0x0  nop
    ctx->pc = 0x19f0a0u;
    // NOP
label_19f0a4:
    // 0x19f0a4: 0x46010032  c.eq.s      $f0, $f1
    ctx->pc = 0x19f0a4u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_19f0a8:
    // 0x19f0a8: 0x45000009  bc1f        . + 4 + (0x9 << 2)
label_19f0ac:
    if (ctx->pc == 0x19F0ACu) {
        ctx->pc = 0x19F0B0u;
        goto label_19f0b0;
    }
    ctx->pc = 0x19F0A8u;
    {
        const bool branch_taken_0x19f0a8 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x19f0a8) {
            ctx->pc = 0x19F0D0u;
            goto label_19f0d0;
        }
    }
    ctx->pc = 0x19F0B0u;
label_19f0b0:
    // 0x19f0b0: 0x3c04461c  lui         $a0, 0x461C
    ctx->pc = 0x19f0b0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)17948 << 16));
label_19f0b4:
    // 0x19f0b4: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x19f0b4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
label_19f0b8:
    // 0x19f0b8: 0x34854000  ori         $a1, $a0, 0x4000
    ctx->pc = 0x19f0b8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)16384);
label_19f0bc:
    // 0x19f0bc: 0xac650030  sw          $a1, 0x30($v1)
    ctx->pc = 0x19f0bcu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 48), GPR_U32(ctx, 5));
label_19f0c0:
    // 0x19f0c0: 0x3c043f80  lui         $a0, 0x3F80
    ctx->pc = 0x19f0c0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)16256 << 16));
label_19f0c4:
    // 0x19f0c4: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x19f0c4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
label_19f0c8:
    // 0x19f0c8: 0x10000015  b           . + 4 + (0x15 << 2)
label_19f0cc:
    if (ctx->pc == 0x19F0CCu) {
        ctx->pc = 0x19F0CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19F0C8u;
        // 0x19f0cc: 0xac640048  sw          $a0, 0x48($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 72), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19F0D0u;
        goto label_19f0d0;
    }
    ctx->pc = 0x19F0C8u;
    {
        const bool branch_taken_0x19f0c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x19F0CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19F0C8u;
        // 0x19f0cc: 0xac640048  sw          $a0, 0x48($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 72), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19f0c8) {
            ctx->pc = 0x19F120u;
            goto label_19f120;
        }
    }
    ctx->pc = 0x19F0D0u;
label_19f0d0:
    // 0x19f0d0: 0x0  nop
    ctx->pc = 0x19f0d0u;
    // NOP
label_19f0d4:
    // 0x19f0d4: 0x0  nop
    ctx->pc = 0x19f0d4u;
    // NOP
label_19f0d8:
    // 0x19f0d8: 0x460100c4  c1          0x100C4
    ctx->pc = 0x19f0d8u;
    ctx->f[3] = FPU_SQRT_S(ctx->f[1]);
label_19f0dc:
    // 0x19f0dc: 0x3c080050  lui         $t0, 0x50
    ctx->pc = 0x19f0dcu;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)80 << 16));
label_19f0e0:
    // 0x19f0e0: 0x3c060050  lui         $a2, 0x50
    ctx->pc = 0x19f0e0u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)80 << 16));
label_19f0e4:
    // 0x19f0e4: 0x3c040050  lui         $a0, 0x50
    ctx->pc = 0x19f0e4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)80 << 16));
label_19f0e8:
    // 0x19f0e8: 0x3c090050  lui         $t1, 0x50
    ctx->pc = 0x19f0e8u;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)80 << 16));
label_19f0ec:
    // 0x19f0ec: 0x3c070050  lui         $a3, 0x50
    ctx->pc = 0x19f0ecu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)80 << 16));
label_19f0f0:
    // 0x19f0f0: 0x3c050050  lui         $a1, 0x50
    ctx->pc = 0x19f0f0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)80 << 16));
label_19f0f4:
    // 0x19f0f4: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x19f0f4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
label_19f0f8:
    // 0x19f0f8: 0xc5020040  lwc1        $f2, 0x40($t0)
    ctx->pc = 0x19f0f8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 8), 64)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
label_19f0fc:
    // 0x19f0fc: 0xc4c10044  lwc1        $f1, 0x44($a2)
    ctx->pc = 0x19f0fcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 68)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_19f100:
    // 0x19f100: 0xc4800048  lwc1        $f0, 0x48($a0)
    ctx->pc = 0x19f100u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 72)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_19f104:
    // 0x19f104: 0xe5230030  swc1        $f3, 0x30($t1)
    ctx->pc = 0x19f104u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 9), 48), bits); }
label_19f108:
    // 0x19f108: 0x46031083  div.s       $f2, $f2, $f3
    ctx->pc = 0x19f108u;
    { if (ctx->f[3] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[2] = FPU_DIV_S(ctx->f[2], ctx->f[3]); }
label_19f10c:
    // 0x19f10c: 0x46030843  div.s       $f1, $f1, $f3
    ctx->pc = 0x19f10cu;
    { if (ctx->f[3] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = FPU_DIV_S(ctx->f[1], ctx->f[3]); }
label_19f110:
    // 0x19f110: 0x46030003  div.s       $f0, $f0, $f3
    ctx->pc = 0x19f110u;
    { if (ctx->f[3] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[0], ctx->f[3]); }
label_19f114:
    // 0x19f114: 0xe4e20040  swc1        $f2, 0x40($a3)
    ctx->pc = 0x19f114u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 7), 64), bits); }
label_19f118:
    // 0x19f118: 0xe4a10044  swc1        $f1, 0x44($a1)
    ctx->pc = 0x19f118u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 68), bits); }
label_19f11c:
    // 0x19f11c: 0xe4600048  swc1        $f0, 0x48($v1)
    ctx->pc = 0x19f11cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 72), bits); }
label_19f120:
    // 0x19f120: 0x8f849b9c  lw          $a0, -0x6464($gp)
    ctx->pc = 0x19f120u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941596)));
label_19f124:
    // 0x19f124: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x19f124u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
label_19f128:
    // 0x19f128: 0xac60004c  sw          $zero, 0x4C($v1)
    ctx->pc = 0x19f128u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 76), GPR_U32(ctx, 0));
label_19f12c:
    // 0x19f12c: 0x34830001  ori         $v1, $a0, 0x1
    ctx->pc = 0x19f12cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)1);
label_19f130:
    // 0x19f130: 0xaf839b9c  sw          $v1, -0x6464($gp)
    ctx->pc = 0x19f130u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294941596), GPR_U32(ctx, 3));
label_19f134:
    // 0x19f134: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x19f134u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
label_19f138:
    // 0x19f138: 0x3c043f80  lui         $a0, 0x3F80
    ctx->pc = 0x19f138u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)16256 << 16));
label_19f13c:
    // 0x19f13c: 0xc4610044  lwc1        $f1, 0x44($v1)
    ctx->pc = 0x19f13cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 68)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_19f140:
    // 0x19f140: 0x44840000  mtc1        $a0, $f0
    ctx->pc = 0x19f140u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_19f144:
    // 0x19f144: 0x0  nop
    ctx->pc = 0x19f144u;
    // NOP
label_19f148:
    // 0x19f148: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x19f148u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_19f14c:
    // 0x19f14c: 0x45030006  bc1tl       . + 4 + (0x6 << 2)
label_19f150:
    if (ctx->pc == 0x19F150u) {
        ctx->pc = 0x19F150u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19F14Cu;
        // 0x19f150: 0x3c03bf80  lui         $v1, 0xBF80 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)49024 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19F154u;
        goto label_19f154;
    }
    ctx->pc = 0x19F14Cu;
    {
        const bool branch_taken_0x19f14c = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x19f14c) {
            ctx->pc = 0x19F150u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x19F14Cu;
            // 0x19f150: 0x3c03bf80  lui         $v1, 0xBF80 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)49024 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x19F168u;
            goto label_19f168;
        }
    }
    ctx->pc = 0x19F154u;
label_19f154:
    // 0x19f154: 0x3c04bfc9  lui         $a0, 0xBFC9
    ctx->pc = 0x19f154u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)49097 << 16));
label_19f158:
    // 0x19f158: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x19f158u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
label_19f15c:
    // 0x19f15c: 0x34840fdb  ori         $a0, $a0, 0xFDB
    ctx->pc = 0x19f15cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)4059);
label_19f160:
    // 0x19f160: 0x1000000f  b           . + 4 + (0xF << 2)
label_19f164:
    if (ctx->pc == 0x19F164u) {
        ctx->pc = 0x19F164u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19F160u;
        // 0x19f164: 0xac640050  sw          $a0, 0x50($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 80), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19F168u;
        goto label_19f168;
    }
    ctx->pc = 0x19F160u;
    {
        const bool branch_taken_0x19f160 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x19F164u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19F160u;
        // 0x19f164: 0xac640050  sw          $a0, 0x50($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 80), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19f160) {
            ctx->pc = 0x19F1A0u;
            goto label_19f1a0;
        }
    }
    ctx->pc = 0x19F168u;
label_19f168:
    // 0x19f168: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x19f168u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_19f16c:
    // 0x19f16c: 0x0  nop
    ctx->pc = 0x19f16cu;
    // NOP
label_19f170:
    // 0x19f170: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x19f170u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_19f174:
    // 0x19f174: 0x45020006  bc1fl       . + 4 + (0x6 << 2)
label_19f178:
    if (ctx->pc == 0x19F178u) {
        ctx->pc = 0x19F178u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19F174u;
        // 0x19f178: 0x46000b07  neg.s       $f12, $f1 (Delay Slot)
        ctx->f[12] = FPU_NEG_S(ctx->f[1]);
        ctx->in_delay_slot = false;
        ctx->pc = 0x19F17Cu;
        goto label_19f17c;
    }
    ctx->pc = 0x19F174u;
    {
        const bool branch_taken_0x19f174 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x19f174) {
            ctx->pc = 0x19F178u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x19F174u;
            // 0x19f178: 0x46000b07  neg.s       $f12, $f1 (Delay Slot)
            ctx->f[12] = FPU_NEG_S(ctx->f[1]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x19F190u;
            goto label_19f190;
        }
    }
    ctx->pc = 0x19F17Cu;
label_19f17c:
    // 0x19f17c: 0x3c043fc9  lui         $a0, 0x3FC9
    ctx->pc = 0x19f17cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)16329 << 16));
label_19f180:
    // 0x19f180: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x19f180u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
label_19f184:
    // 0x19f184: 0x34840fdb  ori         $a0, $a0, 0xFDB
    ctx->pc = 0x19f184u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)4059);
label_19f188:
    // 0x19f188: 0x10000005  b           . + 4 + (0x5 << 2)
label_19f18c:
    if (ctx->pc == 0x19F18Cu) {
        ctx->pc = 0x19F18Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19F188u;
        // 0x19f18c: 0xac640050  sw          $a0, 0x50($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 80), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19F190u;
        goto label_19f190;
    }
    ctx->pc = 0x19F188u;
    {
        const bool branch_taken_0x19f188 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x19F18Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19F188u;
        // 0x19f18c: 0xac640050  sw          $a0, 0x50($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 80), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19f188) {
            ctx->pc = 0x19F1A0u;
            goto label_19f1a0;
        }
    }
    ctx->pc = 0x19F190u;
label_19f190:
    // 0x19f190: 0xc0474ca  jal         func_11D328
label_19f194:
    if (ctx->pc == 0x19F194u) {
        ctx->pc = 0x19F198u;
        goto label_19f198;
    }
    ctx->pc = 0x19F190u;
    SET_GPR_U32(ctx, 31, 0x19F198u);
    ctx->pc = 0x11D328u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D328u, 0x19F190u, 0x19F198u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19F198u;
label_19f198:
    // 0x19f198: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x19f198u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
label_19f19c:
    // 0x19f19c: 0xe4600050  swc1        $f0, 0x50($v1)
    ctx->pc = 0x19f19cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 80), bits); }
label_19f1a0:
    // 0x19f1a0: 0x8f839b9c  lw          $v1, -0x6464($gp)
    ctx->pc = 0x19f1a0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941596)));
label_19f1a4:
    // 0x19f1a4: 0x34630002  ori         $v1, $v1, 0x2
    ctx->pc = 0x19f1a4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)2);
label_19f1a8:
    // 0x19f1a8: 0xaf839b9c  sw          $v1, -0x6464($gp)
    ctx->pc = 0x19f1a8u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294941596), GPR_U32(ctx, 3));
label_19f1ac:
    // 0x19f1ac: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x19f1acu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
label_19f1b0:
    // 0x19f1b0: 0x3c043fc6  lui         $a0, 0x3FC6
    ctx->pc = 0x19f1b0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)16326 << 16));
label_19f1b4:
    // 0x19f1b4: 0xc4600050  lwc1        $f0, 0x50($v1)
    ctx->pc = 0x19f1b4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 80)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_19f1b8:
    // 0x19f1b8: 0x3483d3f2  ori         $v1, $a0, 0xD3F2
    ctx->pc = 0x19f1b8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)54258);
label_19f1bc:
    // 0x19f1bc: 0x4483a000  mtc1        $v1, $f20
    ctx->pc = 0x19f1bcu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
label_19f1c0:
    // 0x19f1c0: 0x0  nop
    ctx->pc = 0x19f1c0u;
    // NOP
label_19f1c4:
    // 0x19f1c4: 0x46140036  c.le.s      $f0, $f20
    ctx->pc = 0x19f1c4u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_19f1c8:
    // 0x19f1c8: 0x4503005c  bc1tl       . + 4 + (0x5C << 2)
label_19f1cc:
    if (ctx->pc == 0x19F1CCu) {
        ctx->pc = 0x19F1CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19F1C8u;
        // 0x19f1cc: 0x3c03bfc6  lui         $v1, 0xBFC6 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)49094 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19F1D0u;
        goto label_19f1d0;
    }
    ctx->pc = 0x19F1C8u;
    {
        const bool branch_taken_0x19f1c8 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x19f1c8) {
            ctx->pc = 0x19F1CCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x19F1C8u;
            // 0x19f1cc: 0x3c03bfc6  lui         $v1, 0xBFC6 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)49094 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x19F33Cu;
            goto label_19f33c;
        }
    }
    ctx->pc = 0x19F1D0u;
label_19f1d0:
    // 0x19f1d0: 0x8f839b9c  lw          $v1, -0x6464($gp)
    ctx->pc = 0x19f1d0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941596)));
label_19f1d4:
    // 0x19f1d4: 0x30620004  andi        $v0, $v1, 0x4
    ctx->pc = 0x19f1d4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)4);
label_19f1d8:
    // 0x19f1d8: 0x14400052  bnez        $v0, . + 4 + (0x52 << 2)
label_19f1dc:
    if (ctx->pc == 0x19F1DCu) {
        ctx->pc = 0x19F1E0u;
        goto label_19f1e0;
    }
    ctx->pc = 0x19F1D8u;
    {
        const bool branch_taken_0x19f1d8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x19f1d8) {
            ctx->pc = 0x19F324u;
            goto label_19f324;
        }
    }
    ctx->pc = 0x19F1E0u;
label_19f1e0:
    // 0x19f1e0: 0x30620001  andi        $v0, $v1, 0x1
    ctx->pc = 0x19f1e0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
label_19f1e4:
    // 0x19f1e4: 0x14400038  bnez        $v0, . + 4 + (0x38 << 2)
label_19f1e8:
    if (ctx->pc == 0x19F1E8u) {
        ctx->pc = 0x19F1ECu;
        goto label_19f1ec;
    }
    ctx->pc = 0x19F1E4u;
    {
        const bool branch_taken_0x19f1e4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x19f1e4) {
            ctx->pc = 0x19F2C8u;
            goto label_19f2c8;
        }
    }
    ctx->pc = 0x19F1ECu;
label_19f1ec:
    // 0x19f1ec: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x19f1ecu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
label_19f1f0:
    // 0x19f1f0: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x19f1f0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
label_19f1f4:
    // 0x19f1f4: 0x3c040050  lui         $a0, 0x50
    ctx->pc = 0x19f1f4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)80 << 16));
label_19f1f8:
    // 0x19f1f8: 0x24630020  addiu       $v1, $v1, 0x20
    ctx->pc = 0x19f1f8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32));
label_19f1fc:
    // 0x19f1fc: 0x24420010  addiu       $v0, $v0, 0x10
    ctx->pc = 0x19f1fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16));
label_19f200:
    // 0x19f200: 0x24840040  addiu       $a0, $a0, 0x40
    ctx->pc = 0x19f200u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 64));
label_19f204:
    // 0x19f204: 0xd8640000  lqc2        $vf4, 0x0($v1)
    ctx->pc = 0x19f204u;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 3), 0)));
label_19f208:
    // 0x19f208: 0xd8450000  lqc2        $vf5, 0x0($v0)
    ctx->pc = 0x19f208u;
    ctx->vu0_vf[5] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 2), 0)));
label_19f20c:
    // 0x19f20c: 0x4be521ac  vsub.xyzw   $vf6, $vf4, $vf5
    ctx->pc = 0x19f20cu;
    { __m128 res = PS2_VSUB(ctx->vu0_vf[4], ctx->vu0_vf[5]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[6] = PS2_VBLEND(ctx->vu0_vf[6], res, _mm_castsi128_ps(mask)); }
label_19f210:
    // 0x19f210: 0xf8860000  sqc2        $vf6, 0x0($a0)
    ctx->pc = 0x19f210u;
    WRITE128(ADD32(GPR_U32(ctx, 4), 0), _mm_castps_si128(ctx->vu0_vf[6]));
label_19f214:
    // 0x19f214: 0xd8840000  lqc2        $vf4, 0x0($a0)
    ctx->pc = 0x19f214u;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 4), 0)));
label_19f218:
    // 0x19f218: 0xd8850000  lqc2        $vf5, 0x0($a0)
    ctx->pc = 0x19f218u;
    ctx->vu0_vf[5] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 4), 0)));
label_19f21c:
    // 0x19f21c: 0x4bc5216a  vmul.xyz    $vf5, $vf4, $vf5
    ctx->pc = 0x19f21cu;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[4], ctx->vu0_vf[5]); __m128i mask = _mm_set_epi32(0, -1, -1, -1); ctx->vu0_vf[5] = PS2_VBLEND(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
label_19f220:
    // 0x19f220: 0x4b052941  vaddy.x     $vf5, $vf5, $vf5y
    ctx->pc = 0x19f220u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[5], _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(1,1,1,1))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[5] = _mm_blendv_ps(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
label_19f224:
    // 0x19f224: 0x4b052942  vaddz.x     $vf5, $vf5, $vf5z
    ctx->pc = 0x19f224u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[5], _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(2,2,2,2))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[5] = _mm_blendv_ps(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
label_19f228:
    // 0x19f228: 0x48222800  qmfc2.ni    $v0, $vf5
    ctx->pc = 0x19f228u;
    SET_GPR_VEC(ctx, 2, _mm_castps_si128(ctx->vu0_vf[5]));
label_19f22c:
    // 0x19f22c: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x19f22cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_19f230:
    // 0x19f230: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x19f230u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
label_19f234:
    // 0x19f234: 0x0  nop
    ctx->pc = 0x19f234u;
    // NOP
label_19f238:
    // 0x19f238: 0x46010032  c.eq.s      $f0, $f1
    ctx->pc = 0x19f238u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_19f23c:
    // 0x19f23c: 0x45000009  bc1f        . + 4 + (0x9 << 2)
label_19f240:
    if (ctx->pc == 0x19F240u) {
        ctx->pc = 0x19F244u;
        goto label_19f244;
    }
    ctx->pc = 0x19F23Cu;
    {
        const bool branch_taken_0x19f23c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x19f23c) {
            ctx->pc = 0x19F264u;
            goto label_19f264;
        }
    }
    ctx->pc = 0x19F244u;
label_19f244:
    // 0x19f244: 0x3c03461c  lui         $v1, 0x461C
    ctx->pc = 0x19f244u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17948 << 16));
label_19f248:
    // 0x19f248: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x19f248u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
label_19f24c:
    // 0x19f24c: 0x34644000  ori         $a0, $v1, 0x4000
    ctx->pc = 0x19f24cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)16384);
label_19f250:
    // 0x19f250: 0xac440030  sw          $a0, 0x30($v0)
    ctx->pc = 0x19f250u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 48), GPR_U32(ctx, 4));
label_19f254:
    // 0x19f254: 0x3c033f80  lui         $v1, 0x3F80
    ctx->pc = 0x19f254u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
label_19f258:
    // 0x19f258: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x19f258u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
label_19f25c:
    // 0x19f25c: 0x10000015  b           . + 4 + (0x15 << 2)
label_19f260:
    if (ctx->pc == 0x19F260u) {
        ctx->pc = 0x19F260u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19F25Cu;
        // 0x19f260: 0xac430048  sw          $v1, 0x48($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 72), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19F264u;
        goto label_19f264;
    }
    ctx->pc = 0x19F25Cu;
    {
        const bool branch_taken_0x19f25c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x19F260u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19F25Cu;
        // 0x19f260: 0xac430048  sw          $v1, 0x48($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 72), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19f25c) {
            ctx->pc = 0x19F2B4u;
            goto label_19f2b4;
        }
    }
    ctx->pc = 0x19F264u;
label_19f264:
    // 0x19f264: 0x0  nop
    ctx->pc = 0x19f264u;
    // NOP
label_19f268:
    // 0x19f268: 0x0  nop
    ctx->pc = 0x19f268u;
    // NOP
label_19f26c:
    // 0x19f26c: 0x460100c4  c1          0x100C4
    ctx->pc = 0x19f26cu;
    ctx->f[3] = FPU_SQRT_S(ctx->f[1]);
label_19f270:
    // 0x19f270: 0x3c070050  lui         $a3, 0x50
    ctx->pc = 0x19f270u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)80 << 16));
label_19f274:
    // 0x19f274: 0x3c050050  lui         $a1, 0x50
    ctx->pc = 0x19f274u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)80 << 16));
label_19f278:
    // 0x19f278: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x19f278u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
label_19f27c:
    // 0x19f27c: 0x3c080050  lui         $t0, 0x50
    ctx->pc = 0x19f27cu;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)80 << 16));
label_19f280:
    // 0x19f280: 0x3c060050  lui         $a2, 0x50
    ctx->pc = 0x19f280u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)80 << 16));
label_19f284:
    // 0x19f284: 0x3c040050  lui         $a0, 0x50
    ctx->pc = 0x19f284u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)80 << 16));
label_19f288:
    // 0x19f288: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x19f288u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
label_19f28c:
    // 0x19f28c: 0xc4e20040  lwc1        $f2, 0x40($a3)
    ctx->pc = 0x19f28cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 7), 64)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
label_19f290:
    // 0x19f290: 0xc4a10044  lwc1        $f1, 0x44($a1)
    ctx->pc = 0x19f290u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 68)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_19f294:
    // 0x19f294: 0xc4600048  lwc1        $f0, 0x48($v1)
    ctx->pc = 0x19f294u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 72)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_19f298:
    // 0x19f298: 0xe5030030  swc1        $f3, 0x30($t0)
    ctx->pc = 0x19f298u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 8), 48), bits); }
label_19f29c:
    // 0x19f29c: 0x46031083  div.s       $f2, $f2, $f3
    ctx->pc = 0x19f29cu;
    { if (ctx->f[3] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[2] = FPU_DIV_S(ctx->f[2], ctx->f[3]); }
label_19f2a0:
    // 0x19f2a0: 0x46030843  div.s       $f1, $f1, $f3
    ctx->pc = 0x19f2a0u;
    { if (ctx->f[3] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = FPU_DIV_S(ctx->f[1], ctx->f[3]); }
label_19f2a4:
    // 0x19f2a4: 0x46030003  div.s       $f0, $f0, $f3
    ctx->pc = 0x19f2a4u;
    { if (ctx->f[3] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[0], ctx->f[3]); }
label_19f2a8:
    // 0x19f2a8: 0xe4c20040  swc1        $f2, 0x40($a2)
    ctx->pc = 0x19f2a8u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 6), 64), bits); }
label_19f2ac:
    // 0x19f2ac: 0xe4810044  swc1        $f1, 0x44($a0)
    ctx->pc = 0x19f2acu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 68), bits); }
label_19f2b0:
    // 0x19f2b0: 0xe4400048  swc1        $f0, 0x48($v0)
    ctx->pc = 0x19f2b0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 72), bits); }
label_19f2b4:
    // 0x19f2b4: 0x8f839b9c  lw          $v1, -0x6464($gp)
    ctx->pc = 0x19f2b4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941596)));
label_19f2b8:
    // 0x19f2b8: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x19f2b8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
label_19f2bc:
    // 0x19f2bc: 0xac40004c  sw          $zero, 0x4C($v0)
    ctx->pc = 0x19f2bcu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 76), GPR_U32(ctx, 0));
label_19f2c0:
    // 0x19f2c0: 0x34620001  ori         $v0, $v1, 0x1
    ctx->pc = 0x19f2c0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)1);
label_19f2c4:
    // 0x19f2c4: 0xaf829b9c  sw          $v0, -0x6464($gp)
    ctx->pc = 0x19f2c4u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294941596), GPR_U32(ctx, 2));
label_19f2c8:
    // 0x19f2c8: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x19f2c8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
label_19f2cc:
    // 0x19f2cc: 0xc44c0040  lwc1        $f12, 0x40($v0)
    ctx->pc = 0x19f2ccu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 64)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
label_19f2d0:
    // 0x19f2d0: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x19f2d0u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
label_19f2d4:
    // 0x19f2d4: 0x0  nop
    ctx->pc = 0x19f2d4u;
    // NOP
label_19f2d8:
    // 0x19f2d8: 0x460c0832  c.eq.s      $f1, $f12
    ctx->pc = 0x19f2d8u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[12])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_19f2dc:
    // 0x19f2dc: 0x45000009  bc1f        . + 4 + (0x9 << 2)
label_19f2e0:
    if (ctx->pc == 0x19F2E0u) {
        ctx->pc = 0x19F2E4u;
        goto label_19f2e4;
    }
    ctx->pc = 0x19F2DCu;
    {
        const bool branch_taken_0x19f2dc = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x19f2dc) {
            ctx->pc = 0x19F304u;
            goto label_19f304;
        }
    }
    ctx->pc = 0x19F2E4u;
label_19f2e4:
    // 0x19f2e4: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x19f2e4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
label_19f2e8:
    // 0x19f2e8: 0xc4400048  lwc1        $f0, 0x48($v0)
    ctx->pc = 0x19f2e8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 72)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_19f2ec:
    // 0x19f2ec: 0x46000832  c.eq.s      $f1, $f0
    ctx->pc = 0x19f2ecu;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_19f2f0:
    // 0x19f2f0: 0x45000004  bc1f        . + 4 + (0x4 << 2)
label_19f2f4:
    if (ctx->pc == 0x19F2F4u) {
        ctx->pc = 0x19F2F8u;
        goto label_19f2f8;
    }
    ctx->pc = 0x19F2F0u;
    {
        const bool branch_taken_0x19f2f0 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x19f2f0) {
            ctx->pc = 0x19F304u;
            goto label_19f304;
        }
    }
    ctx->pc = 0x19F2F8u;
label_19f2f8:
    // 0x19f2f8: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x19f2f8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
label_19f2fc:
    // 0x19f2fc: 0x10000006  b           . + 4 + (0x6 << 2)
label_19f300:
    if (ctx->pc == 0x19F300u) {
        ctx->pc = 0x19F300u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19F2FCu;
        // 0x19f300: 0xe4410054  swc1        $f1, 0x54($v0) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 84), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = 0x19F304u;
        goto label_19f304;
    }
    ctx->pc = 0x19F2FCu;
    {
        const bool branch_taken_0x19f2fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x19F300u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19F2FCu;
        // 0x19f300: 0xe4410054  swc1        $f1, 0x54($v0) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 84), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x19f2fc) {
            ctx->pc = 0x19F318u;
            goto label_19f318;
        }
    }
    ctx->pc = 0x19F304u;
label_19f304:
    // 0x19f304: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x19f304u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
label_19f308:
    // 0x19f308: 0xc0474d0  jal         func_11D340
label_19f30c:
    if (ctx->pc == 0x19F30Cu) {
        ctx->pc = 0x19F30Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19F308u;
        // 0x19f30c: 0xc44d0048  lwc1        $f13, 0x48($v0) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 72)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
        ctx->in_delay_slot = false;
        ctx->pc = 0x19F310u;
        goto label_19f310;
    }
    ctx->pc = 0x19F308u;
    SET_GPR_U32(ctx, 31, 0x19F310u);
    ctx->pc = 0x19F30Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19F308u;
    // 0x19f30c: 0xc44d0048  lwc1        $f13, 0x48($v0) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 72)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D340u, 0x19F308u, 0x19F310u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19F310u;
label_19f310:
    // 0x19f310: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x19f310u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
label_19f314:
    // 0x19f314: 0xe4400054  swc1        $f0, 0x54($v0)
    ctx->pc = 0x19f314u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 84), bits); }
label_19f318:
    // 0x19f318: 0x8f829b9c  lw          $v0, -0x6464($gp)
    ctx->pc = 0x19f318u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941596)));
label_19f31c:
    // 0x19f31c: 0x34420004  ori         $v0, $v0, 0x4
    ctx->pc = 0x19f31cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4);
label_19f320:
    // 0x19f320: 0xaf829b9c  sw          $v0, -0x6464($gp)
    ctx->pc = 0x19f320u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294941596), GPR_U32(ctx, 2));
label_19f324:
    // 0x19f324: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x19f324u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
label_19f328:
    // 0x19f328: 0xc44d0054  lwc1        $f13, 0x54($v0)
    ctx->pc = 0x19f328u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 84)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
label_19f32c:
    // 0x19f32c: 0xc068000  jal         func_1A0000
label_19f330:
    if (ctx->pc == 0x19F330u) {
        ctx->pc = 0x19F330u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19F32Cu;
        // 0x19f330: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
        ctx->f[12] = FPU_MOV_S(ctx->f[20]);
        ctx->in_delay_slot = false;
        ctx->pc = 0x19F334u;
        goto label_19f334;
    }
    ctx->pc = 0x19F32Cu;
    SET_GPR_U32(ctx, 31, 0x19F334u);
    ctx->pc = 0x19F330u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19F32Cu;
    // 0x19f330: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A0000u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A0000u, 0x19F32Cu, 0x19F334u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19F334u;
label_19f334:
    // 0x19f334: 0x10000061  b           . + 4 + (0x61 << 2)
label_19f338:
    if (ctx->pc == 0x19F338u) {
        ctx->pc = 0x19F338u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19F334u;
        // 0x19f338: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19F33Cu;
        goto label_19f33c;
    }
    ctx->pc = 0x19F334u;
    {
        const bool branch_taken_0x19f334 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x19F338u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19F334u;
        // 0x19f338: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19f334) {
            ctx->pc = 0x19F4BCu;
            goto label_19f4bc;
        }
    }
    ctx->pc = 0x19F33Cu;
label_19f33c:
    // 0x19f33c: 0x3463d3f2  ori         $v1, $v1, 0xD3F2
    ctx->pc = 0x19f33cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)54258);
label_19f340:
    // 0x19f340: 0x4483a000  mtc1        $v1, $f20
    ctx->pc = 0x19f340u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
label_19f344:
    // 0x19f344: 0x0  nop
    ctx->pc = 0x19f344u;
    // NOP
label_19f348:
    // 0x19f348: 0x46140034  c.lt.s      $f0, $f20
    ctx->pc = 0x19f348u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_19f34c:
    // 0x19f34c: 0x4500005a  bc1f        . + 4 + (0x5A << 2)
label_19f350:
    if (ctx->pc == 0x19F350u) {
        ctx->pc = 0x19F354u;
        goto label_19f354;
    }
    ctx->pc = 0x19F34Cu;
    {
        const bool branch_taken_0x19f34c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x19f34c) {
            ctx->pc = 0x19F4B8u;
            goto label_19f4b8;
        }
    }
    ctx->pc = 0x19F354u;
label_19f354:
    // 0x19f354: 0x8f839b9c  lw          $v1, -0x6464($gp)
    ctx->pc = 0x19f354u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941596)));
label_19f358:
    // 0x19f358: 0x30620004  andi        $v0, $v1, 0x4
    ctx->pc = 0x19f358u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)4);
label_19f35c:
    // 0x19f35c: 0x14400052  bnez        $v0, . + 4 + (0x52 << 2)
label_19f360:
    if (ctx->pc == 0x19F360u) {
        ctx->pc = 0x19F364u;
        goto label_19f364;
    }
    ctx->pc = 0x19F35Cu;
    {
        const bool branch_taken_0x19f35c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x19f35c) {
            ctx->pc = 0x19F4A8u;
            goto label_19f4a8;
        }
    }
    ctx->pc = 0x19F364u;
label_19f364:
    // 0x19f364: 0x30620001  andi        $v0, $v1, 0x1
    ctx->pc = 0x19f364u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
label_19f368:
    // 0x19f368: 0x14400038  bnez        $v0, . + 4 + (0x38 << 2)
label_19f36c:
    if (ctx->pc == 0x19F36Cu) {
        ctx->pc = 0x19F370u;
        goto label_19f370;
    }
    ctx->pc = 0x19F368u;
    {
        const bool branch_taken_0x19f368 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x19f368) {
            ctx->pc = 0x19F44Cu;
            goto label_19f44c;
        }
    }
    ctx->pc = 0x19F370u;
label_19f370:
    // 0x19f370: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x19f370u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
label_19f374:
    // 0x19f374: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x19f374u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
label_19f378:
    // 0x19f378: 0x3c040050  lui         $a0, 0x50
    ctx->pc = 0x19f378u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)80 << 16));
label_19f37c:
    // 0x19f37c: 0x24630020  addiu       $v1, $v1, 0x20
    ctx->pc = 0x19f37cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32));
label_19f380:
    // 0x19f380: 0x24420010  addiu       $v0, $v0, 0x10
    ctx->pc = 0x19f380u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16));
label_19f384:
    // 0x19f384: 0x24840040  addiu       $a0, $a0, 0x40
    ctx->pc = 0x19f384u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 64));
label_19f388:
    // 0x19f388: 0xd8640000  lqc2        $vf4, 0x0($v1)
    ctx->pc = 0x19f388u;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 3), 0)));
label_19f38c:
    // 0x19f38c: 0xd8450000  lqc2        $vf5, 0x0($v0)
    ctx->pc = 0x19f38cu;
    ctx->vu0_vf[5] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 2), 0)));
label_19f390:
    // 0x19f390: 0x4be521ac  vsub.xyzw   $vf6, $vf4, $vf5
    ctx->pc = 0x19f390u;
    { __m128 res = PS2_VSUB(ctx->vu0_vf[4], ctx->vu0_vf[5]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[6] = PS2_VBLEND(ctx->vu0_vf[6], res, _mm_castsi128_ps(mask)); }
label_19f394:
    // 0x19f394: 0xf8860000  sqc2        $vf6, 0x0($a0)
    ctx->pc = 0x19f394u;
    WRITE128(ADD32(GPR_U32(ctx, 4), 0), _mm_castps_si128(ctx->vu0_vf[6]));
label_19f398:
    // 0x19f398: 0xd8840000  lqc2        $vf4, 0x0($a0)
    ctx->pc = 0x19f398u;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 4), 0)));
label_19f39c:
    // 0x19f39c: 0xd8850000  lqc2        $vf5, 0x0($a0)
    ctx->pc = 0x19f39cu;
    ctx->vu0_vf[5] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 4), 0)));
label_19f3a0:
    // 0x19f3a0: 0x4bc5216a  vmul.xyz    $vf5, $vf4, $vf5
    ctx->pc = 0x19f3a0u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[4], ctx->vu0_vf[5]); __m128i mask = _mm_set_epi32(0, -1, -1, -1); ctx->vu0_vf[5] = PS2_VBLEND(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
label_19f3a4:
    // 0x19f3a4: 0x4b052941  vaddy.x     $vf5, $vf5, $vf5y
    ctx->pc = 0x19f3a4u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[5], _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(1,1,1,1))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[5] = _mm_blendv_ps(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
label_19f3a8:
    // 0x19f3a8: 0x4b052942  vaddz.x     $vf5, $vf5, $vf5z
    ctx->pc = 0x19f3a8u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[5], _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(2,2,2,2))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[5] = _mm_blendv_ps(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
label_19f3ac:
    // 0x19f3ac: 0x48222800  qmfc2.ni    $v0, $vf5
    ctx->pc = 0x19f3acu;
    SET_GPR_VEC(ctx, 2, _mm_castps_si128(ctx->vu0_vf[5]));
label_19f3b0:
    // 0x19f3b0: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x19f3b0u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_19f3b4:
    // 0x19f3b4: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x19f3b4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
label_19f3b8:
    // 0x19f3b8: 0x0  nop
    ctx->pc = 0x19f3b8u;
    // NOP
label_19f3bc:
    // 0x19f3bc: 0x46010032  c.eq.s      $f0, $f1
    ctx->pc = 0x19f3bcu;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_19f3c0:
    // 0x19f3c0: 0x45000009  bc1f        . + 4 + (0x9 << 2)
label_19f3c4:
    if (ctx->pc == 0x19F3C4u) {
        ctx->pc = 0x19F3C8u;
        goto label_19f3c8;
    }
    ctx->pc = 0x19F3C0u;
    {
        const bool branch_taken_0x19f3c0 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x19f3c0) {
            ctx->pc = 0x19F3E8u;
            goto label_19f3e8;
        }
    }
    ctx->pc = 0x19F3C8u;
label_19f3c8:
    // 0x19f3c8: 0x3c03461c  lui         $v1, 0x461C
    ctx->pc = 0x19f3c8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17948 << 16));
label_19f3cc:
    // 0x19f3cc: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x19f3ccu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
label_19f3d0:
    // 0x19f3d0: 0x34644000  ori         $a0, $v1, 0x4000
    ctx->pc = 0x19f3d0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)16384);
label_19f3d4:
    // 0x19f3d4: 0xac440030  sw          $a0, 0x30($v0)
    ctx->pc = 0x19f3d4u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 48), GPR_U32(ctx, 4));
label_19f3d8:
    // 0x19f3d8: 0x3c033f80  lui         $v1, 0x3F80
    ctx->pc = 0x19f3d8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
label_19f3dc:
    // 0x19f3dc: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x19f3dcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
label_19f3e0:
    // 0x19f3e0: 0x10000015  b           . + 4 + (0x15 << 2)
label_19f3e4:
    if (ctx->pc == 0x19F3E4u) {
        ctx->pc = 0x19F3E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19F3E0u;
        // 0x19f3e4: 0xac430048  sw          $v1, 0x48($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 72), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19F3E8u;
        goto label_19f3e8;
    }
    ctx->pc = 0x19F3E0u;
    {
        const bool branch_taken_0x19f3e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x19F3E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19F3E0u;
        // 0x19f3e4: 0xac430048  sw          $v1, 0x48($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 72), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19f3e0) {
            ctx->pc = 0x19F438u;
            goto label_19f438;
        }
    }
    ctx->pc = 0x19F3E8u;
label_19f3e8:
    // 0x19f3e8: 0x0  nop
    ctx->pc = 0x19f3e8u;
    // NOP
label_19f3ec:
    // 0x19f3ec: 0x0  nop
    ctx->pc = 0x19f3ecu;
    // NOP
label_19f3f0:
    // 0x19f3f0: 0x460100c4  c1          0x100C4
    ctx->pc = 0x19f3f0u;
    ctx->f[3] = FPU_SQRT_S(ctx->f[1]);
label_19f3f4:
    // 0x19f3f4: 0x3c070050  lui         $a3, 0x50
    ctx->pc = 0x19f3f4u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)80 << 16));
label_19f3f8:
    // 0x19f3f8: 0x3c050050  lui         $a1, 0x50
    ctx->pc = 0x19f3f8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)80 << 16));
label_19f3fc:
    // 0x19f3fc: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x19f3fcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
label_19f400:
    // 0x19f400: 0x3c080050  lui         $t0, 0x50
    ctx->pc = 0x19f400u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)80 << 16));
label_19f404:
    // 0x19f404: 0x3c060050  lui         $a2, 0x50
    ctx->pc = 0x19f404u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)80 << 16));
label_19f408:
    // 0x19f408: 0x3c040050  lui         $a0, 0x50
    ctx->pc = 0x19f408u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)80 << 16));
label_19f40c:
    // 0x19f40c: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x19f40cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
label_19f410:
    // 0x19f410: 0xc4e20040  lwc1        $f2, 0x40($a3)
    ctx->pc = 0x19f410u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 7), 64)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
label_19f414:
    // 0x19f414: 0xc4a10044  lwc1        $f1, 0x44($a1)
    ctx->pc = 0x19f414u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 68)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_19f418:
    // 0x19f418: 0xc4600048  lwc1        $f0, 0x48($v1)
    ctx->pc = 0x19f418u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 72)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_19f41c:
    // 0x19f41c: 0xe5030030  swc1        $f3, 0x30($t0)
    ctx->pc = 0x19f41cu;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 8), 48), bits); }
label_19f420:
    // 0x19f420: 0x46031083  div.s       $f2, $f2, $f3
    ctx->pc = 0x19f420u;
    { if (ctx->f[3] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[2] = FPU_DIV_S(ctx->f[2], ctx->f[3]); }
label_19f424:
    // 0x19f424: 0x46030843  div.s       $f1, $f1, $f3
    ctx->pc = 0x19f424u;
    { if (ctx->f[3] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = FPU_DIV_S(ctx->f[1], ctx->f[3]); }
label_19f428:
    // 0x19f428: 0x46030003  div.s       $f0, $f0, $f3
    ctx->pc = 0x19f428u;
    { if (ctx->f[3] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[0], ctx->f[3]); }
label_19f42c:
    // 0x19f42c: 0xe4c20040  swc1        $f2, 0x40($a2)
    ctx->pc = 0x19f42cu;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 6), 64), bits); }
label_19f430:
    // 0x19f430: 0xe4810044  swc1        $f1, 0x44($a0)
    ctx->pc = 0x19f430u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 68), bits); }
label_19f434:
    // 0x19f434: 0xe4400048  swc1        $f0, 0x48($v0)
    ctx->pc = 0x19f434u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 72), bits); }
label_19f438:
    // 0x19f438: 0x8f839b9c  lw          $v1, -0x6464($gp)
    ctx->pc = 0x19f438u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941596)));
label_19f43c:
    // 0x19f43c: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x19f43cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
label_19f440:
    // 0x19f440: 0xac40004c  sw          $zero, 0x4C($v0)
    ctx->pc = 0x19f440u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 76), GPR_U32(ctx, 0));
label_19f444:
    // 0x19f444: 0x34620001  ori         $v0, $v1, 0x1
    ctx->pc = 0x19f444u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)1);
label_19f448:
    // 0x19f448: 0xaf829b9c  sw          $v0, -0x6464($gp)
    ctx->pc = 0x19f448u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294941596), GPR_U32(ctx, 2));
label_19f44c:
    // 0x19f44c: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x19f44cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
label_19f450:
    // 0x19f450: 0xc44c0040  lwc1        $f12, 0x40($v0)
    ctx->pc = 0x19f450u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 64)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
label_19f454:
    // 0x19f454: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x19f454u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
label_19f458:
    // 0x19f458: 0x0  nop
    ctx->pc = 0x19f458u;
    // NOP
label_19f45c:
    // 0x19f45c: 0x460c0832  c.eq.s      $f1, $f12
    ctx->pc = 0x19f45cu;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[12])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_19f460:
    // 0x19f460: 0x45000009  bc1f        . + 4 + (0x9 << 2)
label_19f464:
    if (ctx->pc == 0x19F464u) {
        ctx->pc = 0x19F468u;
        goto label_19f468;
    }
    ctx->pc = 0x19F460u;
    {
        const bool branch_taken_0x19f460 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x19f460) {
            ctx->pc = 0x19F488u;
            goto label_19f488;
        }
    }
    ctx->pc = 0x19F468u;
label_19f468:
    // 0x19f468: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x19f468u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
label_19f46c:
    // 0x19f46c: 0xc4400048  lwc1        $f0, 0x48($v0)
    ctx->pc = 0x19f46cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 72)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_19f470:
    // 0x19f470: 0x46000832  c.eq.s      $f1, $f0
    ctx->pc = 0x19f470u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_19f474:
    // 0x19f474: 0x45000004  bc1f        . + 4 + (0x4 << 2)
label_19f478:
    if (ctx->pc == 0x19F478u) {
        ctx->pc = 0x19F47Cu;
        goto label_19f47c;
    }
    ctx->pc = 0x19F474u;
    {
        const bool branch_taken_0x19f474 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x19f474) {
            ctx->pc = 0x19F488u;
            goto label_19f488;
        }
    }
    ctx->pc = 0x19F47Cu;
label_19f47c:
    // 0x19f47c: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x19f47cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
label_19f480:
    // 0x19f480: 0x10000006  b           . + 4 + (0x6 << 2)
label_19f484:
    if (ctx->pc == 0x19F484u) {
        ctx->pc = 0x19F484u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19F480u;
        // 0x19f484: 0xe4410054  swc1        $f1, 0x54($v0) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 84), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = 0x19F488u;
        goto label_19f488;
    }
    ctx->pc = 0x19F480u;
    {
        const bool branch_taken_0x19f480 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x19F484u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19F480u;
        // 0x19f484: 0xe4410054  swc1        $f1, 0x54($v0) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 84), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x19f480) {
            ctx->pc = 0x19F49Cu;
            goto label_19f49c;
        }
    }
    ctx->pc = 0x19F488u;
label_19f488:
    // 0x19f488: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x19f488u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
label_19f48c:
    // 0x19f48c: 0xc0474d0  jal         func_11D340
label_19f490:
    if (ctx->pc == 0x19F490u) {
        ctx->pc = 0x19F490u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19F48Cu;
        // 0x19f490: 0xc44d0048  lwc1        $f13, 0x48($v0) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 72)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
        ctx->in_delay_slot = false;
        ctx->pc = 0x19F494u;
        goto label_19f494;
    }
    ctx->pc = 0x19F48Cu;
    SET_GPR_U32(ctx, 31, 0x19F494u);
    ctx->pc = 0x19F490u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19F48Cu;
    // 0x19f490: 0xc44d0048  lwc1        $f13, 0x48($v0) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 72)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D340u, 0x19F48Cu, 0x19F494u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19F494u;
label_19f494:
    // 0x19f494: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x19f494u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
label_19f498:
    // 0x19f498: 0xe4400054  swc1        $f0, 0x54($v0)
    ctx->pc = 0x19f498u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 84), bits); }
label_19f49c:
    // 0x19f49c: 0x8f829b9c  lw          $v0, -0x6464($gp)
    ctx->pc = 0x19f49cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941596)));
label_19f4a0:
    // 0x19f4a0: 0x34420004  ori         $v0, $v0, 0x4
    ctx->pc = 0x19f4a0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4);
label_19f4a4:
    // 0x19f4a4: 0xaf829b9c  sw          $v0, -0x6464($gp)
    ctx->pc = 0x19f4a4u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294941596), GPR_U32(ctx, 2));
label_19f4a8:
    // 0x19f4a8: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x19f4a8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
label_19f4ac:
    // 0x19f4ac: 0xc44d0054  lwc1        $f13, 0x54($v0)
    ctx->pc = 0x19f4acu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 84)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
label_19f4b0:
    // 0x19f4b0: 0xc068000  jal         func_1A0000
label_19f4b4:
    if (ctx->pc == 0x19F4B4u) {
        ctx->pc = 0x19F4B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19F4B0u;
        // 0x19f4b4: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
        ctx->f[12] = FPU_MOV_S(ctx->f[20]);
        ctx->in_delay_slot = false;
        ctx->pc = 0x19F4B8u;
        goto label_19f4b8;
    }
    ctx->pc = 0x19F4B0u;
    SET_GPR_U32(ctx, 31, 0x19F4B8u);
    ctx->pc = 0x19F4B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19F4B0u;
    // 0x19f4b4: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A0000u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A0000u, 0x19F4B0u, 0x19F4B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19F4B8u;
label_19f4b8:
    // 0x19f4b8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x19f4b8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_19f4bc:
    // 0x19f4bc: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x19f4bcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
label_19f4c0:
    // 0x19f4c0: 0x3e00008  jr          $ra
label_19f4c4:
    if (ctx->pc == 0x19F4C4u) {
        ctx->pc = 0x19F4C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19F4C0u;
        // 0x19f4c4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19F4C8u;
        goto label_19f4c8;
    }
    ctx->pc = 0x19F4C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x19F4C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19F4C0u;
        // 0x19f4c4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19F4C0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x19F4C8u;
label_19f4c8:
    // 0x19f4c8: 0x0  nop
    ctx->pc = 0x19f4c8u;
    // NOP
label_19f4cc:
    // 0x19f4cc: 0x0  nop
    ctx->pc = 0x19f4ccu;
    // NOP
    ctx->pc = 0x19f4d0u;
}
