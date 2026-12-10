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

// Function: sub_001671B0
// Address: 0x1671b0 - 0x1676c8
void sub_001671B0_0x1671b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001671B0_0x1671b0");
#endif

    switch (ctx->pc) {
        case 0x1671b0u: goto label_1671b0;
        case 0x1671b4u: goto label_1671b4;
        case 0x1671b8u: goto label_1671b8;
        case 0x1671bcu: goto label_1671bc;
        case 0x1671c0u: goto label_1671c0;
        case 0x1671c4u: goto label_1671c4;
        case 0x1671c8u: goto label_1671c8;
        case 0x1671ccu: goto label_1671cc;
        case 0x1671d0u: goto label_1671d0;
        case 0x1671d4u: goto label_1671d4;
        case 0x1671d8u: goto label_1671d8;
        case 0x1671dcu: goto label_1671dc;
        case 0x1671e0u: goto label_1671e0;
        case 0x1671e4u: goto label_1671e4;
        case 0x1671e8u: goto label_1671e8;
        case 0x1671ecu: goto label_1671ec;
        case 0x1671f0u: goto label_1671f0;
        case 0x1671f4u: goto label_1671f4;
        case 0x1671f8u: goto label_1671f8;
        case 0x1671fcu: goto label_1671fc;
        case 0x167200u: goto label_167200;
        case 0x167204u: goto label_167204;
        case 0x167208u: goto label_167208;
        case 0x16720cu: goto label_16720c;
        case 0x167210u: goto label_167210;
        case 0x167214u: goto label_167214;
        case 0x167218u: goto label_167218;
        case 0x16721cu: goto label_16721c;
        case 0x167220u: goto label_167220;
        case 0x167224u: goto label_167224;
        case 0x167228u: goto label_167228;
        case 0x16722cu: goto label_16722c;
        case 0x167230u: goto label_167230;
        case 0x167234u: goto label_167234;
        case 0x167238u: goto label_167238;
        case 0x16723cu: goto label_16723c;
        case 0x167240u: goto label_167240;
        case 0x167244u: goto label_167244;
        case 0x167248u: goto label_167248;
        case 0x16724cu: goto label_16724c;
        case 0x167250u: goto label_167250;
        case 0x167254u: goto label_167254;
        case 0x167258u: goto label_167258;
        case 0x16725cu: goto label_16725c;
        case 0x167260u: goto label_167260;
        case 0x167264u: goto label_167264;
        case 0x167268u: goto label_167268;
        case 0x16726cu: goto label_16726c;
        case 0x167270u: goto label_167270;
        case 0x167274u: goto label_167274;
        case 0x167278u: goto label_167278;
        case 0x16727cu: goto label_16727c;
        case 0x167280u: goto label_167280;
        case 0x167284u: goto label_167284;
        case 0x167288u: goto label_167288;
        case 0x16728cu: goto label_16728c;
        case 0x167290u: goto label_167290;
        case 0x167294u: goto label_167294;
        case 0x167298u: goto label_167298;
        case 0x16729cu: goto label_16729c;
        case 0x1672a0u: goto label_1672a0;
        case 0x1672a4u: goto label_1672a4;
        case 0x1672a8u: goto label_1672a8;
        case 0x1672acu: goto label_1672ac;
        case 0x1672b0u: goto label_1672b0;
        case 0x1672b4u: goto label_1672b4;
        case 0x1672b8u: goto label_1672b8;
        case 0x1672bcu: goto label_1672bc;
        case 0x1672c0u: goto label_1672c0;
        case 0x1672c4u: goto label_1672c4;
        case 0x1672c8u: goto label_1672c8;
        case 0x1672ccu: goto label_1672cc;
        case 0x1672d0u: goto label_1672d0;
        case 0x1672d4u: goto label_1672d4;
        case 0x1672d8u: goto label_1672d8;
        case 0x1672dcu: goto label_1672dc;
        case 0x1672e0u: goto label_1672e0;
        case 0x1672e4u: goto label_1672e4;
        case 0x1672e8u: goto label_1672e8;
        case 0x1672ecu: goto label_1672ec;
        case 0x1672f0u: goto label_1672f0;
        case 0x1672f4u: goto label_1672f4;
        case 0x1672f8u: goto label_1672f8;
        case 0x1672fcu: goto label_1672fc;
        case 0x167300u: goto label_167300;
        case 0x167304u: goto label_167304;
        case 0x167308u: goto label_167308;
        case 0x16730cu: goto label_16730c;
        case 0x167310u: goto label_167310;
        case 0x167314u: goto label_167314;
        case 0x167318u: goto label_167318;
        case 0x16731cu: goto label_16731c;
        case 0x167320u: goto label_167320;
        case 0x167324u: goto label_167324;
        case 0x167328u: goto label_167328;
        case 0x16732cu: goto label_16732c;
        case 0x167330u: goto label_167330;
        case 0x167334u: goto label_167334;
        case 0x167338u: goto label_167338;
        case 0x16733cu: goto label_16733c;
        case 0x167340u: goto label_167340;
        case 0x167344u: goto label_167344;
        case 0x167348u: goto label_167348;
        case 0x16734cu: goto label_16734c;
        case 0x167350u: goto label_167350;
        case 0x167354u: goto label_167354;
        case 0x167358u: goto label_167358;
        case 0x16735cu: goto label_16735c;
        case 0x167360u: goto label_167360;
        case 0x167364u: goto label_167364;
        case 0x167368u: goto label_167368;
        case 0x16736cu: goto label_16736c;
        case 0x167370u: goto label_167370;
        case 0x167374u: goto label_167374;
        case 0x167378u: goto label_167378;
        case 0x16737cu: goto label_16737c;
        case 0x167380u: goto label_167380;
        case 0x167384u: goto label_167384;
        case 0x167388u: goto label_167388;
        case 0x16738cu: goto label_16738c;
        case 0x167390u: goto label_167390;
        case 0x167394u: goto label_167394;
        case 0x167398u: goto label_167398;
        case 0x16739cu: goto label_16739c;
        case 0x1673a0u: goto label_1673a0;
        case 0x1673a4u: goto label_1673a4;
        case 0x1673a8u: goto label_1673a8;
        case 0x1673acu: goto label_1673ac;
        case 0x1673b0u: goto label_1673b0;
        case 0x1673b4u: goto label_1673b4;
        case 0x1673b8u: goto label_1673b8;
        case 0x1673bcu: goto label_1673bc;
        case 0x1673c0u: goto label_1673c0;
        case 0x1673c4u: goto label_1673c4;
        case 0x1673c8u: goto label_1673c8;
        case 0x1673ccu: goto label_1673cc;
        case 0x1673d0u: goto label_1673d0;
        case 0x1673d4u: goto label_1673d4;
        case 0x1673d8u: goto label_1673d8;
        case 0x1673dcu: goto label_1673dc;
        case 0x1673e0u: goto label_1673e0;
        case 0x1673e4u: goto label_1673e4;
        case 0x1673e8u: goto label_1673e8;
        case 0x1673ecu: goto label_1673ec;
        case 0x1673f0u: goto label_1673f0;
        case 0x1673f4u: goto label_1673f4;
        case 0x1673f8u: goto label_1673f8;
        case 0x1673fcu: goto label_1673fc;
        case 0x167400u: goto label_167400;
        case 0x167404u: goto label_167404;
        case 0x167408u: goto label_167408;
        case 0x16740cu: goto label_16740c;
        case 0x167410u: goto label_167410;
        case 0x167414u: goto label_167414;
        case 0x167418u: goto label_167418;
        case 0x16741cu: goto label_16741c;
        case 0x167420u: goto label_167420;
        case 0x167424u: goto label_167424;
        case 0x167428u: goto label_167428;
        case 0x16742cu: goto label_16742c;
        case 0x167430u: goto label_167430;
        case 0x167434u: goto label_167434;
        case 0x167438u: goto label_167438;
        case 0x16743cu: goto label_16743c;
        case 0x167440u: goto label_167440;
        case 0x167444u: goto label_167444;
        case 0x167448u: goto label_167448;
        case 0x16744cu: goto label_16744c;
        case 0x167450u: goto label_167450;
        case 0x167454u: goto label_167454;
        case 0x167458u: goto label_167458;
        case 0x16745cu: goto label_16745c;
        case 0x167460u: goto label_167460;
        case 0x167464u: goto label_167464;
        case 0x167468u: goto label_167468;
        case 0x16746cu: goto label_16746c;
        case 0x167470u: goto label_167470;
        case 0x167474u: goto label_167474;
        case 0x167478u: goto label_167478;
        case 0x16747cu: goto label_16747c;
        case 0x167480u: goto label_167480;
        case 0x167484u: goto label_167484;
        case 0x167488u: goto label_167488;
        case 0x16748cu: goto label_16748c;
        case 0x167490u: goto label_167490;
        case 0x167494u: goto label_167494;
        case 0x167498u: goto label_167498;
        case 0x16749cu: goto label_16749c;
        case 0x1674a0u: goto label_1674a0;
        case 0x1674a4u: goto label_1674a4;
        case 0x1674a8u: goto label_1674a8;
        case 0x1674acu: goto label_1674ac;
        case 0x1674b0u: goto label_1674b0;
        case 0x1674b4u: goto label_1674b4;
        case 0x1674b8u: goto label_1674b8;
        case 0x1674bcu: goto label_1674bc;
        case 0x1674c0u: goto label_1674c0;
        case 0x1674c4u: goto label_1674c4;
        case 0x1674c8u: goto label_1674c8;
        case 0x1674ccu: goto label_1674cc;
        case 0x1674d0u: goto label_1674d0;
        case 0x1674d4u: goto label_1674d4;
        case 0x1674d8u: goto label_1674d8;
        case 0x1674dcu: goto label_1674dc;
        case 0x1674e0u: goto label_1674e0;
        case 0x1674e4u: goto label_1674e4;
        case 0x1674e8u: goto label_1674e8;
        case 0x1674ecu: goto label_1674ec;
        case 0x1674f0u: goto label_1674f0;
        case 0x1674f4u: goto label_1674f4;
        case 0x1674f8u: goto label_1674f8;
        case 0x1674fcu: goto label_1674fc;
        case 0x167500u: goto label_167500;
        case 0x167504u: goto label_167504;
        case 0x167508u: goto label_167508;
        case 0x16750cu: goto label_16750c;
        case 0x167510u: goto label_167510;
        case 0x167514u: goto label_167514;
        case 0x167518u: goto label_167518;
        case 0x16751cu: goto label_16751c;
        case 0x167520u: goto label_167520;
        case 0x167524u: goto label_167524;
        case 0x167528u: goto label_167528;
        case 0x16752cu: goto label_16752c;
        case 0x167530u: goto label_167530;
        case 0x167534u: goto label_167534;
        case 0x167538u: goto label_167538;
        case 0x16753cu: goto label_16753c;
        case 0x167540u: goto label_167540;
        case 0x167544u: goto label_167544;
        case 0x167548u: goto label_167548;
        case 0x16754cu: goto label_16754c;
        case 0x167550u: goto label_167550;
        case 0x167554u: goto label_167554;
        case 0x167558u: goto label_167558;
        case 0x16755cu: goto label_16755c;
        case 0x167560u: goto label_167560;
        case 0x167564u: goto label_167564;
        case 0x167568u: goto label_167568;
        case 0x16756cu: goto label_16756c;
        case 0x167570u: goto label_167570;
        case 0x167574u: goto label_167574;
        case 0x167578u: goto label_167578;
        case 0x16757cu: goto label_16757c;
        case 0x167580u: goto label_167580;
        case 0x167584u: goto label_167584;
        case 0x167588u: goto label_167588;
        case 0x16758cu: goto label_16758c;
        case 0x167590u: goto label_167590;
        case 0x167594u: goto label_167594;
        case 0x167598u: goto label_167598;
        case 0x16759cu: goto label_16759c;
        case 0x1675a0u: goto label_1675a0;
        case 0x1675a4u: goto label_1675a4;
        case 0x1675a8u: goto label_1675a8;
        case 0x1675acu: goto label_1675ac;
        case 0x1675b0u: goto label_1675b0;
        case 0x1675b4u: goto label_1675b4;
        case 0x1675b8u: goto label_1675b8;
        case 0x1675bcu: goto label_1675bc;
        case 0x1675c0u: goto label_1675c0;
        case 0x1675c4u: goto label_1675c4;
        case 0x1675c8u: goto label_1675c8;
        case 0x1675ccu: goto label_1675cc;
        case 0x1675d0u: goto label_1675d0;
        case 0x1675d4u: goto label_1675d4;
        case 0x1675d8u: goto label_1675d8;
        case 0x1675dcu: goto label_1675dc;
        case 0x1675e0u: goto label_1675e0;
        case 0x1675e4u: goto label_1675e4;
        case 0x1675e8u: goto label_1675e8;
        case 0x1675ecu: goto label_1675ec;
        case 0x1675f0u: goto label_1675f0;
        case 0x1675f4u: goto label_1675f4;
        case 0x1675f8u: goto label_1675f8;
        case 0x1675fcu: goto label_1675fc;
        case 0x167600u: goto label_167600;
        case 0x167604u: goto label_167604;
        case 0x167608u: goto label_167608;
        case 0x16760cu: goto label_16760c;
        case 0x167610u: goto label_167610;
        case 0x167614u: goto label_167614;
        case 0x167618u: goto label_167618;
        case 0x16761cu: goto label_16761c;
        case 0x167620u: goto label_167620;
        case 0x167624u: goto label_167624;
        case 0x167628u: goto label_167628;
        case 0x16762cu: goto label_16762c;
        case 0x167630u: goto label_167630;
        case 0x167634u: goto label_167634;
        case 0x167638u: goto label_167638;
        case 0x16763cu: goto label_16763c;
        case 0x167640u: goto label_167640;
        case 0x167644u: goto label_167644;
        case 0x167648u: goto label_167648;
        case 0x16764cu: goto label_16764c;
        case 0x167650u: goto label_167650;
        case 0x167654u: goto label_167654;
        case 0x167658u: goto label_167658;
        case 0x16765cu: goto label_16765c;
        case 0x167660u: goto label_167660;
        case 0x167664u: goto label_167664;
        case 0x167668u: goto label_167668;
        case 0x16766cu: goto label_16766c;
        case 0x167670u: goto label_167670;
        case 0x167674u: goto label_167674;
        case 0x167678u: goto label_167678;
        case 0x16767cu: goto label_16767c;
        case 0x167680u: goto label_167680;
        case 0x167684u: goto label_167684;
        case 0x167688u: goto label_167688;
        case 0x16768cu: goto label_16768c;
        case 0x167690u: goto label_167690;
        case 0x167694u: goto label_167694;
        case 0x167698u: goto label_167698;
        case 0x16769cu: goto label_16769c;
        case 0x1676a0u: goto label_1676a0;
        case 0x1676a4u: goto label_1676a4;
        case 0x1676a8u: goto label_1676a8;
        case 0x1676acu: goto label_1676ac;
        case 0x1676b0u: goto label_1676b0;
        case 0x1676b4u: goto label_1676b4;
        case 0x1676b8u: goto label_1676b8;
        case 0x1676bcu: goto label_1676bc;
        case 0x1676c0u: goto label_1676c0;
        case 0x1676c4u: goto label_1676c4;
        default: break;
    }

    ctx->pc = 0x1671b0u;

label_1671b0:
    // 0x1671b0: 0x14800005  bnez        $a0, . + 4 + (0x5 << 2)
label_1671b4:
    if (ctx->pc == 0x1671B4u) {
        ctx->pc = 0x1671B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1671B0u;
        // 0x1671b4: 0x3c020036  lui         $v0, 0x36 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)54 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1671B8u;
        goto label_1671b8;
    }
    ctx->pc = 0x1671B0u;
    {
        const bool branch_taken_0x1671b0 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x1671B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1671B0u;
        // 0x1671b4: 0x3c020036  lui         $v0, 0x36 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)54 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1671b0) {
            ctx->pc = 0x1671C8u;
            goto label_1671c8;
        }
    }
    ctx->pc = 0x1671B8u;
label_1671b8:
    // 0x1671b8: 0x3c030036  lui         $v1, 0x36
    ctx->pc = 0x1671b8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)54 << 16));
label_1671bc:
    // 0x1671bc: 0xac4077cc  sw          $zero, 0x77CC($v0)
    ctx->pc = 0x1671bcu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 30668), GPR_U32(ctx, 0));
label_1671c0:
    // 0x1671c0: 0x3e00008  jr          $ra
label_1671c4:
    if (ctx->pc == 0x1671C4u) {
        ctx->pc = 0x1671C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1671C0u;
        // 0x1671c4: 0xac6077d0  sw          $zero, 0x77D0($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 30672), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1671C8u;
        goto label_1671c8;
    }
    ctx->pc = 0x1671C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1671C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1671C0u;
        // 0x1671c4: 0xac6077d0  sw          $zero, 0x77D0($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 30672), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1671C0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1671C8u;
label_1671c8:
    // 0x1671c8: 0x3c030036  lui         $v1, 0x36
    ctx->pc = 0x1671c8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)54 << 16));
label_1671cc:
    // 0x1671cc: 0xac4477cc  sw          $a0, 0x77CC($v0)
    ctx->pc = 0x1671ccu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 30668), GPR_U32(ctx, 4));
label_1671d0:
    // 0x1671d0: 0x3e00008  jr          $ra
label_1671d4:
    if (ctx->pc == 0x1671D4u) {
        ctx->pc = 0x1671D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1671D0u;
        // 0x1671d4: 0xac6577d0  sw          $a1, 0x77D0($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 30672), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1671D8u;
        goto label_1671d8;
    }
    ctx->pc = 0x1671D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1671D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1671D0u;
        // 0x1671d4: 0xac6577d0  sw          $a1, 0x77D0($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 30672), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1671D0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1671D8u;
label_1671d8:
    // 0x1671d8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1671d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_1671dc:
    // 0x1671dc: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1671dcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_1671e0:
    // 0x1671e0: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x1671e0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1671e4:
    // 0x1671e4: 0x14800006  bnez        $a0, . + 4 + (0x6 << 2)
label_1671e8:
    if (ctx->pc == 0x1671E8u) {
        ctx->pc = 0x1671E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1671E4u;
        // 0x1671e8: 0xffbf0008  sd          $ra, 0x8($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1671ECu;
        goto label_1671ec;
    }
    ctx->pc = 0x1671E4u;
    {
        const bool branch_taken_0x1671e4 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x1671E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1671E4u;
        // 0x1671e8: 0xffbf0008  sd          $ra, 0x8($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1671e4) {
            ctx->pc = 0x167200u;
            goto label_167200;
        }
    }
    ctx->pc = 0x1671ECu;
label_1671ec:
    // 0x1671ec: 0x3c04003b  lui         $a0, 0x3B
    ctx->pc = 0x1671ecu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)59 << 16));
label_1671f0:
    // 0x1671f0: 0xc05964c  jal         func_165930
label_1671f4:
    if (ctx->pc == 0x1671F4u) {
        ctx->pc = 0x1671F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1671F0u;
        // 0x1671f4: 0x2484bd30  addiu       $a0, $a0, -0x42D0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294950192));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1671F8u;
        goto label_1671f8;
    }
    ctx->pc = 0x1671F0u;
    SET_GPR_U32(ctx, 31, 0x1671F8u);
    ctx->pc = 0x1671F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1671F0u;
    // 0x1671f4: 0x2484bd30  addiu       $a0, $a0, -0x42D0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294950192));
    ctx->in_delay_slot = false;
    ctx->pc = 0x165930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x165930u, 0x1671F0u, 0x1671F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1671F8u;
label_1671f8:
    // 0x1671f8: 0x1000000c  b           . + 4 + (0xC << 2)
label_1671fc:
    if (ctx->pc == 0x1671FCu) {
        ctx->pc = 0x1671FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1671F8u;
        // 0x1671fc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x167200u;
        goto label_167200;
    }
    ctx->pc = 0x1671F8u;
    {
        const bool branch_taken_0x1671f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1671FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1671F8u;
        // 0x1671fc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1671f8) {
            ctx->pc = 0x16722Cu;
            goto label_16722c;
        }
    }
    ctx->pc = 0x167200u;
label_167200:
    // 0x167200: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x167200u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_167204:
    // 0x167204: 0x8c420060  lw          $v0, 0x60($v0)
    ctx->pc = 0x167204u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 96)));
label_167208:
    // 0x167208: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
label_16720c:
    if (ctx->pc == 0x16720Cu) {
        ctx->pc = 0x16720Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x167208u;
        // 0x16720c: 0x3c04003b  lui         $a0, 0x3B (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)59 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x167210u;
        goto label_167210;
    }
    ctx->pc = 0x167208u;
    {
        const bool branch_taken_0x167208 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x167208) {
            ctx->pc = 0x16720Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x167208u;
            // 0x16720c: 0x3c04003b  lui         $a0, 0x3B (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)59 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x167220u;
            goto label_167220;
        }
    }
    ctx->pc = 0x167210u;
label_167210:
    // 0x167210: 0x40f809  jalr        $v0
label_167214:
    if (ctx->pc == 0x167214u) {
        ctx->pc = 0x167214u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x167210u;
        // 0x167214: 0x8c840004  lw          $a0, 0x4($a0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x167218u;
        goto label_167218;
    }
    ctx->pc = 0x167210u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x167218u);
        ctx->pc = 0x167214u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x167210u;
        // 0x167214: 0x8c840004  lw          $a0, 0x4($a0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x167210u, 0x167218u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x167218u;
label_167218:
    // 0x167218: 0x10000003  b           . + 4 + (0x3 << 2)
label_16721c:
    if (ctx->pc == 0x16721Cu) {
        ctx->pc = 0x16721Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x167218u;
        // 0x16721c: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x167220u;
        goto label_167220;
    }
    ctx->pc = 0x167218u;
    {
        const bool branch_taken_0x167218 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x16721Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x167218u;
        // 0x16721c: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x167218) {
            ctx->pc = 0x167228u;
            goto label_167228;
        }
    }
    ctx->pc = 0x167220u;
label_167220:
    // 0x167220: 0xc05964c  jal         func_165930
label_167224:
    if (ctx->pc == 0x167224u) {
        ctx->pc = 0x167224u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x167220u;
        // 0x167224: 0x2484bd50  addiu       $a0, $a0, -0x42B0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294950224));
        ctx->in_delay_slot = false;
        ctx->pc = 0x167228u;
        goto label_167228;
    }
    ctx->pc = 0x167220u;
    SET_GPR_U32(ctx, 31, 0x167228u);
    ctx->pc = 0x167224u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x167220u;
    // 0x167224: 0x2484bd50  addiu       $a0, $a0, -0x42B0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294950224));
    ctx->in_delay_slot = false;
    ctx->pc = 0x165930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x165930u, 0x167220u, 0x167228u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x167228u;
label_167228:
    // 0x167228: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x167228u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_16722c:
    // 0x16722c: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x16722cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_167230:
    // 0x167230: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x167230u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_167234:
    // 0x167234: 0x3e00008  jr          $ra
label_167238:
    if (ctx->pc == 0x167238u) {
        ctx->pc = 0x167238u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x167234u;
        // 0x167238: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16723Cu;
        goto label_16723c;
    }
    ctx->pc = 0x167234u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x167238u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x167234u;
        // 0x167238: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x167234u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x16723Cu;
label_16723c:
    // 0x16723c: 0x0  nop
    ctx->pc = 0x16723cu;
    // NOP
label_167240:
    // 0x167240: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x167240u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_167244:
    // 0x167244: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x167244u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_167248:
    // 0x167248: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x167248u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_16724c:
    // 0x16724c: 0x14800006  bnez        $a0, . + 4 + (0x6 << 2)
label_167250:
    if (ctx->pc == 0x167250u) {
        ctx->pc = 0x167250u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16724Cu;
        // 0x167250: 0xffbf0008  sd          $ra, 0x8($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x167254u;
        goto label_167254;
    }
    ctx->pc = 0x16724Cu;
    {
        const bool branch_taken_0x16724c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x167250u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16724Cu;
        // 0x167250: 0xffbf0008  sd          $ra, 0x8($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16724c) {
            ctx->pc = 0x167268u;
            goto label_167268;
        }
    }
    ctx->pc = 0x167254u;
label_167254:
    // 0x167254: 0x3c04003b  lui         $a0, 0x3B
    ctx->pc = 0x167254u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)59 << 16));
label_167258:
    // 0x167258: 0xc05964c  jal         func_165930
label_16725c:
    if (ctx->pc == 0x16725Cu) {
        ctx->pc = 0x16725Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x167258u;
        // 0x16725c: 0x2484bd70  addiu       $a0, $a0, -0x4290 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294950256));
        ctx->in_delay_slot = false;
        ctx->pc = 0x167260u;
        goto label_167260;
    }
    ctx->pc = 0x167258u;
    SET_GPR_U32(ctx, 31, 0x167260u);
    ctx->pc = 0x16725Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x167258u;
    // 0x16725c: 0x2484bd70  addiu       $a0, $a0, -0x4290 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294950256));
    ctx->in_delay_slot = false;
    ctx->pc = 0x165930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x165930u, 0x167258u, 0x167260u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x167260u;
label_167260:
    // 0x167260: 0x1000000c  b           . + 4 + (0xC << 2)
label_167264:
    if (ctx->pc == 0x167264u) {
        ctx->pc = 0x167264u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x167260u;
        // 0x167264: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x167268u;
        goto label_167268;
    }
    ctx->pc = 0x167260u;
    {
        const bool branch_taken_0x167260 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x167264u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x167260u;
        // 0x167264: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x167260) {
            ctx->pc = 0x167294u;
            goto label_167294;
        }
    }
    ctx->pc = 0x167268u;
label_167268:
    // 0x167268: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x167268u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_16726c:
    // 0x16726c: 0x8c420064  lw          $v0, 0x64($v0)
    ctx->pc = 0x16726cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 100)));
label_167270:
    // 0x167270: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
label_167274:
    if (ctx->pc == 0x167274u) {
        ctx->pc = 0x167274u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x167270u;
        // 0x167274: 0x3c04003b  lui         $a0, 0x3B (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)59 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x167278u;
        goto label_167278;
    }
    ctx->pc = 0x167270u;
    {
        const bool branch_taken_0x167270 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x167270) {
            ctx->pc = 0x167274u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x167270u;
            // 0x167274: 0x3c04003b  lui         $a0, 0x3B (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)59 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x167288u;
            goto label_167288;
        }
    }
    ctx->pc = 0x167278u;
label_167278:
    // 0x167278: 0x40f809  jalr        $v0
label_16727c:
    if (ctx->pc == 0x16727Cu) {
        ctx->pc = 0x16727Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x167278u;
        // 0x16727c: 0x8c840004  lw          $a0, 0x4($a0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x167280u;
        goto label_167280;
    }
    ctx->pc = 0x167278u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x167280u);
        ctx->pc = 0x16727Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x167278u;
        // 0x16727c: 0x8c840004  lw          $a0, 0x4($a0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x167278u, 0x167280u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x167280u;
label_167280:
    // 0x167280: 0x10000003  b           . + 4 + (0x3 << 2)
label_167284:
    if (ctx->pc == 0x167284u) {
        ctx->pc = 0x167284u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x167280u;
        // 0x167284: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x167288u;
        goto label_167288;
    }
    ctx->pc = 0x167280u;
    {
        const bool branch_taken_0x167280 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x167284u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x167280u;
        // 0x167284: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x167280) {
            ctx->pc = 0x167290u;
            goto label_167290;
        }
    }
    ctx->pc = 0x167288u;
label_167288:
    // 0x167288: 0xc05964c  jal         func_165930
label_16728c:
    if (ctx->pc == 0x16728Cu) {
        ctx->pc = 0x16728Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x167288u;
        // 0x16728c: 0x2484bd90  addiu       $a0, $a0, -0x4270 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294950288));
        ctx->in_delay_slot = false;
        ctx->pc = 0x167290u;
        goto label_167290;
    }
    ctx->pc = 0x167288u;
    SET_GPR_U32(ctx, 31, 0x167290u);
    ctx->pc = 0x16728Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x167288u;
    // 0x16728c: 0x2484bd90  addiu       $a0, $a0, -0x4270 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294950288));
    ctx->in_delay_slot = false;
    ctx->pc = 0x165930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x165930u, 0x167288u, 0x167290u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x167290u;
label_167290:
    // 0x167290: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x167290u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_167294:
    // 0x167294: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x167294u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_167298:
    // 0x167298: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x167298u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_16729c:
    // 0x16729c: 0x3e00008  jr          $ra
label_1672a0:
    if (ctx->pc == 0x1672A0u) {
        ctx->pc = 0x1672A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16729Cu;
        // 0x1672a0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1672A4u;
        goto label_1672a4;
    }
    ctx->pc = 0x16729Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1672A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16729Cu;
        // 0x1672a0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16729Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1672A4u;
label_1672a4:
    // 0x1672a4: 0x0  nop
    ctx->pc = 0x1672a4u;
    // NOP
label_1672a8:
    // 0x1672a8: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x1672a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_1672ac:
    // 0x1672ac: 0xffb00020  sd          $s0, 0x20($sp)
    ctx->pc = 0x1672acu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 16));
label_1672b0:
    // 0x1672b0: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x1672b0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_1672b4:
    // 0x1672b4: 0xffb10028  sd          $s1, 0x28($sp)
    ctx->pc = 0x1672b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 17));
label_1672b8:
    // 0x1672b8: 0x14800005  bnez        $a0, . + 4 + (0x5 << 2)
label_1672bc:
    if (ctx->pc == 0x1672BCu) {
        ctx->pc = 0x1672BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1672B8u;
        // 0x1672bc: 0xffbf0030  sd          $ra, 0x30($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1672C0u;
        goto label_1672c0;
    }
    ctx->pc = 0x1672B8u;
    {
        const bool branch_taken_0x1672b8 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x1672BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1672B8u;
        // 0x1672bc: 0xffbf0030  sd          $ra, 0x30($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1672b8) {
            ctx->pc = 0x1672D0u;
            goto label_1672d0;
        }
    }
    ctx->pc = 0x1672C0u;
label_1672c0:
    // 0x1672c0: 0x3c04003b  lui         $a0, 0x3B
    ctx->pc = 0x1672c0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)59 << 16));
label_1672c4:
    // 0x1672c4: 0x10000011  b           . + 4 + (0x11 << 2)
label_1672c8:
    if (ctx->pc == 0x1672C8u) {
        ctx->pc = 0x1672C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1672C4u;
        // 0x1672c8: 0x2484bdb0  addiu       $a0, $a0, -0x4250 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294950320));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1672CCu;
        goto label_1672cc;
    }
    ctx->pc = 0x1672C4u;
    {
        const bool branch_taken_0x1672c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1672C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1672C4u;
        // 0x1672c8: 0x2484bdb0  addiu       $a0, $a0, -0x4250 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294950320));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1672c4) {
            ctx->pc = 0x16730Cu;
            goto label_16730c;
        }
    }
    ctx->pc = 0x1672CCu;
label_1672cc:
    // 0x1672cc: 0x0  nop
    ctx->pc = 0x1672ccu;
    // NOP
label_1672d0:
    // 0x1672d0: 0x16000005  bnez        $s0, . + 4 + (0x5 << 2)
label_1672d4:
    if (ctx->pc == 0x1672D4u) {
        ctx->pc = 0x1672D8u;
        goto label_1672d8;
    }
    ctx->pc = 0x1672D0u;
    {
        const bool branch_taken_0x1672d0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x1672d0) {
            ctx->pc = 0x1672E8u;
            goto label_1672e8;
        }
    }
    ctx->pc = 0x1672D8u;
label_1672d8:
    // 0x1672d8: 0x3c04003b  lui         $a0, 0x3B
    ctx->pc = 0x1672d8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)59 << 16));
label_1672dc:
    // 0x1672dc: 0x1000000b  b           . + 4 + (0xB << 2)
label_1672e0:
    if (ctx->pc == 0x1672E0u) {
        ctx->pc = 0x1672E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1672DCu;
        // 0x1672e0: 0x2484bdd8  addiu       $a0, $a0, -0x4228 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294950360));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1672E4u;
        goto label_1672e4;
    }
    ctx->pc = 0x1672DCu;
    {
        const bool branch_taken_0x1672dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1672E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1672DCu;
        // 0x1672e0: 0x2484bdd8  addiu       $a0, $a0, -0x4228 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294950360));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1672dc) {
            ctx->pc = 0x16730Cu;
            goto label_16730c;
        }
    }
    ctx->pc = 0x1672E4u;
label_1672e4:
    // 0x1672e4: 0x0  nop
    ctx->pc = 0x1672e4u;
    // NOP
label_1672e8:
    // 0x1672e8: 0xc059724  jal         func_165C90
label_1672ec:
    if (ctx->pc == 0x1672ECu) {
        ctx->pc = 0x1672F0u;
        goto label_1672f0;
    }
    ctx->pc = 0x1672E8u;
    SET_GPR_U32(ctx, 31, 0x1672F0u);
    ctx->pc = 0x165C90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x165C90u, 0x1672E8u, 0x1672F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1672F0u;
label_1672f0:
    // 0x1672f0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1672f0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1672f4:
    // 0x1672f4: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x1672f4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1672f8:
    // 0x1672f8: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x1672f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_1672fc:
    // 0x1672fc: 0x16200008  bnez        $s1, . + 4 + (0x8 << 2)
label_167300:
    if (ctx->pc == 0x167300u) {
        ctx->pc = 0x167300u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1672FCu;
        // 0x167300: 0x24060014  addiu       $a2, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        ctx->pc = 0x167304u;
        goto label_167304;
    }
    ctx->pc = 0x1672FCu;
    {
        const bool branch_taken_0x1672fc = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x167300u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1672FCu;
        // 0x167300: 0x24060014  addiu       $a2, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1672fc) {
            ctx->pc = 0x167320u;
            goto label_167320;
        }
    }
    ctx->pc = 0x167304u;
label_167304:
    // 0x167304: 0x3c04003b  lui         $a0, 0x3B
    ctx->pc = 0x167304u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)59 << 16));
label_167308:
    // 0x167308: 0x2484be08  addiu       $a0, $a0, -0x41F8
    ctx->pc = 0x167308u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294950408));
label_16730c:
    // 0x16730c: 0xc05964c  jal         func_165930
label_167310:
    if (ctx->pc == 0x167310u) {
        ctx->pc = 0x167314u;
        goto label_167314;
    }
    ctx->pc = 0x16730Cu;
    SET_GPR_U32(ctx, 31, 0x167314u);
    ctx->pc = 0x165930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x165930u, 0x16730Cu, 0x167314u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x167314u;
label_167314:
    // 0x167314: 0x1000000e  b           . + 4 + (0xE << 2)
label_167318:
    if (ctx->pc == 0x167318u) {
        ctx->pc = 0x167318u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x167314u;
        // 0x167318: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16731Cu;
        goto label_16731c;
    }
    ctx->pc = 0x167314u;
    {
        const bool branch_taken_0x167314 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x167318u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x167314u;
        // 0x167318: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x167314) {
            ctx->pc = 0x167350u;
            goto label_167350;
        }
    }
    ctx->pc = 0x16731Cu;
label_16731c:
    // 0x16731c: 0x0  nop
    ctx->pc = 0x16731cu;
    // NOP
label_167320:
    // 0x167320: 0xc06fbc0  jal         func_1BEF00
label_167324:
    if (ctx->pc == 0x167324u) {
        ctx->pc = 0x167328u;
        goto label_167328;
    }
    ctx->pc = 0x167320u;
    SET_GPR_U32(ctx, 31, 0x167328u);
    ctx->pc = 0x1BEF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BEF00u, 0x167320u, 0x167328u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x167328u;
label_167328:
    // 0x167328: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x167328u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_16732c:
    // 0x16732c: 0xafb00000  sw          $s0, 0x0($sp)
    ctx->pc = 0x16732cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 16));
label_167330:
    // 0x167330: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x167330u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_167334:
    // 0x167334: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x167334u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_167338:
    // 0x167338: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x167338u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_16733c:
    // 0x16733c: 0x8e230060  lw          $v1, 0x60($s1)
    ctx->pc = 0x16733cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 96)));
label_167340:
    // 0x167340: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
label_167344:
    if (ctx->pc == 0x167344u) {
        ctx->pc = 0x167344u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x167340u;
        // 0x167344: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x167348u;
        goto label_167348;
    }
    ctx->pc = 0x167340u;
    {
        const bool branch_taken_0x167340 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x167344u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x167340u;
        // 0x167344: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x167340) {
            ctx->pc = 0x167350u;
            goto label_167350;
        }
    }
    ctx->pc = 0x167348u;
label_167348:
    // 0x167348: 0x60f809  jalr        $v1
label_16734c:
    if (ctx->pc == 0x16734Cu) {
        ctx->pc = 0x167350u;
        goto label_167350;
    }
    ctx->pc = 0x167348u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x167350u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x167348u, 0x167350u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x167350u;
label_167350:
    // 0x167350: 0xdfb00020  ld          $s0, 0x20($sp)
    ctx->pc = 0x167350u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_167354:
    // 0x167354: 0xdfb10028  ld          $s1, 0x28($sp)
    ctx->pc = 0x167354u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 40)));
label_167358:
    // 0x167358: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x167358u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
label_16735c:
    // 0x16735c: 0x3e00008  jr          $ra
label_167360:
    if (ctx->pc == 0x167360u) {
        ctx->pc = 0x167360u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16735Cu;
        // 0x167360: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x167364u;
        goto label_167364;
    }
    ctx->pc = 0x16735Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x167360u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16735Cu;
        // 0x167360: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16735Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x167364u;
label_167364:
    // 0x167364: 0x0  nop
    ctx->pc = 0x167364u;
    // NOP
label_167368:
    // 0x167368: 0x3e00008  jr          $ra
label_16736c:
    if (ctx->pc == 0x16736Cu) {
        ctx->pc = 0x16736Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x167368u;
        // 0x16736c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x167370u;
        goto label_167370;
    }
    ctx->pc = 0x167368u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x16736Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x167368u;
        // 0x16736c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x167368u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x167370u;
label_167370:
    // 0x167370: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x167370u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_167374:
    // 0x167374: 0xffb10028  sd          $s1, 0x28($sp)
    ctx->pc = 0x167374u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 17));
label_167378:
    // 0x167378: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x167378u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_16737c:
    // 0x16737c: 0xffb20030  sd          $s2, 0x30($sp)
    ctx->pc = 0x16737cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 18));
label_167380:
    // 0x167380: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x167380u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_167384:
    // 0x167384: 0xffb30038  sd          $s3, 0x38($sp)
    ctx->pc = 0x167384u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 56), GPR_U64(ctx, 19));
label_167388:
    // 0x167388: 0xe0982d  daddu       $s3, $a3, $zero
    ctx->pc = 0x167388u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_16738c:
    // 0x16738c: 0xffb00020  sd          $s0, 0x20($sp)
    ctx->pc = 0x16738cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 16));
label_167390:
    // 0x167390: 0x14800007  bnez        $a0, . + 4 + (0x7 << 2)
label_167394:
    if (ctx->pc == 0x167394u) {
        ctx->pc = 0x167394u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x167390u;
        // 0x167394: 0xffbf0040  sd          $ra, 0x40($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x167398u;
        goto label_167398;
    }
    ctx->pc = 0x167390u;
    {
        const bool branch_taken_0x167390 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x167394u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x167390u;
        // 0x167394: 0xffbf0040  sd          $ra, 0x40($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x167390) {
            ctx->pc = 0x1673B0u;
            goto label_1673b0;
        }
    }
    ctx->pc = 0x167398u;
label_167398:
    // 0x167398: 0x3c04003b  lui         $a0, 0x3B
    ctx->pc = 0x167398u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)59 << 16));
label_16739c:
    // 0x16739c: 0xc05964c  jal         func_165930
label_1673a0:
    if (ctx->pc == 0x1673A0u) {
        ctx->pc = 0x1673A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16739Cu;
        // 0x1673a0: 0x2484be30  addiu       $a0, $a0, -0x41D0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294950448));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1673A4u;
        goto label_1673a4;
    }
    ctx->pc = 0x16739Cu;
    SET_GPR_U32(ctx, 31, 0x1673A4u);
    ctx->pc = 0x1673A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16739Cu;
    // 0x1673a0: 0x2484be30  addiu       $a0, $a0, -0x41D0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294950448));
    ctx->in_delay_slot = false;
    ctx->pc = 0x165930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x165930u, 0x16739Cu, 0x1673A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1673A4u;
label_1673a4:
    // 0x1673a4: 0x1000002d  b           . + 4 + (0x2D << 2)
label_1673a8:
    if (ctx->pc == 0x1673A8u) {
        ctx->pc = 0x1673A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1673A4u;
        // 0x1673a8: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1673ACu;
        goto label_1673ac;
    }
    ctx->pc = 0x1673A4u;
    {
        const bool branch_taken_0x1673a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1673A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1673A4u;
        // 0x1673a8: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1673a4) {
            ctx->pc = 0x16745Cu;
            goto label_16745c;
        }
    }
    ctx->pc = 0x1673ACu;
label_1673ac:
    // 0x1673ac: 0x0  nop
    ctx->pc = 0x1673acu;
    // NOP
label_1673b0:
    // 0x1673b0: 0x16400007  bnez        $s2, . + 4 + (0x7 << 2)
label_1673b4:
    if (ctx->pc == 0x1673B4u) {
        ctx->pc = 0x1673B8u;
        goto label_1673b8;
    }
    ctx->pc = 0x1673B0u;
    {
        const bool branch_taken_0x1673b0 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        if (branch_taken_0x1673b0) {
            ctx->pc = 0x1673D0u;
            goto label_1673d0;
        }
    }
    ctx->pc = 0x1673B8u;
label_1673b8:
    // 0x1673b8: 0x3c04003b  lui         $a0, 0x3B
    ctx->pc = 0x1673b8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)59 << 16));
label_1673bc:
    // 0x1673bc: 0xc05964c  jal         func_165930
label_1673c0:
    if (ctx->pc == 0x1673C0u) {
        ctx->pc = 0x1673C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1673BCu;
        // 0x1673c0: 0x2484be58  addiu       $a0, $a0, -0x41A8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294950488));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1673C4u;
        goto label_1673c4;
    }
    ctx->pc = 0x1673BCu;
    SET_GPR_U32(ctx, 31, 0x1673C4u);
    ctx->pc = 0x1673C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1673BCu;
    // 0x1673c0: 0x2484be58  addiu       $a0, $a0, -0x41A8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294950488));
    ctx->in_delay_slot = false;
    ctx->pc = 0x165930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x165930u, 0x1673BCu, 0x1673C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1673C4u;
label_1673c4:
    // 0x1673c4: 0x10000025  b           . + 4 + (0x25 << 2)
label_1673c8:
    if (ctx->pc == 0x1673C8u) {
        ctx->pc = 0x1673C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1673C4u;
        // 0x1673c8: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1673CCu;
        goto label_1673cc;
    }
    ctx->pc = 0x1673C4u;
    {
        const bool branch_taken_0x1673c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1673C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1673C4u;
        // 0x1673c8: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1673c4) {
            ctx->pc = 0x16745Cu;
            goto label_16745c;
        }
    }
    ctx->pc = 0x1673CCu;
label_1673cc:
    // 0x1673cc: 0x0  nop
    ctx->pc = 0x1673ccu;
    // NOP
label_1673d0:
    // 0x1673d0: 0x16200007  bnez        $s1, . + 4 + (0x7 << 2)
label_1673d4:
    if (ctx->pc == 0x1673D4u) {
        ctx->pc = 0x1673D8u;
        goto label_1673d8;
    }
    ctx->pc = 0x1673D0u;
    {
        const bool branch_taken_0x1673d0 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        if (branch_taken_0x1673d0) {
            ctx->pc = 0x1673F0u;
            goto label_1673f0;
        }
    }
    ctx->pc = 0x1673D8u;
label_1673d8:
    // 0x1673d8: 0x3c04003b  lui         $a0, 0x3B
    ctx->pc = 0x1673d8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)59 << 16));
label_1673dc:
    // 0x1673dc: 0xc05964c  jal         func_165930
label_1673e0:
    if (ctx->pc == 0x1673E0u) {
        ctx->pc = 0x1673E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1673DCu;
        // 0x1673e0: 0x2484be80  addiu       $a0, $a0, -0x4180 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294950528));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1673E4u;
        goto label_1673e4;
    }
    ctx->pc = 0x1673DCu;
    SET_GPR_U32(ctx, 31, 0x1673E4u);
    ctx->pc = 0x1673E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1673DCu;
    // 0x1673e0: 0x2484be80  addiu       $a0, $a0, -0x4180 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294950528));
    ctx->in_delay_slot = false;
    ctx->pc = 0x165930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x165930u, 0x1673DCu, 0x1673E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1673E4u;
label_1673e4:
    // 0x1673e4: 0x1000001d  b           . + 4 + (0x1D << 2)
label_1673e8:
    if (ctx->pc == 0x1673E8u) {
        ctx->pc = 0x1673E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1673E4u;
        // 0x1673e8: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1673ECu;
        goto label_1673ec;
    }
    ctx->pc = 0x1673E4u;
    {
        const bool branch_taken_0x1673e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1673E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1673E4u;
        // 0x1673e8: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1673e4) {
            ctx->pc = 0x16745Cu;
            goto label_16745c;
        }
    }
    ctx->pc = 0x1673ECu;
label_1673ec:
    // 0x1673ec: 0x0  nop
    ctx->pc = 0x1673ecu;
    // NOP
label_1673f0:
    // 0x1673f0: 0xc059724  jal         func_165C90
label_1673f4:
    if (ctx->pc == 0x1673F4u) {
        ctx->pc = 0x1673F8u;
        goto label_1673f8;
    }
    ctx->pc = 0x1673F0u;
    SET_GPR_U32(ctx, 31, 0x1673F8u);
    ctx->pc = 0x165C90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x165C90u, 0x1673F0u, 0x1673F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1673F8u;
label_1673f8:
    // 0x1673f8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1673f8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1673fc:
    // 0x1673fc: 0x56000006  bnel        $s0, $zero, . + 4 + (0x6 << 2)
label_167400:
    if (ctx->pc == 0x167400u) {
        ctx->pc = 0x167400u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1673FCu;
        // 0x167400: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x167404u;
        goto label_167404;
    }
    ctx->pc = 0x1673FCu;
    {
        const bool branch_taken_0x1673fc = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x1673fc) {
            ctx->pc = 0x167400u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1673FCu;
            // 0x167400: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x167418u;
            goto label_167418;
        }
    }
    ctx->pc = 0x167404u;
label_167404:
    // 0x167404: 0x3c04003b  lui         $a0, 0x3B
    ctx->pc = 0x167404u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)59 << 16));
label_167408:
    // 0x167408: 0xc05964c  jal         func_165930
label_16740c:
    if (ctx->pc == 0x16740Cu) {
        ctx->pc = 0x16740Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x167408u;
        // 0x16740c: 0x2484bea8  addiu       $a0, $a0, -0x4158 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294950568));
        ctx->in_delay_slot = false;
        ctx->pc = 0x167410u;
        goto label_167410;
    }
    ctx->pc = 0x167408u;
    SET_GPR_U32(ctx, 31, 0x167410u);
    ctx->pc = 0x16740Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x167408u;
    // 0x16740c: 0x2484bea8  addiu       $a0, $a0, -0x4158 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294950568));
    ctx->in_delay_slot = false;
    ctx->pc = 0x165930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x165930u, 0x167408u, 0x167410u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x167410u;
label_167410:
    // 0x167410: 0x10000012  b           . + 4 + (0x12 << 2)
label_167414:
    if (ctx->pc == 0x167414u) {
        ctx->pc = 0x167414u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x167410u;
        // 0x167414: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x167418u;
        goto label_167418;
    }
    ctx->pc = 0x167410u;
    {
        const bool branch_taken_0x167410 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x167414u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x167410u;
        // 0x167414: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x167410) {
            ctx->pc = 0x16745Cu;
            goto label_16745c;
        }
    }
    ctx->pc = 0x167418u;
label_167418:
    // 0x167418: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x167418u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_16741c:
    // 0x16741c: 0xc06fbc0  jal         func_1BEF00
label_167420:
    if (ctx->pc == 0x167420u) {
        ctx->pc = 0x167420u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16741Cu;
        // 0x167420: 0x24060014  addiu       $a2, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        ctx->pc = 0x167424u;
        goto label_167424;
    }
    ctx->pc = 0x16741Cu;
    SET_GPR_U32(ctx, 31, 0x167424u);
    ctx->pc = 0x167420u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16741Cu;
    // 0x167420: 0x24060014  addiu       $a2, $zero, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BEF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BEF00u, 0x16741Cu, 0x167424u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x167424u;
label_167424:
    // 0x167424: 0xafb10000  sw          $s1, 0x0($sp)
    ctx->pc = 0x167424u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 17));
label_167428:
    // 0x167428: 0xafb20004  sw          $s2, 0x4($sp)
    ctx->pc = 0x167428u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 18));
label_16742c:
    // 0x16742c: 0xafb30008  sw          $s3, 0x8($sp)
    ctx->pc = 0x16742cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 19));
label_167430:
    // 0x167430: 0x8e020060  lw          $v0, 0x60($s0)
    ctx->pc = 0x167430u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 96)));
label_167434:
    // 0x167434: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
label_167438:
    if (ctx->pc == 0x167438u) {
        ctx->pc = 0x167438u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x167434u;
        // 0x167438: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16743Cu;
        goto label_16743c;
    }
    ctx->pc = 0x167434u;
    {
        const bool branch_taken_0x167434 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x167438u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x167434u;
        // 0x167438: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x167434) {
            ctx->pc = 0x167458u;
            goto label_167458;
        }
    }
    ctx->pc = 0x16743Cu;
label_16743c:
    // 0x16743c: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x16743cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_167440:
    // 0x167440: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x167440u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_167444:
    // 0x167444: 0x40f809  jalr        $v0
label_167448:
    if (ctx->pc == 0x167448u) {
        ctx->pc = 0x167448u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x167444u;
        // 0x167448: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16744Cu;
        goto label_16744c;
    }
    ctx->pc = 0x167444u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x16744Cu);
        ctx->pc = 0x167448u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x167444u;
        // 0x167448: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x167444u, 0x16744Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x16744Cu;
label_16744c:
    // 0x16744c: 0x10000004  b           . + 4 + (0x4 << 2)
label_167450:
    if (ctx->pc == 0x167450u) {
        ctx->pc = 0x167450u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16744Cu;
        // 0x167450: 0xdfb00020  ld          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x167454u;
        goto label_167454;
    }
    ctx->pc = 0x16744Cu;
    {
        const bool branch_taken_0x16744c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x167450u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16744Cu;
        // 0x167450: 0xdfb00020  ld          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16744c) {
            ctx->pc = 0x167460u;
            goto label_167460;
        }
    }
    ctx->pc = 0x167454u;
label_167454:
    // 0x167454: 0x0  nop
    ctx->pc = 0x167454u;
    // NOP
label_167458:
    // 0x167458: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x167458u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_16745c:
    // 0x16745c: 0xdfb00020  ld          $s0, 0x20($sp)
    ctx->pc = 0x16745cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_167460:
    // 0x167460: 0xdfb10028  ld          $s1, 0x28($sp)
    ctx->pc = 0x167460u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 40)));
label_167464:
    // 0x167464: 0xdfb20030  ld          $s2, 0x30($sp)
    ctx->pc = 0x167464u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 48)));
label_167468:
    // 0x167468: 0xdfb30038  ld          $s3, 0x38($sp)
    ctx->pc = 0x167468u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 56)));
label_16746c:
    // 0x16746c: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x16746cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
label_167470:
    // 0x167470: 0x3e00008  jr          $ra
label_167474:
    if (ctx->pc == 0x167474u) {
        ctx->pc = 0x167474u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x167470u;
        // 0x167474: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x167478u;
        goto label_167478;
    }
    ctx->pc = 0x167470u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x167474u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x167470u;
        // 0x167474: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x167470u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x167478u;
label_167478:
    // 0x167478: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x167478u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_16747c:
    // 0x16747c: 0xffb00020  sd          $s0, 0x20($sp)
    ctx->pc = 0x16747cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 16));
label_167480:
    // 0x167480: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x167480u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_167484:
    // 0x167484: 0xffb10028  sd          $s1, 0x28($sp)
    ctx->pc = 0x167484u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 17));
label_167488:
    // 0x167488: 0x14800005  bnez        $a0, . + 4 + (0x5 << 2)
label_16748c:
    if (ctx->pc == 0x16748Cu) {
        ctx->pc = 0x16748Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x167488u;
        // 0x16748c: 0xffbf0030  sd          $ra, 0x30($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x167490u;
        goto label_167490;
    }
    ctx->pc = 0x167488u;
    {
        const bool branch_taken_0x167488 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x16748Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x167488u;
        // 0x16748c: 0xffbf0030  sd          $ra, 0x30($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x167488) {
            ctx->pc = 0x1674A0u;
            goto label_1674a0;
        }
    }
    ctx->pc = 0x167490u;
label_167490:
    // 0x167490: 0x3c04003b  lui         $a0, 0x3B
    ctx->pc = 0x167490u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)59 << 16));
label_167494:
    // 0x167494: 0x10000011  b           . + 4 + (0x11 << 2)
label_167498:
    if (ctx->pc == 0x167498u) {
        ctx->pc = 0x167498u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x167494u;
        // 0x167498: 0x2484bed0  addiu       $a0, $a0, -0x4130 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294950608));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16749Cu;
        goto label_16749c;
    }
    ctx->pc = 0x167494u;
    {
        const bool branch_taken_0x167494 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x167498u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x167494u;
        // 0x167498: 0x2484bed0  addiu       $a0, $a0, -0x4130 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294950608));
        ctx->in_delay_slot = false;
        if (branch_taken_0x167494) {
            ctx->pc = 0x1674DCu;
            goto label_1674dc;
        }
    }
    ctx->pc = 0x16749Cu;
label_16749c:
    // 0x16749c: 0x0  nop
    ctx->pc = 0x16749cu;
    // NOP
label_1674a0:
    // 0x1674a0: 0x16000005  bnez        $s0, . + 4 + (0x5 << 2)
label_1674a4:
    if (ctx->pc == 0x1674A4u) {
        ctx->pc = 0x1674A8u;
        goto label_1674a8;
    }
    ctx->pc = 0x1674A0u;
    {
        const bool branch_taken_0x1674a0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x1674a0) {
            ctx->pc = 0x1674B8u;
            goto label_1674b8;
        }
    }
    ctx->pc = 0x1674A8u;
label_1674a8:
    // 0x1674a8: 0x3c04003b  lui         $a0, 0x3B
    ctx->pc = 0x1674a8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)59 << 16));
label_1674ac:
    // 0x1674ac: 0x1000000b  b           . + 4 + (0xB << 2)
label_1674b0:
    if (ctx->pc == 0x1674B0u) {
        ctx->pc = 0x1674B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1674ACu;
        // 0x1674b0: 0x2484bef8  addiu       $a0, $a0, -0x4108 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294950648));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1674B4u;
        goto label_1674b4;
    }
    ctx->pc = 0x1674ACu;
    {
        const bool branch_taken_0x1674ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1674B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1674ACu;
        // 0x1674b0: 0x2484bef8  addiu       $a0, $a0, -0x4108 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294950648));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1674ac) {
            ctx->pc = 0x1674DCu;
            goto label_1674dc;
        }
    }
    ctx->pc = 0x1674B4u;
label_1674b4:
    // 0x1674b4: 0x0  nop
    ctx->pc = 0x1674b4u;
    // NOP
label_1674b8:
    // 0x1674b8: 0xc059724  jal         func_165C90
label_1674bc:
    if (ctx->pc == 0x1674BCu) {
        ctx->pc = 0x1674C0u;
        goto label_1674c0;
    }
    ctx->pc = 0x1674B8u;
    SET_GPR_U32(ctx, 31, 0x1674C0u);
    ctx->pc = 0x165C90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x165C90u, 0x1674B8u, 0x1674C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1674C0u;
label_1674c0:
    // 0x1674c0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1674c0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1674c4:
    // 0x1674c4: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x1674c4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1674c8:
    // 0x1674c8: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x1674c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_1674cc:
    // 0x1674cc: 0x16200008  bnez        $s1, . + 4 + (0x8 << 2)
label_1674d0:
    if (ctx->pc == 0x1674D0u) {
        ctx->pc = 0x1674D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1674CCu;
        // 0x1674d0: 0x24060014  addiu       $a2, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1674D4u;
        goto label_1674d4;
    }
    ctx->pc = 0x1674CCu;
    {
        const bool branch_taken_0x1674cc = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x1674D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1674CCu;
        // 0x1674d0: 0x24060014  addiu       $a2, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1674cc) {
            ctx->pc = 0x1674F0u;
            goto label_1674f0;
        }
    }
    ctx->pc = 0x1674D4u;
label_1674d4:
    // 0x1674d4: 0x3c04003b  lui         $a0, 0x3B
    ctx->pc = 0x1674d4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)59 << 16));
label_1674d8:
    // 0x1674d8: 0x2484bf20  addiu       $a0, $a0, -0x40E0
    ctx->pc = 0x1674d8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294950688));
label_1674dc:
    // 0x1674dc: 0xc05964c  jal         func_165930
label_1674e0:
    if (ctx->pc == 0x1674E0u) {
        ctx->pc = 0x1674E4u;
        goto label_1674e4;
    }
    ctx->pc = 0x1674DCu;
    SET_GPR_U32(ctx, 31, 0x1674E4u);
    ctx->pc = 0x165930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x165930u, 0x1674DCu, 0x1674E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1674E4u;
label_1674e4:
    // 0x1674e4: 0x1000000e  b           . + 4 + (0xE << 2)
label_1674e8:
    if (ctx->pc == 0x1674E8u) {
        ctx->pc = 0x1674E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1674E4u;
        // 0x1674e8: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1674ECu;
        goto label_1674ec;
    }
    ctx->pc = 0x1674E4u;
    {
        const bool branch_taken_0x1674e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1674E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1674E4u;
        // 0x1674e8: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1674e4) {
            ctx->pc = 0x167520u;
            goto label_167520;
        }
    }
    ctx->pc = 0x1674ECu;
label_1674ec:
    // 0x1674ec: 0x0  nop
    ctx->pc = 0x1674ecu;
    // NOP
label_1674f0:
    // 0x1674f0: 0xc06fbc0  jal         func_1BEF00
label_1674f4:
    if (ctx->pc == 0x1674F4u) {
        ctx->pc = 0x1674F8u;
        goto label_1674f8;
    }
    ctx->pc = 0x1674F0u;
    SET_GPR_U32(ctx, 31, 0x1674F8u);
    ctx->pc = 0x1BEF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BEF00u, 0x1674F0u, 0x1674F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1674F8u;
label_1674f8:
    // 0x1674f8: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x1674f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_1674fc:
    // 0x1674fc: 0xafb00004  sw          $s0, 0x4($sp)
    ctx->pc = 0x1674fcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 16));
label_167500:
    // 0x167500: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x167500u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_167504:
    // 0x167504: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x167504u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_167508:
    // 0x167508: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x167508u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_16750c:
    // 0x16750c: 0x8e230060  lw          $v1, 0x60($s1)
    ctx->pc = 0x16750cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 96)));
label_167510:
    // 0x167510: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
label_167514:
    if (ctx->pc == 0x167514u) {
        ctx->pc = 0x167514u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x167510u;
        // 0x167514: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x167518u;
        goto label_167518;
    }
    ctx->pc = 0x167510u;
    {
        const bool branch_taken_0x167510 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x167514u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x167510u;
        // 0x167514: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x167510) {
            ctx->pc = 0x167520u;
            goto label_167520;
        }
    }
    ctx->pc = 0x167518u;
label_167518:
    // 0x167518: 0x60f809  jalr        $v1
label_16751c:
    if (ctx->pc == 0x16751Cu) {
        ctx->pc = 0x167520u;
        goto label_167520;
    }
    ctx->pc = 0x167518u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x167520u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x167518u, 0x167520u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x167520u;
label_167520:
    // 0x167520: 0xdfb00020  ld          $s0, 0x20($sp)
    ctx->pc = 0x167520u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_167524:
    // 0x167524: 0xdfb10028  ld          $s1, 0x28($sp)
    ctx->pc = 0x167524u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 40)));
label_167528:
    // 0x167528: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x167528u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
label_16752c:
    // 0x16752c: 0x3e00008  jr          $ra
label_167530:
    if (ctx->pc == 0x167530u) {
        ctx->pc = 0x167530u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16752Cu;
        // 0x167530: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x167534u;
        goto label_167534;
    }
    ctx->pc = 0x16752Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x167530u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16752Cu;
        // 0x167530: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16752Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x167534u;
label_167534:
    // 0x167534: 0x0  nop
    ctx->pc = 0x167534u;
    // NOP
label_167538:
    // 0x167538: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x167538u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_16753c:
    // 0x16753c: 0xffb00020  sd          $s0, 0x20($sp)
    ctx->pc = 0x16753cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 16));
label_167540:
    // 0x167540: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x167540u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_167544:
    // 0x167544: 0xffb20030  sd          $s2, 0x30($sp)
    ctx->pc = 0x167544u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 18));
label_167548:
    // 0x167548: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x167548u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_16754c:
    // 0x16754c: 0xffb10028  sd          $s1, 0x28($sp)
    ctx->pc = 0x16754cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 17));
label_167550:
    // 0x167550: 0x14800005  bnez        $a0, . + 4 + (0x5 << 2)
label_167554:
    if (ctx->pc == 0x167554u) {
        ctx->pc = 0x167554u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x167550u;
        // 0x167554: 0xffbf0038  sd          $ra, 0x38($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 56), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x167558u;
        goto label_167558;
    }
    ctx->pc = 0x167550u;
    {
        const bool branch_taken_0x167550 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x167554u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x167550u;
        // 0x167554: 0xffbf0038  sd          $ra, 0x38($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 56), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x167550) {
            ctx->pc = 0x167568u;
            goto label_167568;
        }
    }
    ctx->pc = 0x167558u;
label_167558:
    // 0x167558: 0x3c04003b  lui         $a0, 0x3B
    ctx->pc = 0x167558u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)59 << 16));
label_16755c:
    // 0x16755c: 0x10000011  b           . + 4 + (0x11 << 2)
label_167560:
    if (ctx->pc == 0x167560u) {
        ctx->pc = 0x167560u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16755Cu;
        // 0x167560: 0x2484bf48  addiu       $a0, $a0, -0x40B8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294950728));
        ctx->in_delay_slot = false;
        ctx->pc = 0x167564u;
        goto label_167564;
    }
    ctx->pc = 0x16755Cu;
    {
        const bool branch_taken_0x16755c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x167560u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16755Cu;
        // 0x167560: 0x2484bf48  addiu       $a0, $a0, -0x40B8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294950728));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16755c) {
            ctx->pc = 0x1675A4u;
            goto label_1675a4;
        }
    }
    ctx->pc = 0x167564u;
label_167564:
    // 0x167564: 0x0  nop
    ctx->pc = 0x167564u;
    // NOP
label_167568:
    // 0x167568: 0x16000005  bnez        $s0, . + 4 + (0x5 << 2)
label_16756c:
    if (ctx->pc == 0x16756Cu) {
        ctx->pc = 0x167570u;
        goto label_167570;
    }
    ctx->pc = 0x167568u;
    {
        const bool branch_taken_0x167568 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x167568) {
            ctx->pc = 0x167580u;
            goto label_167580;
        }
    }
    ctx->pc = 0x167570u;
label_167570:
    // 0x167570: 0x3c04003b  lui         $a0, 0x3B
    ctx->pc = 0x167570u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)59 << 16));
label_167574:
    // 0x167574: 0x1000000b  b           . + 4 + (0xB << 2)
label_167578:
    if (ctx->pc == 0x167578u) {
        ctx->pc = 0x167578u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x167574u;
        // 0x167578: 0x2484bf78  addiu       $a0, $a0, -0x4088 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294950776));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16757Cu;
        goto label_16757c;
    }
    ctx->pc = 0x167574u;
    {
        const bool branch_taken_0x167574 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x167578u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x167574u;
        // 0x167578: 0x2484bf78  addiu       $a0, $a0, -0x4088 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294950776));
        ctx->in_delay_slot = false;
        if (branch_taken_0x167574) {
            ctx->pc = 0x1675A4u;
            goto label_1675a4;
        }
    }
    ctx->pc = 0x16757Cu;
label_16757c:
    // 0x16757c: 0x0  nop
    ctx->pc = 0x16757cu;
    // NOP
label_167580:
    // 0x167580: 0xc059724  jal         func_165C90
label_167584:
    if (ctx->pc == 0x167584u) {
        ctx->pc = 0x167588u;
        goto label_167588;
    }
    ctx->pc = 0x167580u;
    SET_GPR_U32(ctx, 31, 0x167588u);
    ctx->pc = 0x165C90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x165C90u, 0x167580u, 0x167588u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x167588u;
label_167588:
    // 0x167588: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x167588u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_16758c:
    // 0x16758c: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x16758cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_167590:
    // 0x167590: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x167590u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_167594:
    // 0x167594: 0x16200008  bnez        $s1, . + 4 + (0x8 << 2)
label_167598:
    if (ctx->pc == 0x167598u) {
        ctx->pc = 0x167598u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x167594u;
        // 0x167598: 0x24060014  addiu       $a2, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16759Cu;
        goto label_16759c;
    }
    ctx->pc = 0x167594u;
    {
        const bool branch_taken_0x167594 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x167598u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x167594u;
        // 0x167598: 0x24060014  addiu       $a2, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x167594) {
            ctx->pc = 0x1675B8u;
            goto label_1675b8;
        }
    }
    ctx->pc = 0x16759Cu;
label_16759c:
    // 0x16759c: 0x3c04003b  lui         $a0, 0x3B
    ctx->pc = 0x16759cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)59 << 16));
label_1675a0:
    // 0x1675a0: 0x2484bfa8  addiu       $a0, $a0, -0x4058
    ctx->pc = 0x1675a0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294950824));
label_1675a4:
    // 0x1675a4: 0xc05964c  jal         func_165930
label_1675a8:
    if (ctx->pc == 0x1675A8u) {
        ctx->pc = 0x1675ACu;
        goto label_1675ac;
    }
    ctx->pc = 0x1675A4u;
    SET_GPR_U32(ctx, 31, 0x1675ACu);
    ctx->pc = 0x165930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x165930u, 0x1675A4u, 0x1675ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1675ACu;
label_1675ac:
    // 0x1675ac: 0x1000000f  b           . + 4 + (0xF << 2)
label_1675b0:
    if (ctx->pc == 0x1675B0u) {
        ctx->pc = 0x1675B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1675ACu;
        // 0x1675b0: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1675B4u;
        goto label_1675b4;
    }
    ctx->pc = 0x1675ACu;
    {
        const bool branch_taken_0x1675ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1675B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1675ACu;
        // 0x1675b0: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1675ac) {
            ctx->pc = 0x1675ECu;
            goto label_1675ec;
        }
    }
    ctx->pc = 0x1675B4u;
label_1675b4:
    // 0x1675b4: 0x0  nop
    ctx->pc = 0x1675b4u;
    // NOP
label_1675b8:
    // 0x1675b8: 0xc06fbc0  jal         func_1BEF00
label_1675bc:
    if (ctx->pc == 0x1675BCu) {
        ctx->pc = 0x1675C0u;
        goto label_1675c0;
    }
    ctx->pc = 0x1675B8u;
    SET_GPR_U32(ctx, 31, 0x1675C0u);
    ctx->pc = 0x1BEF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BEF00u, 0x1675B8u, 0x1675C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1675C0u;
label_1675c0:
    // 0x1675c0: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x1675c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_1675c4:
    // 0x1675c4: 0xafb00004  sw          $s0, 0x4($sp)
    ctx->pc = 0x1675c4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 16));
label_1675c8:
    // 0x1675c8: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x1675c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_1675cc:
    // 0x1675cc: 0xafb20008  sw          $s2, 0x8($sp)
    ctx->pc = 0x1675ccu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 18));
label_1675d0:
    // 0x1675d0: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x1675d0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_1675d4:
    // 0x1675d4: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1675d4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1675d8:
    // 0x1675d8: 0x8e230060  lw          $v1, 0x60($s1)
    ctx->pc = 0x1675d8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 96)));
label_1675dc:
    // 0x1675dc: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
label_1675e0:
    if (ctx->pc == 0x1675E0u) {
        ctx->pc = 0x1675E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1675DCu;
        // 0x1675e0: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1675E4u;
        goto label_1675e4;
    }
    ctx->pc = 0x1675DCu;
    {
        const bool branch_taken_0x1675dc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1675E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1675DCu;
        // 0x1675e0: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1675dc) {
            ctx->pc = 0x1675ECu;
            goto label_1675ec;
        }
    }
    ctx->pc = 0x1675E4u;
label_1675e4:
    // 0x1675e4: 0x60f809  jalr        $v1
label_1675e8:
    if (ctx->pc == 0x1675E8u) {
        ctx->pc = 0x1675ECu;
        goto label_1675ec;
    }
    ctx->pc = 0x1675E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x1675ECu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1675E4u, 0x1675ECu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1675ECu;
label_1675ec:
    // 0x1675ec: 0xdfb00020  ld          $s0, 0x20($sp)
    ctx->pc = 0x1675ecu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_1675f0:
    // 0x1675f0: 0xdfb10028  ld          $s1, 0x28($sp)
    ctx->pc = 0x1675f0u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 40)));
label_1675f4:
    // 0x1675f4: 0xdfb20030  ld          $s2, 0x30($sp)
    ctx->pc = 0x1675f4u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 48)));
label_1675f8:
    // 0x1675f8: 0xdfbf0038  ld          $ra, 0x38($sp)
    ctx->pc = 0x1675f8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 56)));
label_1675fc:
    // 0x1675fc: 0x3e00008  jr          $ra
label_167600:
    if (ctx->pc == 0x167600u) {
        ctx->pc = 0x167600u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1675FCu;
        // 0x167600: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x167604u;
        goto label_167604;
    }
    ctx->pc = 0x1675FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x167600u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1675FCu;
        // 0x167600: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1675FCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x167604u;
label_167604:
    // 0x167604: 0x0  nop
    ctx->pc = 0x167604u;
    // NOP
label_167608:
    // 0x167608: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x167608u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_16760c:
    // 0x16760c: 0xffb00020  sd          $s0, 0x20($sp)
    ctx->pc = 0x16760cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 16));
label_167610:
    // 0x167610: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x167610u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_167614:
    // 0x167614: 0xffb10028  sd          $s1, 0x28($sp)
    ctx->pc = 0x167614u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 17));
label_167618:
    // 0x167618: 0x14800007  bnez        $a0, . + 4 + (0x7 << 2)
label_16761c:
    if (ctx->pc == 0x16761Cu) {
        ctx->pc = 0x16761Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x167618u;
        // 0x16761c: 0xffbf0030  sd          $ra, 0x30($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x167620u;
        goto label_167620;
    }
    ctx->pc = 0x167618u;
    {
        const bool branch_taken_0x167618 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x16761Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x167618u;
        // 0x16761c: 0xffbf0030  sd          $ra, 0x30($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x167618) {
            ctx->pc = 0x167638u;
            goto label_167638;
        }
    }
    ctx->pc = 0x167620u;
label_167620:
    // 0x167620: 0x3c04003b  lui         $a0, 0x3B
    ctx->pc = 0x167620u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)59 << 16));
label_167624:
    // 0x167624: 0xc05964c  jal         func_165930
label_167628:
    if (ctx->pc == 0x167628u) {
        ctx->pc = 0x167628u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x167624u;
        // 0x167628: 0x2484bfd0  addiu       $a0, $a0, -0x4030 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294950864));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16762Cu;
        goto label_16762c;
    }
    ctx->pc = 0x167624u;
    SET_GPR_U32(ctx, 31, 0x16762Cu);
    ctx->pc = 0x167628u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x167624u;
    // 0x167628: 0x2484bfd0  addiu       $a0, $a0, -0x4030 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294950864));
    ctx->in_delay_slot = false;
    ctx->pc = 0x165930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x165930u, 0x167624u, 0x16762Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16762Cu;
label_16762c:
    // 0x16762c: 0x10000022  b           . + 4 + (0x22 << 2)
label_167630:
    if (ctx->pc == 0x167630u) {
        ctx->pc = 0x167630u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16762Cu;
        // 0x167630: 0xdfb00020  ld          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x167634u;
        goto label_167634;
    }
    ctx->pc = 0x16762Cu;
    {
        const bool branch_taken_0x16762c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x167630u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16762Cu;
        // 0x167630: 0xdfb00020  ld          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16762c) {
            ctx->pc = 0x1676B8u;
            goto label_1676b8;
        }
    }
    ctx->pc = 0x167634u;
label_167634:
    // 0x167634: 0x0  nop
    ctx->pc = 0x167634u;
    // NOP
label_167638:
    // 0x167638: 0x16000007  bnez        $s0, . + 4 + (0x7 << 2)
label_16763c:
    if (ctx->pc == 0x16763Cu) {
        ctx->pc = 0x167640u;
        goto label_167640;
    }
    ctx->pc = 0x167638u;
    {
        const bool branch_taken_0x167638 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x167638) {
            ctx->pc = 0x167658u;
            goto label_167658;
        }
    }
    ctx->pc = 0x167640u;
label_167640:
    // 0x167640: 0x3c04003b  lui         $a0, 0x3B
    ctx->pc = 0x167640u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)59 << 16));
label_167644:
    // 0x167644: 0xc05964c  jal         func_165930
label_167648:
    if (ctx->pc == 0x167648u) {
        ctx->pc = 0x167648u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x167644u;
        // 0x167648: 0x2484bff8  addiu       $a0, $a0, -0x4008 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294950904));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16764Cu;
        goto label_16764c;
    }
    ctx->pc = 0x167644u;
    SET_GPR_U32(ctx, 31, 0x16764Cu);
    ctx->pc = 0x167648u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x167644u;
    // 0x167648: 0x2484bff8  addiu       $a0, $a0, -0x4008 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294950904));
    ctx->in_delay_slot = false;
    ctx->pc = 0x165930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x165930u, 0x167644u, 0x16764Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16764Cu;
label_16764c:
    // 0x16764c: 0x1000001a  b           . + 4 + (0x1A << 2)
label_167650:
    if (ctx->pc == 0x167650u) {
        ctx->pc = 0x167650u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16764Cu;
        // 0x167650: 0xdfb00020  ld          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x167654u;
        goto label_167654;
    }
    ctx->pc = 0x16764Cu;
    {
        const bool branch_taken_0x16764c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x167650u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16764Cu;
        // 0x167650: 0xdfb00020  ld          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16764c) {
            ctx->pc = 0x1676B8u;
            goto label_1676b8;
        }
    }
    ctx->pc = 0x167654u;
label_167654:
    // 0x167654: 0x0  nop
    ctx->pc = 0x167654u;
    // NOP
label_167658:
    // 0x167658: 0xc059724  jal         func_165C90
label_16765c:
    if (ctx->pc == 0x16765Cu) {
        ctx->pc = 0x167660u;
        goto label_167660;
    }
    ctx->pc = 0x167658u;
    SET_GPR_U32(ctx, 31, 0x167660u);
    ctx->pc = 0x165C90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x165C90u, 0x167658u, 0x167660u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x167660u;
label_167660:
    // 0x167660: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x167660u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_167664:
    // 0x167664: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x167664u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_167668:
    // 0x167668: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x167668u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_16766c:
    // 0x16766c: 0x16200006  bnez        $s1, . + 4 + (0x6 << 2)
label_167670:
    if (ctx->pc == 0x167670u) {
        ctx->pc = 0x167670u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16766Cu;
        // 0x167670: 0x24060014  addiu       $a2, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        ctx->pc = 0x167674u;
        goto label_167674;
    }
    ctx->pc = 0x16766Cu;
    {
        const bool branch_taken_0x16766c = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x167670u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16766Cu;
        // 0x167670: 0x24060014  addiu       $a2, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16766c) {
            ctx->pc = 0x167688u;
            goto label_167688;
        }
    }
    ctx->pc = 0x167674u;
label_167674:
    // 0x167674: 0x3c04003b  lui         $a0, 0x3B
    ctx->pc = 0x167674u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)59 << 16));
label_167678:
    // 0x167678: 0xc05964c  jal         func_165930
label_16767c:
    if (ctx->pc == 0x16767Cu) {
        ctx->pc = 0x16767Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x167678u;
        // 0x16767c: 0x2484c020  addiu       $a0, $a0, -0x3FE0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294950944));
        ctx->in_delay_slot = false;
        ctx->pc = 0x167680u;
        goto label_167680;
    }
    ctx->pc = 0x167678u;
    SET_GPR_U32(ctx, 31, 0x167680u);
    ctx->pc = 0x16767Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x167678u;
    // 0x16767c: 0x2484c020  addiu       $a0, $a0, -0x3FE0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294950944));
    ctx->in_delay_slot = false;
    ctx->pc = 0x165930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x165930u, 0x167678u, 0x167680u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x167680u;
label_167680:
    // 0x167680: 0x1000000d  b           . + 4 + (0xD << 2)
label_167684:
    if (ctx->pc == 0x167684u) {
        ctx->pc = 0x167684u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x167680u;
        // 0x167684: 0xdfb00020  ld          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x167688u;
        goto label_167688;
    }
    ctx->pc = 0x167680u;
    {
        const bool branch_taken_0x167680 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x167684u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x167680u;
        // 0x167684: 0xdfb00020  ld          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x167680) {
            ctx->pc = 0x1676B8u;
            goto label_1676b8;
        }
    }
    ctx->pc = 0x167688u;
label_167688:
    // 0x167688: 0xc06fbc0  jal         func_1BEF00
label_16768c:
    if (ctx->pc == 0x16768Cu) {
        ctx->pc = 0x167690u;
        goto label_167690;
    }
    ctx->pc = 0x167688u;
    SET_GPR_U32(ctx, 31, 0x167690u);
    ctx->pc = 0x1BEF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BEF00u, 0x167688u, 0x167690u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x167690u;
label_167690:
    // 0x167690: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x167690u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_167694:
    // 0x167694: 0xafb00004  sw          $s0, 0x4($sp)
    ctx->pc = 0x167694u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 16));
label_167698:
    // 0x167698: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x167698u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_16769c:
    // 0x16769c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x16769cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1676a0:
    // 0x1676a0: 0x8e220060  lw          $v0, 0x60($s1)
    ctx->pc = 0x1676a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 96)));
label_1676a4:
    // 0x1676a4: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
label_1676a8:
    if (ctx->pc == 0x1676A8u) {
        ctx->pc = 0x1676A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1676A4u;
        // 0x1676a8: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1676ACu;
        goto label_1676ac;
    }
    ctx->pc = 0x1676A4u;
    {
        const bool branch_taken_0x1676a4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1676A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1676A4u;
        // 0x1676a8: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1676a4) {
            ctx->pc = 0x1676B4u;
            goto label_1676b4;
        }
    }
    ctx->pc = 0x1676ACu;
label_1676ac:
    // 0x1676ac: 0x40f809  jalr        $v0
label_1676b0:
    if (ctx->pc == 0x1676B0u) {
        ctx->pc = 0x1676B4u;
        goto label_1676b4;
    }
    ctx->pc = 0x1676ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1676B4u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1676ACu, 0x1676B4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1676B4u;
label_1676b4:
    // 0x1676b4: 0xdfb00020  ld          $s0, 0x20($sp)
    ctx->pc = 0x1676b4u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_1676b8:
    // 0x1676b8: 0xdfb10028  ld          $s1, 0x28($sp)
    ctx->pc = 0x1676b8u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 40)));
label_1676bc:
    // 0x1676bc: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x1676bcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
label_1676c0:
    // 0x1676c0: 0x3e00008  jr          $ra
label_1676c4:
    if (ctx->pc == 0x1676C4u) {
        ctx->pc = 0x1676C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1676C0u;
        // 0x1676c4: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1676C8u;
        goto label_fallthrough_0x1676c0;
    }
    ctx->pc = 0x1676C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1676C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1676C0u;
        // 0x1676c4: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1676C0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x1676c0:
    ctx->pc = 0x1676C8u;
}
