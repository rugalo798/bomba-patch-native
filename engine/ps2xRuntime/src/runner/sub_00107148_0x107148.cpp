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

// Function: sub_00107148
// Address: 0x107148 - 0x107e60
void sub_00107148_0x107148(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00107148_0x107148");
#endif

    switch (ctx->pc) {
        case 0x107148u: goto label_107148;
        case 0x10714cu: goto label_10714c;
        case 0x107150u: goto label_107150;
        case 0x107154u: goto label_107154;
        case 0x107158u: goto label_107158;
        case 0x10715cu: goto label_10715c;
        case 0x107160u: goto label_107160;
        case 0x107164u: goto label_107164;
        case 0x107168u: goto label_107168;
        case 0x10716cu: goto label_10716c;
        case 0x107170u: goto label_107170;
        case 0x107174u: goto label_107174;
        case 0x107178u: goto label_107178;
        case 0x10717cu: goto label_10717c;
        case 0x107180u: goto label_107180;
        case 0x107184u: goto label_107184;
        case 0x107188u: goto label_107188;
        case 0x10718cu: goto label_10718c;
        case 0x107190u: goto label_107190;
        case 0x107194u: goto label_107194;
        case 0x107198u: goto label_107198;
        case 0x10719cu: goto label_10719c;
        case 0x1071a0u: goto label_1071a0;
        case 0x1071a4u: goto label_1071a4;
        case 0x1071a8u: goto label_1071a8;
        case 0x1071acu: goto label_1071ac;
        case 0x1071b0u: goto label_1071b0;
        case 0x1071b4u: goto label_1071b4;
        case 0x1071b8u: goto label_1071b8;
        case 0x1071bcu: goto label_1071bc;
        case 0x1071c0u: goto label_1071c0;
        case 0x1071c4u: goto label_1071c4;
        case 0x1071c8u: goto label_1071c8;
        case 0x1071ccu: goto label_1071cc;
        case 0x1071d0u: goto label_1071d0;
        case 0x1071d4u: goto label_1071d4;
        case 0x1071d8u: goto label_1071d8;
        case 0x1071dcu: goto label_1071dc;
        case 0x1071e0u: goto label_1071e0;
        case 0x1071e4u: goto label_1071e4;
        case 0x1071e8u: goto label_1071e8;
        case 0x1071ecu: goto label_1071ec;
        case 0x1071f0u: goto label_1071f0;
        case 0x1071f4u: goto label_1071f4;
        case 0x1071f8u: goto label_1071f8;
        case 0x1071fcu: goto label_1071fc;
        case 0x107200u: goto label_107200;
        case 0x107204u: goto label_107204;
        case 0x107208u: goto label_107208;
        case 0x10720cu: goto label_10720c;
        case 0x107210u: goto label_107210;
        case 0x107214u: goto label_107214;
        case 0x107218u: goto label_107218;
        case 0x10721cu: goto label_10721c;
        case 0x107220u: goto label_107220;
        case 0x107224u: goto label_107224;
        case 0x107228u: goto label_107228;
        case 0x10722cu: goto label_10722c;
        case 0x107230u: goto label_107230;
        case 0x107234u: goto label_107234;
        case 0x107238u: goto label_107238;
        case 0x10723cu: goto label_10723c;
        case 0x107240u: goto label_107240;
        case 0x107244u: goto label_107244;
        case 0x107248u: goto label_107248;
        case 0x10724cu: goto label_10724c;
        case 0x107250u: goto label_107250;
        case 0x107254u: goto label_107254;
        case 0x107258u: goto label_107258;
        case 0x10725cu: goto label_10725c;
        case 0x107260u: goto label_107260;
        case 0x107264u: goto label_107264;
        case 0x107268u: goto label_107268;
        case 0x10726cu: goto label_10726c;
        case 0x107270u: goto label_107270;
        case 0x107274u: goto label_107274;
        case 0x107278u: goto label_107278;
        case 0x10727cu: goto label_10727c;
        case 0x107280u: goto label_107280;
        case 0x107284u: goto label_107284;
        case 0x107288u: goto label_107288;
        case 0x10728cu: goto label_10728c;
        case 0x107290u: goto label_107290;
        case 0x107294u: goto label_107294;
        case 0x107298u: goto label_107298;
        case 0x10729cu: goto label_10729c;
        case 0x1072a0u: goto label_1072a0;
        case 0x1072a4u: goto label_1072a4;
        case 0x1072a8u: goto label_1072a8;
        case 0x1072acu: goto label_1072ac;
        case 0x1072b0u: goto label_1072b0;
        case 0x1072b4u: goto label_1072b4;
        case 0x1072b8u: goto label_1072b8;
        case 0x1072bcu: goto label_1072bc;
        case 0x1072c0u: goto label_1072c0;
        case 0x1072c4u: goto label_1072c4;
        case 0x1072c8u: goto label_1072c8;
        case 0x1072ccu: goto label_1072cc;
        case 0x1072d0u: goto label_1072d0;
        case 0x1072d4u: goto label_1072d4;
        case 0x1072d8u: goto label_1072d8;
        case 0x1072dcu: goto label_1072dc;
        case 0x1072e0u: goto label_1072e0;
        case 0x1072e4u: goto label_1072e4;
        case 0x1072e8u: goto label_1072e8;
        case 0x1072ecu: goto label_1072ec;
        case 0x1072f0u: goto label_1072f0;
        case 0x1072f4u: goto label_1072f4;
        case 0x1072f8u: goto label_1072f8;
        case 0x1072fcu: goto label_1072fc;
        case 0x107300u: goto label_107300;
        case 0x107304u: goto label_107304;
        case 0x107308u: goto label_107308;
        case 0x10730cu: goto label_10730c;
        case 0x107310u: goto label_107310;
        case 0x107314u: goto label_107314;
        case 0x107318u: goto label_107318;
        case 0x10731cu: goto label_10731c;
        case 0x107320u: goto label_107320;
        case 0x107324u: goto label_107324;
        case 0x107328u: goto label_107328;
        case 0x10732cu: goto label_10732c;
        case 0x107330u: goto label_107330;
        case 0x107334u: goto label_107334;
        case 0x107338u: goto label_107338;
        case 0x10733cu: goto label_10733c;
        case 0x107340u: goto label_107340;
        case 0x107344u: goto label_107344;
        case 0x107348u: goto label_107348;
        case 0x10734cu: goto label_10734c;
        case 0x107350u: goto label_107350;
        case 0x107354u: goto label_107354;
        case 0x107358u: goto label_107358;
        case 0x10735cu: goto label_10735c;
        case 0x107360u: goto label_107360;
        case 0x107364u: goto label_107364;
        case 0x107368u: goto label_107368;
        case 0x10736cu: goto label_10736c;
        case 0x107370u: goto label_107370;
        case 0x107374u: goto label_107374;
        case 0x107378u: goto label_107378;
        case 0x10737cu: goto label_10737c;
        case 0x107380u: goto label_107380;
        case 0x107384u: goto label_107384;
        case 0x107388u: goto label_107388;
        case 0x10738cu: goto label_10738c;
        case 0x107390u: goto label_107390;
        case 0x107394u: goto label_107394;
        case 0x107398u: goto label_107398;
        case 0x10739cu: goto label_10739c;
        case 0x1073a0u: goto label_1073a0;
        case 0x1073a4u: goto label_1073a4;
        case 0x1073a8u: goto label_1073a8;
        case 0x1073acu: goto label_1073ac;
        case 0x1073b0u: goto label_1073b0;
        case 0x1073b4u: goto label_1073b4;
        case 0x1073b8u: goto label_1073b8;
        case 0x1073bcu: goto label_1073bc;
        case 0x1073c0u: goto label_1073c0;
        case 0x1073c4u: goto label_1073c4;
        case 0x1073c8u: goto label_1073c8;
        case 0x1073ccu: goto label_1073cc;
        case 0x1073d0u: goto label_1073d0;
        case 0x1073d4u: goto label_1073d4;
        case 0x1073d8u: goto label_1073d8;
        case 0x1073dcu: goto label_1073dc;
        case 0x1073e0u: goto label_1073e0;
        case 0x1073e4u: goto label_1073e4;
        case 0x1073e8u: goto label_1073e8;
        case 0x1073ecu: goto label_1073ec;
        case 0x1073f0u: goto label_1073f0;
        case 0x1073f4u: goto label_1073f4;
        case 0x1073f8u: goto label_1073f8;
        case 0x1073fcu: goto label_1073fc;
        case 0x107400u: goto label_107400;
        case 0x107404u: goto label_107404;
        case 0x107408u: goto label_107408;
        case 0x10740cu: goto label_10740c;
        case 0x107410u: goto label_107410;
        case 0x107414u: goto label_107414;
        case 0x107418u: goto label_107418;
        case 0x10741cu: goto label_10741c;
        case 0x107420u: goto label_107420;
        case 0x107424u: goto label_107424;
        case 0x107428u: goto label_107428;
        case 0x10742cu: goto label_10742c;
        case 0x107430u: goto label_107430;
        case 0x107434u: goto label_107434;
        case 0x107438u: goto label_107438;
        case 0x10743cu: goto label_10743c;
        case 0x107440u: goto label_107440;
        case 0x107444u: goto label_107444;
        case 0x107448u: goto label_107448;
        case 0x10744cu: goto label_10744c;
        case 0x107450u: goto label_107450;
        case 0x107454u: goto label_107454;
        case 0x107458u: goto label_107458;
        case 0x10745cu: goto label_10745c;
        case 0x107460u: goto label_107460;
        case 0x107464u: goto label_107464;
        case 0x107468u: goto label_107468;
        case 0x10746cu: goto label_10746c;
        case 0x107470u: goto label_107470;
        case 0x107474u: goto label_107474;
        case 0x107478u: goto label_107478;
        case 0x10747cu: goto label_10747c;
        case 0x107480u: goto label_107480;
        case 0x107484u: goto label_107484;
        case 0x107488u: goto label_107488;
        case 0x10748cu: goto label_10748c;
        case 0x107490u: goto label_107490;
        case 0x107494u: goto label_107494;
        case 0x107498u: goto label_107498;
        case 0x10749cu: goto label_10749c;
        case 0x1074a0u: goto label_1074a0;
        case 0x1074a4u: goto label_1074a4;
        case 0x1074a8u: goto label_1074a8;
        case 0x1074acu: goto label_1074ac;
        case 0x1074b0u: goto label_1074b0;
        case 0x1074b4u: goto label_1074b4;
        case 0x1074b8u: goto label_1074b8;
        case 0x1074bcu: goto label_1074bc;
        case 0x1074c0u: goto label_1074c0;
        case 0x1074c4u: goto label_1074c4;
        case 0x1074c8u: goto label_1074c8;
        case 0x1074ccu: goto label_1074cc;
        case 0x1074d0u: goto label_1074d0;
        case 0x1074d4u: goto label_1074d4;
        case 0x1074d8u: goto label_1074d8;
        case 0x1074dcu: goto label_1074dc;
        case 0x1074e0u: goto label_1074e0;
        case 0x1074e4u: goto label_1074e4;
        case 0x1074e8u: goto label_1074e8;
        case 0x1074ecu: goto label_1074ec;
        case 0x1074f0u: goto label_1074f0;
        case 0x1074f4u: goto label_1074f4;
        case 0x1074f8u: goto label_1074f8;
        case 0x1074fcu: goto label_1074fc;
        case 0x107500u: goto label_107500;
        case 0x107504u: goto label_107504;
        case 0x107508u: goto label_107508;
        case 0x10750cu: goto label_10750c;
        case 0x107510u: goto label_107510;
        case 0x107514u: goto label_107514;
        case 0x107518u: goto label_107518;
        case 0x10751cu: goto label_10751c;
        case 0x107520u: goto label_107520;
        case 0x107524u: goto label_107524;
        case 0x107528u: goto label_107528;
        case 0x10752cu: goto label_10752c;
        case 0x107530u: goto label_107530;
        case 0x107534u: goto label_107534;
        case 0x107538u: goto label_107538;
        case 0x10753cu: goto label_10753c;
        case 0x107540u: goto label_107540;
        case 0x107544u: goto label_107544;
        case 0x107548u: goto label_107548;
        case 0x10754cu: goto label_10754c;
        case 0x107550u: goto label_107550;
        case 0x107554u: goto label_107554;
        case 0x107558u: goto label_107558;
        case 0x10755cu: goto label_10755c;
        case 0x107560u: goto label_107560;
        case 0x107564u: goto label_107564;
        case 0x107568u: goto label_107568;
        case 0x10756cu: goto label_10756c;
        case 0x107570u: goto label_107570;
        case 0x107574u: goto label_107574;
        case 0x107578u: goto label_107578;
        case 0x10757cu: goto label_10757c;
        case 0x107580u: goto label_107580;
        case 0x107584u: goto label_107584;
        case 0x107588u: goto label_107588;
        case 0x10758cu: goto label_10758c;
        case 0x107590u: goto label_107590;
        case 0x107594u: goto label_107594;
        case 0x107598u: goto label_107598;
        case 0x10759cu: goto label_10759c;
        case 0x1075a0u: goto label_1075a0;
        case 0x1075a4u: goto label_1075a4;
        case 0x1075a8u: goto label_1075a8;
        case 0x1075acu: goto label_1075ac;
        case 0x1075b0u: goto label_1075b0;
        case 0x1075b4u: goto label_1075b4;
        case 0x1075b8u: goto label_1075b8;
        case 0x1075bcu: goto label_1075bc;
        case 0x1075c0u: goto label_1075c0;
        case 0x1075c4u: goto label_1075c4;
        case 0x1075c8u: goto label_1075c8;
        case 0x1075ccu: goto label_1075cc;
        case 0x1075d0u: goto label_1075d0;
        case 0x1075d4u: goto label_1075d4;
        case 0x1075d8u: goto label_1075d8;
        case 0x1075dcu: goto label_1075dc;
        case 0x1075e0u: goto label_1075e0;
        case 0x1075e4u: goto label_1075e4;
        case 0x1075e8u: goto label_1075e8;
        case 0x1075ecu: goto label_1075ec;
        case 0x1075f0u: goto label_1075f0;
        case 0x1075f4u: goto label_1075f4;
        case 0x1075f8u: goto label_1075f8;
        case 0x1075fcu: goto label_1075fc;
        case 0x107600u: goto label_107600;
        case 0x107604u: goto label_107604;
        case 0x107608u: goto label_107608;
        case 0x10760cu: goto label_10760c;
        case 0x107610u: goto label_107610;
        case 0x107614u: goto label_107614;
        case 0x107618u: goto label_107618;
        case 0x10761cu: goto label_10761c;
        case 0x107620u: goto label_107620;
        case 0x107624u: goto label_107624;
        case 0x107628u: goto label_107628;
        case 0x10762cu: goto label_10762c;
        case 0x107630u: goto label_107630;
        case 0x107634u: goto label_107634;
        case 0x107638u: goto label_107638;
        case 0x10763cu: goto label_10763c;
        case 0x107640u: goto label_107640;
        case 0x107644u: goto label_107644;
        case 0x107648u: goto label_107648;
        case 0x10764cu: goto label_10764c;
        case 0x107650u: goto label_107650;
        case 0x107654u: goto label_107654;
        case 0x107658u: goto label_107658;
        case 0x10765cu: goto label_10765c;
        case 0x107660u: goto label_107660;
        case 0x107664u: goto label_107664;
        case 0x107668u: goto label_107668;
        case 0x10766cu: goto label_10766c;
        case 0x107670u: goto label_107670;
        case 0x107674u: goto label_107674;
        case 0x107678u: goto label_107678;
        case 0x10767cu: goto label_10767c;
        case 0x107680u: goto label_107680;
        case 0x107684u: goto label_107684;
        case 0x107688u: goto label_107688;
        case 0x10768cu: goto label_10768c;
        case 0x107690u: goto label_107690;
        case 0x107694u: goto label_107694;
        case 0x107698u: goto label_107698;
        case 0x10769cu: goto label_10769c;
        case 0x1076a0u: goto label_1076a0;
        case 0x1076a4u: goto label_1076a4;
        case 0x1076a8u: goto label_1076a8;
        case 0x1076acu: goto label_1076ac;
        case 0x1076b0u: goto label_1076b0;
        case 0x1076b4u: goto label_1076b4;
        case 0x1076b8u: goto label_1076b8;
        case 0x1076bcu: goto label_1076bc;
        case 0x1076c0u: goto label_1076c0;
        case 0x1076c4u: goto label_1076c4;
        case 0x1076c8u: goto label_1076c8;
        case 0x1076ccu: goto label_1076cc;
        case 0x1076d0u: goto label_1076d0;
        case 0x1076d4u: goto label_1076d4;
        case 0x1076d8u: goto label_1076d8;
        case 0x1076dcu: goto label_1076dc;
        case 0x1076e0u: goto label_1076e0;
        case 0x1076e4u: goto label_1076e4;
        case 0x1076e8u: goto label_1076e8;
        case 0x1076ecu: goto label_1076ec;
        case 0x1076f0u: goto label_1076f0;
        case 0x1076f4u: goto label_1076f4;
        case 0x1076f8u: goto label_1076f8;
        case 0x1076fcu: goto label_1076fc;
        case 0x107700u: goto label_107700;
        case 0x107704u: goto label_107704;
        case 0x107708u: goto label_107708;
        case 0x10770cu: goto label_10770c;
        case 0x107710u: goto label_107710;
        case 0x107714u: goto label_107714;
        case 0x107718u: goto label_107718;
        case 0x10771cu: goto label_10771c;
        case 0x107720u: goto label_107720;
        case 0x107724u: goto label_107724;
        case 0x107728u: goto label_107728;
        case 0x10772cu: goto label_10772c;
        case 0x107730u: goto label_107730;
        case 0x107734u: goto label_107734;
        case 0x107738u: goto label_107738;
        case 0x10773cu: goto label_10773c;
        case 0x107740u: goto label_107740;
        case 0x107744u: goto label_107744;
        case 0x107748u: goto label_107748;
        case 0x10774cu: goto label_10774c;
        case 0x107750u: goto label_107750;
        case 0x107754u: goto label_107754;
        case 0x107758u: goto label_107758;
        case 0x10775cu: goto label_10775c;
        case 0x107760u: goto label_107760;
        case 0x107764u: goto label_107764;
        case 0x107768u: goto label_107768;
        case 0x10776cu: goto label_10776c;
        case 0x107770u: goto label_107770;
        case 0x107774u: goto label_107774;
        case 0x107778u: goto label_107778;
        case 0x10777cu: goto label_10777c;
        case 0x107780u: goto label_107780;
        case 0x107784u: goto label_107784;
        case 0x107788u: goto label_107788;
        case 0x10778cu: goto label_10778c;
        case 0x107790u: goto label_107790;
        case 0x107794u: goto label_107794;
        case 0x107798u: goto label_107798;
        case 0x10779cu: goto label_10779c;
        case 0x1077a0u: goto label_1077a0;
        case 0x1077a4u: goto label_1077a4;
        case 0x1077a8u: goto label_1077a8;
        case 0x1077acu: goto label_1077ac;
        case 0x1077b0u: goto label_1077b0;
        case 0x1077b4u: goto label_1077b4;
        case 0x1077b8u: goto label_1077b8;
        case 0x1077bcu: goto label_1077bc;
        case 0x1077c0u: goto label_1077c0;
        case 0x1077c4u: goto label_1077c4;
        case 0x1077c8u: goto label_1077c8;
        case 0x1077ccu: goto label_1077cc;
        case 0x1077d0u: goto label_1077d0;
        case 0x1077d4u: goto label_1077d4;
        case 0x1077d8u: goto label_1077d8;
        case 0x1077dcu: goto label_1077dc;
        case 0x1077e0u: goto label_1077e0;
        case 0x1077e4u: goto label_1077e4;
        case 0x1077e8u: goto label_1077e8;
        case 0x1077ecu: goto label_1077ec;
        case 0x1077f0u: goto label_1077f0;
        case 0x1077f4u: goto label_1077f4;
        case 0x1077f8u: goto label_1077f8;
        case 0x1077fcu: goto label_1077fc;
        case 0x107800u: goto label_107800;
        case 0x107804u: goto label_107804;
        case 0x107808u: goto label_107808;
        case 0x10780cu: goto label_10780c;
        case 0x107810u: goto label_107810;
        case 0x107814u: goto label_107814;
        case 0x107818u: goto label_107818;
        case 0x10781cu: goto label_10781c;
        case 0x107820u: goto label_107820;
        case 0x107824u: goto label_107824;
        case 0x107828u: goto label_107828;
        case 0x10782cu: goto label_10782c;
        case 0x107830u: goto label_107830;
        case 0x107834u: goto label_107834;
        case 0x107838u: goto label_107838;
        case 0x10783cu: goto label_10783c;
        case 0x107840u: goto label_107840;
        case 0x107844u: goto label_107844;
        case 0x107848u: goto label_107848;
        case 0x10784cu: goto label_10784c;
        case 0x107850u: goto label_107850;
        case 0x107854u: goto label_107854;
        case 0x107858u: goto label_107858;
        case 0x10785cu: goto label_10785c;
        case 0x107860u: goto label_107860;
        case 0x107864u: goto label_107864;
        case 0x107868u: goto label_107868;
        case 0x10786cu: goto label_10786c;
        case 0x107870u: goto label_107870;
        case 0x107874u: goto label_107874;
        case 0x107878u: goto label_107878;
        case 0x10787cu: goto label_10787c;
        case 0x107880u: goto label_107880;
        case 0x107884u: goto label_107884;
        case 0x107888u: goto label_107888;
        case 0x10788cu: goto label_10788c;
        case 0x107890u: goto label_107890;
        case 0x107894u: goto label_107894;
        case 0x107898u: goto label_107898;
        case 0x10789cu: goto label_10789c;
        case 0x1078a0u: goto label_1078a0;
        case 0x1078a4u: goto label_1078a4;
        case 0x1078a8u: goto label_1078a8;
        case 0x1078acu: goto label_1078ac;
        case 0x1078b0u: goto label_1078b0;
        case 0x1078b4u: goto label_1078b4;
        case 0x1078b8u: goto label_1078b8;
        case 0x1078bcu: goto label_1078bc;
        case 0x1078c0u: goto label_1078c0;
        case 0x1078c4u: goto label_1078c4;
        case 0x1078c8u: goto label_1078c8;
        case 0x1078ccu: goto label_1078cc;
        case 0x1078d0u: goto label_1078d0;
        case 0x1078d4u: goto label_1078d4;
        case 0x1078d8u: goto label_1078d8;
        case 0x1078dcu: goto label_1078dc;
        case 0x1078e0u: goto label_1078e0;
        case 0x1078e4u: goto label_1078e4;
        case 0x1078e8u: goto label_1078e8;
        case 0x1078ecu: goto label_1078ec;
        case 0x1078f0u: goto label_1078f0;
        case 0x1078f4u: goto label_1078f4;
        case 0x1078f8u: goto label_1078f8;
        case 0x1078fcu: goto label_1078fc;
        case 0x107900u: goto label_107900;
        case 0x107904u: goto label_107904;
        case 0x107908u: goto label_107908;
        case 0x10790cu: goto label_10790c;
        case 0x107910u: goto label_107910;
        case 0x107914u: goto label_107914;
        case 0x107918u: goto label_107918;
        case 0x10791cu: goto label_10791c;
        case 0x107920u: goto label_107920;
        case 0x107924u: goto label_107924;
        case 0x107928u: goto label_107928;
        case 0x10792cu: goto label_10792c;
        case 0x107930u: goto label_107930;
        case 0x107934u: goto label_107934;
        case 0x107938u: goto label_107938;
        case 0x10793cu: goto label_10793c;
        case 0x107940u: goto label_107940;
        case 0x107944u: goto label_107944;
        case 0x107948u: goto label_107948;
        case 0x10794cu: goto label_10794c;
        case 0x107950u: goto label_107950;
        case 0x107954u: goto label_107954;
        case 0x107958u: goto label_107958;
        case 0x10795cu: goto label_10795c;
        case 0x107960u: goto label_107960;
        case 0x107964u: goto label_107964;
        case 0x107968u: goto label_107968;
        case 0x10796cu: goto label_10796c;
        case 0x107970u: goto label_107970;
        case 0x107974u: goto label_107974;
        case 0x107978u: goto label_107978;
        case 0x10797cu: goto label_10797c;
        case 0x107980u: goto label_107980;
        case 0x107984u: goto label_107984;
        case 0x107988u: goto label_107988;
        case 0x10798cu: goto label_10798c;
        case 0x107990u: goto label_107990;
        case 0x107994u: goto label_107994;
        case 0x107998u: goto label_107998;
        case 0x10799cu: goto label_10799c;
        case 0x1079a0u: goto label_1079a0;
        case 0x1079a4u: goto label_1079a4;
        case 0x1079a8u: goto label_1079a8;
        case 0x1079acu: goto label_1079ac;
        case 0x1079b0u: goto label_1079b0;
        case 0x1079b4u: goto label_1079b4;
        case 0x1079b8u: goto label_1079b8;
        case 0x1079bcu: goto label_1079bc;
        case 0x1079c0u: goto label_1079c0;
        case 0x1079c4u: goto label_1079c4;
        case 0x1079c8u: goto label_1079c8;
        case 0x1079ccu: goto label_1079cc;
        case 0x1079d0u: goto label_1079d0;
        case 0x1079d4u: goto label_1079d4;
        case 0x1079d8u: goto label_1079d8;
        case 0x1079dcu: goto label_1079dc;
        case 0x1079e0u: goto label_1079e0;
        case 0x1079e4u: goto label_1079e4;
        case 0x1079e8u: goto label_1079e8;
        case 0x1079ecu: goto label_1079ec;
        case 0x1079f0u: goto label_1079f0;
        case 0x1079f4u: goto label_1079f4;
        case 0x1079f8u: goto label_1079f8;
        case 0x1079fcu: goto label_1079fc;
        case 0x107a00u: goto label_107a00;
        case 0x107a04u: goto label_107a04;
        case 0x107a08u: goto label_107a08;
        case 0x107a0cu: goto label_107a0c;
        case 0x107a10u: goto label_107a10;
        case 0x107a14u: goto label_107a14;
        case 0x107a18u: goto label_107a18;
        case 0x107a1cu: goto label_107a1c;
        case 0x107a20u: goto label_107a20;
        case 0x107a24u: goto label_107a24;
        case 0x107a28u: goto label_107a28;
        case 0x107a2cu: goto label_107a2c;
        case 0x107a30u: goto label_107a30;
        case 0x107a34u: goto label_107a34;
        case 0x107a38u: goto label_107a38;
        case 0x107a3cu: goto label_107a3c;
        case 0x107a40u: goto label_107a40;
        case 0x107a44u: goto label_107a44;
        case 0x107a48u: goto label_107a48;
        case 0x107a4cu: goto label_107a4c;
        case 0x107a50u: goto label_107a50;
        case 0x107a54u: goto label_107a54;
        case 0x107a58u: goto label_107a58;
        case 0x107a5cu: goto label_107a5c;
        case 0x107a60u: goto label_107a60;
        case 0x107a64u: goto label_107a64;
        case 0x107a68u: goto label_107a68;
        case 0x107a6cu: goto label_107a6c;
        case 0x107a70u: goto label_107a70;
        case 0x107a74u: goto label_107a74;
        case 0x107a78u: goto label_107a78;
        case 0x107a7cu: goto label_107a7c;
        case 0x107a80u: goto label_107a80;
        case 0x107a84u: goto label_107a84;
        case 0x107a88u: goto label_107a88;
        case 0x107a8cu: goto label_107a8c;
        case 0x107a90u: goto label_107a90;
        case 0x107a94u: goto label_107a94;
        case 0x107a98u: goto label_107a98;
        case 0x107a9cu: goto label_107a9c;
        case 0x107aa0u: goto label_107aa0;
        case 0x107aa4u: goto label_107aa4;
        case 0x107aa8u: goto label_107aa8;
        case 0x107aacu: goto label_107aac;
        case 0x107ab0u: goto label_107ab0;
        case 0x107ab4u: goto label_107ab4;
        case 0x107ab8u: goto label_107ab8;
        case 0x107abcu: goto label_107abc;
        case 0x107ac0u: goto label_107ac0;
        case 0x107ac4u: goto label_107ac4;
        case 0x107ac8u: goto label_107ac8;
        case 0x107accu: goto label_107acc;
        case 0x107ad0u: goto label_107ad0;
        case 0x107ad4u: goto label_107ad4;
        case 0x107ad8u: goto label_107ad8;
        case 0x107adcu: goto label_107adc;
        case 0x107ae0u: goto label_107ae0;
        case 0x107ae4u: goto label_107ae4;
        case 0x107ae8u: goto label_107ae8;
        case 0x107aecu: goto label_107aec;
        case 0x107af0u: goto label_107af0;
        case 0x107af4u: goto label_107af4;
        case 0x107af8u: goto label_107af8;
        case 0x107afcu: goto label_107afc;
        case 0x107b00u: goto label_107b00;
        case 0x107b04u: goto label_107b04;
        case 0x107b08u: goto label_107b08;
        case 0x107b0cu: goto label_107b0c;
        case 0x107b10u: goto label_107b10;
        case 0x107b14u: goto label_107b14;
        case 0x107b18u: goto label_107b18;
        case 0x107b1cu: goto label_107b1c;
        case 0x107b20u: goto label_107b20;
        case 0x107b24u: goto label_107b24;
        case 0x107b28u: goto label_107b28;
        case 0x107b2cu: goto label_107b2c;
        case 0x107b30u: goto label_107b30;
        case 0x107b34u: goto label_107b34;
        case 0x107b38u: goto label_107b38;
        case 0x107b3cu: goto label_107b3c;
        case 0x107b40u: goto label_107b40;
        case 0x107b44u: goto label_107b44;
        case 0x107b48u: goto label_107b48;
        case 0x107b4cu: goto label_107b4c;
        case 0x107b50u: goto label_107b50;
        case 0x107b54u: goto label_107b54;
        case 0x107b58u: goto label_107b58;
        case 0x107b5cu: goto label_107b5c;
        case 0x107b60u: goto label_107b60;
        case 0x107b64u: goto label_107b64;
        case 0x107b68u: goto label_107b68;
        case 0x107b6cu: goto label_107b6c;
        case 0x107b70u: goto label_107b70;
        case 0x107b74u: goto label_107b74;
        case 0x107b78u: goto label_107b78;
        case 0x107b7cu: goto label_107b7c;
        case 0x107b80u: goto label_107b80;
        case 0x107b84u: goto label_107b84;
        case 0x107b88u: goto label_107b88;
        case 0x107b8cu: goto label_107b8c;
        case 0x107b90u: goto label_107b90;
        case 0x107b94u: goto label_107b94;
        case 0x107b98u: goto label_107b98;
        case 0x107b9cu: goto label_107b9c;
        case 0x107ba0u: goto label_107ba0;
        case 0x107ba4u: goto label_107ba4;
        case 0x107ba8u: goto label_107ba8;
        case 0x107bacu: goto label_107bac;
        case 0x107bb0u: goto label_107bb0;
        case 0x107bb4u: goto label_107bb4;
        case 0x107bb8u: goto label_107bb8;
        case 0x107bbcu: goto label_107bbc;
        case 0x107bc0u: goto label_107bc0;
        case 0x107bc4u: goto label_107bc4;
        case 0x107bc8u: goto label_107bc8;
        case 0x107bccu: goto label_107bcc;
        case 0x107bd0u: goto label_107bd0;
        case 0x107bd4u: goto label_107bd4;
        case 0x107bd8u: goto label_107bd8;
        case 0x107bdcu: goto label_107bdc;
        case 0x107be0u: goto label_107be0;
        case 0x107be4u: goto label_107be4;
        case 0x107be8u: goto label_107be8;
        case 0x107becu: goto label_107bec;
        case 0x107bf0u: goto label_107bf0;
        case 0x107bf4u: goto label_107bf4;
        case 0x107bf8u: goto label_107bf8;
        case 0x107bfcu: goto label_107bfc;
        case 0x107c00u: goto label_107c00;
        case 0x107c04u: goto label_107c04;
        case 0x107c08u: goto label_107c08;
        case 0x107c0cu: goto label_107c0c;
        case 0x107c10u: goto label_107c10;
        case 0x107c14u: goto label_107c14;
        case 0x107c18u: goto label_107c18;
        case 0x107c1cu: goto label_107c1c;
        case 0x107c20u: goto label_107c20;
        case 0x107c24u: goto label_107c24;
        case 0x107c28u: goto label_107c28;
        case 0x107c2cu: goto label_107c2c;
        case 0x107c30u: goto label_107c30;
        case 0x107c34u: goto label_107c34;
        case 0x107c38u: goto label_107c38;
        case 0x107c3cu: goto label_107c3c;
        case 0x107c40u: goto label_107c40;
        case 0x107c44u: goto label_107c44;
        case 0x107c48u: goto label_107c48;
        case 0x107c4cu: goto label_107c4c;
        case 0x107c50u: goto label_107c50;
        case 0x107c54u: goto label_107c54;
        case 0x107c58u: goto label_107c58;
        case 0x107c5cu: goto label_107c5c;
        case 0x107c60u: goto label_107c60;
        case 0x107c64u: goto label_107c64;
        case 0x107c68u: goto label_107c68;
        case 0x107c6cu: goto label_107c6c;
        case 0x107c70u: goto label_107c70;
        case 0x107c74u: goto label_107c74;
        case 0x107c78u: goto label_107c78;
        case 0x107c7cu: goto label_107c7c;
        case 0x107c80u: goto label_107c80;
        case 0x107c84u: goto label_107c84;
        case 0x107c88u: goto label_107c88;
        case 0x107c8cu: goto label_107c8c;
        case 0x107c90u: goto label_107c90;
        case 0x107c94u: goto label_107c94;
        case 0x107c98u: goto label_107c98;
        case 0x107c9cu: goto label_107c9c;
        case 0x107ca0u: goto label_107ca0;
        case 0x107ca4u: goto label_107ca4;
        case 0x107ca8u: goto label_107ca8;
        case 0x107cacu: goto label_107cac;
        case 0x107cb0u: goto label_107cb0;
        case 0x107cb4u: goto label_107cb4;
        case 0x107cb8u: goto label_107cb8;
        case 0x107cbcu: goto label_107cbc;
        case 0x107cc0u: goto label_107cc0;
        case 0x107cc4u: goto label_107cc4;
        case 0x107cc8u: goto label_107cc8;
        case 0x107cccu: goto label_107ccc;
        case 0x107cd0u: goto label_107cd0;
        case 0x107cd4u: goto label_107cd4;
        case 0x107cd8u: goto label_107cd8;
        case 0x107cdcu: goto label_107cdc;
        case 0x107ce0u: goto label_107ce0;
        case 0x107ce4u: goto label_107ce4;
        case 0x107ce8u: goto label_107ce8;
        case 0x107cecu: goto label_107cec;
        case 0x107cf0u: goto label_107cf0;
        case 0x107cf4u: goto label_107cf4;
        case 0x107cf8u: goto label_107cf8;
        case 0x107cfcu: goto label_107cfc;
        case 0x107d00u: goto label_107d00;
        case 0x107d04u: goto label_107d04;
        case 0x107d08u: goto label_107d08;
        case 0x107d0cu: goto label_107d0c;
        case 0x107d10u: goto label_107d10;
        case 0x107d14u: goto label_107d14;
        case 0x107d18u: goto label_107d18;
        case 0x107d1cu: goto label_107d1c;
        case 0x107d20u: goto label_107d20;
        case 0x107d24u: goto label_107d24;
        case 0x107d28u: goto label_107d28;
        case 0x107d2cu: goto label_107d2c;
        case 0x107d30u: goto label_107d30;
        case 0x107d34u: goto label_107d34;
        case 0x107d38u: goto label_107d38;
        case 0x107d3cu: goto label_107d3c;
        case 0x107d40u: goto label_107d40;
        case 0x107d44u: goto label_107d44;
        case 0x107d48u: goto label_107d48;
        case 0x107d4cu: goto label_107d4c;
        case 0x107d50u: goto label_107d50;
        case 0x107d54u: goto label_107d54;
        case 0x107d58u: goto label_107d58;
        case 0x107d5cu: goto label_107d5c;
        case 0x107d60u: goto label_107d60;
        case 0x107d64u: goto label_107d64;
        case 0x107d68u: goto label_107d68;
        case 0x107d6cu: goto label_107d6c;
        case 0x107d70u: goto label_107d70;
        case 0x107d74u: goto label_107d74;
        case 0x107d78u: goto label_107d78;
        case 0x107d7cu: goto label_107d7c;
        case 0x107d80u: goto label_107d80;
        case 0x107d84u: goto label_107d84;
        case 0x107d88u: goto label_107d88;
        case 0x107d8cu: goto label_107d8c;
        case 0x107d90u: goto label_107d90;
        case 0x107d94u: goto label_107d94;
        case 0x107d98u: goto label_107d98;
        case 0x107d9cu: goto label_107d9c;
        case 0x107da0u: goto label_107da0;
        case 0x107da4u: goto label_107da4;
        case 0x107da8u: goto label_107da8;
        case 0x107dacu: goto label_107dac;
        case 0x107db0u: goto label_107db0;
        case 0x107db4u: goto label_107db4;
        case 0x107db8u: goto label_107db8;
        case 0x107dbcu: goto label_107dbc;
        case 0x107dc0u: goto label_107dc0;
        case 0x107dc4u: goto label_107dc4;
        case 0x107dc8u: goto label_107dc8;
        case 0x107dccu: goto label_107dcc;
        case 0x107dd0u: goto label_107dd0;
        case 0x107dd4u: goto label_107dd4;
        case 0x107dd8u: goto label_107dd8;
        case 0x107ddcu: goto label_107ddc;
        case 0x107de0u: goto label_107de0;
        case 0x107de4u: goto label_107de4;
        case 0x107de8u: goto label_107de8;
        case 0x107decu: goto label_107dec;
        case 0x107df0u: goto label_107df0;
        case 0x107df4u: goto label_107df4;
        case 0x107df8u: goto label_107df8;
        case 0x107dfcu: goto label_107dfc;
        case 0x107e00u: goto label_107e00;
        case 0x107e04u: goto label_107e04;
        case 0x107e08u: goto label_107e08;
        case 0x107e0cu: goto label_107e0c;
        case 0x107e10u: goto label_107e10;
        case 0x107e14u: goto label_107e14;
        case 0x107e18u: goto label_107e18;
        case 0x107e1cu: goto label_107e1c;
        case 0x107e20u: goto label_107e20;
        case 0x107e24u: goto label_107e24;
        case 0x107e28u: goto label_107e28;
        case 0x107e2cu: goto label_107e2c;
        case 0x107e30u: goto label_107e30;
        case 0x107e34u: goto label_107e34;
        case 0x107e38u: goto label_107e38;
        case 0x107e3cu: goto label_107e3c;
        case 0x107e40u: goto label_107e40;
        case 0x107e44u: goto label_107e44;
        case 0x107e48u: goto label_107e48;
        case 0x107e4cu: goto label_107e4c;
        case 0x107e50u: goto label_107e50;
        case 0x107e54u: goto label_107e54;
        case 0x107e58u: goto label_107e58;
        case 0x107e5cu: goto label_107e5c;
        default: break;
    }

    ctx->pc = 0x107148u;

label_107148:
    // 0x107148: 0x27bdfee0  addiu       $sp, $sp, -0x120
    ctx->pc = 0x107148u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967008));
label_10714c:
    // 0x10714c: 0xffbe0100  sd          $fp, 0x100($sp)
    ctx->pc = 0x10714cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 256), GPR_U64(ctx, 30));
label_107150:
    // 0x107150: 0x27a2001f  addiu       $v0, $sp, 0x1F
    ctx->pc = 0x107150u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 31));
label_107154:
    // 0x107154: 0xffb600e0  sd          $s6, 0xE0($sp)
    ctx->pc = 0x107154u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 224), GPR_U64(ctx, 22));
label_107158:
    // 0x107158: 0x100f02d  daddu       $fp, $t0, $zero
    ctx->pc = 0x107158u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
label_10715c:
    // 0x10715c: 0xffbf0110  sd          $ra, 0x110($sp)
    ctx->pc = 0x10715cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 272), GPR_U64(ctx, 31));
label_107160:
    // 0x107160: 0xe0b02d  daddu       $s6, $a3, $zero
    ctx->pc = 0x107160u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_107164:
    // 0x107164: 0xffb700f0  sd          $s7, 0xF0($sp)
    ctx->pc = 0x107164u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 240), GPR_U64(ctx, 23));
label_107168:
    // 0x107168: 0xffb500d0  sd          $s5, 0xD0($sp)
    ctx->pc = 0x107168u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 208), GPR_U64(ctx, 21));
label_10716c:
    // 0x10716c: 0xffb400c0  sd          $s4, 0xC0($sp)
    ctx->pc = 0x10716cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 192), GPR_U64(ctx, 20));
label_107170:
    // 0x107170: 0xffb300b0  sd          $s3, 0xB0($sp)
    ctx->pc = 0x107170u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 176), GPR_U64(ctx, 19));
label_107174:
    // 0x107174: 0xffb200a0  sd          $s2, 0xA0($sp)
    ctx->pc = 0x107174u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 160), GPR_U64(ctx, 18));
label_107178:
    // 0x107178: 0xffb10090  sd          $s1, 0x90($sp)
    ctx->pc = 0x107178u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 17));
label_10717c:
    // 0x10717c: 0xffb00080  sd          $s0, 0x80($sp)
    ctx->pc = 0x10717cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 16));
label_107180:
    // 0x107180: 0xafa60040  sw          $a2, 0x40($sp)
    ctx->pc = 0x107180u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 6));
label_107184:
    // 0x107184: 0xafa40044  sw          $a0, 0x44($sp)
    ctx->pc = 0x107184u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 68), GPR_U32(ctx, 4));
label_107188:
    // 0x107188: 0xafa50048  sw          $a1, 0x48($sp)
    ctx->pc = 0x107188u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 5));
label_10718c:
    // 0x10718c: 0x92c50000  lbu         $a1, 0x0($s6)
    ctx->pc = 0x10718cu;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 22), 0)));
label_107190:
    // 0x107190: 0xafa2004c  sw          $v0, 0x4C($sp)
    ctx->pc = 0x107190u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 76), GPR_U32(ctx, 2));
label_107194:
    // 0x107194: 0xa0102d  daddu       $v0, $a1, $zero
    ctx->pc = 0x107194u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_107198:
    // 0x107198: 0x1040031c  beqz        $v0, . + 4 + (0x31C << 2)
label_10719c:
    if (ctx->pc == 0x10719Cu) {
        ctx->pc = 0x10719Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x107198u;
        // 0x10719c: 0xafa00058  sw          $zero, 0x58($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 88), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1071A0u;
        goto label_1071a0;
    }
    ctx->pc = 0x107198u;
    {
        const bool branch_taken_0x107198 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x10719Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x107198u;
        // 0x10719c: 0xafa00058  sw          $zero, 0x58($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 88), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x107198) {
            ctx->pc = 0x107E0Cu;
            goto label_107e0c;
        }
    }
    ctx->pc = 0x1071A0u;
label_1071a0:
    // 0x1071a0: 0x27a30040  addiu       $v1, $sp, 0x40
    ctx->pc = 0x1071a0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
label_1071a4:
    // 0x1071a4: 0xafa3005c  sw          $v1, 0x5C($sp)
    ctx->pc = 0x1071a4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 92), GPR_U32(ctx, 3));
label_1071a8:
    // 0x1071a8: 0x21600  sll         $v0, $v0, 24
    ctx->pc = 0x1071a8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 24));
label_1071ac:
    // 0x1071ac: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x1071acu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1071b0:
    // 0x1071b0: 0x23603  sra         $a2, $v0, 24
    ctx->pc = 0x1071b0u;
    SET_GPR_S32(ctx, 6, SRA32(GPR_S32(ctx, 2), 24));
label_1071b4:
    // 0x1071b4: 0xafa00050  sw          $zero, 0x50($sp)
    ctx->pc = 0x1071b4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 0));
label_1071b8:
    // 0x1071b8: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x1071b8u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1071bc:
    // 0x1071bc: 0x24020025  addiu       $v0, $zero, 0x25
    ctx->pc = 0x1071bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 37));
label_1071c0:
    // 0x1071c0: 0x14c20300  bne         $a2, $v0, . + 4 + (0x300 << 2)
label_1071c4:
    if (ctx->pc == 0x1071C4u) {
        ctx->pc = 0x1071C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1071C0u;
        // 0x1071c4: 0xafa00054  sw          $zero, 0x54($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 84), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1071C8u;
        goto label_1071c8;
    }
    ctx->pc = 0x1071C0u;
    {
        const bool branch_taken_0x1071c0 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 2));
        ctx->pc = 0x1071C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1071C0u;
        // 0x1071c4: 0xafa00054  sw          $zero, 0x54($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 84), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1071c0) {
            ctx->pc = 0x107DC4u;
            goto label_107dc4;
        }
    }
    ctx->pc = 0x1071C8u;
label_1071c8:
    // 0x1071c8: 0x26d60001  addiu       $s6, $s6, 0x1
    ctx->pc = 0x1071c8u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 1));
label_1071cc:
    // 0x1071cc: 0x92c50000  lbu         $a1, 0x0($s6)
    ctx->pc = 0x1071ccu;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 22), 0)));
label_1071d0:
    // 0x1071d0: 0x24a2ffe0  addiu       $v0, $a1, -0x20
    ctx->pc = 0x1071d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967264));
label_1071d4:
    // 0x1071d4: 0x21600  sll         $v0, $v0, 24
    ctx->pc = 0x1071d4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 24));
label_1071d8:
    // 0x1071d8: 0x22603  sra         $a0, $v0, 24
    ctx->pc = 0x1071d8u;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 2), 24));
label_1071dc:
    // 0x1071dc: 0x2c830059  sltiu       $v1, $a0, 0x59
    ctx->pc = 0x1071dcu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)89) ? 1 : 0);
label_1071e0:
    // 0x1071e0: 0x106001cc  beqz        $v1, . + 4 + (0x1CC << 2)
label_1071e4:
    if (ctx->pc == 0x1071E4u) {
        ctx->pc = 0x1071E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1071E0u;
        // 0x1071e4: 0xa0302d  daddu       $a2, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1071E8u;
        goto label_1071e8;
    }
    ctx->pc = 0x1071E0u;
    {
        const bool branch_taken_0x1071e0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1071E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1071E0u;
        // 0x1071e4: 0xa0302d  daddu       $a2, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1071e0) {
            ctx->pc = 0x107914u;
            goto label_107914;
        }
    }
    ctx->pc = 0x1071E8u;
label_1071e8:
    // 0x1071e8: 0x3c02003a  lui         $v0, 0x3A
    ctx->pc = 0x1071e8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)58 << 16));
label_1071ec:
    // 0x1071ec: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x1071ecu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_1071f0:
    // 0x1071f0: 0x24426840  addiu       $v0, $v0, 0x6840
    ctx->pc = 0x1071f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 26688));
label_1071f4:
    // 0x1071f4: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x1071f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_1071f8:
    // 0x1071f8: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x1071f8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_1071fc:
    // 0x1071fc: 0x800008  jr          $a0
label_107200:
    if (ctx->pc == 0x107200u) {
        ctx->pc = 0x107204u;
        goto label_107204;
    }
    ctx->pc = 0x1071FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x107204u: goto label_107204;
            case 0x10720Cu: goto label_10720c;
            case 0x107214u: goto label_107214;
            case 0x10721Cu: goto label_10721c;
            case 0x107264u: goto label_107264;
            case 0x1072ECu: goto label_1072ec;
            case 0x1072F4u: goto label_1072f4;
            case 0x1072FCu: goto label_1072fc;
            case 0x107304u: goto label_107304;
            case 0x10730Cu: goto label_10730c;
            case 0x1073C0u: goto label_1073c0;
            case 0x1073ECu: goto label_1073ec;
            case 0x1074ACu: goto label_1074ac;
            case 0x1075C4u: goto label_1075c4;
            case 0x107688u: goto label_107688;
            case 0x1076ECu: goto label_1076ec;
            case 0x107830u: goto label_107830;
            case 0x107868u: goto label_107868;
            case 0x107914u: goto label_107914;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1071FCu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x107204u;
label_107204:
    // 0x107204: 0x1000fff0  b           . + 4 + (-0x10 << 2)
label_107208:
    if (ctx->pc == 0x107208u) {
        ctx->pc = 0x107208u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x107204u;
        // 0x107208: 0x36b50001  ori         $s5, $s5, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 21, GPR_U64(ctx, 21) | (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        ctx->pc = 0x10720Cu;
        goto label_10720c;
    }
    ctx->pc = 0x107204u;
    {
        const bool branch_taken_0x107204 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x107208u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x107204u;
        // 0x107208: 0x36b50001  ori         $s5, $s5, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 21, GPR_U64(ctx, 21) | (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x107204) {
            ctx->pc = 0x1071C8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1071c8;
        }
    }
    ctx->pc = 0x10720Cu;
label_10720c:
    // 0x10720c: 0x1000ffee  b           . + 4 + (-0x12 << 2)
label_107210:
    if (ctx->pc == 0x107210u) {
        ctx->pc = 0x107210u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10720Cu;
        // 0x107210: 0x36b50002  ori         $s5, $s5, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 21, GPR_U64(ctx, 21) | (uint64_t)(uint16_t)2);
        ctx->in_delay_slot = false;
        ctx->pc = 0x107214u;
        goto label_107214;
    }
    ctx->pc = 0x10720Cu;
    {
        const bool branch_taken_0x10720c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x107210u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10720Cu;
        // 0x107210: 0x36b50002  ori         $s5, $s5, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 21, GPR_U64(ctx, 21) | (uint64_t)(uint16_t)2);
        ctx->in_delay_slot = false;
        if (branch_taken_0x10720c) {
            ctx->pc = 0x1071C8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1071c8;
        }
    }
    ctx->pc = 0x107214u;
label_107214:
    // 0x107214: 0x1000ffec  b           . + 4 + (-0x14 << 2)
label_107218:
    if (ctx->pc == 0x107218u) {
        ctx->pc = 0x107218u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x107214u;
        // 0x107218: 0x36b50004  ori         $s5, $s5, 0x4 (Delay Slot)
        SET_GPR_U64(ctx, 21, GPR_U64(ctx, 21) | (uint64_t)(uint16_t)4);
        ctx->in_delay_slot = false;
        ctx->pc = 0x10721Cu;
        goto label_10721c;
    }
    ctx->pc = 0x107214u;
    {
        const bool branch_taken_0x107214 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x107218u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x107214u;
        // 0x107218: 0x36b50004  ori         $s5, $s5, 0x4 (Delay Slot)
        SET_GPR_U64(ctx, 21, GPR_U64(ctx, 21) | (uint64_t)(uint16_t)4);
        ctx->in_delay_slot = false;
        if (branch_taken_0x107214) {
            ctx->pc = 0x1071C8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1071c8;
        }
    }
    ctx->pc = 0x10721Cu;
label_10721c:
    // 0x10721c: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x10721cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_107220:
    // 0x107220: 0x2406000a  addiu       $a2, $zero, 0xA
    ctx->pc = 0x107220u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
label_107224:
    // 0x107224: 0x0  nop
    ctx->pc = 0x107224u;
    // NOP
label_107228:
    // 0x107228: 0x2062018  mult        $a0, $s0, $a2
    ctx->pc = 0x107228u;
    { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 6); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
label_10722c:
    // 0x10722c: 0x51e00  sll         $v1, $a1, 24
    ctx->pc = 0x10722cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 24));
label_107230:
    // 0x107230: 0x26d60001  addiu       $s6, $s6, 0x1
    ctx->pc = 0x107230u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 1));
label_107234:
    // 0x107234: 0x31e03  sra         $v1, $v1, 24
    ctx->pc = 0x107234u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 24));
label_107238:
    // 0x107238: 0x92c50000  lbu         $a1, 0x0($s6)
    ctx->pc = 0x107238u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 22), 0)));
label_10723c:
    // 0x10723c: 0x2484ffd0  addiu       $a0, $a0, -0x30
    ctx->pc = 0x10723cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967248));
label_107240:
    // 0x107240: 0x24a2ffd0  addiu       $v0, $a1, -0x30
    ctx->pc = 0x107240u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967248));
label_107244:
    // 0x107244: 0x2c42000a  sltiu       $v0, $v0, 0xA
    ctx->pc = 0x107244u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
label_107248:
    // 0x107248: 0x1440fff7  bnez        $v0, . + 4 + (-0x9 << 2)
label_10724c:
    if (ctx->pc == 0x10724Cu) {
        ctx->pc = 0x10724Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x107248u;
        // 0x10724c: 0x838021  addu        $s0, $a0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x107250u;
        goto label_107250;
    }
    ctx->pc = 0x107248u;
    {
        const bool branch_taken_0x107248 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x10724Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x107248u;
        // 0x10724c: 0x838021  addu        $s0, $a0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x107248) {
            ctx->pc = 0x107228u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_107228;
        }
    }
    ctx->pc = 0x107250u;
label_107250:
    // 0x107250: 0xafb00050  sw          $s0, 0x50($sp)
    ctx->pc = 0x107250u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 16));
label_107254:
    // 0x107254: 0x10a002e7  beqz        $a1, . + 4 + (0x2E7 << 2)
label_107258:
    if (ctx->pc == 0x107258u) {
        ctx->pc = 0x107258u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x107254u;
        // 0x107258: 0x26d70001  addiu       $s7, $s6, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 22), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x10725Cu;
        goto label_10725c;
    }
    ctx->pc = 0x107254u;
    {
        const bool branch_taken_0x107254 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x107258u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x107254u;
        // 0x107258: 0x26d70001  addiu       $s7, $s6, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 22), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x107254) {
            ctx->pc = 0x107DF4u;
            goto label_107df4;
        }
    }
    ctx->pc = 0x10725Cu;
label_10725c:
    // 0x10725c: 0x1000ffda  b           . + 4 + (-0x26 << 2)
label_107260:
    if (ctx->pc == 0x107260u) {
        ctx->pc = 0x107260u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10725Cu;
        // 0x107260: 0x26d6ffff  addiu       $s6, $s6, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x107264u;
        goto label_107264;
    }
    ctx->pc = 0x10725Cu;
    {
        const bool branch_taken_0x10725c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x107260u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10725Cu;
        // 0x107260: 0x26d6ffff  addiu       $s6, $s6, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10725c) {
            ctx->pc = 0x1071C8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1071c8;
        }
    }
    ctx->pc = 0x107264u;
label_107264:
    // 0x107264: 0x26d60001  addiu       $s6, $s6, 0x1
    ctx->pc = 0x107264u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 1));
label_107268:
    // 0x107268: 0x36b50020  ori         $s5, $s5, 0x20
    ctx->pc = 0x107268u;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 21) | (uint64_t)(uint16_t)32);
label_10726c:
    // 0x10726c: 0x82c30000  lb          $v1, 0x0($s6)
    ctx->pc = 0x10726cu;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 22), 0)));
label_107270:
    // 0x107270: 0x2402002a  addiu       $v0, $zero, 0x2A
    ctx->pc = 0x107270u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 42));
label_107274:
    // 0x107274: 0x14620008  bne         $v1, $v0, . + 4 + (0x8 << 2)
label_107278:
    if (ctx->pc == 0x107278u) {
        ctx->pc = 0x107278u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x107274u;
        // 0x107278: 0x92c50000  lbu         $a1, 0x0($s6) (Delay Slot)
        SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 22), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x10727Cu;
        goto label_10727c;
    }
    ctx->pc = 0x107274u;
    {
        const bool branch_taken_0x107274 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x107278u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x107274u;
        // 0x107278: 0x92c50000  lbu         $a1, 0x0($s6) (Delay Slot)
        SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 22), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x107274) {
            ctx->pc = 0x107298u;
            goto label_107298;
        }
    }
    ctx->pc = 0x10727Cu;
label_10727c:
    // 0x10727c: 0x27de0008  addiu       $fp, $fp, 0x8
    ctx->pc = 0x10727cu;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 30), 8));
label_107280:
    // 0x107280: 0x2402fffe  addiu       $v0, $zero, -0x2
    ctx->pc = 0x107280u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
label_107284:
    // 0x107284: 0x8fd0fff8  lw          $s0, -0x8($fp)
    ctx->pc = 0x107284u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4294967288)));
label_107288:
    // 0x107288: 0x2408ffff  addiu       $t0, $zero, -0x1
    ctx->pc = 0x107288u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_10728c:
    // 0x10728c: 0x50102a  slt         $v0, $v0, $s0
    ctx->pc = 0x10728cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
label_107290:
    // 0x107290: 0x1000ffcd  b           . + 4 + (-0x33 << 2)
label_107294:
    if (ctx->pc == 0x107294u) {
        ctx->pc = 0x107294u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x107290u;
        // 0x107294: 0x202400b  movn        $t0, $s0, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 8, GPR_VEC(ctx, 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x107298u;
        goto label_107298;
    }
    ctx->pc = 0x107290u;
    {
        const bool branch_taken_0x107290 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x107294u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x107290u;
        // 0x107294: 0x202400b  movn        $t0, $s0, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 8, GPR_VEC(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x107290) {
            ctx->pc = 0x1071C8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1071c8;
        }
    }
    ctx->pc = 0x107298u;
label_107298:
    // 0x107298: 0x24a2ffd0  addiu       $v0, $a1, -0x30
    ctx->pc = 0x107298u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967248));
label_10729c:
    // 0x10729c: 0x2c42000a  sltiu       $v0, $v0, 0xA
    ctx->pc = 0x10729cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
label_1072a0:
    // 0x1072a0: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
label_1072a4:
    if (ctx->pc == 0x1072A4u) {
        ctx->pc = 0x1072A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1072A0u;
        // 0x1072a4: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1072A8u;
        goto label_1072a8;
    }
    ctx->pc = 0x1072A0u;
    {
        const bool branch_taken_0x1072a0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1072A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1072A0u;
        // 0x1072a4: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1072a0) {
            ctx->pc = 0x1072D8u;
            goto label_1072d8;
        }
    }
    ctx->pc = 0x1072A8u;
label_1072a8:
    // 0x1072a8: 0x2406000a  addiu       $a2, $zero, 0xA
    ctx->pc = 0x1072a8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
label_1072ac:
    // 0x1072ac: 0x0  nop
    ctx->pc = 0x1072acu;
    // NOP
label_1072b0:
    // 0x1072b0: 0x2062018  mult        $a0, $s0, $a2
    ctx->pc = 0x1072b0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 6); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
label_1072b4:
    // 0x1072b4: 0x51e00  sll         $v1, $a1, 24
    ctx->pc = 0x1072b4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 24));
label_1072b8:
    // 0x1072b8: 0x26d60001  addiu       $s6, $s6, 0x1
    ctx->pc = 0x1072b8u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 1));
label_1072bc:
    // 0x1072bc: 0x31e03  sra         $v1, $v1, 24
    ctx->pc = 0x1072bcu;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 24));
label_1072c0:
    // 0x1072c0: 0x92c50000  lbu         $a1, 0x0($s6)
    ctx->pc = 0x1072c0u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 22), 0)));
label_1072c4:
    // 0x1072c4: 0x2484ffd0  addiu       $a0, $a0, -0x30
    ctx->pc = 0x1072c4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967248));
label_1072c8:
    // 0x1072c8: 0x24a2ffd0  addiu       $v0, $a1, -0x30
    ctx->pc = 0x1072c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967248));
label_1072cc:
    // 0x1072cc: 0x2c42000a  sltiu       $v0, $v0, 0xA
    ctx->pc = 0x1072ccu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
label_1072d0:
    // 0x1072d0: 0x1440fff7  bnez        $v0, . + 4 + (-0x9 << 2)
label_1072d4:
    if (ctx->pc == 0x1072D4u) {
        ctx->pc = 0x1072D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1072D0u;
        // 0x1072d4: 0x838021  addu        $s0, $a0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1072D8u;
        goto label_1072d8;
    }
    ctx->pc = 0x1072D0u;
    {
        const bool branch_taken_0x1072d0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1072D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1072D0u;
        // 0x1072d4: 0x838021  addu        $s0, $a0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1072d0) {
            ctx->pc = 0x1072B0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1072b0;
        }
    }
    ctx->pc = 0x1072D8u;
label_1072d8:
    // 0x1072d8: 0x2402fffe  addiu       $v0, $zero, -0x2
    ctx->pc = 0x1072d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
label_1072dc:
    // 0x1072dc: 0x2408ffff  addiu       $t0, $zero, -0x1
    ctx->pc = 0x1072dcu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_1072e0:
    // 0x1072e0: 0x50102a  slt         $v0, $v0, $s0
    ctx->pc = 0x1072e0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
label_1072e4:
    // 0x1072e4: 0x1000ffdb  b           . + 4 + (-0x25 << 2)
label_1072e8:
    if (ctx->pc == 0x1072E8u) {
        ctx->pc = 0x1072E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1072E4u;
        // 0x1072e8: 0x202400b  movn        $t0, $s0, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 8, GPR_VEC(ctx, 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1072ECu;
        goto label_1072ec;
    }
    ctx->pc = 0x1072E4u;
    {
        const bool branch_taken_0x1072e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1072E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1072E4u;
        // 0x1072e8: 0x202400b  movn        $t0, $s0, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 8, GPR_VEC(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1072e4) {
            ctx->pc = 0x107254u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_107254;
        }
    }
    ctx->pc = 0x1072ECu;
label_1072ec:
    // 0x1072ec: 0x1000ffb6  b           . + 4 + (-0x4A << 2)
label_1072f0:
    if (ctx->pc == 0x1072F0u) {
        ctx->pc = 0x1072F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1072ECu;
        // 0x1072f0: 0x36b50008  ori         $s5, $s5, 0x8 (Delay Slot)
        SET_GPR_U64(ctx, 21, GPR_U64(ctx, 21) | (uint64_t)(uint16_t)8);
        ctx->in_delay_slot = false;
        ctx->pc = 0x1072F4u;
        goto label_1072f4;
    }
    ctx->pc = 0x1072ECu;
    {
        const bool branch_taken_0x1072ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1072F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1072ECu;
        // 0x1072f0: 0x36b50008  ori         $s5, $s5, 0x8 (Delay Slot)
        SET_GPR_U64(ctx, 21, GPR_U64(ctx, 21) | (uint64_t)(uint16_t)8);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1072ec) {
            ctx->pc = 0x1071C8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1071c8;
        }
    }
    ctx->pc = 0x1072F4u;
label_1072f4:
    // 0x1072f4: 0x1000ffb4  b           . + 4 + (-0x4C << 2)
label_1072f8:
    if (ctx->pc == 0x1072F8u) {
        ctx->pc = 0x1072F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1072F4u;
        // 0x1072f8: 0x36b50010  ori         $s5, $s5, 0x10 (Delay Slot)
        SET_GPR_U64(ctx, 21, GPR_U64(ctx, 21) | (uint64_t)(uint16_t)16);
        ctx->in_delay_slot = false;
        ctx->pc = 0x1072FCu;
        goto label_1072fc;
    }
    ctx->pc = 0x1072F4u;
    {
        const bool branch_taken_0x1072f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1072F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1072F4u;
        // 0x1072f8: 0x36b50010  ori         $s5, $s5, 0x10 (Delay Slot)
        SET_GPR_U64(ctx, 21, GPR_U64(ctx, 21) | (uint64_t)(uint16_t)16);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1072f4) {
            ctx->pc = 0x1071C8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1071c8;
        }
    }
    ctx->pc = 0x1072FCu;
label_1072fc:
    // 0x1072fc: 0x1000ffb2  b           . + 4 + (-0x4E << 2)
label_107300:
    if (ctx->pc == 0x107300u) {
        ctx->pc = 0x107300u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1072FCu;
        // 0x107300: 0x36b50040  ori         $s5, $s5, 0x40 (Delay Slot)
        SET_GPR_U64(ctx, 21, GPR_U64(ctx, 21) | (uint64_t)(uint16_t)64);
        ctx->in_delay_slot = false;
        ctx->pc = 0x107304u;
        goto label_107304;
    }
    ctx->pc = 0x1072FCu;
    {
        const bool branch_taken_0x1072fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x107300u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1072FCu;
        // 0x107300: 0x36b50040  ori         $s5, $s5, 0x40 (Delay Slot)
        SET_GPR_U64(ctx, 21, GPR_U64(ctx, 21) | (uint64_t)(uint16_t)64);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1072fc) {
            ctx->pc = 0x1071C8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1071c8;
        }
    }
    ctx->pc = 0x107304u;
label_107304:
    // 0x107304: 0x1000ffb0  b           . + 4 + (-0x50 << 2)
label_107308:
    if (ctx->pc == 0x107308u) {
        ctx->pc = 0x107308u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x107304u;
        // 0x107308: 0x36b50080  ori         $s5, $s5, 0x80 (Delay Slot)
        SET_GPR_U64(ctx, 21, GPR_U64(ctx, 21) | (uint64_t)(uint16_t)128);
        ctx->in_delay_slot = false;
        ctx->pc = 0x10730Cu;
        goto label_10730c;
    }
    ctx->pc = 0x107304u;
    {
        const bool branch_taken_0x107304 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x107308u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x107304u;
        // 0x107308: 0x36b50080  ori         $s5, $s5, 0x80 (Delay Slot)
        SET_GPR_U64(ctx, 21, GPR_U64(ctx, 21) | (uint64_t)(uint16_t)128);
        ctx->in_delay_slot = false;
        if (branch_taken_0x107304) {
            ctx->pc = 0x1071C8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1071c8;
        }
    }
    ctx->pc = 0x10730Cu;
label_10730c:
    // 0x10730c: 0x32a20040  andi        $v0, $s5, 0x40
    ctx->pc = 0x10730cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 21) & (uint64_t)(uint16_t)64);
label_107310:
    // 0x107310: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
label_107314:
    if (ctx->pc == 0x107314u) {
        ctx->pc = 0x107314u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x107310u;
        // 0x107314: 0x32a20080  andi        $v0, $s5, 0x80 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 21) & (uint64_t)(uint16_t)128);
        ctx->in_delay_slot = false;
        ctx->pc = 0x107318u;
        goto label_107318;
    }
    ctx->pc = 0x107310u;
    {
        const bool branch_taken_0x107310 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x107314u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x107310u;
        // 0x107314: 0x32a20080  andi        $v0, $s5, 0x80 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 21) & (uint64_t)(uint16_t)128);
        ctx->in_delay_slot = false;
        if (branch_taken_0x107310) {
            ctx->pc = 0x107324u;
            goto label_107324;
        }
    }
    ctx->pc = 0x107318u;
label_107318:
    // 0x107318: 0x27de0008  addiu       $fp, $fp, 0x8
    ctx->pc = 0x107318u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 30), 8));
label_10731c:
    // 0x10731c: 0x10000006  b           . + 4 + (0x6 << 2)
label_107320:
    if (ctx->pc == 0x107320u) {
        ctx->pc = 0x107320u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10731Cu;
        // 0x107320: 0xdfd0fff8  ld          $s0, -0x8($fp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 30), 4294967288)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x107324u;
        goto label_107324;
    }
    ctx->pc = 0x10731Cu;
    {
        const bool branch_taken_0x10731c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x107320u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10731Cu;
        // 0x107320: 0xdfd0fff8  ld          $s0, -0x8($fp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 30), 4294967288)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10731c) {
            ctx->pc = 0x107338u;
            goto label_107338;
        }
    }
    ctx->pc = 0x107324u;
label_107324:
    // 0x107324: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
label_107328:
    if (ctx->pc == 0x107328u) {
        ctx->pc = 0x107328u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x107324u;
        // 0x107328: 0x27de0008  addiu       $fp, $fp, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 30), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x10732Cu;
        goto label_10732c;
    }
    ctx->pc = 0x107324u;
    {
        const bool branch_taken_0x107324 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x107328u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x107324u;
        // 0x107328: 0x27de0008  addiu       $fp, $fp, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 30), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x107324) {
            ctx->pc = 0x107334u;
            goto label_107334;
        }
    }
    ctx->pc = 0x10732Cu;
label_10732c:
    // 0x10732c: 0x10000002  b           . + 4 + (0x2 << 2)
label_107330:
    if (ctx->pc == 0x107330u) {
        ctx->pc = 0x107330u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10732Cu;
        // 0x107330: 0x97d0fff8  lhu         $s0, -0x8($fp) (Delay Slot)
        SET_GPR_ZE32(ctx, 16, (uint16_t)READ16(ADD32(GPR_U32(ctx, 30), 4294967288)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x107334u;
        goto label_107334;
    }
    ctx->pc = 0x10732Cu;
    {
        const bool branch_taken_0x10732c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x107330u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10732Cu;
        // 0x107330: 0x97d0fff8  lhu         $s0, -0x8($fp) (Delay Slot)
        SET_GPR_ZE32(ctx, 16, (uint16_t)READ16(ADD32(GPR_U32(ctx, 30), 4294967288)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10732c) {
            ctx->pc = 0x107338u;
            goto label_107338;
        }
    }
    ctx->pc = 0x107334u;
label_107334:
    // 0x107334: 0x9fd0fff8  lwu         $s0, -0x8($fp)
    ctx->pc = 0x107334u;
    SET_GPR_ZE32(ctx, 16, READ32(ADD32(GPR_U32(ctx, 30), 4294967288)));
label_107338:
    // 0x107338: 0x1600000b  bnez        $s0, . + 4 + (0xB << 2)
label_10733c:
    if (ctx->pc == 0x10733Cu) {
        ctx->pc = 0x10733Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x107338u;
        // 0x10733c: 0x8fb1004c  lw          $s1, 0x4C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 76)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x107340u;
        goto label_107340;
    }
    ctx->pc = 0x107338u;
    {
        const bool branch_taken_0x107338 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x10733Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x107338u;
        // 0x10733c: 0x8fb1004c  lw          $s1, 0x4C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 76)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x107338) {
            ctx->pc = 0x107368u;
            goto label_107368;
        }
    }
    ctx->pc = 0x107340u;
label_107340:
    // 0x107340: 0x32a20020  andi        $v0, $s5, 0x20
    ctx->pc = 0x107340u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 21) & (uint64_t)(uint16_t)32);
label_107344:
    // 0x107344: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
label_107348:
    if (ctx->pc == 0x107348u) {
        ctx->pc = 0x107348u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x107344u;
        // 0x107348: 0x24020030  addiu       $v0, $zero, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x10734Cu;
        goto label_10734c;
    }
    ctx->pc = 0x107344u;
    {
        const bool branch_taken_0x107344 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x107348u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x107344u;
        // 0x107348: 0x24020030  addiu       $v0, $zero, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
        ctx->in_delay_slot = false;
        if (branch_taken_0x107344) {
            ctx->pc = 0x107354u;
            goto label_107354;
        }
    }
    ctx->pc = 0x10734Cu;
label_10734c:
    // 0x10734c: 0x11000017  beqz        $t0, . + 4 + (0x17 << 2)
label_107350:
    if (ctx->pc == 0x107350u) {
        ctx->pc = 0x107350u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10734Cu;
        // 0x107350: 0x26d70001  addiu       $s7, $s6, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 22), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x107354u;
        goto label_107354;
    }
    ctx->pc = 0x10734Cu;
    {
        const bool branch_taken_0x10734c = (GPR_U64(ctx, 8) == GPR_U64(ctx, 0));
        ctx->pc = 0x107350u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10734Cu;
        // 0x107350: 0x26d70001  addiu       $s7, $s6, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 22), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10734c) {
            ctx->pc = 0x1073ACu;
            goto label_1073ac;
        }
    }
    ctx->pc = 0x107354u;
label_107354:
    // 0x107354: 0x26d70001  addiu       $s7, $s6, 0x1
    ctx->pc = 0x107354u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 22), 1));
label_107358:
    // 0x107358: 0xa2220000  sb          $v0, 0x0($s1)
    ctx->pc = 0x107358u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 0), (uint8_t)GPR_U32(ctx, 2));
label_10735c:
    // 0x10735c: 0x32b40100  andi        $s4, $s5, 0x100
    ctx->pc = 0x10735cu;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 21) & (uint64_t)(uint16_t)256);
label_107360:
    // 0x107360: 0x10000013  b           . + 4 + (0x13 << 2)
label_107364:
    if (ctx->pc == 0x107364u) {
        ctx->pc = 0x107364u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x107360u;
        // 0x107364: 0x2631ffff  addiu       $s1, $s1, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x107368u;
        goto label_107368;
    }
    ctx->pc = 0x107360u;
    {
        const bool branch_taken_0x107360 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x107364u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x107360u;
        // 0x107364: 0x2631ffff  addiu       $s1, $s1, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x107360) {
            ctx->pc = 0x1073B0u;
            goto label_1073b0;
        }
    }
    ctx->pc = 0x107368u;
label_107368:
    // 0x107368: 0x26d70001  addiu       $s7, $s6, 0x1
    ctx->pc = 0x107368u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 22), 1));
label_10736c:
    // 0x10736c: 0x32a30010  andi        $v1, $s5, 0x10
    ctx->pc = 0x10736cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 21) & (uint64_t)(uint16_t)16);
label_107370:
    // 0x107370: 0x32b40100  andi        $s4, $s5, 0x100
    ctx->pc = 0x107370u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 21) & (uint64_t)(uint16_t)256);
label_107374:
    // 0x107374: 0x32b30001  andi        $s3, $s5, 0x1
    ctx->pc = 0x107374u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 21) & (uint64_t)(uint16_t)1);
label_107378:
    // 0x107378: 0x32020007  andi        $v0, $s0, 0x7
    ctx->pc = 0x107378u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)7);
label_10737c:
    // 0x10737c: 0x64420030  daddiu      $v0, $v0, 0x30
    ctx->pc = 0x10737cu;
    SET_GPR_S64(ctx, 2, (int64_t)GPR_S64(ctx, 2) + (int64_t)(int32_t)48);
label_107380:
    // 0x107380: 0x1080fa  dsrl        $s0, $s0, 3
    ctx->pc = 0x107380u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) >> 3);
label_107384:
    // 0x107384: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x107384u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_107388:
    // 0x107388: 0xa2220000  sb          $v0, 0x0($s1)
    ctx->pc = 0x107388u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 0), (uint8_t)GPR_U32(ctx, 2));
label_10738c:
    // 0x10738c: 0x2631ffff  addiu       $s1, $s1, -0x1
    ctx->pc = 0x10738cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
label_107390:
    // 0x107390: 0x1600fff9  bnez        $s0, . + 4 + (-0x7 << 2)
label_107394:
    if (ctx->pc == 0x107394u) {
        ctx->pc = 0x107398u;
        goto label_107398;
    }
    ctx->pc = 0x107390u;
    {
        const bool branch_taken_0x107390 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x107390) {
            ctx->pc = 0x107378u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_107378;
        }
    }
    ctx->pc = 0x107398u;
label_107398:
    // 0x107398: 0x10600006  beqz        $v1, . + 4 + (0x6 << 2)
label_10739c:
    if (ctx->pc == 0x10739Cu) {
        ctx->pc = 0x10739Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x107398u;
        // 0x10739c: 0x24020030  addiu       $v0, $zero, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1073A0u;
        goto label_1073a0;
    }
    ctx->pc = 0x107398u;
    {
        const bool branch_taken_0x107398 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x10739Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x107398u;
        // 0x10739c: 0x24020030  addiu       $v0, $zero, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
        ctx->in_delay_slot = false;
        if (branch_taken_0x107398) {
            ctx->pc = 0x1073B4u;
            goto label_1073b4;
        }
    }
    ctx->pc = 0x1073A0u;
label_1073a0:
    // 0x1073a0: 0xa2220000  sb          $v0, 0x0($s1)
    ctx->pc = 0x1073a0u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 0), (uint8_t)GPR_U32(ctx, 2));
label_1073a4:
    // 0x1073a4: 0x10000003  b           . + 4 + (0x3 << 2)
label_1073a8:
    if (ctx->pc == 0x1073A8u) {
        ctx->pc = 0x1073A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1073A4u;
        // 0x1073a8: 0x2631ffff  addiu       $s1, $s1, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1073ACu;
        goto label_1073ac;
    }
    ctx->pc = 0x1073A4u;
    {
        const bool branch_taken_0x1073a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1073A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1073A4u;
        // 0x1073a8: 0x2631ffff  addiu       $s1, $s1, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1073a4) {
            ctx->pc = 0x1073B4u;
            goto label_1073b4;
        }
    }
    ctx->pc = 0x1073ACu;
label_1073ac:
    // 0x1073ac: 0x32b40100  andi        $s4, $s5, 0x100
    ctx->pc = 0x1073acu;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 21) & (uint64_t)(uint16_t)256);
label_1073b0:
    // 0x1073b0: 0x32b30001  andi        $s3, $s5, 0x1
    ctx->pc = 0x1073b0u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 21) & (uint64_t)(uint16_t)1);
label_1073b4:
    // 0x1073b4: 0x8fa5004c  lw          $a1, 0x4C($sp)
    ctx->pc = 0x1073b4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 76)));
label_1073b8:
    // 0x1073b8: 0x10000162  b           . + 4 + (0x162 << 2)
label_1073bc:
    if (ctx->pc == 0x1073BCu) {
        ctx->pc = 0x1073BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1073B8u;
        // 0x1073bc: 0x26320001  addiu       $s2, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1073C0u;
        goto label_1073c0;
    }
    ctx->pc = 0x1073B8u;
    {
        const bool branch_taken_0x1073b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1073BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1073B8u;
        // 0x1073bc: 0x26320001  addiu       $s2, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1073b8) {
            ctx->pc = 0x107944u;
            goto label_107944;
        }
    }
    ctx->pc = 0x1073C0u;
label_1073c0:
    // 0x1073c0: 0x3c02003a  lui         $v0, 0x3A
    ctx->pc = 0x1073c0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)58 << 16));
label_1073c4:
    // 0x1073c4: 0x32a30010  andi        $v1, $s5, 0x10
    ctx->pc = 0x1073c4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 21) & (uint64_t)(uint16_t)16);
label_1073c8:
    // 0x1073c8: 0x10600012  beqz        $v1, . + 4 + (0x12 << 2)
label_1073cc:
    if (ctx->pc == 0x1073CCu) {
        ctx->pc = 0x1073CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1073C8u;
        // 0x1073cc: 0x24446810  addiu       $a0, $v0, 0x6810 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 26640));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1073D0u;
        goto label_1073d0;
    }
    ctx->pc = 0x1073C8u;
    {
        const bool branch_taken_0x1073c8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1073CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1073C8u;
        // 0x1073cc: 0x24446810  addiu       $a0, $v0, 0x6810 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 26640));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1073c8) {
            ctx->pc = 0x107414u;
            goto label_107414;
        }
    }
    ctx->pc = 0x1073D0u;
label_1073d0:
    // 0x1073d0: 0x24020030  addiu       $v0, $zero, 0x30
    ctx->pc = 0x1073d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
label_1073d4:
    // 0x1073d4: 0x24030078  addiu       $v1, $zero, 0x78
    ctx->pc = 0x1073d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 120));
label_1073d8:
    // 0x1073d8: 0xa3a20020  sb          $v0, 0x20($sp)
    ctx->pc = 0x1073d8u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 32), (uint8_t)GPR_U32(ctx, 2));
label_1073dc:
    // 0x1073dc: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x1073dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_1073e0:
    // 0x1073e0: 0xa3a30021  sb          $v1, 0x21($sp)
    ctx->pc = 0x1073e0u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 33), (uint8_t)GPR_U32(ctx, 3));
label_1073e4:
    // 0x1073e4: 0x1000000b  b           . + 4 + (0xB << 2)
label_1073e8:
    if (ctx->pc == 0x1073E8u) {
        ctx->pc = 0x1073E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1073E4u;
        // 0x1073e8: 0xafa20054  sw          $v0, 0x54($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 84), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1073ECu;
        goto label_1073ec;
    }
    ctx->pc = 0x1073E4u;
    {
        const bool branch_taken_0x1073e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1073E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1073E4u;
        // 0x1073e8: 0xafa20054  sw          $v0, 0x54($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 84), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1073e4) {
            ctx->pc = 0x107414u;
            goto label_107414;
        }
    }
    ctx->pc = 0x1073ECu;
label_1073ec:
    // 0x1073ec: 0x3c02003a  lui         $v0, 0x3A
    ctx->pc = 0x1073ecu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)58 << 16));
label_1073f0:
    // 0x1073f0: 0x32a30010  andi        $v1, $s5, 0x10
    ctx->pc = 0x1073f0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 21) & (uint64_t)(uint16_t)16);
label_1073f4:
    // 0x1073f4: 0x10600007  beqz        $v1, . + 4 + (0x7 << 2)
label_1073f8:
    if (ctx->pc == 0x1073F8u) {
        ctx->pc = 0x1073F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1073F4u;
        // 0x1073f8: 0x24446828  addiu       $a0, $v0, 0x6828 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 26664));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1073FCu;
        goto label_1073fc;
    }
    ctx->pc = 0x1073F4u;
    {
        const bool branch_taken_0x1073f4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1073F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1073F4u;
        // 0x1073f8: 0x24446828  addiu       $a0, $v0, 0x6828 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 26664));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1073f4) {
            ctx->pc = 0x107414u;
            goto label_107414;
        }
    }
    ctx->pc = 0x1073FCu;
label_1073fc:
    // 0x1073fc: 0x24020030  addiu       $v0, $zero, 0x30
    ctx->pc = 0x1073fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
label_107400:
    // 0x107400: 0x24030058  addiu       $v1, $zero, 0x58
    ctx->pc = 0x107400u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 88));
label_107404:
    // 0x107404: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x107404u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_107408:
    // 0x107408: 0xa3a20020  sb          $v0, 0x20($sp)
    ctx->pc = 0x107408u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 32), (uint8_t)GPR_U32(ctx, 2));
label_10740c:
    // 0x10740c: 0xafa50054  sw          $a1, 0x54($sp)
    ctx->pc = 0x10740cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 84), GPR_U32(ctx, 5));
label_107410:
    // 0x107410: 0xa3a30021  sb          $v1, 0x21($sp)
    ctx->pc = 0x107410u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 33), (uint8_t)GPR_U32(ctx, 3));
label_107414:
    // 0x107414: 0x32a20040  andi        $v0, $s5, 0x40
    ctx->pc = 0x107414u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 21) & (uint64_t)(uint16_t)64);
label_107418:
    // 0x107418: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
label_10741c:
    if (ctx->pc == 0x10741Cu) {
        ctx->pc = 0x10741Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x107418u;
        // 0x10741c: 0x32a20080  andi        $v0, $s5, 0x80 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 21) & (uint64_t)(uint16_t)128);
        ctx->in_delay_slot = false;
        ctx->pc = 0x107420u;
        goto label_107420;
    }
    ctx->pc = 0x107418u;
    {
        const bool branch_taken_0x107418 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x10741Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x107418u;
        // 0x10741c: 0x32a20080  andi        $v0, $s5, 0x80 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 21) & (uint64_t)(uint16_t)128);
        ctx->in_delay_slot = false;
        if (branch_taken_0x107418) {
            ctx->pc = 0x10742Cu;
            goto label_10742c;
        }
    }
    ctx->pc = 0x107420u;
label_107420:
    // 0x107420: 0x27de0008  addiu       $fp, $fp, 0x8
    ctx->pc = 0x107420u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 30), 8));
label_107424:
    // 0x107424: 0x10000006  b           . + 4 + (0x6 << 2)
label_107428:
    if (ctx->pc == 0x107428u) {
        ctx->pc = 0x107428u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x107424u;
        // 0x107428: 0xdfd0fff8  ld          $s0, -0x8($fp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 30), 4294967288)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x10742Cu;
        goto label_10742c;
    }
    ctx->pc = 0x107424u;
    {
        const bool branch_taken_0x107424 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x107428u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x107424u;
        // 0x107428: 0xdfd0fff8  ld          $s0, -0x8($fp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 30), 4294967288)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x107424) {
            ctx->pc = 0x107440u;
            goto label_107440;
        }
    }
    ctx->pc = 0x10742Cu;
label_10742c:
    // 0x10742c: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
label_107430:
    if (ctx->pc == 0x107430u) {
        ctx->pc = 0x107430u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10742Cu;
        // 0x107430: 0x27de0008  addiu       $fp, $fp, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 30), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x107434u;
        goto label_107434;
    }
    ctx->pc = 0x10742Cu;
    {
        const bool branch_taken_0x10742c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x107430u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10742Cu;
        // 0x107430: 0x27de0008  addiu       $fp, $fp, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 30), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10742c) {
            ctx->pc = 0x10743Cu;
            goto label_10743c;
        }
    }
    ctx->pc = 0x107434u;
label_107434:
    // 0x107434: 0x10000002  b           . + 4 + (0x2 << 2)
label_107438:
    if (ctx->pc == 0x107438u) {
        ctx->pc = 0x107438u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x107434u;
        // 0x107438: 0x97d0fff8  lhu         $s0, -0x8($fp) (Delay Slot)
        SET_GPR_ZE32(ctx, 16, (uint16_t)READ16(ADD32(GPR_U32(ctx, 30), 4294967288)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x10743Cu;
        goto label_10743c;
    }
    ctx->pc = 0x107434u;
    {
        const bool branch_taken_0x107434 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x107438u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x107434u;
        // 0x107438: 0x97d0fff8  lhu         $s0, -0x8($fp) (Delay Slot)
        SET_GPR_ZE32(ctx, 16, (uint16_t)READ16(ADD32(GPR_U32(ctx, 30), 4294967288)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x107434) {
            ctx->pc = 0x107440u;
            goto label_107440;
        }
    }
    ctx->pc = 0x10743Cu;
label_10743c:
    // 0x10743c: 0x9fd0fff8  lwu         $s0, -0x8($fp)
    ctx->pc = 0x10743cu;
    SET_GPR_ZE32(ctx, 16, READ32(ADD32(GPR_U32(ctx, 30), 4294967288)));
label_107440:
    // 0x107440: 0x1600000c  bnez        $s0, . + 4 + (0xC << 2)
label_107444:
    if (ctx->pc == 0x107444u) {
        ctx->pc = 0x107444u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x107440u;
        // 0x107444: 0x8fb1004c  lw          $s1, 0x4C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 76)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x107448u;
        goto label_107448;
    }
    ctx->pc = 0x107440u;
    {
        const bool branch_taken_0x107440 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x107444u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x107440u;
        // 0x107444: 0x8fb1004c  lw          $s1, 0x4C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 76)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x107440) {
            ctx->pc = 0x107474u;
            goto label_107474;
        }
    }
    ctx->pc = 0x107448u;
label_107448:
    // 0x107448: 0x32a20020  andi        $v0, $s5, 0x20
    ctx->pc = 0x107448u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 21) & (uint64_t)(uint16_t)32);
label_10744c:
    // 0x10744c: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
label_107450:
    if (ctx->pc == 0x107450u) {
        ctx->pc = 0x107450u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10744Cu;
        // 0x107450: 0xafa00054  sw          $zero, 0x54($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 84), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x107454u;
        goto label_107454;
    }
    ctx->pc = 0x10744Cu;
    {
        const bool branch_taken_0x10744c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x107450u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10744Cu;
        // 0x107450: 0xafa00054  sw          $zero, 0x54($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 84), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10744c) {
            ctx->pc = 0x10745Cu;
            goto label_10745c;
        }
    }
    ctx->pc = 0x107454u;
label_107454:
    // 0x107454: 0x11000086  beqz        $t0, . + 4 + (0x86 << 2)
label_107458:
    if (ctx->pc == 0x107458u) {
        ctx->pc = 0x107458u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x107454u;
        // 0x107458: 0x26d70001  addiu       $s7, $s6, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 22), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x10745Cu;
        goto label_10745c;
    }
    ctx->pc = 0x107454u;
    {
        const bool branch_taken_0x107454 = (GPR_U64(ctx, 8) == GPR_U64(ctx, 0));
        ctx->pc = 0x107458u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x107454u;
        // 0x107458: 0x26d70001  addiu       $s7, $s6, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 22), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x107454) {
            ctx->pc = 0x107670u;
            goto label_107670;
        }
    }
    ctx->pc = 0x10745Cu;
label_10745c:
    // 0x10745c: 0x24020030  addiu       $v0, $zero, 0x30
    ctx->pc = 0x10745cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
label_107460:
    // 0x107460: 0x26d70001  addiu       $s7, $s6, 0x1
    ctx->pc = 0x107460u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 22), 1));
label_107464:
    // 0x107464: 0xa2220000  sb          $v0, 0x0($s1)
    ctx->pc = 0x107464u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 0), (uint8_t)GPR_U32(ctx, 2));
label_107468:
    // 0x107468: 0x32b40100  andi        $s4, $s5, 0x100
    ctx->pc = 0x107468u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 21) & (uint64_t)(uint16_t)256);
label_10746c:
    // 0x10746c: 0x10000081  b           . + 4 + (0x81 << 2)
label_107470:
    if (ctx->pc == 0x107470u) {
        ctx->pc = 0x107470u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10746Cu;
        // 0x107470: 0x2631ffff  addiu       $s1, $s1, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x107474u;
        goto label_107474;
    }
    ctx->pc = 0x10746Cu;
    {
        const bool branch_taken_0x10746c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x107470u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10746Cu;
        // 0x107470: 0x2631ffff  addiu       $s1, $s1, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10746c) {
            ctx->pc = 0x107674u;
            goto label_107674;
        }
    }
    ctx->pc = 0x107474u;
label_107474:
    // 0x107474: 0x26d70001  addiu       $s7, $s6, 0x1
    ctx->pc = 0x107474u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 22), 1));
label_107478:
    // 0x107478: 0x32b40100  andi        $s4, $s5, 0x100
    ctx->pc = 0x107478u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 21) & (uint64_t)(uint16_t)256);
label_10747c:
    // 0x10747c: 0x32b30001  andi        $s3, $s5, 0x1
    ctx->pc = 0x10747cu;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 21) & (uint64_t)(uint16_t)1);
label_107480:
    // 0x107480: 0x3202000f  andi        $v0, $s0, 0xF
    ctx->pc = 0x107480u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)15);
label_107484:
    // 0x107484: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x107484u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
label_107488:
    // 0x107488: 0x2103f  dsra32      $v0, $v0, 0
    ctx->pc = 0x107488u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 0));
label_10748c:
    // 0x10748c: 0x10813a  dsrl        $s0, $s0, 4
    ctx->pc = 0x10748cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) >> 4);
label_107490:
    // 0x107490: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x107490u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
label_107494:
    // 0x107494: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x107494u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
label_107498:
    // 0x107498: 0xa2230000  sb          $v1, 0x0($s1)
    ctx->pc = 0x107498u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 0), (uint8_t)GPR_U32(ctx, 3));
label_10749c:
    // 0x10749c: 0x1600fff8  bnez        $s0, . + 4 + (-0x8 << 2)
label_1074a0:
    if (ctx->pc == 0x1074A0u) {
        ctx->pc = 0x1074A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10749Cu;
        // 0x1074a0: 0x2631ffff  addiu       $s1, $s1, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1074A4u;
        goto label_1074a4;
    }
    ctx->pc = 0x10749Cu;
    {
        const bool branch_taken_0x10749c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1074A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10749Cu;
        // 0x1074a0: 0x2631ffff  addiu       $s1, $s1, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10749c) {
            ctx->pc = 0x107480u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_107480;
        }
    }
    ctx->pc = 0x1074A4u;
label_1074a4:
    // 0x1074a4: 0x10000075  b           . + 4 + (0x75 << 2)
label_1074a8:
    if (ctx->pc == 0x1074A8u) {
        ctx->pc = 0x1074A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1074A4u;
        // 0x1074a8: 0x8fa2004c  lw          $v0, 0x4C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 76)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1074ACu;
        goto label_1074ac;
    }
    ctx->pc = 0x1074A4u;
    {
        const bool branch_taken_0x1074a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1074A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1074A4u;
        // 0x1074a8: 0x8fa2004c  lw          $v0, 0x4C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 76)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1074a4) {
            ctx->pc = 0x10767Cu;
            goto label_10767c;
        }
    }
    ctx->pc = 0x1074ACu;
label_1074ac:
    // 0x1074ac: 0x32a20040  andi        $v0, $s5, 0x40
    ctx->pc = 0x1074acu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 21) & (uint64_t)(uint16_t)64);
label_1074b0:
    // 0x1074b0: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
label_1074b4:
    if (ctx->pc == 0x1074B4u) {
        ctx->pc = 0x1074B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1074B0u;
        // 0x1074b4: 0x32a20080  andi        $v0, $s5, 0x80 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 21) & (uint64_t)(uint16_t)128);
        ctx->in_delay_slot = false;
        ctx->pc = 0x1074B8u;
        goto label_1074b8;
    }
    ctx->pc = 0x1074B0u;
    {
        const bool branch_taken_0x1074b0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1074B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1074B0u;
        // 0x1074b4: 0x32a20080  andi        $v0, $s5, 0x80 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 21) & (uint64_t)(uint16_t)128);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1074b0) {
            ctx->pc = 0x1074C4u;
            goto label_1074c4;
        }
    }
    ctx->pc = 0x1074B8u;
label_1074b8:
    // 0x1074b8: 0x27de0008  addiu       $fp, $fp, 0x8
    ctx->pc = 0x1074b8u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 30), 8));
label_1074bc:
    // 0x1074bc: 0x10000006  b           . + 4 + (0x6 << 2)
label_1074c0:
    if (ctx->pc == 0x1074C0u) {
        ctx->pc = 0x1074C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1074BCu;
        // 0x1074c0: 0xdfd0fff8  ld          $s0, -0x8($fp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 30), 4294967288)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1074C4u;
        goto label_1074c4;
    }
    ctx->pc = 0x1074BCu;
    {
        const bool branch_taken_0x1074bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1074C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1074BCu;
        // 0x1074c0: 0xdfd0fff8  ld          $s0, -0x8($fp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 30), 4294967288)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1074bc) {
            ctx->pc = 0x1074D8u;
            goto label_1074d8;
        }
    }
    ctx->pc = 0x1074C4u;
label_1074c4:
    // 0x1074c4: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
label_1074c8:
    if (ctx->pc == 0x1074C8u) {
        ctx->pc = 0x1074C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1074C4u;
        // 0x1074c8: 0x27de0008  addiu       $fp, $fp, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 30), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1074CCu;
        goto label_1074cc;
    }
    ctx->pc = 0x1074C4u;
    {
        const bool branch_taken_0x1074c4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1074C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1074C4u;
        // 0x1074c8: 0x27de0008  addiu       $fp, $fp, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 30), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1074c4) {
            ctx->pc = 0x1074D4u;
            goto label_1074d4;
        }
    }
    ctx->pc = 0x1074CCu;
label_1074cc:
    // 0x1074cc: 0x10000002  b           . + 4 + (0x2 << 2)
label_1074d0:
    if (ctx->pc == 0x1074D0u) {
        ctx->pc = 0x1074D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1074CCu;
        // 0x1074d0: 0x87d0fff8  lh          $s0, -0x8($fp) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int16_t)READ16(ADD32(GPR_U32(ctx, 30), 4294967288)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1074D4u;
        goto label_1074d4;
    }
    ctx->pc = 0x1074CCu;
    {
        const bool branch_taken_0x1074cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1074D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1074CCu;
        // 0x1074d0: 0x87d0fff8  lh          $s0, -0x8($fp) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int16_t)READ16(ADD32(GPR_U32(ctx, 30), 4294967288)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1074cc) {
            ctx->pc = 0x1074D8u;
            goto label_1074d8;
        }
    }
    ctx->pc = 0x1074D4u;
label_1074d4:
    // 0x1074d4: 0x8fd0fff8  lw          $s0, -0x8($fp)
    ctx->pc = 0x1074d4u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4294967288)));
label_1074d8:
    // 0x1074d8: 0x600000d  bltz        $s0, . + 4 + (0xD << 2)
label_1074dc:
    if (ctx->pc == 0x1074DCu) {
        ctx->pc = 0x1074DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1074D8u;
        // 0x1074dc: 0x8fb1004c  lw          $s1, 0x4C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 76)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1074E0u;
        goto label_1074e0;
    }
    ctx->pc = 0x1074D8u;
    {
        const bool branch_taken_0x1074d8 = (GPR_S64(ctx, 16) < 0);
        ctx->pc = 0x1074DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1074D8u;
        // 0x1074dc: 0x8fb1004c  lw          $s1, 0x4C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 76)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1074d8) {
            ctx->pc = 0x107510u;
            goto label_107510;
        }
    }
    ctx->pc = 0x1074E0u;
label_1074e0:
    // 0x1074e0: 0x32a20002  andi        $v0, $s5, 0x2
    ctx->pc = 0x1074e0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 21) & (uint64_t)(uint16_t)2);
label_1074e4:
    // 0x1074e4: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
label_1074e8:
    if (ctx->pc == 0x1074E8u) {
        ctx->pc = 0x1074E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1074E4u;
        // 0x1074e8: 0x2402002b  addiu       $v0, $zero, 0x2B (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 43));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1074ECu;
        goto label_1074ec;
    }
    ctx->pc = 0x1074E4u;
    {
        const bool branch_taken_0x1074e4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1074E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1074E4u;
        // 0x1074e8: 0x2402002b  addiu       $v0, $zero, 0x2B (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 43));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1074e4) {
            ctx->pc = 0x1074F8u;
            goto label_1074f8;
        }
    }
    ctx->pc = 0x1074ECu;
label_1074ec:
    // 0x1074ec: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1074ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1074f0:
    // 0x1074f0: 0x1000000a  b           . + 4 + (0xA << 2)
label_1074f4:
    if (ctx->pc == 0x1074F4u) {
        ctx->pc = 0x1074F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1074F0u;
        // 0x1074f4: 0xafa30054  sw          $v1, 0x54($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 84), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1074F8u;
        goto label_1074f8;
    }
    ctx->pc = 0x1074F0u;
    {
        const bool branch_taken_0x1074f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1074F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1074F0u;
        // 0x1074f4: 0xafa30054  sw          $v1, 0x54($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 84), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1074f0) {
            ctx->pc = 0x10751Cu;
            goto label_10751c;
        }
    }
    ctx->pc = 0x1074F8u;
label_1074f8:
    // 0x1074f8: 0x32a20008  andi        $v0, $s5, 0x8
    ctx->pc = 0x1074f8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 21) & (uint64_t)(uint16_t)8);
label_1074fc:
    // 0x1074fc: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
label_107500:
    if (ctx->pc == 0x107500u) {
        ctx->pc = 0x107500u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1074FCu;
        // 0x107500: 0x24020020  addiu       $v0, $zero, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x107504u;
        goto label_107504;
    }
    ctx->pc = 0x1074FCu;
    {
        const bool branch_taken_0x1074fc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x107500u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1074FCu;
        // 0x107500: 0x24020020  addiu       $v0, $zero, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1074fc) {
            ctx->pc = 0x107520u;
            goto label_107520;
        }
    }
    ctx->pc = 0x107504u;
label_107504:
    // 0x107504: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x107504u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_107508:
    // 0x107508: 0x10000004  b           . + 4 + (0x4 << 2)
label_10750c:
    if (ctx->pc == 0x10750Cu) {
        ctx->pc = 0x10750Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x107508u;
        // 0x10750c: 0xafa40054  sw          $a0, 0x54($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 84), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x107510u;
        goto label_107510;
    }
    ctx->pc = 0x107508u;
    {
        const bool branch_taken_0x107508 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x10750Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x107508u;
        // 0x10750c: 0xafa40054  sw          $a0, 0x54($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 84), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x107508) {
            ctx->pc = 0x10751Cu;
            goto label_10751c;
        }
    }
    ctx->pc = 0x107510u;
label_107510:
    // 0x107510: 0x2402002d  addiu       $v0, $zero, 0x2D
    ctx->pc = 0x107510u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 45));
label_107514:
    // 0x107514: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x107514u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_107518:
    // 0x107518: 0xafa50054  sw          $a1, 0x54($sp)
    ctx->pc = 0x107518u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 84), GPR_U32(ctx, 5));
label_10751c:
    // 0x10751c: 0xa3a20020  sb          $v0, 0x20($sp)
    ctx->pc = 0x10751cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 32), (uint8_t)GPR_U32(ctx, 2));
label_107520:
    // 0x107520: 0x1600000c  bnez        $s0, . + 4 + (0xC << 2)
label_107524:
    if (ctx->pc == 0x107524u) {
        ctx->pc = 0x107524u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x107520u;
        // 0x107524: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x107528u;
        goto label_107528;
    }
    ctx->pc = 0x107520u;
    {
        const bool branch_taken_0x107520 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x107524u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x107520u;
        // 0x107524: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x107520) {
            ctx->pc = 0x107554u;
            goto label_107554;
        }
    }
    ctx->pc = 0x107528u;
label_107528:
    // 0x107528: 0x32a20020  andi        $v0, $s5, 0x20
    ctx->pc = 0x107528u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 21) & (uint64_t)(uint16_t)32);
label_10752c:
    // 0x10752c: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
label_107530:
    if (ctx->pc == 0x107530u) {
        ctx->pc = 0x107530u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10752Cu;
        // 0x107530: 0x8fa3004c  lw          $v1, 0x4C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 76)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x107534u;
        goto label_107534;
    }
    ctx->pc = 0x10752Cu;
    {
        const bool branch_taken_0x10752c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x107530u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10752Cu;
        // 0x107530: 0x8fa3004c  lw          $v1, 0x4C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 76)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10752c) {
            ctx->pc = 0x10753Cu;
            goto label_10753c;
        }
    }
    ctx->pc = 0x107534u;
label_107534:
    // 0x107534: 0x1100001e  beqz        $t0, . + 4 + (0x1E << 2)
label_107538:
    if (ctx->pc == 0x107538u) {
        ctx->pc = 0x107538u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x107534u;
        // 0x107538: 0x26d70001  addiu       $s7, $s6, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 22), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x10753Cu;
        goto label_10753c;
    }
    ctx->pc = 0x107534u;
    {
        const bool branch_taken_0x107534 = (GPR_U64(ctx, 8) == GPR_U64(ctx, 0));
        ctx->pc = 0x107538u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x107534u;
        // 0x107538: 0x26d70001  addiu       $s7, $s6, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 22), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x107534) {
            ctx->pc = 0x1075B0u;
            goto label_1075b0;
        }
    }
    ctx->pc = 0x10753Cu;
label_10753c:
    // 0x10753c: 0x24020030  addiu       $v0, $zero, 0x30
    ctx->pc = 0x10753cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
label_107540:
    // 0x107540: 0x26d70001  addiu       $s7, $s6, 0x1
    ctx->pc = 0x107540u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 22), 1));
label_107544:
    // 0x107544: 0x32b40100  andi        $s4, $s5, 0x100
    ctx->pc = 0x107544u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 21) & (uint64_t)(uint16_t)256);
label_107548:
    // 0x107548: 0x2471ffff  addiu       $s1, $v1, -0x1
    ctx->pc = 0x107548u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
label_10754c:
    // 0x10754c: 0x10000019  b           . + 4 + (0x19 << 2)
label_107550:
    if (ctx->pc == 0x107550u) {
        ctx->pc = 0x107550u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10754Cu;
        // 0x107550: 0xa0620000  sb          $v0, 0x0($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x107554u;
        goto label_107554;
    }
    ctx->pc = 0x10754Cu;
    {
        const bool branch_taken_0x10754c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x107550u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10754Cu;
        // 0x107550: 0xa0620000  sb          $v0, 0x0($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10754c) {
            ctx->pc = 0x1075B4u;
            goto label_1075b4;
        }
    }
    ctx->pc = 0x107554u;
label_107554:
    // 0x107554: 0x10182f  dsubu       $v1, $zero, $s0
    ctx->pc = 0x107554u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) - GPR_U64(ctx, 16));
label_107558:
    // 0x107558: 0x50102a  slt         $v0, $v0, $s0
    ctx->pc = 0x107558u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
label_10755c:
    // 0x10755c: 0x62800a  movz        $s0, $v1, $v0
    ctx->pc = 0x10755cu;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 3));
label_107560:
    // 0x107560: 0x12000013  beqz        $s0, . + 4 + (0x13 << 2)
label_107564:
    if (ctx->pc == 0x107564u) {
        ctx->pc = 0x107564u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x107560u;
        // 0x107564: 0x26d70001  addiu       $s7, $s6, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 22), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x107568u;
        goto label_107568;
    }
    ctx->pc = 0x107560u;
    {
        const bool branch_taken_0x107560 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x107564u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x107560u;
        // 0x107564: 0x26d70001  addiu       $s7, $s6, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 22), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x107560) {
            ctx->pc = 0x1075B0u;
            goto label_1075b0;
        }
    }
    ctx->pc = 0x107568u;
label_107568:
    // 0x107568: 0x32b40100  andi        $s4, $s5, 0x100
    ctx->pc = 0x107568u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 21) & (uint64_t)(uint16_t)256);
label_10756c:
    // 0x10756c: 0x32b30001  andi        $s3, $s5, 0x1
    ctx->pc = 0x10756cu;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 21) & (uint64_t)(uint16_t)1);
label_107570:
    // 0x107570: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x107570u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_107574:
    // 0x107574: 0x2405000a  addiu       $a1, $zero, 0xA
    ctx->pc = 0x107574u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
label_107578:
    // 0x107578: 0xc0476b8  jal         func_11DAE0
label_10757c:
    if (ctx->pc == 0x10757Cu) {
        ctx->pc = 0x10757Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x107578u;
        // 0x10757c: 0x7fa80070  sq          $t0, 0x70($sp) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x107580u;
        goto label_107580;
    }
    ctx->pc = 0x107578u;
    SET_GPR_U32(ctx, 31, 0x107580u);
    ctx->pc = 0x10757Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x107578u;
    // 0x10757c: 0x7fa80070  sq          $t0, 0x70($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11DAE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11DAE0u, 0x107578u, 0x107580u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x107580u;
label_107580:
    // 0x107580: 0x64420030  daddiu      $v0, $v0, 0x30
    ctx->pc = 0x107580u;
    SET_GPR_S64(ctx, 2, (int64_t)GPR_S64(ctx, 2) + (int64_t)(int32_t)48);
label_107584:
    // 0x107584: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x107584u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_107588:
    // 0x107588: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x107588u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_10758c:
    // 0x10758c: 0x2405000a  addiu       $a1, $zero, 0xA
    ctx->pc = 0x10758cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
label_107590:
    // 0x107590: 0xc047512  jal         func_11D448
label_107594:
    if (ctx->pc == 0x107594u) {
        ctx->pc = 0x107594u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x107590u;
        // 0x107594: 0xa2220000  sb          $v0, 0x0($s1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 17), 0), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x107598u;
        goto label_107598;
    }
    ctx->pc = 0x107590u;
    SET_GPR_U32(ctx, 31, 0x107598u);
    ctx->pc = 0x107594u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x107590u;
    // 0x107594: 0xa2220000  sb          $v0, 0x0($s1) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 17), 0), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D448u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D448u, 0x107590u, 0x107598u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x107598u;
label_107598:
    // 0x107598: 0x2631ffff  addiu       $s1, $s1, -0x1
    ctx->pc = 0x107598u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
label_10759c:
    // 0x10759c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x10759cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1075a0:
    // 0x1075a0: 0x1600fff3  bnez        $s0, . + 4 + (-0xD << 2)
label_1075a4:
    if (ctx->pc == 0x1075A4u) {
        ctx->pc = 0x1075A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1075A0u;
        // 0x1075a4: 0x7ba80070  lq          $t0, 0x70($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 8, READ128(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1075A8u;
        goto label_1075a8;
    }
    ctx->pc = 0x1075A0u;
    {
        const bool branch_taken_0x1075a0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1075A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1075A0u;
        // 0x1075a4: 0x7ba80070  lq          $t0, 0x70($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 8, READ128(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1075a0) {
            ctx->pc = 0x107570u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_107570;
        }
    }
    ctx->pc = 0x1075A8u;
label_1075a8:
    // 0x1075a8: 0x10000004  b           . + 4 + (0x4 << 2)
label_1075ac:
    if (ctx->pc == 0x1075ACu) {
        ctx->pc = 0x1075ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1075A8u;
        // 0x1075ac: 0x8fa5004c  lw          $a1, 0x4C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 76)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1075B0u;
        goto label_1075b0;
    }
    ctx->pc = 0x1075A8u;
    {
        const bool branch_taken_0x1075a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1075ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1075A8u;
        // 0x1075ac: 0x8fa5004c  lw          $a1, 0x4C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 76)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1075a8) {
            ctx->pc = 0x1075BCu;
            goto label_1075bc;
        }
    }
    ctx->pc = 0x1075B0u;
label_1075b0:
    // 0x1075b0: 0x32b40100  andi        $s4, $s5, 0x100
    ctx->pc = 0x1075b0u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 21) & (uint64_t)(uint16_t)256);
label_1075b4:
    // 0x1075b4: 0x32b30001  andi        $s3, $s5, 0x1
    ctx->pc = 0x1075b4u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 21) & (uint64_t)(uint16_t)1);
label_1075b8:
    // 0x1075b8: 0x8fa5004c  lw          $a1, 0x4C($sp)
    ctx->pc = 0x1075b8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 76)));
label_1075bc:
    // 0x1075bc: 0x100000e1  b           . + 4 + (0xE1 << 2)
label_1075c0:
    if (ctx->pc == 0x1075C0u) {
        ctx->pc = 0x1075C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1075BCu;
        // 0x1075c0: 0x26320001  addiu       $s2, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1075C4u;
        goto label_1075c4;
    }
    ctx->pc = 0x1075BCu;
    {
        const bool branch_taken_0x1075bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1075C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1075BCu;
        // 0x1075c0: 0x26320001  addiu       $s2, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1075bc) {
            ctx->pc = 0x107944u;
            goto label_107944;
        }
    }
    ctx->pc = 0x1075C4u;
label_1075c4:
    // 0x1075c4: 0x32a20040  andi        $v0, $s5, 0x40
    ctx->pc = 0x1075c4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 21) & (uint64_t)(uint16_t)64);
label_1075c8:
    // 0x1075c8: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
label_1075cc:
    if (ctx->pc == 0x1075CCu) {
        ctx->pc = 0x1075CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1075C8u;
        // 0x1075cc: 0x32a20080  andi        $v0, $s5, 0x80 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 21) & (uint64_t)(uint16_t)128);
        ctx->in_delay_slot = false;
        ctx->pc = 0x1075D0u;
        goto label_1075d0;
    }
    ctx->pc = 0x1075C8u;
    {
        const bool branch_taken_0x1075c8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1075CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1075C8u;
        // 0x1075cc: 0x32a20080  andi        $v0, $s5, 0x80 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 21) & (uint64_t)(uint16_t)128);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1075c8) {
            ctx->pc = 0x1075DCu;
            goto label_1075dc;
        }
    }
    ctx->pc = 0x1075D0u;
label_1075d0:
    // 0x1075d0: 0x27de0008  addiu       $fp, $fp, 0x8
    ctx->pc = 0x1075d0u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 30), 8));
label_1075d4:
    // 0x1075d4: 0x10000006  b           . + 4 + (0x6 << 2)
label_1075d8:
    if (ctx->pc == 0x1075D8u) {
        ctx->pc = 0x1075D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1075D4u;
        // 0x1075d8: 0xdfd0fff8  ld          $s0, -0x8($fp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 30), 4294967288)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1075DCu;
        goto label_1075dc;
    }
    ctx->pc = 0x1075D4u;
    {
        const bool branch_taken_0x1075d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1075D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1075D4u;
        // 0x1075d8: 0xdfd0fff8  ld          $s0, -0x8($fp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 30), 4294967288)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1075d4) {
            ctx->pc = 0x1075F0u;
            goto label_1075f0;
        }
    }
    ctx->pc = 0x1075DCu;
label_1075dc:
    // 0x1075dc: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
label_1075e0:
    if (ctx->pc == 0x1075E0u) {
        ctx->pc = 0x1075E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1075DCu;
        // 0x1075e0: 0x27de0008  addiu       $fp, $fp, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 30), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1075E4u;
        goto label_1075e4;
    }
    ctx->pc = 0x1075DCu;
    {
        const bool branch_taken_0x1075dc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1075E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1075DCu;
        // 0x1075e0: 0x27de0008  addiu       $fp, $fp, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 30), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1075dc) {
            ctx->pc = 0x1075ECu;
            goto label_1075ec;
        }
    }
    ctx->pc = 0x1075E4u;
label_1075e4:
    // 0x1075e4: 0x10000002  b           . + 4 + (0x2 << 2)
label_1075e8:
    if (ctx->pc == 0x1075E8u) {
        ctx->pc = 0x1075E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1075E4u;
        // 0x1075e8: 0x97d0fff8  lhu         $s0, -0x8($fp) (Delay Slot)
        SET_GPR_ZE32(ctx, 16, (uint16_t)READ16(ADD32(GPR_U32(ctx, 30), 4294967288)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1075ECu;
        goto label_1075ec;
    }
    ctx->pc = 0x1075E4u;
    {
        const bool branch_taken_0x1075e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1075E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1075E4u;
        // 0x1075e8: 0x97d0fff8  lhu         $s0, -0x8($fp) (Delay Slot)
        SET_GPR_ZE32(ctx, 16, (uint16_t)READ16(ADD32(GPR_U32(ctx, 30), 4294967288)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1075e4) {
            ctx->pc = 0x1075F0u;
            goto label_1075f0;
        }
    }
    ctx->pc = 0x1075ECu;
label_1075ec:
    // 0x1075ec: 0x9fd0fff8  lwu         $s0, -0x8($fp)
    ctx->pc = 0x1075ecu;
    SET_GPR_ZE32(ctx, 16, READ32(ADD32(GPR_U32(ctx, 30), 4294967288)));
label_1075f0:
    // 0x1075f0: 0x1600000b  bnez        $s0, . + 4 + (0xB << 2)
label_1075f4:
    if (ctx->pc == 0x1075F4u) {
        ctx->pc = 0x1075F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1075F0u;
        // 0x1075f4: 0x8fb1004c  lw          $s1, 0x4C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 76)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1075F8u;
        goto label_1075f8;
    }
    ctx->pc = 0x1075F0u;
    {
        const bool branch_taken_0x1075f0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1075F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1075F0u;
        // 0x1075f4: 0x8fb1004c  lw          $s1, 0x4C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 76)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1075f0) {
            ctx->pc = 0x107620u;
            goto label_107620;
        }
    }
    ctx->pc = 0x1075F8u;
label_1075f8:
    // 0x1075f8: 0x32a20020  andi        $v0, $s5, 0x20
    ctx->pc = 0x1075f8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 21) & (uint64_t)(uint16_t)32);
label_1075fc:
    // 0x1075fc: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
label_107600:
    if (ctx->pc == 0x107600u) {
        ctx->pc = 0x107600u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1075FCu;
        // 0x107600: 0x24020030  addiu       $v0, $zero, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x107604u;
        goto label_107604;
    }
    ctx->pc = 0x1075FCu;
    {
        const bool branch_taken_0x1075fc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x107600u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1075FCu;
        // 0x107600: 0x24020030  addiu       $v0, $zero, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1075fc) {
            ctx->pc = 0x10760Cu;
            goto label_10760c;
        }
    }
    ctx->pc = 0x107604u;
label_107604:
    // 0x107604: 0x1100001a  beqz        $t0, . + 4 + (0x1A << 2)
label_107608:
    if (ctx->pc == 0x107608u) {
        ctx->pc = 0x107608u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x107604u;
        // 0x107608: 0x26d70001  addiu       $s7, $s6, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 22), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x10760Cu;
        goto label_10760c;
    }
    ctx->pc = 0x107604u;
    {
        const bool branch_taken_0x107604 = (GPR_U64(ctx, 8) == GPR_U64(ctx, 0));
        ctx->pc = 0x107608u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x107604u;
        // 0x107608: 0x26d70001  addiu       $s7, $s6, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 22), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x107604) {
            ctx->pc = 0x107670u;
            goto label_107670;
        }
    }
    ctx->pc = 0x10760Cu;
label_10760c:
    // 0x10760c: 0x26d70001  addiu       $s7, $s6, 0x1
    ctx->pc = 0x10760cu;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 22), 1));
label_107610:
    // 0x107610: 0xa2220000  sb          $v0, 0x0($s1)
    ctx->pc = 0x107610u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 0), (uint8_t)GPR_U32(ctx, 2));
label_107614:
    // 0x107614: 0x32b40100  andi        $s4, $s5, 0x100
    ctx->pc = 0x107614u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 21) & (uint64_t)(uint16_t)256);
label_107618:
    // 0x107618: 0x10000016  b           . + 4 + (0x16 << 2)
label_10761c:
    if (ctx->pc == 0x10761Cu) {
        ctx->pc = 0x10761Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x107618u;
        // 0x10761c: 0x2631ffff  addiu       $s1, $s1, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x107620u;
        goto label_107620;
    }
    ctx->pc = 0x107618u;
    {
        const bool branch_taken_0x107618 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x10761Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x107618u;
        // 0x10761c: 0x2631ffff  addiu       $s1, $s1, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x107618) {
            ctx->pc = 0x107674u;
            goto label_107674;
        }
    }
    ctx->pc = 0x107620u;
label_107620:
    // 0x107620: 0x26d70001  addiu       $s7, $s6, 0x1
    ctx->pc = 0x107620u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 22), 1));
label_107624:
    // 0x107624: 0x32b40100  andi        $s4, $s5, 0x100
    ctx->pc = 0x107624u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 21) & (uint64_t)(uint16_t)256);
label_107628:
    // 0x107628: 0x32b30001  andi        $s3, $s5, 0x1
    ctx->pc = 0x107628u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 21) & (uint64_t)(uint16_t)1);
label_10762c:
    // 0x10762c: 0x0  nop
    ctx->pc = 0x10762cu;
    // NOP
label_107630:
    // 0x107630: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x107630u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_107634:
    // 0x107634: 0x2405000a  addiu       $a1, $zero, 0xA
    ctx->pc = 0x107634u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
label_107638:
    // 0x107638: 0xc0479bc  jal         func_11E6F0
label_10763c:
    if (ctx->pc == 0x10763Cu) {
        ctx->pc = 0x10763Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x107638u;
        // 0x10763c: 0x7fa80070  sq          $t0, 0x70($sp) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x107640u;
        goto label_107640;
    }
    ctx->pc = 0x107638u;
    SET_GPR_U32(ctx, 31, 0x107640u);
    ctx->pc = 0x10763Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x107638u;
    // 0x10763c: 0x7fa80070  sq          $t0, 0x70($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11E6F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11E6F0u, 0x107638u, 0x107640u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x107640u;
label_107640:
    // 0x107640: 0x64420030  daddiu      $v0, $v0, 0x30
    ctx->pc = 0x107640u;
    SET_GPR_S64(ctx, 2, (int64_t)GPR_S64(ctx, 2) + (int64_t)(int32_t)48);
label_107644:
    // 0x107644: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x107644u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_107648:
    // 0x107648: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x107648u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_10764c:
    // 0x10764c: 0x2405000a  addiu       $a1, $zero, 0xA
    ctx->pc = 0x10764cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
label_107650:
    // 0x107650: 0xc04785c  jal         func_11E170
label_107654:
    if (ctx->pc == 0x107654u) {
        ctx->pc = 0x107654u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x107650u;
        // 0x107654: 0xa2220000  sb          $v0, 0x0($s1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 17), 0), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x107658u;
        goto label_107658;
    }
    ctx->pc = 0x107650u;
    SET_GPR_U32(ctx, 31, 0x107658u);
    ctx->pc = 0x107654u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x107650u;
    // 0x107654: 0xa2220000  sb          $v0, 0x0($s1) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 17), 0), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11E170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11E170u, 0x107650u, 0x107658u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x107658u;
label_107658:
    // 0x107658: 0x2631ffff  addiu       $s1, $s1, -0x1
    ctx->pc = 0x107658u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
label_10765c:
    // 0x10765c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x10765cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_107660:
    // 0x107660: 0x1600fff3  bnez        $s0, . + 4 + (-0xD << 2)
label_107664:
    if (ctx->pc == 0x107664u) {
        ctx->pc = 0x107664u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x107660u;
        // 0x107664: 0x7ba80070  lq          $t0, 0x70($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 8, READ128(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x107668u;
        goto label_107668;
    }
    ctx->pc = 0x107660u;
    {
        const bool branch_taken_0x107660 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x107664u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x107660u;
        // 0x107664: 0x7ba80070  lq          $t0, 0x70($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 8, READ128(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x107660) {
            ctx->pc = 0x107630u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_107630;
        }
    }
    ctx->pc = 0x107668u;
label_107668:
    // 0x107668: 0x10000004  b           . + 4 + (0x4 << 2)
label_10766c:
    if (ctx->pc == 0x10766Cu) {
        ctx->pc = 0x10766Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x107668u;
        // 0x10766c: 0x8fa2004c  lw          $v0, 0x4C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 76)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x107670u;
        goto label_107670;
    }
    ctx->pc = 0x107668u;
    {
        const bool branch_taken_0x107668 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x10766Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x107668u;
        // 0x10766c: 0x8fa2004c  lw          $v0, 0x4C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 76)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x107668) {
            ctx->pc = 0x10767Cu;
            goto label_10767c;
        }
    }
    ctx->pc = 0x107670u;
label_107670:
    // 0x107670: 0x32b40100  andi        $s4, $s5, 0x100
    ctx->pc = 0x107670u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 21) & (uint64_t)(uint16_t)256);
label_107674:
    // 0x107674: 0x32b30001  andi        $s3, $s5, 0x1
    ctx->pc = 0x107674u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 21) & (uint64_t)(uint16_t)1);
label_107678:
    // 0x107678: 0x8fa2004c  lw          $v0, 0x4C($sp)
    ctx->pc = 0x107678u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 76)));
label_10767c:
    // 0x10767c: 0x26320001  addiu       $s2, $s1, 0x1
    ctx->pc = 0x10767cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_107680:
    // 0x107680: 0x100000b1  b           . + 4 + (0xB1 << 2)
label_107684:
    if (ctx->pc == 0x107684u) {
        ctx->pc = 0x107684u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x107680u;
        // 0x107684: 0x512023  subu        $a0, $v0, $s1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x107688u;
        goto label_107688;
    }
    ctx->pc = 0x107680u;
    {
        const bool branch_taken_0x107680 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x107684u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x107680u;
        // 0x107684: 0x512023  subu        $a0, $v0, $s1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x107680) {
            ctx->pc = 0x107948u;
            goto label_107948;
        }
    }
    ctx->pc = 0x107688u;
label_107688:
    // 0x107688: 0x27de0008  addiu       $fp, $fp, 0x8
    ctx->pc = 0x107688u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 30), 8));
label_10768c:
    // 0x10768c: 0xc047f5a  jal         func_11FD68
label_107690:
    if (ctx->pc == 0x107690u) {
        ctx->pc = 0x107690u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10768Cu;
        // 0x107690: 0xdfc4fff8  ld          $a0, -0x8($fp) (Delay Slot)
        SET_GPR_U64(ctx, 4, READ64(ADD32(GPR_U32(ctx, 30), 4294967288)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x107694u;
        goto label_107694;
    }
    ctx->pc = 0x10768Cu;
    SET_GPR_U32(ctx, 31, 0x107694u);
    ctx->pc = 0x107690u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10768Cu;
    // 0x107690: 0xdfc4fff8  ld          $a0, -0x8($fp) (Delay Slot)
    SET_GPR_U64(ctx, 4, READ64(ADD32(GPR_U32(ctx, 30), 4294967288)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11FD68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11FD68u, 0x10768Cu, 0x107694u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x107694u;
label_107694:
    // 0x107694: 0x46000306  mov.s       $f12, $f0
    ctx->pc = 0x107694u;
    ctx->f[12] = FPU_MOV_S(ctx->f[0]);
label_107698:
    // 0x107698: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x107698u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_10769c:
    // 0x10769c: 0x46006032  c.eq.s      $f12, $f0
    ctx->pc = 0x10769cu;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[12], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_1076a0:
    // 0x1076a0: 0x0  nop
    ctx->pc = 0x1076a0u;
    // NOP
label_1076a4:
    // 0x1076a4: 0x45000005  bc1f        . + 4 + (0x5 << 2)
label_1076a8:
    if (ctx->pc == 0x1076A8u) {
        ctx->pc = 0x1076A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1076A4u;
        // 0x1076a8: 0x8fa40048  lw          $a0, 0x48($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1076ACu;
        goto label_1076ac;
    }
    ctx->pc = 0x1076A4u;
    {
        const bool branch_taken_0x1076a4 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x1076A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1076A4u;
        // 0x1076a8: 0x8fa40048  lw          $a0, 0x48($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1076a4) {
            ctx->pc = 0x1076BCu;
            goto label_1076bc;
        }
    }
    ctx->pc = 0x1076ACu;
label_1076ac:
    // 0x1076ac: 0x24060030  addiu       $a2, $zero, 0x30
    ctx->pc = 0x1076acu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
label_1076b0:
    // 0x1076b0: 0x8fa5005c  lw          $a1, 0x5C($sp)
    ctx->pc = 0x1076b0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 92)));
label_1076b4:
    // 0x1076b4: 0x100001c7  b           . + 4 + (0x1C7 << 2)
label_1076b8:
    if (ctx->pc == 0x1076B8u) {
        ctx->pc = 0x1076B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1076B4u;
        // 0x1076b8: 0x26d70001  addiu       $s7, $s6, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 22), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1076BCu;
        goto label_1076bc;
    }
    ctx->pc = 0x1076B4u;
    {
        const bool branch_taken_0x1076b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1076B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1076B4u;
        // 0x1076b8: 0x26d70001  addiu       $s7, $s6, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 22), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1076b4) {
            ctx->pc = 0x107DD4u;
            goto label_107dd4;
        }
    }
    ctx->pc = 0x1076BCu;
label_1076bc:
    // 0x1076bc: 0xc047c6c  jal         func_11F1B0
label_1076c0:
    if (ctx->pc == 0x1076C0u) {
        ctx->pc = 0x1076C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1076BCu;
        // 0x1076c0: 0x26d70001  addiu       $s7, $s6, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 22), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1076C4u;
        goto label_1076c4;
    }
    ctx->pc = 0x1076BCu;
    SET_GPR_U32(ctx, 31, 0x1076C4u);
    ctx->pc = 0x1076C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1076BCu;
    // 0x1076c0: 0x26d70001  addiu       $s7, $s6, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 22), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11F1B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11F1B0u, 0x1076BCu, 0x1076C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1076C4u;
label_1076c4:
    // 0x1076c4: 0x8fa40044  lw          $a0, 0x44($sp)
    ctx->pc = 0x1076c4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
label_1076c8:
    // 0x1076c8: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x1076c8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1076cc:
    // 0x1076cc: 0x8fa50048  lw          $a1, 0x48($sp)
    ctx->pc = 0x1076ccu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
label_1076d0:
    // 0x1076d0: 0xc041bdc  jal         func_106F70
label_1076d4:
    if (ctx->pc == 0x1076D4u) {
        ctx->pc = 0x1076D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1076D0u;
        // 0x1076d4: 0x8fa6005c  lw          $a2, 0x5C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 92)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1076D8u;
        goto label_1076d8;
    }
    ctx->pc = 0x1076D0u;
    SET_GPR_U32(ctx, 31, 0x1076D8u);
    ctx->pc = 0x1076D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1076D0u;
    // 0x1076d4: 0x8fa6005c  lw          $a2, 0x5C($sp) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 92)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x106F70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x106F70u, 0x1076D0u, 0x1076D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1076D8u;
label_1076d8:
    // 0x1076d8: 0x8fa50058  lw          $a1, 0x58($sp)
    ctx->pc = 0x1076d8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 88)));
label_1076dc:
    // 0x1076dc: 0xa22821  addu        $a1, $a1, $v0
    ctx->pc = 0x1076dcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
label_1076e0:
    // 0x1076e0: 0xafa50058  sw          $a1, 0x58($sp)
    ctx->pc = 0x1076e0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 88), GPR_U32(ctx, 5));
label_1076e4:
    // 0x1076e4: 0x100001c3  b           . + 4 + (0x1C3 << 2)
label_1076e8:
    if (ctx->pc == 0x1076E8u) {
        ctx->pc = 0x1076E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1076E4u;
        // 0x1076e8: 0x92c50000  lbu         $a1, 0x0($s6) (Delay Slot)
        SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 22), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1076ECu;
        goto label_1076ec;
    }
    ctx->pc = 0x1076E4u;
    {
        const bool branch_taken_0x1076e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1076E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1076E4u;
        // 0x1076e8: 0x92c50000  lbu         $a1, 0x0($s6) (Delay Slot)
        SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 22), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1076e4) {
            ctx->pc = 0x107DF4u;
            goto label_107df4;
        }
    }
    ctx->pc = 0x1076ECu;
label_1076ec:
    // 0x1076ec: 0x27de0008  addiu       $fp, $fp, 0x8
    ctx->pc = 0x1076ecu;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 30), 8));
label_1076f0:
    // 0x1076f0: 0x8fc3fff8  lw          $v1, -0x8($fp)
    ctx->pc = 0x1076f0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4294967288)));
label_1076f4:
    // 0x1076f4: 0x14600022  bnez        $v1, . + 4 + (0x22 << 2)
label_1076f8:
    if (ctx->pc == 0x1076F8u) {
        ctx->pc = 0x1076F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1076F4u;
        // 0x1076f8: 0x32a20020  andi        $v0, $s5, 0x20 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 21) & (uint64_t)(uint16_t)32);
        ctx->in_delay_slot = false;
        ctx->pc = 0x1076FCu;
        goto label_1076fc;
    }
    ctx->pc = 0x1076F4u;
    {
        const bool branch_taken_0x1076f4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1076F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1076F4u;
        // 0x1076f8: 0x32a20020  andi        $v0, $s5, 0x20 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 21) & (uint64_t)(uint16_t)32);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1076f4) {
            ctx->pc = 0x107780u;
            goto label_107780;
        }
    }
    ctx->pc = 0x1076FCu;
label_1076fc:
    // 0x1076fc: 0x8fa40048  lw          $a0, 0x48($sp)
    ctx->pc = 0x1076fcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
label_107700:
    // 0x107700: 0x24060028  addiu       $a2, $zero, 0x28
    ctx->pc = 0x107700u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
label_107704:
    // 0x107704: 0x8fa5005c  lw          $a1, 0x5C($sp)
    ctx->pc = 0x107704u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 92)));
label_107708:
    // 0x107708: 0x8fa30044  lw          $v1, 0x44($sp)
    ctx->pc = 0x107708u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
label_10770c:
    // 0x10770c: 0x60f809  jalr        $v1
label_107710:
    if (ctx->pc == 0x107710u) {
        ctx->pc = 0x107710u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10770Cu;
        // 0x107710: 0x26d70001  addiu       $s7, $s6, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 22), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x107714u;
        goto label_107714;
    }
    ctx->pc = 0x10770Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x107714u);
        ctx->pc = 0x107710u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10770Cu;
        // 0x107710: 0x26d70001  addiu       $s7, $s6, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 22), 1));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x10770Cu, 0x107714u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x107714u;
label_107714:
    // 0x107714: 0x8fa40048  lw          $a0, 0x48($sp)
    ctx->pc = 0x107714u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
label_107718:
    // 0x107718: 0x2406006e  addiu       $a2, $zero, 0x6E
    ctx->pc = 0x107718u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 110));
label_10771c:
    // 0x10771c: 0x8fa30044  lw          $v1, 0x44($sp)
    ctx->pc = 0x10771cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
label_107720:
    // 0x107720: 0x60f809  jalr        $v1
label_107724:
    if (ctx->pc == 0x107724u) {
        ctx->pc = 0x107724u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x107720u;
        // 0x107724: 0x8fa5005c  lw          $a1, 0x5C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 92)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x107728u;
        goto label_107728;
    }
    ctx->pc = 0x107720u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x107728u);
        ctx->pc = 0x107724u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x107720u;
        // 0x107724: 0x8fa5005c  lw          $a1, 0x5C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 92)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x107720u, 0x107728u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x107728u;
label_107728:
    // 0x107728: 0x8fa40048  lw          $a0, 0x48($sp)
    ctx->pc = 0x107728u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
label_10772c:
    // 0x10772c: 0x24060075  addiu       $a2, $zero, 0x75
    ctx->pc = 0x10772cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 117));
label_107730:
    // 0x107730: 0x8fa30044  lw          $v1, 0x44($sp)
    ctx->pc = 0x107730u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
label_107734:
    // 0x107734: 0x60f809  jalr        $v1
label_107738:
    if (ctx->pc == 0x107738u) {
        ctx->pc = 0x107738u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x107734u;
        // 0x107738: 0x8fa5005c  lw          $a1, 0x5C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 92)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x10773Cu;
        goto label_10773c;
    }
    ctx->pc = 0x107734u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x10773Cu);
        ctx->pc = 0x107738u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x107734u;
        // 0x107738: 0x8fa5005c  lw          $a1, 0x5C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 92)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x107734u, 0x10773Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x10773Cu;
label_10773c:
    // 0x10773c: 0x8fa40048  lw          $a0, 0x48($sp)
    ctx->pc = 0x10773cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
label_107740:
    // 0x107740: 0x2406006c  addiu       $a2, $zero, 0x6C
    ctx->pc = 0x107740u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 108));
label_107744:
    // 0x107744: 0x8fa30044  lw          $v1, 0x44($sp)
    ctx->pc = 0x107744u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
label_107748:
    // 0x107748: 0x60f809  jalr        $v1
label_10774c:
    if (ctx->pc == 0x10774Cu) {
        ctx->pc = 0x10774Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x107748u;
        // 0x10774c: 0x8fa5005c  lw          $a1, 0x5C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 92)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x107750u;
        goto label_107750;
    }
    ctx->pc = 0x107748u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x107750u);
        ctx->pc = 0x10774Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x107748u;
        // 0x10774c: 0x8fa5005c  lw          $a1, 0x5C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 92)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x107748u, 0x107750u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x107750u;
label_107750:
    // 0x107750: 0x8fa40048  lw          $a0, 0x48($sp)
    ctx->pc = 0x107750u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
label_107754:
    // 0x107754: 0x2406006c  addiu       $a2, $zero, 0x6C
    ctx->pc = 0x107754u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 108));
label_107758:
    // 0x107758: 0x8fa30044  lw          $v1, 0x44($sp)
    ctx->pc = 0x107758u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
label_10775c:
    // 0x10775c: 0x60f809  jalr        $v1
label_107760:
    if (ctx->pc == 0x107760u) {
        ctx->pc = 0x107760u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10775Cu;
        // 0x107760: 0x8fa5005c  lw          $a1, 0x5C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 92)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x107764u;
        goto label_107764;
    }
    ctx->pc = 0x10775Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x107764u);
        ctx->pc = 0x107760u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10775Cu;
        // 0x107760: 0x8fa5005c  lw          $a1, 0x5C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 92)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x10775Cu, 0x107764u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x107764u;
label_107764:
    // 0x107764: 0x8fa40048  lw          $a0, 0x48($sp)
    ctx->pc = 0x107764u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
label_107768:
    // 0x107768: 0x24060029  addiu       $a2, $zero, 0x29
    ctx->pc = 0x107768u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 41));
label_10776c:
    // 0x10776c: 0x8fa30044  lw          $v1, 0x44($sp)
    ctx->pc = 0x10776cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
label_107770:
    // 0x107770: 0x60f809  jalr        $v1
label_107774:
    if (ctx->pc == 0x107774u) {
        ctx->pc = 0x107774u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x107770u;
        // 0x107774: 0x8fa5005c  lw          $a1, 0x5C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 92)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x107778u;
        goto label_107778;
    }
    ctx->pc = 0x107770u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x107778u);
        ctx->pc = 0x107774u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x107770u;
        // 0x107774: 0x8fa5005c  lw          $a1, 0x5C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 92)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x107770u, 0x107778u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x107778u;
label_107778:
    // 0x107778: 0x1000019e  b           . + 4 + (0x19E << 2)
label_10777c:
    if (ctx->pc == 0x10777Cu) {
        ctx->pc = 0x10777Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x107778u;
        // 0x10777c: 0x92c50000  lbu         $a1, 0x0($s6) (Delay Slot)
        SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 22), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x107780u;
        goto label_107780;
    }
    ctx->pc = 0x107778u;
    {
        const bool branch_taken_0x107778 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x10777Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x107778u;
        // 0x10777c: 0x92c50000  lbu         $a1, 0x0($s6) (Delay Slot)
        SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 22), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x107778) {
            ctx->pc = 0x107DF4u;
            goto label_107df4;
        }
    }
    ctx->pc = 0x107780u;
label_107780:
    // 0x107780: 0x10400017  beqz        $v0, . + 4 + (0x17 << 2)
label_107784:
    if (ctx->pc == 0x107784u) {
        ctx->pc = 0x107784u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x107780u;
        // 0x107784: 0x60882d  daddu       $s1, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x107788u;
        goto label_107788;
    }
    ctx->pc = 0x107780u;
    {
        const bool branch_taken_0x107780 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x107784u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x107780u;
        // 0x107784: 0x60882d  daddu       $s1, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x107780) {
            ctx->pc = 0x1077E0u;
            goto label_1077e0;
        }
    }
    ctx->pc = 0x107788u;
label_107788:
    // 0x107788: 0x19000010  blez        $t0, . + 4 + (0x10 << 2)
label_10778c:
    if (ctx->pc == 0x10778Cu) {
        ctx->pc = 0x10778Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x107788u;
        // 0x10778c: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x107790u;
        goto label_107790;
    }
    ctx->pc = 0x107788u;
    {
        const bool branch_taken_0x107788 = (GPR_S64(ctx, 8) <= 0);
        ctx->pc = 0x10778Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x107788u;
        // 0x10778c: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x107788) {
            ctx->pc = 0x1077CCu;
            goto label_1077cc;
        }
    }
    ctx->pc = 0x107790u;
label_107790:
    // 0x107790: 0x82220000  lb          $v0, 0x0($s1)
    ctx->pc = 0x107790u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
label_107794:
    // 0x107794: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
label_107798:
    if (ctx->pc == 0x107798u) {
        ctx->pc = 0x107798u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x107794u;
        // 0x107798: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x10779Cu;
        goto label_10779c;
    }
    ctx->pc = 0x107794u;
    {
        const bool branch_taken_0x107794 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x107798u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x107794u;
        // 0x107798: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x107794) {
            ctx->pc = 0x1077CCu;
            goto label_1077cc;
        }
    }
    ctx->pc = 0x10779Cu;
label_10779c:
    // 0x10779c: 0x26d70001  addiu       $s7, $s6, 0x1
    ctx->pc = 0x10779cu;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 22), 1));
label_1077a0:
    // 0x1077a0: 0x32b40100  andi        $s4, $s5, 0x100
    ctx->pc = 0x1077a0u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 21) & (uint64_t)(uint16_t)256);
label_1077a4:
    // 0x1077a4: 0x32b30001  andi        $s3, $s5, 0x1
    ctx->pc = 0x1077a4u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 21) & (uint64_t)(uint16_t)1);
label_1077a8:
    // 0x1077a8: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x1077a8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_1077ac:
    // 0x1077ac: 0x208102a  slt         $v0, $s0, $t0
    ctx->pc = 0x1077acu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 8)) ? 1 : 0);
label_1077b0:
    // 0x1077b0: 0x1040001d  beqz        $v0, . + 4 + (0x1D << 2)
label_1077b4:
    if (ctx->pc == 0x1077B4u) {
        ctx->pc = 0x1077B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1077B0u;
        // 0x1077b4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1077B8u;
        goto label_1077b8;
    }
    ctx->pc = 0x1077B0u;
    {
        const bool branch_taken_0x1077b0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1077B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1077B0u;
        // 0x1077b4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1077b0) {
            ctx->pc = 0x107828u;
            goto label_107828;
        }
    }
    ctx->pc = 0x1077B8u;
label_1077b8:
    // 0x1077b8: 0x82220000  lb          $v0, 0x0($s1)
    ctx->pc = 0x1077b8u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
label_1077bc:
    // 0x1077bc: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
label_1077c0:
    if (ctx->pc == 0x1077C0u) {
        ctx->pc = 0x1077C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1077BCu;
        // 0x1077c0: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1077C4u;
        goto label_1077c4;
    }
    ctx->pc = 0x1077BCu;
    {
        const bool branch_taken_0x1077bc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1077C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1077BCu;
        // 0x1077c0: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1077bc) {
            ctx->pc = 0x1077A8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1077a8;
        }
    }
    ctx->pc = 0x1077C4u;
label_1077c4:
    // 0x1077c4: 0x10000060  b           . + 4 + (0x60 << 2)
label_1077c8:
    if (ctx->pc == 0x1077C8u) {
        ctx->pc = 0x1077C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1077C4u;
        // 0x1077c8: 0x60902d  daddu       $s2, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1077CCu;
        goto label_1077cc;
    }
    ctx->pc = 0x1077C4u;
    {
        const bool branch_taken_0x1077c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1077C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1077C4u;
        // 0x1077c8: 0x60902d  daddu       $s2, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1077c4) {
            ctx->pc = 0x107948u;
            goto label_107948;
        }
    }
    ctx->pc = 0x1077CCu;
label_1077cc:
    // 0x1077cc: 0x26d70001  addiu       $s7, $s6, 0x1
    ctx->pc = 0x1077ccu;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 22), 1));
label_1077d0:
    // 0x1077d0: 0x32b40100  andi        $s4, $s5, 0x100
    ctx->pc = 0x1077d0u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 21) & (uint64_t)(uint16_t)256);
label_1077d4:
    // 0x1077d4: 0x32b30001  andi        $s3, $s5, 0x1
    ctx->pc = 0x1077d4u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 21) & (uint64_t)(uint16_t)1);
label_1077d8:
    // 0x1077d8: 0x10000013  b           . + 4 + (0x13 << 2)
label_1077dc:
    if (ctx->pc == 0x1077DCu) {
        ctx->pc = 0x1077DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1077D8u;
        // 0x1077dc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1077E0u;
        goto label_1077e0;
    }
    ctx->pc = 0x1077D8u;
    {
        const bool branch_taken_0x1077d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1077DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1077D8u;
        // 0x1077dc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1077d8) {
            ctx->pc = 0x107828u;
            goto label_107828;
        }
    }
    ctx->pc = 0x1077E0u;
label_1077e0:
    // 0x1077e0: 0x82220000  lb          $v0, 0x0($s1)
    ctx->pc = 0x1077e0u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
label_1077e4:
    // 0x1077e4: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
label_1077e8:
    if (ctx->pc == 0x1077E8u) {
        ctx->pc = 0x1077E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1077E4u;
        // 0x1077e8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1077ECu;
        goto label_1077ec;
    }
    ctx->pc = 0x1077E4u;
    {
        const bool branch_taken_0x1077e4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1077E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1077E4u;
        // 0x1077e8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1077e4) {
            ctx->pc = 0x10781Cu;
            goto label_10781c;
        }
    }
    ctx->pc = 0x1077ECu;
label_1077ec:
    // 0x1077ec: 0x26d70001  addiu       $s7, $s6, 0x1
    ctx->pc = 0x1077ecu;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 22), 1));
label_1077f0:
    // 0x1077f0: 0x32b40100  andi        $s4, $s5, 0x100
    ctx->pc = 0x1077f0u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 21) & (uint64_t)(uint16_t)256);
label_1077f4:
    // 0x1077f4: 0x32b30001  andi        $s3, $s5, 0x1
    ctx->pc = 0x1077f4u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 21) & (uint64_t)(uint16_t)1);
label_1077f8:
    // 0x1077f8: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x1077f8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_1077fc:
    // 0x1077fc: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x1077fcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
label_107800:
    // 0x107800: 0x82220000  lb          $v0, 0x0($s1)
    ctx->pc = 0x107800u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
label_107804:
    // 0x107804: 0x0  nop
    ctx->pc = 0x107804u;
    // NOP
label_107808:
    // 0x107808: 0x0  nop
    ctx->pc = 0x107808u;
    // NOP
label_10780c:
    // 0x10780c: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
label_107810:
    if (ctx->pc == 0x107810u) {
        ctx->pc = 0x107814u;
        goto label_107814;
    }
    ctx->pc = 0x10780Cu;
    {
        const bool branch_taken_0x10780c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x10780c) {
            ctx->pc = 0x1077F8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1077f8;
        }
    }
    ctx->pc = 0x107814u;
label_107814:
    // 0x107814: 0x1000004c  b           . + 4 + (0x4C << 2)
label_107818:
    if (ctx->pc == 0x107818u) {
        ctx->pc = 0x107818u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x107814u;
        // 0x107818: 0x60902d  daddu       $s2, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x10781Cu;
        goto label_10781c;
    }
    ctx->pc = 0x107814u;
    {
        const bool branch_taken_0x107814 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x107818u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x107814u;
        // 0x107818: 0x60902d  daddu       $s2, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x107814) {
            ctx->pc = 0x107948u;
            goto label_107948;
        }
    }
    ctx->pc = 0x10781Cu;
label_10781c:
    // 0x10781c: 0x26d70001  addiu       $s7, $s6, 0x1
    ctx->pc = 0x10781cu;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 22), 1));
label_107820:
    // 0x107820: 0x32b40100  andi        $s4, $s5, 0x100
    ctx->pc = 0x107820u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 21) & (uint64_t)(uint16_t)256);
label_107824:
    // 0x107824: 0x32b30001  andi        $s3, $s5, 0x1
    ctx->pc = 0x107824u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 21) & (uint64_t)(uint16_t)1);
label_107828:
    // 0x107828: 0x10000047  b           . + 4 + (0x47 << 2)
label_10782c:
    if (ctx->pc == 0x10782Cu) {
        ctx->pc = 0x10782Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x107828u;
        // 0x10782c: 0x60902d  daddu       $s2, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x107830u;
        goto label_107830;
    }
    ctx->pc = 0x107828u;
    {
        const bool branch_taken_0x107828 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x10782Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x107828u;
        // 0x10782c: 0x60902d  daddu       $s2, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x107828) {
            ctx->pc = 0x107948u;
            goto label_107948;
        }
    }
    ctx->pc = 0x107830u;
label_107830:
    // 0x107830: 0x27de0008  addiu       $fp, $fp, 0x8
    ctx->pc = 0x107830u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 30), 8));
label_107834:
    // 0x107834: 0x8fb1004c  lw          $s1, 0x4C($sp)
    ctx->pc = 0x107834u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 76)));
label_107838:
    // 0x107838: 0x83d0fff8  lb          $s0, -0x8($fp)
    ctx->pc = 0x107838u;
    SET_GPR_S32(ctx, 16, (int8_t)READ8(ADD32(GPR_U32(ctx, 30), 4294967288)));
label_10783c:
    // 0x10783c: 0x36b50100  ori         $s5, $s5, 0x100
    ctx->pc = 0x10783cu;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 21) | (uint64_t)(uint16_t)256);
label_107840:
    // 0x107840: 0x24080001  addiu       $t0, $zero, 0x1
    ctx->pc = 0x107840u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_107844:
    // 0x107844: 0x26d70001  addiu       $s7, $s6, 0x1
    ctx->pc = 0x107844u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 22), 1));
label_107848:
    // 0x107848: 0x320200ff  andi        $v0, $s0, 0xFF
    ctx->pc = 0x107848u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
label_10784c:
    // 0x10784c: 0x32b40100  andi        $s4, $s5, 0x100
    ctx->pc = 0x10784cu;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 21) & (uint64_t)(uint16_t)256);
label_107850:
    // 0x107850: 0xa2220000  sb          $v0, 0x0($s1)
    ctx->pc = 0x107850u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 0), (uint8_t)GPR_U32(ctx, 2));
label_107854:
    // 0x107854: 0x32b30001  andi        $s3, $s5, 0x1
    ctx->pc = 0x107854u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 21) & (uint64_t)(uint16_t)1);
label_107858:
    // 0x107858: 0x2631ffff  addiu       $s1, $s1, -0x1
    ctx->pc = 0x107858u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
label_10785c:
    // 0x10785c: 0x8fa5004c  lw          $a1, 0x4C($sp)
    ctx->pc = 0x10785cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 76)));
label_107860:
    // 0x107860: 0x10000038  b           . + 4 + (0x38 << 2)
label_107864:
    if (ctx->pc == 0x107864u) {
        ctx->pc = 0x107864u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x107860u;
        // 0x107864: 0x26320001  addiu       $s2, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x107868u;
        goto label_107868;
    }
    ctx->pc = 0x107860u;
    {
        const bool branch_taken_0x107860 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x107864u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x107860u;
        // 0x107864: 0x26320001  addiu       $s2, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x107860) {
            ctx->pc = 0x107944u;
            goto label_107944;
        }
    }
    ctx->pc = 0x107868u;
label_107868:
    // 0x107868: 0x27de0008  addiu       $fp, $fp, 0x8
    ctx->pc = 0x107868u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 30), 8));
label_10786c:
    // 0x10786c: 0x3c02003a  lui         $v0, 0x3A
    ctx->pc = 0x10786cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)58 << 16));
label_107870:
    // 0x107870: 0x9fd0fff8  lwu         $s0, -0x8($fp)
    ctx->pc = 0x107870u;
    SET_GPR_ZE32(ctx, 16, READ32(ADD32(GPR_U32(ctx, 30), 4294967288)));
label_107874:
    // 0x107874: 0x24446810  addiu       $a0, $v0, 0x6810
    ctx->pc = 0x107874u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 26640));
label_107878:
    // 0x107878: 0x1600000b  bnez        $s0, . + 4 + (0xB << 2)
label_10787c:
    if (ctx->pc == 0x10787Cu) {
        ctx->pc = 0x10787Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x107878u;
        // 0x10787c: 0x8fb1004c  lw          $s1, 0x4C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 76)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x107880u;
        goto label_107880;
    }
    ctx->pc = 0x107878u;
    {
        const bool branch_taken_0x107878 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x10787Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x107878u;
        // 0x10787c: 0x8fb1004c  lw          $s1, 0x4C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 76)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x107878) {
            ctx->pc = 0x1078A8u;
            goto label_1078a8;
        }
    }
    ctx->pc = 0x107880u;
label_107880:
    // 0x107880: 0x32a20020  andi        $v0, $s5, 0x20
    ctx->pc = 0x107880u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 21) & (uint64_t)(uint16_t)32);
label_107884:
    // 0x107884: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
label_107888:
    if (ctx->pc == 0x107888u) {
        ctx->pc = 0x107888u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x107884u;
        // 0x107888: 0x24020030  addiu       $v0, $zero, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x10788Cu;
        goto label_10788c;
    }
    ctx->pc = 0x107884u;
    {
        const bool branch_taken_0x107884 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x107888u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x107884u;
        // 0x107888: 0x24020030  addiu       $v0, $zero, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
        ctx->in_delay_slot = false;
        if (branch_taken_0x107884) {
            ctx->pc = 0x107894u;
            goto label_107894;
        }
    }
    ctx->pc = 0x10788Cu;
label_10788c:
    // 0x10788c: 0x11000015  beqz        $t0, . + 4 + (0x15 << 2)
label_107890:
    if (ctx->pc == 0x107890u) {
        ctx->pc = 0x107890u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10788Cu;
        // 0x107890: 0x26d70001  addiu       $s7, $s6, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 22), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x107894u;
        goto label_107894;
    }
    ctx->pc = 0x10788Cu;
    {
        const bool branch_taken_0x10788c = (GPR_U64(ctx, 8) == GPR_U64(ctx, 0));
        ctx->pc = 0x107890u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10788Cu;
        // 0x107890: 0x26d70001  addiu       $s7, $s6, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 22), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10788c) {
            ctx->pc = 0x1078E4u;
            goto label_1078e4;
        }
    }
    ctx->pc = 0x107894u;
label_107894:
    // 0x107894: 0x26d70001  addiu       $s7, $s6, 0x1
    ctx->pc = 0x107894u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 22), 1));
label_107898:
    // 0x107898: 0xa2220000  sb          $v0, 0x0($s1)
    ctx->pc = 0x107898u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 0), (uint8_t)GPR_U32(ctx, 2));
label_10789c:
    // 0x10789c: 0x32b40100  andi        $s4, $s5, 0x100
    ctx->pc = 0x10789cu;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 21) & (uint64_t)(uint16_t)256);
label_1078a0:
    // 0x1078a0: 0x10000011  b           . + 4 + (0x11 << 2)
label_1078a4:
    if (ctx->pc == 0x1078A4u) {
        ctx->pc = 0x1078A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1078A0u;
        // 0x1078a4: 0x2631ffff  addiu       $s1, $s1, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1078A8u;
        goto label_1078a8;
    }
    ctx->pc = 0x1078A0u;
    {
        const bool branch_taken_0x1078a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1078A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1078A0u;
        // 0x1078a4: 0x2631ffff  addiu       $s1, $s1, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1078a0) {
            ctx->pc = 0x1078E8u;
            goto label_1078e8;
        }
    }
    ctx->pc = 0x1078A8u;
label_1078a8:
    // 0x1078a8: 0x26d70001  addiu       $s7, $s6, 0x1
    ctx->pc = 0x1078a8u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 22), 1));
label_1078ac:
    // 0x1078ac: 0x32b40100  andi        $s4, $s5, 0x100
    ctx->pc = 0x1078acu;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 21) & (uint64_t)(uint16_t)256);
label_1078b0:
    // 0x1078b0: 0x32b30001  andi        $s3, $s5, 0x1
    ctx->pc = 0x1078b0u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 21) & (uint64_t)(uint16_t)1);
label_1078b4:
    // 0x1078b4: 0x0  nop
    ctx->pc = 0x1078b4u;
    // NOP
label_1078b8:
    // 0x1078b8: 0x3202000f  andi        $v0, $s0, 0xF
    ctx->pc = 0x1078b8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)15);
label_1078bc:
    // 0x1078bc: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x1078bcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
label_1078c0:
    // 0x1078c0: 0x2103f  dsra32      $v0, $v0, 0
    ctx->pc = 0x1078c0u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 0));
label_1078c4:
    // 0x1078c4: 0x10813a  dsrl        $s0, $s0, 4
    ctx->pc = 0x1078c4u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) >> 4);
label_1078c8:
    // 0x1078c8: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x1078c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
label_1078cc:
    // 0x1078cc: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x1078ccu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
label_1078d0:
    // 0x1078d0: 0xa2230000  sb          $v1, 0x0($s1)
    ctx->pc = 0x1078d0u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 0), (uint8_t)GPR_U32(ctx, 3));
label_1078d4:
    // 0x1078d4: 0x1600fff8  bnez        $s0, . + 4 + (-0x8 << 2)
label_1078d8:
    if (ctx->pc == 0x1078D8u) {
        ctx->pc = 0x1078D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1078D4u;
        // 0x1078d8: 0x2631ffff  addiu       $s1, $s1, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1078DCu;
        goto label_1078dc;
    }
    ctx->pc = 0x1078D4u;
    {
        const bool branch_taken_0x1078d4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1078D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1078D4u;
        // 0x1078d8: 0x2631ffff  addiu       $s1, $s1, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1078d4) {
            ctx->pc = 0x1078B8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1078b8;
        }
    }
    ctx->pc = 0x1078DCu;
label_1078dc:
    // 0x1078dc: 0x10000004  b           . + 4 + (0x4 << 2)
label_1078e0:
    if (ctx->pc == 0x1078E0u) {
        ctx->pc = 0x1078E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1078DCu;
        // 0x1078e0: 0x24020030  addiu       $v0, $zero, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1078E4u;
        goto label_1078e4;
    }
    ctx->pc = 0x1078DCu;
    {
        const bool branch_taken_0x1078dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1078E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1078DCu;
        // 0x1078e0: 0x24020030  addiu       $v0, $zero, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1078dc) {
            ctx->pc = 0x1078F0u;
            goto label_1078f0;
        }
    }
    ctx->pc = 0x1078E4u;
label_1078e4:
    // 0x1078e4: 0x32b40100  andi        $s4, $s5, 0x100
    ctx->pc = 0x1078e4u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 21) & (uint64_t)(uint16_t)256);
label_1078e8:
    // 0x1078e8: 0x32b30001  andi        $s3, $s5, 0x1
    ctx->pc = 0x1078e8u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 21) & (uint64_t)(uint16_t)1);
label_1078ec:
    // 0x1078ec: 0x24020030  addiu       $v0, $zero, 0x30
    ctx->pc = 0x1078ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
label_1078f0:
    // 0x1078f0: 0x24030078  addiu       $v1, $zero, 0x78
    ctx->pc = 0x1078f0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 120));
label_1078f4:
    // 0x1078f4: 0xa3a20020  sb          $v0, 0x20($sp)
    ctx->pc = 0x1078f4u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 32), (uint8_t)GPR_U32(ctx, 2));
label_1078f8:
    // 0x1078f8: 0x26320001  addiu       $s2, $s1, 0x1
    ctx->pc = 0x1078f8u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_1078fc:
    // 0x1078fc: 0x8fa2004c  lw          $v0, 0x4C($sp)
    ctx->pc = 0x1078fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 76)));
label_107900:
    // 0x107900: 0xa3a30021  sb          $v1, 0x21($sp)
    ctx->pc = 0x107900u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 33), (uint8_t)GPR_U32(ctx, 3));
label_107904:
    // 0x107904: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x107904u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_107908:
    // 0x107908: 0x512023  subu        $a0, $v0, $s1
    ctx->pc = 0x107908u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
label_10790c:
    // 0x10790c: 0x1000000e  b           . + 4 + (0xE << 2)
label_107910:
    if (ctx->pc == 0x107910u) {
        ctx->pc = 0x107910u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10790Cu;
        // 0x107910: 0xafa30054  sw          $v1, 0x54($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 84), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x107914u;
        goto label_107914;
    }
    ctx->pc = 0x10790Cu;
    {
        const bool branch_taken_0x10790c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x107910u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10790Cu;
        // 0x107910: 0xafa30054  sw          $v1, 0x54($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 84), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10790c) {
            ctx->pc = 0x107948u;
            goto label_107948;
        }
    }
    ctx->pc = 0x107914u;
label_107914:
    // 0x107914: 0x61600  sll         $v0, $a2, 24
    ctx->pc = 0x107914u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 6), 24));
label_107918:
    // 0x107918: 0x10400135  beqz        $v0, . + 4 + (0x135 << 2)
label_10791c:
    if (ctx->pc == 0x10791Cu) {
        ctx->pc = 0x10791Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x107918u;
        // 0x10791c: 0x8fb1004c  lw          $s1, 0x4C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 76)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x107920u;
        goto label_107920;
    }
    ctx->pc = 0x107918u;
    {
        const bool branch_taken_0x107918 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x10791Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x107918u;
        // 0x10791c: 0x8fb1004c  lw          $s1, 0x4C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 76)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x107918) {
            ctx->pc = 0x107DF0u;
            goto label_107df0;
        }
    }
    ctx->pc = 0x107920u;
label_107920:
    // 0x107920: 0x36b50100  ori         $s5, $s5, 0x100
    ctx->pc = 0x107920u;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 21) | (uint64_t)(uint16_t)256);
label_107924:
    // 0x107924: 0x24080001  addiu       $t0, $zero, 0x1
    ctx->pc = 0x107924u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_107928:
    // 0x107928: 0x26d70001  addiu       $s7, $s6, 0x1
    ctx->pc = 0x107928u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 22), 1));
label_10792c:
    // 0x10792c: 0xa2250000  sb          $a1, 0x0($s1)
    ctx->pc = 0x10792cu;
    WRITE8(ADD32(GPR_U32(ctx, 17), 0), (uint8_t)GPR_U32(ctx, 5));
label_107930:
    // 0x107930: 0x32b40100  andi        $s4, $s5, 0x100
    ctx->pc = 0x107930u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 21) & (uint64_t)(uint16_t)256);
label_107934:
    // 0x107934: 0x8fa5004c  lw          $a1, 0x4C($sp)
    ctx->pc = 0x107934u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 76)));
label_107938:
    // 0x107938: 0x2631ffff  addiu       $s1, $s1, -0x1
    ctx->pc = 0x107938u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
label_10793c:
    // 0x10793c: 0x26320001  addiu       $s2, $s1, 0x1
    ctx->pc = 0x10793cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_107940:
    // 0x107940: 0x32b30001  andi        $s3, $s5, 0x1
    ctx->pc = 0x107940u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 21) & (uint64_t)(uint16_t)1);
label_107944:
    // 0x107944: 0xb12023  subu        $a0, $a1, $s1
    ctx->pc = 0x107944u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 17)));
label_107948:
    // 0x107948: 0x100102d  daddu       $v0, $t0, $zero
    ctx->pc = 0x107948u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
label_10794c:
    // 0x10794c: 0x8fa50050  lw          $a1, 0x50($sp)
    ctx->pc = 0x10794cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
label_107950:
    // 0x107950: 0x82102a  slt         $v0, $a0, $v0
    ctx->pc = 0x107950u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_107954:
    // 0x107954: 0x1044023  subu        $t0, $t0, $a0
    ctx->pc = 0x107954u;
    SET_GPR_S32(ctx, 8, (int32_t)SUB32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
label_107958:
    // 0x107958: 0x2400a  movz        $t0, $zero, $v0
    ctx->pc = 0x107958u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 8, GPR_VEC(ctx, 0));
label_10795c:
    // 0x10795c: 0xa41823  subu        $v1, $a1, $a0
    ctx->pc = 0x10795cu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
label_107960:
    // 0x107960: 0x8fa20054  lw          $v0, 0x54($sp)
    ctx->pc = 0x107960u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 84)));
label_107964:
    // 0x107964: 0x2448821  addu        $s1, $s2, $a0
    ctx->pc = 0x107964u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
label_107968:
    // 0x107968: 0x621823  subu        $v1, $v1, $v0
    ctx->pc = 0x107968u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_10796c:
    // 0x10796c: 0x681823  subu        $v1, $v1, $t0
    ctx->pc = 0x10796cu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 8)));
label_107970:
    // 0x107970: 0x12800008  beqz        $s4, . + 4 + (0x8 << 2)
label_107974:
    if (ctx->pc == 0x107974u) {
        ctx->pc = 0x107974u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x107970u;
        // 0x107974: 0xafa30050  sw          $v1, 0x50($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x107978u;
        goto label_107978;
    }
    ctx->pc = 0x107970u;
    {
        const bool branch_taken_0x107970 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x107974u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x107970u;
        // 0x107974: 0xafa30050  sw          $v1, 0x50($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x107970) {
            ctx->pc = 0x107994u;
            goto label_107994;
        }
    }
    ctx->pc = 0x107978u;
label_107978:
    // 0x107978: 0x32a20004  andi        $v0, $s5, 0x4
    ctx->pc = 0x107978u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 21) & (uint64_t)(uint16_t)4);
label_10797c:
    // 0x10797c: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
label_107980:
    if (ctx->pc == 0x107980u) {
        ctx->pc = 0x107980u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10797Cu;
        // 0x107980: 0x24070020  addiu       $a3, $zero, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x107984u;
        goto label_107984;
    }
    ctx->pc = 0x10797Cu;
    {
        const bool branch_taken_0x10797c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x107980u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10797Cu;
        // 0x107980: 0x24070020  addiu       $a3, $zero, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10797c) {
            ctx->pc = 0x1079B4u;
            goto label_1079b4;
        }
    }
    ctx->pc = 0x107984u;
label_107984:
    // 0x107984: 0x8fa40050  lw          $a0, 0x50($sp)
    ctx->pc = 0x107984u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
label_107988:
    // 0x107988: 0x24030030  addiu       $v1, $zero, 0x30
    ctx->pc = 0x107988u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
label_10798c:
    // 0x10798c: 0x10000008  b           . + 4 + (0x8 << 2)
label_107990:
    if (ctx->pc == 0x107990u) {
        ctx->pc = 0x107990u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10798Cu;
        // 0x107990: 0x28820001  slti        $v0, $a0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)1) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x107994u;
        goto label_107994;
    }
    ctx->pc = 0x10798Cu;
    {
        const bool branch_taken_0x10798c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x107990u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10798Cu;
        // 0x107990: 0x28820001  slti        $v0, $a0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)1) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x10798c) {
            ctx->pc = 0x1079B0u;
            goto label_1079b0;
        }
    }
    ctx->pc = 0x107994u;
label_107994:
    // 0x107994: 0x32a30024  andi        $v1, $s5, 0x24
    ctx->pc = 0x107994u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 21) & (uint64_t)(uint16_t)36);
label_107998:
    // 0x107998: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x107998u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_10799c:
    // 0x10799c: 0x14620005  bne         $v1, $v0, . + 4 + (0x5 << 2)
label_1079a0:
    if (ctx->pc == 0x1079A0u) {
        ctx->pc = 0x1079A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10799Cu;
        // 0x1079a0: 0x24070020  addiu       $a3, $zero, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1079A4u;
        goto label_1079a4;
    }
    ctx->pc = 0x10799Cu;
    {
        const bool branch_taken_0x10799c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1079A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10799Cu;
        // 0x1079a0: 0x24070020  addiu       $a3, $zero, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10799c) {
            ctx->pc = 0x1079B4u;
            goto label_1079b4;
        }
    }
    ctx->pc = 0x1079A4u;
label_1079a4:
    // 0x1079a4: 0x8fa50050  lw          $a1, 0x50($sp)
    ctx->pc = 0x1079a4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
label_1079a8:
    // 0x1079a8: 0x24030030  addiu       $v1, $zero, 0x30
    ctx->pc = 0x1079a8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
label_1079ac:
    // 0x1079ac: 0x28a20001  slti        $v0, $a1, 0x1
    ctx->pc = 0x1079acu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)1) ? 1 : 0);
label_1079b0:
    // 0x1079b0: 0x62380a  movz        $a3, $v1, $v0
    ctx->pc = 0x1079b0u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 7, GPR_VEC(ctx, 3));
label_1079b4:
    // 0x1079b4: 0x12600042  beqz        $s3, . + 4 + (0x42 << 2)
label_1079b8:
    if (ctx->pc == 0x1079B8u) {
        ctx->pc = 0x1079B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1079B4u;
        // 0x1079b8: 0x8fa20054  lw          $v0, 0x54($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 84)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1079BCu;
        goto label_1079bc;
    }
    ctx->pc = 0x1079B4u;
    {
        const bool branch_taken_0x1079b4 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x1079B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1079B4u;
        // 0x1079b8: 0x8fa20054  lw          $v0, 0x54($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 84)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1079b4) {
            ctx->pc = 0x107AC0u;
            goto label_107ac0;
        }
    }
    ctx->pc = 0x1079BCu;
label_1079bc:
    // 0x1079bc: 0x10400015  beqz        $v0, . + 4 + (0x15 << 2)
label_1079c0:
    if (ctx->pc == 0x1079C0u) {
        ctx->pc = 0x1079C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1079BCu;
        // 0x1079c0: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1079C4u;
        goto label_1079c4;
    }
    ctx->pc = 0x1079BCu;
    {
        const bool branch_taken_0x1079bc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1079C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1079BCu;
        // 0x1079c0: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1079bc) {
            ctx->pc = 0x107A14u;
            goto label_107a14;
        }
    }
    ctx->pc = 0x1079C4u;
label_1079c4:
    // 0x1079c4: 0x27b30020  addiu       $s3, $sp, 0x20
    ctx->pc = 0x1079c4u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
label_1079c8:
    // 0x1079c8: 0x251a02b  sltu        $s4, $s2, $s1
    ctx->pc = 0x1079c8u;
    SET_GPR_U64(ctx, 20, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)GPR_U64(ctx, 17)) ? 1 : 0);
label_1079cc:
    // 0x1079cc: 0x0  nop
    ctx->pc = 0x1079ccu;
    // NOP
label_1079d0:
    // 0x1079d0: 0x2701021  addu        $v0, $s3, $s0
    ctx->pc = 0x1079d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 16)));
label_1079d4:
    // 0x1079d4: 0x8fa40048  lw          $a0, 0x48($sp)
    ctx->pc = 0x1079d4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
label_1079d8:
    // 0x1079d8: 0x80460000  lb          $a2, 0x0($v0)
    ctx->pc = 0x1079d8u;
    SET_GPR_S32(ctx, 6, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
label_1079dc:
    // 0x1079dc: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x1079dcu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_1079e0:
    // 0x1079e0: 0x8fa5005c  lw          $a1, 0x5C($sp)
    ctx->pc = 0x1079e0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 92)));
label_1079e4:
    // 0x1079e4: 0x8fa30044  lw          $v1, 0x44($sp)
    ctx->pc = 0x1079e4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
label_1079e8:
    // 0x1079e8: 0x60f809  jalr        $v1
label_1079ec:
    if (ctx->pc == 0x1079ECu) {
        ctx->pc = 0x1079ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1079E8u;
        // 0x1079ec: 0x7fa80070  sq          $t0, 0x70($sp) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1079F0u;
        goto label_1079f0;
    }
    ctx->pc = 0x1079E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x1079F0u);
        ctx->pc = 0x1079ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1079E8u;
        // 0x1079ec: 0x7fa80070  sq          $t0, 0x70($sp) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 8));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1079E8u, 0x1079F0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1079F0u;
label_1079f0:
    // 0x1079f0: 0x8fa40058  lw          $a0, 0x58($sp)
    ctx->pc = 0x1079f0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 88)));
label_1079f4:
    // 0x1079f4: 0x8fa50054  lw          $a1, 0x54($sp)
    ctx->pc = 0x1079f4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 84)));
label_1079f8:
    // 0x1079f8: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x1079f8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
label_1079fc:
    // 0x1079fc: 0x7ba80070  lq          $t0, 0x70($sp)
    ctx->pc = 0x1079fcu;
    SET_GPR_VEC(ctx, 8, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_107a00:
    // 0x107a00: 0x205102a  slt         $v0, $s0, $a1
    ctx->pc = 0x107a00u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
label_107a04:
    // 0x107a04: 0x1440fff2  bnez        $v0, . + 4 + (-0xE << 2)
label_107a08:
    if (ctx->pc == 0x107A08u) {
        ctx->pc = 0x107A08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x107A04u;
        // 0x107a08: 0xafa40058  sw          $a0, 0x58($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 88), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x107A0Cu;
        goto label_107a0c;
    }
    ctx->pc = 0x107A04u;
    {
        const bool branch_taken_0x107a04 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x107A08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x107A04u;
        // 0x107a08: 0xafa40058  sw          $a0, 0x58($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 88), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x107a04) {
            ctx->pc = 0x1079D0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1079d0;
        }
    }
    ctx->pc = 0x107A0Cu;
label_107a0c:
    // 0x107a0c: 0x10000002  b           . + 4 + (0x2 << 2)
label_107a10:
    if (ctx->pc == 0x107A10u) {
        ctx->pc = 0x107A14u;
        goto label_107a14;
    }
    ctx->pc = 0x107A0Cu;
    {
        const bool branch_taken_0x107a0c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x107a0c) {
            ctx->pc = 0x107A18u;
            goto label_107a18;
        }
    }
    ctx->pc = 0x107A14u;
label_107a14:
    // 0x107a14: 0x251a02b  sltu        $s4, $s2, $s1
    ctx->pc = 0x107a14u;
    SET_GPR_U64(ctx, 20, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)GPR_U64(ctx, 17)) ? 1 : 0);
label_107a18:
    // 0x107a18: 0x1900000d  blez        $t0, . + 4 + (0xD << 2)
label_107a1c:
    if (ctx->pc == 0x107A1Cu) {
        ctx->pc = 0x107A20u;
        goto label_107a20;
    }
    ctx->pc = 0x107A18u;
    {
        const bool branch_taken_0x107a18 = (GPR_S64(ctx, 8) <= 0);
        if (branch_taken_0x107a18) {
            ctx->pc = 0x107A50u;
            goto label_107a50;
        }
    }
    ctx->pc = 0x107A20u;
label_107a20:
    // 0x107a20: 0x100802d  daddu       $s0, $t0, $zero
    ctx->pc = 0x107a20u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
label_107a24:
    // 0x107a24: 0x0  nop
    ctx->pc = 0x107a24u;
    // NOP
label_107a28:
    // 0x107a28: 0x8fa40048  lw          $a0, 0x48($sp)
    ctx->pc = 0x107a28u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
label_107a2c:
    // 0x107a2c: 0x24060030  addiu       $a2, $zero, 0x30
    ctx->pc = 0x107a2cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
label_107a30:
    // 0x107a30: 0x8fa5005c  lw          $a1, 0x5C($sp)
    ctx->pc = 0x107a30u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 92)));
label_107a34:
    // 0x107a34: 0x8fa30044  lw          $v1, 0x44($sp)
    ctx->pc = 0x107a34u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
label_107a38:
    // 0x107a38: 0x60f809  jalr        $v1
label_107a3c:
    if (ctx->pc == 0x107A3Cu) {
        ctx->pc = 0x107A3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x107A38u;
        // 0x107a3c: 0x2610ffff  addiu       $s0, $s0, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x107A40u;
        goto label_107a40;
    }
    ctx->pc = 0x107A38u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x107A40u);
        ctx->pc = 0x107A3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x107A38u;
        // 0x107a3c: 0x2610ffff  addiu       $s0, $s0, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x107A38u, 0x107A40u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x107A40u;
label_107a40:
    // 0x107a40: 0x8fa40058  lw          $a0, 0x58($sp)
    ctx->pc = 0x107a40u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 88)));
label_107a44:
    // 0x107a44: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x107a44u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
label_107a48:
    // 0x107a48: 0x1600fff7  bnez        $s0, . + 4 + (-0x9 << 2)
label_107a4c:
    if (ctx->pc == 0x107A4Cu) {
        ctx->pc = 0x107A4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x107A48u;
        // 0x107a4c: 0xafa40058  sw          $a0, 0x58($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 88), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x107A50u;
        goto label_107a50;
    }
    ctx->pc = 0x107A48u;
    {
        const bool branch_taken_0x107a48 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x107A4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x107A48u;
        // 0x107a4c: 0xafa40058  sw          $a0, 0x58($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 88), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x107a48) {
            ctx->pc = 0x107A28u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_107a28;
        }
    }
    ctx->pc = 0x107A50u;
label_107a50:
    // 0x107a50: 0x1280000d  beqz        $s4, . + 4 + (0xD << 2)
label_107a54:
    if (ctx->pc == 0x107A54u) {
        ctx->pc = 0x107A54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x107A50u;
        // 0x107a54: 0x8fa50050  lw          $a1, 0x50($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x107A58u;
        goto label_107a58;
    }
    ctx->pc = 0x107A50u;
    {
        const bool branch_taken_0x107a50 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x107A54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x107A50u;
        // 0x107a54: 0x8fa50050  lw          $a1, 0x50($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x107a50) {
            ctx->pc = 0x107A88u;
            goto label_107a88;
        }
    }
    ctx->pc = 0x107A58u;
label_107a58:
    // 0x107a58: 0x82460000  lb          $a2, 0x0($s2)
    ctx->pc = 0x107a58u;
    SET_GPR_S32(ctx, 6, (int8_t)READ8(ADD32(GPR_U32(ctx, 18), 0)));
label_107a5c:
    // 0x107a5c: 0x8fa40048  lw          $a0, 0x48($sp)
    ctx->pc = 0x107a5cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
label_107a60:
    // 0x107a60: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x107a60u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
label_107a64:
    // 0x107a64: 0x8fa30044  lw          $v1, 0x44($sp)
    ctx->pc = 0x107a64u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
label_107a68:
    // 0x107a68: 0x60f809  jalr        $v1
label_107a6c:
    if (ctx->pc == 0x107A6Cu) {
        ctx->pc = 0x107A6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x107A68u;
        // 0x107a6c: 0x8fa5005c  lw          $a1, 0x5C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 92)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x107A70u;
        goto label_107a70;
    }
    ctx->pc = 0x107A68u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x107A70u);
        ctx->pc = 0x107A6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x107A68u;
        // 0x107a6c: 0x8fa5005c  lw          $a1, 0x5C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 92)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x107A68u, 0x107A70u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x107A70u;
label_107a70:
    // 0x107a70: 0x8fa40058  lw          $a0, 0x58($sp)
    ctx->pc = 0x107a70u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 88)));
label_107a74:
    // 0x107a74: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x107a74u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
label_107a78:
    // 0x107a78: 0x251102b  sltu        $v0, $s2, $s1
    ctx->pc = 0x107a78u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)GPR_U64(ctx, 17)) ? 1 : 0);
label_107a7c:
    // 0x107a7c: 0x1440fff6  bnez        $v0, . + 4 + (-0xA << 2)
label_107a80:
    if (ctx->pc == 0x107A80u) {
        ctx->pc = 0x107A80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x107A7Cu;
        // 0x107a80: 0xafa40058  sw          $a0, 0x58($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 88), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x107A84u;
        goto label_107a84;
    }
    ctx->pc = 0x107A7Cu;
    {
        const bool branch_taken_0x107a7c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x107A80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x107A7Cu;
        // 0x107a80: 0xafa40058  sw          $a0, 0x58($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 88), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x107a7c) {
            ctx->pc = 0x107A58u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_107a58;
        }
    }
    ctx->pc = 0x107A84u;
label_107a84:
    // 0x107a84: 0x8fa50050  lw          $a1, 0x50($sp)
    ctx->pc = 0x107a84u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
label_107a88:
    // 0x107a88: 0x18a0ff16  blez        $a1, . + 4 + (-0xEA << 2)
label_107a8c:
    if (ctx->pc == 0x107A8Cu) {
        ctx->pc = 0x107A8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x107A88u;
        // 0x107a8c: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x107A90u;
        goto label_107a90;
    }
    ctx->pc = 0x107A88u;
    {
        const bool branch_taken_0x107a88 = (GPR_S64(ctx, 5) <= 0);
        ctx->pc = 0x107A8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x107A88u;
        // 0x107a8c: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x107a88) {
            ctx->pc = 0x1076E4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1076e4;
        }
    }
    ctx->pc = 0x107A90u;
label_107a90:
    // 0x107a90: 0x8fa40048  lw          $a0, 0x48($sp)
    ctx->pc = 0x107a90u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
label_107a94:
    // 0x107a94: 0x24060020  addiu       $a2, $zero, 0x20
    ctx->pc = 0x107a94u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
label_107a98:
    // 0x107a98: 0x8fa5005c  lw          $a1, 0x5C($sp)
    ctx->pc = 0x107a98u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 92)));
label_107a9c:
    // 0x107a9c: 0x8fa30044  lw          $v1, 0x44($sp)
    ctx->pc = 0x107a9cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
label_107aa0:
    // 0x107aa0: 0x60f809  jalr        $v1
label_107aa4:
    if (ctx->pc == 0x107AA4u) {
        ctx->pc = 0x107AA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x107AA0u;
        // 0x107aa4: 0x2610ffff  addiu       $s0, $s0, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x107AA8u;
        goto label_107aa8;
    }
    ctx->pc = 0x107AA0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x107AA8u);
        ctx->pc = 0x107AA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x107AA0u;
        // 0x107aa4: 0x2610ffff  addiu       $s0, $s0, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x107AA0u, 0x107AA8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x107AA8u;
label_107aa8:
    // 0x107aa8: 0x8fa40058  lw          $a0, 0x58($sp)
    ctx->pc = 0x107aa8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 88)));
label_107aac:
    // 0x107aac: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x107aacu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
label_107ab0:
    // 0x107ab0: 0x1600fff7  bnez        $s0, . + 4 + (-0x9 << 2)
label_107ab4:
    if (ctx->pc == 0x107AB4u) {
        ctx->pc = 0x107AB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x107AB0u;
        // 0x107ab4: 0xafa40058  sw          $a0, 0x58($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 88), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x107AB8u;
        goto label_107ab8;
    }
    ctx->pc = 0x107AB0u;
    {
        const bool branch_taken_0x107ab0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x107AB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x107AB0u;
        // 0x107ab4: 0xafa40058  sw          $a0, 0x58($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 88), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x107ab0) {
            ctx->pc = 0x107A90u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_107a90;
        }
    }
    ctx->pc = 0x107AB8u;
label_107ab8:
    // 0x107ab8: 0x100000ce  b           . + 4 + (0xCE << 2)
label_107abc:
    if (ctx->pc == 0x107ABCu) {
        ctx->pc = 0x107ABCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x107AB8u;
        // 0x107abc: 0x92c50000  lbu         $a1, 0x0($s6) (Delay Slot)
        SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 22), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x107AC0u;
        goto label_107ac0;
    }
    ctx->pc = 0x107AB8u;
    {
        const bool branch_taken_0x107ab8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x107ABCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x107AB8u;
        // 0x107abc: 0x92c50000  lbu         $a1, 0x0($s6) (Delay Slot)
        SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 22), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x107ab8) {
            ctx->pc = 0x107DF4u;
            goto label_107df4;
        }
    }
    ctx->pc = 0x107AC0u;
label_107ac0:
    // 0x107ac0: 0x32a20004  andi        $v0, $s5, 0x4
    ctx->pc = 0x107ac0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 21) & (uint64_t)(uint16_t)4);
label_107ac4:
    // 0x107ac4: 0x10400077  beqz        $v0, . + 4 + (0x77 << 2)
label_107ac8:
    if (ctx->pc == 0x107AC8u) {
        ctx->pc = 0x107AC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x107AC4u;
        // 0x107ac8: 0x24020030  addiu       $v0, $zero, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x107ACCu;
        goto label_107acc;
    }
    ctx->pc = 0x107AC4u;
    {
        const bool branch_taken_0x107ac4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x107AC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x107AC4u;
        // 0x107ac8: 0x24020030  addiu       $v0, $zero, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
        ctx->in_delay_slot = false;
        if (branch_taken_0x107ac4) {
            ctx->pc = 0x107CA4u;
            goto label_107ca4;
        }
    }
    ctx->pc = 0x107ACCu;
label_107acc:
    // 0x107acc: 0x14e2002e  bne         $a3, $v0, . + 4 + (0x2E << 2)
label_107ad0:
    if (ctx->pc == 0x107AD0u) {
        ctx->pc = 0x107AD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x107ACCu;
        // 0x107ad0: 0x8fa50050  lw          $a1, 0x50($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x107AD4u;
        goto label_107ad4;
    }
    ctx->pc = 0x107ACCu;
    {
        const bool branch_taken_0x107acc = (GPR_U64(ctx, 7) != GPR_U64(ctx, 2));
        ctx->pc = 0x107AD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x107ACCu;
        // 0x107ad0: 0x8fa50050  lw          $a1, 0x50($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x107acc) {
            ctx->pc = 0x107B88u;
            goto label_107b88;
        }
    }
    ctx->pc = 0x107AD4u;
label_107ad4:
    // 0x107ad4: 0x8fa50054  lw          $a1, 0x54($sp)
    ctx->pc = 0x107ad4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 84)));
label_107ad8:
    // 0x107ad8: 0x10a00016  beqz        $a1, . + 4 + (0x16 << 2)
label_107adc:
    if (ctx->pc == 0x107ADCu) {
        ctx->pc = 0x107ADCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x107AD8u;
        // 0x107adc: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x107AE0u;
        goto label_107ae0;
    }
    ctx->pc = 0x107AD8u;
    {
        const bool branch_taken_0x107ad8 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x107ADCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x107AD8u;
        // 0x107adc: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x107ad8) {
            ctx->pc = 0x107B34u;
            goto label_107b34;
        }
    }
    ctx->pc = 0x107AE0u;
label_107ae0:
    // 0x107ae0: 0x27b30020  addiu       $s3, $sp, 0x20
    ctx->pc = 0x107ae0u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
label_107ae4:
    // 0x107ae4: 0x251a02b  sltu        $s4, $s2, $s1
    ctx->pc = 0x107ae4u;
    SET_GPR_U64(ctx, 20, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)GPR_U64(ctx, 17)) ? 1 : 0);
label_107ae8:
    // 0x107ae8: 0x2701021  addu        $v0, $s3, $s0
    ctx->pc = 0x107ae8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 16)));
label_107aec:
    // 0x107aec: 0x8fa40048  lw          $a0, 0x48($sp)
    ctx->pc = 0x107aecu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
label_107af0:
    // 0x107af0: 0x80460000  lb          $a2, 0x0($v0)
    ctx->pc = 0x107af0u;
    SET_GPR_S32(ctx, 6, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
label_107af4:
    // 0x107af4: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x107af4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_107af8:
    // 0x107af8: 0x8fa5005c  lw          $a1, 0x5C($sp)
    ctx->pc = 0x107af8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 92)));
label_107afc:
    // 0x107afc: 0x8fa30044  lw          $v1, 0x44($sp)
    ctx->pc = 0x107afcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
label_107b00:
    // 0x107b00: 0x7fa70060  sq          $a3, 0x60($sp)
    ctx->pc = 0x107b00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 7));
label_107b04:
    // 0x107b04: 0x60f809  jalr        $v1
label_107b08:
    if (ctx->pc == 0x107B08u) {
        ctx->pc = 0x107B08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x107B04u;
        // 0x107b08: 0x7fa80070  sq          $t0, 0x70($sp) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x107B0Cu;
        goto label_107b0c;
    }
    ctx->pc = 0x107B04u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x107B0Cu);
        ctx->pc = 0x107B08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x107B04u;
        // 0x107b08: 0x7fa80070  sq          $t0, 0x70($sp) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 8));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x107B04u, 0x107B0Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x107B0Cu;
label_107b0c:
    // 0x107b0c: 0x8fa40058  lw          $a0, 0x58($sp)
    ctx->pc = 0x107b0cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 88)));
label_107b10:
    // 0x107b10: 0x8fa50054  lw          $a1, 0x54($sp)
    ctx->pc = 0x107b10u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 84)));
label_107b14:
    // 0x107b14: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x107b14u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
label_107b18:
    // 0x107b18: 0x7ba70060  lq          $a3, 0x60($sp)
    ctx->pc = 0x107b18u;
    SET_GPR_VEC(ctx, 7, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_107b1c:
    // 0x107b1c: 0xafa40058  sw          $a0, 0x58($sp)
    ctx->pc = 0x107b1cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 88), GPR_U32(ctx, 4));
label_107b20:
    // 0x107b20: 0x205102a  slt         $v0, $s0, $a1
    ctx->pc = 0x107b20u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
label_107b24:
    // 0x107b24: 0x1440fff0  bnez        $v0, . + 4 + (-0x10 << 2)
label_107b28:
    if (ctx->pc == 0x107B28u) {
        ctx->pc = 0x107B28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x107B24u;
        // 0x107b28: 0x7ba80070  lq          $t0, 0x70($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 8, READ128(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x107B2Cu;
        goto label_107b2c;
    }
    ctx->pc = 0x107B24u;
    {
        const bool branch_taken_0x107b24 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x107B28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x107B24u;
        // 0x107b28: 0x7ba80070  lq          $t0, 0x70($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 8, READ128(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x107b24) {
            ctx->pc = 0x107AE8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_107ae8;
        }
    }
    ctx->pc = 0x107B2Cu;
label_107b2c:
    // 0x107b2c: 0x10000003  b           . + 4 + (0x3 << 2)
label_107b30:
    if (ctx->pc == 0x107B30u) {
        ctx->pc = 0x107B30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x107B2Cu;
        // 0x107b30: 0x8fa20050  lw          $v0, 0x50($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x107B34u;
        goto label_107b34;
    }
    ctx->pc = 0x107B2Cu;
    {
        const bool branch_taken_0x107b2c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x107B30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x107B2Cu;
        // 0x107b30: 0x8fa20050  lw          $v0, 0x50($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x107b2c) {
            ctx->pc = 0x107B3Cu;
            goto label_107b3c;
        }
    }
    ctx->pc = 0x107B34u;
label_107b34:
    // 0x107b34: 0x251a02b  sltu        $s4, $s2, $s1
    ctx->pc = 0x107b34u;
    SET_GPR_U64(ctx, 20, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)GPR_U64(ctx, 17)) ? 1 : 0);
label_107b38:
    // 0x107b38: 0x8fa20050  lw          $v0, 0x50($sp)
    ctx->pc = 0x107b38u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
label_107b3c:
    // 0x107b3c: 0x1840003d  blez        $v0, . + 4 + (0x3D << 2)
label_107b40:
    if (ctx->pc == 0x107B40u) {
        ctx->pc = 0x107B44u;
        goto label_107b44;
    }
    ctx->pc = 0x107B3Cu;
    {
        const bool branch_taken_0x107b3c = (GPR_S64(ctx, 2) <= 0);
        if (branch_taken_0x107b3c) {
            ctx->pc = 0x107C34u;
            goto label_107c34;
        }
    }
    ctx->pc = 0x107B44u;
label_107b44:
    // 0x107b44: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x107b44u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_107b48:
    // 0x107b48: 0x8fa40048  lw          $a0, 0x48($sp)
    ctx->pc = 0x107b48u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
label_107b4c:
    // 0x107b4c: 0xe0302d  daddu       $a2, $a3, $zero
    ctx->pc = 0x107b4cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_107b50:
    // 0x107b50: 0x8fa5005c  lw          $a1, 0x5C($sp)
    ctx->pc = 0x107b50u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 92)));
label_107b54:
    // 0x107b54: 0x2610ffff  addiu       $s0, $s0, -0x1
    ctx->pc = 0x107b54u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
label_107b58:
    // 0x107b58: 0x8fa30044  lw          $v1, 0x44($sp)
    ctx->pc = 0x107b58u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
label_107b5c:
    // 0x107b5c: 0x7fa70060  sq          $a3, 0x60($sp)
    ctx->pc = 0x107b5cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 7));
label_107b60:
    // 0x107b60: 0x60f809  jalr        $v1
label_107b64:
    if (ctx->pc == 0x107B64u) {
        ctx->pc = 0x107B64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x107B60u;
        // 0x107b64: 0x7fa80070  sq          $t0, 0x70($sp) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x107B68u;
        goto label_107b68;
    }
    ctx->pc = 0x107B60u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x107B68u);
        ctx->pc = 0x107B64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x107B60u;
        // 0x107b64: 0x7fa80070  sq          $t0, 0x70($sp) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 8));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x107B60u, 0x107B68u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x107B68u;
label_107b68:
    // 0x107b68: 0x8fa40058  lw          $a0, 0x58($sp)
    ctx->pc = 0x107b68u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 88)));
label_107b6c:
    // 0x107b6c: 0x7ba70060  lq          $a3, 0x60($sp)
    ctx->pc = 0x107b6cu;
    SET_GPR_VEC(ctx, 7, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_107b70:
    // 0x107b70: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x107b70u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
label_107b74:
    // 0x107b74: 0x7ba80070  lq          $t0, 0x70($sp)
    ctx->pc = 0x107b74u;
    SET_GPR_VEC(ctx, 8, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_107b78:
    // 0x107b78: 0x1600fff3  bnez        $s0, . + 4 + (-0xD << 2)
label_107b7c:
    if (ctx->pc == 0x107B7Cu) {
        ctx->pc = 0x107B7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x107B78u;
        // 0x107b7c: 0xafa40058  sw          $a0, 0x58($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 88), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x107B80u;
        goto label_107b80;
    }
    ctx->pc = 0x107B78u;
    {
        const bool branch_taken_0x107b78 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x107B7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x107B78u;
        // 0x107b7c: 0xafa40058  sw          $a0, 0x58($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 88), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x107b78) {
            ctx->pc = 0x107B48u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_107b48;
        }
    }
    ctx->pc = 0x107B80u;
label_107b80:
    // 0x107b80: 0x1000002c  b           . + 4 + (0x2C << 2)
label_107b84:
    if (ctx->pc == 0x107B84u) {
        ctx->pc = 0x107B88u;
        goto label_107b88;
    }
    ctx->pc = 0x107B80u;
    {
        const bool branch_taken_0x107b80 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x107b80) {
            ctx->pc = 0x107C34u;
            goto label_107c34;
        }
    }
    ctx->pc = 0x107B88u;
label_107b88:
    // 0x107b88: 0x18a00015  blez        $a1, . + 4 + (0x15 << 2)
label_107b8c:
    if (ctx->pc == 0x107B8Cu) {
        ctx->pc = 0x107B8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x107B88u;
        // 0x107b8c: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x107B90u;
        goto label_107b90;
    }
    ctx->pc = 0x107B88u;
    {
        const bool branch_taken_0x107b88 = (GPR_S64(ctx, 5) <= 0);
        ctx->pc = 0x107B8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x107B88u;
        // 0x107b8c: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x107b88) {
            ctx->pc = 0x107BE0u;
            goto label_107be0;
        }
    }
    ctx->pc = 0x107B90u;
label_107b90:
    // 0x107b90: 0x251a02b  sltu        $s4, $s2, $s1
    ctx->pc = 0x107b90u;
    SET_GPR_U64(ctx, 20, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)GPR_U64(ctx, 17)) ? 1 : 0);
label_107b94:
    // 0x107b94: 0x0  nop
    ctx->pc = 0x107b94u;
    // NOP
label_107b98:
    // 0x107b98: 0x8fa40048  lw          $a0, 0x48($sp)
    ctx->pc = 0x107b98u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
label_107b9c:
    // 0x107b9c: 0xe0302d  daddu       $a2, $a3, $zero
    ctx->pc = 0x107b9cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_107ba0:
    // 0x107ba0: 0x8fa5005c  lw          $a1, 0x5C($sp)
    ctx->pc = 0x107ba0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 92)));
label_107ba4:
    // 0x107ba4: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x107ba4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_107ba8:
    // 0x107ba8: 0x8fa30044  lw          $v1, 0x44($sp)
    ctx->pc = 0x107ba8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
label_107bac:
    // 0x107bac: 0x7fa70060  sq          $a3, 0x60($sp)
    ctx->pc = 0x107bacu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 7));
label_107bb0:
    // 0x107bb0: 0x60f809  jalr        $v1
label_107bb4:
    if (ctx->pc == 0x107BB4u) {
        ctx->pc = 0x107BB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x107BB0u;
        // 0x107bb4: 0x7fa80070  sq          $t0, 0x70($sp) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x107BB8u;
        goto label_107bb8;
    }
    ctx->pc = 0x107BB0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x107BB8u);
        ctx->pc = 0x107BB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x107BB0u;
        // 0x107bb4: 0x7fa80070  sq          $t0, 0x70($sp) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 8));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x107BB0u, 0x107BB8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x107BB8u;
label_107bb8:
    // 0x107bb8: 0x8fa40058  lw          $a0, 0x58($sp)
    ctx->pc = 0x107bb8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 88)));
label_107bbc:
    // 0x107bbc: 0x8fa50050  lw          $a1, 0x50($sp)
    ctx->pc = 0x107bbcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
label_107bc0:
    // 0x107bc0: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x107bc0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
label_107bc4:
    // 0x107bc4: 0x7ba70060  lq          $a3, 0x60($sp)
    ctx->pc = 0x107bc4u;
    SET_GPR_VEC(ctx, 7, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_107bc8:
    // 0x107bc8: 0xafa40058  sw          $a0, 0x58($sp)
    ctx->pc = 0x107bc8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 88), GPR_U32(ctx, 4));
label_107bcc:
    // 0x107bcc: 0x205102a  slt         $v0, $s0, $a1
    ctx->pc = 0x107bccu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
label_107bd0:
    // 0x107bd0: 0x1440fff1  bnez        $v0, . + 4 + (-0xF << 2)
label_107bd4:
    if (ctx->pc == 0x107BD4u) {
        ctx->pc = 0x107BD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x107BD0u;
        // 0x107bd4: 0x7ba80070  lq          $t0, 0x70($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 8, READ128(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x107BD8u;
        goto label_107bd8;
    }
    ctx->pc = 0x107BD0u;
    {
        const bool branch_taken_0x107bd0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x107BD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x107BD0u;
        // 0x107bd4: 0x7ba80070  lq          $t0, 0x70($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 8, READ128(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x107bd0) {
            ctx->pc = 0x107B98u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_107b98;
        }
    }
    ctx->pc = 0x107BD8u;
label_107bd8:
    // 0x107bd8: 0x10000003  b           . + 4 + (0x3 << 2)
label_107bdc:
    if (ctx->pc == 0x107BDCu) {
        ctx->pc = 0x107BDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x107BD8u;
        // 0x107bdc: 0x8fa20054  lw          $v0, 0x54($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 84)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x107BE0u;
        goto label_107be0;
    }
    ctx->pc = 0x107BD8u;
    {
        const bool branch_taken_0x107bd8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x107BDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x107BD8u;
        // 0x107bdc: 0x8fa20054  lw          $v0, 0x54($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 84)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x107bd8) {
            ctx->pc = 0x107BE8u;
            goto label_107be8;
        }
    }
    ctx->pc = 0x107BE0u;
label_107be0:
    // 0x107be0: 0x251a02b  sltu        $s4, $s2, $s1
    ctx->pc = 0x107be0u;
    SET_GPR_U64(ctx, 20, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)GPR_U64(ctx, 17)) ? 1 : 0);
label_107be4:
    // 0x107be4: 0x8fa20054  lw          $v0, 0x54($sp)
    ctx->pc = 0x107be4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 84)));
label_107be8:
    // 0x107be8: 0x10400012  beqz        $v0, . + 4 + (0x12 << 2)
label_107bec:
    if (ctx->pc == 0x107BECu) {
        ctx->pc = 0x107BECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x107BE8u;
        // 0x107bec: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x107BF0u;
        goto label_107bf0;
    }
    ctx->pc = 0x107BE8u;
    {
        const bool branch_taken_0x107be8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x107BECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x107BE8u;
        // 0x107bec: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x107be8) {
            ctx->pc = 0x107C34u;
            goto label_107c34;
        }
    }
    ctx->pc = 0x107BF0u;
label_107bf0:
    // 0x107bf0: 0x27b30020  addiu       $s3, $sp, 0x20
    ctx->pc = 0x107bf0u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
label_107bf4:
    // 0x107bf4: 0x0  nop
    ctx->pc = 0x107bf4u;
    // NOP
label_107bf8:
    // 0x107bf8: 0x2701021  addu        $v0, $s3, $s0
    ctx->pc = 0x107bf8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 16)));
label_107bfc:
    // 0x107bfc: 0x8fa40048  lw          $a0, 0x48($sp)
    ctx->pc = 0x107bfcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
label_107c00:
    // 0x107c00: 0x80460000  lb          $a2, 0x0($v0)
    ctx->pc = 0x107c00u;
    SET_GPR_S32(ctx, 6, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
label_107c04:
    // 0x107c04: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x107c04u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_107c08:
    // 0x107c08: 0x8fa5005c  lw          $a1, 0x5C($sp)
    ctx->pc = 0x107c08u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 92)));
label_107c0c:
    // 0x107c0c: 0x8fa30044  lw          $v1, 0x44($sp)
    ctx->pc = 0x107c0cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
label_107c10:
    // 0x107c10: 0x60f809  jalr        $v1
label_107c14:
    if (ctx->pc == 0x107C14u) {
        ctx->pc = 0x107C14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x107C10u;
        // 0x107c14: 0x7fa80070  sq          $t0, 0x70($sp) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x107C18u;
        goto label_107c18;
    }
    ctx->pc = 0x107C10u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x107C18u);
        ctx->pc = 0x107C14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x107C10u;
        // 0x107c14: 0x7fa80070  sq          $t0, 0x70($sp) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 8));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x107C10u, 0x107C18u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x107C18u;
label_107c18:
    // 0x107c18: 0x8fa40058  lw          $a0, 0x58($sp)
    ctx->pc = 0x107c18u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 88)));
label_107c1c:
    // 0x107c1c: 0x8fa50054  lw          $a1, 0x54($sp)
    ctx->pc = 0x107c1cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 84)));
label_107c20:
    // 0x107c20: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x107c20u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
label_107c24:
    // 0x107c24: 0x7ba80070  lq          $t0, 0x70($sp)
    ctx->pc = 0x107c24u;
    SET_GPR_VEC(ctx, 8, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_107c28:
    // 0x107c28: 0x205102a  slt         $v0, $s0, $a1
    ctx->pc = 0x107c28u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
label_107c2c:
    // 0x107c2c: 0x1440fff2  bnez        $v0, . + 4 + (-0xE << 2)
label_107c30:
    if (ctx->pc == 0x107C30u) {
        ctx->pc = 0x107C30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x107C2Cu;
        // 0x107c30: 0xafa40058  sw          $a0, 0x58($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 88), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x107C34u;
        goto label_107c34;
    }
    ctx->pc = 0x107C2Cu;
    {
        const bool branch_taken_0x107c2c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x107C30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x107C2Cu;
        // 0x107c30: 0xafa40058  sw          $a0, 0x58($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 88), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x107c2c) {
            ctx->pc = 0x107BF8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_107bf8;
        }
    }
    ctx->pc = 0x107C34u;
label_107c34:
    // 0x107c34: 0x1900000c  blez        $t0, . + 4 + (0xC << 2)
label_107c38:
    if (ctx->pc == 0x107C38u) {
        ctx->pc = 0x107C3Cu;
        goto label_107c3c;
    }
    ctx->pc = 0x107C34u;
    {
        const bool branch_taken_0x107c34 = (GPR_S64(ctx, 8) <= 0);
        if (branch_taken_0x107c34) {
            ctx->pc = 0x107C68u;
            goto label_107c68;
        }
    }
    ctx->pc = 0x107C3Cu;
label_107c3c:
    // 0x107c3c: 0x100802d  daddu       $s0, $t0, $zero
    ctx->pc = 0x107c3cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
label_107c40:
    // 0x107c40: 0x8fa40048  lw          $a0, 0x48($sp)
    ctx->pc = 0x107c40u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
label_107c44:
    // 0x107c44: 0x24060030  addiu       $a2, $zero, 0x30
    ctx->pc = 0x107c44u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
label_107c48:
    // 0x107c48: 0x8fa5005c  lw          $a1, 0x5C($sp)
    ctx->pc = 0x107c48u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 92)));
label_107c4c:
    // 0x107c4c: 0x8fa30044  lw          $v1, 0x44($sp)
    ctx->pc = 0x107c4cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
label_107c50:
    // 0x107c50: 0x60f809  jalr        $v1
label_107c54:
    if (ctx->pc == 0x107C54u) {
        ctx->pc = 0x107C54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x107C50u;
        // 0x107c54: 0x2610ffff  addiu       $s0, $s0, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x107C58u;
        goto label_107c58;
    }
    ctx->pc = 0x107C50u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x107C58u);
        ctx->pc = 0x107C54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x107C50u;
        // 0x107c54: 0x2610ffff  addiu       $s0, $s0, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x107C50u, 0x107C58u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x107C58u;
label_107c58:
    // 0x107c58: 0x8fa40058  lw          $a0, 0x58($sp)
    ctx->pc = 0x107c58u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 88)));
label_107c5c:
    // 0x107c5c: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x107c5cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
label_107c60:
    // 0x107c60: 0x1600fff7  bnez        $s0, . + 4 + (-0x9 << 2)
label_107c64:
    if (ctx->pc == 0x107C64u) {
        ctx->pc = 0x107C64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x107C60u;
        // 0x107c64: 0xafa40058  sw          $a0, 0x58($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 88), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x107C68u;
        goto label_107c68;
    }
    ctx->pc = 0x107C60u;
    {
        const bool branch_taken_0x107c60 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x107C64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x107C60u;
        // 0x107c64: 0xafa40058  sw          $a0, 0x58($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 88), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x107c60) {
            ctx->pc = 0x107C40u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_107c40;
        }
    }
    ctx->pc = 0x107C68u;
label_107c68:
    // 0x107c68: 0x52800062  beql        $s4, $zero, . + 4 + (0x62 << 2)
label_107c6c:
    if (ctx->pc == 0x107C6Cu) {
        ctx->pc = 0x107C6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x107C68u;
        // 0x107c6c: 0x92c50000  lbu         $a1, 0x0($s6) (Delay Slot)
        SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 22), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x107C70u;
        goto label_107c70;
    }
    ctx->pc = 0x107C68u;
    {
        const bool branch_taken_0x107c68 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        if (branch_taken_0x107c68) {
            ctx->pc = 0x107C6Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x107C68u;
            // 0x107c6c: 0x92c50000  lbu         $a1, 0x0($s6) (Delay Slot)
            SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 22), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x107DF4u;
            goto label_107df4;
        }
    }
    ctx->pc = 0x107C70u;
label_107c70:
    // 0x107c70: 0x82460000  lb          $a2, 0x0($s2)
    ctx->pc = 0x107c70u;
    SET_GPR_S32(ctx, 6, (int8_t)READ8(ADD32(GPR_U32(ctx, 18), 0)));
label_107c74:
    // 0x107c74: 0x8fa40048  lw          $a0, 0x48($sp)
    ctx->pc = 0x107c74u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
label_107c78:
    // 0x107c78: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x107c78u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
label_107c7c:
    // 0x107c7c: 0x8fa30044  lw          $v1, 0x44($sp)
    ctx->pc = 0x107c7cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
label_107c80:
    // 0x107c80: 0x60f809  jalr        $v1
label_107c84:
    if (ctx->pc == 0x107C84u) {
        ctx->pc = 0x107C84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x107C80u;
        // 0x107c84: 0x8fa5005c  lw          $a1, 0x5C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 92)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x107C88u;
        goto label_107c88;
    }
    ctx->pc = 0x107C80u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x107C88u);
        ctx->pc = 0x107C84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x107C80u;
        // 0x107c84: 0x8fa5005c  lw          $a1, 0x5C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 92)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x107C80u, 0x107C88u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x107C88u;
label_107c88:
    // 0x107c88: 0x8fa40058  lw          $a0, 0x58($sp)
    ctx->pc = 0x107c88u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 88)));
label_107c8c:
    // 0x107c8c: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x107c8cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
label_107c90:
    // 0x107c90: 0x251102b  sltu        $v0, $s2, $s1
    ctx->pc = 0x107c90u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)GPR_U64(ctx, 17)) ? 1 : 0);
label_107c94:
    // 0x107c94: 0x1440fff6  bnez        $v0, . + 4 + (-0xA << 2)
label_107c98:
    if (ctx->pc == 0x107C98u) {
        ctx->pc = 0x107C98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x107C94u;
        // 0x107c98: 0xafa40058  sw          $a0, 0x58($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 88), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x107C9Cu;
        goto label_107c9c;
    }
    ctx->pc = 0x107C94u;
    {
        const bool branch_taken_0x107c94 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x107C98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x107C94u;
        // 0x107c98: 0xafa40058  sw          $a0, 0x58($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 88), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x107c94) {
            ctx->pc = 0x107C70u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_107c70;
        }
    }
    ctx->pc = 0x107C9Cu;
label_107c9c:
    // 0x107c9c: 0x10000055  b           . + 4 + (0x55 << 2)
label_107ca0:
    if (ctx->pc == 0x107CA0u) {
        ctx->pc = 0x107CA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x107C9Cu;
        // 0x107ca0: 0x92c50000  lbu         $a1, 0x0($s6) (Delay Slot)
        SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 22), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x107CA4u;
        goto label_107ca4;
    }
    ctx->pc = 0x107C9Cu;
    {
        const bool branch_taken_0x107c9c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x107CA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x107C9Cu;
        // 0x107ca0: 0x92c50000  lbu         $a1, 0x0($s6) (Delay Slot)
        SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 22), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x107c9c) {
            ctx->pc = 0x107DF4u;
            goto label_107df4;
        }
    }
    ctx->pc = 0x107CA4u;
label_107ca4:
    // 0x107ca4: 0x8fa50050  lw          $a1, 0x50($sp)
    ctx->pc = 0x107ca4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
label_107ca8:
    // 0x107ca8: 0x18a00015  blez        $a1, . + 4 + (0x15 << 2)
label_107cac:
    if (ctx->pc == 0x107CACu) {
        ctx->pc = 0x107CACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x107CA8u;
        // 0x107cac: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x107CB0u;
        goto label_107cb0;
    }
    ctx->pc = 0x107CA8u;
    {
        const bool branch_taken_0x107ca8 = (GPR_S64(ctx, 5) <= 0);
        ctx->pc = 0x107CACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x107CA8u;
        // 0x107cac: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x107ca8) {
            ctx->pc = 0x107D00u;
            goto label_107d00;
        }
    }
    ctx->pc = 0x107CB0u;
label_107cb0:
    // 0x107cb0: 0x251a02b  sltu        $s4, $s2, $s1
    ctx->pc = 0x107cb0u;
    SET_GPR_U64(ctx, 20, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)GPR_U64(ctx, 17)) ? 1 : 0);
label_107cb4:
    // 0x107cb4: 0x0  nop
    ctx->pc = 0x107cb4u;
    // NOP
label_107cb8:
    // 0x107cb8: 0x8fa40048  lw          $a0, 0x48($sp)
    ctx->pc = 0x107cb8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
label_107cbc:
    // 0x107cbc: 0xe0302d  daddu       $a2, $a3, $zero
    ctx->pc = 0x107cbcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_107cc0:
    // 0x107cc0: 0x8fa5005c  lw          $a1, 0x5C($sp)
    ctx->pc = 0x107cc0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 92)));
label_107cc4:
    // 0x107cc4: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x107cc4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_107cc8:
    // 0x107cc8: 0x8fa30044  lw          $v1, 0x44($sp)
    ctx->pc = 0x107cc8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
label_107ccc:
    // 0x107ccc: 0x7fa70060  sq          $a3, 0x60($sp)
    ctx->pc = 0x107cccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 7));
label_107cd0:
    // 0x107cd0: 0x60f809  jalr        $v1
label_107cd4:
    if (ctx->pc == 0x107CD4u) {
        ctx->pc = 0x107CD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x107CD0u;
        // 0x107cd4: 0x7fa80070  sq          $t0, 0x70($sp) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x107CD8u;
        goto label_107cd8;
    }
    ctx->pc = 0x107CD0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x107CD8u);
        ctx->pc = 0x107CD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x107CD0u;
        // 0x107cd4: 0x7fa80070  sq          $t0, 0x70($sp) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 8));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x107CD0u, 0x107CD8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x107CD8u;
label_107cd8:
    // 0x107cd8: 0x8fa40058  lw          $a0, 0x58($sp)
    ctx->pc = 0x107cd8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 88)));
label_107cdc:
    // 0x107cdc: 0x8fa50050  lw          $a1, 0x50($sp)
    ctx->pc = 0x107cdcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
label_107ce0:
    // 0x107ce0: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x107ce0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
label_107ce4:
    // 0x107ce4: 0x7ba70060  lq          $a3, 0x60($sp)
    ctx->pc = 0x107ce4u;
    SET_GPR_VEC(ctx, 7, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_107ce8:
    // 0x107ce8: 0xafa40058  sw          $a0, 0x58($sp)
    ctx->pc = 0x107ce8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 88), GPR_U32(ctx, 4));
label_107cec:
    // 0x107cec: 0x205102a  slt         $v0, $s0, $a1
    ctx->pc = 0x107cecu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
label_107cf0:
    // 0x107cf0: 0x1440fff1  bnez        $v0, . + 4 + (-0xF << 2)
label_107cf4:
    if (ctx->pc == 0x107CF4u) {
        ctx->pc = 0x107CF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x107CF0u;
        // 0x107cf4: 0x7ba80070  lq          $t0, 0x70($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 8, READ128(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x107CF8u;
        goto label_107cf8;
    }
    ctx->pc = 0x107CF0u;
    {
        const bool branch_taken_0x107cf0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x107CF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x107CF0u;
        // 0x107cf4: 0x7ba80070  lq          $t0, 0x70($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 8, READ128(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x107cf0) {
            ctx->pc = 0x107CB8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_107cb8;
        }
    }
    ctx->pc = 0x107CF8u;
label_107cf8:
    // 0x107cf8: 0x10000003  b           . + 4 + (0x3 << 2)
label_107cfc:
    if (ctx->pc == 0x107CFCu) {
        ctx->pc = 0x107CFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x107CF8u;
        // 0x107cfc: 0x8fa20054  lw          $v0, 0x54($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 84)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x107D00u;
        goto label_107d00;
    }
    ctx->pc = 0x107CF8u;
    {
        const bool branch_taken_0x107cf8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x107CFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x107CF8u;
        // 0x107cfc: 0x8fa20054  lw          $v0, 0x54($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 84)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x107cf8) {
            ctx->pc = 0x107D08u;
            goto label_107d08;
        }
    }
    ctx->pc = 0x107D00u;
label_107d00:
    // 0x107d00: 0x251a02b  sltu        $s4, $s2, $s1
    ctx->pc = 0x107d00u;
    SET_GPR_U64(ctx, 20, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)GPR_U64(ctx, 17)) ? 1 : 0);
label_107d04:
    // 0x107d04: 0x8fa20054  lw          $v0, 0x54($sp)
    ctx->pc = 0x107d04u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 84)));
label_107d08:
    // 0x107d08: 0x10400012  beqz        $v0, . + 4 + (0x12 << 2)
label_107d0c:
    if (ctx->pc == 0x107D0Cu) {
        ctx->pc = 0x107D0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x107D08u;
        // 0x107d0c: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x107D10u;
        goto label_107d10;
    }
    ctx->pc = 0x107D08u;
    {
        const bool branch_taken_0x107d08 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x107D0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x107D08u;
        // 0x107d0c: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x107d08) {
            ctx->pc = 0x107D54u;
            goto label_107d54;
        }
    }
    ctx->pc = 0x107D10u;
label_107d10:
    // 0x107d10: 0x27b30020  addiu       $s3, $sp, 0x20
    ctx->pc = 0x107d10u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
label_107d14:
    // 0x107d14: 0x0  nop
    ctx->pc = 0x107d14u;
    // NOP
label_107d18:
    // 0x107d18: 0x2701021  addu        $v0, $s3, $s0
    ctx->pc = 0x107d18u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 16)));
label_107d1c:
    // 0x107d1c: 0x8fa40048  lw          $a0, 0x48($sp)
    ctx->pc = 0x107d1cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
label_107d20:
    // 0x107d20: 0x80460000  lb          $a2, 0x0($v0)
    ctx->pc = 0x107d20u;
    SET_GPR_S32(ctx, 6, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
label_107d24:
    // 0x107d24: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x107d24u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_107d28:
    // 0x107d28: 0x8fa5005c  lw          $a1, 0x5C($sp)
    ctx->pc = 0x107d28u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 92)));
label_107d2c:
    // 0x107d2c: 0x8fa30044  lw          $v1, 0x44($sp)
    ctx->pc = 0x107d2cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
label_107d30:
    // 0x107d30: 0x60f809  jalr        $v1
label_107d34:
    if (ctx->pc == 0x107D34u) {
        ctx->pc = 0x107D34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x107D30u;
        // 0x107d34: 0x7fa80070  sq          $t0, 0x70($sp) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x107D38u;
        goto label_107d38;
    }
    ctx->pc = 0x107D30u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x107D38u);
        ctx->pc = 0x107D34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x107D30u;
        // 0x107d34: 0x7fa80070  sq          $t0, 0x70($sp) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 8));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x107D30u, 0x107D38u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x107D38u;
label_107d38:
    // 0x107d38: 0x8fa40058  lw          $a0, 0x58($sp)
    ctx->pc = 0x107d38u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 88)));
label_107d3c:
    // 0x107d3c: 0x8fa50054  lw          $a1, 0x54($sp)
    ctx->pc = 0x107d3cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 84)));
label_107d40:
    // 0x107d40: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x107d40u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
label_107d44:
    // 0x107d44: 0x7ba80070  lq          $t0, 0x70($sp)
    ctx->pc = 0x107d44u;
    SET_GPR_VEC(ctx, 8, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_107d48:
    // 0x107d48: 0x205102a  slt         $v0, $s0, $a1
    ctx->pc = 0x107d48u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
label_107d4c:
    // 0x107d4c: 0x1440fff2  bnez        $v0, . + 4 + (-0xE << 2)
label_107d50:
    if (ctx->pc == 0x107D50u) {
        ctx->pc = 0x107D50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x107D4Cu;
        // 0x107d50: 0xafa40058  sw          $a0, 0x58($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 88), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x107D54u;
        goto label_107d54;
    }
    ctx->pc = 0x107D4Cu;
    {
        const bool branch_taken_0x107d4c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x107D50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x107D4Cu;
        // 0x107d50: 0xafa40058  sw          $a0, 0x58($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 88), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x107d4c) {
            ctx->pc = 0x107D18u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_107d18;
        }
    }
    ctx->pc = 0x107D54u;
label_107d54:
    // 0x107d54: 0x1900000c  blez        $t0, . + 4 + (0xC << 2)
label_107d58:
    if (ctx->pc == 0x107D58u) {
        ctx->pc = 0x107D5Cu;
        goto label_107d5c;
    }
    ctx->pc = 0x107D54u;
    {
        const bool branch_taken_0x107d54 = (GPR_S64(ctx, 8) <= 0);
        if (branch_taken_0x107d54) {
            ctx->pc = 0x107D88u;
            goto label_107d88;
        }
    }
    ctx->pc = 0x107D5Cu;
label_107d5c:
    // 0x107d5c: 0x100802d  daddu       $s0, $t0, $zero
    ctx->pc = 0x107d5cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
label_107d60:
    // 0x107d60: 0x8fa40048  lw          $a0, 0x48($sp)
    ctx->pc = 0x107d60u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
label_107d64:
    // 0x107d64: 0x24060030  addiu       $a2, $zero, 0x30
    ctx->pc = 0x107d64u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
label_107d68:
    // 0x107d68: 0x8fa5005c  lw          $a1, 0x5C($sp)
    ctx->pc = 0x107d68u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 92)));
label_107d6c:
    // 0x107d6c: 0x8fa30044  lw          $v1, 0x44($sp)
    ctx->pc = 0x107d6cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
label_107d70:
    // 0x107d70: 0x60f809  jalr        $v1
label_107d74:
    if (ctx->pc == 0x107D74u) {
        ctx->pc = 0x107D74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x107D70u;
        // 0x107d74: 0x2610ffff  addiu       $s0, $s0, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x107D78u;
        goto label_107d78;
    }
    ctx->pc = 0x107D70u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x107D78u);
        ctx->pc = 0x107D74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x107D70u;
        // 0x107d74: 0x2610ffff  addiu       $s0, $s0, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x107D70u, 0x107D78u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x107D78u;
label_107d78:
    // 0x107d78: 0x8fa40058  lw          $a0, 0x58($sp)
    ctx->pc = 0x107d78u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 88)));
label_107d7c:
    // 0x107d7c: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x107d7cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
label_107d80:
    // 0x107d80: 0x1600fff7  bnez        $s0, . + 4 + (-0x9 << 2)
label_107d84:
    if (ctx->pc == 0x107D84u) {
        ctx->pc = 0x107D84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x107D80u;
        // 0x107d84: 0xafa40058  sw          $a0, 0x58($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 88), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x107D88u;
        goto label_107d88;
    }
    ctx->pc = 0x107D80u;
    {
        const bool branch_taken_0x107d80 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x107D84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x107D80u;
        // 0x107d84: 0xafa40058  sw          $a0, 0x58($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 88), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x107d80) {
            ctx->pc = 0x107D60u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_107d60;
        }
    }
    ctx->pc = 0x107D88u;
label_107d88:
    // 0x107d88: 0x5280001a  beql        $s4, $zero, . + 4 + (0x1A << 2)
label_107d8c:
    if (ctx->pc == 0x107D8Cu) {
        ctx->pc = 0x107D8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x107D88u;
        // 0x107d8c: 0x92c50000  lbu         $a1, 0x0($s6) (Delay Slot)
        SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 22), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x107D90u;
        goto label_107d90;
    }
    ctx->pc = 0x107D88u;
    {
        const bool branch_taken_0x107d88 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        if (branch_taken_0x107d88) {
            ctx->pc = 0x107D8Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x107D88u;
            // 0x107d8c: 0x92c50000  lbu         $a1, 0x0($s6) (Delay Slot)
            SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 22), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x107DF4u;
            goto label_107df4;
        }
    }
    ctx->pc = 0x107D90u;
label_107d90:
    // 0x107d90: 0x82460000  lb          $a2, 0x0($s2)
    ctx->pc = 0x107d90u;
    SET_GPR_S32(ctx, 6, (int8_t)READ8(ADD32(GPR_U32(ctx, 18), 0)));
label_107d94:
    // 0x107d94: 0x8fa40048  lw          $a0, 0x48($sp)
    ctx->pc = 0x107d94u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
label_107d98:
    // 0x107d98: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x107d98u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
label_107d9c:
    // 0x107d9c: 0x8fa30044  lw          $v1, 0x44($sp)
    ctx->pc = 0x107d9cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
label_107da0:
    // 0x107da0: 0x60f809  jalr        $v1
label_107da4:
    if (ctx->pc == 0x107DA4u) {
        ctx->pc = 0x107DA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x107DA0u;
        // 0x107da4: 0x8fa5005c  lw          $a1, 0x5C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 92)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x107DA8u;
        goto label_107da8;
    }
    ctx->pc = 0x107DA0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x107DA8u);
        ctx->pc = 0x107DA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x107DA0u;
        // 0x107da4: 0x8fa5005c  lw          $a1, 0x5C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 92)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x107DA0u, 0x107DA8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x107DA8u;
label_107da8:
    // 0x107da8: 0x8fa40058  lw          $a0, 0x58($sp)
    ctx->pc = 0x107da8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 88)));
label_107dac:
    // 0x107dac: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x107dacu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
label_107db0:
    // 0x107db0: 0x251102b  sltu        $v0, $s2, $s1
    ctx->pc = 0x107db0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)GPR_U64(ctx, 17)) ? 1 : 0);
label_107db4:
    // 0x107db4: 0x1440fff6  bnez        $v0, . + 4 + (-0xA << 2)
label_107db8:
    if (ctx->pc == 0x107DB8u) {
        ctx->pc = 0x107DB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x107DB4u;
        // 0x107db8: 0xafa40058  sw          $a0, 0x58($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 88), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x107DBCu;
        goto label_107dbc;
    }
    ctx->pc = 0x107DB4u;
    {
        const bool branch_taken_0x107db4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x107DB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x107DB4u;
        // 0x107db8: 0xafa40058  sw          $a0, 0x58($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 88), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x107db4) {
            ctx->pc = 0x107D90u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_107d90;
        }
    }
    ctx->pc = 0x107DBCu;
label_107dbc:
    // 0x107dbc: 0x1000000d  b           . + 4 + (0xD << 2)
label_107dc0:
    if (ctx->pc == 0x107DC0u) {
        ctx->pc = 0x107DC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x107DBCu;
        // 0x107dc0: 0x92c50000  lbu         $a1, 0x0($s6) (Delay Slot)
        SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 22), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x107DC4u;
        goto label_107dc4;
    }
    ctx->pc = 0x107DBCu;
    {
        const bool branch_taken_0x107dbc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x107DC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x107DBCu;
        // 0x107dc0: 0x92c50000  lbu         $a1, 0x0($s6) (Delay Slot)
        SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 22), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x107dbc) {
            ctx->pc = 0x107DF4u;
            goto label_107df4;
        }
    }
    ctx->pc = 0x107DC4u;
label_107dc4:
    // 0x107dc4: 0x10c0000a  beqz        $a2, . + 4 + (0xA << 2)
label_107dc8:
    if (ctx->pc == 0x107DC8u) {
        ctx->pc = 0x107DC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x107DC4u;
        // 0x107dc8: 0x8fa40048  lw          $a0, 0x48($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x107DCCu;
        goto label_107dcc;
    }
    ctx->pc = 0x107DC4u;
    {
        const bool branch_taken_0x107dc4 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x107DC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x107DC4u;
        // 0x107dc8: 0x8fa40048  lw          $a0, 0x48($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x107dc4) {
            ctx->pc = 0x107DF0u;
            goto label_107df0;
        }
    }
    ctx->pc = 0x107DCCu;
label_107dcc:
    // 0x107dcc: 0x26d70001  addiu       $s7, $s6, 0x1
    ctx->pc = 0x107dccu;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 22), 1));
label_107dd0:
    // 0x107dd0: 0x8fa5005c  lw          $a1, 0x5C($sp)
    ctx->pc = 0x107dd0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 92)));
label_107dd4:
    // 0x107dd4: 0x8fa30044  lw          $v1, 0x44($sp)
    ctx->pc = 0x107dd4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
label_107dd8:
    // 0x107dd8: 0x60f809  jalr        $v1
label_107ddc:
    if (ctx->pc == 0x107DDCu) {
        ctx->pc = 0x107DE0u;
        goto label_107de0;
    }
    ctx->pc = 0x107DD8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x107DE0u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x107DD8u, 0x107DE0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x107DE0u;
label_107de0:
    // 0x107de0: 0x8fa40058  lw          $a0, 0x58($sp)
    ctx->pc = 0x107de0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 88)));
label_107de4:
    // 0x107de4: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x107de4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
label_107de8:
    // 0x107de8: 0x1000fe3e  b           . + 4 + (-0x1C2 << 2)
label_107dec:
    if (ctx->pc == 0x107DECu) {
        ctx->pc = 0x107DECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x107DE8u;
        // 0x107dec: 0xafa40058  sw          $a0, 0x58($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 88), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x107DF0u;
        goto label_107df0;
    }
    ctx->pc = 0x107DE8u;
    {
        const bool branch_taken_0x107de8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x107DECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x107DE8u;
        // 0x107dec: 0xafa40058  sw          $a0, 0x58($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 88), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x107de8) {
            ctx->pc = 0x1076E4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1076e4;
        }
    }
    ctx->pc = 0x107DF0u;
label_107df0:
    // 0x107df0: 0x26d70001  addiu       $s7, $s6, 0x1
    ctx->pc = 0x107df0u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 22), 1));
label_107df4:
    // 0x107df4: 0x2e5b00b  movn        $s6, $s7, $a1
    ctx->pc = 0x107df4u;
    if (GPR_U64(ctx, 5) != 0) SET_GPR_VEC(ctx, 22, GPR_VEC(ctx, 23));
label_107df8:
    // 0x107df8: 0x92c20000  lbu         $v0, 0x0($s6)
    ctx->pc = 0x107df8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 22), 0)));
label_107dfc:
    // 0x107dfc: 0x1440fcea  bnez        $v0, . + 4 + (-0x316 << 2)
label_107e00:
    if (ctx->pc == 0x107E00u) {
        ctx->pc = 0x107E00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x107DFCu;
        // 0x107e00: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x107E04u;
        goto label_107e04;
    }
    ctx->pc = 0x107DFCu;
    {
        const bool branch_taken_0x107dfc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x107E00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x107DFCu;
        // 0x107e00: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x107dfc) {
            ctx->pc = 0x1071A8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1071a8;
        }
    }
    ctx->pc = 0x107E04u;
label_107e04:
    // 0x107e04: 0x10000004  b           . + 4 + (0x4 << 2)
label_107e08:
    if (ctx->pc == 0x107E08u) {
        ctx->pc = 0x107E08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x107E04u;
        // 0x107e08: 0x8fa40048  lw          $a0, 0x48($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x107E0Cu;
        goto label_107e0c;
    }
    ctx->pc = 0x107E04u;
    {
        const bool branch_taken_0x107e04 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x107E08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x107E04u;
        // 0x107e08: 0x8fa40048  lw          $a0, 0x48($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x107e04) {
            ctx->pc = 0x107E18u;
            goto label_107e18;
        }
    }
    ctx->pc = 0x107E0Cu;
label_107e0c:
    // 0x107e0c: 0x27a50040  addiu       $a1, $sp, 0x40
    ctx->pc = 0x107e0cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
label_107e10:
    // 0x107e10: 0xafa5005c  sw          $a1, 0x5C($sp)
    ctx->pc = 0x107e10u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 92), GPR_U32(ctx, 5));
label_107e14:
    // 0x107e14: 0x8fa40048  lw          $a0, 0x48($sp)
    ctx->pc = 0x107e14u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
label_107e18:
    // 0x107e18: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x107e18u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_107e1c:
    // 0x107e1c: 0x8fa30044  lw          $v1, 0x44($sp)
    ctx->pc = 0x107e1cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
label_107e20:
    // 0x107e20: 0x60f809  jalr        $v1
label_107e24:
    if (ctx->pc == 0x107E24u) {
        ctx->pc = 0x107E24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x107E20u;
        // 0x107e24: 0x8fa5005c  lw          $a1, 0x5C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 92)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x107E28u;
        goto label_107e28;
    }
    ctx->pc = 0x107E20u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x107E28u);
        ctx->pc = 0x107E24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x107E20u;
        // 0x107e24: 0x8fa5005c  lw          $a1, 0x5C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 92)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x107E20u, 0x107E28u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x107E28u;
label_107e28:
    // 0x107e28: 0x8fa20058  lw          $v0, 0x58($sp)
    ctx->pc = 0x107e28u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 88)));
label_107e2c:
    // 0x107e2c: 0xdfbf0110  ld          $ra, 0x110($sp)
    ctx->pc = 0x107e2cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 272)));
label_107e30:
    // 0x107e30: 0xdfbe0100  ld          $fp, 0x100($sp)
    ctx->pc = 0x107e30u;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 256)));
label_107e34:
    // 0x107e34: 0xdfb700f0  ld          $s7, 0xF0($sp)
    ctx->pc = 0x107e34u;
    SET_GPR_U64(ctx, 23, READ64(ADD32(GPR_U32(ctx, 29), 240)));
label_107e38:
    // 0x107e38: 0xdfb600e0  ld          $s6, 0xE0($sp)
    ctx->pc = 0x107e38u;
    SET_GPR_U64(ctx, 22, READ64(ADD32(GPR_U32(ctx, 29), 224)));
label_107e3c:
    // 0x107e3c: 0xdfb500d0  ld          $s5, 0xD0($sp)
    ctx->pc = 0x107e3cu;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 208)));
label_107e40:
    // 0x107e40: 0xdfb400c0  ld          $s4, 0xC0($sp)
    ctx->pc = 0x107e40u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 192)));
label_107e44:
    // 0x107e44: 0xdfb300b0  ld          $s3, 0xB0($sp)
    ctx->pc = 0x107e44u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 176)));
label_107e48:
    // 0x107e48: 0xdfb200a0  ld          $s2, 0xA0($sp)
    ctx->pc = 0x107e48u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 160)));
label_107e4c:
    // 0x107e4c: 0xdfb10090  ld          $s1, 0x90($sp)
    ctx->pc = 0x107e4cu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 144)));
label_107e50:
    // 0x107e50: 0xdfb00080  ld          $s0, 0x80($sp)
    ctx->pc = 0x107e50u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 128)));
label_107e54:
    // 0x107e54: 0x3e00008  jr          $ra
label_107e58:
    if (ctx->pc == 0x107E58u) {
        ctx->pc = 0x107E58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x107E54u;
        // 0x107e58: 0x27bd0120  addiu       $sp, $sp, 0x120 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 288));
        ctx->in_delay_slot = false;
        ctx->pc = 0x107E5Cu;
        goto label_107e5c;
    }
    ctx->pc = 0x107E54u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x107E58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x107E54u;
        // 0x107e58: 0x27bd0120  addiu       $sp, $sp, 0x120 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 288));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x107E54u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x107E5Cu;
label_107e5c:
    // 0x107e5c: 0x0  nop
    ctx->pc = 0x107e5cu;
    // NOP
    ctx->pc = 0x107e60u;
}
