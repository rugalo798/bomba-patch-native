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

// Function: sub_00170F90
// Address: 0x170f90 - 0x171658
void sub_00170F90_0x170f90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00170F90_0x170f90");
#endif

    switch (ctx->pc) {
        case 0x170f90u: goto label_170f90;
        case 0x170f94u: goto label_170f94;
        case 0x170f98u: goto label_170f98;
        case 0x170f9cu: goto label_170f9c;
        case 0x170fa0u: goto label_170fa0;
        case 0x170fa4u: goto label_170fa4;
        case 0x170fa8u: goto label_170fa8;
        case 0x170facu: goto label_170fac;
        case 0x170fb0u: goto label_170fb0;
        case 0x170fb4u: goto label_170fb4;
        case 0x170fb8u: goto label_170fb8;
        case 0x170fbcu: goto label_170fbc;
        case 0x170fc0u: goto label_170fc0;
        case 0x170fc4u: goto label_170fc4;
        case 0x170fc8u: goto label_170fc8;
        case 0x170fccu: goto label_170fcc;
        case 0x170fd0u: goto label_170fd0;
        case 0x170fd4u: goto label_170fd4;
        case 0x170fd8u: goto label_170fd8;
        case 0x170fdcu: goto label_170fdc;
        case 0x170fe0u: goto label_170fe0;
        case 0x170fe4u: goto label_170fe4;
        case 0x170fe8u: goto label_170fe8;
        case 0x170fecu: goto label_170fec;
        case 0x170ff0u: goto label_170ff0;
        case 0x170ff4u: goto label_170ff4;
        case 0x170ff8u: goto label_170ff8;
        case 0x170ffcu: goto label_170ffc;
        case 0x171000u: goto label_171000;
        case 0x171004u: goto label_171004;
        case 0x171008u: goto label_171008;
        case 0x17100cu: goto label_17100c;
        case 0x171010u: goto label_171010;
        case 0x171014u: goto label_171014;
        case 0x171018u: goto label_171018;
        case 0x17101cu: goto label_17101c;
        case 0x171020u: goto label_171020;
        case 0x171024u: goto label_171024;
        case 0x171028u: goto label_171028;
        case 0x17102cu: goto label_17102c;
        case 0x171030u: goto label_171030;
        case 0x171034u: goto label_171034;
        case 0x171038u: goto label_171038;
        case 0x17103cu: goto label_17103c;
        case 0x171040u: goto label_171040;
        case 0x171044u: goto label_171044;
        case 0x171048u: goto label_171048;
        case 0x17104cu: goto label_17104c;
        case 0x171050u: goto label_171050;
        case 0x171054u: goto label_171054;
        case 0x171058u: goto label_171058;
        case 0x17105cu: goto label_17105c;
        case 0x171060u: goto label_171060;
        case 0x171064u: goto label_171064;
        case 0x171068u: goto label_171068;
        case 0x17106cu: goto label_17106c;
        case 0x171070u: goto label_171070;
        case 0x171074u: goto label_171074;
        case 0x171078u: goto label_171078;
        case 0x17107cu: goto label_17107c;
        case 0x171080u: goto label_171080;
        case 0x171084u: goto label_171084;
        case 0x171088u: goto label_171088;
        case 0x17108cu: goto label_17108c;
        case 0x171090u: goto label_171090;
        case 0x171094u: goto label_171094;
        case 0x171098u: goto label_171098;
        case 0x17109cu: goto label_17109c;
        case 0x1710a0u: goto label_1710a0;
        case 0x1710a4u: goto label_1710a4;
        case 0x1710a8u: goto label_1710a8;
        case 0x1710acu: goto label_1710ac;
        case 0x1710b0u: goto label_1710b0;
        case 0x1710b4u: goto label_1710b4;
        case 0x1710b8u: goto label_1710b8;
        case 0x1710bcu: goto label_1710bc;
        case 0x1710c0u: goto label_1710c0;
        case 0x1710c4u: goto label_1710c4;
        case 0x1710c8u: goto label_1710c8;
        case 0x1710ccu: goto label_1710cc;
        case 0x1710d0u: goto label_1710d0;
        case 0x1710d4u: goto label_1710d4;
        case 0x1710d8u: goto label_1710d8;
        case 0x1710dcu: goto label_1710dc;
        case 0x1710e0u: goto label_1710e0;
        case 0x1710e4u: goto label_1710e4;
        case 0x1710e8u: goto label_1710e8;
        case 0x1710ecu: goto label_1710ec;
        case 0x1710f0u: goto label_1710f0;
        case 0x1710f4u: goto label_1710f4;
        case 0x1710f8u: goto label_1710f8;
        case 0x1710fcu: goto label_1710fc;
        case 0x171100u: goto label_171100;
        case 0x171104u: goto label_171104;
        case 0x171108u: goto label_171108;
        case 0x17110cu: goto label_17110c;
        case 0x171110u: goto label_171110;
        case 0x171114u: goto label_171114;
        case 0x171118u: goto label_171118;
        case 0x17111cu: goto label_17111c;
        case 0x171120u: goto label_171120;
        case 0x171124u: goto label_171124;
        case 0x171128u: goto label_171128;
        case 0x17112cu: goto label_17112c;
        case 0x171130u: goto label_171130;
        case 0x171134u: goto label_171134;
        case 0x171138u: goto label_171138;
        case 0x17113cu: goto label_17113c;
        case 0x171140u: goto label_171140;
        case 0x171144u: goto label_171144;
        case 0x171148u: goto label_171148;
        case 0x17114cu: goto label_17114c;
        case 0x171150u: goto label_171150;
        case 0x171154u: goto label_171154;
        case 0x171158u: goto label_171158;
        case 0x17115cu: goto label_17115c;
        case 0x171160u: goto label_171160;
        case 0x171164u: goto label_171164;
        case 0x171168u: goto label_171168;
        case 0x17116cu: goto label_17116c;
        case 0x171170u: goto label_171170;
        case 0x171174u: goto label_171174;
        case 0x171178u: goto label_171178;
        case 0x17117cu: goto label_17117c;
        case 0x171180u: goto label_171180;
        case 0x171184u: goto label_171184;
        case 0x171188u: goto label_171188;
        case 0x17118cu: goto label_17118c;
        case 0x171190u: goto label_171190;
        case 0x171194u: goto label_171194;
        case 0x171198u: goto label_171198;
        case 0x17119cu: goto label_17119c;
        case 0x1711a0u: goto label_1711a0;
        case 0x1711a4u: goto label_1711a4;
        case 0x1711a8u: goto label_1711a8;
        case 0x1711acu: goto label_1711ac;
        case 0x1711b0u: goto label_1711b0;
        case 0x1711b4u: goto label_1711b4;
        case 0x1711b8u: goto label_1711b8;
        case 0x1711bcu: goto label_1711bc;
        case 0x1711c0u: goto label_1711c0;
        case 0x1711c4u: goto label_1711c4;
        case 0x1711c8u: goto label_1711c8;
        case 0x1711ccu: goto label_1711cc;
        case 0x1711d0u: goto label_1711d0;
        case 0x1711d4u: goto label_1711d4;
        case 0x1711d8u: goto label_1711d8;
        case 0x1711dcu: goto label_1711dc;
        case 0x1711e0u: goto label_1711e0;
        case 0x1711e4u: goto label_1711e4;
        case 0x1711e8u: goto label_1711e8;
        case 0x1711ecu: goto label_1711ec;
        case 0x1711f0u: goto label_1711f0;
        case 0x1711f4u: goto label_1711f4;
        case 0x1711f8u: goto label_1711f8;
        case 0x1711fcu: goto label_1711fc;
        case 0x171200u: goto label_171200;
        case 0x171204u: goto label_171204;
        case 0x171208u: goto label_171208;
        case 0x17120cu: goto label_17120c;
        case 0x171210u: goto label_171210;
        case 0x171214u: goto label_171214;
        case 0x171218u: goto label_171218;
        case 0x17121cu: goto label_17121c;
        case 0x171220u: goto label_171220;
        case 0x171224u: goto label_171224;
        case 0x171228u: goto label_171228;
        case 0x17122cu: goto label_17122c;
        case 0x171230u: goto label_171230;
        case 0x171234u: goto label_171234;
        case 0x171238u: goto label_171238;
        case 0x17123cu: goto label_17123c;
        case 0x171240u: goto label_171240;
        case 0x171244u: goto label_171244;
        case 0x171248u: goto label_171248;
        case 0x17124cu: goto label_17124c;
        case 0x171250u: goto label_171250;
        case 0x171254u: goto label_171254;
        case 0x171258u: goto label_171258;
        case 0x17125cu: goto label_17125c;
        case 0x171260u: goto label_171260;
        case 0x171264u: goto label_171264;
        case 0x171268u: goto label_171268;
        case 0x17126cu: goto label_17126c;
        case 0x171270u: goto label_171270;
        case 0x171274u: goto label_171274;
        case 0x171278u: goto label_171278;
        case 0x17127cu: goto label_17127c;
        case 0x171280u: goto label_171280;
        case 0x171284u: goto label_171284;
        case 0x171288u: goto label_171288;
        case 0x17128cu: goto label_17128c;
        case 0x171290u: goto label_171290;
        case 0x171294u: goto label_171294;
        case 0x171298u: goto label_171298;
        case 0x17129cu: goto label_17129c;
        case 0x1712a0u: goto label_1712a0;
        case 0x1712a4u: goto label_1712a4;
        case 0x1712a8u: goto label_1712a8;
        case 0x1712acu: goto label_1712ac;
        case 0x1712b0u: goto label_1712b0;
        case 0x1712b4u: goto label_1712b4;
        case 0x1712b8u: goto label_1712b8;
        case 0x1712bcu: goto label_1712bc;
        case 0x1712c0u: goto label_1712c0;
        case 0x1712c4u: goto label_1712c4;
        case 0x1712c8u: goto label_1712c8;
        case 0x1712ccu: goto label_1712cc;
        case 0x1712d0u: goto label_1712d0;
        case 0x1712d4u: goto label_1712d4;
        case 0x1712d8u: goto label_1712d8;
        case 0x1712dcu: goto label_1712dc;
        case 0x1712e0u: goto label_1712e0;
        case 0x1712e4u: goto label_1712e4;
        case 0x1712e8u: goto label_1712e8;
        case 0x1712ecu: goto label_1712ec;
        case 0x1712f0u: goto label_1712f0;
        case 0x1712f4u: goto label_1712f4;
        case 0x1712f8u: goto label_1712f8;
        case 0x1712fcu: goto label_1712fc;
        case 0x171300u: goto label_171300;
        case 0x171304u: goto label_171304;
        case 0x171308u: goto label_171308;
        case 0x17130cu: goto label_17130c;
        case 0x171310u: goto label_171310;
        case 0x171314u: goto label_171314;
        case 0x171318u: goto label_171318;
        case 0x17131cu: goto label_17131c;
        case 0x171320u: goto label_171320;
        case 0x171324u: goto label_171324;
        case 0x171328u: goto label_171328;
        case 0x17132cu: goto label_17132c;
        case 0x171330u: goto label_171330;
        case 0x171334u: goto label_171334;
        case 0x171338u: goto label_171338;
        case 0x17133cu: goto label_17133c;
        case 0x171340u: goto label_171340;
        case 0x171344u: goto label_171344;
        case 0x171348u: goto label_171348;
        case 0x17134cu: goto label_17134c;
        case 0x171350u: goto label_171350;
        case 0x171354u: goto label_171354;
        case 0x171358u: goto label_171358;
        case 0x17135cu: goto label_17135c;
        case 0x171360u: goto label_171360;
        case 0x171364u: goto label_171364;
        case 0x171368u: goto label_171368;
        case 0x17136cu: goto label_17136c;
        case 0x171370u: goto label_171370;
        case 0x171374u: goto label_171374;
        case 0x171378u: goto label_171378;
        case 0x17137cu: goto label_17137c;
        case 0x171380u: goto label_171380;
        case 0x171384u: goto label_171384;
        case 0x171388u: goto label_171388;
        case 0x17138cu: goto label_17138c;
        case 0x171390u: goto label_171390;
        case 0x171394u: goto label_171394;
        case 0x171398u: goto label_171398;
        case 0x17139cu: goto label_17139c;
        case 0x1713a0u: goto label_1713a0;
        case 0x1713a4u: goto label_1713a4;
        case 0x1713a8u: goto label_1713a8;
        case 0x1713acu: goto label_1713ac;
        case 0x1713b0u: goto label_1713b0;
        case 0x1713b4u: goto label_1713b4;
        case 0x1713b8u: goto label_1713b8;
        case 0x1713bcu: goto label_1713bc;
        case 0x1713c0u: goto label_1713c0;
        case 0x1713c4u: goto label_1713c4;
        case 0x1713c8u: goto label_1713c8;
        case 0x1713ccu: goto label_1713cc;
        case 0x1713d0u: goto label_1713d0;
        case 0x1713d4u: goto label_1713d4;
        case 0x1713d8u: goto label_1713d8;
        case 0x1713dcu: goto label_1713dc;
        case 0x1713e0u: goto label_1713e0;
        case 0x1713e4u: goto label_1713e4;
        case 0x1713e8u: goto label_1713e8;
        case 0x1713ecu: goto label_1713ec;
        case 0x1713f0u: goto label_1713f0;
        case 0x1713f4u: goto label_1713f4;
        case 0x1713f8u: goto label_1713f8;
        case 0x1713fcu: goto label_1713fc;
        case 0x171400u: goto label_171400;
        case 0x171404u: goto label_171404;
        case 0x171408u: goto label_171408;
        case 0x17140cu: goto label_17140c;
        case 0x171410u: goto label_171410;
        case 0x171414u: goto label_171414;
        case 0x171418u: goto label_171418;
        case 0x17141cu: goto label_17141c;
        case 0x171420u: goto label_171420;
        case 0x171424u: goto label_171424;
        case 0x171428u: goto label_171428;
        case 0x17142cu: goto label_17142c;
        case 0x171430u: goto label_171430;
        case 0x171434u: goto label_171434;
        case 0x171438u: goto label_171438;
        case 0x17143cu: goto label_17143c;
        case 0x171440u: goto label_171440;
        case 0x171444u: goto label_171444;
        case 0x171448u: goto label_171448;
        case 0x17144cu: goto label_17144c;
        case 0x171450u: goto label_171450;
        case 0x171454u: goto label_171454;
        case 0x171458u: goto label_171458;
        case 0x17145cu: goto label_17145c;
        case 0x171460u: goto label_171460;
        case 0x171464u: goto label_171464;
        case 0x171468u: goto label_171468;
        case 0x17146cu: goto label_17146c;
        case 0x171470u: goto label_171470;
        case 0x171474u: goto label_171474;
        case 0x171478u: goto label_171478;
        case 0x17147cu: goto label_17147c;
        case 0x171480u: goto label_171480;
        case 0x171484u: goto label_171484;
        case 0x171488u: goto label_171488;
        case 0x17148cu: goto label_17148c;
        case 0x171490u: goto label_171490;
        case 0x171494u: goto label_171494;
        case 0x171498u: goto label_171498;
        case 0x17149cu: goto label_17149c;
        case 0x1714a0u: goto label_1714a0;
        case 0x1714a4u: goto label_1714a4;
        case 0x1714a8u: goto label_1714a8;
        case 0x1714acu: goto label_1714ac;
        case 0x1714b0u: goto label_1714b0;
        case 0x1714b4u: goto label_1714b4;
        case 0x1714b8u: goto label_1714b8;
        case 0x1714bcu: goto label_1714bc;
        case 0x1714c0u: goto label_1714c0;
        case 0x1714c4u: goto label_1714c4;
        case 0x1714c8u: goto label_1714c8;
        case 0x1714ccu: goto label_1714cc;
        case 0x1714d0u: goto label_1714d0;
        case 0x1714d4u: goto label_1714d4;
        case 0x1714d8u: goto label_1714d8;
        case 0x1714dcu: goto label_1714dc;
        case 0x1714e0u: goto label_1714e0;
        case 0x1714e4u: goto label_1714e4;
        case 0x1714e8u: goto label_1714e8;
        case 0x1714ecu: goto label_1714ec;
        case 0x1714f0u: goto label_1714f0;
        case 0x1714f4u: goto label_1714f4;
        case 0x1714f8u: goto label_1714f8;
        case 0x1714fcu: goto label_1714fc;
        case 0x171500u: goto label_171500;
        case 0x171504u: goto label_171504;
        case 0x171508u: goto label_171508;
        case 0x17150cu: goto label_17150c;
        case 0x171510u: goto label_171510;
        case 0x171514u: goto label_171514;
        case 0x171518u: goto label_171518;
        case 0x17151cu: goto label_17151c;
        case 0x171520u: goto label_171520;
        case 0x171524u: goto label_171524;
        case 0x171528u: goto label_171528;
        case 0x17152cu: goto label_17152c;
        case 0x171530u: goto label_171530;
        case 0x171534u: goto label_171534;
        case 0x171538u: goto label_171538;
        case 0x17153cu: goto label_17153c;
        case 0x171540u: goto label_171540;
        case 0x171544u: goto label_171544;
        case 0x171548u: goto label_171548;
        case 0x17154cu: goto label_17154c;
        case 0x171550u: goto label_171550;
        case 0x171554u: goto label_171554;
        case 0x171558u: goto label_171558;
        case 0x17155cu: goto label_17155c;
        case 0x171560u: goto label_171560;
        case 0x171564u: goto label_171564;
        case 0x171568u: goto label_171568;
        case 0x17156cu: goto label_17156c;
        case 0x171570u: goto label_171570;
        case 0x171574u: goto label_171574;
        case 0x171578u: goto label_171578;
        case 0x17157cu: goto label_17157c;
        case 0x171580u: goto label_171580;
        case 0x171584u: goto label_171584;
        case 0x171588u: goto label_171588;
        case 0x17158cu: goto label_17158c;
        case 0x171590u: goto label_171590;
        case 0x171594u: goto label_171594;
        case 0x171598u: goto label_171598;
        case 0x17159cu: goto label_17159c;
        case 0x1715a0u: goto label_1715a0;
        case 0x1715a4u: goto label_1715a4;
        case 0x1715a8u: goto label_1715a8;
        case 0x1715acu: goto label_1715ac;
        case 0x1715b0u: goto label_1715b0;
        case 0x1715b4u: goto label_1715b4;
        case 0x1715b8u: goto label_1715b8;
        case 0x1715bcu: goto label_1715bc;
        case 0x1715c0u: goto label_1715c0;
        case 0x1715c4u: goto label_1715c4;
        case 0x1715c8u: goto label_1715c8;
        case 0x1715ccu: goto label_1715cc;
        case 0x1715d0u: goto label_1715d0;
        case 0x1715d4u: goto label_1715d4;
        case 0x1715d8u: goto label_1715d8;
        case 0x1715dcu: goto label_1715dc;
        case 0x1715e0u: goto label_1715e0;
        case 0x1715e4u: goto label_1715e4;
        case 0x1715e8u: goto label_1715e8;
        case 0x1715ecu: goto label_1715ec;
        case 0x1715f0u: goto label_1715f0;
        case 0x1715f4u: goto label_1715f4;
        case 0x1715f8u: goto label_1715f8;
        case 0x1715fcu: goto label_1715fc;
        case 0x171600u: goto label_171600;
        case 0x171604u: goto label_171604;
        case 0x171608u: goto label_171608;
        case 0x17160cu: goto label_17160c;
        case 0x171610u: goto label_171610;
        case 0x171614u: goto label_171614;
        case 0x171618u: goto label_171618;
        case 0x17161cu: goto label_17161c;
        case 0x171620u: goto label_171620;
        case 0x171624u: goto label_171624;
        case 0x171628u: goto label_171628;
        case 0x17162cu: goto label_17162c;
        case 0x171630u: goto label_171630;
        case 0x171634u: goto label_171634;
        case 0x171638u: goto label_171638;
        case 0x17163cu: goto label_17163c;
        case 0x171640u: goto label_171640;
        case 0x171644u: goto label_171644;
        case 0x171648u: goto label_171648;
        case 0x17164cu: goto label_17164c;
        case 0x171650u: goto label_171650;
        case 0x171654u: goto label_171654;
        default: break;
    }

    ctx->pc = 0x170f90u;

label_170f90:
    // 0x170f90: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x170f90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_170f94:
    // 0x170f94: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x170f94u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_170f98:
    // 0x170f98: 0xffb10018  sd          $s1, 0x18($sp)
    ctx->pc = 0x170f98u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 17));
label_170f9c:
    // 0x170f9c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x170f9cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_170fa0:
    // 0x170fa0: 0xffb00010  sd          $s0, 0x10($sp)
    ctx->pc = 0x170fa0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 16));
label_170fa4:
    // 0x170fa4: 0xffb20020  sd          $s2, 0x20($sp)
    ctx->pc = 0x170fa4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 18));
label_170fa8:
    // 0x170fa8: 0xffb30028  sd          $s3, 0x28($sp)
    ctx->pc = 0x170fa8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 19));
label_170fac:
    // 0x170fac: 0xffb40030  sd          $s4, 0x30($sp)
    ctx->pc = 0x170facu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 20));
label_170fb0:
    // 0x170fb0: 0xffbf0038  sd          $ra, 0x38($sp)
    ctx->pc = 0x170fb0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 56), GPR_U64(ctx, 31));
label_170fb4:
    // 0x170fb4: 0x82220058  lb          $v0, 0x58($s1)
    ctx->pc = 0x170fb4u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 17), 88)));
label_170fb8:
    // 0x170fb8: 0x1443005d  bne         $v0, $v1, . + 4 + (0x5D << 2)
label_170fbc:
    if (ctx->pc == 0x170FBCu) {
        ctx->pc = 0x170FBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x170FB8u;
        // 0x170fbc: 0xdfb00010  ld          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x170FC0u;
        goto label_170fc0;
    }
    ctx->pc = 0x170FB8u;
    {
        const bool branch_taken_0x170fb8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x170FBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x170FB8u;
        // 0x170fbc: 0xdfb00010  ld          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x170fb8) {
            ctx->pc = 0x171130u;
            goto label_171130;
        }
    }
    ctx->pc = 0x170FC0u;
label_170fc0:
    // 0x170fc0: 0x82220052  lb          $v0, 0x52($s1)
    ctx->pc = 0x170fc0u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 17), 82)));
label_170fc4:
    // 0x170fc4: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x170fc4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_170fc8:
    // 0x170fc8: 0x92230052  lbu         $v1, 0x52($s1)
    ctx->pc = 0x170fc8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 82)));
label_170fcc:
    // 0x170fcc: 0x18400018  blez        $v0, . + 4 + (0x18 << 2)
label_170fd0:
    if (ctx->pc == 0x170FD0u) {
        ctx->pc = 0x170FD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x170FCCu;
        // 0x170fd0: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x170FD4u;
        goto label_170fd4;
    }
    ctx->pc = 0x170FCCu;
    {
        const bool branch_taken_0x170fcc = (GPR_S64(ctx, 2) <= 0);
        ctx->pc = 0x170FD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x170FCCu;
        // 0x170fd0: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x170fcc) {
            ctx->pc = 0x171030u;
            goto label_171030;
        }
    }
    ctx->pc = 0x170FD4u;
label_170fd4:
    // 0x170fd4: 0x24140001  addiu       $s4, $zero, 0x1
    ctx->pc = 0x170fd4u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_170fd8:
    // 0x170fd8: 0x26300008  addiu       $s0, $s1, 0x8
    ctx->pc = 0x170fd8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
label_170fdc:
    // 0x170fdc: 0x0  nop
    ctx->pc = 0x170fdcu;
    // NOP
label_170fe0:
    // 0x170fe0: 0xc05a454  jal         func_169150
label_170fe4:
    if (ctx->pc == 0x170FE4u) {
        ctx->pc = 0x170FE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x170FE0u;
        // 0x170fe4: 0x8e040008  lw          $a0, 0x8($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x170FE8u;
        goto label_170fe8;
    }
    ctx->pc = 0x170FE0u;
    SET_GPR_U32(ctx, 31, 0x170FE8u);
    ctx->pc = 0x170FE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x170FE0u;
    // 0x170fe4: 0x8e040008  lw          $a0, 0x8($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x169150u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x169150u, 0x170FE0u, 0x170FE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x170FE8u;
label_170fe8:
    // 0x170fe8: 0x1054000b  beq         $v0, $s4, . + 4 + (0xB << 2)
label_170fec:
    if (ctx->pc == 0x170FECu) {
        ctx->pc = 0x170FECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x170FE8u;
        // 0x170fec: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x170FF0u;
        goto label_170ff0;
    }
    ctx->pc = 0x170FE8u;
    {
        const bool branch_taken_0x170fe8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 20));
        ctx->pc = 0x170FECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x170FE8u;
        // 0x170fec: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x170fe8) {
            ctx->pc = 0x171018u;
            goto label_171018;
        }
    }
    ctx->pc = 0x170FF0u;
label_170ff0:
    // 0x170ff0: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x170ff0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_170ff4:
    // 0x170ff4: 0x8c440008  lw          $a0, 0x8($v0)
    ctx->pc = 0x170ff4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
label_170ff8:
    // 0x170ff8: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x170ff8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_170ffc:
    // 0x170ffc: 0x8c620024  lw          $v0, 0x24($v1)
    ctx->pc = 0x170ffcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 36)));
label_171000:
    // 0x171000: 0x40f809  jalr        $v0
label_171004:
    if (ctx->pc == 0x171004u) {
        ctx->pc = 0x171008u;
        goto label_171008;
    }
    ctx->pc = 0x171000u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x171008u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x171000u, 0x171008u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x171008u;
label_171008:
    // 0x171008: 0x8e23002c  lw          $v1, 0x2C($s1)
    ctx->pc = 0x171008u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 44)));
label_17100c:
    // 0x17100c: 0x26440001  addiu       $a0, $s2, 0x1
    ctx->pc = 0x17100cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
label_171010:
    // 0x171010: 0x431026  xor         $v0, $v0, $v1
    ctx->pc = 0x171010u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ GPR_U64(ctx, 3));
label_171014:
    // 0x171014: 0x82900a  movz        $s2, $a0, $v0
    ctx->pc = 0x171014u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 18, GPR_VEC(ctx, 4));
label_171018:
    // 0x171018: 0x82220052  lb          $v0, 0x52($s1)
    ctx->pc = 0x171018u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 17), 82)));
label_17101c:
    // 0x17101c: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x17101cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
label_171020:
    // 0x171020: 0x26100004  addiu       $s0, $s0, 0x4
    ctx->pc = 0x171020u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
label_171024:
    // 0x171024: 0x262102a  slt         $v0, $s3, $v0
    ctx->pc = 0x171024u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 19) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_171028:
    // 0x171028: 0x1440ffed  bnez        $v0, . + 4 + (-0x13 << 2)
label_17102c:
    if (ctx->pc == 0x17102Cu) {
        ctx->pc = 0x17102Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x171028u;
        // 0x17102c: 0x92230052  lbu         $v1, 0x52($s1) (Delay Slot)
        SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 82)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x171030u;
        goto label_171030;
    }
    ctx->pc = 0x171028u;
    {
        const bool branch_taken_0x171028 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x17102Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x171028u;
        // 0x17102c: 0x92230052  lbu         $v1, 0x52($s1) (Delay Slot)
        SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 82)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x171028) {
            ctx->pc = 0x170FE0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_170fe0;
        }
    }
    ctx->pc = 0x171030u;
label_171030:
    // 0x171030: 0x31600  sll         $v0, $v1, 24
    ctx->pc = 0x171030u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 24));
label_171034:
    // 0x171034: 0x21603  sra         $v0, $v0, 24
    ctx->pc = 0x171034u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 24));
label_171038:
    // 0x171038: 0x1642003d  bne         $s2, $v0, . + 4 + (0x3D << 2)
label_17103c:
    if (ctx->pc == 0x17103Cu) {
        ctx->pc = 0x17103Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x171038u;
        // 0x17103c: 0xdfb00010  ld          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x171040u;
        goto label_171040;
    }
    ctx->pc = 0x171038u;
    {
        const bool branch_taken_0x171038 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 2));
        ctx->pc = 0x17103Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x171038u;
        // 0x17103c: 0xdfb00010  ld          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x171038) {
            ctx->pc = 0x171130u;
            goto label_171130;
        }
    }
    ctx->pc = 0x171040u;
label_171040:
    // 0x171040: 0x1a40003b  blez        $s2, . + 4 + (0x3B << 2)
label_171044:
    if (ctx->pc == 0x171044u) {
        ctx->pc = 0x171044u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x171040u;
        // 0x171044: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x171048u;
        goto label_171048;
    }
    ctx->pc = 0x171040u;
    {
        const bool branch_taken_0x171040 = (GPR_S64(ctx, 18) <= 0);
        ctx->pc = 0x171044u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x171040u;
        // 0x171044: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x171040) {
            ctx->pc = 0x171130u;
            goto label_171130;
        }
    }
    ctx->pc = 0x171048u;
label_171048:
    // 0x171048: 0x26320010  addiu       $s2, $s1, 0x10
    ctx->pc = 0x171048u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 17), 16));
label_17104c:
    // 0x17104c: 0x26300008  addiu       $s0, $s1, 0x8
    ctx->pc = 0x17104cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
label_171050:
    // 0x171050: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x171050u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_171054:
    // 0x171054: 0x0  nop
    ctx->pc = 0x171054u;
    // NOP
label_171058:
    // 0x171058: 0x3c067fff  lui         $a2, 0x7FFF
    ctx->pc = 0x171058u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)32767 << 16));
label_17105c:
    // 0x17105c: 0x3a0382d  daddu       $a3, $sp, $zero
    ctx->pc = 0x17105cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_171060:
    // 0x171060: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x171060u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_171064:
    // 0x171064: 0x8c440008  lw          $a0, 0x8($v0)
    ctx->pc = 0x171064u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
label_171068:
    // 0x171068: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x171068u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_17106c:
    // 0x17106c: 0x8c620018  lw          $v0, 0x18($v1)
    ctx->pc = 0x17106cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 24)));
label_171070:
    // 0x171070: 0x40f809  jalr        $v0
label_171074:
    if (ctx->pc == 0x171074u) {
        ctx->pc = 0x171074u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x171070u;
        // 0x171074: 0x34c6ffff  ori         $a2, $a2, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        ctx->pc = 0x171078u;
        goto label_171078;
    }
    ctx->pc = 0x171070u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x171078u);
        ctx->pc = 0x171074u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x171070u;
        // 0x171074: 0x34c6ffff  ori         $a2, $a2, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x171070u, 0x171078u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x171078u;
label_171078:
    // 0x171078: 0x8e070000  lw          $a3, 0x0($s0)
    ctx->pc = 0x171078u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_17107c:
    // 0x17107c: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x17107cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_171080:
    // 0x171080: 0x8ce40008  lw          $a0, 0x8($a3)
    ctx->pc = 0x171080u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 8)));
label_171084:
    // 0x171084: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x171084u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_171088:
    // 0x171088: 0x8c620020  lw          $v0, 0x20($v1)
    ctx->pc = 0x171088u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
label_17108c:
    // 0x17108c: 0x40f809  jalr        $v0
label_171090:
    if (ctx->pc == 0x171090u) {
        ctx->pc = 0x171090u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17108Cu;
        // 0x171090: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x171094u;
        goto label_171094;
    }
    ctx->pc = 0x17108Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x171094u);
        ctx->pc = 0x171090u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17108Cu;
        // 0x171090: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x17108Cu, 0x171094u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x171094u;
label_171094:
    // 0x171094: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x171094u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_171098:
    // 0x171098: 0x3c067fff  lui         $a2, 0x7FFF
    ctx->pc = 0x171098u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)32767 << 16));
label_17109c:
    // 0x17109c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x17109cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1710a0:
    // 0x1710a0: 0x8c640008  lw          $a0, 0x8($v1)
    ctx->pc = 0x1710a0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
label_1710a4:
    // 0x1710a4: 0x34c6ffff  ori         $a2, $a2, 0xFFFF
    ctx->pc = 0x1710a4u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)65535);
label_1710a8:
    // 0x1710a8: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x1710a8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_1710ac:
    // 0x1710ac: 0x8c620018  lw          $v0, 0x18($v1)
    ctx->pc = 0x1710acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 24)));
label_1710b0:
    // 0x1710b0: 0x40f809  jalr        $v0
label_1710b4:
    if (ctx->pc == 0x1710B4u) {
        ctx->pc = 0x1710B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1710B0u;
        // 0x1710b4: 0x3a0382d  daddu       $a3, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1710B8u;
        goto label_1710b8;
    }
    ctx->pc = 0x1710B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1710B8u);
        ctx->pc = 0x1710B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1710B0u;
        // 0x1710b4: 0x3a0382d  daddu       $a3, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1710B0u, 0x1710B8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1710B8u;
label_1710b8:
    // 0x1710b8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1710b8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1710bc:
    // 0x1710bc: 0x8fa30004  lw          $v1, 0x4($sp)
    ctx->pc = 0x1710bcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_1710c0:
    // 0x1710c0: 0x8e22002c  lw          $v0, 0x2C($s1)
    ctx->pc = 0x1710c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 44)));
label_1710c4:
    // 0x1710c4: 0x1062000a  beq         $v1, $v0, . + 4 + (0xA << 2)
label_1710c8:
    if (ctx->pc == 0x1710C8u) {
        ctx->pc = 0x1710C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1710C4u;
        // 0x1710c8: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1710CCu;
        goto label_1710cc;
    }
    ctx->pc = 0x1710C4u;
    {
        const bool branch_taken_0x1710c4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x1710C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1710C4u;
        // 0x1710c8: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1710c4) {
            ctx->pc = 0x1710F0u;
            goto label_1710f0;
        }
    }
    ctx->pc = 0x1710CCu;
label_1710cc:
    // 0x1710cc: 0x0  nop
    ctx->pc = 0x1710ccu;
    // NOP
label_1710d0:
    // 0x1710d0: 0x0  nop
    ctx->pc = 0x1710d0u;
    // NOP
label_1710d4:
    // 0x1710d4: 0x0  nop
    ctx->pc = 0x1710d4u;
    // NOP
label_1710d8:
    // 0x1710d8: 0x0  nop
    ctx->pc = 0x1710d8u;
    // NOP
label_1710dc:
    // 0x1710dc: 0x0  nop
    ctx->pc = 0x1710dcu;
    // NOP
label_1710e0:
    // 0x1710e0: 0x0  nop
    ctx->pc = 0x1710e0u;
    // NOP
label_1710e4:
    // 0x1710e4: 0x1000fffa  b           . + 4 + (-0x6 << 2)
label_1710e8:
    if (ctx->pc == 0x1710E8u) {
        ctx->pc = 0x1710ECu;
        goto label_1710ec;
    }
    ctx->pc = 0x1710E4u;
    {
        const bool branch_taken_0x1710e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1710e4) {
            ctx->pc = 0x1710D0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1710d0;
        }
    }
    ctx->pc = 0x1710ECu;
label_1710ec:
    // 0x1710ec: 0x0  nop
    ctx->pc = 0x1710ecu;
    // NOP
label_1710f0:
    // 0x1710f0: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x1710f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_1710f4:
    // 0x1710f4: 0x26100004  addiu       $s0, $s0, 0x4
    ctx->pc = 0x1710f4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
label_1710f8:
    // 0x1710f8: 0x8c440008  lw          $a0, 0x8($v0)
    ctx->pc = 0x1710f8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
label_1710fc:
    // 0x1710fc: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x1710fcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_171100:
    // 0x171100: 0x8c620020  lw          $v0, 0x20($v1)
    ctx->pc = 0x171100u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
label_171104:
    // 0x171104: 0x40f809  jalr        $v0
label_171108:
    if (ctx->pc == 0x171108u) {
        ctx->pc = 0x171108u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x171104u;
        // 0x171108: 0x26730001  addiu       $s3, $s3, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x17110Cu;
        goto label_17110c;
    }
    ctx->pc = 0x171104u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x17110Cu);
        ctx->pc = 0x171108u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x171104u;
        // 0x171108: 0x26730001  addiu       $s3, $s3, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x171104u, 0x17110Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x17110Cu;
label_17110c:
    // 0x17110c: 0xa220005b  sb          $zero, 0x5B($s1)
    ctx->pc = 0x17110cu;
    WRITE8(ADD32(GPR_U32(ctx, 17), 91), (uint8_t)GPR_U32(ctx, 0));
label_171110:
    // 0x171110: 0x8e440000  lw          $a0, 0x0($s2)
    ctx->pc = 0x171110u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_171114:
    // 0x171114: 0xc05a4ec  jal         func_1693B0
label_171118:
    if (ctx->pc == 0x171118u) {
        ctx->pc = 0x171118u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x171114u;
        // 0x171118: 0x26520004  addiu       $s2, $s2, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x17111Cu;
        goto label_17111c;
    }
    ctx->pc = 0x171114u;
    SET_GPR_U32(ctx, 31, 0x17111Cu);
    ctx->pc = 0x171118u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x171114u;
    // 0x171118: 0x26520004  addiu       $s2, $s2, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1693B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1693B0u, 0x171114u, 0x17111Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17111Cu;
label_17111c:
    // 0x17111c: 0x82220052  lb          $v0, 0x52($s1)
    ctx->pc = 0x17111cu;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 17), 82)));
label_171120:
    // 0x171120: 0x262102a  slt         $v0, $s3, $v0
    ctx->pc = 0x171120u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 19) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_171124:
    // 0x171124: 0x5440ffcc  bnel        $v0, $zero, . + 4 + (-0x34 << 2)
label_171128:
    if (ctx->pc == 0x171128u) {
        ctx->pc = 0x171128u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x171124u;
        // 0x171128: 0x8e020000  lw          $v0, 0x0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x17112Cu;
        goto label_17112c;
    }
    ctx->pc = 0x171124u;
    {
        const bool branch_taken_0x171124 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x171124) {
            ctx->pc = 0x171128u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x171124u;
            // 0x171128: 0x8e020000  lw          $v0, 0x0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x171058u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_171058;
        }
    }
    ctx->pc = 0x17112Cu;
label_17112c:
    // 0x17112c: 0xdfb00010  ld          $s0, 0x10($sp)
    ctx->pc = 0x17112cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_171130:
    // 0x171130: 0xdfb10018  ld          $s1, 0x18($sp)
    ctx->pc = 0x171130u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 24)));
label_171134:
    // 0x171134: 0xdfb20020  ld          $s2, 0x20($sp)
    ctx->pc = 0x171134u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_171138:
    // 0x171138: 0xdfb30028  ld          $s3, 0x28($sp)
    ctx->pc = 0x171138u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 40)));
label_17113c:
    // 0x17113c: 0xdfb40030  ld          $s4, 0x30($sp)
    ctx->pc = 0x17113cu;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 48)));
label_171140:
    // 0x171140: 0xdfbf0038  ld          $ra, 0x38($sp)
    ctx->pc = 0x171140u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 56)));
label_171144:
    // 0x171144: 0x3e00008  jr          $ra
label_171148:
    if (ctx->pc == 0x171148u) {
        ctx->pc = 0x171148u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x171144u;
        // 0x171148: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x17114Cu;
        goto label_17114c;
    }
    ctx->pc = 0x171144u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x171148u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x171144u;
        // 0x171148: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x171144u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x17114Cu;
label_17114c:
    // 0x17114c: 0x0  nop
    ctx->pc = 0x17114cu;
    // NOP
label_171150:
    // 0x171150: 0x3c020037  lui         $v0, 0x37
    ctx->pc = 0x171150u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)55 << 16));
label_171154:
    // 0x171154: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x171154u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_171158:
    // 0x171158: 0x8c430318  lw          $v1, 0x318($v0)
    ctx->pc = 0x171158u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 792)));
label_17115c:
    // 0x17115c: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x17115cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_171160:
    // 0x171160: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x171160u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_171164:
    // 0x171164: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x171164u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
label_171168:
    // 0x171168: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x171168u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
label_17116c:
    // 0x17116c: 0x14640005  bne         $v1, $a0, . + 4 + (0x5 << 2)
label_171170:
    if (ctx->pc == 0x171170u) {
        ctx->pc = 0x171170u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17116Cu;
        // 0x171170: 0xffbf0018  sd          $ra, 0x18($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x171174u;
        goto label_171174;
    }
    ctx->pc = 0x17116Cu;
    {
        const bool branch_taken_0x17116c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        ctx->pc = 0x171170u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17116Cu;
        // 0x171170: 0xffbf0018  sd          $ra, 0x18($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17116c) {
            ctx->pc = 0x171184u;
            goto label_171184;
        }
    }
    ctx->pc = 0x171174u;
label_171174:
    // 0x171174: 0x3c020037  lui         $v0, 0x37
    ctx->pc = 0x171174u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)55 << 16));
label_171178:
    // 0x171178: 0x8c430310  lw          $v1, 0x310($v0)
    ctx->pc = 0x171178u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 784)));
label_17117c:
    // 0x17117c: 0x18600018  blez        $v1, . + 4 + (0x18 << 2)
label_171180:
    if (ctx->pc == 0x171180u) {
        ctx->pc = 0x171180u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17117Cu;
        // 0x171180: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x171184u;
        goto label_171184;
    }
    ctx->pc = 0x17117Cu;
    {
        const bool branch_taken_0x17117c = (GPR_S64(ctx, 3) <= 0);
        ctx->pc = 0x171180u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17117Cu;
        // 0x171180: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17117c) {
            ctx->pc = 0x1711E0u;
            goto label_1711e0;
        }
    }
    ctx->pc = 0x171184u;
label_171184:
    // 0x171184: 0xc05c5d0  jal         func_171740
label_171188:
    if (ctx->pc == 0x171188u) {
        ctx->pc = 0x171188u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x171184u;
        // 0x171188: 0x24120001  addiu       $s2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x17118Cu;
        goto label_17118c;
    }
    ctx->pc = 0x171184u;
    SET_GPR_U32(ctx, 31, 0x17118Cu);
    ctx->pc = 0x171188u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x171184u;
    // 0x171188: 0x24120001  addiu       $s2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x171740u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x171740u, 0x171184u, 0x17118Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17118Cu;
label_17118c:
    // 0x17118c: 0x3c020037  lui         $v0, 0x37
    ctx->pc = 0x17118cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)55 << 16));
label_171190:
    // 0x171190: 0x24502770  addiu       $s0, $v0, 0x2770
    ctx->pc = 0x171190u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 10096));
label_171194:
    // 0x171194: 0x2411000f  addiu       $s1, $zero, 0xF
    ctx->pc = 0x171194u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
label_171198:
    // 0x171198: 0x82020000  lb          $v0, 0x0($s0)
    ctx->pc = 0x171198u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
label_17119c:
    // 0x17119c: 0x54520004  bnel        $v0, $s2, . + 4 + (0x4 << 2)
label_1711a0:
    if (ctx->pc == 0x1711A0u) {
        ctx->pc = 0x1711A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17119Cu;
        // 0x1711a0: 0x2631ffff  addiu       $s1, $s1, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1711A4u;
        goto label_1711a4;
    }
    ctx->pc = 0x17119Cu;
    {
        const bool branch_taken_0x17119c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 18));
        if (branch_taken_0x17119c) {
            ctx->pc = 0x1711A0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x17119Cu;
            // 0x1711a0: 0x2631ffff  addiu       $s1, $s1, -0x1 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1711B0u;
            goto label_1711b0;
        }
    }
    ctx->pc = 0x1711A4u;
label_1711a4:
    // 0x1711a4: 0xc05c3e4  jal         func_170F90
label_1711a8:
    if (ctx->pc == 0x1711A8u) {
        ctx->pc = 0x1711A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1711A4u;
        // 0x1711a8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1711ACu;
        goto label_1711ac;
    }
    ctx->pc = 0x1711A4u;
    SET_GPR_U32(ctx, 31, 0x1711ACu);
    ctx->pc = 0x1711A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1711A4u;
    // 0x1711a8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x170F90u;
    goto label_170f90;
    ctx->pc = 0x1711ACu;
label_1711ac:
    // 0x1711ac: 0x2631ffff  addiu       $s1, $s1, -0x1
    ctx->pc = 0x1711acu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
label_1711b0:
    // 0x1711b0: 0x621fff9  bgez        $s1, . + 4 + (-0x7 << 2)
label_1711b4:
    if (ctx->pc == 0x1711B4u) {
        ctx->pc = 0x1711B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1711B0u;
        // 0x1711b4: 0x26100064  addiu       $s0, $s0, 0x64 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 100));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1711B8u;
        goto label_1711b8;
    }
    ctx->pc = 0x1711B0u;
    {
        const bool branch_taken_0x1711b0 = (GPR_S64(ctx, 17) >= 0);
        ctx->pc = 0x1711B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1711B0u;
        // 0x1711b4: 0x26100064  addiu       $s0, $s0, 0x64 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 100));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1711b0) {
            ctx->pc = 0x171198u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_171198;
        }
    }
    ctx->pc = 0x1711B8u;
label_1711b8:
    // 0x1711b8: 0xc05c5d6  jal         func_171758
label_1711bc:
    if (ctx->pc == 0x1711BCu) {
        ctx->pc = 0x1711C0u;
        goto label_1711c0;
    }
    ctx->pc = 0x1711B8u;
    SET_GPR_U32(ctx, 31, 0x1711C0u);
    ctx->pc = 0x171758u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x171758u, 0x1711B8u, 0x1711C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1711C0u;
label_1711c0:
    // 0x1711c0: 0xc05a456  jal         func_169158
label_1711c4:
    if (ctx->pc == 0x1711C4u) {
        ctx->pc = 0x1711C8u;
        goto label_1711c8;
    }
    ctx->pc = 0x1711C0u;
    SET_GPR_U32(ctx, 31, 0x1711C8u);
    ctx->pc = 0x169158u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x169158u, 0x1711C0u, 0x1711C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1711C8u;
label_1711c8:
    // 0x1711c8: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1711c8u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_1711cc:
    // 0x1711cc: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x1711ccu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_1711d0:
    // 0x1711d0: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x1711d0u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_1711d4:
    // 0x1711d4: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x1711d4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
label_1711d8:
    // 0x1711d8: 0x805d14a  j           func_174528
label_1711dc:
    if (ctx->pc == 0x1711DCu) {
        ctx->pc = 0x1711DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1711D8u;
        // 0x1711dc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1711E0u;
        goto label_1711e0;
    }
    ctx->pc = 0x1711D8u;
    ctx->pc = 0x1711DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1711D8u;
    // 0x1711dc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x174528u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x174528u, 0x1711D8u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x1711E0u;
label_1711e0:
    // 0x1711e0: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x1711e0u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_1711e4:
    // 0x1711e4: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x1711e4u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_1711e8:
    // 0x1711e8: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x1711e8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
label_1711ec:
    // 0x1711ec: 0x3e00008  jr          $ra
label_1711f0:
    if (ctx->pc == 0x1711F0u) {
        ctx->pc = 0x1711F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1711ECu;
        // 0x1711f0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1711F4u;
        goto label_1711f4;
    }
    ctx->pc = 0x1711ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1711F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1711ECu;
        // 0x1711f0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1711ECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1711F4u;
label_1711f4:
    // 0x1711f4: 0x0  nop
    ctx->pc = 0x1711f4u;
    // NOP
label_1711f8:
    // 0x1711f8: 0x3c020037  lui         $v0, 0x37
    ctx->pc = 0x1711f8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)55 << 16));
label_1711fc:
    // 0x1711fc: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1711fcu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_171200:
    // 0x171200: 0x8c430318  lw          $v1, 0x318($v0)
    ctx->pc = 0x171200u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 792)));
label_171204:
    // 0x171204: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x171204u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_171208:
    // 0x171208: 0x14640005  bne         $v1, $a0, . + 4 + (0x5 << 2)
label_17120c:
    if (ctx->pc == 0x17120Cu) {
        ctx->pc = 0x17120Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x171208u;
        // 0x17120c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x171210u;
        goto label_171210;
    }
    ctx->pc = 0x171208u;
    {
        const bool branch_taken_0x171208 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        ctx->pc = 0x17120Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x171208u;
        // 0x17120c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x171208) {
            ctx->pc = 0x171220u;
            goto label_171220;
        }
    }
    ctx->pc = 0x171210u;
label_171210:
    // 0x171210: 0x3c020037  lui         $v0, 0x37
    ctx->pc = 0x171210u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)55 << 16));
label_171214:
    // 0x171214: 0x8c430310  lw          $v1, 0x310($v0)
    ctx->pc = 0x171214u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 784)));
label_171218:
    // 0x171218: 0x18600007  blez        $v1, . + 4 + (0x7 << 2)
label_17121c:
    if (ctx->pc == 0x17121Cu) {
        ctx->pc = 0x17121Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x171218u;
        // 0x17121c: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x171220u;
        goto label_171220;
    }
    ctx->pc = 0x171218u;
    {
        const bool branch_taken_0x171218 = (GPR_S64(ctx, 3) <= 0);
        ctx->pc = 0x17121Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x171218u;
        // 0x17121c: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x171218) {
            ctx->pc = 0x171238u;
            goto label_171238;
        }
    }
    ctx->pc = 0x171220u;
label_171220:
    // 0x171220: 0x3c04003b  lui         $a0, 0x3B
    ctx->pc = 0x171220u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)59 << 16));
label_171224:
    // 0x171224: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x171224u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_171228:
    // 0x171228: 0x2484e0f0  addiu       $a0, $a0, -0x1F10
    ctx->pc = 0x171228u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294959344));
label_17122c:
    // 0x17122c: 0x8057124  j           func_15C490
label_171230:
    if (ctx->pc == 0x171230u) {
        ctx->pc = 0x171230u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17122Cu;
        // 0x171230: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x171234u;
        goto label_171234;
    }
    ctx->pc = 0x17122Cu;
    ctx->pc = 0x171230u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17122Cu;
    // 0x171230: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15C490u;
    sub_0015C490_0x15c490(rdram, ctx, runtime); return;
    ctx->pc = 0x171234u;
label_171234:
    // 0x171234: 0x0  nop
    ctx->pc = 0x171234u;
    // NOP
label_171238:
    // 0x171238: 0x3e00008  jr          $ra
label_17123c:
    if (ctx->pc == 0x17123Cu) {
        ctx->pc = 0x17123Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x171238u;
        // 0x17123c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x171240u;
        goto label_171240;
    }
    ctx->pc = 0x171238u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x17123Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x171238u;
        // 0x17123c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x171238u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x171240u;
label_171240:
    // 0x171240: 0x3c020037  lui         $v0, 0x37
    ctx->pc = 0x171240u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)55 << 16));
label_171244:
    // 0x171244: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x171244u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_171248:
    // 0x171248: 0x8c430318  lw          $v1, 0x318($v0)
    ctx->pc = 0x171248u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 792)));
label_17124c:
    // 0x17124c: 0x54660005  bnel        $v1, $a2, . + 4 + (0x5 << 2)
label_171250:
    if (ctx->pc == 0x171250u) {
        ctx->pc = 0x171250u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17124Cu;
        // 0x171250: 0xa0850052  sb          $a1, 0x52($a0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 4), 82), (uint8_t)GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        ctx->pc = 0x171254u;
        goto label_171254;
    }
    ctx->pc = 0x17124Cu;
    {
        const bool branch_taken_0x17124c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 6));
        if (branch_taken_0x17124c) {
            ctx->pc = 0x171250u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x17124Cu;
            // 0x171250: 0xa0850052  sb          $a1, 0x52($a0) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 4), 82), (uint8_t)GPR_U32(ctx, 5));
            ctx->in_delay_slot = false;
            ctx->pc = 0x171264u;
            goto label_171264;
        }
    }
    ctx->pc = 0x171254u;
label_171254:
    // 0x171254: 0x3c020037  lui         $v0, 0x37
    ctx->pc = 0x171254u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)55 << 16));
label_171258:
    // 0x171258: 0x8c430310  lw          $v1, 0x310($v0)
    ctx->pc = 0x171258u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 784)));
label_17125c:
    // 0x17125c: 0x5c600001  bgtzl       $v1, . + 4 + (0x1 << 2)
label_171260:
    if (ctx->pc == 0x171260u) {
        ctx->pc = 0x171260u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17125Cu;
        // 0x171260: 0xa0850052  sb          $a1, 0x52($a0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 4), 82), (uint8_t)GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        ctx->pc = 0x171264u;
        goto label_171264;
    }
    ctx->pc = 0x17125Cu;
    {
        const bool branch_taken_0x17125c = (GPR_S64(ctx, 3) > 0);
        if (branch_taken_0x17125c) {
            ctx->pc = 0x171260u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x17125Cu;
            // 0x171260: 0xa0850052  sb          $a1, 0x52($a0) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 4), 82), (uint8_t)GPR_U32(ctx, 5));
            ctx->in_delay_slot = false;
            ctx->pc = 0x171264u;
            goto label_171264;
        }
    }
    ctx->pc = 0x171264u;
label_171264:
    // 0x171264: 0x3e00008  jr          $ra
label_171268:
    if (ctx->pc == 0x171268u) {
        ctx->pc = 0x17126Cu;
        goto label_17126c;
    }
    ctx->pc = 0x171264u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x171264u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x17126Cu;
label_17126c:
    // 0x17126c: 0x0  nop
    ctx->pc = 0x17126cu;
    // NOP
label_171270:
    // 0x171270: 0x3c020037  lui         $v0, 0x37
    ctx->pc = 0x171270u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)55 << 16));
label_171274:
    // 0x171274: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x171274u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_171278:
    // 0x171278: 0x8c430318  lw          $v1, 0x318($v0)
    ctx->pc = 0x171278u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 792)));
label_17127c:
    // 0x17127c: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x17127cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_171280:
    // 0x171280: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x171280u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_171284:
    // 0x171284: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x171284u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_171288:
    // 0x171288: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x171288u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
label_17128c:
    // 0x17128c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x17128cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_171290:
    // 0x171290: 0x14660005  bne         $v1, $a2, . + 4 + (0x5 << 2)
label_171294:
    if (ctx->pc == 0x171294u) {
        ctx->pc = 0x171294u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x171290u;
        // 0x171294: 0xffbf0010  sd          $ra, 0x10($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x171298u;
        goto label_171298;
    }
    ctx->pc = 0x171290u;
    {
        const bool branch_taken_0x171290 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 6));
        ctx->pc = 0x171294u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x171290u;
        // 0x171294: 0xffbf0010  sd          $ra, 0x10($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x171290) {
            ctx->pc = 0x1712A8u;
            goto label_1712a8;
        }
    }
    ctx->pc = 0x171298u;
label_171298:
    // 0x171298: 0x3c020037  lui         $v0, 0x37
    ctx->pc = 0x171298u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)55 << 16));
label_17129c:
    // 0x17129c: 0x8c430310  lw          $v1, 0x310($v0)
    ctx->pc = 0x17129cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 784)));
label_1712a0:
    // 0x1712a0: 0x5860000d  blezl       $v1, . + 4 + (0xD << 2)
label_1712a4:
    if (ctx->pc == 0x1712A4u) {
        ctx->pc = 0x1712A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1712A0u;
        // 0x1712a4: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1712A8u;
        goto label_1712a8;
    }
    ctx->pc = 0x1712A0u;
    {
        const bool branch_taken_0x1712a0 = (GPR_S64(ctx, 3) <= 0);
        if (branch_taken_0x1712a0) {
            ctx->pc = 0x1712A4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1712A0u;
            // 0x1712a4: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
            SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1712D8u;
            goto label_1712d8;
        }
    }
    ctx->pc = 0x1712A8u;
label_1712a8:
    // 0x1712a8: 0x3402bb80  ori         $v0, $zero, 0xBB80
    ctx->pc = 0x1712a8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)48000);
label_1712ac:
    // 0x1712ac: 0x52000001  beql        $s0, $zero, . + 4 + (0x1 << 2)
label_1712b0:
    if (ctx->pc == 0x1712B0u) {
        ctx->pc = 0x1712B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1712ACu;
        // 0x1712b0: 0x1cd  break       0, 7 (Delay Slot)
        runtime->handleBreak(rdram, ctx);
        ctx->in_delay_slot = false;
        ctx->pc = 0x1712B4u;
        goto label_1712b4;
    }
    ctx->pc = 0x1712ACu;
    {
        const bool branch_taken_0x1712ac = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x1712ac) {
            ctx->pc = 0x1712B0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1712ACu;
            // 0x1712b0: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x1712B4u;
            goto label_1712b4;
        }
    }
    ctx->pc = 0x1712B4u;
label_1712b4:
    // 0x1712b4: 0x50001a  div         $zero, $v0, $s0
    ctx->pc = 0x1712b4u;
    { int32_t divisor = GPR_S32(ctx, 16);    int32_t dividend = GPR_S32(ctx, 2);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
label_1712b8:
    // 0x1712b8: 0x1810  mfhi        $v1
    ctx->pc = 0x1712b8u;
    SET_GPR_U64(ctx, 3, ctx->hi);
label_1712bc:
    // 0x1712bc: 0x50600005  beql        $v1, $zero, . + 4 + (0x5 << 2)
label_1712c0:
    if (ctx->pc == 0x1712C0u) {
        ctx->pc = 0x1712C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1712BCu;
        // 0x1712c0: 0xae300030  sw          $s0, 0x30($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 48), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1712C4u;
        goto label_1712c4;
    }
    ctx->pc = 0x1712BCu;
    {
        const bool branch_taken_0x1712bc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1712bc) {
            ctx->pc = 0x1712C0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1712BCu;
            // 0x1712c0: 0xae300030  sw          $s0, 0x30($s1) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 17), 48), GPR_U32(ctx, 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1712D4u;
            goto label_1712d4;
        }
    }
    ctx->pc = 0x1712C4u;
label_1712c4:
    // 0x1712c4: 0x3c04003b  lui         $a0, 0x3B
    ctx->pc = 0x1712c4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)59 << 16));
label_1712c8:
    // 0x1712c8: 0xc057106  jal         func_15C418
label_1712cc:
    if (ctx->pc == 0x1712CCu) {
        ctx->pc = 0x1712CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1712C8u;
        // 0x1712cc: 0x2484e118  addiu       $a0, $a0, -0x1EE8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294959384));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1712D0u;
        goto label_1712d0;
    }
    ctx->pc = 0x1712C8u;
    SET_GPR_U32(ctx, 31, 0x1712D0u);
    ctx->pc = 0x1712CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1712C8u;
    // 0x1712cc: 0x2484e118  addiu       $a0, $a0, -0x1EE8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294959384));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15C418u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15C418u, 0x1712C8u, 0x1712D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1712D0u;
label_1712d0:
    // 0x1712d0: 0xae300030  sw          $s0, 0x30($s1)
    ctx->pc = 0x1712d0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 48), GPR_U32(ctx, 16));
label_1712d4:
    // 0x1712d4: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1712d4u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_1712d8:
    // 0x1712d8: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x1712d8u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_1712dc:
    // 0x1712dc: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1712dcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_1712e0:
    // 0x1712e0: 0x3e00008  jr          $ra
label_1712e4:
    if (ctx->pc == 0x1712E4u) {
        ctx->pc = 0x1712E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1712E0u;
        // 0x1712e4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1712E8u;
        goto label_1712e8;
    }
    ctx->pc = 0x1712E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1712E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1712E0u;
        // 0x1712e4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1712E0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1712E8u;
label_1712e8:
    // 0x1712e8: 0x3c020037  lui         $v0, 0x37
    ctx->pc = 0x1712e8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)55 << 16));
label_1712ec:
    // 0x1712ec: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x1712ecu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1712f0:
    // 0x1712f0: 0x8c430318  lw          $v1, 0x318($v0)
    ctx->pc = 0x1712f0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 792)));
label_1712f4:
    // 0x1712f4: 0x5102a  slt         $v0, $zero, $a1
    ctx->pc = 0x1712f4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
label_1712f8:
    // 0x1712f8: 0x14660005  bne         $v1, $a2, . + 4 + (0x5 << 2)
label_1712fc:
    if (ctx->pc == 0x1712FCu) {
        ctx->pc = 0x1712FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1712F8u;
        // 0x1712fc: 0x2280b  movn        $a1, $zero, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 5, GPR_VEC(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x171300u;
        goto label_171300;
    }
    ctx->pc = 0x1712F8u;
    {
        const bool branch_taken_0x1712f8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 6));
        ctx->pc = 0x1712FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1712F8u;
        // 0x1712fc: 0x2280b  movn        $a1, $zero, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 5, GPR_VEC(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1712f8) {
            ctx->pc = 0x171310u;
            goto label_171310;
        }
    }
    ctx->pc = 0x171300u;
label_171300:
    // 0x171300: 0x3c020037  lui         $v0, 0x37
    ctx->pc = 0x171300u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)55 << 16));
label_171304:
    // 0x171304: 0x8c430310  lw          $v1, 0x310($v0)
    ctx->pc = 0x171304u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 784)));
label_171308:
    // 0x171308: 0x18600005  blez        $v1, . + 4 + (0x5 << 2)
label_17130c:
    if (ctx->pc == 0x17130Cu) {
        ctx->pc = 0x171310u;
        goto label_171310;
    }
    ctx->pc = 0x171308u;
    {
        const bool branch_taken_0x171308 = (GPR_S64(ctx, 3) <= 0);
        if (branch_taken_0x171308) {
            ctx->pc = 0x171320u;
            goto label_171320;
        }
    }
    ctx->pc = 0x171310u;
label_171310:
    // 0x171310: 0x28a3fc19  slti        $v1, $a1, -0x3E7
    ctx->pc = 0x171310u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)4294966297) ? 1 : 0);
label_171314:
    // 0x171314: 0x2402fc19  addiu       $v0, $zero, -0x3E7
    ctx->pc = 0x171314u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294966297));
label_171318:
    // 0x171318: 0x43280b  movn        $a1, $v0, $v1
    ctx->pc = 0x171318u;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 5, GPR_VEC(ctx, 2));
label_17131c:
    // 0x17131c: 0xac850038  sw          $a1, 0x38($a0)
    ctx->pc = 0x17131cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 56), GPR_U32(ctx, 5));
label_171320:
    // 0x171320: 0x3e00008  jr          $ra
label_171324:
    if (ctx->pc == 0x171324u) {
        ctx->pc = 0x171328u;
        goto label_171328;
    }
    ctx->pc = 0x171320u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x171320u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x171328u;
label_171328:
    // 0x171328: 0x3c020037  lui         $v0, 0x37
    ctx->pc = 0x171328u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)55 << 16));
label_17132c:
    // 0x17132c: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x17132cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_171330:
    // 0x171330: 0x8c430318  lw          $v1, 0x318($v0)
    ctx->pc = 0x171330u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 792)));
label_171334:
    // 0x171334: 0x28c9fff1  slti        $t1, $a2, -0xF
    ctx->pc = 0x171334u;
    SET_GPR_U64(ctx, 9, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)4294967281) ? 1 : 0);
label_171338:
    // 0x171338: 0x14670005  bne         $v1, $a3, . + 4 + (0x5 << 2)
label_17133c:
    if (ctx->pc == 0x17133Cu) {
        ctx->pc = 0x17133Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x171338u;
        // 0x17133c: 0x80402d  daddu       $t0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x171340u;
        goto label_171340;
    }
    ctx->pc = 0x171338u;
    {
        const bool branch_taken_0x171338 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 7));
        ctx->pc = 0x17133Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x171338u;
        // 0x17133c: 0x80402d  daddu       $t0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x171338) {
            ctx->pc = 0x171350u;
            goto label_171350;
        }
    }
    ctx->pc = 0x171340u;
label_171340:
    // 0x171340: 0x3c020037  lui         $v0, 0x37
    ctx->pc = 0x171340u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)55 << 16));
label_171344:
    // 0x171344: 0x8c430310  lw          $v1, 0x310($v0)
    ctx->pc = 0x171344u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 784)));
label_171348:
    // 0x171348: 0x18600009  blez        $v1, . + 4 + (0x9 << 2)
label_17134c:
    if (ctx->pc == 0x17134Cu) {
        ctx->pc = 0x171350u;
        goto label_171350;
    }
    ctx->pc = 0x171348u;
    {
        const bool branch_taken_0x171348 = (GPR_S64(ctx, 3) <= 0);
        if (branch_taken_0x171348) {
            ctx->pc = 0x171370u;
            goto label_171370;
        }
    }
    ctx->pc = 0x171350u;
label_171350:
    // 0x171350: 0x2402fff1  addiu       $v0, $zero, -0xF
    ctx->pc = 0x171350u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967281));
label_171354:
    // 0x171354: 0x52080  sll         $a0, $a1, 2
    ctx->pc = 0x171354u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
label_171358:
    // 0x171358: 0xc9100a  movz        $v0, $a2, $t1
    ctx->pc = 0x171358u;
    if (GPR_U64(ctx, 9) == 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 6));
label_17135c:
    // 0x17135c: 0x2405000f  addiu       $a1, $zero, 0xF
    ctx->pc = 0x17135cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
label_171360:
    // 0x171360: 0x28430010  slti        $v1, $v0, 0x10
    ctx->pc = 0x171360u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)16) ? 1 : 0);
label_171364:
    // 0x171364: 0x882021  addu        $a0, $a0, $t0
    ctx->pc = 0x171364u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 8)));
label_171368:
    // 0x171368: 0xa3100a  movz        $v0, $a1, $v1
    ctx->pc = 0x171368u;
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 5));
label_17136c:
    // 0x17136c: 0xac820040  sw          $v0, 0x40($a0)
    ctx->pc = 0x17136cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 64), GPR_U32(ctx, 2));
label_171370:
    // 0x171370: 0x3e00008  jr          $ra
label_171374:
    if (ctx->pc == 0x171374u) {
        ctx->pc = 0x171378u;
        goto label_171378;
    }
    ctx->pc = 0x171370u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x171370u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x171378u;
label_171378:
    // 0x171378: 0x3c020037  lui         $v0, 0x37
    ctx->pc = 0x171378u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)55 << 16));
label_17137c:
    // 0x17137c: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x17137cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_171380:
    // 0x171380: 0x8c430318  lw          $v1, 0x318($v0)
    ctx->pc = 0x171380u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 792)));
label_171384:
    // 0x171384: 0x54660005  bnel        $v1, $a2, . + 4 + (0x5 << 2)
label_171388:
    if (ctx->pc == 0x171388u) {
        ctx->pc = 0x171388u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x171384u;
        // 0x171388: 0xac85005c  sw          $a1, 0x5C($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 92), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        ctx->pc = 0x17138Cu;
        goto label_17138c;
    }
    ctx->pc = 0x171384u;
    {
        const bool branch_taken_0x171384 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 6));
        if (branch_taken_0x171384) {
            ctx->pc = 0x171388u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x171384u;
            // 0x171388: 0xac85005c  sw          $a1, 0x5C($a0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 4), 92), GPR_U32(ctx, 5));
            ctx->in_delay_slot = false;
            ctx->pc = 0x17139Cu;
            goto label_17139c;
        }
    }
    ctx->pc = 0x17138Cu;
label_17138c:
    // 0x17138c: 0x3c020037  lui         $v0, 0x37
    ctx->pc = 0x17138cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)55 << 16));
label_171390:
    // 0x171390: 0x8c430310  lw          $v1, 0x310($v0)
    ctx->pc = 0x171390u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 784)));
label_171394:
    // 0x171394: 0x5c600001  bgtzl       $v1, . + 4 + (0x1 << 2)
label_171398:
    if (ctx->pc == 0x171398u) {
        ctx->pc = 0x171398u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x171394u;
        // 0x171398: 0xac85005c  sw          $a1, 0x5C($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 92), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        ctx->pc = 0x17139Cu;
        goto label_17139c;
    }
    ctx->pc = 0x171394u;
    {
        const bool branch_taken_0x171394 = (GPR_S64(ctx, 3) > 0);
        if (branch_taken_0x171394) {
            ctx->pc = 0x171398u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x171394u;
            // 0x171398: 0xac85005c  sw          $a1, 0x5C($a0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 4), 92), GPR_U32(ctx, 5));
            ctx->in_delay_slot = false;
            ctx->pc = 0x17139Cu;
            goto label_17139c;
        }
    }
    ctx->pc = 0x17139Cu;
label_17139c:
    // 0x17139c: 0x3e00008  jr          $ra
label_1713a0:
    if (ctx->pc == 0x1713A0u) {
        ctx->pc = 0x1713A4u;
        goto label_1713a4;
    }
    ctx->pc = 0x17139Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x17139Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1713A4u;
label_1713a4:
    // 0x1713a4: 0x0  nop
    ctx->pc = 0x1713a4u;
    // NOP
label_1713a8:
    // 0x1713a8: 0x3c020037  lui         $v0, 0x37
    ctx->pc = 0x1713a8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)55 << 16));
label_1713ac:
    // 0x1713ac: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1713acu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_1713b0:
    // 0x1713b0: 0x8c430318  lw          $v1, 0x318($v0)
    ctx->pc = 0x1713b0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 792)));
label_1713b4:
    // 0x1713b4: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x1713b4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1713b8:
    // 0x1713b8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1713b8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_1713bc:
    // 0x1713bc: 0x14640005  bne         $v1, $a0, . + 4 + (0x5 << 2)
label_1713c0:
    if (ctx->pc == 0x1713C0u) {
        ctx->pc = 0x1713C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1713BCu;
        // 0x1713c0: 0xa0302d  daddu       $a2, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1713C4u;
        goto label_1713c4;
    }
    ctx->pc = 0x1713BCu;
    {
        const bool branch_taken_0x1713bc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        ctx->pc = 0x1713C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1713BCu;
        // 0x1713c0: 0xa0302d  daddu       $a2, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1713bc) {
            ctx->pc = 0x1713D4u;
            goto label_1713d4;
        }
    }
    ctx->pc = 0x1713C4u;
label_1713c4:
    // 0x1713c4: 0x3c020037  lui         $v0, 0x37
    ctx->pc = 0x1713c4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)55 << 16));
label_1713c8:
    // 0x1713c8: 0x8c430310  lw          $v1, 0x310($v0)
    ctx->pc = 0x1713c8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 784)));
label_1713cc:
    // 0x1713cc: 0x18600008  blez        $v1, . + 4 + (0x8 << 2)
label_1713d0:
    if (ctx->pc == 0x1713D0u) {
        ctx->pc = 0x1713D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1713CCu;
        // 0x1713d0: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1713D4u;
        goto label_1713d4;
    }
    ctx->pc = 0x1713CCu;
    {
        const bool branch_taken_0x1713cc = (GPR_S64(ctx, 3) <= 0);
        ctx->pc = 0x1713D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1713CCu;
        // 0x1713d0: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1713cc) {
            ctx->pc = 0x1713F0u;
            goto label_1713f0;
        }
    }
    ctx->pc = 0x1713D4u;
label_1713d4:
    // 0x1713d4: 0x24020010  addiu       $v0, $zero, 0x10
    ctx->pc = 0x1713d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
label_1713d8:
    // 0x1713d8: 0x10c20005  beq         $a2, $v0, . + 4 + (0x5 << 2)
label_1713dc:
    if (ctx->pc == 0x1713DCu) {
        ctx->pc = 0x1713DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1713D8u;
        // 0x1713dc: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1713E0u;
        goto label_1713e0;
    }
    ctx->pc = 0x1713D8u;
    {
        const bool branch_taken_0x1713d8 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 2));
        ctx->pc = 0x1713DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1713D8u;
        // 0x1713dc: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1713d8) {
            ctx->pc = 0x1713F0u;
            goto label_1713f0;
        }
    }
    ctx->pc = 0x1713E0u;
label_1713e0:
    // 0x1713e0: 0x3c04003b  lui         $a0, 0x3B
    ctx->pc = 0x1713e0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)59 << 16));
label_1713e4:
    // 0x1713e4: 0xc057124  jal         func_15C490
label_1713e8:
    if (ctx->pc == 0x1713E8u) {
        ctx->pc = 0x1713E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1713E4u;
        // 0x1713e8: 0x2484e158  addiu       $a0, $a0, -0x1EA8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294959448));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1713ECu;
        goto label_1713ec;
    }
    ctx->pc = 0x1713E4u;
    SET_GPR_U32(ctx, 31, 0x1713ECu);
    ctx->pc = 0x1713E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1713E4u;
    // 0x1713e8: 0x2484e158  addiu       $a0, $a0, -0x1EA8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294959448));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15C490u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15C490u, 0x1713E4u, 0x1713ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1713ECu;
label_1713ec:
    // 0x1713ec: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1713ecu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_1713f0:
    // 0x1713f0: 0x3e00008  jr          $ra
label_1713f4:
    if (ctx->pc == 0x1713F4u) {
        ctx->pc = 0x1713F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1713F0u;
        // 0x1713f4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1713F8u;
        goto label_1713f8;
    }
    ctx->pc = 0x1713F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1713F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1713F0u;
        // 0x1713f4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1713F0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1713F8u;
label_1713f8:
    // 0x1713f8: 0x3c020037  lui         $v0, 0x37
    ctx->pc = 0x1713f8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)55 << 16));
label_1713fc:
    // 0x1713fc: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1713fcu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_171400:
    // 0x171400: 0x8c430318  lw          $v1, 0x318($v0)
    ctx->pc = 0x171400u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 792)));
label_171404:
    // 0x171404: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x171404u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_171408:
    // 0x171408: 0x14640005  bne         $v1, $a0, . + 4 + (0x5 << 2)
label_17140c:
    if (ctx->pc == 0x17140Cu) {
        ctx->pc = 0x17140Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x171408u;
        // 0x17140c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x171410u;
        goto label_171410;
    }
    ctx->pc = 0x171408u;
    {
        const bool branch_taken_0x171408 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        ctx->pc = 0x17140Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x171408u;
        // 0x17140c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x171408) {
            ctx->pc = 0x171420u;
            goto label_171420;
        }
    }
    ctx->pc = 0x171410u;
label_171410:
    // 0x171410: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x171410u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
label_171414:
    // 0x171414: 0x8c830310  lw          $v1, 0x310($a0)
    ctx->pc = 0x171414u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 784)));
label_171418:
    // 0x171418: 0x18600005  blez        $v1, . + 4 + (0x5 << 2)
label_17141c:
    if (ctx->pc == 0x17141Cu) {
        ctx->pc = 0x17141Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x171418u;
        // 0x17141c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x171420u;
        goto label_171420;
    }
    ctx->pc = 0x171418u;
    {
        const bool branch_taken_0x171418 = (GPR_S64(ctx, 3) <= 0);
        ctx->pc = 0x17141Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x171418u;
        // 0x17141c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x171418) {
            ctx->pc = 0x171430u;
            goto label_171430;
        }
    }
    ctx->pc = 0x171420u;
label_171420:
    // 0x171420: 0x3c04003b  lui         $a0, 0x3B
    ctx->pc = 0x171420u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)59 << 16));
label_171424:
    // 0x171424: 0xc057124  jal         func_15C490
label_171428:
    if (ctx->pc == 0x171428u) {
        ctx->pc = 0x171428u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x171424u;
        // 0x171428: 0x2484e188  addiu       $a0, $a0, -0x1E78 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294959496));
        ctx->in_delay_slot = false;
        ctx->pc = 0x17142Cu;
        goto label_17142c;
    }
    ctx->pc = 0x171424u;
    SET_GPR_U32(ctx, 31, 0x17142Cu);
    ctx->pc = 0x171428u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x171424u;
    // 0x171428: 0x2484e188  addiu       $a0, $a0, -0x1E78 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294959496));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15C490u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15C490u, 0x171424u, 0x17142Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17142Cu;
label_17142c:
    // 0x17142c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x17142cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_171430:
    // 0x171430: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x171430u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_171434:
    // 0x171434: 0x3e00008  jr          $ra
label_171438:
    if (ctx->pc == 0x171438u) {
        ctx->pc = 0x171438u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x171434u;
        // 0x171438: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x17143Cu;
        goto label_17143c;
    }
    ctx->pc = 0x171434u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x171438u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x171434u;
        // 0x171438: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x171434u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x17143Cu;
label_17143c:
    // 0x17143c: 0x0  nop
    ctx->pc = 0x17143cu;
    // NOP
label_171440:
    // 0x171440: 0x3c020037  lui         $v0, 0x37
    ctx->pc = 0x171440u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)55 << 16));
label_171444:
    // 0x171444: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x171444u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_171448:
    // 0x171448: 0x8c430318  lw          $v1, 0x318($v0)
    ctx->pc = 0x171448u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 792)));
label_17144c:
    // 0x17144c: 0x14650005  bne         $v1, $a1, . + 4 + (0x5 << 2)
label_171450:
    if (ctx->pc == 0x171450u) {
        ctx->pc = 0x171450u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17144Cu;
        // 0x171450: 0x80302d  daddu       $a2, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x171454u;
        goto label_171454;
    }
    ctx->pc = 0x17144Cu;
    {
        const bool branch_taken_0x17144c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 5));
        ctx->pc = 0x171450u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17144Cu;
        // 0x171450: 0x80302d  daddu       $a2, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17144c) {
            ctx->pc = 0x171464u;
            goto label_171464;
        }
    }
    ctx->pc = 0x171454u;
label_171454:
    // 0x171454: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x171454u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
label_171458:
    // 0x171458: 0x8c830310  lw          $v1, 0x310($a0)
    ctx->pc = 0x171458u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 784)));
label_17145c:
    // 0x17145c: 0x18600002  blez        $v1, . + 4 + (0x2 << 2)
label_171460:
    if (ctx->pc == 0x171460u) {
        ctx->pc = 0x171460u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17145Cu;
        // 0x171460: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x171464u;
        goto label_171464;
    }
    ctx->pc = 0x17145Cu;
    {
        const bool branch_taken_0x17145c = (GPR_S64(ctx, 3) <= 0);
        ctx->pc = 0x171460u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17145Cu;
        // 0x171460: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17145c) {
            ctx->pc = 0x171468u;
            goto label_171468;
        }
    }
    ctx->pc = 0x171464u;
label_171464:
    // 0x171464: 0x8cc20030  lw          $v0, 0x30($a2)
    ctx->pc = 0x171464u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 48)));
label_171468:
    // 0x171468: 0x3e00008  jr          $ra
label_17146c:
    if (ctx->pc == 0x17146Cu) {
        ctx->pc = 0x171470u;
        goto label_171470;
    }
    ctx->pc = 0x171468u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x171468u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x171470u;
label_171470:
    // 0x171470: 0x3c020037  lui         $v0, 0x37
    ctx->pc = 0x171470u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)55 << 16));
label_171474:
    // 0x171474: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x171474u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_171478:
    // 0x171478: 0x8c430318  lw          $v1, 0x318($v0)
    ctx->pc = 0x171478u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 792)));
label_17147c:
    // 0x17147c: 0x14650005  bne         $v1, $a1, . + 4 + (0x5 << 2)
label_171480:
    if (ctx->pc == 0x171480u) {
        ctx->pc = 0x171480u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17147Cu;
        // 0x171480: 0x80302d  daddu       $a2, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x171484u;
        goto label_171484;
    }
    ctx->pc = 0x17147Cu;
    {
        const bool branch_taken_0x17147c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 5));
        ctx->pc = 0x171480u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17147Cu;
        // 0x171480: 0x80302d  daddu       $a2, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17147c) {
            ctx->pc = 0x171494u;
            goto label_171494;
        }
    }
    ctx->pc = 0x171484u;
label_171484:
    // 0x171484: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x171484u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
label_171488:
    // 0x171488: 0x8c830310  lw          $v1, 0x310($a0)
    ctx->pc = 0x171488u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 784)));
label_17148c:
    // 0x17148c: 0x18600002  blez        $v1, . + 4 + (0x2 << 2)
label_171490:
    if (ctx->pc == 0x171490u) {
        ctx->pc = 0x171490u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17148Cu;
        // 0x171490: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x171494u;
        goto label_171494;
    }
    ctx->pc = 0x17148Cu;
    {
        const bool branch_taken_0x17148c = (GPR_S64(ctx, 3) <= 0);
        ctx->pc = 0x171490u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17148Cu;
        // 0x171490: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17148c) {
            ctx->pc = 0x171498u;
            goto label_171498;
        }
    }
    ctx->pc = 0x171494u;
label_171494:
    // 0x171494: 0x8cc20038  lw          $v0, 0x38($a2)
    ctx->pc = 0x171494u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 56)));
label_171498:
    // 0x171498: 0x3e00008  jr          $ra
label_17149c:
    if (ctx->pc == 0x17149Cu) {
        ctx->pc = 0x1714A0u;
        goto label_1714a0;
    }
    ctx->pc = 0x171498u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x171498u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1714A0u;
label_1714a0:
    // 0x1714a0: 0x3c020037  lui         $v0, 0x37
    ctx->pc = 0x1714a0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)55 << 16));
label_1714a4:
    // 0x1714a4: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x1714a4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1714a8:
    // 0x1714a8: 0x8c430318  lw          $v1, 0x318($v0)
    ctx->pc = 0x1714a8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 792)));
label_1714ac:
    // 0x1714ac: 0x80382d  daddu       $a3, $a0, $zero
    ctx->pc = 0x1714acu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_1714b0:
    // 0x1714b0: 0x14660005  bne         $v1, $a2, . + 4 + (0x5 << 2)
label_1714b4:
    if (ctx->pc == 0x1714B4u) {
        ctx->pc = 0x1714B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1714B0u;
        // 0x1714b4: 0x52880  sll         $a1, $a1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1714B8u;
        goto label_1714b8;
    }
    ctx->pc = 0x1714B0u;
    {
        const bool branch_taken_0x1714b0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 6));
        ctx->pc = 0x1714B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1714B0u;
        // 0x1714b4: 0x52880  sll         $a1, $a1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1714b0) {
            ctx->pc = 0x1714C8u;
            goto label_1714c8;
        }
    }
    ctx->pc = 0x1714B8u;
label_1714b8:
    // 0x1714b8: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x1714b8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
label_1714bc:
    // 0x1714bc: 0x8c830310  lw          $v1, 0x310($a0)
    ctx->pc = 0x1714bcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 784)));
label_1714c0:
    // 0x1714c0: 0x18600003  blez        $v1, . + 4 + (0x3 << 2)
label_1714c4:
    if (ctx->pc == 0x1714C4u) {
        ctx->pc = 0x1714C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1714C0u;
        // 0x1714c4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1714C8u;
        goto label_1714c8;
    }
    ctx->pc = 0x1714C0u;
    {
        const bool branch_taken_0x1714c0 = (GPR_S64(ctx, 3) <= 0);
        ctx->pc = 0x1714C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1714C0u;
        // 0x1714c4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1714c0) {
            ctx->pc = 0x1714D0u;
            goto label_1714d0;
        }
    }
    ctx->pc = 0x1714C8u;
label_1714c8:
    // 0x1714c8: 0xa71821  addu        $v1, $a1, $a3
    ctx->pc = 0x1714c8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 7)));
label_1714cc:
    // 0x1714cc: 0x8c620040  lw          $v0, 0x40($v1)
    ctx->pc = 0x1714ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 64)));
label_1714d0:
    // 0x1714d0: 0x3e00008  jr          $ra
label_1714d4:
    if (ctx->pc == 0x1714D4u) {
        ctx->pc = 0x1714D8u;
        goto label_1714d8;
    }
    ctx->pc = 0x1714D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1714D0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1714D8u;
label_1714d8:
    // 0x1714d8: 0x3c020037  lui         $v0, 0x37
    ctx->pc = 0x1714d8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)55 << 16));
label_1714dc:
    // 0x1714dc: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x1714dcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1714e0:
    // 0x1714e0: 0x8c430318  lw          $v1, 0x318($v0)
    ctx->pc = 0x1714e0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 792)));
label_1714e4:
    // 0x1714e4: 0x14650005  bne         $v1, $a1, . + 4 + (0x5 << 2)
label_1714e8:
    if (ctx->pc == 0x1714E8u) {
        ctx->pc = 0x1714E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1714E4u;
        // 0x1714e8: 0x80302d  daddu       $a2, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1714ECu;
        goto label_1714ec;
    }
    ctx->pc = 0x1714E4u;
    {
        const bool branch_taken_0x1714e4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 5));
        ctx->pc = 0x1714E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1714E4u;
        // 0x1714e8: 0x80302d  daddu       $a2, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1714e4) {
            ctx->pc = 0x1714FCu;
            goto label_1714fc;
        }
    }
    ctx->pc = 0x1714ECu;
label_1714ec:
    // 0x1714ec: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x1714ecu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
label_1714f0:
    // 0x1714f0: 0x8c830310  lw          $v1, 0x310($a0)
    ctx->pc = 0x1714f0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 784)));
label_1714f4:
    // 0x1714f4: 0x18600002  blez        $v1, . + 4 + (0x2 << 2)
label_1714f8:
    if (ctx->pc == 0x1714F8u) {
        ctx->pc = 0x1714F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1714F4u;
        // 0x1714f8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1714FCu;
        goto label_1714fc;
    }
    ctx->pc = 0x1714F4u;
    {
        const bool branch_taken_0x1714f4 = (GPR_S64(ctx, 3) <= 0);
        ctx->pc = 0x1714F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1714F4u;
        // 0x1714f8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1714f4) {
            ctx->pc = 0x171500u;
            goto label_171500;
        }
    }
    ctx->pc = 0x1714FCu;
label_1714fc:
    // 0x1714fc: 0x8cc2005c  lw          $v0, 0x5C($a2)
    ctx->pc = 0x1714fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 92)));
label_171500:
    // 0x171500: 0x3e00008  jr          $ra
label_171504:
    if (ctx->pc == 0x171504u) {
        ctx->pc = 0x171508u;
        goto label_171508;
    }
    ctx->pc = 0x171500u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x171500u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x171508u;
label_171508:
    // 0x171508: 0x3c020037  lui         $v0, 0x37
    ctx->pc = 0x171508u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)55 << 16));
label_17150c:
    // 0x17150c: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x17150cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_171510:
    // 0x171510: 0x8c430318  lw          $v1, 0x318($v0)
    ctx->pc = 0x171510u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 792)));
label_171514:
    // 0x171514: 0x14640003  bne         $v1, $a0, . + 4 + (0x3 << 2)
label_171518:
    if (ctx->pc == 0x171518u) {
        ctx->pc = 0x171518u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x171514u;
        // 0x171518: 0x24020010  addiu       $v0, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x17151Cu;
        goto label_17151c;
    }
    ctx->pc = 0x171514u;
    {
        const bool branch_taken_0x171514 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        ctx->pc = 0x171518u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x171514u;
        // 0x171518: 0x24020010  addiu       $v0, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x171514) {
            ctx->pc = 0x171524u;
            goto label_171524;
        }
    }
    ctx->pc = 0x17151Cu;
label_17151c:
    // 0x17151c: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x17151cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
label_171520:
    // 0x171520: 0x8c830310  lw          $v1, 0x310($a0)
    ctx->pc = 0x171520u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 784)));
label_171524:
    // 0x171524: 0x3e00008  jr          $ra
label_171528:
    if (ctx->pc == 0x171528u) {
        ctx->pc = 0x17152Cu;
        goto label_17152c;
    }
    ctx->pc = 0x171524u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x171524u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x17152Cu;
label_17152c:
    // 0x17152c: 0x0  nop
    ctx->pc = 0x17152cu;
    // NOP
label_171530:
    // 0x171530: 0x3c020037  lui         $v0, 0x37
    ctx->pc = 0x171530u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)55 << 16));
label_171534:
    // 0x171534: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x171534u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_171538:
    // 0x171538: 0x8c430318  lw          $v1, 0x318($v0)
    ctx->pc = 0x171538u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 792)));
label_17153c:
    // 0x17153c: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x17153cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_171540:
    // 0x171540: 0x14640005  bne         $v1, $a0, . + 4 + (0x5 << 2)
label_171544:
    if (ctx->pc == 0x171544u) {
        ctx->pc = 0x171544u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x171540u;
        // 0x171544: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x171548u;
        goto label_171548;
    }
    ctx->pc = 0x171540u;
    {
        const bool branch_taken_0x171540 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        ctx->pc = 0x171544u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x171540u;
        // 0x171544: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x171540) {
            ctx->pc = 0x171558u;
            goto label_171558;
        }
    }
    ctx->pc = 0x171548u;
label_171548:
    // 0x171548: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x171548u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
label_17154c:
    // 0x17154c: 0x8c830310  lw          $v1, 0x310($a0)
    ctx->pc = 0x17154cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 784)));
label_171550:
    // 0x171550: 0x18600005  blez        $v1, . + 4 + (0x5 << 2)
label_171554:
    if (ctx->pc == 0x171554u) {
        ctx->pc = 0x171554u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x171550u;
        // 0x171554: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x171558u;
        goto label_171558;
    }
    ctx->pc = 0x171550u;
    {
        const bool branch_taken_0x171550 = (GPR_S64(ctx, 3) <= 0);
        ctx->pc = 0x171554u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x171550u;
        // 0x171554: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x171550) {
            ctx->pc = 0x171568u;
            goto label_171568;
        }
    }
    ctx->pc = 0x171558u;
label_171558:
    // 0x171558: 0x3c04003b  lui         $a0, 0x3B
    ctx->pc = 0x171558u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)59 << 16));
label_17155c:
    // 0x17155c: 0xc057124  jal         func_15C490
label_171560:
    if (ctx->pc == 0x171560u) {
        ctx->pc = 0x171560u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17155Cu;
        // 0x171560: 0x2484e1b0  addiu       $a0, $a0, -0x1E50 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294959536));
        ctx->in_delay_slot = false;
        ctx->pc = 0x171564u;
        goto label_171564;
    }
    ctx->pc = 0x17155Cu;
    SET_GPR_U32(ctx, 31, 0x171564u);
    ctx->pc = 0x171560u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17155Cu;
    // 0x171560: 0x2484e1b0  addiu       $a0, $a0, -0x1E50 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294959536));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15C490u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15C490u, 0x17155Cu, 0x171564u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x171564u;
label_171564:
    // 0x171564: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x171564u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_171568:
    // 0x171568: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x171568u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_17156c:
    // 0x17156c: 0x3e00008  jr          $ra
label_171570:
    if (ctx->pc == 0x171570u) {
        ctx->pc = 0x171570u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17156Cu;
        // 0x171570: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x171574u;
        goto label_171574;
    }
    ctx->pc = 0x17156Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x171570u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17156Cu;
        // 0x171570: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x17156Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x171574u;
label_171574:
    // 0x171574: 0x0  nop
    ctx->pc = 0x171574u;
    // NOP
label_171578:
    // 0x171578: 0x3c020037  lui         $v0, 0x37
    ctx->pc = 0x171578u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)55 << 16));
label_17157c:
    // 0x17157c: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x17157cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_171580:
    // 0x171580: 0x8c430318  lw          $v1, 0x318($v0)
    ctx->pc = 0x171580u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 792)));
label_171584:
    // 0x171584: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x171584u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_171588:
    // 0x171588: 0x14640005  bne         $v1, $a0, . + 4 + (0x5 << 2)
label_17158c:
    if (ctx->pc == 0x17158Cu) {
        ctx->pc = 0x17158Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x171588u;
        // 0x17158c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x171590u;
        goto label_171590;
    }
    ctx->pc = 0x171588u;
    {
        const bool branch_taken_0x171588 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        ctx->pc = 0x17158Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x171588u;
        // 0x17158c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x171588) {
            ctx->pc = 0x1715A0u;
            goto label_1715a0;
        }
    }
    ctx->pc = 0x171590u;
label_171590:
    // 0x171590: 0x3c020037  lui         $v0, 0x37
    ctx->pc = 0x171590u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)55 << 16));
label_171594:
    // 0x171594: 0x8c430310  lw          $v1, 0x310($v0)
    ctx->pc = 0x171594u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 784)));
label_171598:
    // 0x171598: 0x18600007  blez        $v1, . + 4 + (0x7 << 2)
label_17159c:
    if (ctx->pc == 0x17159Cu) {
        ctx->pc = 0x17159Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x171598u;
        // 0x17159c: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1715A0u;
        goto label_1715a0;
    }
    ctx->pc = 0x171598u;
    {
        const bool branch_taken_0x171598 = (GPR_S64(ctx, 3) <= 0);
        ctx->pc = 0x17159Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x171598u;
        // 0x17159c: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x171598) {
            ctx->pc = 0x1715B8u;
            goto label_1715b8;
        }
    }
    ctx->pc = 0x1715A0u;
label_1715a0:
    // 0x1715a0: 0x3c04003b  lui         $a0, 0x3B
    ctx->pc = 0x1715a0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)59 << 16));
label_1715a4:
    // 0x1715a4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1715a4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_1715a8:
    // 0x1715a8: 0x2484e1d8  addiu       $a0, $a0, -0x1E28
    ctx->pc = 0x1715a8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294959576));
label_1715ac:
    // 0x1715ac: 0x8057124  j           func_15C490
label_1715b0:
    if (ctx->pc == 0x1715B0u) {
        ctx->pc = 0x1715B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1715ACu;
        // 0x1715b0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1715B4u;
        goto label_1715b4;
    }
    ctx->pc = 0x1715ACu;
    ctx->pc = 0x1715B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1715ACu;
    // 0x1715b0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15C490u;
    sub_0015C490_0x15c490(rdram, ctx, runtime); return;
    ctx->pc = 0x1715B4u;
label_1715b4:
    // 0x1715b4: 0x0  nop
    ctx->pc = 0x1715b4u;
    // NOP
label_1715b8:
    // 0x1715b8: 0x3e00008  jr          $ra
label_1715bc:
    if (ctx->pc == 0x1715BCu) {
        ctx->pc = 0x1715BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1715B8u;
        // 0x1715bc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1715C0u;
        goto label_1715c0;
    }
    ctx->pc = 0x1715B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1715BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1715B8u;
        // 0x1715bc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1715B8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1715C0u;
label_1715c0:
    // 0x1715c0: 0x3e00008  jr          $ra
label_1715c4:
    if (ctx->pc == 0x1715C4u) {
        ctx->pc = 0x1715C8u;
        goto label_1715c8;
    }
    ctx->pc = 0x1715C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1715C0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1715C8u;
label_1715c8:
    // 0x1715c8: 0x3c020037  lui         $v0, 0x37
    ctx->pc = 0x1715c8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)55 << 16));
label_1715cc:
    // 0x1715cc: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1715ccu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_1715d0:
    // 0x1715d0: 0x8c430318  lw          $v1, 0x318($v0)
    ctx->pc = 0x1715d0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 792)));
label_1715d4:
    // 0x1715d4: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x1715d4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1715d8:
    // 0x1715d8: 0x14640005  bne         $v1, $a0, . + 4 + (0x5 << 2)
label_1715dc:
    if (ctx->pc == 0x1715DCu) {
        ctx->pc = 0x1715DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1715D8u;
        // 0x1715dc: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1715E0u;
        goto label_1715e0;
    }
    ctx->pc = 0x1715D8u;
    {
        const bool branch_taken_0x1715d8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        ctx->pc = 0x1715DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1715D8u;
        // 0x1715dc: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1715d8) {
            ctx->pc = 0x1715F0u;
            goto label_1715f0;
        }
    }
    ctx->pc = 0x1715E0u;
label_1715e0:
    // 0x1715e0: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x1715e0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
label_1715e4:
    // 0x1715e4: 0x8c830310  lw          $v1, 0x310($a0)
    ctx->pc = 0x1715e4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 784)));
label_1715e8:
    // 0x1715e8: 0x18600005  blez        $v1, . + 4 + (0x5 << 2)
label_1715ec:
    if (ctx->pc == 0x1715ECu) {
        ctx->pc = 0x1715ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1715E8u;
        // 0x1715ec: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1715F0u;
        goto label_1715f0;
    }
    ctx->pc = 0x1715E8u;
    {
        const bool branch_taken_0x1715e8 = (GPR_S64(ctx, 3) <= 0);
        ctx->pc = 0x1715ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1715E8u;
        // 0x1715ec: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1715e8) {
            ctx->pc = 0x171600u;
            goto label_171600;
        }
    }
    ctx->pc = 0x1715F0u;
label_1715f0:
    // 0x1715f0: 0x3c04003b  lui         $a0, 0x3B
    ctx->pc = 0x1715f0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)59 << 16));
label_1715f4:
    // 0x1715f4: 0xc057124  jal         func_15C490
label_1715f8:
    if (ctx->pc == 0x1715F8u) {
        ctx->pc = 0x1715F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1715F4u;
        // 0x1715f8: 0x2484e200  addiu       $a0, $a0, -0x1E00 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294959616));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1715FCu;
        goto label_1715fc;
    }
    ctx->pc = 0x1715F4u;
    SET_GPR_U32(ctx, 31, 0x1715FCu);
    ctx->pc = 0x1715F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1715F4u;
    // 0x1715f8: 0x2484e200  addiu       $a0, $a0, -0x1E00 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294959616));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15C490u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15C490u, 0x1715F4u, 0x1715FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1715FCu;
label_1715fc:
    // 0x1715fc: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1715fcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_171600:
    // 0x171600: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x171600u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_171604:
    // 0x171604: 0x3e00008  jr          $ra
label_171608:
    if (ctx->pc == 0x171608u) {
        ctx->pc = 0x171608u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x171604u;
        // 0x171608: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x17160Cu;
        goto label_17160c;
    }
    ctx->pc = 0x171604u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x171608u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x171604u;
        // 0x171608: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x171604u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x17160Cu;
label_17160c:
    // 0x17160c: 0x0  nop
    ctx->pc = 0x17160cu;
    // NOP
label_171610:
    // 0x171610: 0x3c020037  lui         $v0, 0x37
    ctx->pc = 0x171610u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)55 << 16));
label_171614:
    // 0x171614: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x171614u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_171618:
    // 0x171618: 0x8c430318  lw          $v1, 0x318($v0)
    ctx->pc = 0x171618u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 792)));
label_17161c:
    // 0x17161c: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x17161cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_171620:
    // 0x171620: 0x14640005  bne         $v1, $a0, . + 4 + (0x5 << 2)
label_171624:
    if (ctx->pc == 0x171624u) {
        ctx->pc = 0x171624u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x171620u;
        // 0x171624: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x171628u;
        goto label_171628;
    }
    ctx->pc = 0x171620u;
    {
        const bool branch_taken_0x171620 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        ctx->pc = 0x171624u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x171620u;
        // 0x171624: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x171620) {
            ctx->pc = 0x171638u;
            goto label_171638;
        }
    }
    ctx->pc = 0x171628u;
label_171628:
    // 0x171628: 0x3c020037  lui         $v0, 0x37
    ctx->pc = 0x171628u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)55 << 16));
label_17162c:
    // 0x17162c: 0x8c430310  lw          $v1, 0x310($v0)
    ctx->pc = 0x17162cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 784)));
label_171630:
    // 0x171630: 0x18600007  blez        $v1, . + 4 + (0x7 << 2)
label_171634:
    if (ctx->pc == 0x171634u) {
        ctx->pc = 0x171634u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x171630u;
        // 0x171634: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x171638u;
        goto label_171638;
    }
    ctx->pc = 0x171630u;
    {
        const bool branch_taken_0x171630 = (GPR_S64(ctx, 3) <= 0);
        ctx->pc = 0x171634u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x171630u;
        // 0x171634: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x171630) {
            ctx->pc = 0x171650u;
            goto label_171650;
        }
    }
    ctx->pc = 0x171638u;
label_171638:
    // 0x171638: 0x3c04003b  lui         $a0, 0x3B
    ctx->pc = 0x171638u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)59 << 16));
label_17163c:
    // 0x17163c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x17163cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_171640:
    // 0x171640: 0x2484e228  addiu       $a0, $a0, -0x1DD8
    ctx->pc = 0x171640u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294959656));
label_171644:
    // 0x171644: 0x8057124  j           func_15C490
label_171648:
    if (ctx->pc == 0x171648u) {
        ctx->pc = 0x171648u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x171644u;
        // 0x171648: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x17164Cu;
        goto label_17164c;
    }
    ctx->pc = 0x171644u;
    ctx->pc = 0x171648u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x171644u;
    // 0x171648: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15C490u;
    sub_0015C490_0x15c490(rdram, ctx, runtime); return;
    ctx->pc = 0x17164Cu;
label_17164c:
    // 0x17164c: 0x0  nop
    ctx->pc = 0x17164cu;
    // NOP
label_171650:
    // 0x171650: 0x3e00008  jr          $ra
label_171654:
    if (ctx->pc == 0x171654u) {
        ctx->pc = 0x171654u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x171650u;
        // 0x171654: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x171658u;
        goto label_fallthrough_0x171650;
    }
    ctx->pc = 0x171650u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x171654u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x171650u;
        // 0x171654: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x171650u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x171650:
    ctx->pc = 0x171658u;
}
