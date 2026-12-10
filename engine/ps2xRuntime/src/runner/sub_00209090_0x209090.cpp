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

// Function: sub_00209090
// Address: 0x209090 - 0x2097d0
void sub_00209090_0x209090(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00209090_0x209090");
#endif

    switch (ctx->pc) {
        case 0x209090u: goto label_209090;
        case 0x209094u: goto label_209094;
        case 0x209098u: goto label_209098;
        case 0x20909cu: goto label_20909c;
        case 0x2090a0u: goto label_2090a0;
        case 0x2090a4u: goto label_2090a4;
        case 0x2090a8u: goto label_2090a8;
        case 0x2090acu: goto label_2090ac;
        case 0x2090b0u: goto label_2090b0;
        case 0x2090b4u: goto label_2090b4;
        case 0x2090b8u: goto label_2090b8;
        case 0x2090bcu: goto label_2090bc;
        case 0x2090c0u: goto label_2090c0;
        case 0x2090c4u: goto label_2090c4;
        case 0x2090c8u: goto label_2090c8;
        case 0x2090ccu: goto label_2090cc;
        case 0x2090d0u: goto label_2090d0;
        case 0x2090d4u: goto label_2090d4;
        case 0x2090d8u: goto label_2090d8;
        case 0x2090dcu: goto label_2090dc;
        case 0x2090e0u: goto label_2090e0;
        case 0x2090e4u: goto label_2090e4;
        case 0x2090e8u: goto label_2090e8;
        case 0x2090ecu: goto label_2090ec;
        case 0x2090f0u: goto label_2090f0;
        case 0x2090f4u: goto label_2090f4;
        case 0x2090f8u: goto label_2090f8;
        case 0x2090fcu: goto label_2090fc;
        case 0x209100u: goto label_209100;
        case 0x209104u: goto label_209104;
        case 0x209108u: goto label_209108;
        case 0x20910cu: goto label_20910c;
        case 0x209110u: goto label_209110;
        case 0x209114u: goto label_209114;
        case 0x209118u: goto label_209118;
        case 0x20911cu: goto label_20911c;
        case 0x209120u: goto label_209120;
        case 0x209124u: goto label_209124;
        case 0x209128u: goto label_209128;
        case 0x20912cu: goto label_20912c;
        case 0x209130u: goto label_209130;
        case 0x209134u: goto label_209134;
        case 0x209138u: goto label_209138;
        case 0x20913cu: goto label_20913c;
        case 0x209140u: goto label_209140;
        case 0x209144u: goto label_209144;
        case 0x209148u: goto label_209148;
        case 0x20914cu: goto label_20914c;
        case 0x209150u: goto label_209150;
        case 0x209154u: goto label_209154;
        case 0x209158u: goto label_209158;
        case 0x20915cu: goto label_20915c;
        case 0x209160u: goto label_209160;
        case 0x209164u: goto label_209164;
        case 0x209168u: goto label_209168;
        case 0x20916cu: goto label_20916c;
        case 0x209170u: goto label_209170;
        case 0x209174u: goto label_209174;
        case 0x209178u: goto label_209178;
        case 0x20917cu: goto label_20917c;
        case 0x209180u: goto label_209180;
        case 0x209184u: goto label_209184;
        case 0x209188u: goto label_209188;
        case 0x20918cu: goto label_20918c;
        case 0x209190u: goto label_209190;
        case 0x209194u: goto label_209194;
        case 0x209198u: goto label_209198;
        case 0x20919cu: goto label_20919c;
        case 0x2091a0u: goto label_2091a0;
        case 0x2091a4u: goto label_2091a4;
        case 0x2091a8u: goto label_2091a8;
        case 0x2091acu: goto label_2091ac;
        case 0x2091b0u: goto label_2091b0;
        case 0x2091b4u: goto label_2091b4;
        case 0x2091b8u: goto label_2091b8;
        case 0x2091bcu: goto label_2091bc;
        case 0x2091c0u: goto label_2091c0;
        case 0x2091c4u: goto label_2091c4;
        case 0x2091c8u: goto label_2091c8;
        case 0x2091ccu: goto label_2091cc;
        case 0x2091d0u: goto label_2091d0;
        case 0x2091d4u: goto label_2091d4;
        case 0x2091d8u: goto label_2091d8;
        case 0x2091dcu: goto label_2091dc;
        case 0x2091e0u: goto label_2091e0;
        case 0x2091e4u: goto label_2091e4;
        case 0x2091e8u: goto label_2091e8;
        case 0x2091ecu: goto label_2091ec;
        case 0x2091f0u: goto label_2091f0;
        case 0x2091f4u: goto label_2091f4;
        case 0x2091f8u: goto label_2091f8;
        case 0x2091fcu: goto label_2091fc;
        case 0x209200u: goto label_209200;
        case 0x209204u: goto label_209204;
        case 0x209208u: goto label_209208;
        case 0x20920cu: goto label_20920c;
        case 0x209210u: goto label_209210;
        case 0x209214u: goto label_209214;
        case 0x209218u: goto label_209218;
        case 0x20921cu: goto label_20921c;
        case 0x209220u: goto label_209220;
        case 0x209224u: goto label_209224;
        case 0x209228u: goto label_209228;
        case 0x20922cu: goto label_20922c;
        case 0x209230u: goto label_209230;
        case 0x209234u: goto label_209234;
        case 0x209238u: goto label_209238;
        case 0x20923cu: goto label_20923c;
        case 0x209240u: goto label_209240;
        case 0x209244u: goto label_209244;
        case 0x209248u: goto label_209248;
        case 0x20924cu: goto label_20924c;
        case 0x209250u: goto label_209250;
        case 0x209254u: goto label_209254;
        case 0x209258u: goto label_209258;
        case 0x20925cu: goto label_20925c;
        case 0x209260u: goto label_209260;
        case 0x209264u: goto label_209264;
        case 0x209268u: goto label_209268;
        case 0x20926cu: goto label_20926c;
        case 0x209270u: goto label_209270;
        case 0x209274u: goto label_209274;
        case 0x209278u: goto label_209278;
        case 0x20927cu: goto label_20927c;
        case 0x209280u: goto label_209280;
        case 0x209284u: goto label_209284;
        case 0x209288u: goto label_209288;
        case 0x20928cu: goto label_20928c;
        case 0x209290u: goto label_209290;
        case 0x209294u: goto label_209294;
        case 0x209298u: goto label_209298;
        case 0x20929cu: goto label_20929c;
        case 0x2092a0u: goto label_2092a0;
        case 0x2092a4u: goto label_2092a4;
        case 0x2092a8u: goto label_2092a8;
        case 0x2092acu: goto label_2092ac;
        case 0x2092b0u: goto label_2092b0;
        case 0x2092b4u: goto label_2092b4;
        case 0x2092b8u: goto label_2092b8;
        case 0x2092bcu: goto label_2092bc;
        case 0x2092c0u: goto label_2092c0;
        case 0x2092c4u: goto label_2092c4;
        case 0x2092c8u: goto label_2092c8;
        case 0x2092ccu: goto label_2092cc;
        case 0x2092d0u: goto label_2092d0;
        case 0x2092d4u: goto label_2092d4;
        case 0x2092d8u: goto label_2092d8;
        case 0x2092dcu: goto label_2092dc;
        case 0x2092e0u: goto label_2092e0;
        case 0x2092e4u: goto label_2092e4;
        case 0x2092e8u: goto label_2092e8;
        case 0x2092ecu: goto label_2092ec;
        case 0x2092f0u: goto label_2092f0;
        case 0x2092f4u: goto label_2092f4;
        case 0x2092f8u: goto label_2092f8;
        case 0x2092fcu: goto label_2092fc;
        case 0x209300u: goto label_209300;
        case 0x209304u: goto label_209304;
        case 0x209308u: goto label_209308;
        case 0x20930cu: goto label_20930c;
        case 0x209310u: goto label_209310;
        case 0x209314u: goto label_209314;
        case 0x209318u: goto label_209318;
        case 0x20931cu: goto label_20931c;
        case 0x209320u: goto label_209320;
        case 0x209324u: goto label_209324;
        case 0x209328u: goto label_209328;
        case 0x20932cu: goto label_20932c;
        case 0x209330u: goto label_209330;
        case 0x209334u: goto label_209334;
        case 0x209338u: goto label_209338;
        case 0x20933cu: goto label_20933c;
        case 0x209340u: goto label_209340;
        case 0x209344u: goto label_209344;
        case 0x209348u: goto label_209348;
        case 0x20934cu: goto label_20934c;
        case 0x209350u: goto label_209350;
        case 0x209354u: goto label_209354;
        case 0x209358u: goto label_209358;
        case 0x20935cu: goto label_20935c;
        case 0x209360u: goto label_209360;
        case 0x209364u: goto label_209364;
        case 0x209368u: goto label_209368;
        case 0x20936cu: goto label_20936c;
        case 0x209370u: goto label_209370;
        case 0x209374u: goto label_209374;
        case 0x209378u: goto label_209378;
        case 0x20937cu: goto label_20937c;
        case 0x209380u: goto label_209380;
        case 0x209384u: goto label_209384;
        case 0x209388u: goto label_209388;
        case 0x20938cu: goto label_20938c;
        case 0x209390u: goto label_209390;
        case 0x209394u: goto label_209394;
        case 0x209398u: goto label_209398;
        case 0x20939cu: goto label_20939c;
        case 0x2093a0u: goto label_2093a0;
        case 0x2093a4u: goto label_2093a4;
        case 0x2093a8u: goto label_2093a8;
        case 0x2093acu: goto label_2093ac;
        case 0x2093b0u: goto label_2093b0;
        case 0x2093b4u: goto label_2093b4;
        case 0x2093b8u: goto label_2093b8;
        case 0x2093bcu: goto label_2093bc;
        case 0x2093c0u: goto label_2093c0;
        case 0x2093c4u: goto label_2093c4;
        case 0x2093c8u: goto label_2093c8;
        case 0x2093ccu: goto label_2093cc;
        case 0x2093d0u: goto label_2093d0;
        case 0x2093d4u: goto label_2093d4;
        case 0x2093d8u: goto label_2093d8;
        case 0x2093dcu: goto label_2093dc;
        case 0x2093e0u: goto label_2093e0;
        case 0x2093e4u: goto label_2093e4;
        case 0x2093e8u: goto label_2093e8;
        case 0x2093ecu: goto label_2093ec;
        case 0x2093f0u: goto label_2093f0;
        case 0x2093f4u: goto label_2093f4;
        case 0x2093f8u: goto label_2093f8;
        case 0x2093fcu: goto label_2093fc;
        case 0x209400u: goto label_209400;
        case 0x209404u: goto label_209404;
        case 0x209408u: goto label_209408;
        case 0x20940cu: goto label_20940c;
        case 0x209410u: goto label_209410;
        case 0x209414u: goto label_209414;
        case 0x209418u: goto label_209418;
        case 0x20941cu: goto label_20941c;
        case 0x209420u: goto label_209420;
        case 0x209424u: goto label_209424;
        case 0x209428u: goto label_209428;
        case 0x20942cu: goto label_20942c;
        case 0x209430u: goto label_209430;
        case 0x209434u: goto label_209434;
        case 0x209438u: goto label_209438;
        case 0x20943cu: goto label_20943c;
        case 0x209440u: goto label_209440;
        case 0x209444u: goto label_209444;
        case 0x209448u: goto label_209448;
        case 0x20944cu: goto label_20944c;
        case 0x209450u: goto label_209450;
        case 0x209454u: goto label_209454;
        case 0x209458u: goto label_209458;
        case 0x20945cu: goto label_20945c;
        case 0x209460u: goto label_209460;
        case 0x209464u: goto label_209464;
        case 0x209468u: goto label_209468;
        case 0x20946cu: goto label_20946c;
        case 0x209470u: goto label_209470;
        case 0x209474u: goto label_209474;
        case 0x209478u: goto label_209478;
        case 0x20947cu: goto label_20947c;
        case 0x209480u: goto label_209480;
        case 0x209484u: goto label_209484;
        case 0x209488u: goto label_209488;
        case 0x20948cu: goto label_20948c;
        case 0x209490u: goto label_209490;
        case 0x209494u: goto label_209494;
        case 0x209498u: goto label_209498;
        case 0x20949cu: goto label_20949c;
        case 0x2094a0u: goto label_2094a0;
        case 0x2094a4u: goto label_2094a4;
        case 0x2094a8u: goto label_2094a8;
        case 0x2094acu: goto label_2094ac;
        case 0x2094b0u: goto label_2094b0;
        case 0x2094b4u: goto label_2094b4;
        case 0x2094b8u: goto label_2094b8;
        case 0x2094bcu: goto label_2094bc;
        case 0x2094c0u: goto label_2094c0;
        case 0x2094c4u: goto label_2094c4;
        case 0x2094c8u: goto label_2094c8;
        case 0x2094ccu: goto label_2094cc;
        case 0x2094d0u: goto label_2094d0;
        case 0x2094d4u: goto label_2094d4;
        case 0x2094d8u: goto label_2094d8;
        case 0x2094dcu: goto label_2094dc;
        case 0x2094e0u: goto label_2094e0;
        case 0x2094e4u: goto label_2094e4;
        case 0x2094e8u: goto label_2094e8;
        case 0x2094ecu: goto label_2094ec;
        case 0x2094f0u: goto label_2094f0;
        case 0x2094f4u: goto label_2094f4;
        case 0x2094f8u: goto label_2094f8;
        case 0x2094fcu: goto label_2094fc;
        case 0x209500u: goto label_209500;
        case 0x209504u: goto label_209504;
        case 0x209508u: goto label_209508;
        case 0x20950cu: goto label_20950c;
        case 0x209510u: goto label_209510;
        case 0x209514u: goto label_209514;
        case 0x209518u: goto label_209518;
        case 0x20951cu: goto label_20951c;
        case 0x209520u: goto label_209520;
        case 0x209524u: goto label_209524;
        case 0x209528u: goto label_209528;
        case 0x20952cu: goto label_20952c;
        case 0x209530u: goto label_209530;
        case 0x209534u: goto label_209534;
        case 0x209538u: goto label_209538;
        case 0x20953cu: goto label_20953c;
        case 0x209540u: goto label_209540;
        case 0x209544u: goto label_209544;
        case 0x209548u: goto label_209548;
        case 0x20954cu: goto label_20954c;
        case 0x209550u: goto label_209550;
        case 0x209554u: goto label_209554;
        case 0x209558u: goto label_209558;
        case 0x20955cu: goto label_20955c;
        case 0x209560u: goto label_209560;
        case 0x209564u: goto label_209564;
        case 0x209568u: goto label_209568;
        case 0x20956cu: goto label_20956c;
        case 0x209570u: goto label_209570;
        case 0x209574u: goto label_209574;
        case 0x209578u: goto label_209578;
        case 0x20957cu: goto label_20957c;
        case 0x209580u: goto label_209580;
        case 0x209584u: goto label_209584;
        case 0x209588u: goto label_209588;
        case 0x20958cu: goto label_20958c;
        case 0x209590u: goto label_209590;
        case 0x209594u: goto label_209594;
        case 0x209598u: goto label_209598;
        case 0x20959cu: goto label_20959c;
        case 0x2095a0u: goto label_2095a0;
        case 0x2095a4u: goto label_2095a4;
        case 0x2095a8u: goto label_2095a8;
        case 0x2095acu: goto label_2095ac;
        case 0x2095b0u: goto label_2095b0;
        case 0x2095b4u: goto label_2095b4;
        case 0x2095b8u: goto label_2095b8;
        case 0x2095bcu: goto label_2095bc;
        case 0x2095c0u: goto label_2095c0;
        case 0x2095c4u: goto label_2095c4;
        case 0x2095c8u: goto label_2095c8;
        case 0x2095ccu: goto label_2095cc;
        case 0x2095d0u: goto label_2095d0;
        case 0x2095d4u: goto label_2095d4;
        case 0x2095d8u: goto label_2095d8;
        case 0x2095dcu: goto label_2095dc;
        case 0x2095e0u: goto label_2095e0;
        case 0x2095e4u: goto label_2095e4;
        case 0x2095e8u: goto label_2095e8;
        case 0x2095ecu: goto label_2095ec;
        case 0x2095f0u: goto label_2095f0;
        case 0x2095f4u: goto label_2095f4;
        case 0x2095f8u: goto label_2095f8;
        case 0x2095fcu: goto label_2095fc;
        case 0x209600u: goto label_209600;
        case 0x209604u: goto label_209604;
        case 0x209608u: goto label_209608;
        case 0x20960cu: goto label_20960c;
        case 0x209610u: goto label_209610;
        case 0x209614u: goto label_209614;
        case 0x209618u: goto label_209618;
        case 0x20961cu: goto label_20961c;
        case 0x209620u: goto label_209620;
        case 0x209624u: goto label_209624;
        case 0x209628u: goto label_209628;
        case 0x20962cu: goto label_20962c;
        case 0x209630u: goto label_209630;
        case 0x209634u: goto label_209634;
        case 0x209638u: goto label_209638;
        case 0x20963cu: goto label_20963c;
        case 0x209640u: goto label_209640;
        case 0x209644u: goto label_209644;
        case 0x209648u: goto label_209648;
        case 0x20964cu: goto label_20964c;
        case 0x209650u: goto label_209650;
        case 0x209654u: goto label_209654;
        case 0x209658u: goto label_209658;
        case 0x20965cu: goto label_20965c;
        case 0x209660u: goto label_209660;
        case 0x209664u: goto label_209664;
        case 0x209668u: goto label_209668;
        case 0x20966cu: goto label_20966c;
        case 0x209670u: goto label_209670;
        case 0x209674u: goto label_209674;
        case 0x209678u: goto label_209678;
        case 0x20967cu: goto label_20967c;
        case 0x209680u: goto label_209680;
        case 0x209684u: goto label_209684;
        case 0x209688u: goto label_209688;
        case 0x20968cu: goto label_20968c;
        case 0x209690u: goto label_209690;
        case 0x209694u: goto label_209694;
        case 0x209698u: goto label_209698;
        case 0x20969cu: goto label_20969c;
        case 0x2096a0u: goto label_2096a0;
        case 0x2096a4u: goto label_2096a4;
        case 0x2096a8u: goto label_2096a8;
        case 0x2096acu: goto label_2096ac;
        case 0x2096b0u: goto label_2096b0;
        case 0x2096b4u: goto label_2096b4;
        case 0x2096b8u: goto label_2096b8;
        case 0x2096bcu: goto label_2096bc;
        case 0x2096c0u: goto label_2096c0;
        case 0x2096c4u: goto label_2096c4;
        case 0x2096c8u: goto label_2096c8;
        case 0x2096ccu: goto label_2096cc;
        case 0x2096d0u: goto label_2096d0;
        case 0x2096d4u: goto label_2096d4;
        case 0x2096d8u: goto label_2096d8;
        case 0x2096dcu: goto label_2096dc;
        case 0x2096e0u: goto label_2096e0;
        case 0x2096e4u: goto label_2096e4;
        case 0x2096e8u: goto label_2096e8;
        case 0x2096ecu: goto label_2096ec;
        case 0x2096f0u: goto label_2096f0;
        case 0x2096f4u: goto label_2096f4;
        case 0x2096f8u: goto label_2096f8;
        case 0x2096fcu: goto label_2096fc;
        case 0x209700u: goto label_209700;
        case 0x209704u: goto label_209704;
        case 0x209708u: goto label_209708;
        case 0x20970cu: goto label_20970c;
        case 0x209710u: goto label_209710;
        case 0x209714u: goto label_209714;
        case 0x209718u: goto label_209718;
        case 0x20971cu: goto label_20971c;
        case 0x209720u: goto label_209720;
        case 0x209724u: goto label_209724;
        case 0x209728u: goto label_209728;
        case 0x20972cu: goto label_20972c;
        case 0x209730u: goto label_209730;
        case 0x209734u: goto label_209734;
        case 0x209738u: goto label_209738;
        case 0x20973cu: goto label_20973c;
        case 0x209740u: goto label_209740;
        case 0x209744u: goto label_209744;
        case 0x209748u: goto label_209748;
        case 0x20974cu: goto label_20974c;
        case 0x209750u: goto label_209750;
        case 0x209754u: goto label_209754;
        case 0x209758u: goto label_209758;
        case 0x20975cu: goto label_20975c;
        case 0x209760u: goto label_209760;
        case 0x209764u: goto label_209764;
        case 0x209768u: goto label_209768;
        case 0x20976cu: goto label_20976c;
        case 0x209770u: goto label_209770;
        case 0x209774u: goto label_209774;
        case 0x209778u: goto label_209778;
        case 0x20977cu: goto label_20977c;
        case 0x209780u: goto label_209780;
        case 0x209784u: goto label_209784;
        case 0x209788u: goto label_209788;
        case 0x20978cu: goto label_20978c;
        case 0x209790u: goto label_209790;
        case 0x209794u: goto label_209794;
        case 0x209798u: goto label_209798;
        case 0x20979cu: goto label_20979c;
        case 0x2097a0u: goto label_2097a0;
        case 0x2097a4u: goto label_2097a4;
        case 0x2097a8u: goto label_2097a8;
        case 0x2097acu: goto label_2097ac;
        case 0x2097b0u: goto label_2097b0;
        case 0x2097b4u: goto label_2097b4;
        case 0x2097b8u: goto label_2097b8;
        case 0x2097bcu: goto label_2097bc;
        case 0x2097c0u: goto label_2097c0;
        case 0x2097c4u: goto label_2097c4;
        case 0x2097c8u: goto label_2097c8;
        case 0x2097ccu: goto label_2097cc;
        default: break;
    }

    ctx->pc = 0x209090u;

label_209090:
    // 0x209090: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x209090u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
label_209094:
    // 0x209094: 0xffbf0060  sd          $ra, 0x60($sp)
    ctx->pc = 0x209094u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 31));
label_209098:
    // 0x209098: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x209098u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
label_20909c:
    // 0x20909c: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x20909cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
label_2090a0:
    // 0x2090a0: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x2090a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
label_2090a4:
    // 0x2090a4: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x2090a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_2090a8:
    // 0x2090a8: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x2090a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_2090ac:
    // 0x2090ac: 0xe7b40000  swc1        $f20, 0x0($sp)
    ctx->pc = 0x2090acu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
label_2090b0:
    // 0x2090b0: 0x90820009  lbu         $v0, 0x9($a0)
    ctx->pc = 0x2090b0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 9)));
label_2090b4:
    // 0x2090b4: 0x2c410008  sltiu       $at, $v0, 0x8
    ctx->pc = 0x2090b4u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
label_2090b8:
    // 0x2090b8: 0x1020011c  beqz        $at, . + 4 + (0x11C << 2)
label_2090bc:
    if (ctx->pc == 0x2090BCu) {
        ctx->pc = 0x2090BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2090B8u;
        // 0x2090bc: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2090C0u;
        goto label_2090c0;
    }
    ctx->pc = 0x2090B8u;
    {
        const bool branch_taken_0x2090b8 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x2090BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2090B8u;
        // 0x2090bc: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2090b8) {
            ctx->pc = 0x20952Cu;
            goto label_20952c;
        }
    }
    ctx->pc = 0x2090C0u;
label_2090c0:
    // 0x2090c0: 0x3c03003b  lui         $v1, 0x3B
    ctx->pc = 0x2090c0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)59 << 16));
label_2090c4:
    // 0x2090c4: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x2090c4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_2090c8:
    // 0x2090c8: 0x24636260  addiu       $v1, $v1, 0x6260
    ctx->pc = 0x2090c8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 25184));
label_2090cc:
    // 0x2090cc: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2090ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_2090d0:
    // 0x2090d0: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x2090d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_2090d4:
    // 0x2090d4: 0x400008  jr          $v0
label_2090d8:
    if (ctx->pc == 0x2090D8u) {
        ctx->pc = 0x2090DCu;
        goto label_2090dc;
    }
    ctx->pc = 0x2090D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x2090DCu: goto label_2090dc;
            case 0x2091F0u: goto label_2091f0;
            case 0x20923Cu: goto label_20923c;
            case 0x209304u: goto label_209304;
            case 0x209354u: goto label_209354;
            case 0x209410u: goto label_209410;
            case 0x20952Cu: goto label_20952c;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2090D4u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x2090DCu;
label_2090dc:
    // 0x2090dc: 0x8203000b  lb          $v1, 0xB($s0)
    ctx->pc = 0x2090dcu;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 11)));
label_2090e0:
    // 0x2090e0: 0x3c024120  lui         $v0, 0x4120
    ctx->pc = 0x2090e0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16672 << 16));
label_2090e4:
    // 0x2090e4: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x2090e4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
label_2090e8:
    // 0x2090e8: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x2090e8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2090ec:
    // 0x2090ec: 0x200882d  daddu       $s1, $s0, $zero
    ctx->pc = 0x2090ecu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2090f0:
    // 0x2090f0: 0x24620001  addiu       $v0, $v1, 0x1
    ctx->pc = 0x2090f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
label_2090f4:
    // 0x2090f4: 0xa202000b  sb          $v0, 0xB($s0)
    ctx->pc = 0x2090f4u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 11), (uint8_t)GPR_U32(ctx, 2));
label_2090f8:
    // 0x2090f8: 0x8202000b  lb          $v0, 0xB($s0)
    ctx->pc = 0x2090f8u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 11)));
label_2090fc:
    // 0x2090fc: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x2090fcu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_209100:
    // 0x209100: 0xafa0007c  sw          $zero, 0x7C($sp)
    ctx->pc = 0x209100u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 124), GPR_U32(ctx, 0));
label_209104:
    // 0x209104: 0xafa00078  sw          $zero, 0x78($sp)
    ctx->pc = 0x209104u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 120), GPR_U32(ctx, 0));
label_209108:
    // 0x209108: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x209108u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
label_20910c:
    // 0x20910c: 0xafa00074  sw          $zero, 0x74($sp)
    ctx->pc = 0x20910cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 116), GPR_U32(ctx, 0));
label_209110:
    // 0x209110: 0x46000802  mul.s       $f0, $f1, $f0
    ctx->pc = 0x209110u;
    ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
label_209114:
    // 0x209114: 0x46010003  div.s       $f0, $f0, $f1
    ctx->pc = 0x209114u;
    { if (ctx->f[1] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[0], ctx->f[1]); }
label_209118:
    // 0x209118: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x209118u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
label_20911c:
    // 0x20911c: 0xe7a00070  swc1        $f0, 0x70($sp)
    ctx->pc = 0x20911cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 112), bits); }
label_209120:
    // 0x209120: 0x8e240594  lw          $a0, 0x594($s1)
    ctx->pc = 0x209120u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 1428)));
label_209124:
    // 0x209124: 0x27a50070  addiu       $a1, $sp, 0x70
    ctx->pc = 0x209124u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
label_209128:
    // 0x209128: 0xc07a90c  jal         func_1EA430
label_20912c:
    if (ctx->pc == 0x20912Cu) {
        ctx->pc = 0x20912Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x209128u;
        // 0x20912c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x209130u;
        goto label_209130;
    }
    ctx->pc = 0x209128u;
    SET_GPR_U32(ctx, 31, 0x209130u);
    ctx->pc = 0x20912Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x209128u;
    // 0x20912c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EA430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EA430u, 0x209128u, 0x209130u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x209130u;
label_209130:
    // 0x209130: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x209130u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
label_209134:
    // 0x209134: 0x2a420002  slti        $v0, $s2, 0x2
    ctx->pc = 0x209134u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)2) ? 1 : 0);
label_209138:
    // 0x209138: 0x1440fff9  bnez        $v0, . + 4 + (-0x7 << 2)
label_20913c:
    if (ctx->pc == 0x20913Cu) {
        ctx->pc = 0x20913Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x209138u;
        // 0x20913c: 0x26310004  addiu       $s1, $s1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x209140u;
        goto label_209140;
    }
    ctx->pc = 0x209138u;
    {
        const bool branch_taken_0x209138 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x20913Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x209138u;
        // 0x20913c: 0x26310004  addiu       $s1, $s1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x209138) {
            ctx->pc = 0x209120u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_209120;
        }
    }
    ctx->pc = 0x209140u;
label_209140:
    // 0x209140: 0x9211000b  lbu         $s1, 0xB($s0)
    ctx->pc = 0x209140u;
    SET_GPR_ZE32(ctx, 17, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 11)));
label_209144:
    // 0x209144: 0x3c0241cc  lui         $v0, 0x41CC
    ctx->pc = 0x209144u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16844 << 16));
label_209148:
    // 0x209148: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x209148u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
label_20914c:
    // 0x20914c: 0x6220004  bltzl       $s1, . + 4 + (0x4 << 2)
label_209150:
    if (ctx->pc == 0x209150u) {
        ctx->pc = 0x209150u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20914Cu;
        // 0x209150: 0x111842  srl         $v1, $s1, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x209154u;
        goto label_209154;
    }
    ctx->pc = 0x20914Cu;
    {
        const bool branch_taken_0x20914c = (GPR_S64(ctx, 17) < 0);
        if (branch_taken_0x20914c) {
            ctx->pc = 0x209150u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x20914Cu;
            // 0x209150: 0x111842  srl         $v1, $s1, 1 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 17), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x209160u;
            goto label_209160;
        }
    }
    ctx->pc = 0x209154u;
label_209154:
    // 0x209154: 0x44910000  mtc1        $s1, $f0
    ctx->pc = 0x209154u;
    { uint32_t bits = GPR_U32(ctx, 17); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_209158:
    // 0x209158: 0x10000007  b           . + 4 + (0x7 << 2)
label_20915c:
    if (ctx->pc == 0x20915Cu) {
        ctx->pc = 0x20915Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x209158u;
        // 0x20915c: 0x46800020  cvt.s.w     $f0, $f0 (Delay Slot)
        { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
        ctx->in_delay_slot = false;
        ctx->pc = 0x209160u;
        goto label_209160;
    }
    ctx->pc = 0x209158u;
    {
        const bool branch_taken_0x209158 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20915Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x209158u;
        // 0x20915c: 0x46800020  cvt.s.w     $f0, $f0 (Delay Slot)
        { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x209158) {
            ctx->pc = 0x209178u;
            goto label_209178;
        }
    }
    ctx->pc = 0x209160u;
label_209160:
    // 0x209160: 0x32220001  andi        $v0, $s1, 0x1
    ctx->pc = 0x209160u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)1);
label_209164:
    // 0x209164: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x209164u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
label_209168:
    // 0x209168: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x209168u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_20916c:
    // 0x20916c: 0x0  nop
    ctx->pc = 0x20916cu;
    // NOP
label_209170:
    // 0x209170: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x209170u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
label_209174:
    // 0x209174: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x209174u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
label_209178:
    // 0x209178: 0x46000d02  mul.s       $f20, $f1, $f0
    ctx->pc = 0x209178u;
    ctx->f[20] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
label_20917c:
    // 0x20917c: 0x3c02437f  lui         $v0, 0x437F
    ctx->pc = 0x20917cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17279 << 16));
label_209180:
    // 0x209180: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x209180u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_209184:
    // 0x209184: 0x0  nop
    ctx->pc = 0x209184u;
    // NOP
label_209188:
    // 0x209188: 0x4600a036  c.le.s      $f20, $f0
    ctx->pc = 0x209188u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_20918c:
    // 0x20918c: 0x45010002  bc1t        . + 4 + (0x2 << 2)
label_209190:
    if (ctx->pc == 0x209190u) {
        ctx->pc = 0x209194u;
        goto label_209194;
    }
    ctx->pc = 0x20918Cu;
    {
        const bool branch_taken_0x20918c = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x20918c) {
            ctx->pc = 0x209198u;
            goto label_209198;
        }
    }
    ctx->pc = 0x209194u;
label_209194:
    // 0x209194: 0x46000506  mov.s       $f20, $f0
    ctx->pc = 0x209194u;
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
label_209198:
    // 0x209198: 0x92020008  lbu         $v0, 0x8($s0)
    ctx->pc = 0x209198u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 8)));
label_20919c:
    // 0x20919c: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x20919cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
label_2091a0:
    // 0x2091a0: 0x50400003  beql        $v0, $zero, . + 4 + (0x3 << 2)
label_2091a4:
    if (ctx->pc == 0x2091A4u) {
        ctx->pc = 0x2091A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2091A0u;
        // 0x2091a4: 0x8212000c  lb          $s2, 0xC($s0) (Delay Slot)
        SET_GPR_S32(ctx, 18, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2091A8u;
        goto label_2091a8;
    }
    ctx->pc = 0x2091A0u;
    {
        const bool branch_taken_0x2091a0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2091a0) {
            ctx->pc = 0x2091A4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2091A0u;
            // 0x2091a4: 0x8212000c  lb          $s2, 0xC($s0) (Delay Slot)
            SET_GPR_S32(ctx, 18, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2091B0u;
            goto label_2091b0;
        }
    }
    ctx->pc = 0x2091A8u;
label_2091a8:
    // 0x2091a8: 0x8202000c  lb          $v0, 0xC($s0)
    ctx->pc = 0x2091a8u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 12)));
label_2091ac:
    // 0x2091ac: 0x24520001  addiu       $s2, $v0, 0x1
    ctx->pc = 0x2091acu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_2091b0:
    // 0x2091b0: 0x12082a  slt         $at, $zero, $s2
    ctx->pc = 0x2091b0u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 18)) ? 1 : 0);
label_2091b4:
    // 0x2091b4: 0x10200102  beqz        $at, . + 4 + (0x102 << 2)
label_2091b8:
    if (ctx->pc == 0x2091B8u) {
        ctx->pc = 0x2091B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2091B4u;
        // 0x2091b8: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2091BCu;
        goto label_2091bc;
    }
    ctx->pc = 0x2091B4u;
    {
        const bool branch_taken_0x2091b4 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x2091B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2091B4u;
        // 0x2091b8: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2091b4) {
            ctx->pc = 0x2095C0u;
            goto label_2095c0;
        }
    }
    ctx->pc = 0x2091BCu;
label_2091bc:
    // 0x2091bc: 0x200982d  daddu       $s3, $s0, $zero
    ctx->pc = 0x2091bcu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2091c0:
    // 0x2091c0: 0x8206000d  lb          $a2, 0xD($s0)
    ctx->pc = 0x2091c0u;
    SET_GPR_S32(ctx, 6, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 13)));
label_2091c4:
    // 0x2091c4: 0x26640010  addiu       $a0, $s3, 0x10
    ctx->pc = 0x2091c4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 16));
label_2091c8:
    // 0x2091c8: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x2091c8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_2091cc:
    // 0x2091cc: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x2091ccu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_2091d0:
    // 0x2091d0: 0xc082660  jal         func_209980
label_2091d4:
    if (ctx->pc == 0x2091D4u) {
        ctx->pc = 0x2091D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2091D0u;
        // 0x2091d4: 0x2408000a  addiu       $t0, $zero, 0xA (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2091D8u;
        goto label_2091d8;
    }
    ctx->pc = 0x2091D0u;
    SET_GPR_U32(ctx, 31, 0x2091D8u);
    ctx->pc = 0x2091D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2091D0u;
    // 0x2091d4: 0x2408000a  addiu       $t0, $zero, 0xA (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    ctx->in_delay_slot = false;
    ctx->pc = 0x209980u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x209980u, 0x2091D0u, 0x2091D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2091D8u;
label_2091d8:
    // 0x2091d8: 0x26940001  addiu       $s4, $s4, 0x1
    ctx->pc = 0x2091d8u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
label_2091dc:
    // 0x2091dc: 0x292102a  slt         $v0, $s4, $s2
    ctx->pc = 0x2091dcu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 20) < (int64_t)GPR_S64(ctx, 18)) ? 1 : 0);
label_2091e0:
    // 0x2091e0: 0x1440fff7  bnez        $v0, . + 4 + (-0x9 << 2)
label_2091e4:
    if (ctx->pc == 0x2091E4u) {
        ctx->pc = 0x2091E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2091E0u;
        // 0x2091e4: 0x2673007c  addiu       $s3, $s3, 0x7C (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 124));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2091E8u;
        goto label_2091e8;
    }
    ctx->pc = 0x2091E0u;
    {
        const bool branch_taken_0x2091e0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2091E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2091E0u;
        // 0x2091e4: 0x2673007c  addiu       $s3, $s3, 0x7C (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 124));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2091e0) {
            ctx->pc = 0x2091C0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2091c0;
        }
    }
    ctx->pc = 0x2091E8u;
label_2091e8:
    // 0x2091e8: 0x100000f6  b           . + 4 + (0xF6 << 2)
label_2091ec:
    if (ctx->pc == 0x2091ECu) {
        ctx->pc = 0x2091ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2091E8u;
        // 0x2091ec: 0x3c024f00  lui         $v0, 0x4F00 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)20224 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2091F0u;
        goto label_2091f0;
    }
    ctx->pc = 0x2091E8u;
    {
        const bool branch_taken_0x2091e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2091ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2091E8u;
        // 0x2091ec: 0x3c024f00  lui         $v0, 0x4F00 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)20224 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2091e8) {
            ctx->pc = 0x2095C4u;
            goto label_2095c4;
        }
    }
    ctx->pc = 0x2091F0u;
label_2091f0:
    // 0x2091f0: 0x8202000c  lb          $v0, 0xC($s0)
    ctx->pc = 0x2091f0u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 12)));
label_2091f4:
    // 0x2091f4: 0x2102a  slt         $v0, $zero, $v0
    ctx->pc = 0x2091f4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_2091f8:
    // 0x2091f8: 0x1440010b  bnez        $v0, . + 4 + (0x10B << 2)
label_2091fc:
    if (ctx->pc == 0x2091FCu) {
        ctx->pc = 0x2091FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2091F8u;
        // 0x2091fc: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x209200u;
        goto label_209200;
    }
    ctx->pc = 0x2091F8u;
    {
        const bool branch_taken_0x2091f8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2091FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2091F8u;
        // 0x2091fc: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2091f8) {
            ctx->pc = 0x209628u;
            goto label_209628;
        }
    }
    ctx->pc = 0x209200u;
label_209200:
    // 0x209200: 0x92020008  lbu         $v0, 0x8($s0)
    ctx->pc = 0x209200u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 8)));
label_209204:
    // 0x209204: 0x21043  sra         $v0, $v0, 1
    ctx->pc = 0x209204u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 1));
label_209208:
    // 0x209208: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x209208u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
label_20920c:
    // 0x20920c: 0x104000c7  beqz        $v0, . + 4 + (0xC7 << 2)
label_209210:
    if (ctx->pc == 0x209210u) {
        ctx->pc = 0x209214u;
        goto label_209214;
    }
    ctx->pc = 0x20920Cu;
    {
        const bool branch_taken_0x20920c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x20920c) {
            ctx->pc = 0x20952Cu;
            goto label_20952c;
        }
    }
    ctx->pc = 0x209214u;
label_209214:
    // 0x209214: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x209214u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_209218:
    // 0x209218: 0xc081858  jal         func_206160
label_20921c:
    if (ctx->pc == 0x20921Cu) {
        ctx->pc = 0x20921Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x209218u;
        // 0x20921c: 0x27a5008c  addiu       $a1, $sp, 0x8C (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 140));
        ctx->in_delay_slot = false;
        ctx->pc = 0x209220u;
        goto label_209220;
    }
    ctx->pc = 0x209218u;
    SET_GPR_U32(ctx, 31, 0x209220u);
    ctx->pc = 0x20921Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x209218u;
    // 0x20921c: 0x27a5008c  addiu       $a1, $sp, 0x8C (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 140));
    ctx->in_delay_slot = false;
    ctx->pc = 0x206160u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x206160u, 0x209218u, 0x209220u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x209220u;
label_209220:
    // 0x209220: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x209220u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_209224:
    // 0x209224: 0xc081858  jal         func_206160
label_209228:
    if (ctx->pc == 0x209228u) {
        ctx->pc = 0x209228u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x209224u;
        // 0x209228: 0x27a50088  addiu       $a1, $sp, 0x88 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 136));
        ctx->in_delay_slot = false;
        ctx->pc = 0x20922Cu;
        goto label_20922c;
    }
    ctx->pc = 0x209224u;
    SET_GPR_U32(ctx, 31, 0x20922Cu);
    ctx->pc = 0x209228u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x209224u;
    // 0x209228: 0x27a50088  addiu       $a1, $sp, 0x88 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 136));
    ctx->in_delay_slot = false;
    ctx->pc = 0x206160u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x206160u, 0x209224u, 0x20922Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20922Cu;
label_20922c:
    // 0x20922c: 0x92020008  lbu         $v0, 0x8($s0)
    ctx->pc = 0x20922cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 8)));
label_209230:
    // 0x209230: 0x304200fd  andi        $v0, $v0, 0xFD
    ctx->pc = 0x209230u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)253);
label_209234:
    // 0x209234: 0x100000bd  b           . + 4 + (0xBD << 2)
label_209238:
    if (ctx->pc == 0x209238u) {
        ctx->pc = 0x209238u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x209234u;
        // 0x209238: 0xa2020008  sb          $v0, 0x8($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 8), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x20923Cu;
        goto label_20923c;
    }
    ctx->pc = 0x209234u;
    {
        const bool branch_taken_0x209234 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x209238u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x209234u;
        // 0x209238: 0xa2020008  sb          $v0, 0x8($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 8), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x209234) {
            ctx->pc = 0x20952Cu;
            goto label_20952c;
        }
    }
    ctx->pc = 0x20923Cu;
label_20923c:
    // 0x20923c: 0x8204000b  lb          $a0, 0xB($s0)
    ctx->pc = 0x20923cu;
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 11)));
label_209240:
    // 0x209240: 0x3c02427f  lui         $v0, 0x427F
    ctx->pc = 0x209240u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17023 << 16));
label_209244:
    // 0x209244: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x209244u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
label_209248:
    // 0x209248: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x209248u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_20924c:
    // 0x20924c: 0x24820001  addiu       $v0, $a0, 0x1
    ctx->pc = 0x20924cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
label_209250:
    // 0x209250: 0xa202000b  sb          $v0, 0xB($s0)
    ctx->pc = 0x209250u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 11), (uint8_t)GPR_U32(ctx, 2));
label_209254:
    // 0x209254: 0x8202000b  lb          $v0, 0xB($s0)
    ctx->pc = 0x209254u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 11)));
label_209258:
    // 0x209258: 0x621023  subu        $v0, $v1, $v0
    ctx->pc = 0x209258u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_20925c:
    // 0x20925c: 0x305100ff  andi        $s1, $v0, 0xFF
    ctx->pc = 0x20925cu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_209260:
    // 0x209260: 0x6220004  bltzl       $s1, . + 4 + (0x4 << 2)
label_209264:
    if (ctx->pc == 0x209264u) {
        ctx->pc = 0x209264u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x209260u;
        // 0x209264: 0x111842  srl         $v1, $s1, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x209268u;
        goto label_209268;
    }
    ctx->pc = 0x209260u;
    {
        const bool branch_taken_0x209260 = (GPR_S64(ctx, 17) < 0);
        if (branch_taken_0x209260) {
            ctx->pc = 0x209264u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x209260u;
            // 0x209264: 0x111842  srl         $v1, $s1, 1 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 17), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x209274u;
            goto label_209274;
        }
    }
    ctx->pc = 0x209268u;
label_209268:
    // 0x209268: 0x44910000  mtc1        $s1, $f0
    ctx->pc = 0x209268u;
    { uint32_t bits = GPR_U32(ctx, 17); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_20926c:
    // 0x20926c: 0x10000007  b           . + 4 + (0x7 << 2)
label_209270:
    if (ctx->pc == 0x209270u) {
        ctx->pc = 0x209270u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20926Cu;
        // 0x209270: 0x46800020  cvt.s.w     $f0, $f0 (Delay Slot)
        { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
        ctx->in_delay_slot = false;
        ctx->pc = 0x209274u;
        goto label_209274;
    }
    ctx->pc = 0x20926Cu;
    {
        const bool branch_taken_0x20926c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x209270u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20926Cu;
        // 0x209270: 0x46800020  cvt.s.w     $f0, $f0 (Delay Slot)
        { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x20926c) {
            ctx->pc = 0x20928Cu;
            goto label_20928c;
        }
    }
    ctx->pc = 0x209274u;
label_209274:
    // 0x209274: 0x32220001  andi        $v0, $s1, 0x1
    ctx->pc = 0x209274u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)1);
label_209278:
    // 0x209278: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x209278u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
label_20927c:
    // 0x20927c: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x20927cu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_209280:
    // 0x209280: 0x0  nop
    ctx->pc = 0x209280u;
    // NOP
label_209284:
    // 0x209284: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x209284u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
label_209288:
    // 0x209288: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x209288u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
label_20928c:
    // 0x20928c: 0x46000d02  mul.s       $f20, $f1, $f0
    ctx->pc = 0x20928cu;
    ctx->f[20] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
label_209290:
    // 0x209290: 0x3c02437f  lui         $v0, 0x437F
    ctx->pc = 0x209290u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17279 << 16));
label_209294:
    // 0x209294: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x209294u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_209298:
    // 0x209298: 0x0  nop
    ctx->pc = 0x209298u;
    // NOP
label_20929c:
    // 0x20929c: 0x4600a036  c.le.s      $f20, $f0
    ctx->pc = 0x20929cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_2092a0:
    // 0x2092a0: 0x45010002  bc1t        . + 4 + (0x2 << 2)
label_2092a4:
    if (ctx->pc == 0x2092A4u) {
        ctx->pc = 0x2092A8u;
        goto label_2092a8;
    }
    ctx->pc = 0x2092A0u;
    {
        const bool branch_taken_0x2092a0 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x2092a0) {
            ctx->pc = 0x2092ACu;
            goto label_2092ac;
        }
    }
    ctx->pc = 0x2092A8u;
label_2092a8:
    // 0x2092a8: 0x46000506  mov.s       $f20, $f0
    ctx->pc = 0x2092a8u;
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
label_2092ac:
    // 0x2092ac: 0x92020008  lbu         $v0, 0x8($s0)
    ctx->pc = 0x2092acu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 8)));
label_2092b0:
    // 0x2092b0: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x2092b0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
label_2092b4:
    // 0x2092b4: 0x50400003  beql        $v0, $zero, . + 4 + (0x3 << 2)
label_2092b8:
    if (ctx->pc == 0x2092B8u) {
        ctx->pc = 0x2092B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2092B4u;
        // 0x2092b8: 0x8212000c  lb          $s2, 0xC($s0) (Delay Slot)
        SET_GPR_S32(ctx, 18, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2092BCu;
        goto label_2092bc;
    }
    ctx->pc = 0x2092B4u;
    {
        const bool branch_taken_0x2092b4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2092b4) {
            ctx->pc = 0x2092B8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2092B4u;
            // 0x2092b8: 0x8212000c  lb          $s2, 0xC($s0) (Delay Slot)
            SET_GPR_S32(ctx, 18, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2092C4u;
            goto label_2092c4;
        }
    }
    ctx->pc = 0x2092BCu;
label_2092bc:
    // 0x2092bc: 0x8202000c  lb          $v0, 0xC($s0)
    ctx->pc = 0x2092bcu;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 12)));
label_2092c0:
    // 0x2092c0: 0x24520001  addiu       $s2, $v0, 0x1
    ctx->pc = 0x2092c0u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_2092c4:
    // 0x2092c4: 0x12082a  slt         $at, $zero, $s2
    ctx->pc = 0x2092c4u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 18)) ? 1 : 0);
label_2092c8:
    // 0x2092c8: 0x102000e3  beqz        $at, . + 4 + (0xE3 << 2)
label_2092cc:
    if (ctx->pc == 0x2092CCu) {
        ctx->pc = 0x2092CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2092C8u;
        // 0x2092cc: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2092D0u;
        goto label_2092d0;
    }
    ctx->pc = 0x2092C8u;
    {
        const bool branch_taken_0x2092c8 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x2092CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2092C8u;
        // 0x2092cc: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2092c8) {
            ctx->pc = 0x209658u;
            goto label_209658;
        }
    }
    ctx->pc = 0x2092D0u;
label_2092d0:
    // 0x2092d0: 0x200982d  daddu       $s3, $s0, $zero
    ctx->pc = 0x2092d0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2092d4:
    // 0x2092d4: 0x8206000d  lb          $a2, 0xD($s0)
    ctx->pc = 0x2092d4u;
    SET_GPR_S32(ctx, 6, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 13)));
label_2092d8:
    // 0x2092d8: 0x26640010  addiu       $a0, $s3, 0x10
    ctx->pc = 0x2092d8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 16));
label_2092dc:
    // 0x2092dc: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x2092dcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_2092e0:
    // 0x2092e0: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x2092e0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_2092e4:
    // 0x2092e4: 0xc082660  jal         func_209980
label_2092e8:
    if (ctx->pc == 0x2092E8u) {
        ctx->pc = 0x2092E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2092E4u;
        // 0x2092e8: 0x24080004  addiu       $t0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2092ECu;
        goto label_2092ec;
    }
    ctx->pc = 0x2092E4u;
    SET_GPR_U32(ctx, 31, 0x2092ECu);
    ctx->pc = 0x2092E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2092E4u;
    // 0x2092e8: 0x24080004  addiu       $t0, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x209980u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x209980u, 0x2092E4u, 0x2092ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2092ECu;
label_2092ec:
    // 0x2092ec: 0x26940001  addiu       $s4, $s4, 0x1
    ctx->pc = 0x2092ecu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
label_2092f0:
    // 0x2092f0: 0x292102a  slt         $v0, $s4, $s2
    ctx->pc = 0x2092f0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 20) < (int64_t)GPR_S64(ctx, 18)) ? 1 : 0);
label_2092f4:
    // 0x2092f4: 0x1440fff7  bnez        $v0, . + 4 + (-0x9 << 2)
label_2092f8:
    if (ctx->pc == 0x2092F8u) {
        ctx->pc = 0x2092F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2092F4u;
        // 0x2092f8: 0x2673007c  addiu       $s3, $s3, 0x7C (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 124));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2092FCu;
        goto label_2092fc;
    }
    ctx->pc = 0x2092F4u;
    {
        const bool branch_taken_0x2092f4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2092F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2092F4u;
        // 0x2092f8: 0x2673007c  addiu       $s3, $s3, 0x7C (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 124));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2092f4) {
            ctx->pc = 0x2092D4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2092d4;
        }
    }
    ctx->pc = 0x2092FCu;
label_2092fc:
    // 0x2092fc: 0x100000d7  b           . + 4 + (0xD7 << 2)
label_209300:
    if (ctx->pc == 0x209300u) {
        ctx->pc = 0x209300u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2092FCu;
        // 0x209300: 0x3c024f00  lui         $v0, 0x4F00 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)20224 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x209304u;
        goto label_209304;
    }
    ctx->pc = 0x2092FCu;
    {
        const bool branch_taken_0x2092fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x209300u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2092FCu;
        // 0x209300: 0x3c024f00  lui         $v0, 0x4F00 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)20224 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2092fc) {
            ctx->pc = 0x20965Cu;
            goto label_20965c;
        }
    }
    ctx->pc = 0x209304u;
label_209304:
    // 0x209304: 0x8202000b  lb          $v0, 0xB($s0)
    ctx->pc = 0x209304u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 11)));
label_209308:
    // 0x209308: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x209308u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_20930c:
    // 0x20930c: 0xa202000b  sb          $v0, 0xB($s0)
    ctx->pc = 0x20930cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 11), (uint8_t)GPR_U32(ctx, 2));
label_209310:
    // 0x209310: 0x8202000b  lb          $v0, 0xB($s0)
    ctx->pc = 0x209310u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 11)));
label_209314:
    // 0x209314: 0x28420006  slti        $v0, $v0, 0x6
    ctx->pc = 0x209314u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)6) ? 1 : 0);
label_209318:
    // 0x209318: 0x14400084  bnez        $v0, . + 4 + (0x84 << 2)
label_20931c:
    if (ctx->pc == 0x20931Cu) {
        ctx->pc = 0x209320u;
        goto label_209320;
    }
    ctx->pc = 0x209318u;
    {
        const bool branch_taken_0x209318 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x209318) {
            ctx->pc = 0x20952Cu;
            goto label_20952c;
        }
    }
    ctx->pc = 0x209320u;
label_209320:
    // 0x209320: 0xa200000b  sb          $zero, 0xB($s0)
    ctx->pc = 0x209320u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 11), (uint8_t)GPR_U32(ctx, 0));
label_209324:
    // 0x209324: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x209324u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_209328:
    // 0x209328: 0x200882d  daddu       $s1, $s0, $zero
    ctx->pc = 0x209328u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_20932c:
    // 0x20932c: 0x8e240594  lw          $a0, 0x594($s1)
    ctx->pc = 0x20932cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 1428)));
label_209330:
    // 0x209330: 0xc07a8f0  jal         func_1EA3C0
label_209334:
    if (ctx->pc == 0x209334u) {
        ctx->pc = 0x209334u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x209330u;
        // 0x209334: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x209338u;
        goto label_209338;
    }
    ctx->pc = 0x209330u;
    SET_GPR_U32(ctx, 31, 0x209338u);
    ctx->pc = 0x209334u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x209330u;
    // 0x209334: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EA3C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EA3C0u, 0x209330u, 0x209338u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x209338u;
label_209338:
    // 0x209338: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x209338u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
label_20933c:
    // 0x20933c: 0x2a420002  slti        $v0, $s2, 0x2
    ctx->pc = 0x20933cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)2) ? 1 : 0);
label_209340:
    // 0x209340: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
label_209344:
    if (ctx->pc == 0x209344u) {
        ctx->pc = 0x209344u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x209340u;
        // 0x209344: 0x26310004  addiu       $s1, $s1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x209348u;
        goto label_209348;
    }
    ctx->pc = 0x209340u;
    {
        const bool branch_taken_0x209340 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x209344u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x209340u;
        // 0x209344: 0x26310004  addiu       $s1, $s1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x209340) {
            ctx->pc = 0x20932Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_20932c;
        }
    }
    ctx->pc = 0x209348u;
label_209348:
    // 0x209348: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x209348u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_20934c:
    // 0x20934c: 0x10000077  b           . + 4 + (0x77 << 2)
label_209350:
    if (ctx->pc == 0x209350u) {
        ctx->pc = 0x209350u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20934Cu;
        // 0x209350: 0xa2020009  sb          $v0, 0x9($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 9), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x209354u;
        goto label_209354;
    }
    ctx->pc = 0x20934Cu;
    {
        const bool branch_taken_0x20934c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x209350u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20934Cu;
        // 0x209350: 0xa2020009  sb          $v0, 0x9($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 9), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20934c) {
            ctx->pc = 0x20952Cu;
            goto label_20952c;
        }
    }
    ctx->pc = 0x209354u;
label_209354:
    // 0x209354: 0x8203000b  lb          $v1, 0xB($s0)
    ctx->pc = 0x209354u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 11)));
label_209358:
    // 0x209358: 0x3c02427f  lui         $v0, 0x427F
    ctx->pc = 0x209358u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17023 << 16));
label_20935c:
    // 0x20935c: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x20935cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
label_209360:
    // 0x209360: 0x24620001  addiu       $v0, $v1, 0x1
    ctx->pc = 0x209360u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
label_209364:
    // 0x209364: 0xa202000b  sb          $v0, 0xB($s0)
    ctx->pc = 0x209364u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 11), (uint8_t)GPR_U32(ctx, 2));
label_209368:
    // 0x209368: 0x9211000b  lbu         $s1, 0xB($s0)
    ctx->pc = 0x209368u;
    SET_GPR_ZE32(ctx, 17, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 11)));
label_20936c:
    // 0x20936c: 0x6220004  bltzl       $s1, . + 4 + (0x4 << 2)
label_209370:
    if (ctx->pc == 0x209370u) {
        ctx->pc = 0x209370u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20936Cu;
        // 0x209370: 0x111842  srl         $v1, $s1, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x209374u;
        goto label_209374;
    }
    ctx->pc = 0x20936Cu;
    {
        const bool branch_taken_0x20936c = (GPR_S64(ctx, 17) < 0);
        if (branch_taken_0x20936c) {
            ctx->pc = 0x209370u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x20936Cu;
            // 0x209370: 0x111842  srl         $v1, $s1, 1 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 17), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x209380u;
            goto label_209380;
        }
    }
    ctx->pc = 0x209374u;
label_209374:
    // 0x209374: 0x44910000  mtc1        $s1, $f0
    ctx->pc = 0x209374u;
    { uint32_t bits = GPR_U32(ctx, 17); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_209378:
    // 0x209378: 0x10000007  b           . + 4 + (0x7 << 2)
label_20937c:
    if (ctx->pc == 0x20937Cu) {
        ctx->pc = 0x20937Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x209378u;
        // 0x20937c: 0x46800020  cvt.s.w     $f0, $f0 (Delay Slot)
        { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
        ctx->in_delay_slot = false;
        ctx->pc = 0x209380u;
        goto label_209380;
    }
    ctx->pc = 0x209378u;
    {
        const bool branch_taken_0x209378 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20937Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x209378u;
        // 0x20937c: 0x46800020  cvt.s.w     $f0, $f0 (Delay Slot)
        { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x209378) {
            ctx->pc = 0x209398u;
            goto label_209398;
        }
    }
    ctx->pc = 0x209380u;
label_209380:
    // 0x209380: 0x32220001  andi        $v0, $s1, 0x1
    ctx->pc = 0x209380u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)1);
label_209384:
    // 0x209384: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x209384u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
label_209388:
    // 0x209388: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x209388u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_20938c:
    // 0x20938c: 0x0  nop
    ctx->pc = 0x20938cu;
    // NOP
label_209390:
    // 0x209390: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x209390u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
label_209394:
    // 0x209394: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x209394u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
label_209398:
    // 0x209398: 0x46000d02  mul.s       $f20, $f1, $f0
    ctx->pc = 0x209398u;
    ctx->f[20] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
label_20939c:
    // 0x20939c: 0x3c02437f  lui         $v0, 0x437F
    ctx->pc = 0x20939cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17279 << 16));
label_2093a0:
    // 0x2093a0: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x2093a0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_2093a4:
    // 0x2093a4: 0x0  nop
    ctx->pc = 0x2093a4u;
    // NOP
label_2093a8:
    // 0x2093a8: 0x4600a036  c.le.s      $f20, $f0
    ctx->pc = 0x2093a8u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_2093ac:
    // 0x2093ac: 0x45010002  bc1t        . + 4 + (0x2 << 2)
label_2093b0:
    if (ctx->pc == 0x2093B0u) {
        ctx->pc = 0x2093B4u;
        goto label_2093b4;
    }
    ctx->pc = 0x2093ACu;
    {
        const bool branch_taken_0x2093ac = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x2093ac) {
            ctx->pc = 0x2093B8u;
            goto label_2093b8;
        }
    }
    ctx->pc = 0x2093B4u;
label_2093b4:
    // 0x2093b4: 0x46000506  mov.s       $f20, $f0
    ctx->pc = 0x2093b4u;
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
label_2093b8:
    // 0x2093b8: 0x92020008  lbu         $v0, 0x8($s0)
    ctx->pc = 0x2093b8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 8)));
label_2093bc:
    // 0x2093bc: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x2093bcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
label_2093c0:
    // 0x2093c0: 0x50400003  beql        $v0, $zero, . + 4 + (0x3 << 2)
label_2093c4:
    if (ctx->pc == 0x2093C4u) {
        ctx->pc = 0x2093C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2093C0u;
        // 0x2093c4: 0x8212000c  lb          $s2, 0xC($s0) (Delay Slot)
        SET_GPR_S32(ctx, 18, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2093C8u;
        goto label_2093c8;
    }
    ctx->pc = 0x2093C0u;
    {
        const bool branch_taken_0x2093c0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2093c0) {
            ctx->pc = 0x2093C4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2093C0u;
            // 0x2093c4: 0x8212000c  lb          $s2, 0xC($s0) (Delay Slot)
            SET_GPR_S32(ctx, 18, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2093D0u;
            goto label_2093d0;
        }
    }
    ctx->pc = 0x2093C8u;
label_2093c8:
    // 0x2093c8: 0x8202000c  lb          $v0, 0xC($s0)
    ctx->pc = 0x2093c8u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 12)));
label_2093cc:
    // 0x2093cc: 0x24520001  addiu       $s2, $v0, 0x1
    ctx->pc = 0x2093ccu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_2093d0:
    // 0x2093d0: 0x12082a  slt         $at, $zero, $s2
    ctx->pc = 0x2093d0u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 18)) ? 1 : 0);
label_2093d4:
    // 0x2093d4: 0x102000c3  beqz        $at, . + 4 + (0xC3 << 2)
label_2093d8:
    if (ctx->pc == 0x2093D8u) {
        ctx->pc = 0x2093D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2093D4u;
        // 0x2093d8: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2093DCu;
        goto label_2093dc;
    }
    ctx->pc = 0x2093D4u;
    {
        const bool branch_taken_0x2093d4 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x2093D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2093D4u;
        // 0x2093d8: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2093d4) {
            ctx->pc = 0x2096E4u;
            goto label_2096e4;
        }
    }
    ctx->pc = 0x2093DCu;
label_2093dc:
    // 0x2093dc: 0x200982d  daddu       $s3, $s0, $zero
    ctx->pc = 0x2093dcu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2093e0:
    // 0x2093e0: 0x8206000d  lb          $a2, 0xD($s0)
    ctx->pc = 0x2093e0u;
    SET_GPR_S32(ctx, 6, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 13)));
label_2093e4:
    // 0x2093e4: 0x26640010  addiu       $a0, $s3, 0x10
    ctx->pc = 0x2093e4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 16));
label_2093e8:
    // 0x2093e8: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x2093e8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_2093ec:
    // 0x2093ec: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x2093ecu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_2093f0:
    // 0x2093f0: 0xc082660  jal         func_209980
label_2093f4:
    if (ctx->pc == 0x2093F4u) {
        ctx->pc = 0x2093F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2093F0u;
        // 0x2093f4: 0x24080004  addiu       $t0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2093F8u;
        goto label_2093f8;
    }
    ctx->pc = 0x2093F0u;
    SET_GPR_U32(ctx, 31, 0x2093F8u);
    ctx->pc = 0x2093F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2093F0u;
    // 0x2093f4: 0x24080004  addiu       $t0, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x209980u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x209980u, 0x2093F0u, 0x2093F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2093F8u;
label_2093f8:
    // 0x2093f8: 0x26940001  addiu       $s4, $s4, 0x1
    ctx->pc = 0x2093f8u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
label_2093fc:
    // 0x2093fc: 0x292102a  slt         $v0, $s4, $s2
    ctx->pc = 0x2093fcu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 20) < (int64_t)GPR_S64(ctx, 18)) ? 1 : 0);
label_209400:
    // 0x209400: 0x1440fff7  bnez        $v0, . + 4 + (-0x9 << 2)
label_209404:
    if (ctx->pc == 0x209404u) {
        ctx->pc = 0x209404u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x209400u;
        // 0x209404: 0x2673007c  addiu       $s3, $s3, 0x7C (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 124));
        ctx->in_delay_slot = false;
        ctx->pc = 0x209408u;
        goto label_209408;
    }
    ctx->pc = 0x209400u;
    {
        const bool branch_taken_0x209400 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x209404u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x209400u;
        // 0x209404: 0x2673007c  addiu       $s3, $s3, 0x7C (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 124));
        ctx->in_delay_slot = false;
        if (branch_taken_0x209400) {
            ctx->pc = 0x2093E0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2093e0;
        }
    }
    ctx->pc = 0x209408u;
label_209408:
    // 0x209408: 0x100000b7  b           . + 4 + (0xB7 << 2)
label_20940c:
    if (ctx->pc == 0x20940Cu) {
        ctx->pc = 0x20940Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x209408u;
        // 0x20940c: 0x3c024f00  lui         $v0, 0x4F00 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)20224 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x209410u;
        goto label_209410;
    }
    ctx->pc = 0x209408u;
    {
        const bool branch_taken_0x209408 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20940Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x209408u;
        // 0x20940c: 0x3c024f00  lui         $v0, 0x4F00 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)20224 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x209408) {
            ctx->pc = 0x2096E8u;
            goto label_2096e8;
        }
    }
    ctx->pc = 0x209410u;
label_209410:
    // 0x209410: 0x8203000b  lb          $v1, 0xB($s0)
    ctx->pc = 0x209410u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 11)));
label_209414:
    // 0x209414: 0x3c024120  lui         $v0, 0x4120
    ctx->pc = 0x209414u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16672 << 16));
label_209418:
    // 0x209418: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x209418u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
label_20941c:
    // 0x20941c: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x20941cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_209420:
    // 0x209420: 0x200902d  daddu       $s2, $s0, $zero
    ctx->pc = 0x209420u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_209424:
    // 0x209424: 0x24620001  addiu       $v0, $v1, 0x1
    ctx->pc = 0x209424u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
label_209428:
    // 0x209428: 0xa202000b  sb          $v0, 0xB($s0)
    ctx->pc = 0x209428u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 11), (uint8_t)GPR_U32(ctx, 2));
label_20942c:
    // 0x20942c: 0x8202000b  lb          $v0, 0xB($s0)
    ctx->pc = 0x20942cu;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 11)));
label_209430:
    // 0x209430: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x209430u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_209434:
    // 0x209434: 0xafa0007c  sw          $zero, 0x7C($sp)
    ctx->pc = 0x209434u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 124), GPR_U32(ctx, 0));
label_209438:
    // 0x209438: 0xafa00078  sw          $zero, 0x78($sp)
    ctx->pc = 0x209438u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 120), GPR_U32(ctx, 0));
label_20943c:
    // 0x20943c: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x20943cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
label_209440:
    // 0x209440: 0xafa00074  sw          $zero, 0x74($sp)
    ctx->pc = 0x209440u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 116), GPR_U32(ctx, 0));
label_209444:
    // 0x209444: 0x46000802  mul.s       $f0, $f1, $f0
    ctx->pc = 0x209444u;
    ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
label_209448:
    // 0x209448: 0x46010003  div.s       $f0, $f0, $f1
    ctx->pc = 0x209448u;
    { if (ctx->f[1] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[0], ctx->f[1]); }
label_20944c:
    // 0x20944c: 0xe7a00070  swc1        $f0, 0x70($sp)
    ctx->pc = 0x20944cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 112), bits); }
label_209450:
    // 0x209450: 0x8e440594  lw          $a0, 0x594($s2)
    ctx->pc = 0x209450u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 1428)));
label_209454:
    // 0x209454: 0x27a50070  addiu       $a1, $sp, 0x70
    ctx->pc = 0x209454u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
label_209458:
    // 0x209458: 0xc07a90c  jal         func_1EA430
label_20945c:
    if (ctx->pc == 0x20945Cu) {
        ctx->pc = 0x20945Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x209458u;
        // 0x20945c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x209460u;
        goto label_209460;
    }
    ctx->pc = 0x209458u;
    SET_GPR_U32(ctx, 31, 0x209460u);
    ctx->pc = 0x20945Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x209458u;
    // 0x20945c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EA430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EA430u, 0x209458u, 0x209460u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x209460u;
label_209460:
    // 0x209460: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x209460u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_209464:
    // 0x209464: 0x2a220002  slti        $v0, $s1, 0x2
    ctx->pc = 0x209464u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)2) ? 1 : 0);
label_209468:
    // 0x209468: 0x1440fff9  bnez        $v0, . + 4 + (-0x7 << 2)
label_20946c:
    if (ctx->pc == 0x20946Cu) {
        ctx->pc = 0x20946Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x209468u;
        // 0x20946c: 0x26520004  addiu       $s2, $s2, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x209470u;
        goto label_209470;
    }
    ctx->pc = 0x209468u;
    {
        const bool branch_taken_0x209468 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x20946Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x209468u;
        // 0x20946c: 0x26520004  addiu       $s2, $s2, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x209468) {
            ctx->pc = 0x209450u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_209450;
        }
    }
    ctx->pc = 0x209470u;
label_209470:
    // 0x209470: 0x8204000b  lb          $a0, 0xB($s0)
    ctx->pc = 0x209470u;
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 11)));
label_209474:
    // 0x209474: 0x3c0241cc  lui         $v0, 0x41CC
    ctx->pc = 0x209474u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16844 << 16));
label_209478:
    // 0x209478: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x209478u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
label_20947c:
    // 0x20947c: 0x2403000a  addiu       $v1, $zero, 0xA
    ctx->pc = 0x20947cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
label_209480:
    // 0x209480: 0x641023  subu        $v0, $v1, $a0
    ctx->pc = 0x209480u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_209484:
    // 0x209484: 0x305100ff  andi        $s1, $v0, 0xFF
    ctx->pc = 0x209484u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_209488:
    // 0x209488: 0x6220004  bltzl       $s1, . + 4 + (0x4 << 2)
label_20948c:
    if (ctx->pc == 0x20948Cu) {
        ctx->pc = 0x20948Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x209488u;
        // 0x20948c: 0x111842  srl         $v1, $s1, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x209490u;
        goto label_209490;
    }
    ctx->pc = 0x209488u;
    {
        const bool branch_taken_0x209488 = (GPR_S64(ctx, 17) < 0);
        if (branch_taken_0x209488) {
            ctx->pc = 0x20948Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x209488u;
            // 0x20948c: 0x111842  srl         $v1, $s1, 1 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 17), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x20949Cu;
            goto label_20949c;
        }
    }
    ctx->pc = 0x209490u;
label_209490:
    // 0x209490: 0x44910000  mtc1        $s1, $f0
    ctx->pc = 0x209490u;
    { uint32_t bits = GPR_U32(ctx, 17); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_209494:
    // 0x209494: 0x10000007  b           . + 4 + (0x7 << 2)
label_209498:
    if (ctx->pc == 0x209498u) {
        ctx->pc = 0x209498u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x209494u;
        // 0x209498: 0x46800020  cvt.s.w     $f0, $f0 (Delay Slot)
        { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
        ctx->in_delay_slot = false;
        ctx->pc = 0x20949Cu;
        goto label_20949c;
    }
    ctx->pc = 0x209494u;
    {
        const bool branch_taken_0x209494 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x209498u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x209494u;
        // 0x209498: 0x46800020  cvt.s.w     $f0, $f0 (Delay Slot)
        { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x209494) {
            ctx->pc = 0x2094B4u;
            goto label_2094b4;
        }
    }
    ctx->pc = 0x20949Cu;
label_20949c:
    // 0x20949c: 0x32220001  andi        $v0, $s1, 0x1
    ctx->pc = 0x20949cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)1);
label_2094a0:
    // 0x2094a0: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x2094a0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
label_2094a4:
    // 0x2094a4: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x2094a4u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_2094a8:
    // 0x2094a8: 0x0  nop
    ctx->pc = 0x2094a8u;
    // NOP
label_2094ac:
    // 0x2094ac: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x2094acu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
label_2094b0:
    // 0x2094b0: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x2094b0u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
label_2094b4:
    // 0x2094b4: 0x46000d02  mul.s       $f20, $f1, $f0
    ctx->pc = 0x2094b4u;
    ctx->f[20] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
label_2094b8:
    // 0x2094b8: 0x3c02437f  lui         $v0, 0x437F
    ctx->pc = 0x2094b8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17279 << 16));
label_2094bc:
    // 0x2094bc: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x2094bcu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_2094c0:
    // 0x2094c0: 0x0  nop
    ctx->pc = 0x2094c0u;
    // NOP
label_2094c4:
    // 0x2094c4: 0x4600a036  c.le.s      $f20, $f0
    ctx->pc = 0x2094c4u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_2094c8:
    // 0x2094c8: 0x45010002  bc1t        . + 4 + (0x2 << 2)
label_2094cc:
    if (ctx->pc == 0x2094CCu) {
        ctx->pc = 0x2094D0u;
        goto label_2094d0;
    }
    ctx->pc = 0x2094C8u;
    {
        const bool branch_taken_0x2094c8 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x2094c8) {
            ctx->pc = 0x2094D4u;
            goto label_2094d4;
        }
    }
    ctx->pc = 0x2094D0u;
label_2094d0:
    // 0x2094d0: 0x46000506  mov.s       $f20, $f0
    ctx->pc = 0x2094d0u;
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
label_2094d4:
    // 0x2094d4: 0x92020008  lbu         $v0, 0x8($s0)
    ctx->pc = 0x2094d4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 8)));
label_2094d8:
    // 0x2094d8: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x2094d8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
label_2094dc:
    // 0x2094dc: 0x50400003  beql        $v0, $zero, . + 4 + (0x3 << 2)
label_2094e0:
    if (ctx->pc == 0x2094E0u) {
        ctx->pc = 0x2094E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2094DCu;
        // 0x2094e0: 0x8212000c  lb          $s2, 0xC($s0) (Delay Slot)
        SET_GPR_S32(ctx, 18, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2094E4u;
        goto label_2094e4;
    }
    ctx->pc = 0x2094DCu;
    {
        const bool branch_taken_0x2094dc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2094dc) {
            ctx->pc = 0x2094E0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2094DCu;
            // 0x2094e0: 0x8212000c  lb          $s2, 0xC($s0) (Delay Slot)
            SET_GPR_S32(ctx, 18, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2094ECu;
            goto label_2094ec;
        }
    }
    ctx->pc = 0x2094E4u;
label_2094e4:
    // 0x2094e4: 0x8202000c  lb          $v0, 0xC($s0)
    ctx->pc = 0x2094e4u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 12)));
label_2094e8:
    // 0x2094e8: 0x24520001  addiu       $s2, $v0, 0x1
    ctx->pc = 0x2094e8u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_2094ec:
    // 0x2094ec: 0x12082a  slt         $at, $zero, $s2
    ctx->pc = 0x2094ecu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 18)) ? 1 : 0);
label_2094f0:
    // 0x2094f0: 0x10200096  beqz        $at, . + 4 + (0x96 << 2)
label_2094f4:
    if (ctx->pc == 0x2094F4u) {
        ctx->pc = 0x2094F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2094F0u;
        // 0x2094f4: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2094F8u;
        goto label_2094f8;
    }
    ctx->pc = 0x2094F0u;
    {
        const bool branch_taken_0x2094f0 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x2094F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2094F0u;
        // 0x2094f4: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2094f0) {
            ctx->pc = 0x20974Cu;
            goto label_20974c;
        }
    }
    ctx->pc = 0x2094F8u;
label_2094f8:
    // 0x2094f8: 0x200982d  daddu       $s3, $s0, $zero
    ctx->pc = 0x2094f8u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2094fc:
    // 0x2094fc: 0x8206000d  lb          $a2, 0xD($s0)
    ctx->pc = 0x2094fcu;
    SET_GPR_S32(ctx, 6, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 13)));
label_209500:
    // 0x209500: 0x26640010  addiu       $a0, $s3, 0x10
    ctx->pc = 0x209500u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 16));
label_209504:
    // 0x209504: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x209504u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_209508:
    // 0x209508: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x209508u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_20950c:
    // 0x20950c: 0xc082660  jal         func_209980
label_209510:
    if (ctx->pc == 0x209510u) {
        ctx->pc = 0x209510u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20950Cu;
        // 0x209510: 0x2408000a  addiu       $t0, $zero, 0xA (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
        ctx->in_delay_slot = false;
        ctx->pc = 0x209514u;
        goto label_209514;
    }
    ctx->pc = 0x20950Cu;
    SET_GPR_U32(ctx, 31, 0x209514u);
    ctx->pc = 0x209510u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20950Cu;
    // 0x209510: 0x2408000a  addiu       $t0, $zero, 0xA (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    ctx->in_delay_slot = false;
    ctx->pc = 0x209980u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x209980u, 0x20950Cu, 0x209514u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x209514u;
label_209514:
    // 0x209514: 0x26940001  addiu       $s4, $s4, 0x1
    ctx->pc = 0x209514u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
label_209518:
    // 0x209518: 0x292102a  slt         $v0, $s4, $s2
    ctx->pc = 0x209518u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 20) < (int64_t)GPR_S64(ctx, 18)) ? 1 : 0);
label_20951c:
    // 0x20951c: 0x1440fff7  bnez        $v0, . + 4 + (-0x9 << 2)
label_209520:
    if (ctx->pc == 0x209520u) {
        ctx->pc = 0x209520u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20951Cu;
        // 0x209520: 0x2673007c  addiu       $s3, $s3, 0x7C (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 124));
        ctx->in_delay_slot = false;
        ctx->pc = 0x209524u;
        goto label_209524;
    }
    ctx->pc = 0x20951Cu;
    {
        const bool branch_taken_0x20951c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x209520u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20951Cu;
        // 0x209520: 0x2673007c  addiu       $s3, $s3, 0x7C (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 124));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20951c) {
            ctx->pc = 0x2094FCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2094fc;
        }
    }
    ctx->pc = 0x209524u;
label_209524:
    // 0x209524: 0x1000008a  b           . + 4 + (0x8A << 2)
label_209528:
    if (ctx->pc == 0x209528u) {
        ctx->pc = 0x209528u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x209524u;
        // 0x209528: 0x3c024f00  lui         $v0, 0x4F00 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)20224 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x20952Cu;
        goto label_20952c;
    }
    ctx->pc = 0x209524u;
    {
        const bool branch_taken_0x209524 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x209528u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x209524u;
        // 0x209528: 0x3c024f00  lui         $v0, 0x4F00 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)20224 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x209524) {
            ctx->pc = 0x209750u;
            goto label_209750;
        }
    }
    ctx->pc = 0x20952Cu;
label_20952c:
    // 0x20952c: 0x8203000d  lb          $v1, 0xD($s0)
    ctx->pc = 0x20952cu;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 13)));
label_209530:
    // 0x209530: 0x27a50070  addiu       $a1, $sp, 0x70
    ctx->pc = 0x209530u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
label_209534:
    // 0x209534: 0x31140  sll         $v0, $v1, 5
    ctx->pc = 0x209534u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 5));
label_209538:
    // 0x209538: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x209538u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_20953c:
    // 0x20953c: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x20953cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_209540:
    // 0x209540: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x209540u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
label_209544:
    // 0x209544: 0xc0b2e3c  jal         func_2CB8F0
label_209548:
    if (ctx->pc == 0x209548u) {
        ctx->pc = 0x209548u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x209544u;
        // 0x209548: 0x24440038  addiu       $a0, $v0, 0x38 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 56));
        ctx->in_delay_slot = false;
        ctx->pc = 0x20954Cu;
        goto label_20954c;
    }
    ctx->pc = 0x209544u;
    SET_GPR_U32(ctx, 31, 0x20954Cu);
    ctx->pc = 0x209548u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x209544u;
    // 0x209548: 0x24440038  addiu       $a0, $v0, 0x38 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 56));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2CB8F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2CB8F0u, 0x209544u, 0x20954Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20954Cu;
label_20954c:
    // 0x20954c: 0x3c024000  lui         $v0, 0x4000
    ctx->pc = 0x20954cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16384 << 16));
label_209550:
    // 0x209550: 0x44822800  mtc1        $v0, $f5
    ctx->pc = 0x209550u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[5], &bits, sizeof(bits)); }
label_209554:
    // 0x209554: 0xc7a60070  lwc1        $f6, 0x70($sp)
    ctx->pc = 0x209554u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 112)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[6] = f; }
label_209558:
    // 0x209558: 0x3c02c000  lui         $v0, 0xC000
    ctx->pc = 0x209558u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49152 << 16));
label_20955c:
    // 0x20955c: 0x44821800  mtc1        $v0, $f3
    ctx->pc = 0x20955cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
label_209560:
    // 0x209560: 0xc7a1007c  lwc1        $f1, 0x7C($sp)
    ctx->pc = 0x209560u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 124)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_209564:
    // 0x209564: 0x3c02c040  lui         $v0, 0xC040
    ctx->pc = 0x209564u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49216 << 16));
label_209568:
    // 0x209568: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x209568u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_20956c:
    // 0x20956c: 0xc7a40074  lwc1        $f4, 0x74($sp)
    ctx->pc = 0x20956cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 116)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
label_209570:
    // 0x209570: 0xc7a20078  lwc1        $f2, 0x78($sp)
    ctx->pc = 0x209570u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 120)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
label_209574:
    // 0x209574: 0x46053140  add.s       $f5, $f6, $f5
    ctx->pc = 0x209574u;
    ctx->f[5] = FPU_ADD_S(ctx->f[6], ctx->f[5]);
label_209578:
    // 0x209578: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x209578u;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
label_20957c:
    // 0x20957c: 0xe7a0007c  swc1        $f0, 0x7C($sp)
    ctx->pc = 0x20957cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 124), bits); }
label_209580:
    // 0x209580: 0x46032040  add.s       $f1, $f4, $f3
    ctx->pc = 0x209580u;
    ctx->f[1] = FPU_ADD_S(ctx->f[4], ctx->f[3]);
label_209584:
    // 0x209584: 0x46031000  add.s       $f0, $f2, $f3
    ctx->pc = 0x209584u;
    ctx->f[0] = FPU_ADD_S(ctx->f[2], ctx->f[3]);
label_209588:
    // 0x209588: 0xe7a50070  swc1        $f5, 0x70($sp)
    ctx->pc = 0x209588u;
    { float f = ctx->f[5]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 112), bits); }
label_20958c:
    // 0x20958c: 0xe7a10074  swc1        $f1, 0x74($sp)
    ctx->pc = 0x20958cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 116), bits); }
label_209590:
    // 0x209590: 0xe7a00078  swc1        $f0, 0x78($sp)
    ctx->pc = 0x209590u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 120), bits); }
label_209594:
    // 0x209594: 0x8e0405a0  lw          $a0, 0x5A0($s0)
    ctx->pc = 0x209594u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 1440)));
label_209598:
    // 0x209598: 0xc0b24ec  jal         func_2C93B0
label_20959c:
    if (ctx->pc == 0x20959Cu) {
        ctx->pc = 0x20959Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x209598u;
        // 0x20959c: 0x27a50070  addiu       $a1, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2095A0u;
        goto label_2095a0;
    }
    ctx->pc = 0x209598u;
    SET_GPR_U32(ctx, 31, 0x2095A0u);
    ctx->pc = 0x20959Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x209598u;
    // 0x20959c: 0x27a50070  addiu       $a1, $sp, 0x70 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C93B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C93B0u, 0x209598u, 0x2095A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2095A0u;
label_2095a0:
    // 0x2095a0: 0x8e0205a8  lw          $v0, 0x5A8($s0)
    ctx->pc = 0x2095a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 1448)));
label_2095a4:
    // 0x2095a4: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
label_2095a8:
    if (ctx->pc == 0x2095A8u) {
        ctx->pc = 0x2095ACu;
        goto label_2095ac;
    }
    ctx->pc = 0x2095A4u;
    {
        const bool branch_taken_0x2095a4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2095a4) {
            ctx->pc = 0x2095B8u;
            goto label_2095b8;
        }
    }
    ctx->pc = 0x2095ACu;
label_2095ac:
    // 0x2095ac: 0x8e0505ac  lw          $a1, 0x5AC($s0)
    ctx->pc = 0x2095acu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 1452)));
label_2095b0:
    // 0x2095b0: 0x40f809  jalr        $v0
label_2095b4:
    if (ctx->pc == 0x2095B4u) {
        ctx->pc = 0x2095B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2095B0u;
        // 0x2095b4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2095B8u;
        goto label_2095b8;
    }
    ctx->pc = 0x2095B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2095B8u);
        ctx->pc = 0x2095B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2095B0u;
        // 0x2095b4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2095B0u, 0x2095B8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2095B8u;
label_2095b8:
    // 0x2095b8: 0x1000007b  b           . + 4 + (0x7B << 2)
label_2095bc:
    if (ctx->pc == 0x2095BCu) {
        ctx->pc = 0x2095BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2095B8u;
        // 0x2095bc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2095C0u;
        goto label_2095c0;
    }
    ctx->pc = 0x2095B8u;
    {
        const bool branch_taken_0x2095b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2095BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2095B8u;
        // 0x2095bc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2095b8) {
            ctx->pc = 0x2097A8u;
            goto label_2097a8;
        }
    }
    ctx->pc = 0x2095C0u;
label_2095c0:
    // 0x2095c0: 0x3c024f00  lui         $v0, 0x4F00
    ctx->pc = 0x2095c0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)20224 << 16));
label_2095c4:
    // 0x2095c4: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x2095c4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_2095c8:
    // 0x2095c8: 0x0  nop
    ctx->pc = 0x2095c8u;
    // NOP
label_2095cc:
    // 0x2095cc: 0x46140036  c.le.s      $f0, $f20
    ctx->pc = 0x2095ccu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_2095d0:
    // 0x2095d0: 0x45030005  bc1tl       . + 4 + (0x5 << 2)
label_2095d4:
    if (ctx->pc == 0x2095D4u) {
        ctx->pc = 0x2095D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2095D0u;
        // 0x2095d4: 0x4600a001  sub.s       $f0, $f20, $f0 (Delay Slot)
        ctx->f[0] = FPU_SUB_S(ctx->f[20], ctx->f[0]);
        ctx->in_delay_slot = false;
        ctx->pc = 0x2095D8u;
        goto label_2095d8;
    }
    ctx->pc = 0x2095D0u;
    {
        const bool branch_taken_0x2095d0 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x2095d0) {
            ctx->pc = 0x2095D4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2095D0u;
            // 0x2095d4: 0x4600a001  sub.s       $f0, $f20, $f0 (Delay Slot)
            ctx->f[0] = FPU_SUB_S(ctx->f[20], ctx->f[0]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x2095E8u;
            goto label_2095e8;
        }
    }
    ctx->pc = 0x2095D8u;
label_2095d8:
    // 0x2095d8: 0x4600a024  .word       0x4600A024                   # cvt.w.s     $f0, $f20 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x2095d8u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[20]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
label_2095dc:
    // 0x2095dc: 0x44050000  mfc1        $a1, $f0
    ctx->pc = 0x2095dcu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 5, bits); }
label_2095e0:
    // 0x2095e0: 0x10000007  b           . + 4 + (0x7 << 2)
label_2095e4:
    if (ctx->pc == 0x2095E4u) {
        ctx->pc = 0x2095E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2095E0u;
        // 0x2095e4: 0x30a500ff  andi        $a1, $a1, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        ctx->pc = 0x2095E8u;
        goto label_2095e8;
    }
    ctx->pc = 0x2095E0u;
    {
        const bool branch_taken_0x2095e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2095E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2095E0u;
        // 0x2095e4: 0x30a500ff  andi        $a1, $a1, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2095e0) {
            ctx->pc = 0x209600u;
            goto label_209600;
        }
    }
    ctx->pc = 0x2095E8u;
label_2095e8:
    // 0x2095e8: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x2095e8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
label_2095ec:
    // 0x2095ec: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x2095ecu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
label_2095f0:
    // 0x2095f0: 0x44050000  mfc1        $a1, $f0
    ctx->pc = 0x2095f0u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 5, bits); }
label_2095f4:
    // 0x2095f4: 0x0  nop
    ctx->pc = 0x2095f4u;
    // NOP
label_2095f8:
    // 0x2095f8: 0xa22825  or          $a1, $a1, $v0
    ctx->pc = 0x2095f8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | GPR_U64(ctx, 2));
label_2095fc:
    // 0x2095fc: 0x30a500ff  andi        $a1, $a1, 0xFF
    ctx->pc = 0x2095fcu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
label_209600:
    // 0x209600: 0xc0b2498  jal         func_2C9260
label_209604:
    if (ctx->pc == 0x209604u) {
        ctx->pc = 0x209604u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x209600u;
        // 0x209604: 0x8e0405a0  lw          $a0, 0x5A0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 1440)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x209608u;
        goto label_209608;
    }
    ctx->pc = 0x209600u;
    SET_GPR_U32(ctx, 31, 0x209608u);
    ctx->pc = 0x209604u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x209600u;
    // 0x209604: 0x8e0405a0  lw          $a0, 0x5A0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 1440)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C9260u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C9260u, 0x209600u, 0x209608u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x209608u;
label_209608:
    // 0x209608: 0x8202000b  lb          $v0, 0xB($s0)
    ctx->pc = 0x209608u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 11)));
label_20960c:
    // 0x20960c: 0x2842000a  slti        $v0, $v0, 0xA
    ctx->pc = 0x20960cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)10) ? 1 : 0);
label_209610:
    // 0x209610: 0x1440ffc6  bnez        $v0, . + 4 + (-0x3A << 2)
label_209614:
    if (ctx->pc == 0x209614u) {
        ctx->pc = 0x209618u;
        goto label_209618;
    }
    ctx->pc = 0x209610u;
    {
        const bool branch_taken_0x209610 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x209610) {
            ctx->pc = 0x20952Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_20952c;
        }
    }
    ctx->pc = 0x209618u;
label_209618:
    // 0x209618: 0xa200000b  sb          $zero, 0xB($s0)
    ctx->pc = 0x209618u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 11), (uint8_t)GPR_U32(ctx, 0));
label_20961c:
    // 0x20961c: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x20961cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_209620:
    // 0x209620: 0x1000ffc2  b           . + 4 + (-0x3E << 2)
label_209624:
    if (ctx->pc == 0x209624u) {
        ctx->pc = 0x209624u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x209620u;
        // 0x209624: 0xa2020009  sb          $v0, 0x9($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 9), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x209628u;
        goto label_209628;
    }
    ctx->pc = 0x209620u;
    {
        const bool branch_taken_0x209620 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x209624u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x209620u;
        // 0x209624: 0xa2020009  sb          $v0, 0x9($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 9), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x209620) {
            ctx->pc = 0x20952Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_20952c;
        }
    }
    ctx->pc = 0x209628u;
label_209628:
    // 0x209628: 0x200902d  daddu       $s2, $s0, $zero
    ctx->pc = 0x209628u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_20962c:
    // 0x20962c: 0x8206000d  lb          $a2, 0xD($s0)
    ctx->pc = 0x20962cu;
    SET_GPR_S32(ctx, 6, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 13)));
label_209630:
    // 0x209630: 0x26440010  addiu       $a0, $s2, 0x10
    ctx->pc = 0x209630u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 16));
label_209634:
    // 0x209634: 0xc0825f4  jal         func_2097D0
label_209638:
    if (ctx->pc == 0x209638u) {
        ctx->pc = 0x209638u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x209634u;
        // 0x209638: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x20963Cu;
        goto label_20963c;
    }
    ctx->pc = 0x209634u;
    SET_GPR_U32(ctx, 31, 0x20963Cu);
    ctx->pc = 0x209638u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x209634u;
    // 0x209638: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2097D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2097D0u, 0x209634u, 0x20963Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20963Cu;
label_20963c:
    // 0x20963c: 0x8202000c  lb          $v0, 0xC($s0)
    ctx->pc = 0x20963cu;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 12)));
label_209640:
    // 0x209640: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x209640u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_209644:
    // 0x209644: 0x222102a  slt         $v0, $s1, $v0
    ctx->pc = 0x209644u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_209648:
    // 0x209648: 0x1440fff8  bnez        $v0, . + 4 + (-0x8 << 2)
label_20964c:
    if (ctx->pc == 0x20964Cu) {
        ctx->pc = 0x20964Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x209648u;
        // 0x20964c: 0x2652007c  addiu       $s2, $s2, 0x7C (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 124));
        ctx->in_delay_slot = false;
        ctx->pc = 0x209650u;
        goto label_209650;
    }
    ctx->pc = 0x209648u;
    {
        const bool branch_taken_0x209648 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x20964Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x209648u;
        // 0x20964c: 0x2652007c  addiu       $s2, $s2, 0x7C (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 124));
        ctx->in_delay_slot = false;
        if (branch_taken_0x209648) {
            ctx->pc = 0x20962Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_20962c;
        }
    }
    ctx->pc = 0x209650u;
label_209650:
    // 0x209650: 0x1000feec  b           . + 4 + (-0x114 << 2)
label_209654:
    if (ctx->pc == 0x209654u) {
        ctx->pc = 0x209654u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x209650u;
        // 0x209654: 0x92020008  lbu         $v0, 0x8($s0) (Delay Slot)
        SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x209658u;
        goto label_209658;
    }
    ctx->pc = 0x209650u;
    {
        const bool branch_taken_0x209650 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x209654u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x209650u;
        // 0x209654: 0x92020008  lbu         $v0, 0x8($s0) (Delay Slot)
        SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x209650) {
            ctx->pc = 0x209204u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_209204;
        }
    }
    ctx->pc = 0x209658u;
label_209658:
    // 0x209658: 0x3c024f00  lui         $v0, 0x4F00
    ctx->pc = 0x209658u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)20224 << 16));
label_20965c:
    // 0x20965c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x20965cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_209660:
    // 0x209660: 0x0  nop
    ctx->pc = 0x209660u;
    // NOP
label_209664:
    // 0x209664: 0x46140036  c.le.s      $f0, $f20
    ctx->pc = 0x209664u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_209668:
    // 0x209668: 0x45030005  bc1tl       . + 4 + (0x5 << 2)
label_20966c:
    if (ctx->pc == 0x20966Cu) {
        ctx->pc = 0x20966Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x209668u;
        // 0x20966c: 0x4600a001  sub.s       $f0, $f20, $f0 (Delay Slot)
        ctx->f[0] = FPU_SUB_S(ctx->f[20], ctx->f[0]);
        ctx->in_delay_slot = false;
        ctx->pc = 0x209670u;
        goto label_209670;
    }
    ctx->pc = 0x209668u;
    {
        const bool branch_taken_0x209668 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x209668) {
            ctx->pc = 0x20966Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x209668u;
            // 0x20966c: 0x4600a001  sub.s       $f0, $f20, $f0 (Delay Slot)
            ctx->f[0] = FPU_SUB_S(ctx->f[20], ctx->f[0]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x209680u;
            goto label_209680;
        }
    }
    ctx->pc = 0x209670u;
label_209670:
    // 0x209670: 0x4600a024  .word       0x4600A024                   # cvt.w.s     $f0, $f20 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x209670u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[20]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
label_209674:
    // 0x209674: 0x44050000  mfc1        $a1, $f0
    ctx->pc = 0x209674u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 5, bits); }
label_209678:
    // 0x209678: 0x10000007  b           . + 4 + (0x7 << 2)
label_20967c:
    if (ctx->pc == 0x20967Cu) {
        ctx->pc = 0x20967Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x209678u;
        // 0x20967c: 0x30a500ff  andi        $a1, $a1, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        ctx->pc = 0x209680u;
        goto label_209680;
    }
    ctx->pc = 0x209678u;
    {
        const bool branch_taken_0x209678 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20967Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x209678u;
        // 0x20967c: 0x30a500ff  andi        $a1, $a1, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x209678) {
            ctx->pc = 0x209698u;
            goto label_209698;
        }
    }
    ctx->pc = 0x209680u;
label_209680:
    // 0x209680: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x209680u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
label_209684:
    // 0x209684: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x209684u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
label_209688:
    // 0x209688: 0x44050000  mfc1        $a1, $f0
    ctx->pc = 0x209688u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 5, bits); }
label_20968c:
    // 0x20968c: 0x0  nop
    ctx->pc = 0x20968cu;
    // NOP
label_209690:
    // 0x209690: 0xa22825  or          $a1, $a1, $v0
    ctx->pc = 0x209690u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | GPR_U64(ctx, 2));
label_209694:
    // 0x209694: 0x30a500ff  andi        $a1, $a1, 0xFF
    ctx->pc = 0x209694u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
label_209698:
    // 0x209698: 0xc0b2498  jal         func_2C9260
label_20969c:
    if (ctx->pc == 0x20969Cu) {
        ctx->pc = 0x20969Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x209698u;
        // 0x20969c: 0x8e0405a0  lw          $a0, 0x5A0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 1440)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2096A0u;
        goto label_2096a0;
    }
    ctx->pc = 0x209698u;
    SET_GPR_U32(ctx, 31, 0x2096A0u);
    ctx->pc = 0x20969Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x209698u;
    // 0x20969c: 0x8e0405a0  lw          $a0, 0x5A0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 1440)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C9260u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C9260u, 0x209698u, 0x2096A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2096A0u;
label_2096a0:
    // 0x2096a0: 0x8202000b  lb          $v0, 0xB($s0)
    ctx->pc = 0x2096a0u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 11)));
label_2096a4:
    // 0x2096a4: 0x28420004  slti        $v0, $v0, 0x4
    ctx->pc = 0x2096a4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)4) ? 1 : 0);
label_2096a8:
    // 0x2096a8: 0x1440ffa0  bnez        $v0, . + 4 + (-0x60 << 2)
label_2096ac:
    if (ctx->pc == 0x2096ACu) {
        ctx->pc = 0x2096B0u;
        goto label_2096b0;
    }
    ctx->pc = 0x2096A8u;
    {
        const bool branch_taken_0x2096a8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2096a8) {
            ctx->pc = 0x20952Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_20952c;
        }
    }
    ctx->pc = 0x2096B0u;
label_2096b0:
    // 0x2096b0: 0xa200000b  sb          $zero, 0xB($s0)
    ctx->pc = 0x2096b0u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 11), (uint8_t)GPR_U32(ctx, 0));
label_2096b4:
    // 0x2096b4: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x2096b4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2096b8:
    // 0x2096b8: 0x200882d  daddu       $s1, $s0, $zero
    ctx->pc = 0x2096b8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2096bc:
    // 0x2096bc: 0x8e240594  lw          $a0, 0x594($s1)
    ctx->pc = 0x2096bcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 1428)));
label_2096c0:
    // 0x2096c0: 0xc07a8f0  jal         func_1EA3C0
label_2096c4:
    if (ctx->pc == 0x2096C4u) {
        ctx->pc = 0x2096C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2096C0u;
        // 0x2096c4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2096C8u;
        goto label_2096c8;
    }
    ctx->pc = 0x2096C0u;
    SET_GPR_U32(ctx, 31, 0x2096C8u);
    ctx->pc = 0x2096C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2096C0u;
    // 0x2096c4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EA3C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EA3C0u, 0x2096C0u, 0x2096C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2096C8u;
label_2096c8:
    // 0x2096c8: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x2096c8u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
label_2096cc:
    // 0x2096cc: 0x2a420002  slti        $v0, $s2, 0x2
    ctx->pc = 0x2096ccu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)2) ? 1 : 0);
label_2096d0:
    // 0x2096d0: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
label_2096d4:
    if (ctx->pc == 0x2096D4u) {
        ctx->pc = 0x2096D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2096D0u;
        // 0x2096d4: 0x26310004  addiu       $s1, $s1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2096D8u;
        goto label_2096d8;
    }
    ctx->pc = 0x2096D0u;
    {
        const bool branch_taken_0x2096d0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2096D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2096D0u;
        // 0x2096d4: 0x26310004  addiu       $s1, $s1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2096d0) {
            ctx->pc = 0x2096BCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2096bc;
        }
    }
    ctx->pc = 0x2096D8u;
label_2096d8:
    // 0x2096d8: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x2096d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_2096dc:
    // 0x2096dc: 0x1000ff93  b           . + 4 + (-0x6D << 2)
label_2096e0:
    if (ctx->pc == 0x2096E0u) {
        ctx->pc = 0x2096E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2096DCu;
        // 0x2096e0: 0xa2020009  sb          $v0, 0x9($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 9), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2096E4u;
        goto label_2096e4;
    }
    ctx->pc = 0x2096DCu;
    {
        const bool branch_taken_0x2096dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2096E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2096DCu;
        // 0x2096e0: 0xa2020009  sb          $v0, 0x9($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 9), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2096dc) {
            ctx->pc = 0x20952Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_20952c;
        }
    }
    ctx->pc = 0x2096E4u;
label_2096e4:
    // 0x2096e4: 0x3c024f00  lui         $v0, 0x4F00
    ctx->pc = 0x2096e4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)20224 << 16));
label_2096e8:
    // 0x2096e8: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x2096e8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_2096ec:
    // 0x2096ec: 0x0  nop
    ctx->pc = 0x2096ecu;
    // NOP
label_2096f0:
    // 0x2096f0: 0x46140036  c.le.s      $f0, $f20
    ctx->pc = 0x2096f0u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_2096f4:
    // 0x2096f4: 0x45030005  bc1tl       . + 4 + (0x5 << 2)
label_2096f8:
    if (ctx->pc == 0x2096F8u) {
        ctx->pc = 0x2096F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2096F4u;
        // 0x2096f8: 0x4600a001  sub.s       $f0, $f20, $f0 (Delay Slot)
        ctx->f[0] = FPU_SUB_S(ctx->f[20], ctx->f[0]);
        ctx->in_delay_slot = false;
        ctx->pc = 0x2096FCu;
        goto label_2096fc;
    }
    ctx->pc = 0x2096F4u;
    {
        const bool branch_taken_0x2096f4 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x2096f4) {
            ctx->pc = 0x2096F8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2096F4u;
            // 0x2096f8: 0x4600a001  sub.s       $f0, $f20, $f0 (Delay Slot)
            ctx->f[0] = FPU_SUB_S(ctx->f[20], ctx->f[0]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x20970Cu;
            goto label_20970c;
        }
    }
    ctx->pc = 0x2096FCu;
label_2096fc:
    // 0x2096fc: 0x4600a024  .word       0x4600A024                   # cvt.w.s     $f0, $f20 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x2096fcu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[20]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
label_209700:
    // 0x209700: 0x44050000  mfc1        $a1, $f0
    ctx->pc = 0x209700u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 5, bits); }
label_209704:
    // 0x209704: 0x10000007  b           . + 4 + (0x7 << 2)
label_209708:
    if (ctx->pc == 0x209708u) {
        ctx->pc = 0x209708u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x209704u;
        // 0x209708: 0x30a500ff  andi        $a1, $a1, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        ctx->pc = 0x20970Cu;
        goto label_20970c;
    }
    ctx->pc = 0x209704u;
    {
        const bool branch_taken_0x209704 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x209708u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x209704u;
        // 0x209708: 0x30a500ff  andi        $a1, $a1, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x209704) {
            ctx->pc = 0x209724u;
            goto label_209724;
        }
    }
    ctx->pc = 0x20970Cu;
label_20970c:
    // 0x20970c: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x20970cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
label_209710:
    // 0x209710: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x209710u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
label_209714:
    // 0x209714: 0x44050000  mfc1        $a1, $f0
    ctx->pc = 0x209714u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 5, bits); }
label_209718:
    // 0x209718: 0x0  nop
    ctx->pc = 0x209718u;
    // NOP
label_20971c:
    // 0x20971c: 0xa22825  or          $a1, $a1, $v0
    ctx->pc = 0x20971cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | GPR_U64(ctx, 2));
label_209720:
    // 0x209720: 0x30a500ff  andi        $a1, $a1, 0xFF
    ctx->pc = 0x209720u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
label_209724:
    // 0x209724: 0xc0b2498  jal         func_2C9260
label_209728:
    if (ctx->pc == 0x209728u) {
        ctx->pc = 0x209728u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x209724u;
        // 0x209728: 0x8e0405a0  lw          $a0, 0x5A0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 1440)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x20972Cu;
        goto label_20972c;
    }
    ctx->pc = 0x209724u;
    SET_GPR_U32(ctx, 31, 0x20972Cu);
    ctx->pc = 0x209728u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x209724u;
    // 0x209728: 0x8e0405a0  lw          $a0, 0x5A0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 1440)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C9260u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C9260u, 0x209724u, 0x20972Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20972Cu;
label_20972c:
    // 0x20972c: 0x8202000b  lb          $v0, 0xB($s0)
    ctx->pc = 0x20972cu;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 11)));
label_209730:
    // 0x209730: 0x28420004  slti        $v0, $v0, 0x4
    ctx->pc = 0x209730u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)4) ? 1 : 0);
label_209734:
    // 0x209734: 0x1440ff7d  bnez        $v0, . + 4 + (-0x83 << 2)
label_209738:
    if (ctx->pc == 0x209738u) {
        ctx->pc = 0x20973Cu;
        goto label_20973c;
    }
    ctx->pc = 0x209734u;
    {
        const bool branch_taken_0x209734 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x209734) {
            ctx->pc = 0x20952Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_20952c;
        }
    }
    ctx->pc = 0x20973Cu;
label_20973c:
    // 0x20973c: 0xa200000b  sb          $zero, 0xB($s0)
    ctx->pc = 0x20973cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 11), (uint8_t)GPR_U32(ctx, 0));
label_209740:
    // 0x209740: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x209740u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_209744:
    // 0x209744: 0x1000ff79  b           . + 4 + (-0x87 << 2)
label_209748:
    if (ctx->pc == 0x209748u) {
        ctx->pc = 0x209748u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x209744u;
        // 0x209748: 0xa2020009  sb          $v0, 0x9($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 9), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x20974Cu;
        goto label_20974c;
    }
    ctx->pc = 0x209744u;
    {
        const bool branch_taken_0x209744 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x209748u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x209744u;
        // 0x209748: 0xa2020009  sb          $v0, 0x9($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 9), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x209744) {
            ctx->pc = 0x20952Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_20952c;
        }
    }
    ctx->pc = 0x20974Cu;
label_20974c:
    // 0x20974c: 0x3c024f00  lui         $v0, 0x4F00
    ctx->pc = 0x20974cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)20224 << 16));
label_209750:
    // 0x209750: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x209750u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_209754:
    // 0x209754: 0x0  nop
    ctx->pc = 0x209754u;
    // NOP
label_209758:
    // 0x209758: 0x46140036  c.le.s      $f0, $f20
    ctx->pc = 0x209758u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_20975c:
    // 0x20975c: 0x45030005  bc1tl       . + 4 + (0x5 << 2)
label_209760:
    if (ctx->pc == 0x209760u) {
        ctx->pc = 0x209760u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20975Cu;
        // 0x209760: 0x4600a001  sub.s       $f0, $f20, $f0 (Delay Slot)
        ctx->f[0] = FPU_SUB_S(ctx->f[20], ctx->f[0]);
        ctx->in_delay_slot = false;
        ctx->pc = 0x209764u;
        goto label_209764;
    }
    ctx->pc = 0x20975Cu;
    {
        const bool branch_taken_0x20975c = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x20975c) {
            ctx->pc = 0x209760u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x20975Cu;
            // 0x209760: 0x4600a001  sub.s       $f0, $f20, $f0 (Delay Slot)
            ctx->f[0] = FPU_SUB_S(ctx->f[20], ctx->f[0]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x209774u;
            goto label_209774;
        }
    }
    ctx->pc = 0x209764u;
label_209764:
    // 0x209764: 0x4600a024  .word       0x4600A024                   # cvt.w.s     $f0, $f20 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x209764u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[20]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
label_209768:
    // 0x209768: 0x44050000  mfc1        $a1, $f0
    ctx->pc = 0x209768u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 5, bits); }
label_20976c:
    // 0x20976c: 0x10000007  b           . + 4 + (0x7 << 2)
label_209770:
    if (ctx->pc == 0x209770u) {
        ctx->pc = 0x209770u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20976Cu;
        // 0x209770: 0x30a500ff  andi        $a1, $a1, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        ctx->pc = 0x209774u;
        goto label_209774;
    }
    ctx->pc = 0x20976Cu;
    {
        const bool branch_taken_0x20976c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x209770u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20976Cu;
        // 0x209770: 0x30a500ff  andi        $a1, $a1, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x20976c) {
            ctx->pc = 0x20978Cu;
            goto label_20978c;
        }
    }
    ctx->pc = 0x209774u;
label_209774:
    // 0x209774: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x209774u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
label_209778:
    // 0x209778: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x209778u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
label_20977c:
    // 0x20977c: 0x44050000  mfc1        $a1, $f0
    ctx->pc = 0x20977cu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 5, bits); }
label_209780:
    // 0x209780: 0x0  nop
    ctx->pc = 0x209780u;
    // NOP
label_209784:
    // 0x209784: 0xa22825  or          $a1, $a1, $v0
    ctx->pc = 0x209784u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | GPR_U64(ctx, 2));
label_209788:
    // 0x209788: 0x30a500ff  andi        $a1, $a1, 0xFF
    ctx->pc = 0x209788u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
label_20978c:
    // 0x20978c: 0xc0b2498  jal         func_2C9260
label_209790:
    if (ctx->pc == 0x209790u) {
        ctx->pc = 0x209790u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20978Cu;
        // 0x209790: 0x8e0405a0  lw          $a0, 0x5A0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 1440)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x209794u;
        goto label_209794;
    }
    ctx->pc = 0x20978Cu;
    SET_GPR_U32(ctx, 31, 0x209794u);
    ctx->pc = 0x209790u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20978Cu;
    // 0x209790: 0x8e0405a0  lw          $a0, 0x5A0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 1440)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C9260u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C9260u, 0x20978Cu, 0x209794u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x209794u;
label_209794:
    // 0x209794: 0x8202000b  lb          $v0, 0xB($s0)
    ctx->pc = 0x209794u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 11)));
label_209798:
    // 0x209798: 0x2842000a  slti        $v0, $v0, 0xA
    ctx->pc = 0x209798u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)10) ? 1 : 0);
label_20979c:
    // 0x20979c: 0x1440ff63  bnez        $v0, . + 4 + (-0x9D << 2)
label_2097a0:
    if (ctx->pc == 0x2097A0u) {
        ctx->pc = 0x2097A4u;
        goto label_2097a4;
    }
    ctx->pc = 0x20979Cu;
    {
        const bool branch_taken_0x20979c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x20979c) {
            ctx->pc = 0x20952Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_20952c;
        }
    }
    ctx->pc = 0x2097A4u;
label_2097a4:
    // 0x2097a4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2097a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2097a8:
    // 0x2097a8: 0xdfbf0060  ld          $ra, 0x60($sp)
    ctx->pc = 0x2097a8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 96)));
label_2097ac:
    // 0x2097ac: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x2097acu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
label_2097b0:
    // 0x2097b0: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x2097b0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_2097b4:
    // 0x2097b4: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x2097b4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_2097b8:
    // 0x2097b8: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x2097b8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_2097bc:
    // 0x2097bc: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x2097bcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_2097c0:
    // 0x2097c0: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x2097c0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_2097c4:
    // 0x2097c4: 0x3e00008  jr          $ra
label_2097c8:
    if (ctx->pc == 0x2097C8u) {
        ctx->pc = 0x2097C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2097C4u;
        // 0x2097c8: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2097CCu;
        goto label_2097cc;
    }
    ctx->pc = 0x2097C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2097C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2097C4u;
        // 0x2097c8: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2097C4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2097CCu;
label_2097cc:
    // 0x2097cc: 0x0  nop
    ctx->pc = 0x2097ccu;
    // NOP
    ctx->pc = 0x2097d0u;
}
