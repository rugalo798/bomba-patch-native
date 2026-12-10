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

// Function: sub_00122010
// Address: 0x122010 - 0x122f80
void sub_00122010_0x122010(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00122010_0x122010");
#endif

    switch (ctx->pc) {
        case 0x122010u: goto label_122010;
        case 0x122014u: goto label_122014;
        case 0x122018u: goto label_122018;
        case 0x12201cu: goto label_12201c;
        case 0x122020u: goto label_122020;
        case 0x122024u: goto label_122024;
        case 0x122028u: goto label_122028;
        case 0x12202cu: goto label_12202c;
        case 0x122030u: goto label_122030;
        case 0x122034u: goto label_122034;
        case 0x122038u: goto label_122038;
        case 0x12203cu: goto label_12203c;
        case 0x122040u: goto label_122040;
        case 0x122044u: goto label_122044;
        case 0x122048u: goto label_122048;
        case 0x12204cu: goto label_12204c;
        case 0x122050u: goto label_122050;
        case 0x122054u: goto label_122054;
        case 0x122058u: goto label_122058;
        case 0x12205cu: goto label_12205c;
        case 0x122060u: goto label_122060;
        case 0x122064u: goto label_122064;
        case 0x122068u: goto label_122068;
        case 0x12206cu: goto label_12206c;
        case 0x122070u: goto label_122070;
        case 0x122074u: goto label_122074;
        case 0x122078u: goto label_122078;
        case 0x12207cu: goto label_12207c;
        case 0x122080u: goto label_122080;
        case 0x122084u: goto label_122084;
        case 0x122088u: goto label_122088;
        case 0x12208cu: goto label_12208c;
        case 0x122090u: goto label_122090;
        case 0x122094u: goto label_122094;
        case 0x122098u: goto label_122098;
        case 0x12209cu: goto label_12209c;
        case 0x1220a0u: goto label_1220a0;
        case 0x1220a4u: goto label_1220a4;
        case 0x1220a8u: goto label_1220a8;
        case 0x1220acu: goto label_1220ac;
        case 0x1220b0u: goto label_1220b0;
        case 0x1220b4u: goto label_1220b4;
        case 0x1220b8u: goto label_1220b8;
        case 0x1220bcu: goto label_1220bc;
        case 0x1220c0u: goto label_1220c0;
        case 0x1220c4u: goto label_1220c4;
        case 0x1220c8u: goto label_1220c8;
        case 0x1220ccu: goto label_1220cc;
        case 0x1220d0u: goto label_1220d0;
        case 0x1220d4u: goto label_1220d4;
        case 0x1220d8u: goto label_1220d8;
        case 0x1220dcu: goto label_1220dc;
        case 0x1220e0u: goto label_1220e0;
        case 0x1220e4u: goto label_1220e4;
        case 0x1220e8u: goto label_1220e8;
        case 0x1220ecu: goto label_1220ec;
        case 0x1220f0u: goto label_1220f0;
        case 0x1220f4u: goto label_1220f4;
        case 0x1220f8u: goto label_1220f8;
        case 0x1220fcu: goto label_1220fc;
        case 0x122100u: goto label_122100;
        case 0x122104u: goto label_122104;
        case 0x122108u: goto label_122108;
        case 0x12210cu: goto label_12210c;
        case 0x122110u: goto label_122110;
        case 0x122114u: goto label_122114;
        case 0x122118u: goto label_122118;
        case 0x12211cu: goto label_12211c;
        case 0x122120u: goto label_122120;
        case 0x122124u: goto label_122124;
        case 0x122128u: goto label_122128;
        case 0x12212cu: goto label_12212c;
        case 0x122130u: goto label_122130;
        case 0x122134u: goto label_122134;
        case 0x122138u: goto label_122138;
        case 0x12213cu: goto label_12213c;
        case 0x122140u: goto label_122140;
        case 0x122144u: goto label_122144;
        case 0x122148u: goto label_122148;
        case 0x12214cu: goto label_12214c;
        case 0x122150u: goto label_122150;
        case 0x122154u: goto label_122154;
        case 0x122158u: goto label_122158;
        case 0x12215cu: goto label_12215c;
        case 0x122160u: goto label_122160;
        case 0x122164u: goto label_122164;
        case 0x122168u: goto label_122168;
        case 0x12216cu: goto label_12216c;
        case 0x122170u: goto label_122170;
        case 0x122174u: goto label_122174;
        case 0x122178u: goto label_122178;
        case 0x12217cu: goto label_12217c;
        case 0x122180u: goto label_122180;
        case 0x122184u: goto label_122184;
        case 0x122188u: goto label_122188;
        case 0x12218cu: goto label_12218c;
        case 0x122190u: goto label_122190;
        case 0x122194u: goto label_122194;
        case 0x122198u: goto label_122198;
        case 0x12219cu: goto label_12219c;
        case 0x1221a0u: goto label_1221a0;
        case 0x1221a4u: goto label_1221a4;
        case 0x1221a8u: goto label_1221a8;
        case 0x1221acu: goto label_1221ac;
        case 0x1221b0u: goto label_1221b0;
        case 0x1221b4u: goto label_1221b4;
        case 0x1221b8u: goto label_1221b8;
        case 0x1221bcu: goto label_1221bc;
        case 0x1221c0u: goto label_1221c0;
        case 0x1221c4u: goto label_1221c4;
        case 0x1221c8u: goto label_1221c8;
        case 0x1221ccu: goto label_1221cc;
        case 0x1221d0u: goto label_1221d0;
        case 0x1221d4u: goto label_1221d4;
        case 0x1221d8u: goto label_1221d8;
        case 0x1221dcu: goto label_1221dc;
        case 0x1221e0u: goto label_1221e0;
        case 0x1221e4u: goto label_1221e4;
        case 0x1221e8u: goto label_1221e8;
        case 0x1221ecu: goto label_1221ec;
        case 0x1221f0u: goto label_1221f0;
        case 0x1221f4u: goto label_1221f4;
        case 0x1221f8u: goto label_1221f8;
        case 0x1221fcu: goto label_1221fc;
        case 0x122200u: goto label_122200;
        case 0x122204u: goto label_122204;
        case 0x122208u: goto label_122208;
        case 0x12220cu: goto label_12220c;
        case 0x122210u: goto label_122210;
        case 0x122214u: goto label_122214;
        case 0x122218u: goto label_122218;
        case 0x12221cu: goto label_12221c;
        case 0x122220u: goto label_122220;
        case 0x122224u: goto label_122224;
        case 0x122228u: goto label_122228;
        case 0x12222cu: goto label_12222c;
        case 0x122230u: goto label_122230;
        case 0x122234u: goto label_122234;
        case 0x122238u: goto label_122238;
        case 0x12223cu: goto label_12223c;
        case 0x122240u: goto label_122240;
        case 0x122244u: goto label_122244;
        case 0x122248u: goto label_122248;
        case 0x12224cu: goto label_12224c;
        case 0x122250u: goto label_122250;
        case 0x122254u: goto label_122254;
        case 0x122258u: goto label_122258;
        case 0x12225cu: goto label_12225c;
        case 0x122260u: goto label_122260;
        case 0x122264u: goto label_122264;
        case 0x122268u: goto label_122268;
        case 0x12226cu: goto label_12226c;
        case 0x122270u: goto label_122270;
        case 0x122274u: goto label_122274;
        case 0x122278u: goto label_122278;
        case 0x12227cu: goto label_12227c;
        case 0x122280u: goto label_122280;
        case 0x122284u: goto label_122284;
        case 0x122288u: goto label_122288;
        case 0x12228cu: goto label_12228c;
        case 0x122290u: goto label_122290;
        case 0x122294u: goto label_122294;
        case 0x122298u: goto label_122298;
        case 0x12229cu: goto label_12229c;
        case 0x1222a0u: goto label_1222a0;
        case 0x1222a4u: goto label_1222a4;
        case 0x1222a8u: goto label_1222a8;
        case 0x1222acu: goto label_1222ac;
        case 0x1222b0u: goto label_1222b0;
        case 0x1222b4u: goto label_1222b4;
        case 0x1222b8u: goto label_1222b8;
        case 0x1222bcu: goto label_1222bc;
        case 0x1222c0u: goto label_1222c0;
        case 0x1222c4u: goto label_1222c4;
        case 0x1222c8u: goto label_1222c8;
        case 0x1222ccu: goto label_1222cc;
        case 0x1222d0u: goto label_1222d0;
        case 0x1222d4u: goto label_1222d4;
        case 0x1222d8u: goto label_1222d8;
        case 0x1222dcu: goto label_1222dc;
        case 0x1222e0u: goto label_1222e0;
        case 0x1222e4u: goto label_1222e4;
        case 0x1222e8u: goto label_1222e8;
        case 0x1222ecu: goto label_1222ec;
        case 0x1222f0u: goto label_1222f0;
        case 0x1222f4u: goto label_1222f4;
        case 0x1222f8u: goto label_1222f8;
        case 0x1222fcu: goto label_1222fc;
        case 0x122300u: goto label_122300;
        case 0x122304u: goto label_122304;
        case 0x122308u: goto label_122308;
        case 0x12230cu: goto label_12230c;
        case 0x122310u: goto label_122310;
        case 0x122314u: goto label_122314;
        case 0x122318u: goto label_122318;
        case 0x12231cu: goto label_12231c;
        case 0x122320u: goto label_122320;
        case 0x122324u: goto label_122324;
        case 0x122328u: goto label_122328;
        case 0x12232cu: goto label_12232c;
        case 0x122330u: goto label_122330;
        case 0x122334u: goto label_122334;
        case 0x122338u: goto label_122338;
        case 0x12233cu: goto label_12233c;
        case 0x122340u: goto label_122340;
        case 0x122344u: goto label_122344;
        case 0x122348u: goto label_122348;
        case 0x12234cu: goto label_12234c;
        case 0x122350u: goto label_122350;
        case 0x122354u: goto label_122354;
        case 0x122358u: goto label_122358;
        case 0x12235cu: goto label_12235c;
        case 0x122360u: goto label_122360;
        case 0x122364u: goto label_122364;
        case 0x122368u: goto label_122368;
        case 0x12236cu: goto label_12236c;
        case 0x122370u: goto label_122370;
        case 0x122374u: goto label_122374;
        case 0x122378u: goto label_122378;
        case 0x12237cu: goto label_12237c;
        case 0x122380u: goto label_122380;
        case 0x122384u: goto label_122384;
        case 0x122388u: goto label_122388;
        case 0x12238cu: goto label_12238c;
        case 0x122390u: goto label_122390;
        case 0x122394u: goto label_122394;
        case 0x122398u: goto label_122398;
        case 0x12239cu: goto label_12239c;
        case 0x1223a0u: goto label_1223a0;
        case 0x1223a4u: goto label_1223a4;
        case 0x1223a8u: goto label_1223a8;
        case 0x1223acu: goto label_1223ac;
        case 0x1223b0u: goto label_1223b0;
        case 0x1223b4u: goto label_1223b4;
        case 0x1223b8u: goto label_1223b8;
        case 0x1223bcu: goto label_1223bc;
        case 0x1223c0u: goto label_1223c0;
        case 0x1223c4u: goto label_1223c4;
        case 0x1223c8u: goto label_1223c8;
        case 0x1223ccu: goto label_1223cc;
        case 0x1223d0u: goto label_1223d0;
        case 0x1223d4u: goto label_1223d4;
        case 0x1223d8u: goto label_1223d8;
        case 0x1223dcu: goto label_1223dc;
        case 0x1223e0u: goto label_1223e0;
        case 0x1223e4u: goto label_1223e4;
        case 0x1223e8u: goto label_1223e8;
        case 0x1223ecu: goto label_1223ec;
        case 0x1223f0u: goto label_1223f0;
        case 0x1223f4u: goto label_1223f4;
        case 0x1223f8u: goto label_1223f8;
        case 0x1223fcu: goto label_1223fc;
        case 0x122400u: goto label_122400;
        case 0x122404u: goto label_122404;
        case 0x122408u: goto label_122408;
        case 0x12240cu: goto label_12240c;
        case 0x122410u: goto label_122410;
        case 0x122414u: goto label_122414;
        case 0x122418u: goto label_122418;
        case 0x12241cu: goto label_12241c;
        case 0x122420u: goto label_122420;
        case 0x122424u: goto label_122424;
        case 0x122428u: goto label_122428;
        case 0x12242cu: goto label_12242c;
        case 0x122430u: goto label_122430;
        case 0x122434u: goto label_122434;
        case 0x122438u: goto label_122438;
        case 0x12243cu: goto label_12243c;
        case 0x122440u: goto label_122440;
        case 0x122444u: goto label_122444;
        case 0x122448u: goto label_122448;
        case 0x12244cu: goto label_12244c;
        case 0x122450u: goto label_122450;
        case 0x122454u: goto label_122454;
        case 0x122458u: goto label_122458;
        case 0x12245cu: goto label_12245c;
        case 0x122460u: goto label_122460;
        case 0x122464u: goto label_122464;
        case 0x122468u: goto label_122468;
        case 0x12246cu: goto label_12246c;
        case 0x122470u: goto label_122470;
        case 0x122474u: goto label_122474;
        case 0x122478u: goto label_122478;
        case 0x12247cu: goto label_12247c;
        case 0x122480u: goto label_122480;
        case 0x122484u: goto label_122484;
        case 0x122488u: goto label_122488;
        case 0x12248cu: goto label_12248c;
        case 0x122490u: goto label_122490;
        case 0x122494u: goto label_122494;
        case 0x122498u: goto label_122498;
        case 0x12249cu: goto label_12249c;
        case 0x1224a0u: goto label_1224a0;
        case 0x1224a4u: goto label_1224a4;
        case 0x1224a8u: goto label_1224a8;
        case 0x1224acu: goto label_1224ac;
        case 0x1224b0u: goto label_1224b0;
        case 0x1224b4u: goto label_1224b4;
        case 0x1224b8u: goto label_1224b8;
        case 0x1224bcu: goto label_1224bc;
        case 0x1224c0u: goto label_1224c0;
        case 0x1224c4u: goto label_1224c4;
        case 0x1224c8u: goto label_1224c8;
        case 0x1224ccu: goto label_1224cc;
        case 0x1224d0u: goto label_1224d0;
        case 0x1224d4u: goto label_1224d4;
        case 0x1224d8u: goto label_1224d8;
        case 0x1224dcu: goto label_1224dc;
        case 0x1224e0u: goto label_1224e0;
        case 0x1224e4u: goto label_1224e4;
        case 0x1224e8u: goto label_1224e8;
        case 0x1224ecu: goto label_1224ec;
        case 0x1224f0u: goto label_1224f0;
        case 0x1224f4u: goto label_1224f4;
        case 0x1224f8u: goto label_1224f8;
        case 0x1224fcu: goto label_1224fc;
        case 0x122500u: goto label_122500;
        case 0x122504u: goto label_122504;
        case 0x122508u: goto label_122508;
        case 0x12250cu: goto label_12250c;
        case 0x122510u: goto label_122510;
        case 0x122514u: goto label_122514;
        case 0x122518u: goto label_122518;
        case 0x12251cu: goto label_12251c;
        case 0x122520u: goto label_122520;
        case 0x122524u: goto label_122524;
        case 0x122528u: goto label_122528;
        case 0x12252cu: goto label_12252c;
        case 0x122530u: goto label_122530;
        case 0x122534u: goto label_122534;
        case 0x122538u: goto label_122538;
        case 0x12253cu: goto label_12253c;
        case 0x122540u: goto label_122540;
        case 0x122544u: goto label_122544;
        case 0x122548u: goto label_122548;
        case 0x12254cu: goto label_12254c;
        case 0x122550u: goto label_122550;
        case 0x122554u: goto label_122554;
        case 0x122558u: goto label_122558;
        case 0x12255cu: goto label_12255c;
        case 0x122560u: goto label_122560;
        case 0x122564u: goto label_122564;
        case 0x122568u: goto label_122568;
        case 0x12256cu: goto label_12256c;
        case 0x122570u: goto label_122570;
        case 0x122574u: goto label_122574;
        case 0x122578u: goto label_122578;
        case 0x12257cu: goto label_12257c;
        case 0x122580u: goto label_122580;
        case 0x122584u: goto label_122584;
        case 0x122588u: goto label_122588;
        case 0x12258cu: goto label_12258c;
        case 0x122590u: goto label_122590;
        case 0x122594u: goto label_122594;
        case 0x122598u: goto label_122598;
        case 0x12259cu: goto label_12259c;
        case 0x1225a0u: goto label_1225a0;
        case 0x1225a4u: goto label_1225a4;
        case 0x1225a8u: goto label_1225a8;
        case 0x1225acu: goto label_1225ac;
        case 0x1225b0u: goto label_1225b0;
        case 0x1225b4u: goto label_1225b4;
        case 0x1225b8u: goto label_1225b8;
        case 0x1225bcu: goto label_1225bc;
        case 0x1225c0u: goto label_1225c0;
        case 0x1225c4u: goto label_1225c4;
        case 0x1225c8u: goto label_1225c8;
        case 0x1225ccu: goto label_1225cc;
        case 0x1225d0u: goto label_1225d0;
        case 0x1225d4u: goto label_1225d4;
        case 0x1225d8u: goto label_1225d8;
        case 0x1225dcu: goto label_1225dc;
        case 0x1225e0u: goto label_1225e0;
        case 0x1225e4u: goto label_1225e4;
        case 0x1225e8u: goto label_1225e8;
        case 0x1225ecu: goto label_1225ec;
        case 0x1225f0u: goto label_1225f0;
        case 0x1225f4u: goto label_1225f4;
        case 0x1225f8u: goto label_1225f8;
        case 0x1225fcu: goto label_1225fc;
        case 0x122600u: goto label_122600;
        case 0x122604u: goto label_122604;
        case 0x122608u: goto label_122608;
        case 0x12260cu: goto label_12260c;
        case 0x122610u: goto label_122610;
        case 0x122614u: goto label_122614;
        case 0x122618u: goto label_122618;
        case 0x12261cu: goto label_12261c;
        case 0x122620u: goto label_122620;
        case 0x122624u: goto label_122624;
        case 0x122628u: goto label_122628;
        case 0x12262cu: goto label_12262c;
        case 0x122630u: goto label_122630;
        case 0x122634u: goto label_122634;
        case 0x122638u: goto label_122638;
        case 0x12263cu: goto label_12263c;
        case 0x122640u: goto label_122640;
        case 0x122644u: goto label_122644;
        case 0x122648u: goto label_122648;
        case 0x12264cu: goto label_12264c;
        case 0x122650u: goto label_122650;
        case 0x122654u: goto label_122654;
        case 0x122658u: goto label_122658;
        case 0x12265cu: goto label_12265c;
        case 0x122660u: goto label_122660;
        case 0x122664u: goto label_122664;
        case 0x122668u: goto label_122668;
        case 0x12266cu: goto label_12266c;
        case 0x122670u: goto label_122670;
        case 0x122674u: goto label_122674;
        case 0x122678u: goto label_122678;
        case 0x12267cu: goto label_12267c;
        case 0x122680u: goto label_122680;
        case 0x122684u: goto label_122684;
        case 0x122688u: goto label_122688;
        case 0x12268cu: goto label_12268c;
        case 0x122690u: goto label_122690;
        case 0x122694u: goto label_122694;
        case 0x122698u: goto label_122698;
        case 0x12269cu: goto label_12269c;
        case 0x1226a0u: goto label_1226a0;
        case 0x1226a4u: goto label_1226a4;
        case 0x1226a8u: goto label_1226a8;
        case 0x1226acu: goto label_1226ac;
        case 0x1226b0u: goto label_1226b0;
        case 0x1226b4u: goto label_1226b4;
        case 0x1226b8u: goto label_1226b8;
        case 0x1226bcu: goto label_1226bc;
        case 0x1226c0u: goto label_1226c0;
        case 0x1226c4u: goto label_1226c4;
        case 0x1226c8u: goto label_1226c8;
        case 0x1226ccu: goto label_1226cc;
        case 0x1226d0u: goto label_1226d0;
        case 0x1226d4u: goto label_1226d4;
        case 0x1226d8u: goto label_1226d8;
        case 0x1226dcu: goto label_1226dc;
        case 0x1226e0u: goto label_1226e0;
        case 0x1226e4u: goto label_1226e4;
        case 0x1226e8u: goto label_1226e8;
        case 0x1226ecu: goto label_1226ec;
        case 0x1226f0u: goto label_1226f0;
        case 0x1226f4u: goto label_1226f4;
        case 0x1226f8u: goto label_1226f8;
        case 0x1226fcu: goto label_1226fc;
        case 0x122700u: goto label_122700;
        case 0x122704u: goto label_122704;
        case 0x122708u: goto label_122708;
        case 0x12270cu: goto label_12270c;
        case 0x122710u: goto label_122710;
        case 0x122714u: goto label_122714;
        case 0x122718u: goto label_122718;
        case 0x12271cu: goto label_12271c;
        case 0x122720u: goto label_122720;
        case 0x122724u: goto label_122724;
        case 0x122728u: goto label_122728;
        case 0x12272cu: goto label_12272c;
        case 0x122730u: goto label_122730;
        case 0x122734u: goto label_122734;
        case 0x122738u: goto label_122738;
        case 0x12273cu: goto label_12273c;
        case 0x122740u: goto label_122740;
        case 0x122744u: goto label_122744;
        case 0x122748u: goto label_122748;
        case 0x12274cu: goto label_12274c;
        case 0x122750u: goto label_122750;
        case 0x122754u: goto label_122754;
        case 0x122758u: goto label_122758;
        case 0x12275cu: goto label_12275c;
        case 0x122760u: goto label_122760;
        case 0x122764u: goto label_122764;
        case 0x122768u: goto label_122768;
        case 0x12276cu: goto label_12276c;
        case 0x122770u: goto label_122770;
        case 0x122774u: goto label_122774;
        case 0x122778u: goto label_122778;
        case 0x12277cu: goto label_12277c;
        case 0x122780u: goto label_122780;
        case 0x122784u: goto label_122784;
        case 0x122788u: goto label_122788;
        case 0x12278cu: goto label_12278c;
        case 0x122790u: goto label_122790;
        case 0x122794u: goto label_122794;
        case 0x122798u: goto label_122798;
        case 0x12279cu: goto label_12279c;
        case 0x1227a0u: goto label_1227a0;
        case 0x1227a4u: goto label_1227a4;
        case 0x1227a8u: goto label_1227a8;
        case 0x1227acu: goto label_1227ac;
        case 0x1227b0u: goto label_1227b0;
        case 0x1227b4u: goto label_1227b4;
        case 0x1227b8u: goto label_1227b8;
        case 0x1227bcu: goto label_1227bc;
        case 0x1227c0u: goto label_1227c0;
        case 0x1227c4u: goto label_1227c4;
        case 0x1227c8u: goto label_1227c8;
        case 0x1227ccu: goto label_1227cc;
        case 0x1227d0u: goto label_1227d0;
        case 0x1227d4u: goto label_1227d4;
        case 0x1227d8u: goto label_1227d8;
        case 0x1227dcu: goto label_1227dc;
        case 0x1227e0u: goto label_1227e0;
        case 0x1227e4u: goto label_1227e4;
        case 0x1227e8u: goto label_1227e8;
        case 0x1227ecu: goto label_1227ec;
        case 0x1227f0u: goto label_1227f0;
        case 0x1227f4u: goto label_1227f4;
        case 0x1227f8u: goto label_1227f8;
        case 0x1227fcu: goto label_1227fc;
        case 0x122800u: goto label_122800;
        case 0x122804u: goto label_122804;
        case 0x122808u: goto label_122808;
        case 0x12280cu: goto label_12280c;
        case 0x122810u: goto label_122810;
        case 0x122814u: goto label_122814;
        case 0x122818u: goto label_122818;
        case 0x12281cu: goto label_12281c;
        case 0x122820u: goto label_122820;
        case 0x122824u: goto label_122824;
        case 0x122828u: goto label_122828;
        case 0x12282cu: goto label_12282c;
        case 0x122830u: goto label_122830;
        case 0x122834u: goto label_122834;
        case 0x122838u: goto label_122838;
        case 0x12283cu: goto label_12283c;
        case 0x122840u: goto label_122840;
        case 0x122844u: goto label_122844;
        case 0x122848u: goto label_122848;
        case 0x12284cu: goto label_12284c;
        case 0x122850u: goto label_122850;
        case 0x122854u: goto label_122854;
        case 0x122858u: goto label_122858;
        case 0x12285cu: goto label_12285c;
        case 0x122860u: goto label_122860;
        case 0x122864u: goto label_122864;
        case 0x122868u: goto label_122868;
        case 0x12286cu: goto label_12286c;
        case 0x122870u: goto label_122870;
        case 0x122874u: goto label_122874;
        case 0x122878u: goto label_122878;
        case 0x12287cu: goto label_12287c;
        case 0x122880u: goto label_122880;
        case 0x122884u: goto label_122884;
        case 0x122888u: goto label_122888;
        case 0x12288cu: goto label_12288c;
        case 0x122890u: goto label_122890;
        case 0x122894u: goto label_122894;
        case 0x122898u: goto label_122898;
        case 0x12289cu: goto label_12289c;
        case 0x1228a0u: goto label_1228a0;
        case 0x1228a4u: goto label_1228a4;
        case 0x1228a8u: goto label_1228a8;
        case 0x1228acu: goto label_1228ac;
        case 0x1228b0u: goto label_1228b0;
        case 0x1228b4u: goto label_1228b4;
        case 0x1228b8u: goto label_1228b8;
        case 0x1228bcu: goto label_1228bc;
        case 0x1228c0u: goto label_1228c0;
        case 0x1228c4u: goto label_1228c4;
        case 0x1228c8u: goto label_1228c8;
        case 0x1228ccu: goto label_1228cc;
        case 0x1228d0u: goto label_1228d0;
        case 0x1228d4u: goto label_1228d4;
        case 0x1228d8u: goto label_1228d8;
        case 0x1228dcu: goto label_1228dc;
        case 0x1228e0u: goto label_1228e0;
        case 0x1228e4u: goto label_1228e4;
        case 0x1228e8u: goto label_1228e8;
        case 0x1228ecu: goto label_1228ec;
        case 0x1228f0u: goto label_1228f0;
        case 0x1228f4u: goto label_1228f4;
        case 0x1228f8u: goto label_1228f8;
        case 0x1228fcu: goto label_1228fc;
        case 0x122900u: goto label_122900;
        case 0x122904u: goto label_122904;
        case 0x122908u: goto label_122908;
        case 0x12290cu: goto label_12290c;
        case 0x122910u: goto label_122910;
        case 0x122914u: goto label_122914;
        case 0x122918u: goto label_122918;
        case 0x12291cu: goto label_12291c;
        case 0x122920u: goto label_122920;
        case 0x122924u: goto label_122924;
        case 0x122928u: goto label_122928;
        case 0x12292cu: goto label_12292c;
        case 0x122930u: goto label_122930;
        case 0x122934u: goto label_122934;
        case 0x122938u: goto label_122938;
        case 0x12293cu: goto label_12293c;
        case 0x122940u: goto label_122940;
        case 0x122944u: goto label_122944;
        case 0x122948u: goto label_122948;
        case 0x12294cu: goto label_12294c;
        case 0x122950u: goto label_122950;
        case 0x122954u: goto label_122954;
        case 0x122958u: goto label_122958;
        case 0x12295cu: goto label_12295c;
        case 0x122960u: goto label_122960;
        case 0x122964u: goto label_122964;
        case 0x122968u: goto label_122968;
        case 0x12296cu: goto label_12296c;
        case 0x122970u: goto label_122970;
        case 0x122974u: goto label_122974;
        case 0x122978u: goto label_122978;
        case 0x12297cu: goto label_12297c;
        case 0x122980u: goto label_122980;
        case 0x122984u: goto label_122984;
        case 0x122988u: goto label_122988;
        case 0x12298cu: goto label_12298c;
        case 0x122990u: goto label_122990;
        case 0x122994u: goto label_122994;
        case 0x122998u: goto label_122998;
        case 0x12299cu: goto label_12299c;
        case 0x1229a0u: goto label_1229a0;
        case 0x1229a4u: goto label_1229a4;
        case 0x1229a8u: goto label_1229a8;
        case 0x1229acu: goto label_1229ac;
        case 0x1229b0u: goto label_1229b0;
        case 0x1229b4u: goto label_1229b4;
        case 0x1229b8u: goto label_1229b8;
        case 0x1229bcu: goto label_1229bc;
        case 0x1229c0u: goto label_1229c0;
        case 0x1229c4u: goto label_1229c4;
        case 0x1229c8u: goto label_1229c8;
        case 0x1229ccu: goto label_1229cc;
        case 0x1229d0u: goto label_1229d0;
        case 0x1229d4u: goto label_1229d4;
        case 0x1229d8u: goto label_1229d8;
        case 0x1229dcu: goto label_1229dc;
        case 0x1229e0u: goto label_1229e0;
        case 0x1229e4u: goto label_1229e4;
        case 0x1229e8u: goto label_1229e8;
        case 0x1229ecu: goto label_1229ec;
        case 0x1229f0u: goto label_1229f0;
        case 0x1229f4u: goto label_1229f4;
        case 0x1229f8u: goto label_1229f8;
        case 0x1229fcu: goto label_1229fc;
        case 0x122a00u: goto label_122a00;
        case 0x122a04u: goto label_122a04;
        case 0x122a08u: goto label_122a08;
        case 0x122a0cu: goto label_122a0c;
        case 0x122a10u: goto label_122a10;
        case 0x122a14u: goto label_122a14;
        case 0x122a18u: goto label_122a18;
        case 0x122a1cu: goto label_122a1c;
        case 0x122a20u: goto label_122a20;
        case 0x122a24u: goto label_122a24;
        case 0x122a28u: goto label_122a28;
        case 0x122a2cu: goto label_122a2c;
        case 0x122a30u: goto label_122a30;
        case 0x122a34u: goto label_122a34;
        case 0x122a38u: goto label_122a38;
        case 0x122a3cu: goto label_122a3c;
        case 0x122a40u: goto label_122a40;
        case 0x122a44u: goto label_122a44;
        case 0x122a48u: goto label_122a48;
        case 0x122a4cu: goto label_122a4c;
        case 0x122a50u: goto label_122a50;
        case 0x122a54u: goto label_122a54;
        case 0x122a58u: goto label_122a58;
        case 0x122a5cu: goto label_122a5c;
        case 0x122a60u: goto label_122a60;
        case 0x122a64u: goto label_122a64;
        case 0x122a68u: goto label_122a68;
        case 0x122a6cu: goto label_122a6c;
        case 0x122a70u: goto label_122a70;
        case 0x122a74u: goto label_122a74;
        case 0x122a78u: goto label_122a78;
        case 0x122a7cu: goto label_122a7c;
        case 0x122a80u: goto label_122a80;
        case 0x122a84u: goto label_122a84;
        case 0x122a88u: goto label_122a88;
        case 0x122a8cu: goto label_122a8c;
        case 0x122a90u: goto label_122a90;
        case 0x122a94u: goto label_122a94;
        case 0x122a98u: goto label_122a98;
        case 0x122a9cu: goto label_122a9c;
        case 0x122aa0u: goto label_122aa0;
        case 0x122aa4u: goto label_122aa4;
        case 0x122aa8u: goto label_122aa8;
        case 0x122aacu: goto label_122aac;
        case 0x122ab0u: goto label_122ab0;
        case 0x122ab4u: goto label_122ab4;
        case 0x122ab8u: goto label_122ab8;
        case 0x122abcu: goto label_122abc;
        case 0x122ac0u: goto label_122ac0;
        case 0x122ac4u: goto label_122ac4;
        case 0x122ac8u: goto label_122ac8;
        case 0x122accu: goto label_122acc;
        case 0x122ad0u: goto label_122ad0;
        case 0x122ad4u: goto label_122ad4;
        case 0x122ad8u: goto label_122ad8;
        case 0x122adcu: goto label_122adc;
        case 0x122ae0u: goto label_122ae0;
        case 0x122ae4u: goto label_122ae4;
        case 0x122ae8u: goto label_122ae8;
        case 0x122aecu: goto label_122aec;
        case 0x122af0u: goto label_122af0;
        case 0x122af4u: goto label_122af4;
        case 0x122af8u: goto label_122af8;
        case 0x122afcu: goto label_122afc;
        case 0x122b00u: goto label_122b00;
        case 0x122b04u: goto label_122b04;
        case 0x122b08u: goto label_122b08;
        case 0x122b0cu: goto label_122b0c;
        case 0x122b10u: goto label_122b10;
        case 0x122b14u: goto label_122b14;
        case 0x122b18u: goto label_122b18;
        case 0x122b1cu: goto label_122b1c;
        case 0x122b20u: goto label_122b20;
        case 0x122b24u: goto label_122b24;
        case 0x122b28u: goto label_122b28;
        case 0x122b2cu: goto label_122b2c;
        case 0x122b30u: goto label_122b30;
        case 0x122b34u: goto label_122b34;
        case 0x122b38u: goto label_122b38;
        case 0x122b3cu: goto label_122b3c;
        case 0x122b40u: goto label_122b40;
        case 0x122b44u: goto label_122b44;
        case 0x122b48u: goto label_122b48;
        case 0x122b4cu: goto label_122b4c;
        case 0x122b50u: goto label_122b50;
        case 0x122b54u: goto label_122b54;
        case 0x122b58u: goto label_122b58;
        case 0x122b5cu: goto label_122b5c;
        case 0x122b60u: goto label_122b60;
        case 0x122b64u: goto label_122b64;
        case 0x122b68u: goto label_122b68;
        case 0x122b6cu: goto label_122b6c;
        case 0x122b70u: goto label_122b70;
        case 0x122b74u: goto label_122b74;
        case 0x122b78u: goto label_122b78;
        case 0x122b7cu: goto label_122b7c;
        case 0x122b80u: goto label_122b80;
        case 0x122b84u: goto label_122b84;
        case 0x122b88u: goto label_122b88;
        case 0x122b8cu: goto label_122b8c;
        case 0x122b90u: goto label_122b90;
        case 0x122b94u: goto label_122b94;
        case 0x122b98u: goto label_122b98;
        case 0x122b9cu: goto label_122b9c;
        case 0x122ba0u: goto label_122ba0;
        case 0x122ba4u: goto label_122ba4;
        case 0x122ba8u: goto label_122ba8;
        case 0x122bacu: goto label_122bac;
        case 0x122bb0u: goto label_122bb0;
        case 0x122bb4u: goto label_122bb4;
        case 0x122bb8u: goto label_122bb8;
        case 0x122bbcu: goto label_122bbc;
        case 0x122bc0u: goto label_122bc0;
        case 0x122bc4u: goto label_122bc4;
        case 0x122bc8u: goto label_122bc8;
        case 0x122bccu: goto label_122bcc;
        case 0x122bd0u: goto label_122bd0;
        case 0x122bd4u: goto label_122bd4;
        case 0x122bd8u: goto label_122bd8;
        case 0x122bdcu: goto label_122bdc;
        case 0x122be0u: goto label_122be0;
        case 0x122be4u: goto label_122be4;
        case 0x122be8u: goto label_122be8;
        case 0x122becu: goto label_122bec;
        case 0x122bf0u: goto label_122bf0;
        case 0x122bf4u: goto label_122bf4;
        case 0x122bf8u: goto label_122bf8;
        case 0x122bfcu: goto label_122bfc;
        case 0x122c00u: goto label_122c00;
        case 0x122c04u: goto label_122c04;
        case 0x122c08u: goto label_122c08;
        case 0x122c0cu: goto label_122c0c;
        case 0x122c10u: goto label_122c10;
        case 0x122c14u: goto label_122c14;
        case 0x122c18u: goto label_122c18;
        case 0x122c1cu: goto label_122c1c;
        case 0x122c20u: goto label_122c20;
        case 0x122c24u: goto label_122c24;
        case 0x122c28u: goto label_122c28;
        case 0x122c2cu: goto label_122c2c;
        case 0x122c30u: goto label_122c30;
        case 0x122c34u: goto label_122c34;
        case 0x122c38u: goto label_122c38;
        case 0x122c3cu: goto label_122c3c;
        case 0x122c40u: goto label_122c40;
        case 0x122c44u: goto label_122c44;
        case 0x122c48u: goto label_122c48;
        case 0x122c4cu: goto label_122c4c;
        case 0x122c50u: goto label_122c50;
        case 0x122c54u: goto label_122c54;
        case 0x122c58u: goto label_122c58;
        case 0x122c5cu: goto label_122c5c;
        case 0x122c60u: goto label_122c60;
        case 0x122c64u: goto label_122c64;
        case 0x122c68u: goto label_122c68;
        case 0x122c6cu: goto label_122c6c;
        case 0x122c70u: goto label_122c70;
        case 0x122c74u: goto label_122c74;
        case 0x122c78u: goto label_122c78;
        case 0x122c7cu: goto label_122c7c;
        case 0x122c80u: goto label_122c80;
        case 0x122c84u: goto label_122c84;
        case 0x122c88u: goto label_122c88;
        case 0x122c8cu: goto label_122c8c;
        case 0x122c90u: goto label_122c90;
        case 0x122c94u: goto label_122c94;
        case 0x122c98u: goto label_122c98;
        case 0x122c9cu: goto label_122c9c;
        case 0x122ca0u: goto label_122ca0;
        case 0x122ca4u: goto label_122ca4;
        case 0x122ca8u: goto label_122ca8;
        case 0x122cacu: goto label_122cac;
        case 0x122cb0u: goto label_122cb0;
        case 0x122cb4u: goto label_122cb4;
        case 0x122cb8u: goto label_122cb8;
        case 0x122cbcu: goto label_122cbc;
        case 0x122cc0u: goto label_122cc0;
        case 0x122cc4u: goto label_122cc4;
        case 0x122cc8u: goto label_122cc8;
        case 0x122cccu: goto label_122ccc;
        case 0x122cd0u: goto label_122cd0;
        case 0x122cd4u: goto label_122cd4;
        case 0x122cd8u: goto label_122cd8;
        case 0x122cdcu: goto label_122cdc;
        case 0x122ce0u: goto label_122ce0;
        case 0x122ce4u: goto label_122ce4;
        case 0x122ce8u: goto label_122ce8;
        case 0x122cecu: goto label_122cec;
        case 0x122cf0u: goto label_122cf0;
        case 0x122cf4u: goto label_122cf4;
        case 0x122cf8u: goto label_122cf8;
        case 0x122cfcu: goto label_122cfc;
        case 0x122d00u: goto label_122d00;
        case 0x122d04u: goto label_122d04;
        case 0x122d08u: goto label_122d08;
        case 0x122d0cu: goto label_122d0c;
        case 0x122d10u: goto label_122d10;
        case 0x122d14u: goto label_122d14;
        case 0x122d18u: goto label_122d18;
        case 0x122d1cu: goto label_122d1c;
        case 0x122d20u: goto label_122d20;
        case 0x122d24u: goto label_122d24;
        case 0x122d28u: goto label_122d28;
        case 0x122d2cu: goto label_122d2c;
        case 0x122d30u: goto label_122d30;
        case 0x122d34u: goto label_122d34;
        case 0x122d38u: goto label_122d38;
        case 0x122d3cu: goto label_122d3c;
        case 0x122d40u: goto label_122d40;
        case 0x122d44u: goto label_122d44;
        case 0x122d48u: goto label_122d48;
        case 0x122d4cu: goto label_122d4c;
        case 0x122d50u: goto label_122d50;
        case 0x122d54u: goto label_122d54;
        case 0x122d58u: goto label_122d58;
        case 0x122d5cu: goto label_122d5c;
        case 0x122d60u: goto label_122d60;
        case 0x122d64u: goto label_122d64;
        case 0x122d68u: goto label_122d68;
        case 0x122d6cu: goto label_122d6c;
        case 0x122d70u: goto label_122d70;
        case 0x122d74u: goto label_122d74;
        case 0x122d78u: goto label_122d78;
        case 0x122d7cu: goto label_122d7c;
        case 0x122d80u: goto label_122d80;
        case 0x122d84u: goto label_122d84;
        case 0x122d88u: goto label_122d88;
        case 0x122d8cu: goto label_122d8c;
        case 0x122d90u: goto label_122d90;
        case 0x122d94u: goto label_122d94;
        case 0x122d98u: goto label_122d98;
        case 0x122d9cu: goto label_122d9c;
        case 0x122da0u: goto label_122da0;
        case 0x122da4u: goto label_122da4;
        case 0x122da8u: goto label_122da8;
        case 0x122dacu: goto label_122dac;
        case 0x122db0u: goto label_122db0;
        case 0x122db4u: goto label_122db4;
        case 0x122db8u: goto label_122db8;
        case 0x122dbcu: goto label_122dbc;
        case 0x122dc0u: goto label_122dc0;
        case 0x122dc4u: goto label_122dc4;
        case 0x122dc8u: goto label_122dc8;
        case 0x122dccu: goto label_122dcc;
        case 0x122dd0u: goto label_122dd0;
        case 0x122dd4u: goto label_122dd4;
        case 0x122dd8u: goto label_122dd8;
        case 0x122ddcu: goto label_122ddc;
        case 0x122de0u: goto label_122de0;
        case 0x122de4u: goto label_122de4;
        case 0x122de8u: goto label_122de8;
        case 0x122decu: goto label_122dec;
        case 0x122df0u: goto label_122df0;
        case 0x122df4u: goto label_122df4;
        case 0x122df8u: goto label_122df8;
        case 0x122dfcu: goto label_122dfc;
        case 0x122e00u: goto label_122e00;
        case 0x122e04u: goto label_122e04;
        case 0x122e08u: goto label_122e08;
        case 0x122e0cu: goto label_122e0c;
        case 0x122e10u: goto label_122e10;
        case 0x122e14u: goto label_122e14;
        case 0x122e18u: goto label_122e18;
        case 0x122e1cu: goto label_122e1c;
        case 0x122e20u: goto label_122e20;
        case 0x122e24u: goto label_122e24;
        case 0x122e28u: goto label_122e28;
        case 0x122e2cu: goto label_122e2c;
        case 0x122e30u: goto label_122e30;
        case 0x122e34u: goto label_122e34;
        case 0x122e38u: goto label_122e38;
        case 0x122e3cu: goto label_122e3c;
        case 0x122e40u: goto label_122e40;
        case 0x122e44u: goto label_122e44;
        case 0x122e48u: goto label_122e48;
        case 0x122e4cu: goto label_122e4c;
        case 0x122e50u: goto label_122e50;
        case 0x122e54u: goto label_122e54;
        case 0x122e58u: goto label_122e58;
        case 0x122e5cu: goto label_122e5c;
        case 0x122e60u: goto label_122e60;
        case 0x122e64u: goto label_122e64;
        case 0x122e68u: goto label_122e68;
        case 0x122e6cu: goto label_122e6c;
        case 0x122e70u: goto label_122e70;
        case 0x122e74u: goto label_122e74;
        case 0x122e78u: goto label_122e78;
        case 0x122e7cu: goto label_122e7c;
        case 0x122e80u: goto label_122e80;
        case 0x122e84u: goto label_122e84;
        case 0x122e88u: goto label_122e88;
        case 0x122e8cu: goto label_122e8c;
        case 0x122e90u: goto label_122e90;
        case 0x122e94u: goto label_122e94;
        case 0x122e98u: goto label_122e98;
        case 0x122e9cu: goto label_122e9c;
        case 0x122ea0u: goto label_122ea0;
        case 0x122ea4u: goto label_122ea4;
        case 0x122ea8u: goto label_122ea8;
        case 0x122eacu: goto label_122eac;
        case 0x122eb0u: goto label_122eb0;
        case 0x122eb4u: goto label_122eb4;
        case 0x122eb8u: goto label_122eb8;
        case 0x122ebcu: goto label_122ebc;
        case 0x122ec0u: goto label_122ec0;
        case 0x122ec4u: goto label_122ec4;
        case 0x122ec8u: goto label_122ec8;
        case 0x122eccu: goto label_122ecc;
        case 0x122ed0u: goto label_122ed0;
        case 0x122ed4u: goto label_122ed4;
        case 0x122ed8u: goto label_122ed8;
        case 0x122edcu: goto label_122edc;
        case 0x122ee0u: goto label_122ee0;
        case 0x122ee4u: goto label_122ee4;
        case 0x122ee8u: goto label_122ee8;
        case 0x122eecu: goto label_122eec;
        case 0x122ef0u: goto label_122ef0;
        case 0x122ef4u: goto label_122ef4;
        case 0x122ef8u: goto label_122ef8;
        case 0x122efcu: goto label_122efc;
        case 0x122f00u: goto label_122f00;
        case 0x122f04u: goto label_122f04;
        case 0x122f08u: goto label_122f08;
        case 0x122f0cu: goto label_122f0c;
        case 0x122f10u: goto label_122f10;
        case 0x122f14u: goto label_122f14;
        case 0x122f18u: goto label_122f18;
        case 0x122f1cu: goto label_122f1c;
        case 0x122f20u: goto label_122f20;
        case 0x122f24u: goto label_122f24;
        case 0x122f28u: goto label_122f28;
        case 0x122f2cu: goto label_122f2c;
        case 0x122f30u: goto label_122f30;
        case 0x122f34u: goto label_122f34;
        case 0x122f38u: goto label_122f38;
        case 0x122f3cu: goto label_122f3c;
        case 0x122f40u: goto label_122f40;
        case 0x122f44u: goto label_122f44;
        case 0x122f48u: goto label_122f48;
        case 0x122f4cu: goto label_122f4c;
        case 0x122f50u: goto label_122f50;
        case 0x122f54u: goto label_122f54;
        case 0x122f58u: goto label_122f58;
        case 0x122f5cu: goto label_122f5c;
        case 0x122f60u: goto label_122f60;
        case 0x122f64u: goto label_122f64;
        case 0x122f68u: goto label_122f68;
        case 0x122f6cu: goto label_122f6c;
        case 0x122f70u: goto label_122f70;
        case 0x122f74u: goto label_122f74;
        case 0x122f78u: goto label_122f78;
        case 0x122f7cu: goto label_122f7c;
        default: break;
    }

    ctx->pc = 0x122010u;

label_122010:
    // 0x122010: 0x27bdff20  addiu       $sp, $sp, -0xE0
    ctx->pc = 0x122010u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967072));
label_122014:
    // 0x122014: 0xffbf00a0  sd          $ra, 0xA0($sp)
    ctx->pc = 0x122014u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 160), GPR_U64(ctx, 31));
label_122018:
    // 0x122018: 0x7fbe0090  sq          $fp, 0x90($sp)
    ctx->pc = 0x122018u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 30));
label_12201c:
    // 0x12201c: 0x7fb70080  sq          $s7, 0x80($sp)
    ctx->pc = 0x12201cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 23));
label_122020:
    // 0x122020: 0x7fb60070  sq          $s6, 0x70($sp)
    ctx->pc = 0x122020u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 22));
label_122024:
    // 0x122024: 0x7fb50060  sq          $s5, 0x60($sp)
    ctx->pc = 0x122024u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 21));
label_122028:
    // 0x122028: 0xc0b02d  daddu       $s6, $a2, $zero
    ctx->pc = 0x122028u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_12202c:
    // 0x12202c: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x12202cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
label_122030:
    // 0x122030: 0xa0a82d  daddu       $s5, $a1, $zero
    ctx->pc = 0x122030u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_122034:
    // 0x122034: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x122034u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
label_122038:
    // 0x122038: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x122038u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
label_12203c:
    // 0x12203c: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x12203cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_122040:
    // 0x122040: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x122040u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_122044:
    // 0x122044: 0x8c970038  lw          $s7, 0x38($a0)
    ctx->pc = 0x122044u;
    SET_GPR_S32(ctx, 23, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 56)));
label_122048:
    // 0x122048: 0x8c820034  lw          $v0, 0x34($a0)
    ctx->pc = 0x122048u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 52)));
label_12204c:
    // 0x12204c: 0x8cb10000  lw          $s1, 0x0($a1)
    ctx->pc = 0x12204cu;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_122050:
    // 0x122050: 0x8cb00004  lw          $s0, 0x4($a1)
    ctx->pc = 0x122050u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_122054:
    // 0x122054: 0xdc930020  ld          $s3, 0x20($a0)
    ctx->pc = 0x122054u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 4), 32)));
label_122058:
    // 0x122058: 0x8c92001c  lw          $s2, 0x1C($a0)
    ctx->pc = 0x122058u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 28)));
label_12205c:
    // 0x12205c: 0x2e2082b  sltu        $at, $s7, $v0
    ctx->pc = 0x12205cu;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 23) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_122060:
    // 0x122060: 0x10200004  beqz        $at, . + 4 + (0x4 << 2)
label_122064:
    if (ctx->pc == 0x122064u) {
        ctx->pc = 0x122064u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x122060u;
        // 0x122064: 0x80a02d  daddu       $s4, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x122068u;
        goto label_122068;
    }
    ctx->pc = 0x122060u;
    {
        const bool branch_taken_0x122060 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x122064u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x122060u;
        // 0x122064: 0x80a02d  daddu       $s4, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x122060) {
            ctx->pc = 0x122074u;
            goto label_122074;
        }
    }
    ctx->pc = 0x122068u;
label_122068:
    // 0x122068: 0x571023  subu        $v0, $v0, $s7
    ctx->pc = 0x122068u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 23)));
label_12206c:
    // 0x12206c: 0x10000003  b           . + 4 + (0x3 << 2)
label_122070:
    if (ctx->pc == 0x122070u) {
        ctx->pc = 0x122070u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12206Cu;
        // 0x122070: 0x245effff  addiu       $fp, $v0, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x122074u;
        goto label_122074;
    }
    ctx->pc = 0x12206Cu;
    {
        const bool branch_taken_0x12206c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x122070u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12206Cu;
        // 0x122070: 0x245effff  addiu       $fp, $v0, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12206c) {
            ctx->pc = 0x12207Cu;
            goto label_12207c;
        }
    }
    ctx->pc = 0x122074u;
label_122074:
    // 0x122074: 0x8e820030  lw          $v0, 0x30($s4)
    ctx->pc = 0x122074u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 48)));
label_122078:
    // 0x122078: 0x57f023  subu        $fp, $v0, $s7
    ctx->pc = 0x122078u;
    SET_GPR_S32(ctx, 30, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 23)));
label_12207c:
    // 0x12207c: 0x8e820000  lw          $v0, 0x0($s4)
    ctx->pc = 0x12207cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
label_122080:
    // 0x122080: 0x2c41000a  sltiu       $at, $v0, 0xA
    ctx->pc = 0x122080u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
label_122084:
    // 0x122084: 0x10200246  beqz        $at, . + 4 + (0x246 << 2)
label_122088:
    if (ctx->pc == 0x122088u) {
        ctx->pc = 0x12208Cu;
        goto label_12208c;
    }
    ctx->pc = 0x122084u;
    {
        const bool branch_taken_0x122084 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x122084) {
            ctx->pc = 0x1229A0u;
            goto label_1229a0;
        }
    }
    ctx->pc = 0x12208Cu;
label_12208c:
    // 0x12208c: 0x3c03003b  lui         $v1, 0x3B
    ctx->pc = 0x12208cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)59 << 16));
label_122090:
    // 0x122090: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x122090u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_122094:
    // 0x122094: 0x24638490  addiu       $v1, $v1, -0x7B70
    ctx->pc = 0x122094u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294935696));
label_122098:
    // 0x122098: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x122098u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_12209c:
    // 0x12209c: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x12209cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_1220a0:
    // 0x1220a0: 0x400008  jr          $v0
label_1220a4:
    if (ctx->pc == 0x1220A4u) {
        ctx->pc = 0x1220A8u;
        goto label_1220a8;
    }
    ctx->pc = 0x1220A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x1220A8u: goto label_1220a8;
            case 0x1221DCu: goto label_1221dc;
            case 0x122270u: goto label_122270;
            case 0x1223F4u: goto label_1223f4;
            case 0x122518u: goto label_122518;
            case 0x122588u: goto label_122588;
            case 0x1227FCu: goto label_1227fc;
            case 0x1228A4u: goto label_1228a4;
            case 0x122910u: goto label_122910;
            case 0x122958u: goto label_122958;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1220A0u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x1220A8u;
label_1220a8:
    // 0x1220a8: 0x2e410003  sltiu       $at, $s2, 0x3
    ctx->pc = 0x1220a8u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
label_1220ac:
    // 0x1220ac: 0x1020025f  beqz        $at, . + 4 + (0x25F << 2)
label_1220b0:
    if (ctx->pc == 0x1220B0u) {
        ctx->pc = 0x1220B4u;
        goto label_1220b4;
    }
    ctx->pc = 0x1220ACu;
    {
        const bool branch_taken_0x1220ac = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1220ac) {
            ctx->pc = 0x122A2Cu;
            goto label_122a2c;
        }
    }
    ctx->pc = 0x1220B4u;
label_1220b4:
    // 0x1220b4: 0x0  nop
    ctx->pc = 0x1220b4u;
    // NOP
label_1220b8:
    // 0x1220b8: 0x5200024b  beql        $s0, $zero, . + 4 + (0x24B << 2)
label_1220bc:
    if (ctx->pc == 0x1220BCu) {
        ctx->pc = 0x1220BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1220B8u;
        // 0x1220bc: 0xfe930020  sd          $s3, 0x20($s4) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 20), 32), GPR_U64(ctx, 19));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1220C0u;
        goto label_1220c0;
    }
    ctx->pc = 0x1220B8u;
    {
        const bool branch_taken_0x1220b8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x1220b8) {
            ctx->pc = 0x1220BCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1220B8u;
            // 0x1220bc: 0xfe930020  sd          $s3, 0x20($s4) (Delay Slot)
            WRITE64(ADD32(GPR_U32(ctx, 20), 32), GPR_U64(ctx, 19));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1229E8u;
            goto label_1229e8;
        }
    }
    ctx->pc = 0x1220C0u;
label_1220c0:
    // 0x1220c0: 0x92220000  lbu         $v0, 0x0($s1)
    ctx->pc = 0x1220c0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
label_1220c4:
    // 0x1220c4: 0xb02d  daddu       $s6, $zero, $zero
    ctx->pc = 0x1220c4u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1220c8:
    // 0x1220c8: 0x2610ffff  addiu       $s0, $s0, -0x1
    ctx->pc = 0x1220c8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
label_1220cc:
    // 0x1220cc: 0x2421014  dsllv       $v0, $v0, $s2
    ctx->pc = 0x1220ccu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (GPR_U32(ctx, 18) & 0x3F));
label_1220d0:
    // 0x1220d0: 0x2629825  or          $s3, $s3, $v0
    ctx->pc = 0x1220d0u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 19) | GPR_U64(ctx, 2));
label_1220d4:
    // 0x1220d4: 0x26520008  addiu       $s2, $s2, 0x8
    ctx->pc = 0x1220d4u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 8));
label_1220d8:
    // 0x1220d8: 0x2e420003  sltiu       $v0, $s2, 0x3
    ctx->pc = 0x1220d8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
label_1220dc:
    // 0x1220dc: 0x1440fff6  bnez        $v0, . + 4 + (-0xA << 2)
label_1220e0:
    if (ctx->pc == 0x1220E0u) {
        ctx->pc = 0x1220E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1220DCu;
        // 0x1220e0: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1220E4u;
        goto label_1220e4;
    }
    ctx->pc = 0x1220DCu;
    {
        const bool branch_taken_0x1220dc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1220E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1220DCu;
        // 0x1220e0: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1220dc) {
            ctx->pc = 0x1220B8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1220b8;
        }
    }
    ctx->pc = 0x1220E4u;
label_1220e4:
    // 0x1220e4: 0x10000252  b           . + 4 + (0x252 << 2)
label_1220e8:
    if (ctx->pc == 0x1220E8u) {
        ctx->pc = 0x1220E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1220E4u;
        // 0x1220e8: 0x13183c  dsll32      $v1, $s3, 0 (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 19) << (32 + 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1220ECu;
        goto label_1220ec;
    }
    ctx->pc = 0x1220E4u;
    {
        const bool branch_taken_0x1220e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1220E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1220E4u;
        // 0x1220e8: 0x13183c  dsll32      $v1, $s3, 0 (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 19) << (32 + 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1220e4) {
            ctx->pc = 0x122A30u;
            goto label_122a30;
        }
    }
    ctx->pc = 0x1220ECu;
label_1220ec:
    // 0x1220ec: 0x0  nop
    ctx->pc = 0x1220ecu;
    // NOP
label_1220f0:
    // 0x1220f0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1220f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1220f4:
    // 0x1220f4: 0x2643fffd  addiu       $v1, $s2, -0x3
    ctx->pc = 0x1220f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), 4294967293));
label_1220f8:
    // 0x1220f8: 0xae820000  sw          $v0, 0x0($s4)
    ctx->pc = 0x1220f8u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 2));
label_1220fc:
    // 0x1220fc: 0x30620007  andi        $v0, $v1, 0x7
    ctx->pc = 0x1220fcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)7);
label_122100:
    // 0x122100: 0x1320fa  dsrl        $a0, $s3, 3
    ctx->pc = 0x122100u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 19) >> 3);
label_122104:
    // 0x122104: 0x449816  dsrlv       $s3, $a0, $v0
    ctx->pc = 0x122104u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 4) >> (GPR_U32(ctx, 2) & 0x3F));
label_122108:
    // 0x122108: 0x1000ffdc  b           . + 4 + (-0x24 << 2)
label_12210c:
    if (ctx->pc == 0x12210Cu) {
        ctx->pc = 0x12210Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x122108u;
        // 0x12210c: 0x629023  subu        $s2, $v1, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x122110u;
        goto label_122110;
    }
    ctx->pc = 0x122108u;
    {
        const bool branch_taken_0x122108 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x12210Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x122108u;
        // 0x12210c: 0x629023  subu        $s2, $v1, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x122108) {
            ctx->pc = 0x12207Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_12207c;
        }
    }
    ctx->pc = 0x122110u;
label_122110:
    // 0x122110: 0x27a500d8  addiu       $a1, $sp, 0xD8
    ctx->pc = 0x122110u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 216));
label_122114:
    // 0x122114: 0x27a600d4  addiu       $a2, $sp, 0xD4
    ctx->pc = 0x122114u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 212));
label_122118:
    // 0x122118: 0x27a700d0  addiu       $a3, $sp, 0xD0
    ctx->pc = 0x122118u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
label_12211c:
    // 0x12211c: 0xc04906c  jal         func_1241B0
label_122120:
    if (ctx->pc == 0x122120u) {
        ctx->pc = 0x122120u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12211Cu;
        // 0x122120: 0x2a0402d  daddu       $t0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x122124u;
        goto label_122124;
    }
    ctx->pc = 0x12211Cu;
    SET_GPR_U32(ctx, 31, 0x122124u);
    ctx->pc = 0x122120u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12211Cu;
    // 0x122120: 0x2a0402d  daddu       $t0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1241B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1241B0u, 0x12211Cu, 0x122124u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x122124u;
label_122124:
    // 0x122124: 0x8fa400dc  lw          $a0, 0xDC($sp)
    ctx->pc = 0x122124u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 220)));
label_122128:
    // 0x122128: 0x8fa500d8  lw          $a1, 0xD8($sp)
    ctx->pc = 0x122128u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 216)));
label_12212c:
    // 0x12212c: 0x8fa600d4  lw          $a2, 0xD4($sp)
    ctx->pc = 0x12212cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 212)));
label_122130:
    // 0x122130: 0x8fa700d0  lw          $a3, 0xD0($sp)
    ctx->pc = 0x122130u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 208)));
label_122134:
    // 0x122134: 0xc0487a8  jal         func_121EA0
label_122138:
    if (ctx->pc == 0x122138u) {
        ctx->pc = 0x122138u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x122134u;
        // 0x122138: 0x2a0402d  daddu       $t0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x12213Cu;
        goto label_12213c;
    }
    ctx->pc = 0x122134u;
    SET_GPR_U32(ctx, 31, 0x12213Cu);
    ctx->pc = 0x122138u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x122134u;
    // 0x122138: 0x2a0402d  daddu       $t0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x121EA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x121EA0u, 0x122134u, 0x12213Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12213Cu;
label_12213c:
    // 0x12213c: 0xae820004  sw          $v0, 0x4($s4)
    ctx->pc = 0x12213cu;
    WRITE32(ADD32(GPR_U32(ctx, 20), 4), GPR_U32(ctx, 2));
label_122140:
    // 0x122140: 0x8e820004  lw          $v0, 0x4($s4)
    ctx->pc = 0x122140u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4)));
label_122144:
    // 0x122144: 0x1040024c  beqz        $v0, . + 4 + (0x24C << 2)
label_122148:
    if (ctx->pc == 0x122148u) {
        ctx->pc = 0x12214Cu;
        goto label_12214c;
    }
    ctx->pc = 0x122144u;
    {
        const bool branch_taken_0x122144 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x122144) {
            ctx->pc = 0x122A78u;
            goto label_122a78;
        }
    }
    ctx->pc = 0x12214Cu;
label_12214c:
    // 0x12214c: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x12214cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_122150:
    // 0x122150: 0x1398fa  dsrl        $s3, $s3, 3
    ctx->pc = 0x122150u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 19) >> 3);
label_122154:
    // 0x122154: 0x2652fffd  addiu       $s2, $s2, -0x3
    ctx->pc = 0x122154u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4294967293));
label_122158:
    // 0x122158: 0x1000ffc8  b           . + 4 + (-0x38 << 2)
label_12215c:
    if (ctx->pc == 0x12215Cu) {
        ctx->pc = 0x12215Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x122158u;
        // 0x12215c: 0xae820000  sw          $v0, 0x0($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x122160u;
        goto label_122160;
    }
    ctx->pc = 0x122158u;
    {
        const bool branch_taken_0x122158 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x12215Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x122158u;
        // 0x12215c: 0xae820000  sw          $v0, 0x0($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x122158) {
            ctx->pc = 0x12207Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_12207c;
        }
    }
    ctx->pc = 0x122160u;
label_122160:
    // 0x122160: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x122160u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_122164:
    // 0x122164: 0x1398fa  dsrl        $s3, $s3, 3
    ctx->pc = 0x122164u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 19) >> 3);
label_122168:
    // 0x122168: 0x2652fffd  addiu       $s2, $s2, -0x3
    ctx->pc = 0x122168u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4294967293));
label_12216c:
    // 0x12216c: 0x1000ffc3  b           . + 4 + (-0x3D << 2)
label_122170:
    if (ctx->pc == 0x122170u) {
        ctx->pc = 0x122170u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12216Cu;
        // 0x122170: 0xae820000  sw          $v0, 0x0($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x122174u;
        goto label_122174;
    }
    ctx->pc = 0x12216Cu;
    {
        const bool branch_taken_0x12216c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x122170u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12216Cu;
        // 0x122170: 0xae820000  sw          $v0, 0x0($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12216c) {
            ctx->pc = 0x12207Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_12207c;
        }
    }
    ctx->pc = 0x122174u;
label_122174:
    // 0x122174: 0x0  nop
    ctx->pc = 0x122174u;
    // NOP
label_122178:
    // 0x122178: 0x24040009  addiu       $a0, $zero, 0x9
    ctx->pc = 0x122178u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
label_12217c:
    // 0x12217c: 0xae840000  sw          $a0, 0x0($s4)
    ctx->pc = 0x12217cu;
    WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 4));
label_122180:
    // 0x122180: 0x1318fa  dsrl        $v1, $s3, 3
    ctx->pc = 0x122180u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 19) >> 3);
label_122184:
    // 0x122184: 0x3c04003b  lui         $a0, 0x3B
    ctx->pc = 0x122184u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)59 << 16));
label_122188:
    // 0x122188: 0x2642fffd  addiu       $v0, $s2, -0x3
    ctx->pc = 0x122188u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 4294967293));
label_12218c:
    // 0x12218c: 0x24848400  addiu       $a0, $a0, -0x7C00
    ctx->pc = 0x12218cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294935552));
label_122190:
    // 0x122190: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x122190u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_122194:
    // 0x122194: 0xaea40020  sw          $a0, 0x20($s5)
    ctx->pc = 0x122194u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 32), GPR_U32(ctx, 4));
label_122198:
    // 0x122198: 0x2406fffd  addiu       $a2, $zero, -0x3
    ctx->pc = 0x122198u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967293));
label_12219c:
    // 0x12219c: 0xfe830020  sd          $v1, 0x20($s4)
    ctx->pc = 0x12219cu;
    WRITE64(ADD32(GPR_U32(ctx, 20), 32), GPR_U64(ctx, 3));
label_1221a0:
    // 0x1221a0: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x1221a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_1221a4:
    // 0x1221a4: 0xae82001c  sw          $v0, 0x1C($s4)
    ctx->pc = 0x1221a4u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 28), GPR_U32(ctx, 2));
label_1221a8:
    // 0x1221a8: 0xaeb00004  sw          $s0, 0x4($s5)
    ctx->pc = 0x1221a8u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 4), GPR_U32(ctx, 16));
label_1221ac:
    // 0x1221ac: 0x8ea30000  lw          $v1, 0x0($s5)
    ctx->pc = 0x1221acu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 0)));
label_1221b0:
    // 0x1221b0: 0xdea20008  ld          $v0, 0x8($s5)
    ctx->pc = 0x1221b0u;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 21), 8)));
label_1221b4:
    // 0x1221b4: 0x2231823  subu        $v1, $s1, $v1
    ctx->pc = 0x1221b4u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 17), GPR_U32(ctx, 3)));
label_1221b8:
    // 0x1221b8: 0x3183c  dsll32      $v1, $v1, 0
    ctx->pc = 0x1221b8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 0));
label_1221bc:
    // 0x1221bc: 0x3183f  dsra32      $v1, $v1, 0
    ctx->pc = 0x1221bcu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 0));
label_1221c0:
    // 0x1221c0: 0x43102d  daddu       $v0, $v0, $v1
    ctx->pc = 0x1221c0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 3));
label_1221c4:
    // 0x1221c4: 0xfea20008  sd          $v0, 0x8($s5)
    ctx->pc = 0x1221c4u;
    WRITE64(ADD32(GPR_U32(ctx, 21), 8), GPR_U64(ctx, 2));
label_1221c8:
    // 0x1221c8: 0xaeb10000  sw          $s1, 0x0($s5)
    ctx->pc = 0x1221c8u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 0), GPR_U32(ctx, 17));
label_1221cc:
    // 0x1221cc: 0xc0492b4  jal         func_124AD0
label_1221d0:
    if (ctx->pc == 0x1221D0u) {
        ctx->pc = 0x1221D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1221CCu;
        // 0x1221d0: 0xae970038  sw          $s7, 0x38($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 56), GPR_U32(ctx, 23));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1221D4u;
        goto label_1221d4;
    }
    ctx->pc = 0x1221CCu;
    SET_GPR_U32(ctx, 31, 0x1221D4u);
    ctx->pc = 0x1221D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1221CCu;
    // 0x1221d0: 0xae970038  sw          $s7, 0x38($s4) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 20), 56), GPR_U32(ctx, 23));
    ctx->in_delay_slot = false;
    ctx->pc = 0x124AD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124AD0u, 0x1221CCu, 0x1221D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1221D4u;
label_1221d4:
    // 0x1221d4: 0x1000035e  b           . + 4 + (0x35E << 2)
label_1221d8:
    if (ctx->pc == 0x1221D8u) {
        ctx->pc = 0x1221D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1221D4u;
        // 0x1221d8: 0xdfbf00a0  ld          $ra, 0xA0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 160)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1221DCu;
        goto label_1221dc;
    }
    ctx->pc = 0x1221D4u;
    {
        const bool branch_taken_0x1221d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1221D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1221D4u;
        // 0x1221d8: 0xdfbf00a0  ld          $ra, 0xA0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 160)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1221d4) {
            ctx->pc = 0x122F50u;
            goto label_122f50;
        }
    }
    ctx->pc = 0x1221DCu;
label_1221dc:
    // 0x1221dc: 0x2e410020  sltiu       $at, $s2, 0x20
    ctx->pc = 0x1221dcu;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)(int64_t)(int32_t)32) ? 1 : 0);
label_1221e0:
    // 0x1221e0: 0x1020000d  beqz        $at, . + 4 + (0xD << 2)
label_1221e4:
    if (ctx->pc == 0x1221E4u) {
        ctx->pc = 0x1221E8u;
        goto label_1221e8;
    }
    ctx->pc = 0x1221E0u;
    {
        const bool branch_taken_0x1221e0 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1221e0) {
            ctx->pc = 0x122218u;
            goto label_122218;
        }
    }
    ctx->pc = 0x1221E8u;
label_1221e8:
    // 0x1221e8: 0x52000235  beql        $s0, $zero, . + 4 + (0x235 << 2)
label_1221ec:
    if (ctx->pc == 0x1221ECu) {
        ctx->pc = 0x1221ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1221E8u;
        // 0x1221ec: 0xfe930020  sd          $s3, 0x20($s4) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 20), 32), GPR_U64(ctx, 19));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1221F0u;
        goto label_1221f0;
    }
    ctx->pc = 0x1221E8u;
    {
        const bool branch_taken_0x1221e8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x1221e8) {
            ctx->pc = 0x1221ECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1221E8u;
            // 0x1221ec: 0xfe930020  sd          $s3, 0x20($s4) (Delay Slot)
            WRITE64(ADD32(GPR_U32(ctx, 20), 32), GPR_U64(ctx, 19));
            ctx->in_delay_slot = false;
            ctx->pc = 0x122AC0u;
            goto label_122ac0;
        }
    }
    ctx->pc = 0x1221F0u;
label_1221f0:
    // 0x1221f0: 0x92220000  lbu         $v0, 0x0($s1)
    ctx->pc = 0x1221f0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
label_1221f4:
    // 0x1221f4: 0xb02d  daddu       $s6, $zero, $zero
    ctx->pc = 0x1221f4u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1221f8:
    // 0x1221f8: 0x2610ffff  addiu       $s0, $s0, -0x1
    ctx->pc = 0x1221f8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
label_1221fc:
    // 0x1221fc: 0x2421014  dsllv       $v0, $v0, $s2
    ctx->pc = 0x1221fcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (GPR_U32(ctx, 18) & 0x3F));
label_122200:
    // 0x122200: 0x2629825  or          $s3, $s3, $v0
    ctx->pc = 0x122200u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 19) | GPR_U64(ctx, 2));
label_122204:
    // 0x122204: 0x26520008  addiu       $s2, $s2, 0x8
    ctx->pc = 0x122204u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 8));
label_122208:
    // 0x122208: 0x2e420020  sltiu       $v0, $s2, 0x20
    ctx->pc = 0x122208u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)(int64_t)(int32_t)32) ? 1 : 0);
label_12220c:
    // 0x12220c: 0x1440fff6  bnez        $v0, . + 4 + (-0xA << 2)
label_122210:
    if (ctx->pc == 0x122210u) {
        ctx->pc = 0x122210u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12220Cu;
        // 0x122210: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x122214u;
        goto label_122214;
    }
    ctx->pc = 0x12220Cu;
    {
        const bool branch_taken_0x12220c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x122210u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12220Cu;
        // 0x122210: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12220c) {
            ctx->pc = 0x1221E8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1221e8;
        }
    }
    ctx->pc = 0x122214u;
label_122214:
    // 0x122214: 0x0  nop
    ctx->pc = 0x122214u;
    // NOP
label_122218:
    // 0x122218: 0x2601027  not         $v0, $s3
    ctx->pc = 0x122218u;
    SET_GPR_U64(ctx, 2, ~(GPR_U64(ctx, 19) | GPR_U64(ctx, 0)));
label_12221c:
    // 0x12221c: 0x21c3a  dsrl        $v1, $v0, 16
    ctx->pc = 0x12221cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) >> 16);
label_122220:
    // 0x122220: 0x3262ffff  andi        $v0, $s3, 0xFFFF
    ctx->pc = 0x122220u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)65535);
label_122224:
    // 0x122224: 0x3063ffff  andi        $v1, $v1, 0xFFFF
    ctx->pc = 0x122224u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
label_122228:
    // 0x122228: 0x54620236  bnel        $v1, $v0, . + 4 + (0x236 << 2)
label_12222c:
    if (ctx->pc == 0x12222Cu) {
        ctx->pc = 0x12222Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x122228u;
        // 0x12222c: 0x24030009  addiu       $v1, $zero, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        ctx->in_delay_slot = false;
        ctx->pc = 0x122230u;
        goto label_122230;
    }
    ctx->pc = 0x122228u;
    {
        const bool branch_taken_0x122228 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x122228) {
            ctx->pc = 0x12222Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x122228u;
            // 0x12222c: 0x24030009  addiu       $v1, $zero, 0x9 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
            ctx->in_delay_slot = false;
            ctx->pc = 0x122B04u;
            goto label_122b04;
        }
    }
    ctx->pc = 0x122230u;
label_122230:
    // 0x122230: 0x13103c  dsll32      $v0, $s3, 0
    ctx->pc = 0x122230u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 19) << (32 + 0));
label_122234:
    // 0x122234: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x122234u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_122238:
    // 0x122238: 0x2103f  dsra32      $v0, $v0, 0
    ctx->pc = 0x122238u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 0));
label_12223c:
    // 0x12223c: 0x983c  dsll32      $s3, $zero, 0
    ctx->pc = 0x12223cu;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 0) << (32 + 0));
label_122240:
    // 0x122240: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x122240u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_122244:
    // 0x122244: 0xae820004  sw          $v0, 0x4($s4)
    ctx->pc = 0x122244u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 4), GPR_U32(ctx, 2));
label_122248:
    // 0x122248: 0x8e820004  lw          $v0, 0x4($s4)
    ctx->pc = 0x122248u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4)));
label_12224c:
    // 0x12224c: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
label_122250:
    if (ctx->pc == 0x122250u) {
        ctx->pc = 0x122250u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12224Cu;
        // 0x122250: 0x13983e  dsrl32      $s3, $s3, 0 (Delay Slot)
        SET_GPR_U64(ctx, 19, GPR_U64(ctx, 19) >> (32 + 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x122254u;
        goto label_122254;
    }
    ctx->pc = 0x12224Cu;
    {
        const bool branch_taken_0x12224c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x122250u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12224Cu;
        // 0x122250: 0x13983e  dsrl32      $s3, $s3, 0 (Delay Slot)
        SET_GPR_U64(ctx, 19, GPR_U64(ctx, 19) >> (32 + 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12224c) {
            ctx->pc = 0x12225Cu;
            goto label_12225c;
        }
    }
    ctx->pc = 0x122254u;
label_122254:
    // 0x122254: 0x10000004  b           . + 4 + (0x4 << 2)
label_122258:
    if (ctx->pc == 0x122258u) {
        ctx->pc = 0x122258u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x122254u;
        // 0x122258: 0x24030002  addiu       $v1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x12225Cu;
        goto label_12225c;
    }
    ctx->pc = 0x122254u;
    {
        const bool branch_taken_0x122254 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x122258u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x122254u;
        // 0x122258: 0x24030002  addiu       $v1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x122254) {
            ctx->pc = 0x122268u;
            goto label_122268;
        }
    }
    ctx->pc = 0x12225Cu;
label_12225c:
    // 0x12225c: 0x8e820018  lw          $v0, 0x18($s4)
    ctx->pc = 0x12225cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 24)));
label_122260:
    // 0x122260: 0x24030007  addiu       $v1, $zero, 0x7
    ctx->pc = 0x122260u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
label_122264:
    // 0x122264: 0x2180a  movz        $v1, $zero, $v0
    ctx->pc = 0x122264u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 0));
label_122268:
    // 0x122268: 0x1000ff84  b           . + 4 + (-0x7C << 2)
label_12226c:
    if (ctx->pc == 0x12226Cu) {
        ctx->pc = 0x12226Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x122268u;
        // 0x12226c: 0xae830000  sw          $v1, 0x0($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x122270u;
        goto label_122270;
    }
    ctx->pc = 0x122268u;
    {
        const bool branch_taken_0x122268 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x12226Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x122268u;
        // 0x12226c: 0xae830000  sw          $v1, 0x0($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x122268) {
            ctx->pc = 0x12207Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_12207c;
        }
    }
    ctx->pc = 0x122270u;
label_122270:
    // 0x122270: 0x5200023a  beql        $s0, $zero, . + 4 + (0x23A << 2)
label_122274:
    if (ctx->pc == 0x122274u) {
        ctx->pc = 0x122274u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x122270u;
        // 0x122274: 0xfe930020  sd          $s3, 0x20($s4) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 20), 32), GPR_U64(ctx, 19));
        ctx->in_delay_slot = false;
        ctx->pc = 0x122278u;
        goto label_122278;
    }
    ctx->pc = 0x122270u;
    {
        const bool branch_taken_0x122270 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x122270) {
            ctx->pc = 0x122274u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x122270u;
            // 0x122274: 0xfe930020  sd          $s3, 0x20($s4) (Delay Slot)
            WRITE64(ADD32(GPR_U32(ctx, 20), 32), GPR_U64(ctx, 19));
            ctx->in_delay_slot = false;
            ctx->pc = 0x122B5Cu;
            goto label_122b5c;
        }
    }
    ctx->pc = 0x122278u;
label_122278:
    // 0x122278: 0x17c00041  bnez        $fp, . + 4 + (0x41 << 2)
label_12227c:
    if (ctx->pc == 0x12227Cu) {
        ctx->pc = 0x122280u;
        goto label_122280;
    }
    ctx->pc = 0x122278u;
    {
        const bool branch_taken_0x122278 = (GPR_U64(ctx, 30) != GPR_U64(ctx, 0));
        if (branch_taken_0x122278) {
            ctx->pc = 0x122380u;
            goto label_122380;
        }
    }
    ctx->pc = 0x122280u;
label_122280:
    // 0x122280: 0x8e840030  lw          $a0, 0x30($s4)
    ctx->pc = 0x122280u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 48)));
label_122284:
    // 0x122284: 0x16e4000c  bne         $s7, $a0, . + 4 + (0xC << 2)
label_122288:
    if (ctx->pc == 0x122288u) {
        ctx->pc = 0x12228Cu;
        goto label_12228c;
    }
    ctx->pc = 0x122284u;
    {
        const bool branch_taken_0x122284 = (GPR_U64(ctx, 23) != GPR_U64(ctx, 4));
        if (branch_taken_0x122284) {
            ctx->pc = 0x1222B8u;
            goto label_1222b8;
        }
    }
    ctx->pc = 0x12228Cu;
label_12228c:
    // 0x12228c: 0x8e83002c  lw          $v1, 0x2C($s4)
    ctx->pc = 0x12228cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 44)));
label_122290:
    // 0x122290: 0x8e820034  lw          $v0, 0x34($s4)
    ctx->pc = 0x122290u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 52)));
label_122294:
    // 0x122294: 0x10430008  beq         $v0, $v1, . + 4 + (0x8 << 2)
label_122298:
    if (ctx->pc == 0x122298u) {
        ctx->pc = 0x12229Cu;
        goto label_12229c;
    }
    ctx->pc = 0x122294u;
    {
        const bool branch_taken_0x122294 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x122294) {
            ctx->pc = 0x1222B8u;
            goto label_1222b8;
        }
    }
    ctx->pc = 0x12229Cu;
label_12229c:
    // 0x12229c: 0x62082b  sltu        $at, $v1, $v0
    ctx->pc = 0x12229cu;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_1222a0:
    // 0x1222a0: 0x10200004  beqz        $at, . + 4 + (0x4 << 2)
label_1222a4:
    if (ctx->pc == 0x1222A4u) {
        ctx->pc = 0x1222A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1222A0u;
        // 0x1222a4: 0x60b82d  daddu       $s7, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1222A8u;
        goto label_1222a8;
    }
    ctx->pc = 0x1222A0u;
    {
        const bool branch_taken_0x1222a0 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x1222A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1222A0u;
        // 0x1222a4: 0x60b82d  daddu       $s7, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1222a0) {
            ctx->pc = 0x1222B4u;
            goto label_1222b4;
        }
    }
    ctx->pc = 0x1222A8u;
label_1222a8:
    // 0x1222a8: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x1222a8u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_1222ac:
    // 0x1222ac: 0x10000002  b           . + 4 + (0x2 << 2)
label_1222b0:
    if (ctx->pc == 0x1222B0u) {
        ctx->pc = 0x1222B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1222ACu;
        // 0x1222b0: 0x245effff  addiu       $fp, $v0, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1222B4u;
        goto label_1222b4;
    }
    ctx->pc = 0x1222ACu;
    {
        const bool branch_taken_0x1222ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1222B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1222ACu;
        // 0x1222b0: 0x245effff  addiu       $fp, $v0, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1222ac) {
            ctx->pc = 0x1222B8u;
            goto label_1222b8;
        }
    }
    ctx->pc = 0x1222B4u;
label_1222b4:
    // 0x1222b4: 0x83f023  subu        $fp, $a0, $v1
    ctx->pc = 0x1222b4u;
    SET_GPR_S32(ctx, 30, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
label_1222b8:
    // 0x1222b8: 0x17c00031  bnez        $fp, . + 4 + (0x31 << 2)
label_1222bc:
    if (ctx->pc == 0x1222BCu) {
        ctx->pc = 0x1222C0u;
        goto label_1222c0;
    }
    ctx->pc = 0x1222B8u;
    {
        const bool branch_taken_0x1222b8 = (GPR_U64(ctx, 30) != GPR_U64(ctx, 0));
        if (branch_taken_0x1222b8) {
            ctx->pc = 0x122380u;
            goto label_122380;
        }
    }
    ctx->pc = 0x1222C0u;
label_1222c0:
    // 0x1222c0: 0x2c0302d  daddu       $a2, $s6, $zero
    ctx->pc = 0x1222c0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_1222c4:
    // 0x1222c4: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x1222c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_1222c8:
    // 0x1222c8: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x1222c8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_1222cc:
    // 0x1222cc: 0xc0492b4  jal         func_124AD0
label_1222d0:
    if (ctx->pc == 0x1222D0u) {
        ctx->pc = 0x1222D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1222CCu;
        // 0x1222d0: 0xae970038  sw          $s7, 0x38($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 56), GPR_U32(ctx, 23));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1222D4u;
        goto label_1222d4;
    }
    ctx->pc = 0x1222CCu;
    SET_GPR_U32(ctx, 31, 0x1222D4u);
    ctx->pc = 0x1222D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1222CCu;
    // 0x1222d0: 0xae970038  sw          $s7, 0x38($s4) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 20), 56), GPR_U32(ctx, 23));
    ctx->in_delay_slot = false;
    ctx->pc = 0x124AD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124AD0u, 0x1222CCu, 0x1222D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1222D4u;
label_1222d4:
    // 0x1222d4: 0x8e970038  lw          $s7, 0x38($s4)
    ctx->pc = 0x1222d4u;
    SET_GPR_S32(ctx, 23, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 56)));
label_1222d8:
    // 0x1222d8: 0x8e840034  lw          $a0, 0x34($s4)
    ctx->pc = 0x1222d8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 52)));
label_1222dc:
    // 0x1222dc: 0x2e4082b  sltu        $at, $s7, $a0
    ctx->pc = 0x1222dcu;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 23) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
label_1222e0:
    // 0x1222e0: 0x10200004  beqz        $at, . + 4 + (0x4 << 2)
label_1222e4:
    if (ctx->pc == 0x1222E4u) {
        ctx->pc = 0x1222E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1222E0u;
        // 0x1222e4: 0x40b02d  daddu       $s6, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1222E8u;
        goto label_1222e8;
    }
    ctx->pc = 0x1222E0u;
    {
        const bool branch_taken_0x1222e0 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x1222E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1222E0u;
        // 0x1222e4: 0x40b02d  daddu       $s6, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1222e0) {
            ctx->pc = 0x1222F4u;
            goto label_1222f4;
        }
    }
    ctx->pc = 0x1222E8u;
label_1222e8:
    // 0x1222e8: 0x971023  subu        $v0, $a0, $s7
    ctx->pc = 0x1222e8u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 23)));
label_1222ec:
    // 0x1222ec: 0x10000003  b           . + 4 + (0x3 << 2)
label_1222f0:
    if (ctx->pc == 0x1222F0u) {
        ctx->pc = 0x1222F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1222ECu;
        // 0x1222f0: 0x245effff  addiu       $fp, $v0, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1222F4u;
        goto label_1222f4;
    }
    ctx->pc = 0x1222ECu;
    {
        const bool branch_taken_0x1222ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1222F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1222ECu;
        // 0x1222f0: 0x245effff  addiu       $fp, $v0, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1222ec) {
            ctx->pc = 0x1222FCu;
            goto label_1222fc;
        }
    }
    ctx->pc = 0x1222F4u;
label_1222f4:
    // 0x1222f4: 0x8e820030  lw          $v0, 0x30($s4)
    ctx->pc = 0x1222f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 48)));
label_1222f8:
    // 0x1222f8: 0x57f023  subu        $fp, $v0, $s7
    ctx->pc = 0x1222f8u;
    SET_GPR_S32(ctx, 30, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 23)));
label_1222fc:
    // 0x1222fc: 0x8e830030  lw          $v1, 0x30($s4)
    ctx->pc = 0x1222fcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 48)));
label_122300:
    // 0x122300: 0x16e3000b  bne         $s7, $v1, . + 4 + (0xB << 2)
label_122304:
    if (ctx->pc == 0x122304u) {
        ctx->pc = 0x122308u;
        goto label_122308;
    }
    ctx->pc = 0x122300u;
    {
        const bool branch_taken_0x122300 = (GPR_U64(ctx, 23) != GPR_U64(ctx, 3));
        if (branch_taken_0x122300) {
            ctx->pc = 0x122330u;
            goto label_122330;
        }
    }
    ctx->pc = 0x122308u;
label_122308:
    // 0x122308: 0x8e82002c  lw          $v0, 0x2C($s4)
    ctx->pc = 0x122308u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 44)));
label_12230c:
    // 0x12230c: 0x10820008  beq         $a0, $v0, . + 4 + (0x8 << 2)
label_122310:
    if (ctx->pc == 0x122310u) {
        ctx->pc = 0x122314u;
        goto label_122314;
    }
    ctx->pc = 0x12230Cu;
    {
        const bool branch_taken_0x12230c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x12230c) {
            ctx->pc = 0x122330u;
            goto label_122330;
        }
    }
    ctx->pc = 0x122314u;
label_122314:
    // 0x122314: 0x44082b  sltu        $at, $v0, $a0
    ctx->pc = 0x122314u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
label_122318:
    // 0x122318: 0x10200004  beqz        $at, . + 4 + (0x4 << 2)
label_12231c:
    if (ctx->pc == 0x12231Cu) {
        ctx->pc = 0x12231Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x122318u;
        // 0x12231c: 0x40b82d  daddu       $s7, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x122320u;
        goto label_122320;
    }
    ctx->pc = 0x122318u;
    {
        const bool branch_taken_0x122318 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x12231Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x122318u;
        // 0x12231c: 0x40b82d  daddu       $s7, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x122318) {
            ctx->pc = 0x12232Cu;
            goto label_12232c;
        }
    }
    ctx->pc = 0x122320u;
label_122320:
    // 0x122320: 0x821023  subu        $v0, $a0, $v0
    ctx->pc = 0x122320u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
label_122324:
    // 0x122324: 0x10000002  b           . + 4 + (0x2 << 2)
label_122328:
    if (ctx->pc == 0x122328u) {
        ctx->pc = 0x122328u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x122324u;
        // 0x122328: 0x245effff  addiu       $fp, $v0, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x12232Cu;
        goto label_12232c;
    }
    ctx->pc = 0x122324u;
    {
        const bool branch_taken_0x122324 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x122328u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x122324u;
        // 0x122328: 0x245effff  addiu       $fp, $v0, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x122324) {
            ctx->pc = 0x122330u;
            goto label_122330;
        }
    }
    ctx->pc = 0x12232Cu;
label_12232c:
    // 0x12232c: 0x62f023  subu        $fp, $v1, $v0
    ctx->pc = 0x12232cu;
    SET_GPR_S32(ctx, 30, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_122330:
    // 0x122330: 0x17c00013  bnez        $fp, . + 4 + (0x13 << 2)
label_122334:
    if (ctx->pc == 0x122334u) {
        ctx->pc = 0x122338u;
        goto label_122338;
    }
    ctx->pc = 0x122330u;
    {
        const bool branch_taken_0x122330 = (GPR_U64(ctx, 30) != GPR_U64(ctx, 0));
        if (branch_taken_0x122330) {
            ctx->pc = 0x122380u;
            goto label_122380;
        }
    }
    ctx->pc = 0x122338u;
label_122338:
    // 0x122338: 0xfe930020  sd          $s3, 0x20($s4)
    ctx->pc = 0x122338u;
    WRITE64(ADD32(GPR_U32(ctx, 20), 32), GPR_U64(ctx, 19));
label_12233c:
    // 0x12233c: 0x2c0302d  daddu       $a2, $s6, $zero
    ctx->pc = 0x12233cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_122340:
    // 0x122340: 0xae92001c  sw          $s2, 0x1C($s4)
    ctx->pc = 0x122340u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 28), GPR_U32(ctx, 18));
label_122344:
    // 0x122344: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x122344u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_122348:
    // 0x122348: 0xaeb00004  sw          $s0, 0x4($s5)
    ctx->pc = 0x122348u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 4), GPR_U32(ctx, 16));
label_12234c:
    // 0x12234c: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x12234cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_122350:
    // 0x122350: 0x8ea30000  lw          $v1, 0x0($s5)
    ctx->pc = 0x122350u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 0)));
label_122354:
    // 0x122354: 0xdea20008  ld          $v0, 0x8($s5)
    ctx->pc = 0x122354u;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 21), 8)));
label_122358:
    // 0x122358: 0x2231823  subu        $v1, $s1, $v1
    ctx->pc = 0x122358u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 17), GPR_U32(ctx, 3)));
label_12235c:
    // 0x12235c: 0x3183c  dsll32      $v1, $v1, 0
    ctx->pc = 0x12235cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 0));
label_122360:
    // 0x122360: 0x3183f  dsra32      $v1, $v1, 0
    ctx->pc = 0x122360u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 0));
label_122364:
    // 0x122364: 0x43102d  daddu       $v0, $v0, $v1
    ctx->pc = 0x122364u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 3));
label_122368:
    // 0x122368: 0xfea20008  sd          $v0, 0x8($s5)
    ctx->pc = 0x122368u;
    WRITE64(ADD32(GPR_U32(ctx, 21), 8), GPR_U64(ctx, 2));
label_12236c:
    // 0x12236c: 0xaeb10000  sw          $s1, 0x0($s5)
    ctx->pc = 0x12236cu;
    WRITE32(ADD32(GPR_U32(ctx, 21), 0), GPR_U32(ctx, 17));
label_122370:
    // 0x122370: 0xc0492b4  jal         func_124AD0
label_122374:
    if (ctx->pc == 0x122374u) {
        ctx->pc = 0x122374u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x122370u;
        // 0x122374: 0xae970038  sw          $s7, 0x38($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 56), GPR_U32(ctx, 23));
        ctx->in_delay_slot = false;
        ctx->pc = 0x122378u;
        goto label_122378;
    }
    ctx->pc = 0x122370u;
    SET_GPR_U32(ctx, 31, 0x122378u);
    ctx->pc = 0x122374u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x122370u;
    // 0x122374: 0xae970038  sw          $s7, 0x38($s4) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 20), 56), GPR_U32(ctx, 23));
    ctx->in_delay_slot = false;
    ctx->pc = 0x124AD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124AD0u, 0x122370u, 0x122378u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x122378u;
label_122378:
    // 0x122378: 0x100002f4  b           . + 4 + (0x2F4 << 2)
label_12237c:
    if (ctx->pc == 0x12237Cu) {
        ctx->pc = 0x122380u;
        goto label_122380;
    }
    ctx->pc = 0x122378u;
    {
        const bool branch_taken_0x122378 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x122378) {
            ctx->pc = 0x122F4Cu;
            goto label_122f4c;
        }
    }
    ctx->pc = 0x122380u;
label_122380:
    // 0x122380: 0x8e820004  lw          $v0, 0x4($s4)
    ctx->pc = 0x122380u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4)));
label_122384:
    // 0x122384: 0xb02d  daddu       $s6, $zero, $zero
    ctx->pc = 0x122384u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_122388:
    // 0x122388: 0x202082b  sltu        $at, $s0, $v0
    ctx->pc = 0x122388u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_12238c:
    // 0x12238c: 0x10200002  beqz        $at, . + 4 + (0x2 << 2)
label_122390:
    if (ctx->pc == 0x122390u) {
        ctx->pc = 0x122390u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12238Cu;
        // 0x122390: 0xafa200b0  sw          $v0, 0xB0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 176), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x122394u;
        goto label_122394;
    }
    ctx->pc = 0x12238Cu;
    {
        const bool branch_taken_0x12238c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x122390u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12238Cu;
        // 0x122390: 0xafa200b0  sw          $v0, 0xB0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 176), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12238c) {
            ctx->pc = 0x122398u;
            goto label_122398;
        }
    }
    ctx->pc = 0x122394u;
label_122394:
    // 0x122394: 0xafb000b0  sw          $s0, 0xB0($sp)
    ctx->pc = 0x122394u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 176), GPR_U32(ctx, 16));
label_122398:
    // 0x122398: 0x8fa200b0  lw          $v0, 0xB0($sp)
    ctx->pc = 0x122398u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 176)));
label_12239c:
    // 0x12239c: 0x3c2082b  sltu        $at, $fp, $v0
    ctx->pc = 0x12239cu;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 30) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_1223a0:
    // 0x1223a0: 0x10200002  beqz        $at, . + 4 + (0x2 << 2)
label_1223a4:
    if (ctx->pc == 0x1223A4u) {
        ctx->pc = 0x1223A8u;
        goto label_1223a8;
    }
    ctx->pc = 0x1223A0u;
    {
        const bool branch_taken_0x1223a0 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1223a0) {
            ctx->pc = 0x1223ACu;
            goto label_1223ac;
        }
    }
    ctx->pc = 0x1223A8u;
label_1223a8:
    // 0x1223a8: 0xafbe00b0  sw          $fp, 0xB0($sp)
    ctx->pc = 0x1223a8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 176), GPR_U32(ctx, 30));
label_1223ac:
    // 0x1223ac: 0x8fa600b0  lw          $a2, 0xB0($sp)
    ctx->pc = 0x1223acu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 176)));
label_1223b0:
    // 0x1223b0: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x1223b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
label_1223b4:
    // 0x1223b4: 0xc06fb52  jal         func_1BED48
label_1223b8:
    if (ctx->pc == 0x1223B8u) {
        ctx->pc = 0x1223B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1223B4u;
        // 0x1223b8: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1223BCu;
        goto label_1223bc;
    }
    ctx->pc = 0x1223B4u;
    SET_GPR_U32(ctx, 31, 0x1223BCu);
    ctx->pc = 0x1223B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1223B4u;
    // 0x1223b8: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BED48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BED48u, 0x1223B4u, 0x1223BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1223BCu;
label_1223bc:
    // 0x1223bc: 0x8fa200b0  lw          $v0, 0xB0($sp)
    ctx->pc = 0x1223bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 176)));
label_1223c0:
    // 0x1223c0: 0x8e830004  lw          $v1, 0x4($s4)
    ctx->pc = 0x1223c0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4)));
label_1223c4:
    // 0x1223c4: 0x2228821  addu        $s1, $s1, $v0
    ctx->pc = 0x1223c4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
label_1223c8:
    // 0x1223c8: 0x2028023  subu        $s0, $s0, $v0
    ctx->pc = 0x1223c8u;
    SET_GPR_S32(ctx, 16, (int32_t)SUB32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
label_1223cc:
    // 0x1223cc: 0x2e2b821  addu        $s7, $s7, $v0
    ctx->pc = 0x1223ccu;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 23), GPR_U32(ctx, 2)));
label_1223d0:
    // 0x1223d0: 0x3c2f023  subu        $fp, $fp, $v0
    ctx->pc = 0x1223d0u;
    SET_GPR_S32(ctx, 30, (int32_t)SUB32(GPR_U32(ctx, 30), GPR_U32(ctx, 2)));
label_1223d4:
    // 0x1223d4: 0x621023  subu        $v0, $v1, $v0
    ctx->pc = 0x1223d4u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_1223d8:
    // 0x1223d8: 0x1440ff28  bnez        $v0, . + 4 + (-0xD8 << 2)
label_1223dc:
    if (ctx->pc == 0x1223DCu) {
        ctx->pc = 0x1223DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1223D8u;
        // 0x1223dc: 0xae820004  sw          $v0, 0x4($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1223E0u;
        goto label_1223e0;
    }
    ctx->pc = 0x1223D8u;
    {
        const bool branch_taken_0x1223d8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1223DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1223D8u;
        // 0x1223dc: 0xae820004  sw          $v0, 0x4($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1223d8) {
            ctx->pc = 0x12207Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_12207c;
        }
    }
    ctx->pc = 0x1223E0u;
label_1223e0:
    // 0x1223e0: 0x8e830018  lw          $v1, 0x18($s4)
    ctx->pc = 0x1223e0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 24)));
label_1223e4:
    // 0x1223e4: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x1223e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
label_1223e8:
    // 0x1223e8: 0x3100a  movz        $v0, $zero, $v1
    ctx->pc = 0x1223e8u;
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 0));
label_1223ec:
    // 0x1223ec: 0x1000ff23  b           . + 4 + (-0xDD << 2)
label_1223f0:
    if (ctx->pc == 0x1223F0u) {
        ctx->pc = 0x1223F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1223ECu;
        // 0x1223f0: 0xae820000  sw          $v0, 0x0($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1223F4u;
        goto label_1223f4;
    }
    ctx->pc = 0x1223ECu;
    {
        const bool branch_taken_0x1223ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1223F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1223ECu;
        // 0x1223f0: 0xae820000  sw          $v0, 0x0($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1223ec) {
            ctx->pc = 0x12207Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_12207c;
        }
    }
    ctx->pc = 0x1223F4u;
label_1223f4:
    // 0x1223f4: 0x2e41000e  sltiu       $at, $s2, 0xE
    ctx->pc = 0x1223f4u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)(int64_t)(int32_t)14) ? 1 : 0);
label_1223f8:
    // 0x1223f8: 0x1020000d  beqz        $at, . + 4 + (0xD << 2)
label_1223fc:
    if (ctx->pc == 0x1223FCu) {
        ctx->pc = 0x122400u;
        goto label_122400;
    }
    ctx->pc = 0x1223F8u;
    {
        const bool branch_taken_0x1223f8 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1223f8) {
            ctx->pc = 0x122430u;
            goto label_122430;
        }
    }
    ctx->pc = 0x122400u;
label_122400:
    // 0x122400: 0x520001e7  beql        $s0, $zero, . + 4 + (0x1E7 << 2)
label_122404:
    if (ctx->pc == 0x122404u) {
        ctx->pc = 0x122404u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x122400u;
        // 0x122404: 0xfe930020  sd          $s3, 0x20($s4) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 20), 32), GPR_U64(ctx, 19));
        ctx->in_delay_slot = false;
        ctx->pc = 0x122408u;
        goto label_122408;
    }
    ctx->pc = 0x122400u;
    {
        const bool branch_taken_0x122400 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x122400) {
            ctx->pc = 0x122404u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x122400u;
            // 0x122404: 0xfe930020  sd          $s3, 0x20($s4) (Delay Slot)
            WRITE64(ADD32(GPR_U32(ctx, 20), 32), GPR_U64(ctx, 19));
            ctx->in_delay_slot = false;
            ctx->pc = 0x122BA0u;
            goto label_122ba0;
        }
    }
    ctx->pc = 0x122408u;
label_122408:
    // 0x122408: 0x92220000  lbu         $v0, 0x0($s1)
    ctx->pc = 0x122408u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
label_12240c:
    // 0x12240c: 0xb02d  daddu       $s6, $zero, $zero
    ctx->pc = 0x12240cu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_122410:
    // 0x122410: 0x2610ffff  addiu       $s0, $s0, -0x1
    ctx->pc = 0x122410u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
label_122414:
    // 0x122414: 0x2421014  dsllv       $v0, $v0, $s2
    ctx->pc = 0x122414u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (GPR_U32(ctx, 18) & 0x3F));
label_122418:
    // 0x122418: 0x2629825  or          $s3, $s3, $v0
    ctx->pc = 0x122418u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 19) | GPR_U64(ctx, 2));
label_12241c:
    // 0x12241c: 0x26520008  addiu       $s2, $s2, 0x8
    ctx->pc = 0x12241cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 8));
label_122420:
    // 0x122420: 0x2e42000e  sltiu       $v0, $s2, 0xE
    ctx->pc = 0x122420u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)(int64_t)(int32_t)14) ? 1 : 0);
label_122424:
    // 0x122424: 0x1440fff6  bnez        $v0, . + 4 + (-0xA << 2)
label_122428:
    if (ctx->pc == 0x122428u) {
        ctx->pc = 0x122428u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x122424u;
        // 0x122428: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x12242Cu;
        goto label_12242c;
    }
    ctx->pc = 0x122424u;
    {
        const bool branch_taken_0x122424 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x122428u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x122424u;
        // 0x122428: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x122424) {
            ctx->pc = 0x122400u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_122400;
        }
    }
    ctx->pc = 0x12242Cu;
label_12242c:
    // 0x12242c: 0x0  nop
    ctx->pc = 0x12242cu;
    // NOP
label_122430:
    // 0x122430: 0x13103c  dsll32      $v0, $s3, 0
    ctx->pc = 0x122430u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 19) << (32 + 0));
label_122434:
    // 0x122434: 0x2103f  dsra32      $v0, $v0, 0
    ctx->pc = 0x122434u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 0));
label_122438:
    // 0x122438: 0x30423fff  andi        $v0, $v0, 0x3FFF
    ctx->pc = 0x122438u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)16383);
label_12243c:
    // 0x12243c: 0x3044001f  andi        $a0, $v0, 0x1F
    ctx->pc = 0x12243cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)31);
label_122440:
    // 0x122440: 0x2c81001e  sltiu       $at, $a0, 0x1E
    ctx->pc = 0x122440u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)30) ? 1 : 0);
label_122444:
    // 0x122444: 0x102001e7  beqz        $at, . + 4 + (0x1E7 << 2)
label_122448:
    if (ctx->pc == 0x122448u) {
        ctx->pc = 0x122448u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x122444u;
        // 0x122448: 0xae820004  sw          $v0, 0x4($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x12244Cu;
        goto label_12244c;
    }
    ctx->pc = 0x122444u;
    {
        const bool branch_taken_0x122444 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x122448u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x122444u;
        // 0x122448: 0xae820004  sw          $v0, 0x4($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x122444) {
            ctx->pc = 0x122BE4u;
            goto label_122be4;
        }
    }
    ctx->pc = 0x12244Cu;
label_12244c:
    // 0x12244c: 0x21142  srl         $v0, $v0, 5
    ctx->pc = 0x12244cu;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 5));
label_122450:
    // 0x122450: 0x3043001f  andi        $v1, $v0, 0x1F
    ctx->pc = 0x122450u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)31);
label_122454:
    // 0x122454: 0x2c61001e  sltiu       $at, $v1, 0x1E
    ctx->pc = 0x122454u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)30) ? 1 : 0);
label_122458:
    // 0x122458: 0x102001e2  beqz        $at, . + 4 + (0x1E2 << 2)
label_12245c:
    if (ctx->pc == 0x12245Cu) {
        ctx->pc = 0x122460u;
        goto label_122460;
    }
    ctx->pc = 0x122458u;
    {
        const bool branch_taken_0x122458 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x122458) {
            ctx->pc = 0x122BE4u;
            goto label_122be4;
        }
    }
    ctx->pc = 0x122460u;
label_122460:
    // 0x122460: 0x24820102  addiu       $v0, $a0, 0x102
    ctx->pc = 0x122460u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 258));
label_122464:
    // 0x122464: 0x432821  addu        $a1, $v0, $v1
    ctx->pc = 0x122464u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_122468:
    // 0x122468: 0x8ea40030  lw          $a0, 0x30($s5)
    ctx->pc = 0x122468u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 48)));
label_12246c:
    // 0x12246c: 0x8ea20028  lw          $v0, 0x28($s5)
    ctx->pc = 0x12246cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 40)));
label_122470:
    // 0x122470: 0x40f809  jalr        $v0
label_122474:
    if (ctx->pc == 0x122474u) {
        ctx->pc = 0x122474u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x122470u;
        // 0x122474: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x122478u;
        goto label_122478;
    }
    ctx->pc = 0x122470u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x122478u);
        ctx->pc = 0x122474u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x122470u;
        // 0x122474: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x122470u, 0x122478u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x122478u;
label_122478:
    // 0x122478: 0x104001f1  beqz        $v0, . + 4 + (0x1F1 << 2)
label_12247c:
    if (ctx->pc == 0x12247Cu) {
        ctx->pc = 0x12247Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x122478u;
        // 0x12247c: 0xae82000c  sw          $v0, 0xC($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 12), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x122480u;
        goto label_122480;
    }
    ctx->pc = 0x122478u;
    {
        const bool branch_taken_0x122478 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x12247Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x122478u;
        // 0x12247c: 0xae82000c  sw          $v0, 0xC($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 12), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x122478) {
            ctx->pc = 0x122C40u;
            goto label_122c40;
        }
    }
    ctx->pc = 0x122480u;
label_122480:
    // 0x122480: 0xae800008  sw          $zero, 0x8($s4)
    ctx->pc = 0x122480u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 8), GPR_U32(ctx, 0));
label_122484:
    // 0x122484: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x122484u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_122488:
    // 0x122488: 0x139bba  dsrl        $s3, $s3, 14
    ctx->pc = 0x122488u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 19) >> 14);
label_12248c:
    // 0x12248c: 0x2652fff2  addiu       $s2, $s2, -0xE
    ctx->pc = 0x12248cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4294967282));
label_122490:
    // 0x122490: 0x10000021  b           . + 4 + (0x21 << 2)
label_122494:
    if (ctx->pc == 0x122494u) {
        ctx->pc = 0x122494u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x122490u;
        // 0x122494: 0xae820000  sw          $v0, 0x0($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x122498u;
        goto label_122498;
    }
    ctx->pc = 0x122490u;
    {
        const bool branch_taken_0x122490 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x122494u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x122490u;
        // 0x122494: 0xae820000  sw          $v0, 0x0($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x122490) {
            ctx->pc = 0x122518u;
            goto label_122518;
        }
    }
    ctx->pc = 0x122498u;
label_122498:
    // 0x122498: 0x1020000d  beqz        $at, . + 4 + (0xD << 2)
label_12249c:
    if (ctx->pc == 0x12249Cu) {
        ctx->pc = 0x1224A0u;
        goto label_1224a0;
    }
    ctx->pc = 0x122498u;
    {
        const bool branch_taken_0x122498 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x122498) {
            ctx->pc = 0x1224D0u;
            goto label_1224d0;
        }
    }
    ctx->pc = 0x1224A0u;
label_1224a0:
    // 0x1224a0: 0x520001f9  beql        $s0, $zero, . + 4 + (0x1F9 << 2)
label_1224a4:
    if (ctx->pc == 0x1224A4u) {
        ctx->pc = 0x1224A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1224A0u;
        // 0x1224a4: 0xfe930020  sd          $s3, 0x20($s4) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 20), 32), GPR_U64(ctx, 19));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1224A8u;
        goto label_1224a8;
    }
    ctx->pc = 0x1224A0u;
    {
        const bool branch_taken_0x1224a0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x1224a0) {
            ctx->pc = 0x1224A4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1224A0u;
            // 0x1224a4: 0xfe930020  sd          $s3, 0x20($s4) (Delay Slot)
            WRITE64(ADD32(GPR_U32(ctx, 20), 32), GPR_U64(ctx, 19));
            ctx->in_delay_slot = false;
            ctx->pc = 0x122C88u;
            goto label_122c88;
        }
    }
    ctx->pc = 0x1224A8u;
label_1224a8:
    // 0x1224a8: 0x92220000  lbu         $v0, 0x0($s1)
    ctx->pc = 0x1224a8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
label_1224ac:
    // 0x1224ac: 0xb02d  daddu       $s6, $zero, $zero
    ctx->pc = 0x1224acu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1224b0:
    // 0x1224b0: 0x2610ffff  addiu       $s0, $s0, -0x1
    ctx->pc = 0x1224b0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
label_1224b4:
    // 0x1224b4: 0x2421014  dsllv       $v0, $v0, $s2
    ctx->pc = 0x1224b4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (GPR_U32(ctx, 18) & 0x3F));
label_1224b8:
    // 0x1224b8: 0x2629825  or          $s3, $s3, $v0
    ctx->pc = 0x1224b8u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 19) | GPR_U64(ctx, 2));
label_1224bc:
    // 0x1224bc: 0x26520008  addiu       $s2, $s2, 0x8
    ctx->pc = 0x1224bcu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 8));
label_1224c0:
    // 0x1224c0: 0x2e420003  sltiu       $v0, $s2, 0x3
    ctx->pc = 0x1224c0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
label_1224c4:
    // 0x1224c4: 0x1440fff6  bnez        $v0, . + 4 + (-0xA << 2)
label_1224c8:
    if (ctx->pc == 0x1224C8u) {
        ctx->pc = 0x1224C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1224C4u;
        // 0x1224c8: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1224CCu;
        goto label_1224cc;
    }
    ctx->pc = 0x1224C4u;
    {
        const bool branch_taken_0x1224c4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1224C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1224C4u;
        // 0x1224c8: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1224c4) {
            ctx->pc = 0x1224A0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1224a0;
        }
    }
    ctx->pc = 0x1224CCu;
label_1224cc:
    // 0x1224cc: 0x0  nop
    ctx->pc = 0x1224ccu;
    // NOP
label_1224d0:
    // 0x1224d0: 0x8e830008  lw          $v1, 0x8($s4)
    ctx->pc = 0x1224d0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 8)));
label_1224d4:
    // 0x1224d4: 0x13103c  dsll32      $v0, $s3, 0
    ctx->pc = 0x1224d4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 19) << (32 + 0));
label_1224d8:
    // 0x1224d8: 0x2652fffd  addiu       $s2, $s2, -0x3
    ctx->pc = 0x1224d8u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4294967293));
label_1224dc:
    // 0x1224dc: 0x2103f  dsra32      $v0, $v0, 0
    ctx->pc = 0x1224dcu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 0));
label_1224e0:
    // 0x1224e0: 0x1398fa  dsrl        $s3, $s3, 3
    ctx->pc = 0x1224e0u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 19) >> 3);
label_1224e4:
    // 0x1224e4: 0x30450007  andi        $a1, $v0, 0x7
    ctx->pc = 0x1224e4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)7);
label_1224e8:
    // 0x1224e8: 0x3c02003b  lui         $v0, 0x3B
    ctx->pc = 0x1224e8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)59 << 16));
label_1224ec:
    // 0x1224ec: 0x244283b0  addiu       $v0, $v0, -0x7C50
    ctx->pc = 0x1224ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294935472));
label_1224f0:
    // 0x1224f0: 0x24640001  addiu       $a0, $v1, 0x1
    ctx->pc = 0x1224f0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
label_1224f4:
    // 0x1224f4: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x1224f4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_1224f8:
    // 0x1224f8: 0xae840008  sw          $a0, 0x8($s4)
    ctx->pc = 0x1224f8u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 8), GPR_U32(ctx, 4));
label_1224fc:
    // 0x1224fc: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1224fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_122500:
    // 0x122500: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x122500u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_122504:
    // 0x122504: 0x8e82000c  lw          $v0, 0xC($s4)
    ctx->pc = 0x122504u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 12)));
label_122508:
    // 0x122508: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x122508u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_12250c:
    // 0x12250c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x12250cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_122510:
    // 0x122510: 0xac450000  sw          $a1, 0x0($v0)
    ctx->pc = 0x122510u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 5));
label_122514:
    // 0x122514: 0x0  nop
    ctx->pc = 0x122514u;
    // NOP
label_122518:
    // 0x122518: 0x8e820004  lw          $v0, 0x4($s4)
    ctx->pc = 0x122518u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4)));
label_12251c:
    // 0x12251c: 0x8e830008  lw          $v1, 0x8($s4)
    ctx->pc = 0x12251cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 8)));
label_122520:
    // 0x122520: 0x21282  srl         $v0, $v0, 10
    ctx->pc = 0x122520u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 10));
label_122524:
    // 0x122524: 0x24420004  addiu       $v0, $v0, 0x4
    ctx->pc = 0x122524u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
label_122528:
    // 0x122528: 0x62102b  sltu        $v0, $v1, $v0
    ctx->pc = 0x122528u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_12252c:
    // 0x12252c: 0x5440ffda  bnel        $v0, $zero, . + 4 + (-0x26 << 2)
label_122530:
    if (ctx->pc == 0x122530u) {
        ctx->pc = 0x122530u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12252Cu;
        // 0x122530: 0x2e410003  sltiu       $at, $s2, 0x3 (Delay Slot)
        SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x122534u;
        goto label_122534;
    }
    ctx->pc = 0x12252Cu;
    {
        const bool branch_taken_0x12252c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x12252c) {
            ctx->pc = 0x122530u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x12252Cu;
            // 0x122530: 0x2e410003  sltiu       $at, $s2, 0x3 (Delay Slot)
            SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
            ctx->in_delay_slot = false;
            ctx->pc = 0x122498u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_122498;
        }
    }
    ctx->pc = 0x122534u;
label_122534:
    // 0x122534: 0x2c610013  sltiu       $at, $v1, 0x13
    ctx->pc = 0x122534u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)19) ? 1 : 0);
label_122538:
    // 0x122538: 0x102001e4  beqz        $at, . + 4 + (0x1E4 << 2)
label_12253c:
    if (ctx->pc == 0x12253Cu) {
        ctx->pc = 0x122540u;
        goto label_122540;
    }
    ctx->pc = 0x122538u;
    {
        const bool branch_taken_0x122538 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x122538) {
            ctx->pc = 0x122CCCu;
            goto label_122ccc;
        }
    }
    ctx->pc = 0x122540u;
label_122540:
    // 0x122540: 0x3c04003b  lui         $a0, 0x3B
    ctx->pc = 0x122540u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)59 << 16));
label_122544:
    // 0x122544: 0x248483b0  addiu       $a0, $a0, -0x7C50
    ctx->pc = 0x122544u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294935472));
label_122548:
    // 0x122548: 0x8e820008  lw          $v0, 0x8($s4)
    ctx->pc = 0x122548u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 8)));
label_12254c:
    // 0x12254c: 0x24430001  addiu       $v1, $v0, 0x1
    ctx->pc = 0x12254cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_122550:
    // 0x122550: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x122550u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_122554:
    // 0x122554: 0xae830008  sw          $v1, 0x8($s4)
    ctx->pc = 0x122554u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 8), GPR_U32(ctx, 3));
label_122558:
    // 0x122558: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x122558u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
label_12255c:
    // 0x12255c: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x12255cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_122560:
    // 0x122560: 0x8e82000c  lw          $v0, 0xC($s4)
    ctx->pc = 0x122560u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 12)));
label_122564:
    // 0x122564: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x122564u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_122568:
    // 0x122568: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x122568u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_12256c:
    // 0x12256c: 0xac400000  sw          $zero, 0x0($v0)
    ctx->pc = 0x12256cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 0));
label_122570:
    // 0x122570: 0x8e820008  lw          $v0, 0x8($s4)
    ctx->pc = 0x122570u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 8)));
label_122574:
    // 0x122574: 0x2c420013  sltiu       $v0, $v0, 0x13
    ctx->pc = 0x122574u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)19) ? 1 : 0);
label_122578:
    // 0x122578: 0x1440fff3  bnez        $v0, . + 4 + (-0xD << 2)
label_12257c:
    if (ctx->pc == 0x12257Cu) {
        ctx->pc = 0x122580u;
        goto label_122580;
    }
    ctx->pc = 0x122578u;
    {
        const bool branch_taken_0x122578 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x122578) {
            ctx->pc = 0x122548u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_122548;
        }
    }
    ctx->pc = 0x122580u;
label_122580:
    // 0x122580: 0x100001d3  b           . + 4 + (0x1D3 << 2)
label_122584:
    if (ctx->pc == 0x122584u) {
        ctx->pc = 0x122584u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x122580u;
        // 0x122584: 0x24020007  addiu       $v0, $zero, 0x7 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
        ctx->in_delay_slot = false;
        ctx->pc = 0x122588u;
        goto label_122588;
    }
    ctx->pc = 0x122580u;
    {
        const bool branch_taken_0x122580 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x122584u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x122580u;
        // 0x122584: 0x24020007  addiu       $v0, $zero, 0x7 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x122580) {
            ctx->pc = 0x122CD0u;
            goto label_122cd0;
        }
    }
    ctx->pc = 0x122588u;
label_122588:
    // 0x122588: 0x8e830004  lw          $v1, 0x4($s4)
    ctx->pc = 0x122588u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4)));
label_12258c:
    // 0x12258c: 0x8e820008  lw          $v0, 0x8($s4)
    ctx->pc = 0x12258cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 8)));
label_122590:
    // 0x122590: 0x32142  srl         $a0, $v1, 5
    ctx->pc = 0x122590u;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 3), 5));
label_122594:
    // 0x122594: 0x3063001f  andi        $v1, $v1, 0x1F
    ctx->pc = 0x122594u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)31);
label_122598:
    // 0x122598: 0x3084001f  andi        $a0, $a0, 0x1F
    ctx->pc = 0x122598u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)31);
label_12259c:
    // 0x12259c: 0x24630102  addiu       $v1, $v1, 0x102
    ctx->pc = 0x12259cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 258));
label_1225a0:
    // 0x1225a0: 0x646821  addu        $t5, $v1, $a0
    ctx->pc = 0x1225a0u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_1225a4:
    // 0x1225a4: 0x4d082b  sltu        $at, $v0, $t5
    ctx->pc = 0x1225a4u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 13)) ? 1 : 0);
label_1225a8:
    // 0x1225a8: 0x10200069  beqz        $at, . + 4 + (0x69 << 2)
label_1225ac:
    if (ctx->pc == 0x1225ACu) {
        ctx->pc = 0x1225B0u;
        goto label_1225b0;
    }
    ctx->pc = 0x1225A8u;
    {
        const bool branch_taken_0x1225a8 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1225a8) {
            ctx->pc = 0x122750u;
            goto label_122750;
        }
    }
    ctx->pc = 0x1225B0u;
label_1225b0:
    // 0x1225b0: 0x3c0c0036  lui         $t4, 0x36
    ctx->pc = 0x1225b0u;
    SET_GPR_S32(ctx, 12, (int32_t)((uint32_t)54 << 16));
label_1225b4:
    // 0x1225b4: 0x24090012  addiu       $t1, $zero, 0x12
    ctx->pc = 0x1225b4u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
label_1225b8:
    // 0x1225b8: 0x258c8200  addiu       $t4, $t4, -0x7E00
    ctx->pc = 0x1225b8u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 4294935040));
label_1225bc:
    // 0x1225bc: 0x24030007  addiu       $v1, $zero, 0x7
    ctx->pc = 0x1225bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
label_1225c0:
    // 0x1225c0: 0x24060003  addiu       $a2, $zero, 0x3
    ctx->pc = 0x1225c0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_1225c4:
    // 0x1225c4: 0x2408000b  addiu       $t0, $zero, 0xB
    ctx->pc = 0x1225c4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
label_1225c8:
    // 0x1225c8: 0x24040010  addiu       $a0, $zero, 0x10
    ctx->pc = 0x1225c8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
label_1225cc:
    // 0x1225cc: 0x8e870010  lw          $a3, 0x10($s4)
    ctx->pc = 0x1225ccu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 16)));
label_1225d0:
    // 0x1225d0: 0x247082b  sltu        $at, $s2, $a3
    ctx->pc = 0x1225d0u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)GPR_U64(ctx, 7)) ? 1 : 0);
label_1225d4:
    // 0x1225d4: 0x1020000c  beqz        $at, . + 4 + (0xC << 2)
label_1225d8:
    if (ctx->pc == 0x1225D8u) {
        ctx->pc = 0x1225DCu;
        goto label_1225dc;
    }
    ctx->pc = 0x1225D4u;
    {
        const bool branch_taken_0x1225d4 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1225d4) {
            ctx->pc = 0x122608u;
            goto label_122608;
        }
    }
    ctx->pc = 0x1225DCu;
label_1225dc:
    // 0x1225dc: 0x520001e4  beql        $s0, $zero, . + 4 + (0x1E4 << 2)
label_1225e0:
    if (ctx->pc == 0x1225E0u) {
        ctx->pc = 0x1225E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1225DCu;
        // 0x1225e0: 0xfe930020  sd          $s3, 0x20($s4) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 20), 32), GPR_U64(ctx, 19));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1225E4u;
        goto label_1225e4;
    }
    ctx->pc = 0x1225DCu;
    {
        const bool branch_taken_0x1225dc = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x1225dc) {
            ctx->pc = 0x1225E0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1225DCu;
            // 0x1225e0: 0xfe930020  sd          $s3, 0x20($s4) (Delay Slot)
            WRITE64(ADD32(GPR_U32(ctx, 20), 32), GPR_U64(ctx, 19));
            ctx->in_delay_slot = false;
            ctx->pc = 0x122D70u;
            goto label_122d70;
        }
    }
    ctx->pc = 0x1225E4u;
label_1225e4:
    // 0x1225e4: 0x92250000  lbu         $a1, 0x0($s1)
    ctx->pc = 0x1225e4u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
label_1225e8:
    // 0x1225e8: 0xb02d  daddu       $s6, $zero, $zero
    ctx->pc = 0x1225e8u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1225ec:
    // 0x1225ec: 0x2610ffff  addiu       $s0, $s0, -0x1
    ctx->pc = 0x1225ecu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
label_1225f0:
    // 0x1225f0: 0x2452814  dsllv       $a1, $a1, $s2
    ctx->pc = 0x1225f0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) << (GPR_U32(ctx, 18) & 0x3F));
label_1225f4:
    // 0x1225f4: 0x2659825  or          $s3, $s3, $a1
    ctx->pc = 0x1225f4u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 19) | GPR_U64(ctx, 5));
label_1225f8:
    // 0x1225f8: 0x26520008  addiu       $s2, $s2, 0x8
    ctx->pc = 0x1225f8u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 8));
label_1225fc:
    // 0x1225fc: 0x247282b  sltu        $a1, $s2, $a3
    ctx->pc = 0x1225fcu;
    SET_GPR_U64(ctx, 5, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)GPR_U64(ctx, 7)) ? 1 : 0);
label_122600:
    // 0x122600: 0x14a0fff6  bnez        $a1, . + 4 + (-0xA << 2)
label_122604:
    if (ctx->pc == 0x122604u) {
        ctx->pc = 0x122604u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x122600u;
        // 0x122604: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x122608u;
        goto label_122608;
    }
    ctx->pc = 0x122600u;
    {
        const bool branch_taken_0x122600 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x122604u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x122600u;
        // 0x122604: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x122600) {
            ctx->pc = 0x1225DCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1225dc;
        }
    }
    ctx->pc = 0x122608u;
label_122608:
    // 0x122608: 0x72880  sll         $a1, $a3, 2
    ctx->pc = 0x122608u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 7), 2));
label_12260c:
    // 0x12260c: 0x1852821  addu        $a1, $t4, $a1
    ctx->pc = 0x12260cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 12), GPR_U32(ctx, 5)));
label_122610:
    // 0x122610: 0x13503c  dsll32      $t2, $s3, 0
    ctx->pc = 0x122610u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 19) << (32 + 0));
label_122614:
    // 0x122614: 0x8ca70000  lw          $a3, 0x0($a1)
    ctx->pc = 0x122614u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_122618:
    // 0x122618: 0xa503f  dsra32      $t2, $t2, 0
    ctx->pc = 0x122618u;
    SET_GPR_S64(ctx, 10, GPR_S64(ctx, 10) >> (32 + 0));
label_12261c:
    // 0x12261c: 0x8e850014  lw          $a1, 0x14($s4)
    ctx->pc = 0x12261cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 20)));
label_122620:
    // 0x122620: 0x1473824  and         $a3, $t2, $a3
    ctx->pc = 0x122620u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 10) & GPR_U64(ctx, 7));
label_122624:
    // 0x122624: 0x738c0  sll         $a3, $a3, 3
    ctx->pc = 0x122624u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 7), 3));
label_122628:
    // 0x122628: 0xa72821  addu        $a1, $a1, $a3
    ctx->pc = 0x122628u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 7)));
label_12262c:
    // 0x12262c: 0x90ab0001  lbu         $t3, 0x1($a1)
    ctx->pc = 0x12262cu;
    SET_GPR_ZE32(ctx, 11, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 1)));
label_122630:
    // 0x122630: 0x8caa0004  lw          $t2, 0x4($a1)
    ctx->pc = 0x122630u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_122634:
    // 0x122634: 0x2d450010  sltiu       $a1, $t2, 0x10
    ctx->pc = 0x122634u;
    SET_GPR_U64(ctx, 5, ((uint64_t)GPR_U64(ctx, 10) < (uint64_t)(int64_t)(int32_t)16) ? 1 : 0);
label_122638:
    // 0x122638: 0x54a001de  bnel        $a1, $zero, . + 4 + (0x1DE << 2)
label_12263c:
    if (ctx->pc == 0x12263Cu) {
        ctx->pc = 0x12263Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x122638u;
        // 0x12263c: 0x8e850008  lw          $a1, 0x8($s4) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x122640u;
        goto label_122640;
    }
    ctx->pc = 0x122638u;
    {
        const bool branch_taken_0x122638 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        if (branch_taken_0x122638) {
            ctx->pc = 0x12263Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x122638u;
            // 0x12263c: 0x8e850008  lw          $a1, 0x8($s4) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x122DB4u;
            goto label_122db4;
        }
    }
    ctx->pc = 0x122640u;
label_122640:
    // 0x122640: 0x51490002  beql        $t2, $t1, . + 4 + (0x2 << 2)
label_122644:
    if (ctx->pc == 0x122644u) {
        ctx->pc = 0x122644u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x122640u;
        // 0x122644: 0x60702d  daddu       $t6, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x122648u;
        goto label_122648;
    }
    ctx->pc = 0x122640u;
    {
        const bool branch_taken_0x122640 = (GPR_U64(ctx, 10) == GPR_U64(ctx, 9));
        if (branch_taken_0x122640) {
            ctx->pc = 0x122644u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x122640u;
            // 0x122644: 0x60702d  daddu       $t6, $v1, $zero (Delay Slot)
            SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x12264Cu;
            goto label_12264c;
        }
    }
    ctx->pc = 0x122648u;
label_122648:
    // 0x122648: 0x254efff2  addiu       $t6, $t2, -0xE
    ctx->pc = 0x122648u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 10), 4294967282));
label_12264c:
    // 0x12264c: 0x55490002  bnel        $t2, $t1, . + 4 + (0x2 << 2)
label_122650:
    if (ctx->pc == 0x122650u) {
        ctx->pc = 0x122650u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12264Cu;
        // 0x122650: 0xc0382d  daddu       $a3, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x122654u;
        goto label_122654;
    }
    ctx->pc = 0x12264Cu;
    {
        const bool branch_taken_0x12264c = (GPR_U64(ctx, 10) != GPR_U64(ctx, 9));
        if (branch_taken_0x12264c) {
            ctx->pc = 0x122650u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x12264Cu;
            // 0x122650: 0xc0382d  daddu       $a3, $a2, $zero (Delay Slot)
            SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x122658u;
            goto label_122658;
        }
    }
    ctx->pc = 0x122654u;
label_122654:
    // 0x122654: 0x100382d  daddu       $a3, $t0, $zero
    ctx->pc = 0x122654u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
label_122658:
    // 0x122658: 0x16e2821  addu        $a1, $t3, $t6
    ctx->pc = 0x122658u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 11), GPR_U32(ctx, 14)));
label_12265c:
    // 0x12265c: 0x245082b  sltu        $at, $s2, $a1
    ctx->pc = 0x12265cu;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)GPR_U64(ctx, 5)) ? 1 : 0);
label_122660:
    // 0x122660: 0x1020000d  beqz        $at, . + 4 + (0xD << 2)
label_122664:
    if (ctx->pc == 0x122664u) {
        ctx->pc = 0x122668u;
        goto label_122668;
    }
    ctx->pc = 0x122660u;
    {
        const bool branch_taken_0x122660 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x122660) {
            ctx->pc = 0x122698u;
            goto label_122698;
        }
    }
    ctx->pc = 0x122668u;
label_122668:
    // 0x122668: 0x520001dd  beql        $s0, $zero, . + 4 + (0x1DD << 2)
label_12266c:
    if (ctx->pc == 0x12266Cu) {
        ctx->pc = 0x12266Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x122668u;
        // 0x12266c: 0xfe930020  sd          $s3, 0x20($s4) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 20), 32), GPR_U64(ctx, 19));
        ctx->in_delay_slot = false;
        ctx->pc = 0x122670u;
        goto label_122670;
    }
    ctx->pc = 0x122668u;
    {
        const bool branch_taken_0x122668 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x122668) {
            ctx->pc = 0x12266Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x122668u;
            // 0x12266c: 0xfe930020  sd          $s3, 0x20($s4) (Delay Slot)
            WRITE64(ADD32(GPR_U32(ctx, 20), 32), GPR_U64(ctx, 19));
            ctx->in_delay_slot = false;
            ctx->pc = 0x122DE0u;
            goto label_122de0;
        }
    }
    ctx->pc = 0x122670u;
label_122670:
    // 0x122670: 0x922f0000  lbu         $t7, 0x0($s1)
    ctx->pc = 0x122670u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
label_122674:
    // 0x122674: 0xb02d  daddu       $s6, $zero, $zero
    ctx->pc = 0x122674u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_122678:
    // 0x122678: 0x2610ffff  addiu       $s0, $s0, -0x1
    ctx->pc = 0x122678u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
label_12267c:
    // 0x12267c: 0x24f7814  dsllv       $t7, $t7, $s2
    ctx->pc = 0x12267cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) << (GPR_U32(ctx, 18) & 0x3F));
label_122680:
    // 0x122680: 0x26f9825  or          $s3, $s3, $t7
    ctx->pc = 0x122680u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 19) | GPR_U64(ctx, 15));
label_122684:
    // 0x122684: 0x26520008  addiu       $s2, $s2, 0x8
    ctx->pc = 0x122684u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 8));
label_122688:
    // 0x122688: 0x245782b  sltu        $t7, $s2, $a1
    ctx->pc = 0x122688u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)GPR_U64(ctx, 5)) ? 1 : 0);
label_12268c:
    // 0x12268c: 0x15e0fff6  bnez        $t7, . + 4 + (-0xA << 2)
label_122690:
    if (ctx->pc == 0x122690u) {
        ctx->pc = 0x122690u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12268Cu;
        // 0x122690: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x122694u;
        goto label_122694;
    }
    ctx->pc = 0x12268Cu;
    {
        const bool branch_taken_0x12268c = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x122690u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12268Cu;
        // 0x122690: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12268c) {
            ctx->pc = 0x122668u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_122668;
        }
    }
    ctx->pc = 0x122694u;
label_122694:
    // 0x122694: 0x0  nop
    ctx->pc = 0x122694u;
    // NOP
label_122698:
    // 0x122698: 0xb283c  dsll32      $a1, $t3, 0
    ctx->pc = 0x122698u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 11) << (32 + 0));
label_12269c:
    // 0x12269c: 0x24b5823  subu        $t3, $s2, $t3
    ctx->pc = 0x12269cu;
    SET_GPR_S32(ctx, 11, (int32_t)SUB32(GPR_U32(ctx, 18), GPR_U32(ctx, 11)));
label_1226a0:
    // 0x1226a0: 0x5283e  dsrl32      $a1, $a1, 0
    ctx->pc = 0x1226a0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) >> (32 + 0));
label_1226a4:
    // 0x1226a4: 0x16e9023  subu        $s2, $t3, $t6
    ctx->pc = 0x1226a4u;
    SET_GPR_S32(ctx, 18, (int32_t)SUB32(GPR_U32(ctx, 11), GPR_U32(ctx, 14)));
label_1226a8:
    // 0x1226a8: 0xb32816  dsrlv       $a1, $s3, $a1
    ctx->pc = 0x1226a8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 19) >> (GPR_U32(ctx, 5) & 0x3F));
label_1226ac:
    // 0x1226ac: 0xe5880  sll         $t3, $t6, 2
    ctx->pc = 0x1226acu;
    SET_GPR_S32(ctx, 11, (int32_t)SLL32(GPR_U32(ctx, 14), 2));
label_1226b0:
    // 0x1226b0: 0x18b7821  addu        $t7, $t4, $t3
    ctx->pc = 0x1226b0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 12), GPR_U32(ctx, 11)));
label_1226b4:
    // 0x1226b4: 0xe583c  dsll32      $t3, $t6, 0
    ctx->pc = 0x1226b4u;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 14) << (32 + 0));
label_1226b8:
    // 0x1226b8: 0x8dee0000  lw          $t6, 0x0($t7)
    ctx->pc = 0x1226b8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
label_1226bc:
    // 0x1226bc: 0xb583e  dsrl32      $t3, $t3, 0
    ctx->pc = 0x1226bcu;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 11) >> (32 + 0));
label_1226c0:
    // 0x1226c0: 0x1659816  dsrlv       $s3, $a1, $t3
    ctx->pc = 0x1226c0u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 5) >> (GPR_U32(ctx, 11) & 0x3F));
label_1226c4:
    // 0x1226c4: 0x5283c  dsll32      $a1, $a1, 0
    ctx->pc = 0x1226c4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) << (32 + 0));
label_1226c8:
    // 0x1226c8: 0x5283f  dsra32      $a1, $a1, 0
    ctx->pc = 0x1226c8u;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 0));
label_1226cc:
    // 0x1226cc: 0xae2824  and         $a1, $a1, $t6
    ctx->pc = 0x1226ccu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & GPR_U64(ctx, 14));
label_1226d0:
    // 0x1226d0: 0xe52821  addu        $a1, $a3, $a1
    ctx->pc = 0x1226d0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 5)));
label_1226d4:
    // 0x1226d4: 0x453821  addu        $a3, $v0, $a1
    ctx->pc = 0x1226d4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
label_1226d8:
    // 0x1226d8: 0x1a7082b  sltu        $at, $t5, $a3
    ctx->pc = 0x1226d8u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 13) < (uint64_t)GPR_U64(ctx, 7)) ? 1 : 0);
label_1226dc:
    // 0x1226dc: 0x142001d3  bnez        $at, . + 4 + (0x1D3 << 2)
label_1226e0:
    if (ctx->pc == 0x1226E0u) {
        ctx->pc = 0x1226E4u;
        goto label_1226e4;
    }
    ctx->pc = 0x1226DCu;
    {
        const bool branch_taken_0x1226dc = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x1226dc) {
            ctx->pc = 0x122E2Cu;
            goto label_122e2c;
        }
    }
    ctx->pc = 0x1226E4u;
label_1226e4:
    // 0x1226e4: 0x114401cf  beq         $t2, $a0, . + 4 + (0x1CF << 2)
label_1226e8:
    if (ctx->pc == 0x1226E8u) {
        ctx->pc = 0x1226ECu;
        goto label_1226ec;
    }
    ctx->pc = 0x1226E4u;
    {
        const bool branch_taken_0x1226e4 = (GPR_U64(ctx, 10) == GPR_U64(ctx, 4));
        if (branch_taken_0x1226e4) {
            ctx->pc = 0x122E24u;
            goto label_122e24;
        }
    }
    ctx->pc = 0x1226ECu;
label_1226ec:
    // 0x1226ec: 0x55440005  bnel        $t2, $a0, . + 4 + (0x5 << 2)
label_1226f0:
    if (ctx->pc == 0x1226F0u) {
        ctx->pc = 0x1226F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1226ECu;
        // 0x1226f0: 0x502d  daddu       $t2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1226F4u;
        goto label_1226f4;
    }
    ctx->pc = 0x1226ECu;
    {
        const bool branch_taken_0x1226ec = (GPR_U64(ctx, 10) != GPR_U64(ctx, 4));
        if (branch_taken_0x1226ec) {
            ctx->pc = 0x1226F0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1226ECu;
            // 0x1226f0: 0x502d  daddu       $t2, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x122704u;
            goto label_122704;
        }
    }
    ctx->pc = 0x1226F4u;
label_1226f4:
    // 0x1226f4: 0x8e87000c  lw          $a3, 0xC($s4)
    ctx->pc = 0x1226f4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 12)));
label_1226f8:
    // 0x1226f8: 0x25080  sll         $t2, $v0, 2
    ctx->pc = 0x1226f8u;
    SET_GPR_S32(ctx, 10, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_1226fc:
    // 0x1226fc: 0xea3821  addu        $a3, $a3, $t2
    ctx->pc = 0x1226fcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 10)));
label_122700:
    // 0x122700: 0x8ceafffc  lw          $t2, -0x4($a3)
    ctx->pc = 0x122700u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 4294967292)));
label_122704:
    // 0x122704: 0x25880  sll         $t3, $v0, 2
    ctx->pc = 0x122704u;
    SET_GPR_S32(ctx, 11, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_122708:
    // 0x122708: 0x8e87000c  lw          $a3, 0xC($s4)
    ctx->pc = 0x122708u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 12)));
label_12270c:
    // 0x12270c: 0x24a5ffff  addiu       $a1, $a1, -0x1
    ctx->pc = 0x12270cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
label_122710:
    // 0x122710: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x122710u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_122714:
    // 0x122714: 0xeb3821  addu        $a3, $a3, $t3
    ctx->pc = 0x122714u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 11)));
label_122718:
    // 0x122718: 0xacea0000  sw          $t2, 0x0($a3)
    ctx->pc = 0x122718u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 0), GPR_U32(ctx, 10));
label_12271c:
    // 0x12271c: 0x14a0fffa  bnez        $a1, . + 4 + (-0x6 << 2)
label_122720:
    if (ctx->pc == 0x122720u) {
        ctx->pc = 0x122720u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12271Cu;
        // 0x122720: 0x256b0004  addiu       $t3, $t3, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x122724u;
        goto label_122724;
    }
    ctx->pc = 0x12271Cu;
    {
        const bool branch_taken_0x12271c = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x122720u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12271Cu;
        // 0x122720: 0x256b0004  addiu       $t3, $t3, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12271c) {
            ctx->pc = 0x122708u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_122708;
        }
    }
    ctx->pc = 0x122724u;
label_122724:
    // 0x122724: 0xae820008  sw          $v0, 0x8($s4)
    ctx->pc = 0x122724u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 8), GPR_U32(ctx, 2));
label_122728:
    // 0x122728: 0x8e850004  lw          $a1, 0x4($s4)
    ctx->pc = 0x122728u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4)));
label_12272c:
    // 0x12272c: 0x8e820008  lw          $v0, 0x8($s4)
    ctx->pc = 0x12272cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 8)));
label_122730:
    // 0x122730: 0x53942  srl         $a3, $a1, 5
    ctx->pc = 0x122730u;
    SET_GPR_S32(ctx, 7, (int32_t)SRL32(GPR_U32(ctx, 5), 5));
label_122734:
    // 0x122734: 0x30a5001f  andi        $a1, $a1, 0x1F
    ctx->pc = 0x122734u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)31);
label_122738:
    // 0x122738: 0x30e7001f  andi        $a3, $a3, 0x1F
    ctx->pc = 0x122738u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)31);
label_12273c:
    // 0x12273c: 0x24a50102  addiu       $a1, $a1, 0x102
    ctx->pc = 0x12273cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 258));
label_122740:
    // 0x122740: 0xa76821  addu        $t5, $a1, $a3
    ctx->pc = 0x122740u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 7)));
label_122744:
    // 0x122744: 0x4d282b  sltu        $a1, $v0, $t5
    ctx->pc = 0x122744u;
    SET_GPR_U64(ctx, 5, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 13)) ? 1 : 0);
label_122748:
    // 0x122748: 0x14a0ffa0  bnez        $a1, . + 4 + (-0x60 << 2)
label_12274c:
    if (ctx->pc == 0x12274Cu) {
        ctx->pc = 0x122750u;
        goto label_122750;
    }
    ctx->pc = 0x122748u;
    {
        const bool branch_taken_0x122748 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        if (branch_taken_0x122748) {
            ctx->pc = 0x1225CCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1225cc;
        }
    }
    ctx->pc = 0x122750u;
label_122750:
    // 0x122750: 0xae800014  sw          $zero, 0x14($s4)
    ctx->pc = 0x122750u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 20), GPR_U32(ctx, 0));
label_122754:
    // 0x122754: 0x24020009  addiu       $v0, $zero, 0x9
    ctx->pc = 0x122754u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
label_122758:
    // 0x122758: 0xafa200cc  sw          $v0, 0xCC($sp)
    ctx->pc = 0x122758u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 204), GPR_U32(ctx, 2));
label_12275c:
    // 0x12275c: 0x27a700cc  addiu       $a3, $sp, 0xCC
    ctx->pc = 0x12275cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 204));
label_122760:
    // 0x122760: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x122760u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_122764:
    // 0x122764: 0x27a800c8  addiu       $t0, $sp, 0xC8
    ctx->pc = 0x122764u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 200));
label_122768:
    // 0x122768: 0xafa200c8  sw          $v0, 0xC8($sp)
    ctx->pc = 0x122768u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 200), GPR_U32(ctx, 2));
label_12276c:
    // 0x12276c: 0x27a900c4  addiu       $t1, $sp, 0xC4
    ctx->pc = 0x12276cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 196));
label_122770:
    // 0x122770: 0x8e830004  lw          $v1, 0x4($s4)
    ctx->pc = 0x122770u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4)));
label_122774:
    // 0x122774: 0x27aa00c0  addiu       $t2, $sp, 0xC0
    ctx->pc = 0x122774u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
label_122778:
    // 0x122778: 0xffb50000  sd          $s5, 0x0($sp)
    ctx->pc = 0x122778u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 21));
label_12277c:
    // 0x12277c: 0x3062001f  andi        $v0, $v1, 0x1F
    ctx->pc = 0x12277cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)31);
label_122780:
    // 0x122780: 0x8e86000c  lw          $a2, 0xC($s4)
    ctx->pc = 0x122780u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 12)));
label_122784:
    // 0x122784: 0x24440101  addiu       $a0, $v0, 0x101
    ctx->pc = 0x122784u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 257));
label_122788:
    // 0x122788: 0x8e8b0028  lw          $t3, 0x28($s4)
    ctx->pc = 0x122788u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 40)));
label_12278c:
    // 0x12278c: 0x31142  srl         $v0, $v1, 5
    ctx->pc = 0x12278cu;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 3), 5));
label_122790:
    // 0x122790: 0x3042001f  andi        $v0, $v0, 0x1F
    ctx->pc = 0x122790u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)31);
label_122794:
    // 0x122794: 0xc049078  jal         func_1241E0
label_122798:
    if (ctx->pc == 0x122798u) {
        ctx->pc = 0x122798u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x122794u;
        // 0x122798: 0x24450001  addiu       $a1, $v0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x12279Cu;
        goto label_12279c;
    }
    ctx->pc = 0x122794u;
    SET_GPR_U32(ctx, 31, 0x12279Cu);
    ctx->pc = 0x122798u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x122794u;
    // 0x122798: 0x24450001  addiu       $a1, $v0, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1241E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1241E0u, 0x122794u, 0x12279Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12279Cu;
label_12279c:
    // 0x12279c: 0x40f02d  daddu       $fp, $v0, $zero
    ctx->pc = 0x12279cu;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1227a0:
    // 0x1227a0: 0x53c001c3  beql        $fp, $zero, . + 4 + (0x1C3 << 2)
label_1227a4:
    if (ctx->pc == 0x1227A4u) {
        ctx->pc = 0x1227A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1227A0u;
        // 0x1227a4: 0x8fa400cc  lw          $a0, 0xCC($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 204)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1227A8u;
        goto label_1227a8;
    }
    ctx->pc = 0x1227A0u;
    {
        const bool branch_taken_0x1227a0 = (GPR_U64(ctx, 30) == GPR_U64(ctx, 0));
        if (branch_taken_0x1227a0) {
            ctx->pc = 0x1227A4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1227A0u;
            // 0x1227a4: 0x8fa400cc  lw          $a0, 0xCC($sp) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 204)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x122EB0u;
            goto label_122eb0;
        }
    }
    ctx->pc = 0x1227A8u;
label_1227a8:
    // 0x1227a8: 0x2402fffd  addiu       $v0, $zero, -0x3
    ctx->pc = 0x1227a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967293));
label_1227ac:
    // 0x1227ac: 0x53c201ba  beql        $fp, $v0, . + 4 + (0x1BA << 2)
label_1227b0:
    if (ctx->pc == 0x1227B0u) {
        ctx->pc = 0x1227B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1227ACu;
        // 0x1227b0: 0x8ea40030  lw          $a0, 0x30($s5) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1227B4u;
        goto label_1227b4;
    }
    ctx->pc = 0x1227ACu;
    {
        const bool branch_taken_0x1227ac = (GPR_U64(ctx, 30) == GPR_U64(ctx, 2));
        if (branch_taken_0x1227ac) {
            ctx->pc = 0x1227B0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1227ACu;
            // 0x1227b0: 0x8ea40030  lw          $a0, 0x30($s5) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x122E98u;
            goto label_122e98;
        }
    }
    ctx->pc = 0x1227B4u;
label_1227b4:
    // 0x1227b4: 0xfe930020  sd          $s3, 0x20($s4)
    ctx->pc = 0x1227b4u;
    WRITE64(ADD32(GPR_U32(ctx, 20), 32), GPR_U64(ctx, 19));
label_1227b8:
    // 0x1227b8: 0x3c0302d  daddu       $a2, $fp, $zero
    ctx->pc = 0x1227b8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
label_1227bc:
    // 0x1227bc: 0xae92001c  sw          $s2, 0x1C($s4)
    ctx->pc = 0x1227bcu;
    WRITE32(ADD32(GPR_U32(ctx, 20), 28), GPR_U32(ctx, 18));
label_1227c0:
    // 0x1227c0: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x1227c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_1227c4:
    // 0x1227c4: 0xaeb00004  sw          $s0, 0x4($s5)
    ctx->pc = 0x1227c4u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 4), GPR_U32(ctx, 16));
label_1227c8:
    // 0x1227c8: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x1227c8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_1227cc:
    // 0x1227cc: 0x8ea30000  lw          $v1, 0x0($s5)
    ctx->pc = 0x1227ccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 0)));
label_1227d0:
    // 0x1227d0: 0xdea20008  ld          $v0, 0x8($s5)
    ctx->pc = 0x1227d0u;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 21), 8)));
label_1227d4:
    // 0x1227d4: 0x2231823  subu        $v1, $s1, $v1
    ctx->pc = 0x1227d4u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 17), GPR_U32(ctx, 3)));
label_1227d8:
    // 0x1227d8: 0x3183c  dsll32      $v1, $v1, 0
    ctx->pc = 0x1227d8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 0));
label_1227dc:
    // 0x1227dc: 0x3183f  dsra32      $v1, $v1, 0
    ctx->pc = 0x1227dcu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 0));
label_1227e0:
    // 0x1227e0: 0x43102d  daddu       $v0, $v0, $v1
    ctx->pc = 0x1227e0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 3));
label_1227e4:
    // 0x1227e4: 0xfea20008  sd          $v0, 0x8($s5)
    ctx->pc = 0x1227e4u;
    WRITE64(ADD32(GPR_U32(ctx, 21), 8), GPR_U64(ctx, 2));
label_1227e8:
    // 0x1227e8: 0xaeb10000  sw          $s1, 0x0($s5)
    ctx->pc = 0x1227e8u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 0), GPR_U32(ctx, 17));
label_1227ec:
    // 0x1227ec: 0xc0492b4  jal         func_124AD0
label_1227f0:
    if (ctx->pc == 0x1227F0u) {
        ctx->pc = 0x1227F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1227ECu;
        // 0x1227f0: 0xae970038  sw          $s7, 0x38($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 56), GPR_U32(ctx, 23));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1227F4u;
        goto label_1227f4;
    }
    ctx->pc = 0x1227ECu;
    SET_GPR_U32(ctx, 31, 0x1227F4u);
    ctx->pc = 0x1227F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1227ECu;
    // 0x1227f0: 0xae970038  sw          $s7, 0x38($s4) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 20), 56), GPR_U32(ctx, 23));
    ctx->in_delay_slot = false;
    ctx->pc = 0x124AD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124AD0u, 0x1227ECu, 0x1227F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1227F4u;
label_1227f4:
    // 0x1227f4: 0x100001d5  b           . + 4 + (0x1D5 << 2)
label_1227f8:
    if (ctx->pc == 0x1227F8u) {
        ctx->pc = 0x1227FCu;
        goto label_1227fc;
    }
    ctx->pc = 0x1227F4u;
    {
        const bool branch_taken_0x1227f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1227f4) {
            ctx->pc = 0x122F4Cu;
            goto label_122f4c;
        }
    }
    ctx->pc = 0x1227FCu;
label_1227fc:
    // 0x1227fc: 0xfe930020  sd          $s3, 0x20($s4)
    ctx->pc = 0x1227fcu;
    WRITE64(ADD32(GPR_U32(ctx, 20), 32), GPR_U64(ctx, 19));
label_122800:
    // 0x122800: 0x2c0302d  daddu       $a2, $s6, $zero
    ctx->pc = 0x122800u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_122804:
    // 0x122804: 0xae92001c  sw          $s2, 0x1C($s4)
    ctx->pc = 0x122804u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 28), GPR_U32(ctx, 18));
label_122808:
    // 0x122808: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x122808u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_12280c:
    // 0x12280c: 0xaeb00004  sw          $s0, 0x4($s5)
    ctx->pc = 0x12280cu;
    WRITE32(ADD32(GPR_U32(ctx, 21), 4), GPR_U32(ctx, 16));
label_122810:
    // 0x122810: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x122810u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_122814:
    // 0x122814: 0x8ea30000  lw          $v1, 0x0($s5)
    ctx->pc = 0x122814u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 0)));
label_122818:
    // 0x122818: 0xdea20008  ld          $v0, 0x8($s5)
    ctx->pc = 0x122818u;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 21), 8)));
label_12281c:
    // 0x12281c: 0x2231823  subu        $v1, $s1, $v1
    ctx->pc = 0x12281cu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 17), GPR_U32(ctx, 3)));
label_122820:
    // 0x122820: 0x3183c  dsll32      $v1, $v1, 0
    ctx->pc = 0x122820u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 0));
label_122824:
    // 0x122824: 0x3183f  dsra32      $v1, $v1, 0
    ctx->pc = 0x122824u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 0));
label_122828:
    // 0x122828: 0x43102d  daddu       $v0, $v0, $v1
    ctx->pc = 0x122828u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 3));
label_12282c:
    // 0x12282c: 0xfea20008  sd          $v0, 0x8($s5)
    ctx->pc = 0x12282cu;
    WRITE64(ADD32(GPR_U32(ctx, 21), 8), GPR_U64(ctx, 2));
label_122830:
    // 0x122830: 0xaeb10000  sw          $s1, 0x0($s5)
    ctx->pc = 0x122830u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 0), GPR_U32(ctx, 17));
label_122834:
    // 0x122834: 0xc048518  jal         func_121460
label_122838:
    if (ctx->pc == 0x122838u) {
        ctx->pc = 0x122838u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x122834u;
        // 0x122838: 0xae970038  sw          $s7, 0x38($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 56), GPR_U32(ctx, 23));
        ctx->in_delay_slot = false;
        ctx->pc = 0x12283Cu;
        goto label_12283c;
    }
    ctx->pc = 0x122834u;
    SET_GPR_U32(ctx, 31, 0x12283Cu);
    ctx->pc = 0x122838u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x122834u;
    // 0x122838: 0xae970038  sw          $s7, 0x38($s4) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 20), 56), GPR_U32(ctx, 23));
    ctx->in_delay_slot = false;
    ctx->pc = 0x121460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x121460u, 0x122834u, 0x12283Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12283Cu;
label_12283c:
    // 0x12283c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x12283cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_122840:
    // 0x122840: 0x544301bb  bnel        $v0, $v1, . + 4 + (0x1BB << 2)
label_122844:
    if (ctx->pc == 0x122844u) {
        ctx->pc = 0x122844u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x122840u;
        // 0x122844: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x122848u;
        goto label_122848;
    }
    ctx->pc = 0x122840u;
    {
        const bool branch_taken_0x122840 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x122840) {
            ctx->pc = 0x122844u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x122840u;
            // 0x122844: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x122F30u;
            goto label_122f30;
        }
    }
    ctx->pc = 0x122848u;
label_122848:
    // 0x122848: 0x8e840004  lw          $a0, 0x4($s4)
    ctx->pc = 0x122848u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4)));
label_12284c:
    // 0x12284c: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x12284cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_122850:
    // 0x122850: 0xc048510  jal         func_121440
label_122854:
    if (ctx->pc == 0x122854u) {
        ctx->pc = 0x122854u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x122850u;
        // 0x122854: 0xb02d  daddu       $s6, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x122858u;
        goto label_122858;
    }
    ctx->pc = 0x122850u;
    SET_GPR_U32(ctx, 31, 0x122858u);
    ctx->pc = 0x122854u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x122850u;
    // 0x122854: 0xb02d  daddu       $s6, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x121440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x121440u, 0x122850u, 0x122858u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x122858u;
label_122858:
    // 0x122858: 0x8e970038  lw          $s7, 0x38($s4)
    ctx->pc = 0x122858u;
    SET_GPR_S32(ctx, 23, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 56)));
label_12285c:
    // 0x12285c: 0x8e820034  lw          $v0, 0x34($s4)
    ctx->pc = 0x12285cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 52)));
label_122860:
    // 0x122860: 0x8eb00004  lw          $s0, 0x4($s5)
    ctx->pc = 0x122860u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 4)));
label_122864:
    // 0x122864: 0xde930020  ld          $s3, 0x20($s4)
    ctx->pc = 0x122864u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 20), 32)));
label_122868:
    // 0x122868: 0x8e92001c  lw          $s2, 0x1C($s4)
    ctx->pc = 0x122868u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 28)));
label_12286c:
    // 0x12286c: 0x2e2082b  sltu        $at, $s7, $v0
    ctx->pc = 0x12286cu;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 23) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_122870:
    // 0x122870: 0x10200004  beqz        $at, . + 4 + (0x4 << 2)
label_122874:
    if (ctx->pc == 0x122874u) {
        ctx->pc = 0x122874u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x122870u;
        // 0x122874: 0x8eb10000  lw          $s1, 0x0($s5) (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x122878u;
        goto label_122878;
    }
    ctx->pc = 0x122870u;
    {
        const bool branch_taken_0x122870 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x122874u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x122870u;
        // 0x122874: 0x8eb10000  lw          $s1, 0x0($s5) (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x122870) {
            ctx->pc = 0x122884u;
            goto label_122884;
        }
    }
    ctx->pc = 0x122878u;
label_122878:
    // 0x122878: 0x571023  subu        $v0, $v0, $s7
    ctx->pc = 0x122878u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 23)));
label_12287c:
    // 0x12287c: 0x10000003  b           . + 4 + (0x3 << 2)
label_122880:
    if (ctx->pc == 0x122880u) {
        ctx->pc = 0x122880u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12287Cu;
        // 0x122880: 0x245effff  addiu       $fp, $v0, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x122884u;
        goto label_122884;
    }
    ctx->pc = 0x12287Cu;
    {
        const bool branch_taken_0x12287c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x122880u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12287Cu;
        // 0x122880: 0x245effff  addiu       $fp, $v0, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12287c) {
            ctx->pc = 0x12288Cu;
            goto label_12288c;
        }
    }
    ctx->pc = 0x122884u;
label_122884:
    // 0x122884: 0x8e820030  lw          $v0, 0x30($s4)
    ctx->pc = 0x122884u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 48)));
label_122888:
    // 0x122888: 0x57f023  subu        $fp, $v0, $s7
    ctx->pc = 0x122888u;
    SET_GPR_S32(ctx, 30, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 23)));
label_12288c:
    // 0x12288c: 0x8e820018  lw          $v0, 0x18($s4)
    ctx->pc = 0x12288cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 24)));
label_122890:
    // 0x122890: 0x54400003  bnel        $v0, $zero, . + 4 + (0x3 << 2)
label_122894:
    if (ctx->pc == 0x122894u) {
        ctx->pc = 0x122894u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x122890u;
        // 0x122894: 0x24020007  addiu       $v0, $zero, 0x7 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
        ctx->in_delay_slot = false;
        ctx->pc = 0x122898u;
        goto label_122898;
    }
    ctx->pc = 0x122890u;
    {
        const bool branch_taken_0x122890 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x122890) {
            ctx->pc = 0x122894u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x122890u;
            // 0x122894: 0x24020007  addiu       $v0, $zero, 0x7 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1228A0u;
            goto label_1228a0;
        }
    }
    ctx->pc = 0x122898u;
label_122898:
    // 0x122898: 0x1000fdf8  b           . + 4 + (-0x208 << 2)
label_12289c:
    if (ctx->pc == 0x12289Cu) {
        ctx->pc = 0x12289Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x122898u;
        // 0x12289c: 0xae800000  sw          $zero, 0x0($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1228A0u;
        goto label_1228a0;
    }
    ctx->pc = 0x122898u;
    {
        const bool branch_taken_0x122898 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x12289Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x122898u;
        // 0x12289c: 0xae800000  sw          $zero, 0x0($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x122898) {
            ctx->pc = 0x12207Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_12207c;
        }
    }
    ctx->pc = 0x1228A0u;
label_1228a0:
    // 0x1228a0: 0xae820000  sw          $v0, 0x0($s4)
    ctx->pc = 0x1228a0u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 2));
label_1228a4:
    // 0x1228a4: 0x2c0302d  daddu       $a2, $s6, $zero
    ctx->pc = 0x1228a4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_1228a8:
    // 0x1228a8: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x1228a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_1228ac:
    // 0x1228ac: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x1228acu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_1228b0:
    // 0x1228b0: 0xc0492b4  jal         func_124AD0
label_1228b4:
    if (ctx->pc == 0x1228B4u) {
        ctx->pc = 0x1228B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1228B0u;
        // 0x1228b4: 0xae970038  sw          $s7, 0x38($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 56), GPR_U32(ctx, 23));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1228B8u;
        goto label_1228b8;
    }
    ctx->pc = 0x1228B0u;
    SET_GPR_U32(ctx, 31, 0x1228B8u);
    ctx->pc = 0x1228B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1228B0u;
    // 0x1228b4: 0xae970038  sw          $s7, 0x38($s4) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 20), 56), GPR_U32(ctx, 23));
    ctx->in_delay_slot = false;
    ctx->pc = 0x124AD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124AD0u, 0x1228B0u, 0x1228B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1228B8u;
label_1228b8:
    // 0x1228b8: 0x8e970038  lw          $s7, 0x38($s4)
    ctx->pc = 0x1228b8u;
    SET_GPR_S32(ctx, 23, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 56)));
label_1228bc:
    // 0x1228bc: 0x8e830034  lw          $v1, 0x34($s4)
    ctx->pc = 0x1228bcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 52)));
label_1228c0:
    // 0x1228c0: 0x507701a0  beql        $v1, $s7, . + 4 + (0x1A0 << 2)
label_1228c4:
    if (ctx->pc == 0x1228C4u) {
        ctx->pc = 0x1228C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1228C0u;
        // 0x1228c4: 0x24020008  addiu       $v0, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1228C8u;
        goto label_1228c8;
    }
    ctx->pc = 0x1228C0u;
    {
        const bool branch_taken_0x1228c0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 23));
        if (branch_taken_0x1228c0) {
            ctx->pc = 0x1228C4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1228C0u;
            // 0x1228c4: 0x24020008  addiu       $v0, $zero, 0x8 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
            ctx->in_delay_slot = false;
            ctx->pc = 0x122F44u;
            goto label_122f44;
        }
    }
    ctx->pc = 0x1228C8u;
label_1228c8:
    // 0x1228c8: 0xfe930020  sd          $s3, 0x20($s4)
    ctx->pc = 0x1228c8u;
    WRITE64(ADD32(GPR_U32(ctx, 20), 32), GPR_U64(ctx, 19));
label_1228cc:
    // 0x1228cc: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x1228ccu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1228d0:
    // 0x1228d0: 0xae92001c  sw          $s2, 0x1C($s4)
    ctx->pc = 0x1228d0u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 28), GPR_U32(ctx, 18));
label_1228d4:
    // 0x1228d4: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x1228d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_1228d8:
    // 0x1228d8: 0xaeb00004  sw          $s0, 0x4($s5)
    ctx->pc = 0x1228d8u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 4), GPR_U32(ctx, 16));
label_1228dc:
    // 0x1228dc: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x1228dcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_1228e0:
    // 0x1228e0: 0x8ea30000  lw          $v1, 0x0($s5)
    ctx->pc = 0x1228e0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 0)));
label_1228e4:
    // 0x1228e4: 0xdea20008  ld          $v0, 0x8($s5)
    ctx->pc = 0x1228e4u;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 21), 8)));
label_1228e8:
    // 0x1228e8: 0x2231823  subu        $v1, $s1, $v1
    ctx->pc = 0x1228e8u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 17), GPR_U32(ctx, 3)));
label_1228ec:
    // 0x1228ec: 0x3183c  dsll32      $v1, $v1, 0
    ctx->pc = 0x1228ecu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 0));
label_1228f0:
    // 0x1228f0: 0x3183f  dsra32      $v1, $v1, 0
    ctx->pc = 0x1228f0u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 0));
label_1228f4:
    // 0x1228f4: 0x43102d  daddu       $v0, $v0, $v1
    ctx->pc = 0x1228f4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 3));
label_1228f8:
    // 0x1228f8: 0xfea20008  sd          $v0, 0x8($s5)
    ctx->pc = 0x1228f8u;
    WRITE64(ADD32(GPR_U32(ctx, 21), 8), GPR_U64(ctx, 2));
label_1228fc:
    // 0x1228fc: 0xaeb10000  sw          $s1, 0x0($s5)
    ctx->pc = 0x1228fcu;
    WRITE32(ADD32(GPR_U32(ctx, 21), 0), GPR_U32(ctx, 17));
label_122900:
    // 0x122900: 0xc0492b4  jal         func_124AD0
label_122904:
    if (ctx->pc == 0x122904u) {
        ctx->pc = 0x122904u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x122900u;
        // 0x122904: 0xae970038  sw          $s7, 0x38($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 56), GPR_U32(ctx, 23));
        ctx->in_delay_slot = false;
        ctx->pc = 0x122908u;
        goto label_122908;
    }
    ctx->pc = 0x122900u;
    SET_GPR_U32(ctx, 31, 0x122908u);
    ctx->pc = 0x122904u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x122900u;
    // 0x122904: 0xae970038  sw          $s7, 0x38($s4) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 20), 56), GPR_U32(ctx, 23));
    ctx->in_delay_slot = false;
    ctx->pc = 0x124AD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124AD0u, 0x122900u, 0x122908u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x122908u;
label_122908:
    // 0x122908: 0x10000190  b           . + 4 + (0x190 << 2)
label_12290c:
    if (ctx->pc == 0x12290Cu) {
        ctx->pc = 0x122910u;
        goto label_122910;
    }
    ctx->pc = 0x122908u;
    {
        const bool branch_taken_0x122908 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x122908) {
            ctx->pc = 0x122F4Cu;
            goto label_122f4c;
        }
    }
    ctx->pc = 0x122910u;
label_122910:
    // 0x122910: 0xfe930020  sd          $s3, 0x20($s4)
    ctx->pc = 0x122910u;
    WRITE64(ADD32(GPR_U32(ctx, 20), 32), GPR_U64(ctx, 19));
label_122914:
    // 0x122914: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x122914u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_122918:
    // 0x122918: 0xae92001c  sw          $s2, 0x1C($s4)
    ctx->pc = 0x122918u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 28), GPR_U32(ctx, 18));
label_12291c:
    // 0x12291c: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x12291cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_122920:
    // 0x122920: 0xaeb00004  sw          $s0, 0x4($s5)
    ctx->pc = 0x122920u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 4), GPR_U32(ctx, 16));
label_122924:
    // 0x122924: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x122924u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_122928:
    // 0x122928: 0x8ea30000  lw          $v1, 0x0($s5)
    ctx->pc = 0x122928u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 0)));
label_12292c:
    // 0x12292c: 0xdea20008  ld          $v0, 0x8($s5)
    ctx->pc = 0x12292cu;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 21), 8)));
label_122930:
    // 0x122930: 0x2231823  subu        $v1, $s1, $v1
    ctx->pc = 0x122930u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 17), GPR_U32(ctx, 3)));
label_122934:
    // 0x122934: 0x3183c  dsll32      $v1, $v1, 0
    ctx->pc = 0x122934u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 0));
label_122938:
    // 0x122938: 0x3183f  dsra32      $v1, $v1, 0
    ctx->pc = 0x122938u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 0));
label_12293c:
    // 0x12293c: 0x43102d  daddu       $v0, $v0, $v1
    ctx->pc = 0x12293cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 3));
label_122940:
    // 0x122940: 0xfea20008  sd          $v0, 0x8($s5)
    ctx->pc = 0x122940u;
    WRITE64(ADD32(GPR_U32(ctx, 21), 8), GPR_U64(ctx, 2));
label_122944:
    // 0x122944: 0xaeb10000  sw          $s1, 0x0($s5)
    ctx->pc = 0x122944u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 0), GPR_U32(ctx, 17));
label_122948:
    // 0x122948: 0xc0492b4  jal         func_124AD0
label_12294c:
    if (ctx->pc == 0x12294Cu) {
        ctx->pc = 0x12294Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x122948u;
        // 0x12294c: 0xae970038  sw          $s7, 0x38($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 56), GPR_U32(ctx, 23));
        ctx->in_delay_slot = false;
        ctx->pc = 0x122950u;
        goto label_122950;
    }
    ctx->pc = 0x122948u;
    SET_GPR_U32(ctx, 31, 0x122950u);
    ctx->pc = 0x12294Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x122948u;
    // 0x12294c: 0xae970038  sw          $s7, 0x38($s4) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 20), 56), GPR_U32(ctx, 23));
    ctx->in_delay_slot = false;
    ctx->pc = 0x124AD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124AD0u, 0x122948u, 0x122950u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x122950u;
label_122950:
    // 0x122950: 0x1000017e  b           . + 4 + (0x17E << 2)
label_122954:
    if (ctx->pc == 0x122954u) {
        ctx->pc = 0x122958u;
        goto label_122958;
    }
    ctx->pc = 0x122950u;
    {
        const bool branch_taken_0x122950 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x122950) {
            ctx->pc = 0x122F4Cu;
            goto label_122f4c;
        }
    }
    ctx->pc = 0x122958u;
label_122958:
    // 0x122958: 0xfe930020  sd          $s3, 0x20($s4)
    ctx->pc = 0x122958u;
    WRITE64(ADD32(GPR_U32(ctx, 20), 32), GPR_U64(ctx, 19));
label_12295c:
    // 0x12295c: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x12295cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_122960:
    // 0x122960: 0xae92001c  sw          $s2, 0x1C($s4)
    ctx->pc = 0x122960u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 28), GPR_U32(ctx, 18));
label_122964:
    // 0x122964: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x122964u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_122968:
    // 0x122968: 0xaeb00004  sw          $s0, 0x4($s5)
    ctx->pc = 0x122968u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 4), GPR_U32(ctx, 16));
label_12296c:
    // 0x12296c: 0x2406fffd  addiu       $a2, $zero, -0x3
    ctx->pc = 0x12296cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967293));
label_122970:
    // 0x122970: 0x8ea30000  lw          $v1, 0x0($s5)
    ctx->pc = 0x122970u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 0)));
label_122974:
    // 0x122974: 0xdea20008  ld          $v0, 0x8($s5)
    ctx->pc = 0x122974u;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 21), 8)));
label_122978:
    // 0x122978: 0x2231823  subu        $v1, $s1, $v1
    ctx->pc = 0x122978u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 17), GPR_U32(ctx, 3)));
label_12297c:
    // 0x12297c: 0x3183c  dsll32      $v1, $v1, 0
    ctx->pc = 0x12297cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 0));
label_122980:
    // 0x122980: 0x3183f  dsra32      $v1, $v1, 0
    ctx->pc = 0x122980u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 0));
label_122984:
    // 0x122984: 0x43102d  daddu       $v0, $v0, $v1
    ctx->pc = 0x122984u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 3));
label_122988:
    // 0x122988: 0xfea20008  sd          $v0, 0x8($s5)
    ctx->pc = 0x122988u;
    WRITE64(ADD32(GPR_U32(ctx, 21), 8), GPR_U64(ctx, 2));
label_12298c:
    // 0x12298c: 0xaeb10000  sw          $s1, 0x0($s5)
    ctx->pc = 0x12298cu;
    WRITE32(ADD32(GPR_U32(ctx, 21), 0), GPR_U32(ctx, 17));
label_122990:
    // 0x122990: 0xc0492b4  jal         func_124AD0
label_122994:
    if (ctx->pc == 0x122994u) {
        ctx->pc = 0x122994u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x122990u;
        // 0x122994: 0xae970038  sw          $s7, 0x38($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 56), GPR_U32(ctx, 23));
        ctx->in_delay_slot = false;
        ctx->pc = 0x122998u;
        goto label_122998;
    }
    ctx->pc = 0x122990u;
    SET_GPR_U32(ctx, 31, 0x122998u);
    ctx->pc = 0x122994u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x122990u;
    // 0x122994: 0xae970038  sw          $s7, 0x38($s4) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 20), 56), GPR_U32(ctx, 23));
    ctx->in_delay_slot = false;
    ctx->pc = 0x124AD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124AD0u, 0x122990u, 0x122998u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x122998u;
label_122998:
    // 0x122998: 0x1000016c  b           . + 4 + (0x16C << 2)
label_12299c:
    if (ctx->pc == 0x12299Cu) {
        ctx->pc = 0x1229A0u;
        goto label_1229a0;
    }
    ctx->pc = 0x122998u;
    {
        const bool branch_taken_0x122998 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x122998) {
            ctx->pc = 0x122F4Cu;
            goto label_122f4c;
        }
    }
    ctx->pc = 0x1229A0u;
label_1229a0:
    // 0x1229a0: 0xfe930020  sd          $s3, 0x20($s4)
    ctx->pc = 0x1229a0u;
    WRITE64(ADD32(GPR_U32(ctx, 20), 32), GPR_U64(ctx, 19));
label_1229a4:
    // 0x1229a4: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x1229a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_1229a8:
    // 0x1229a8: 0xae92001c  sw          $s2, 0x1C($s4)
    ctx->pc = 0x1229a8u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 28), GPR_U32(ctx, 18));
label_1229ac:
    // 0x1229ac: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x1229acu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_1229b0:
    // 0x1229b0: 0xaeb00004  sw          $s0, 0x4($s5)
    ctx->pc = 0x1229b0u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 4), GPR_U32(ctx, 16));
label_1229b4:
    // 0x1229b4: 0x2406fffe  addiu       $a2, $zero, -0x2
    ctx->pc = 0x1229b4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
label_1229b8:
    // 0x1229b8: 0x8ea30000  lw          $v1, 0x0($s5)
    ctx->pc = 0x1229b8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 0)));
label_1229bc:
    // 0x1229bc: 0xdea20008  ld          $v0, 0x8($s5)
    ctx->pc = 0x1229bcu;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 21), 8)));
label_1229c0:
    // 0x1229c0: 0x2231823  subu        $v1, $s1, $v1
    ctx->pc = 0x1229c0u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 17), GPR_U32(ctx, 3)));
label_1229c4:
    // 0x1229c4: 0x3183c  dsll32      $v1, $v1, 0
    ctx->pc = 0x1229c4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 0));
label_1229c8:
    // 0x1229c8: 0x3183f  dsra32      $v1, $v1, 0
    ctx->pc = 0x1229c8u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 0));
label_1229cc:
    // 0x1229cc: 0x43102d  daddu       $v0, $v0, $v1
    ctx->pc = 0x1229ccu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 3));
label_1229d0:
    // 0x1229d0: 0xfea20008  sd          $v0, 0x8($s5)
    ctx->pc = 0x1229d0u;
    WRITE64(ADD32(GPR_U32(ctx, 21), 8), GPR_U64(ctx, 2));
label_1229d4:
    // 0x1229d4: 0xaeb10000  sw          $s1, 0x0($s5)
    ctx->pc = 0x1229d4u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 0), GPR_U32(ctx, 17));
label_1229d8:
    // 0x1229d8: 0xc0492b4  jal         func_124AD0
label_1229dc:
    if (ctx->pc == 0x1229DCu) {
        ctx->pc = 0x1229DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1229D8u;
        // 0x1229dc: 0xae970038  sw          $s7, 0x38($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 56), GPR_U32(ctx, 23));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1229E0u;
        goto label_1229e0;
    }
    ctx->pc = 0x1229D8u;
    SET_GPR_U32(ctx, 31, 0x1229E0u);
    ctx->pc = 0x1229DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1229D8u;
    // 0x1229dc: 0xae970038  sw          $s7, 0x38($s4) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 20), 56), GPR_U32(ctx, 23));
    ctx->in_delay_slot = false;
    ctx->pc = 0x124AD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124AD0u, 0x1229D8u, 0x1229E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1229E0u;
label_1229e0:
    // 0x1229e0: 0x1000015a  b           . + 4 + (0x15A << 2)
label_1229e4:
    if (ctx->pc == 0x1229E4u) {
        ctx->pc = 0x1229E8u;
        goto label_1229e8;
    }
    ctx->pc = 0x1229E0u;
    {
        const bool branch_taken_0x1229e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1229e0) {
            ctx->pc = 0x122F4Cu;
            goto label_122f4c;
        }
    }
    ctx->pc = 0x1229E8u;
label_1229e8:
    // 0x1229e8: 0x2c0302d  daddu       $a2, $s6, $zero
    ctx->pc = 0x1229e8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_1229ec:
    // 0x1229ec: 0xae92001c  sw          $s2, 0x1C($s4)
    ctx->pc = 0x1229ecu;
    WRITE32(ADD32(GPR_U32(ctx, 20), 28), GPR_U32(ctx, 18));
label_1229f0:
    // 0x1229f0: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x1229f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_1229f4:
    // 0x1229f4: 0xaeb00004  sw          $s0, 0x4($s5)
    ctx->pc = 0x1229f4u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 4), GPR_U32(ctx, 16));
label_1229f8:
    // 0x1229f8: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x1229f8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_1229fc:
    // 0x1229fc: 0x8ea30000  lw          $v1, 0x0($s5)
    ctx->pc = 0x1229fcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 0)));
label_122a00:
    // 0x122a00: 0xdea20008  ld          $v0, 0x8($s5)
    ctx->pc = 0x122a00u;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 21), 8)));
label_122a04:
    // 0x122a04: 0x2231823  subu        $v1, $s1, $v1
    ctx->pc = 0x122a04u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 17), GPR_U32(ctx, 3)));
label_122a08:
    // 0x122a08: 0x3183c  dsll32      $v1, $v1, 0
    ctx->pc = 0x122a08u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 0));
label_122a0c:
    // 0x122a0c: 0x3183f  dsra32      $v1, $v1, 0
    ctx->pc = 0x122a0cu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 0));
label_122a10:
    // 0x122a10: 0x43102d  daddu       $v0, $v0, $v1
    ctx->pc = 0x122a10u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 3));
label_122a14:
    // 0x122a14: 0xfea20008  sd          $v0, 0x8($s5)
    ctx->pc = 0x122a14u;
    WRITE64(ADD32(GPR_U32(ctx, 21), 8), GPR_U64(ctx, 2));
label_122a18:
    // 0x122a18: 0xaeb10000  sw          $s1, 0x0($s5)
    ctx->pc = 0x122a18u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 0), GPR_U32(ctx, 17));
label_122a1c:
    // 0x122a1c: 0xc0492b4  jal         func_124AD0
label_122a20:
    if (ctx->pc == 0x122A20u) {
        ctx->pc = 0x122A20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x122A1Cu;
        // 0x122a20: 0xae970038  sw          $s7, 0x38($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 56), GPR_U32(ctx, 23));
        ctx->in_delay_slot = false;
        ctx->pc = 0x122A24u;
        goto label_122a24;
    }
    ctx->pc = 0x122A1Cu;
    SET_GPR_U32(ctx, 31, 0x122A24u);
    ctx->pc = 0x122A20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x122A1Cu;
    // 0x122a20: 0xae970038  sw          $s7, 0x38($s4) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 20), 56), GPR_U32(ctx, 23));
    ctx->in_delay_slot = false;
    ctx->pc = 0x124AD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124AD0u, 0x122A1Cu, 0x122A24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x122A24u;
label_122a24:
    // 0x122a24: 0x10000149  b           . + 4 + (0x149 << 2)
label_122a28:
    if (ctx->pc == 0x122A28u) {
        ctx->pc = 0x122A2Cu;
        goto label_122a2c;
    }
    ctx->pc = 0x122A24u;
    {
        const bool branch_taken_0x122a24 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x122a24) {
            ctx->pc = 0x122F4Cu;
            goto label_122f4c;
        }
    }
    ctx->pc = 0x122A2Cu;
label_122a2c:
    // 0x122a2c: 0x13183c  dsll32      $v1, $s3, 0
    ctx->pc = 0x122a2cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 19) << (32 + 0));
label_122a30:
    // 0x122a30: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x122a30u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_122a34:
    // 0x122a34: 0x3183f  dsra32      $v1, $v1, 0
    ctx->pc = 0x122a34u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 0));
label_122a38:
    // 0x122a38: 0x30630007  andi        $v1, $v1, 0x7
    ctx->pc = 0x122a38u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)7);
label_122a3c:
    // 0x122a3c: 0x30640001  andi        $a0, $v1, 0x1
    ctx->pc = 0x122a3cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
label_122a40:
    // 0x122a40: 0x31842  srl         $v1, $v1, 1
    ctx->pc = 0x122a40u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 3), 1));
label_122a44:
    // 0x122a44: 0x1062fdcc  beq         $v1, $v0, . + 4 + (-0x234 << 2)
label_122a48:
    if (ctx->pc == 0x122A48u) {
        ctx->pc = 0x122A48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x122A44u;
        // 0x122a48: 0xae840018  sw          $a0, 0x18($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 24), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x122A4Cu;
        goto label_122a4c;
    }
    ctx->pc = 0x122A44u;
    {
        const bool branch_taken_0x122a44 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x122A48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x122A44u;
        // 0x122a48: 0xae840018  sw          $a0, 0x18($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 24), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x122a44) {
            ctx->pc = 0x122178u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_122178;
        }
    }
    ctx->pc = 0x122A4Cu;
label_122a4c:
    // 0x122a4c: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x122a4cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_122a50:
    // 0x122a50: 0x1062fdc3  beq         $v1, $v0, . + 4 + (-0x23D << 2)
label_122a54:
    if (ctx->pc == 0x122A54u) {
        ctx->pc = 0x122A58u;
        goto label_122a58;
    }
    ctx->pc = 0x122A50u;
    {
        const bool branch_taken_0x122a50 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x122a50) {
            ctx->pc = 0x122160u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_122160;
        }
    }
    ctx->pc = 0x122A58u;
label_122a58:
    // 0x122a58: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x122a58u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_122a5c:
    // 0x122a5c: 0x5062fdac  beql        $v1, $v0, . + 4 + (-0x254 << 2)
label_122a60:
    if (ctx->pc == 0x122A60u) {
        ctx->pc = 0x122A60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x122A5Cu;
        // 0x122a60: 0x27a400dc  addiu       $a0, $sp, 0xDC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 220));
        ctx->in_delay_slot = false;
        ctx->pc = 0x122A64u;
        goto label_122a64;
    }
    ctx->pc = 0x122A5Cu;
    {
        const bool branch_taken_0x122a5c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x122a5c) {
            ctx->pc = 0x122A60u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x122A5Cu;
            // 0x122a60: 0x27a400dc  addiu       $a0, $sp, 0xDC (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 220));
            ctx->in_delay_slot = false;
            ctx->pc = 0x122110u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_122110;
        }
    }
    ctx->pc = 0x122A64u;
label_122a64:
    // 0x122a64: 0x1060fda2  beqz        $v1, . + 4 + (-0x25E << 2)
label_122a68:
    if (ctx->pc == 0x122A68u) {
        ctx->pc = 0x122A6Cu;
        goto label_122a6c;
    }
    ctx->pc = 0x122A64u;
    {
        const bool branch_taken_0x122a64 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x122a64) {
            ctx->pc = 0x1220F0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1220f0;
        }
    }
    ctx->pc = 0x122A6Cu;
label_122a6c:
    // 0x122a6c: 0x1000fd84  b           . + 4 + (-0x27C << 2)
label_122a70:
    if (ctx->pc == 0x122A70u) {
        ctx->pc = 0x122A70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x122A6Cu;
        // 0x122a70: 0x8e820000  lw          $v0, 0x0($s4) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x122A74u;
        goto label_122a74;
    }
    ctx->pc = 0x122A6Cu;
    {
        const bool branch_taken_0x122a6c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x122A70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x122A6Cu;
        // 0x122a70: 0x8e820000  lw          $v0, 0x0($s4) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x122a6c) {
            ctx->pc = 0x122080u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_122080;
        }
    }
    ctx->pc = 0x122A74u;
label_122a74:
    // 0x122a74: 0x0  nop
    ctx->pc = 0x122a74u;
    // NOP
label_122a78:
    // 0x122a78: 0xfe930020  sd          $s3, 0x20($s4)
    ctx->pc = 0x122a78u;
    WRITE64(ADD32(GPR_U32(ctx, 20), 32), GPR_U64(ctx, 19));
label_122a7c:
    // 0x122a7c: 0xae92001c  sw          $s2, 0x1C($s4)
    ctx->pc = 0x122a7cu;
    WRITE32(ADD32(GPR_U32(ctx, 20), 28), GPR_U32(ctx, 18));
label_122a80:
    // 0x122a80: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x122a80u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_122a84:
    // 0x122a84: 0xaeb00004  sw          $s0, 0x4($s5)
    ctx->pc = 0x122a84u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 4), GPR_U32(ctx, 16));
label_122a88:
    // 0x122a88: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x122a88u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_122a8c:
    // 0x122a8c: 0x8ea30000  lw          $v1, 0x0($s5)
    ctx->pc = 0x122a8cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 0)));
label_122a90:
    // 0x122a90: 0x2406fffc  addiu       $a2, $zero, -0x4
    ctx->pc = 0x122a90u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967292));
label_122a94:
    // 0x122a94: 0xdea20008  ld          $v0, 0x8($s5)
    ctx->pc = 0x122a94u;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 21), 8)));
label_122a98:
    // 0x122a98: 0x2231823  subu        $v1, $s1, $v1
    ctx->pc = 0x122a98u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 17), GPR_U32(ctx, 3)));
label_122a9c:
    // 0x122a9c: 0x3183c  dsll32      $v1, $v1, 0
    ctx->pc = 0x122a9cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 0));
label_122aa0:
    // 0x122aa0: 0x3183f  dsra32      $v1, $v1, 0
    ctx->pc = 0x122aa0u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 0));
label_122aa4:
    // 0x122aa4: 0x43102d  daddu       $v0, $v0, $v1
    ctx->pc = 0x122aa4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 3));
label_122aa8:
    // 0x122aa8: 0xfea20008  sd          $v0, 0x8($s5)
    ctx->pc = 0x122aa8u;
    WRITE64(ADD32(GPR_U32(ctx, 21), 8), GPR_U64(ctx, 2));
label_122aac:
    // 0x122aac: 0xaeb10000  sw          $s1, 0x0($s5)
    ctx->pc = 0x122aacu;
    WRITE32(ADD32(GPR_U32(ctx, 21), 0), GPR_U32(ctx, 17));
label_122ab0:
    // 0x122ab0: 0xc0492b4  jal         func_124AD0
label_122ab4:
    if (ctx->pc == 0x122AB4u) {
        ctx->pc = 0x122AB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x122AB0u;
        // 0x122ab4: 0xae970038  sw          $s7, 0x38($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 56), GPR_U32(ctx, 23));
        ctx->in_delay_slot = false;
        ctx->pc = 0x122AB8u;
        goto label_122ab8;
    }
    ctx->pc = 0x122AB0u;
    SET_GPR_U32(ctx, 31, 0x122AB8u);
    ctx->pc = 0x122AB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x122AB0u;
    // 0x122ab4: 0xae970038  sw          $s7, 0x38($s4) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 20), 56), GPR_U32(ctx, 23));
    ctx->in_delay_slot = false;
    ctx->pc = 0x124AD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124AD0u, 0x122AB0u, 0x122AB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x122AB8u;
label_122ab8:
    // 0x122ab8: 0x10000124  b           . + 4 + (0x124 << 2)
label_122abc:
    if (ctx->pc == 0x122ABCu) {
        ctx->pc = 0x122AC0u;
        goto label_122ac0;
    }
    ctx->pc = 0x122AB8u;
    {
        const bool branch_taken_0x122ab8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x122ab8) {
            ctx->pc = 0x122F4Cu;
            goto label_122f4c;
        }
    }
    ctx->pc = 0x122AC0u;
label_122ac0:
    // 0x122ac0: 0x2c0302d  daddu       $a2, $s6, $zero
    ctx->pc = 0x122ac0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_122ac4:
    // 0x122ac4: 0xae92001c  sw          $s2, 0x1C($s4)
    ctx->pc = 0x122ac4u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 28), GPR_U32(ctx, 18));
label_122ac8:
    // 0x122ac8: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x122ac8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_122acc:
    // 0x122acc: 0xaeb00004  sw          $s0, 0x4($s5)
    ctx->pc = 0x122accu;
    WRITE32(ADD32(GPR_U32(ctx, 21), 4), GPR_U32(ctx, 16));
label_122ad0:
    // 0x122ad0: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x122ad0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_122ad4:
    // 0x122ad4: 0x8ea30000  lw          $v1, 0x0($s5)
    ctx->pc = 0x122ad4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 0)));
label_122ad8:
    // 0x122ad8: 0xdea20008  ld          $v0, 0x8($s5)
    ctx->pc = 0x122ad8u;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 21), 8)));
label_122adc:
    // 0x122adc: 0x2231823  subu        $v1, $s1, $v1
    ctx->pc = 0x122adcu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 17), GPR_U32(ctx, 3)));
label_122ae0:
    // 0x122ae0: 0x3183c  dsll32      $v1, $v1, 0
    ctx->pc = 0x122ae0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 0));
label_122ae4:
    // 0x122ae4: 0x3183f  dsra32      $v1, $v1, 0
    ctx->pc = 0x122ae4u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 0));
label_122ae8:
    // 0x122ae8: 0x43102d  daddu       $v0, $v0, $v1
    ctx->pc = 0x122ae8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 3));
label_122aec:
    // 0x122aec: 0xfea20008  sd          $v0, 0x8($s5)
    ctx->pc = 0x122aecu;
    WRITE64(ADD32(GPR_U32(ctx, 21), 8), GPR_U64(ctx, 2));
label_122af0:
    // 0x122af0: 0xaeb10000  sw          $s1, 0x0($s5)
    ctx->pc = 0x122af0u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 0), GPR_U32(ctx, 17));
label_122af4:
    // 0x122af4: 0xc0492b4  jal         func_124AD0
label_122af8:
    if (ctx->pc == 0x122AF8u) {
        ctx->pc = 0x122AF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x122AF4u;
        // 0x122af8: 0xae970038  sw          $s7, 0x38($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 56), GPR_U32(ctx, 23));
        ctx->in_delay_slot = false;
        ctx->pc = 0x122AFCu;
        goto label_122afc;
    }
    ctx->pc = 0x122AF4u;
    SET_GPR_U32(ctx, 31, 0x122AFCu);
    ctx->pc = 0x122AF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x122AF4u;
    // 0x122af8: 0xae970038  sw          $s7, 0x38($s4) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 20), 56), GPR_U32(ctx, 23));
    ctx->in_delay_slot = false;
    ctx->pc = 0x124AD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124AD0u, 0x122AF4u, 0x122AFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x122AFCu;
label_122afc:
    // 0x122afc: 0x10000113  b           . + 4 + (0x113 << 2)
label_122b00:
    if (ctx->pc == 0x122B00u) {
        ctx->pc = 0x122B04u;
        goto label_122b04;
    }
    ctx->pc = 0x122AFCu;
    {
        const bool branch_taken_0x122afc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x122afc) {
            ctx->pc = 0x122F4Cu;
            goto label_122f4c;
        }
    }
    ctx->pc = 0x122B04u;
label_122b04:
    // 0x122b04: 0x3c02003b  lui         $v0, 0x3B
    ctx->pc = 0x122b04u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)59 << 16));
label_122b08:
    // 0x122b08: 0x24428420  addiu       $v0, $v0, -0x7BE0
    ctx->pc = 0x122b08u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294935584));
label_122b0c:
    // 0x122b0c: 0xae830000  sw          $v1, 0x0($s4)
    ctx->pc = 0x122b0cu;
    WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 3));
label_122b10:
    // 0x122b10: 0xaea20020  sw          $v0, 0x20($s5)
    ctx->pc = 0x122b10u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 32), GPR_U32(ctx, 2));
label_122b14:
    // 0x122b14: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x122b14u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_122b18:
    // 0x122b18: 0xfe930020  sd          $s3, 0x20($s4)
    ctx->pc = 0x122b18u;
    WRITE64(ADD32(GPR_U32(ctx, 20), 32), GPR_U64(ctx, 19));
label_122b1c:
    // 0x122b1c: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x122b1cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_122b20:
    // 0x122b20: 0xae92001c  sw          $s2, 0x1C($s4)
    ctx->pc = 0x122b20u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 28), GPR_U32(ctx, 18));
label_122b24:
    // 0x122b24: 0x2406fffd  addiu       $a2, $zero, -0x3
    ctx->pc = 0x122b24u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967293));
label_122b28:
    // 0x122b28: 0xaeb00004  sw          $s0, 0x4($s5)
    ctx->pc = 0x122b28u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 4), GPR_U32(ctx, 16));
label_122b2c:
    // 0x122b2c: 0x8ea30000  lw          $v1, 0x0($s5)
    ctx->pc = 0x122b2cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 0)));
label_122b30:
    // 0x122b30: 0xdea20008  ld          $v0, 0x8($s5)
    ctx->pc = 0x122b30u;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 21), 8)));
label_122b34:
    // 0x122b34: 0x2231823  subu        $v1, $s1, $v1
    ctx->pc = 0x122b34u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 17), GPR_U32(ctx, 3)));
label_122b38:
    // 0x122b38: 0x3183c  dsll32      $v1, $v1, 0
    ctx->pc = 0x122b38u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 0));
label_122b3c:
    // 0x122b3c: 0x3183f  dsra32      $v1, $v1, 0
    ctx->pc = 0x122b3cu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 0));
label_122b40:
    // 0x122b40: 0x43102d  daddu       $v0, $v0, $v1
    ctx->pc = 0x122b40u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 3));
label_122b44:
    // 0x122b44: 0xfea20008  sd          $v0, 0x8($s5)
    ctx->pc = 0x122b44u;
    WRITE64(ADD32(GPR_U32(ctx, 21), 8), GPR_U64(ctx, 2));
label_122b48:
    // 0x122b48: 0xaeb10000  sw          $s1, 0x0($s5)
    ctx->pc = 0x122b48u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 0), GPR_U32(ctx, 17));
label_122b4c:
    // 0x122b4c: 0xc0492b4  jal         func_124AD0
label_122b50:
    if (ctx->pc == 0x122B50u) {
        ctx->pc = 0x122B50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x122B4Cu;
        // 0x122b50: 0xae970038  sw          $s7, 0x38($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 56), GPR_U32(ctx, 23));
        ctx->in_delay_slot = false;
        ctx->pc = 0x122B54u;
        goto label_122b54;
    }
    ctx->pc = 0x122B4Cu;
    SET_GPR_U32(ctx, 31, 0x122B54u);
    ctx->pc = 0x122B50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x122B4Cu;
    // 0x122b50: 0xae970038  sw          $s7, 0x38($s4) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 20), 56), GPR_U32(ctx, 23));
    ctx->in_delay_slot = false;
    ctx->pc = 0x124AD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124AD0u, 0x122B4Cu, 0x122B54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x122B54u;
label_122b54:
    // 0x122b54: 0x100000fd  b           . + 4 + (0xFD << 2)
label_122b58:
    if (ctx->pc == 0x122B58u) {
        ctx->pc = 0x122B5Cu;
        goto label_122b5c;
    }
    ctx->pc = 0x122B54u;
    {
        const bool branch_taken_0x122b54 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x122b54) {
            ctx->pc = 0x122F4Cu;
            goto label_122f4c;
        }
    }
    ctx->pc = 0x122B5Cu;
label_122b5c:
    // 0x122b5c: 0x2c0302d  daddu       $a2, $s6, $zero
    ctx->pc = 0x122b5cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_122b60:
    // 0x122b60: 0xae92001c  sw          $s2, 0x1C($s4)
    ctx->pc = 0x122b60u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 28), GPR_U32(ctx, 18));
label_122b64:
    // 0x122b64: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x122b64u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_122b68:
    // 0x122b68: 0xaeb00004  sw          $s0, 0x4($s5)
    ctx->pc = 0x122b68u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 4), GPR_U32(ctx, 16));
label_122b6c:
    // 0x122b6c: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x122b6cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_122b70:
    // 0x122b70: 0x8ea30000  lw          $v1, 0x0($s5)
    ctx->pc = 0x122b70u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 0)));
label_122b74:
    // 0x122b74: 0xdea20008  ld          $v0, 0x8($s5)
    ctx->pc = 0x122b74u;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 21), 8)));
label_122b78:
    // 0x122b78: 0x2231823  subu        $v1, $s1, $v1
    ctx->pc = 0x122b78u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 17), GPR_U32(ctx, 3)));
label_122b7c:
    // 0x122b7c: 0x3183c  dsll32      $v1, $v1, 0
    ctx->pc = 0x122b7cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 0));
label_122b80:
    // 0x122b80: 0x3183f  dsra32      $v1, $v1, 0
    ctx->pc = 0x122b80u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 0));
label_122b84:
    // 0x122b84: 0x43102d  daddu       $v0, $v0, $v1
    ctx->pc = 0x122b84u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 3));
label_122b88:
    // 0x122b88: 0xfea20008  sd          $v0, 0x8($s5)
    ctx->pc = 0x122b88u;
    WRITE64(ADD32(GPR_U32(ctx, 21), 8), GPR_U64(ctx, 2));
label_122b8c:
    // 0x122b8c: 0xaeb10000  sw          $s1, 0x0($s5)
    ctx->pc = 0x122b8cu;
    WRITE32(ADD32(GPR_U32(ctx, 21), 0), GPR_U32(ctx, 17));
label_122b90:
    // 0x122b90: 0xc0492b4  jal         func_124AD0
label_122b94:
    if (ctx->pc == 0x122B94u) {
        ctx->pc = 0x122B94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x122B90u;
        // 0x122b94: 0xae970038  sw          $s7, 0x38($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 56), GPR_U32(ctx, 23));
        ctx->in_delay_slot = false;
        ctx->pc = 0x122B98u;
        goto label_122b98;
    }
    ctx->pc = 0x122B90u;
    SET_GPR_U32(ctx, 31, 0x122B98u);
    ctx->pc = 0x122B94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x122B90u;
    // 0x122b94: 0xae970038  sw          $s7, 0x38($s4) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 20), 56), GPR_U32(ctx, 23));
    ctx->in_delay_slot = false;
    ctx->pc = 0x124AD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124AD0u, 0x122B90u, 0x122B98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x122B98u;
label_122b98:
    // 0x122b98: 0x100000ec  b           . + 4 + (0xEC << 2)
label_122b9c:
    if (ctx->pc == 0x122B9Cu) {
        ctx->pc = 0x122BA0u;
        goto label_122ba0;
    }
    ctx->pc = 0x122B98u;
    {
        const bool branch_taken_0x122b98 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x122b98) {
            ctx->pc = 0x122F4Cu;
            goto label_122f4c;
        }
    }
    ctx->pc = 0x122BA0u;
label_122ba0:
    // 0x122ba0: 0x2c0302d  daddu       $a2, $s6, $zero
    ctx->pc = 0x122ba0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_122ba4:
    // 0x122ba4: 0xae92001c  sw          $s2, 0x1C($s4)
    ctx->pc = 0x122ba4u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 28), GPR_U32(ctx, 18));
label_122ba8:
    // 0x122ba8: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x122ba8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_122bac:
    // 0x122bac: 0xaeb00004  sw          $s0, 0x4($s5)
    ctx->pc = 0x122bacu;
    WRITE32(ADD32(GPR_U32(ctx, 21), 4), GPR_U32(ctx, 16));
label_122bb0:
    // 0x122bb0: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x122bb0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_122bb4:
    // 0x122bb4: 0x8ea30000  lw          $v1, 0x0($s5)
    ctx->pc = 0x122bb4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 0)));
label_122bb8:
    // 0x122bb8: 0xdea20008  ld          $v0, 0x8($s5)
    ctx->pc = 0x122bb8u;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 21), 8)));
label_122bbc:
    // 0x122bbc: 0x2231823  subu        $v1, $s1, $v1
    ctx->pc = 0x122bbcu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 17), GPR_U32(ctx, 3)));
label_122bc0:
    // 0x122bc0: 0x3183c  dsll32      $v1, $v1, 0
    ctx->pc = 0x122bc0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 0));
label_122bc4:
    // 0x122bc4: 0x3183f  dsra32      $v1, $v1, 0
    ctx->pc = 0x122bc4u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 0));
label_122bc8:
    // 0x122bc8: 0x43102d  daddu       $v0, $v0, $v1
    ctx->pc = 0x122bc8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 3));
label_122bcc:
    // 0x122bcc: 0xfea20008  sd          $v0, 0x8($s5)
    ctx->pc = 0x122bccu;
    WRITE64(ADD32(GPR_U32(ctx, 21), 8), GPR_U64(ctx, 2));
label_122bd0:
    // 0x122bd0: 0xaeb10000  sw          $s1, 0x0($s5)
    ctx->pc = 0x122bd0u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 0), GPR_U32(ctx, 17));
label_122bd4:
    // 0x122bd4: 0xc0492b4  jal         func_124AD0
label_122bd8:
    if (ctx->pc == 0x122BD8u) {
        ctx->pc = 0x122BD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x122BD4u;
        // 0x122bd8: 0xae970038  sw          $s7, 0x38($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 56), GPR_U32(ctx, 23));
        ctx->in_delay_slot = false;
        ctx->pc = 0x122BDCu;
        goto label_122bdc;
    }
    ctx->pc = 0x122BD4u;
    SET_GPR_U32(ctx, 31, 0x122BDCu);
    ctx->pc = 0x122BD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x122BD4u;
    // 0x122bd8: 0xae970038  sw          $s7, 0x38($s4) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 20), 56), GPR_U32(ctx, 23));
    ctx->in_delay_slot = false;
    ctx->pc = 0x124AD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124AD0u, 0x122BD4u, 0x122BDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x122BDCu;
label_122bdc:
    // 0x122bdc: 0x100000db  b           . + 4 + (0xDB << 2)
label_122be0:
    if (ctx->pc == 0x122BE0u) {
        ctx->pc = 0x122BE4u;
        goto label_122be4;
    }
    ctx->pc = 0x122BDCu;
    {
        const bool branch_taken_0x122bdc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x122bdc) {
            ctx->pc = 0x122F4Cu;
            goto label_122f4c;
        }
    }
    ctx->pc = 0x122BE4u;
label_122be4:
    // 0x122be4: 0x24030009  addiu       $v1, $zero, 0x9
    ctx->pc = 0x122be4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
label_122be8:
    // 0x122be8: 0x3c02003b  lui         $v0, 0x3B
    ctx->pc = 0x122be8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)59 << 16));
label_122bec:
    // 0x122bec: 0x24428440  addiu       $v0, $v0, -0x7BC0
    ctx->pc = 0x122becu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294935616));
label_122bf0:
    // 0x122bf0: 0xae830000  sw          $v1, 0x0($s4)
    ctx->pc = 0x122bf0u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 3));
label_122bf4:
    // 0x122bf4: 0xaea20020  sw          $v0, 0x20($s5)
    ctx->pc = 0x122bf4u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 32), GPR_U32(ctx, 2));
label_122bf8:
    // 0x122bf8: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x122bf8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_122bfc:
    // 0x122bfc: 0xfe930020  sd          $s3, 0x20($s4)
    ctx->pc = 0x122bfcu;
    WRITE64(ADD32(GPR_U32(ctx, 20), 32), GPR_U64(ctx, 19));
label_122c00:
    // 0x122c00: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x122c00u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_122c04:
    // 0x122c04: 0xae92001c  sw          $s2, 0x1C($s4)
    ctx->pc = 0x122c04u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 28), GPR_U32(ctx, 18));
label_122c08:
    // 0x122c08: 0x2406fffd  addiu       $a2, $zero, -0x3
    ctx->pc = 0x122c08u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967293));
label_122c0c:
    // 0x122c0c: 0xaeb00004  sw          $s0, 0x4($s5)
    ctx->pc = 0x122c0cu;
    WRITE32(ADD32(GPR_U32(ctx, 21), 4), GPR_U32(ctx, 16));
label_122c10:
    // 0x122c10: 0x8ea30000  lw          $v1, 0x0($s5)
    ctx->pc = 0x122c10u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 0)));
label_122c14:
    // 0x122c14: 0xdea20008  ld          $v0, 0x8($s5)
    ctx->pc = 0x122c14u;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 21), 8)));
label_122c18:
    // 0x122c18: 0x2231823  subu        $v1, $s1, $v1
    ctx->pc = 0x122c18u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 17), GPR_U32(ctx, 3)));
label_122c1c:
    // 0x122c1c: 0x3183c  dsll32      $v1, $v1, 0
    ctx->pc = 0x122c1cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 0));
label_122c20:
    // 0x122c20: 0x3183f  dsra32      $v1, $v1, 0
    ctx->pc = 0x122c20u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 0));
label_122c24:
    // 0x122c24: 0x43102d  daddu       $v0, $v0, $v1
    ctx->pc = 0x122c24u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 3));
label_122c28:
    // 0x122c28: 0xfea20008  sd          $v0, 0x8($s5)
    ctx->pc = 0x122c28u;
    WRITE64(ADD32(GPR_U32(ctx, 21), 8), GPR_U64(ctx, 2));
label_122c2c:
    // 0x122c2c: 0xaeb10000  sw          $s1, 0x0($s5)
    ctx->pc = 0x122c2cu;
    WRITE32(ADD32(GPR_U32(ctx, 21), 0), GPR_U32(ctx, 17));
label_122c30:
    // 0x122c30: 0xc0492b4  jal         func_124AD0
label_122c34:
    if (ctx->pc == 0x122C34u) {
        ctx->pc = 0x122C34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x122C30u;
        // 0x122c34: 0xae970038  sw          $s7, 0x38($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 56), GPR_U32(ctx, 23));
        ctx->in_delay_slot = false;
        ctx->pc = 0x122C38u;
        goto label_122c38;
    }
    ctx->pc = 0x122C30u;
    SET_GPR_U32(ctx, 31, 0x122C38u);
    ctx->pc = 0x122C34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x122C30u;
    // 0x122c34: 0xae970038  sw          $s7, 0x38($s4) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 20), 56), GPR_U32(ctx, 23));
    ctx->in_delay_slot = false;
    ctx->pc = 0x124AD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124AD0u, 0x122C30u, 0x122C38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x122C38u;
label_122c38:
    // 0x122c38: 0x100000c4  b           . + 4 + (0xC4 << 2)
label_122c3c:
    if (ctx->pc == 0x122C3Cu) {
        ctx->pc = 0x122C40u;
        goto label_122c40;
    }
    ctx->pc = 0x122C38u;
    {
        const bool branch_taken_0x122c38 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x122c38) {
            ctx->pc = 0x122F4Cu;
            goto label_122f4c;
        }
    }
    ctx->pc = 0x122C40u;
label_122c40:
    // 0x122c40: 0xfe930020  sd          $s3, 0x20($s4)
    ctx->pc = 0x122c40u;
    WRITE64(ADD32(GPR_U32(ctx, 20), 32), GPR_U64(ctx, 19));
label_122c44:
    // 0x122c44: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x122c44u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_122c48:
    // 0x122c48: 0xae92001c  sw          $s2, 0x1C($s4)
    ctx->pc = 0x122c48u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 28), GPR_U32(ctx, 18));
label_122c4c:
    // 0x122c4c: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x122c4cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_122c50:
    // 0x122c50: 0xaeb00004  sw          $s0, 0x4($s5)
    ctx->pc = 0x122c50u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 4), GPR_U32(ctx, 16));
label_122c54:
    // 0x122c54: 0x2406fffc  addiu       $a2, $zero, -0x4
    ctx->pc = 0x122c54u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967292));
label_122c58:
    // 0x122c58: 0x8ea30000  lw          $v1, 0x0($s5)
    ctx->pc = 0x122c58u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 0)));
label_122c5c:
    // 0x122c5c: 0xdea20008  ld          $v0, 0x8($s5)
    ctx->pc = 0x122c5cu;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 21), 8)));
label_122c60:
    // 0x122c60: 0x2231823  subu        $v1, $s1, $v1
    ctx->pc = 0x122c60u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 17), GPR_U32(ctx, 3)));
label_122c64:
    // 0x122c64: 0x3183c  dsll32      $v1, $v1, 0
    ctx->pc = 0x122c64u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 0));
label_122c68:
    // 0x122c68: 0x3183f  dsra32      $v1, $v1, 0
    ctx->pc = 0x122c68u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 0));
label_122c6c:
    // 0x122c6c: 0x43102d  daddu       $v0, $v0, $v1
    ctx->pc = 0x122c6cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 3));
label_122c70:
    // 0x122c70: 0xfea20008  sd          $v0, 0x8($s5)
    ctx->pc = 0x122c70u;
    WRITE64(ADD32(GPR_U32(ctx, 21), 8), GPR_U64(ctx, 2));
label_122c74:
    // 0x122c74: 0xaeb10000  sw          $s1, 0x0($s5)
    ctx->pc = 0x122c74u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 0), GPR_U32(ctx, 17));
label_122c78:
    // 0x122c78: 0xc0492b4  jal         func_124AD0
label_122c7c:
    if (ctx->pc == 0x122C7Cu) {
        ctx->pc = 0x122C7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x122C78u;
        // 0x122c7c: 0xae970038  sw          $s7, 0x38($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 56), GPR_U32(ctx, 23));
        ctx->in_delay_slot = false;
        ctx->pc = 0x122C80u;
        goto label_122c80;
    }
    ctx->pc = 0x122C78u;
    SET_GPR_U32(ctx, 31, 0x122C80u);
    ctx->pc = 0x122C7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x122C78u;
    // 0x122c7c: 0xae970038  sw          $s7, 0x38($s4) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 20), 56), GPR_U32(ctx, 23));
    ctx->in_delay_slot = false;
    ctx->pc = 0x124AD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124AD0u, 0x122C78u, 0x122C80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x122C80u;
label_122c80:
    // 0x122c80: 0x100000b2  b           . + 4 + (0xB2 << 2)
label_122c84:
    if (ctx->pc == 0x122C84u) {
        ctx->pc = 0x122C88u;
        goto label_122c88;
    }
    ctx->pc = 0x122C80u;
    {
        const bool branch_taken_0x122c80 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x122c80) {
            ctx->pc = 0x122F4Cu;
            goto label_122f4c;
        }
    }
    ctx->pc = 0x122C88u;
label_122c88:
    // 0x122c88: 0x2c0302d  daddu       $a2, $s6, $zero
    ctx->pc = 0x122c88u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_122c8c:
    // 0x122c8c: 0xae92001c  sw          $s2, 0x1C($s4)
    ctx->pc = 0x122c8cu;
    WRITE32(ADD32(GPR_U32(ctx, 20), 28), GPR_U32(ctx, 18));
label_122c90:
    // 0x122c90: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x122c90u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_122c94:
    // 0x122c94: 0xaeb00004  sw          $s0, 0x4($s5)
    ctx->pc = 0x122c94u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 4), GPR_U32(ctx, 16));
label_122c98:
    // 0x122c98: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x122c98u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_122c9c:
    // 0x122c9c: 0x8ea30000  lw          $v1, 0x0($s5)
    ctx->pc = 0x122c9cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 0)));
label_122ca0:
    // 0x122ca0: 0xdea20008  ld          $v0, 0x8($s5)
    ctx->pc = 0x122ca0u;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 21), 8)));
label_122ca4:
    // 0x122ca4: 0x2231823  subu        $v1, $s1, $v1
    ctx->pc = 0x122ca4u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 17), GPR_U32(ctx, 3)));
label_122ca8:
    // 0x122ca8: 0x3183c  dsll32      $v1, $v1, 0
    ctx->pc = 0x122ca8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 0));
label_122cac:
    // 0x122cac: 0x3183f  dsra32      $v1, $v1, 0
    ctx->pc = 0x122cacu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 0));
label_122cb0:
    // 0x122cb0: 0x43102d  daddu       $v0, $v0, $v1
    ctx->pc = 0x122cb0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 3));
label_122cb4:
    // 0x122cb4: 0xfea20008  sd          $v0, 0x8($s5)
    ctx->pc = 0x122cb4u;
    WRITE64(ADD32(GPR_U32(ctx, 21), 8), GPR_U64(ctx, 2));
label_122cb8:
    // 0x122cb8: 0xaeb10000  sw          $s1, 0x0($s5)
    ctx->pc = 0x122cb8u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 0), GPR_U32(ctx, 17));
label_122cbc:
    // 0x122cbc: 0xc0492b4  jal         func_124AD0
label_122cc0:
    if (ctx->pc == 0x122CC0u) {
        ctx->pc = 0x122CC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x122CBCu;
        // 0x122cc0: 0xae970038  sw          $s7, 0x38($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 56), GPR_U32(ctx, 23));
        ctx->in_delay_slot = false;
        ctx->pc = 0x122CC4u;
        goto label_122cc4;
    }
    ctx->pc = 0x122CBCu;
    SET_GPR_U32(ctx, 31, 0x122CC4u);
    ctx->pc = 0x122CC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x122CBCu;
    // 0x122cc0: 0xae970038  sw          $s7, 0x38($s4) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 20), 56), GPR_U32(ctx, 23));
    ctx->in_delay_slot = false;
    ctx->pc = 0x124AD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124AD0u, 0x122CBCu, 0x122CC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x122CC4u;
label_122cc4:
    // 0x122cc4: 0x100000a1  b           . + 4 + (0xA1 << 2)
label_122cc8:
    if (ctx->pc == 0x122CC8u) {
        ctx->pc = 0x122CCCu;
        goto label_122ccc;
    }
    ctx->pc = 0x122CC4u;
    {
        const bool branch_taken_0x122cc4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x122cc4) {
            ctx->pc = 0x122F4Cu;
            goto label_122f4c;
        }
    }
    ctx->pc = 0x122CCCu;
label_122ccc:
    // 0x122ccc: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x122cccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
label_122cd0:
    // 0x122cd0: 0x26850010  addiu       $a1, $s4, 0x10
    ctx->pc = 0x122cd0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 20), 16));
label_122cd4:
    // 0x122cd4: 0xae820010  sw          $v0, 0x10($s4)
    ctx->pc = 0x122cd4u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 16), GPR_U32(ctx, 2));
label_122cd8:
    // 0x122cd8: 0x26860014  addiu       $a2, $s4, 0x14
    ctx->pc = 0x122cd8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 20), 20));
label_122cdc:
    // 0x122cdc: 0x8e84000c  lw          $a0, 0xC($s4)
    ctx->pc = 0x122cdcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 12)));
label_122ce0:
    // 0x122ce0: 0x8e870028  lw          $a3, 0x28($s4)
    ctx->pc = 0x122ce0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 40)));
label_122ce4:
    // 0x122ce4: 0xc049104  jal         func_124410
label_122ce8:
    if (ctx->pc == 0x122CE8u) {
        ctx->pc = 0x122CE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x122CE4u;
        // 0x122ce8: 0x2a0402d  daddu       $t0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x122CECu;
        goto label_122cec;
    }
    ctx->pc = 0x122CE4u;
    SET_GPR_U32(ctx, 31, 0x122CECu);
    ctx->pc = 0x122CE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x122CE4u;
    // 0x122ce8: 0x2a0402d  daddu       $t0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x124410u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124410u, 0x122CE4u, 0x122CECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x122CECu;
label_122cec:
    // 0x122cec: 0x5040001d  beql        $v0, $zero, . + 4 + (0x1D << 2)
label_122cf0:
    if (ctx->pc == 0x122CF0u) {
        ctx->pc = 0x122CF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x122CECu;
        // 0x122cf0: 0xae800008  sw          $zero, 0x8($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 8), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x122CF4u;
        goto label_122cf4;
    }
    ctx->pc = 0x122CECu;
    {
        const bool branch_taken_0x122cec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x122cec) {
            ctx->pc = 0x122CF0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x122CECu;
            // 0x122cf0: 0xae800008  sw          $zero, 0x8($s4) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 20), 8), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x122D64u;
            goto label_122d64;
        }
    }
    ctx->pc = 0x122CF4u;
label_122cf4:
    // 0x122cf4: 0x40b02d  daddu       $s6, $v0, $zero
    ctx->pc = 0x122cf4u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_122cf8:
    // 0x122cf8: 0x2402fffd  addiu       $v0, $zero, -0x3
    ctx->pc = 0x122cf8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967293));
label_122cfc:
    // 0x122cfc: 0x52c20013  beql        $s6, $v0, . + 4 + (0x13 << 2)
label_122d00:
    if (ctx->pc == 0x122D00u) {
        ctx->pc = 0x122D00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x122CFCu;
        // 0x122d00: 0x8ea40030  lw          $a0, 0x30($s5) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x122D04u;
        goto label_122d04;
    }
    ctx->pc = 0x122CFCu;
    {
        const bool branch_taken_0x122cfc = (GPR_U64(ctx, 22) == GPR_U64(ctx, 2));
        if (branch_taken_0x122cfc) {
            ctx->pc = 0x122D00u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x122CFCu;
            // 0x122d00: 0x8ea40030  lw          $a0, 0x30($s5) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x122D4Cu;
            goto label_122d4c;
        }
    }
    ctx->pc = 0x122D04u;
label_122d04:
    // 0x122d04: 0xfe930020  sd          $s3, 0x20($s4)
    ctx->pc = 0x122d04u;
    WRITE64(ADD32(GPR_U32(ctx, 20), 32), GPR_U64(ctx, 19));
label_122d08:
    // 0x122d08: 0x2c0302d  daddu       $a2, $s6, $zero
    ctx->pc = 0x122d08u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_122d0c:
    // 0x122d0c: 0xae92001c  sw          $s2, 0x1C($s4)
    ctx->pc = 0x122d0cu;
    WRITE32(ADD32(GPR_U32(ctx, 20), 28), GPR_U32(ctx, 18));
label_122d10:
    // 0x122d10: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x122d10u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_122d14:
    // 0x122d14: 0xaeb00004  sw          $s0, 0x4($s5)
    ctx->pc = 0x122d14u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 4), GPR_U32(ctx, 16));
label_122d18:
    // 0x122d18: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x122d18u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_122d1c:
    // 0x122d1c: 0x8ea30000  lw          $v1, 0x0($s5)
    ctx->pc = 0x122d1cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 0)));
label_122d20:
    // 0x122d20: 0xdea20008  ld          $v0, 0x8($s5)
    ctx->pc = 0x122d20u;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 21), 8)));
label_122d24:
    // 0x122d24: 0x2231823  subu        $v1, $s1, $v1
    ctx->pc = 0x122d24u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 17), GPR_U32(ctx, 3)));
label_122d28:
    // 0x122d28: 0x3183c  dsll32      $v1, $v1, 0
    ctx->pc = 0x122d28u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 0));
label_122d2c:
    // 0x122d2c: 0x3183f  dsra32      $v1, $v1, 0
    ctx->pc = 0x122d2cu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 0));
label_122d30:
    // 0x122d30: 0x43102d  daddu       $v0, $v0, $v1
    ctx->pc = 0x122d30u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 3));
label_122d34:
    // 0x122d34: 0xfea20008  sd          $v0, 0x8($s5)
    ctx->pc = 0x122d34u;
    WRITE64(ADD32(GPR_U32(ctx, 21), 8), GPR_U64(ctx, 2));
label_122d38:
    // 0x122d38: 0xaeb10000  sw          $s1, 0x0($s5)
    ctx->pc = 0x122d38u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 0), GPR_U32(ctx, 17));
label_122d3c:
    // 0x122d3c: 0xc0492b4  jal         func_124AD0
label_122d40:
    if (ctx->pc == 0x122D40u) {
        ctx->pc = 0x122D40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x122D3Cu;
        // 0x122d40: 0xae970038  sw          $s7, 0x38($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 56), GPR_U32(ctx, 23));
        ctx->in_delay_slot = false;
        ctx->pc = 0x122D44u;
        goto label_122d44;
    }
    ctx->pc = 0x122D3Cu;
    SET_GPR_U32(ctx, 31, 0x122D44u);
    ctx->pc = 0x122D40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x122D3Cu;
    // 0x122d40: 0xae970038  sw          $s7, 0x38($s4) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 20), 56), GPR_U32(ctx, 23));
    ctx->in_delay_slot = false;
    ctx->pc = 0x124AD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124AD0u, 0x122D3Cu, 0x122D44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x122D44u;
label_122d44:
    // 0x122d44: 0x10000081  b           . + 4 + (0x81 << 2)
label_122d48:
    if (ctx->pc == 0x122D48u) {
        ctx->pc = 0x122D4Cu;
        goto label_122d4c;
    }
    ctx->pc = 0x122D44u;
    {
        const bool branch_taken_0x122d44 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x122d44) {
            ctx->pc = 0x122F4Cu;
            goto label_122f4c;
        }
    }
    ctx->pc = 0x122D4Cu;
label_122d4c:
    // 0x122d4c: 0x8ea2002c  lw          $v0, 0x2C($s5)
    ctx->pc = 0x122d4cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 44)));
label_122d50:
    // 0x122d50: 0x40f809  jalr        $v0
label_122d54:
    if (ctx->pc == 0x122D54u) {
        ctx->pc = 0x122D54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x122D50u;
        // 0x122d54: 0x8e85000c  lw          $a1, 0xC($s4) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x122D58u;
        goto label_122d58;
    }
    ctx->pc = 0x122D50u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x122D58u);
        ctx->pc = 0x122D54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x122D50u;
        // 0x122d54: 0x8e85000c  lw          $a1, 0xC($s4) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x122D50u, 0x122D58u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x122D58u;
label_122d58:
    // 0x122d58: 0x24020009  addiu       $v0, $zero, 0x9
    ctx->pc = 0x122d58u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
label_122d5c:
    // 0x122d5c: 0x1000ffe9  b           . + 4 + (-0x17 << 2)
label_122d60:
    if (ctx->pc == 0x122D60u) {
        ctx->pc = 0x122D60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x122D5Cu;
        // 0x122d60: 0xae820000  sw          $v0, 0x0($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x122D64u;
        goto label_122d64;
    }
    ctx->pc = 0x122D5Cu;
    {
        const bool branch_taken_0x122d5c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x122D60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x122D5Cu;
        // 0x122d60: 0xae820000  sw          $v0, 0x0($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x122d5c) {
            ctx->pc = 0x122D04u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_122d04;
        }
    }
    ctx->pc = 0x122D64u;
label_122d64:
    // 0x122d64: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x122d64u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_122d68:
    // 0x122d68: 0x1000fe07  b           . + 4 + (-0x1F9 << 2)
label_122d6c:
    if (ctx->pc == 0x122D6Cu) {
        ctx->pc = 0x122D6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x122D68u;
        // 0x122d6c: 0xae820000  sw          $v0, 0x0($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x122D70u;
        goto label_122d70;
    }
    ctx->pc = 0x122D68u;
    {
        const bool branch_taken_0x122d68 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x122D6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x122D68u;
        // 0x122d6c: 0xae820000  sw          $v0, 0x0($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x122d68) {
            ctx->pc = 0x122588u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_122588;
        }
    }
    ctx->pc = 0x122D70u;
label_122d70:
    // 0x122d70: 0x2c0302d  daddu       $a2, $s6, $zero
    ctx->pc = 0x122d70u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_122d74:
    // 0x122d74: 0xae92001c  sw          $s2, 0x1C($s4)
    ctx->pc = 0x122d74u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 28), GPR_U32(ctx, 18));
label_122d78:
    // 0x122d78: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x122d78u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_122d7c:
    // 0x122d7c: 0xaeb00004  sw          $s0, 0x4($s5)
    ctx->pc = 0x122d7cu;
    WRITE32(ADD32(GPR_U32(ctx, 21), 4), GPR_U32(ctx, 16));
label_122d80:
    // 0x122d80: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x122d80u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_122d84:
    // 0x122d84: 0x8ea30000  lw          $v1, 0x0($s5)
    ctx->pc = 0x122d84u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 0)));
label_122d88:
    // 0x122d88: 0xdea20008  ld          $v0, 0x8($s5)
    ctx->pc = 0x122d88u;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 21), 8)));
label_122d8c:
    // 0x122d8c: 0x2231823  subu        $v1, $s1, $v1
    ctx->pc = 0x122d8cu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 17), GPR_U32(ctx, 3)));
label_122d90:
    // 0x122d90: 0x3183c  dsll32      $v1, $v1, 0
    ctx->pc = 0x122d90u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 0));
label_122d94:
    // 0x122d94: 0x3183f  dsra32      $v1, $v1, 0
    ctx->pc = 0x122d94u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 0));
label_122d98:
    // 0x122d98: 0x43102d  daddu       $v0, $v0, $v1
    ctx->pc = 0x122d98u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 3));
label_122d9c:
    // 0x122d9c: 0xfea20008  sd          $v0, 0x8($s5)
    ctx->pc = 0x122d9cu;
    WRITE64(ADD32(GPR_U32(ctx, 21), 8), GPR_U64(ctx, 2));
label_122da0:
    // 0x122da0: 0xaeb10000  sw          $s1, 0x0($s5)
    ctx->pc = 0x122da0u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 0), GPR_U32(ctx, 17));
label_122da4:
    // 0x122da4: 0xc0492b4  jal         func_124AD0
label_122da8:
    if (ctx->pc == 0x122DA8u) {
        ctx->pc = 0x122DA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x122DA4u;
        // 0x122da8: 0xae970038  sw          $s7, 0x38($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 56), GPR_U32(ctx, 23));
        ctx->in_delay_slot = false;
        ctx->pc = 0x122DACu;
        goto label_122dac;
    }
    ctx->pc = 0x122DA4u;
    SET_GPR_U32(ctx, 31, 0x122DACu);
    ctx->pc = 0x122DA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x122DA4u;
    // 0x122da8: 0xae970038  sw          $s7, 0x38($s4) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 20), 56), GPR_U32(ctx, 23));
    ctx->in_delay_slot = false;
    ctx->pc = 0x124AD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124AD0u, 0x122DA4u, 0x122DACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x122DACu;
label_122dac:
    // 0x122dac: 0x10000067  b           . + 4 + (0x67 << 2)
label_122db0:
    if (ctx->pc == 0x122DB0u) {
        ctx->pc = 0x122DB4u;
        goto label_122db4;
    }
    ctx->pc = 0x122DACu;
    {
        const bool branch_taken_0x122dac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x122dac) {
            ctx->pc = 0x122F4Cu;
            goto label_122f4c;
        }
    }
    ctx->pc = 0x122DB4u;
label_122db4:
    // 0x122db4: 0xb103c  dsll32      $v0, $t3, 0
    ctx->pc = 0x122db4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 11) << (32 + 0));
label_122db8:
    // 0x122db8: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x122db8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
label_122dbc:
    // 0x122dbc: 0x24b9023  subu        $s2, $s2, $t3
    ctx->pc = 0x122dbcu;
    SET_GPR_S32(ctx, 18, (int32_t)SUB32(GPR_U32(ctx, 18), GPR_U32(ctx, 11)));
label_122dc0:
    // 0x122dc0: 0x539816  dsrlv       $s3, $s3, $v0
    ctx->pc = 0x122dc0u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 19) >> (GPR_U32(ctx, 2) & 0x3F));
label_122dc4:
    // 0x122dc4: 0x24a20001  addiu       $v0, $a1, 0x1
    ctx->pc = 0x122dc4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
label_122dc8:
    // 0x122dc8: 0xae820008  sw          $v0, 0x8($s4)
    ctx->pc = 0x122dc8u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 8), GPR_U32(ctx, 2));
label_122dcc:
    // 0x122dcc: 0x52880  sll         $a1, $a1, 2
    ctx->pc = 0x122dccu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
label_122dd0:
    // 0x122dd0: 0x8e82000c  lw          $v0, 0xC($s4)
    ctx->pc = 0x122dd0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 12)));
label_122dd4:
    // 0x122dd4: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x122dd4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
label_122dd8:
    // 0x122dd8: 0x1000fe53  b           . + 4 + (-0x1AD << 2)
label_122ddc:
    if (ctx->pc == 0x122DDCu) {
        ctx->pc = 0x122DDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x122DD8u;
        // 0x122ddc: 0xac4a0000  sw          $t2, 0x0($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 10));
        ctx->in_delay_slot = false;
        ctx->pc = 0x122DE0u;
        goto label_122de0;
    }
    ctx->pc = 0x122DD8u;
    {
        const bool branch_taken_0x122dd8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x122DDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x122DD8u;
        // 0x122ddc: 0xac4a0000  sw          $t2, 0x0($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 10));
        ctx->in_delay_slot = false;
        if (branch_taken_0x122dd8) {
            ctx->pc = 0x122728u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_122728;
        }
    }
    ctx->pc = 0x122DE0u;
label_122de0:
    // 0x122de0: 0x2c0302d  daddu       $a2, $s6, $zero
    ctx->pc = 0x122de0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_122de4:
    // 0x122de4: 0xae92001c  sw          $s2, 0x1C($s4)
    ctx->pc = 0x122de4u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 28), GPR_U32(ctx, 18));
label_122de8:
    // 0x122de8: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x122de8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_122dec:
    // 0x122dec: 0xaeb00004  sw          $s0, 0x4($s5)
    ctx->pc = 0x122decu;
    WRITE32(ADD32(GPR_U32(ctx, 21), 4), GPR_U32(ctx, 16));
label_122df0:
    // 0x122df0: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x122df0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_122df4:
    // 0x122df4: 0x8ea30000  lw          $v1, 0x0($s5)
    ctx->pc = 0x122df4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 0)));
label_122df8:
    // 0x122df8: 0xdea20008  ld          $v0, 0x8($s5)
    ctx->pc = 0x122df8u;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 21), 8)));
label_122dfc:
    // 0x122dfc: 0x2231823  subu        $v1, $s1, $v1
    ctx->pc = 0x122dfcu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 17), GPR_U32(ctx, 3)));
label_122e00:
    // 0x122e00: 0x3183c  dsll32      $v1, $v1, 0
    ctx->pc = 0x122e00u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 0));
label_122e04:
    // 0x122e04: 0x3183f  dsra32      $v1, $v1, 0
    ctx->pc = 0x122e04u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 0));
label_122e08:
    // 0x122e08: 0x43102d  daddu       $v0, $v0, $v1
    ctx->pc = 0x122e08u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 3));
label_122e0c:
    // 0x122e0c: 0xfea20008  sd          $v0, 0x8($s5)
    ctx->pc = 0x122e0cu;
    WRITE64(ADD32(GPR_U32(ctx, 21), 8), GPR_U64(ctx, 2));
label_122e10:
    // 0x122e10: 0xaeb10000  sw          $s1, 0x0($s5)
    ctx->pc = 0x122e10u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 0), GPR_U32(ctx, 17));
label_122e14:
    // 0x122e14: 0xc0492b4  jal         func_124AD0
label_122e18:
    if (ctx->pc == 0x122E18u) {
        ctx->pc = 0x122E18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x122E14u;
        // 0x122e18: 0xae970038  sw          $s7, 0x38($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 56), GPR_U32(ctx, 23));
        ctx->in_delay_slot = false;
        ctx->pc = 0x122E1Cu;
        goto label_122e1c;
    }
    ctx->pc = 0x122E14u;
    SET_GPR_U32(ctx, 31, 0x122E1Cu);
    ctx->pc = 0x122E18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x122E14u;
    // 0x122e18: 0xae970038  sw          $s7, 0x38($s4) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 20), 56), GPR_U32(ctx, 23));
    ctx->in_delay_slot = false;
    ctx->pc = 0x124AD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124AD0u, 0x122E14u, 0x122E1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x122E1Cu;
label_122e1c:
    // 0x122e1c: 0x1000004b  b           . + 4 + (0x4B << 2)
label_122e20:
    if (ctx->pc == 0x122E20u) {
        ctx->pc = 0x122E24u;
        goto label_122e24;
    }
    ctx->pc = 0x122E1Cu;
    {
        const bool branch_taken_0x122e1c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x122e1c) {
            ctx->pc = 0x122F4Cu;
            goto label_122f4c;
        }
    }
    ctx->pc = 0x122E24u;
label_122e24:
    // 0x122e24: 0x1440fe31  bnez        $v0, . + 4 + (-0x1CF << 2)
label_122e28:
    if (ctx->pc == 0x122E28u) {
        ctx->pc = 0x122E2Cu;
        goto label_122e2c;
    }
    ctx->pc = 0x122E24u;
    {
        const bool branch_taken_0x122e24 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x122e24) {
            ctx->pc = 0x1226ECu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1226ec;
        }
    }
    ctx->pc = 0x122E2Cu;
label_122e2c:
    // 0x122e2c: 0x8e85000c  lw          $a1, 0xC($s4)
    ctx->pc = 0x122e2cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 12)));
label_122e30:
    // 0x122e30: 0x8ea2002c  lw          $v0, 0x2C($s5)
    ctx->pc = 0x122e30u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 44)));
label_122e34:
    // 0x122e34: 0x40f809  jalr        $v0
label_122e38:
    if (ctx->pc == 0x122E38u) {
        ctx->pc = 0x122E38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x122E34u;
        // 0x122e38: 0x8ea40030  lw          $a0, 0x30($s5) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x122E3Cu;
        goto label_122e3c;
    }
    ctx->pc = 0x122E34u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x122E3Cu);
        ctx->pc = 0x122E38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x122E34u;
        // 0x122e38: 0x8ea40030  lw          $a0, 0x30($s5) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x122E34u, 0x122E3Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x122E3Cu;
label_122e3c:
    // 0x122e3c: 0x24030009  addiu       $v1, $zero, 0x9
    ctx->pc = 0x122e3cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
label_122e40:
    // 0x122e40: 0x3c02003b  lui         $v0, 0x3B
    ctx->pc = 0x122e40u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)59 << 16));
label_122e44:
    // 0x122e44: 0x24428470  addiu       $v0, $v0, -0x7B90
    ctx->pc = 0x122e44u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294935664));
label_122e48:
    // 0x122e48: 0xae830000  sw          $v1, 0x0($s4)
    ctx->pc = 0x122e48u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 3));
label_122e4c:
    // 0x122e4c: 0xaea20020  sw          $v0, 0x20($s5)
    ctx->pc = 0x122e4cu;
    WRITE32(ADD32(GPR_U32(ctx, 21), 32), GPR_U32(ctx, 2));
label_122e50:
    // 0x122e50: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x122e50u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_122e54:
    // 0x122e54: 0xfe930020  sd          $s3, 0x20($s4)
    ctx->pc = 0x122e54u;
    WRITE64(ADD32(GPR_U32(ctx, 20), 32), GPR_U64(ctx, 19));
label_122e58:
    // 0x122e58: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x122e58u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_122e5c:
    // 0x122e5c: 0xae92001c  sw          $s2, 0x1C($s4)
    ctx->pc = 0x122e5cu;
    WRITE32(ADD32(GPR_U32(ctx, 20), 28), GPR_U32(ctx, 18));
label_122e60:
    // 0x122e60: 0x2406fffd  addiu       $a2, $zero, -0x3
    ctx->pc = 0x122e60u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967293));
label_122e64:
    // 0x122e64: 0xaeb00004  sw          $s0, 0x4($s5)
    ctx->pc = 0x122e64u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 4), GPR_U32(ctx, 16));
label_122e68:
    // 0x122e68: 0x8ea30000  lw          $v1, 0x0($s5)
    ctx->pc = 0x122e68u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 0)));
label_122e6c:
    // 0x122e6c: 0xdea20008  ld          $v0, 0x8($s5)
    ctx->pc = 0x122e6cu;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 21), 8)));
label_122e70:
    // 0x122e70: 0x2231823  subu        $v1, $s1, $v1
    ctx->pc = 0x122e70u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 17), GPR_U32(ctx, 3)));
label_122e74:
    // 0x122e74: 0x3183c  dsll32      $v1, $v1, 0
    ctx->pc = 0x122e74u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 0));
label_122e78:
    // 0x122e78: 0x3183f  dsra32      $v1, $v1, 0
    ctx->pc = 0x122e78u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 0));
label_122e7c:
    // 0x122e7c: 0x43102d  daddu       $v0, $v0, $v1
    ctx->pc = 0x122e7cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 3));
label_122e80:
    // 0x122e80: 0xfea20008  sd          $v0, 0x8($s5)
    ctx->pc = 0x122e80u;
    WRITE64(ADD32(GPR_U32(ctx, 21), 8), GPR_U64(ctx, 2));
label_122e84:
    // 0x122e84: 0xaeb10000  sw          $s1, 0x0($s5)
    ctx->pc = 0x122e84u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 0), GPR_U32(ctx, 17));
label_122e88:
    // 0x122e88: 0xc0492b4  jal         func_124AD0
label_122e8c:
    if (ctx->pc == 0x122E8Cu) {
        ctx->pc = 0x122E8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x122E88u;
        // 0x122e8c: 0xae970038  sw          $s7, 0x38($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 56), GPR_U32(ctx, 23));
        ctx->in_delay_slot = false;
        ctx->pc = 0x122E90u;
        goto label_122e90;
    }
    ctx->pc = 0x122E88u;
    SET_GPR_U32(ctx, 31, 0x122E90u);
    ctx->pc = 0x122E8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x122E88u;
    // 0x122e8c: 0xae970038  sw          $s7, 0x38($s4) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 20), 56), GPR_U32(ctx, 23));
    ctx->in_delay_slot = false;
    ctx->pc = 0x124AD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124AD0u, 0x122E88u, 0x122E90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x122E90u;
label_122e90:
    // 0x122e90: 0x1000002e  b           . + 4 + (0x2E << 2)
label_122e94:
    if (ctx->pc == 0x122E94u) {
        ctx->pc = 0x122E98u;
        goto label_122e98;
    }
    ctx->pc = 0x122E90u;
    {
        const bool branch_taken_0x122e90 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x122e90) {
            ctx->pc = 0x122F4Cu;
            goto label_122f4c;
        }
    }
    ctx->pc = 0x122E98u;
label_122e98:
    // 0x122e98: 0x8ea2002c  lw          $v0, 0x2C($s5)
    ctx->pc = 0x122e98u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 44)));
label_122e9c:
    // 0x122e9c: 0x40f809  jalr        $v0
label_122ea0:
    if (ctx->pc == 0x122EA0u) {
        ctx->pc = 0x122EA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x122E9Cu;
        // 0x122ea0: 0x8e85000c  lw          $a1, 0xC($s4) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x122EA4u;
        goto label_122ea4;
    }
    ctx->pc = 0x122E9Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x122EA4u);
        ctx->pc = 0x122EA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x122E9Cu;
        // 0x122ea0: 0x8e85000c  lw          $a1, 0xC($s4) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x122E9Cu, 0x122EA4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x122EA4u;
label_122ea4:
    // 0x122ea4: 0x24020009  addiu       $v0, $zero, 0x9
    ctx->pc = 0x122ea4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
label_122ea8:
    // 0x122ea8: 0x1000fe42  b           . + 4 + (-0x1BE << 2)
label_122eac:
    if (ctx->pc == 0x122EACu) {
        ctx->pc = 0x122EACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x122EA8u;
        // 0x122eac: 0xae820000  sw          $v0, 0x0($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x122EB0u;
        goto label_122eb0;
    }
    ctx->pc = 0x122EA8u;
    {
        const bool branch_taken_0x122ea8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x122EACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x122EA8u;
        // 0x122eac: 0xae820000  sw          $v0, 0x0($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x122ea8) {
            ctx->pc = 0x1227B4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1227b4;
        }
    }
    ctx->pc = 0x122EB0u;
label_122eb0:
    // 0x122eb0: 0x8fa500c8  lw          $a1, 0xC8($sp)
    ctx->pc = 0x122eb0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 200)));
label_122eb4:
    // 0x122eb4: 0x8fa600c4  lw          $a2, 0xC4($sp)
    ctx->pc = 0x122eb4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 196)));
label_122eb8:
    // 0x122eb8: 0x8fa700c0  lw          $a3, 0xC0($sp)
    ctx->pc = 0x122eb8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 192)));
label_122ebc:
    // 0x122ebc: 0xc0487a8  jal         func_121EA0
label_122ec0:
    if (ctx->pc == 0x122EC0u) {
        ctx->pc = 0x122EC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x122EBCu;
        // 0x122ec0: 0x2a0402d  daddu       $t0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x122EC4u;
        goto label_122ec4;
    }
    ctx->pc = 0x122EBCu;
    SET_GPR_U32(ctx, 31, 0x122EC4u);
    ctx->pc = 0x122EC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x122EBCu;
    // 0x122ec0: 0x2a0402d  daddu       $t0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x121EA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x121EA0u, 0x122EBCu, 0x122EC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x122EC4u;
label_122ec4:
    // 0x122ec4: 0x50400009  beql        $v0, $zero, . + 4 + (0x9 << 2)
label_122ec8:
    if (ctx->pc == 0x122EC8u) {
        ctx->pc = 0x122EC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x122EC4u;
        // 0x122ec8: 0xfe930020  sd          $s3, 0x20($s4) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 20), 32), GPR_U64(ctx, 19));
        ctx->in_delay_slot = false;
        ctx->pc = 0x122ECCu;
        goto label_122ecc;
    }
    ctx->pc = 0x122EC4u;
    {
        const bool branch_taken_0x122ec4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x122ec4) {
            ctx->pc = 0x122EC8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x122EC4u;
            // 0x122ec8: 0xfe930020  sd          $s3, 0x20($s4) (Delay Slot)
            WRITE64(ADD32(GPR_U32(ctx, 20), 32), GPR_U64(ctx, 19));
            ctx->in_delay_slot = false;
            ctx->pc = 0x122EECu;
            goto label_122eec;
        }
    }
    ctx->pc = 0x122ECCu;
label_122ecc:
    // 0x122ecc: 0xae820004  sw          $v0, 0x4($s4)
    ctx->pc = 0x122eccu;
    WRITE32(ADD32(GPR_U32(ctx, 20), 4), GPR_U32(ctx, 2));
label_122ed0:
    // 0x122ed0: 0x8e85000c  lw          $a1, 0xC($s4)
    ctx->pc = 0x122ed0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 12)));
label_122ed4:
    // 0x122ed4: 0x8ea2002c  lw          $v0, 0x2C($s5)
    ctx->pc = 0x122ed4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 44)));
label_122ed8:
    // 0x122ed8: 0x40f809  jalr        $v0
label_122edc:
    if (ctx->pc == 0x122EDCu) {
        ctx->pc = 0x122EDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x122ED8u;
        // 0x122edc: 0x8ea40030  lw          $a0, 0x30($s5) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x122EE0u;
        goto label_122ee0;
    }
    ctx->pc = 0x122ED8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x122EE0u);
        ctx->pc = 0x122EDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x122ED8u;
        // 0x122edc: 0x8ea40030  lw          $a0, 0x30($s5) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x122ED8u, 0x122EE0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x122EE0u;
label_122ee0:
    // 0x122ee0: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x122ee0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_122ee4:
    // 0x122ee4: 0x1000fe45  b           . + 4 + (-0x1BB << 2)
label_122ee8:
    if (ctx->pc == 0x122EE8u) {
        ctx->pc = 0x122EE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x122EE4u;
        // 0x122ee8: 0xae820000  sw          $v0, 0x0($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x122EECu;
        goto label_122eec;
    }
    ctx->pc = 0x122EE4u;
    {
        const bool branch_taken_0x122ee4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x122EE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x122EE4u;
        // 0x122ee8: 0xae820000  sw          $v0, 0x0($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x122ee4) {
            ctx->pc = 0x1227FCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1227fc;
        }
    }
    ctx->pc = 0x122EECu;
label_122eec:
    // 0x122eec: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x122eecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_122ef0:
    // 0x122ef0: 0xae92001c  sw          $s2, 0x1C($s4)
    ctx->pc = 0x122ef0u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 28), GPR_U32(ctx, 18));
label_122ef4:
    // 0x122ef4: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x122ef4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_122ef8:
    // 0x122ef8: 0xaeb00004  sw          $s0, 0x4($s5)
    ctx->pc = 0x122ef8u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 4), GPR_U32(ctx, 16));
label_122efc:
    // 0x122efc: 0x2406fffc  addiu       $a2, $zero, -0x4
    ctx->pc = 0x122efcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967292));
label_122f00:
    // 0x122f00: 0x8ea30000  lw          $v1, 0x0($s5)
    ctx->pc = 0x122f00u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 0)));
label_122f04:
    // 0x122f04: 0xdea20008  ld          $v0, 0x8($s5)
    ctx->pc = 0x122f04u;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 21), 8)));
label_122f08:
    // 0x122f08: 0x2231823  subu        $v1, $s1, $v1
    ctx->pc = 0x122f08u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 17), GPR_U32(ctx, 3)));
label_122f0c:
    // 0x122f0c: 0x3183c  dsll32      $v1, $v1, 0
    ctx->pc = 0x122f0cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 0));
label_122f10:
    // 0x122f10: 0x3183f  dsra32      $v1, $v1, 0
    ctx->pc = 0x122f10u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 0));
label_122f14:
    // 0x122f14: 0x43102d  daddu       $v0, $v0, $v1
    ctx->pc = 0x122f14u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 3));
label_122f18:
    // 0x122f18: 0xfea20008  sd          $v0, 0x8($s5)
    ctx->pc = 0x122f18u;
    WRITE64(ADD32(GPR_U32(ctx, 21), 8), GPR_U64(ctx, 2));
label_122f1c:
    // 0x122f1c: 0xaeb10000  sw          $s1, 0x0($s5)
    ctx->pc = 0x122f1cu;
    WRITE32(ADD32(GPR_U32(ctx, 21), 0), GPR_U32(ctx, 17));
label_122f20:
    // 0x122f20: 0xc0492b4  jal         func_124AD0
label_122f24:
    if (ctx->pc == 0x122F24u) {
        ctx->pc = 0x122F24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x122F20u;
        // 0x122f24: 0xae970038  sw          $s7, 0x38($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 56), GPR_U32(ctx, 23));
        ctx->in_delay_slot = false;
        ctx->pc = 0x122F28u;
        goto label_122f28;
    }
    ctx->pc = 0x122F20u;
    SET_GPR_U32(ctx, 31, 0x122F28u);
    ctx->pc = 0x122F24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x122F20u;
    // 0x122f24: 0xae970038  sw          $s7, 0x38($s4) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 20), 56), GPR_U32(ctx, 23));
    ctx->in_delay_slot = false;
    ctx->pc = 0x124AD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124AD0u, 0x122F20u, 0x122F28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x122F28u;
label_122f28:
    // 0x122f28: 0x10000008  b           . + 4 + (0x8 << 2)
label_122f2c:
    if (ctx->pc == 0x122F2Cu) {
        ctx->pc = 0x122F30u;
        goto label_122f30;
    }
    ctx->pc = 0x122F28u;
    {
        const bool branch_taken_0x122f28 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x122f28) {
            ctx->pc = 0x122F4Cu;
            goto label_122f4c;
        }
    }
    ctx->pc = 0x122F30u;
label_122f30:
    // 0x122f30: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x122f30u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_122f34:
    // 0x122f34: 0xc0492b4  jal         func_124AD0
label_122f38:
    if (ctx->pc == 0x122F38u) {
        ctx->pc = 0x122F38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x122F34u;
        // 0x122f38: 0x40302d  daddu       $a2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x122F3Cu;
        goto label_122f3c;
    }
    ctx->pc = 0x122F34u;
    SET_GPR_U32(ctx, 31, 0x122F3Cu);
    ctx->pc = 0x122F38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x122F34u;
    // 0x122f38: 0x40302d  daddu       $a2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x124AD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124AD0u, 0x122F34u, 0x122F3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x122F3Cu;
label_122f3c:
    // 0x122f3c: 0x10000003  b           . + 4 + (0x3 << 2)
label_122f40:
    if (ctx->pc == 0x122F40u) {
        ctx->pc = 0x122F44u;
        goto label_122f44;
    }
    ctx->pc = 0x122F3Cu;
    {
        const bool branch_taken_0x122f3c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x122f3c) {
            ctx->pc = 0x122F4Cu;
            goto label_122f4c;
        }
    }
    ctx->pc = 0x122F44u;
label_122f44:
    // 0x122f44: 0x1000fe72  b           . + 4 + (-0x18E << 2)
label_122f48:
    if (ctx->pc == 0x122F48u) {
        ctx->pc = 0x122F48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x122F44u;
        // 0x122f48: 0xae820000  sw          $v0, 0x0($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x122F4Cu;
        goto label_122f4c;
    }
    ctx->pc = 0x122F44u;
    {
        const bool branch_taken_0x122f44 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x122F48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x122F44u;
        // 0x122f48: 0xae820000  sw          $v0, 0x0($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x122f44) {
            ctx->pc = 0x122910u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_122910;
        }
    }
    ctx->pc = 0x122F4Cu;
label_122f4c:
    // 0x122f4c: 0xdfbf00a0  ld          $ra, 0xA0($sp)
    ctx->pc = 0x122f4cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 160)));
label_122f50:
    // 0x122f50: 0x7bbe0090  lq          $fp, 0x90($sp)
    ctx->pc = 0x122f50u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 144)));
label_122f54:
    // 0x122f54: 0x7bb70080  lq          $s7, 0x80($sp)
    ctx->pc = 0x122f54u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_122f58:
    // 0x122f58: 0x7bb60070  lq          $s6, 0x70($sp)
    ctx->pc = 0x122f58u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_122f5c:
    // 0x122f5c: 0x7bb50060  lq          $s5, 0x60($sp)
    ctx->pc = 0x122f5cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_122f60:
    // 0x122f60: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x122f60u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_122f64:
    // 0x122f64: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x122f64u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_122f68:
    // 0x122f68: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x122f68u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_122f6c:
    // 0x122f6c: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x122f6cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_122f70:
    // 0x122f70: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x122f70u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_122f74:
    // 0x122f74: 0x3e00008  jr          $ra
label_122f78:
    if (ctx->pc == 0x122F78u) {
        ctx->pc = 0x122F78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x122F74u;
        // 0x122f78: 0x27bd00e0  addiu       $sp, $sp, 0xE0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
        ctx->in_delay_slot = false;
        ctx->pc = 0x122F7Cu;
        goto label_122f7c;
    }
    ctx->pc = 0x122F74u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x122F78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x122F74u;
        // 0x122f78: 0x27bd00e0  addiu       $sp, $sp, 0xE0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x122F74u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x122F7Cu;
label_122f7c:
    // 0x122f7c: 0x0  nop
    ctx->pc = 0x122f7cu;
    // NOP
    ctx->pc = 0x122f80u;
}
