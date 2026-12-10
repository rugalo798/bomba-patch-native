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

// Function: sub_003990C4
// Address: 0x3990c4 - 0x39a780
void sub_003990C4_0x3990c4(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003990C4_0x3990c4");
#endif

    switch (ctx->pc) {
        case 0x3990c4u: goto label_3990c4;
        case 0x3990c8u: goto label_3990c8;
        case 0x3990ccu: goto label_3990cc;
        case 0x3990d0u: goto label_3990d0;
        case 0x3990d4u: goto label_3990d4;
        case 0x3990d8u: goto label_3990d8;
        case 0x3990dcu: goto label_3990dc;
        case 0x3990e0u: goto label_3990e0;
        case 0x3990e4u: goto label_3990e4;
        case 0x3990e8u: goto label_3990e8;
        case 0x3990ecu: goto label_3990ec;
        case 0x3990f0u: goto label_3990f0;
        case 0x3990f4u: goto label_3990f4;
        case 0x3990f8u: goto label_3990f8;
        case 0x3990fcu: goto label_3990fc;
        case 0x399100u: goto label_399100;
        case 0x399104u: goto label_399104;
        case 0x399108u: goto label_399108;
        case 0x39910cu: goto label_39910c;
        case 0x399110u: goto label_399110;
        case 0x399114u: goto label_399114;
        case 0x399118u: goto label_399118;
        case 0x39911cu: goto label_39911c;
        case 0x399120u: goto label_399120;
        case 0x399124u: goto label_399124;
        case 0x399128u: goto label_399128;
        case 0x39912cu: goto label_39912c;
        case 0x399130u: goto label_399130;
        case 0x399134u: goto label_399134;
        case 0x399138u: goto label_399138;
        case 0x39913cu: goto label_39913c;
        case 0x399140u: goto label_399140;
        case 0x399144u: goto label_399144;
        case 0x399148u: goto label_399148;
        case 0x39914cu: goto label_39914c;
        case 0x399150u: goto label_399150;
        case 0x399154u: goto label_399154;
        case 0x399158u: goto label_399158;
        case 0x39915cu: goto label_39915c;
        case 0x399160u: goto label_399160;
        case 0x399164u: goto label_399164;
        case 0x399168u: goto label_399168;
        case 0x39916cu: goto label_39916c;
        case 0x399170u: goto label_399170;
        case 0x399174u: goto label_399174;
        case 0x399178u: goto label_399178;
        case 0x39917cu: goto label_39917c;
        case 0x399180u: goto label_399180;
        case 0x399184u: goto label_399184;
        case 0x399188u: goto label_399188;
        case 0x39918cu: goto label_39918c;
        case 0x399190u: goto label_399190;
        case 0x399194u: goto label_399194;
        case 0x399198u: goto label_399198;
        case 0x39919cu: goto label_39919c;
        case 0x3991a0u: goto label_3991a0;
        case 0x3991a4u: goto label_3991a4;
        case 0x3991a8u: goto label_3991a8;
        case 0x3991acu: goto label_3991ac;
        case 0x3991b0u: goto label_3991b0;
        case 0x3991b4u: goto label_3991b4;
        case 0x3991b8u: goto label_3991b8;
        case 0x3991bcu: goto label_3991bc;
        case 0x3991c0u: goto label_3991c0;
        case 0x3991c4u: goto label_3991c4;
        case 0x3991c8u: goto label_3991c8;
        case 0x3991ccu: goto label_3991cc;
        case 0x3991d0u: goto label_3991d0;
        case 0x3991d4u: goto label_3991d4;
        case 0x3991d8u: goto label_3991d8;
        case 0x3991dcu: goto label_3991dc;
        case 0x3991e0u: goto label_3991e0;
        case 0x3991e4u: goto label_3991e4;
        case 0x3991e8u: goto label_3991e8;
        case 0x3991ecu: goto label_3991ec;
        case 0x3991f0u: goto label_3991f0;
        case 0x3991f4u: goto label_3991f4;
        case 0x3991f8u: goto label_3991f8;
        case 0x3991fcu: goto label_3991fc;
        case 0x399200u: goto label_399200;
        case 0x399204u: goto label_399204;
        case 0x399208u: goto label_399208;
        case 0x39920cu: goto label_39920c;
        case 0x399210u: goto label_399210;
        case 0x399214u: goto label_399214;
        case 0x399218u: goto label_399218;
        case 0x39921cu: goto label_39921c;
        case 0x399220u: goto label_399220;
        case 0x399224u: goto label_399224;
        case 0x399228u: goto label_399228;
        case 0x39922cu: goto label_39922c;
        case 0x399230u: goto label_399230;
        case 0x399234u: goto label_399234;
        case 0x399238u: goto label_399238;
        case 0x39923cu: goto label_39923c;
        case 0x399240u: goto label_399240;
        case 0x399244u: goto label_399244;
        case 0x399248u: goto label_399248;
        case 0x39924cu: goto label_39924c;
        case 0x399250u: goto label_399250;
        case 0x399254u: goto label_399254;
        case 0x399258u: goto label_399258;
        case 0x39925cu: goto label_39925c;
        case 0x399260u: goto label_399260;
        case 0x399264u: goto label_399264;
        case 0x399268u: goto label_399268;
        case 0x39926cu: goto label_39926c;
        case 0x399270u: goto label_399270;
        case 0x399274u: goto label_399274;
        case 0x399278u: goto label_399278;
        case 0x39927cu: goto label_39927c;
        case 0x399280u: goto label_399280;
        case 0x399284u: goto label_399284;
        case 0x399288u: goto label_399288;
        case 0x39928cu: goto label_39928c;
        case 0x399290u: goto label_399290;
        case 0x399294u: goto label_399294;
        case 0x399298u: goto label_399298;
        case 0x39929cu: goto label_39929c;
        case 0x3992a0u: goto label_3992a0;
        case 0x3992a4u: goto label_3992a4;
        case 0x3992a8u: goto label_3992a8;
        case 0x3992acu: goto label_3992ac;
        case 0x3992b0u: goto label_3992b0;
        case 0x3992b4u: goto label_3992b4;
        case 0x3992b8u: goto label_3992b8;
        case 0x3992bcu: goto label_3992bc;
        case 0x3992c0u: goto label_3992c0;
        case 0x3992c4u: goto label_3992c4;
        case 0x3992c8u: goto label_3992c8;
        case 0x3992ccu: goto label_3992cc;
        case 0x3992d0u: goto label_3992d0;
        case 0x3992d4u: goto label_3992d4;
        case 0x3992d8u: goto label_3992d8;
        case 0x3992dcu: goto label_3992dc;
        case 0x3992e0u: goto label_3992e0;
        case 0x3992e4u: goto label_3992e4;
        case 0x3992e8u: goto label_3992e8;
        case 0x3992ecu: goto label_3992ec;
        case 0x3992f0u: goto label_3992f0;
        case 0x3992f4u: goto label_3992f4;
        case 0x3992f8u: goto label_3992f8;
        case 0x3992fcu: goto label_3992fc;
        case 0x399300u: goto label_399300;
        case 0x399304u: goto label_399304;
        case 0x399308u: goto label_399308;
        case 0x39930cu: goto label_39930c;
        case 0x399310u: goto label_399310;
        case 0x399314u: goto label_399314;
        case 0x399318u: goto label_399318;
        case 0x39931cu: goto label_39931c;
        case 0x399320u: goto label_399320;
        case 0x399324u: goto label_399324;
        case 0x399328u: goto label_399328;
        case 0x39932cu: goto label_39932c;
        case 0x399330u: goto label_399330;
        case 0x399334u: goto label_399334;
        case 0x399338u: goto label_399338;
        case 0x39933cu: goto label_39933c;
        case 0x399340u: goto label_399340;
        case 0x399344u: goto label_399344;
        case 0x399348u: goto label_399348;
        case 0x39934cu: goto label_39934c;
        case 0x399350u: goto label_399350;
        case 0x399354u: goto label_399354;
        case 0x399358u: goto label_399358;
        case 0x39935cu: goto label_39935c;
        case 0x399360u: goto label_399360;
        case 0x399364u: goto label_399364;
        case 0x399368u: goto label_399368;
        case 0x39936cu: goto label_39936c;
        case 0x399370u: goto label_399370;
        case 0x399374u: goto label_399374;
        case 0x399378u: goto label_399378;
        case 0x39937cu: goto label_39937c;
        case 0x399380u: goto label_399380;
        case 0x399384u: goto label_399384;
        case 0x399388u: goto label_399388;
        case 0x39938cu: goto label_39938c;
        case 0x399390u: goto label_399390;
        case 0x399394u: goto label_399394;
        case 0x399398u: goto label_399398;
        case 0x39939cu: goto label_39939c;
        case 0x3993a0u: goto label_3993a0;
        case 0x3993a4u: goto label_3993a4;
        case 0x3993a8u: goto label_3993a8;
        case 0x3993acu: goto label_3993ac;
        case 0x3993b0u: goto label_3993b0;
        case 0x3993b4u: goto label_3993b4;
        case 0x3993b8u: goto label_3993b8;
        case 0x3993bcu: goto label_3993bc;
        case 0x3993c0u: goto label_3993c0;
        case 0x3993c4u: goto label_3993c4;
        case 0x3993c8u: goto label_3993c8;
        case 0x3993ccu: goto label_3993cc;
        case 0x3993d0u: goto label_3993d0;
        case 0x3993d4u: goto label_3993d4;
        case 0x3993d8u: goto label_3993d8;
        case 0x3993dcu: goto label_3993dc;
        case 0x3993e0u: goto label_3993e0;
        case 0x3993e4u: goto label_3993e4;
        case 0x3993e8u: goto label_3993e8;
        case 0x3993ecu: goto label_3993ec;
        case 0x3993f0u: goto label_3993f0;
        case 0x3993f4u: goto label_3993f4;
        case 0x3993f8u: goto label_3993f8;
        case 0x3993fcu: goto label_3993fc;
        case 0x399400u: goto label_399400;
        case 0x399404u: goto label_399404;
        case 0x399408u: goto label_399408;
        case 0x39940cu: goto label_39940c;
        case 0x399410u: goto label_399410;
        case 0x399414u: goto label_399414;
        case 0x399418u: goto label_399418;
        case 0x39941cu: goto label_39941c;
        case 0x399420u: goto label_399420;
        case 0x399424u: goto label_399424;
        case 0x399428u: goto label_399428;
        case 0x39942cu: goto label_39942c;
        case 0x399430u: goto label_399430;
        case 0x399434u: goto label_399434;
        case 0x399438u: goto label_399438;
        case 0x39943cu: goto label_39943c;
        case 0x399440u: goto label_399440;
        case 0x399444u: goto label_399444;
        case 0x399448u: goto label_399448;
        case 0x39944cu: goto label_39944c;
        case 0x399450u: goto label_399450;
        case 0x399454u: goto label_399454;
        case 0x399458u: goto label_399458;
        case 0x39945cu: goto label_39945c;
        case 0x399460u: goto label_399460;
        case 0x399464u: goto label_399464;
        case 0x399468u: goto label_399468;
        case 0x39946cu: goto label_39946c;
        case 0x399470u: goto label_399470;
        case 0x399474u: goto label_399474;
        case 0x399478u: goto label_399478;
        case 0x39947cu: goto label_39947c;
        case 0x399480u: goto label_399480;
        case 0x399484u: goto label_399484;
        case 0x399488u: goto label_399488;
        case 0x39948cu: goto label_39948c;
        case 0x399490u: goto label_399490;
        case 0x399494u: goto label_399494;
        case 0x399498u: goto label_399498;
        case 0x39949cu: goto label_39949c;
        case 0x3994a0u: goto label_3994a0;
        case 0x3994a4u: goto label_3994a4;
        case 0x3994a8u: goto label_3994a8;
        case 0x3994acu: goto label_3994ac;
        case 0x3994b0u: goto label_3994b0;
        case 0x3994b4u: goto label_3994b4;
        case 0x3994b8u: goto label_3994b8;
        case 0x3994bcu: goto label_3994bc;
        case 0x3994c0u: goto label_3994c0;
        case 0x3994c4u: goto label_3994c4;
        case 0x3994c8u: goto label_3994c8;
        case 0x3994ccu: goto label_3994cc;
        case 0x3994d0u: goto label_3994d0;
        case 0x3994d4u: goto label_3994d4;
        case 0x3994d8u: goto label_3994d8;
        case 0x3994dcu: goto label_3994dc;
        case 0x3994e0u: goto label_3994e0;
        case 0x3994e4u: goto label_3994e4;
        case 0x3994e8u: goto label_3994e8;
        case 0x3994ecu: goto label_3994ec;
        case 0x3994f0u: goto label_3994f0;
        case 0x3994f4u: goto label_3994f4;
        case 0x3994f8u: goto label_3994f8;
        case 0x3994fcu: goto label_3994fc;
        case 0x399500u: goto label_399500;
        case 0x399504u: goto label_399504;
        case 0x399508u: goto label_399508;
        case 0x39950cu: goto label_39950c;
        case 0x399510u: goto label_399510;
        case 0x399514u: goto label_399514;
        case 0x399518u: goto label_399518;
        case 0x39951cu: goto label_39951c;
        case 0x399520u: goto label_399520;
        case 0x399524u: goto label_399524;
        case 0x399528u: goto label_399528;
        case 0x39952cu: goto label_39952c;
        case 0x399530u: goto label_399530;
        case 0x399534u: goto label_399534;
        case 0x399538u: goto label_399538;
        case 0x39953cu: goto label_39953c;
        case 0x399540u: goto label_399540;
        case 0x399544u: goto label_399544;
        case 0x399548u: goto label_399548;
        case 0x39954cu: goto label_39954c;
        case 0x399550u: goto label_399550;
        case 0x399554u: goto label_399554;
        case 0x399558u: goto label_399558;
        case 0x39955cu: goto label_39955c;
        case 0x399560u: goto label_399560;
        case 0x399564u: goto label_399564;
        case 0x399568u: goto label_399568;
        case 0x39956cu: goto label_39956c;
        case 0x399570u: goto label_399570;
        case 0x399574u: goto label_399574;
        case 0x399578u: goto label_399578;
        case 0x39957cu: goto label_39957c;
        case 0x399580u: goto label_399580;
        case 0x399584u: goto label_399584;
        case 0x399588u: goto label_399588;
        case 0x39958cu: goto label_39958c;
        case 0x399590u: goto label_399590;
        case 0x399594u: goto label_399594;
        case 0x399598u: goto label_399598;
        case 0x39959cu: goto label_39959c;
        case 0x3995a0u: goto label_3995a0;
        case 0x3995a4u: goto label_3995a4;
        case 0x3995a8u: goto label_3995a8;
        case 0x3995acu: goto label_3995ac;
        case 0x3995b0u: goto label_3995b0;
        case 0x3995b4u: goto label_3995b4;
        case 0x3995b8u: goto label_3995b8;
        case 0x3995bcu: goto label_3995bc;
        case 0x3995c0u: goto label_3995c0;
        case 0x3995c4u: goto label_3995c4;
        case 0x3995c8u: goto label_3995c8;
        case 0x3995ccu: goto label_3995cc;
        case 0x3995d0u: goto label_3995d0;
        case 0x3995d4u: goto label_3995d4;
        case 0x3995d8u: goto label_3995d8;
        case 0x3995dcu: goto label_3995dc;
        case 0x3995e0u: goto label_3995e0;
        case 0x3995e4u: goto label_3995e4;
        case 0x3995e8u: goto label_3995e8;
        case 0x3995ecu: goto label_3995ec;
        case 0x3995f0u: goto label_3995f0;
        case 0x3995f4u: goto label_3995f4;
        case 0x3995f8u: goto label_3995f8;
        case 0x3995fcu: goto label_3995fc;
        case 0x399600u: goto label_399600;
        case 0x399604u: goto label_399604;
        case 0x399608u: goto label_399608;
        case 0x39960cu: goto label_39960c;
        case 0x399610u: goto label_399610;
        case 0x399614u: goto label_399614;
        case 0x399618u: goto label_399618;
        case 0x39961cu: goto label_39961c;
        case 0x399620u: goto label_399620;
        case 0x399624u: goto label_399624;
        case 0x399628u: goto label_399628;
        case 0x39962cu: goto label_39962c;
        case 0x399630u: goto label_399630;
        case 0x399634u: goto label_399634;
        case 0x399638u: goto label_399638;
        case 0x39963cu: goto label_39963c;
        case 0x399640u: goto label_399640;
        case 0x399644u: goto label_399644;
        case 0x399648u: goto label_399648;
        case 0x39964cu: goto label_39964c;
        case 0x399650u: goto label_399650;
        case 0x399654u: goto label_399654;
        case 0x399658u: goto label_399658;
        case 0x39965cu: goto label_39965c;
        case 0x399660u: goto label_399660;
        case 0x399664u: goto label_399664;
        case 0x399668u: goto label_399668;
        case 0x39966cu: goto label_39966c;
        case 0x399670u: goto label_399670;
        case 0x399674u: goto label_399674;
        case 0x399678u: goto label_399678;
        case 0x39967cu: goto label_39967c;
        case 0x399680u: goto label_399680;
        case 0x399684u: goto label_399684;
        case 0x399688u: goto label_399688;
        case 0x39968cu: goto label_39968c;
        case 0x399690u: goto label_399690;
        case 0x399694u: goto label_399694;
        case 0x399698u: goto label_399698;
        case 0x39969cu: goto label_39969c;
        case 0x3996a0u: goto label_3996a0;
        case 0x3996a4u: goto label_3996a4;
        case 0x3996a8u: goto label_3996a8;
        case 0x3996acu: goto label_3996ac;
        case 0x3996b0u: goto label_3996b0;
        case 0x3996b4u: goto label_3996b4;
        case 0x3996b8u: goto label_3996b8;
        case 0x3996bcu: goto label_3996bc;
        case 0x3996c0u: goto label_3996c0;
        case 0x3996c4u: goto label_3996c4;
        case 0x3996c8u: goto label_3996c8;
        case 0x3996ccu: goto label_3996cc;
        case 0x3996d0u: goto label_3996d0;
        case 0x3996d4u: goto label_3996d4;
        case 0x3996d8u: goto label_3996d8;
        case 0x3996dcu: goto label_3996dc;
        case 0x3996e0u: goto label_3996e0;
        case 0x3996e4u: goto label_3996e4;
        case 0x3996e8u: goto label_3996e8;
        case 0x3996ecu: goto label_3996ec;
        case 0x3996f0u: goto label_3996f0;
        case 0x3996f4u: goto label_3996f4;
        case 0x3996f8u: goto label_3996f8;
        case 0x3996fcu: goto label_3996fc;
        case 0x399700u: goto label_399700;
        case 0x399704u: goto label_399704;
        case 0x399708u: goto label_399708;
        case 0x39970cu: goto label_39970c;
        case 0x399710u: goto label_399710;
        case 0x399714u: goto label_399714;
        case 0x399718u: goto label_399718;
        case 0x39971cu: goto label_39971c;
        case 0x399720u: goto label_399720;
        case 0x399724u: goto label_399724;
        case 0x399728u: goto label_399728;
        case 0x39972cu: goto label_39972c;
        case 0x399730u: goto label_399730;
        case 0x399734u: goto label_399734;
        case 0x399738u: goto label_399738;
        case 0x39973cu: goto label_39973c;
        case 0x399740u: goto label_399740;
        case 0x399744u: goto label_399744;
        case 0x399748u: goto label_399748;
        case 0x39974cu: goto label_39974c;
        case 0x399750u: goto label_399750;
        case 0x399754u: goto label_399754;
        case 0x399758u: goto label_399758;
        case 0x39975cu: goto label_39975c;
        case 0x399760u: goto label_399760;
        case 0x399764u: goto label_399764;
        case 0x399768u: goto label_399768;
        case 0x39976cu: goto label_39976c;
        case 0x399770u: goto label_399770;
        case 0x399774u: goto label_399774;
        case 0x399778u: goto label_399778;
        case 0x39977cu: goto label_39977c;
        case 0x399780u: goto label_399780;
        case 0x399784u: goto label_399784;
        case 0x399788u: goto label_399788;
        case 0x39978cu: goto label_39978c;
        case 0x399790u: goto label_399790;
        case 0x399794u: goto label_399794;
        case 0x399798u: goto label_399798;
        case 0x39979cu: goto label_39979c;
        case 0x3997a0u: goto label_3997a0;
        case 0x3997a4u: goto label_3997a4;
        case 0x3997a8u: goto label_3997a8;
        case 0x3997acu: goto label_3997ac;
        case 0x3997b0u: goto label_3997b0;
        case 0x3997b4u: goto label_3997b4;
        case 0x3997b8u: goto label_3997b8;
        case 0x3997bcu: goto label_3997bc;
        case 0x3997c0u: goto label_3997c0;
        case 0x3997c4u: goto label_3997c4;
        case 0x3997c8u: goto label_3997c8;
        case 0x3997ccu: goto label_3997cc;
        case 0x3997d0u: goto label_3997d0;
        case 0x3997d4u: goto label_3997d4;
        case 0x3997d8u: goto label_3997d8;
        case 0x3997dcu: goto label_3997dc;
        case 0x3997e0u: goto label_3997e0;
        case 0x3997e4u: goto label_3997e4;
        case 0x3997e8u: goto label_3997e8;
        case 0x3997ecu: goto label_3997ec;
        case 0x3997f0u: goto label_3997f0;
        case 0x3997f4u: goto label_3997f4;
        case 0x3997f8u: goto label_3997f8;
        case 0x3997fcu: goto label_3997fc;
        case 0x399800u: goto label_399800;
        case 0x399804u: goto label_399804;
        case 0x399808u: goto label_399808;
        case 0x39980cu: goto label_39980c;
        case 0x399810u: goto label_399810;
        case 0x399814u: goto label_399814;
        case 0x399818u: goto label_399818;
        case 0x39981cu: goto label_39981c;
        case 0x399820u: goto label_399820;
        case 0x399824u: goto label_399824;
        case 0x399828u: goto label_399828;
        case 0x39982cu: goto label_39982c;
        case 0x399830u: goto label_399830;
        case 0x399834u: goto label_399834;
        case 0x399838u: goto label_399838;
        case 0x39983cu: goto label_39983c;
        case 0x399840u: goto label_399840;
        case 0x399844u: goto label_399844;
        case 0x399848u: goto label_399848;
        case 0x39984cu: goto label_39984c;
        case 0x399850u: goto label_399850;
        case 0x399854u: goto label_399854;
        case 0x399858u: goto label_399858;
        case 0x39985cu: goto label_39985c;
        case 0x399860u: goto label_399860;
        case 0x399864u: goto label_399864;
        case 0x399868u: goto label_399868;
        case 0x39986cu: goto label_39986c;
        case 0x399870u: goto label_399870;
        case 0x399874u: goto label_399874;
        case 0x399878u: goto label_399878;
        case 0x39987cu: goto label_39987c;
        case 0x399880u: goto label_399880;
        case 0x399884u: goto label_399884;
        case 0x399888u: goto label_399888;
        case 0x39988cu: goto label_39988c;
        case 0x399890u: goto label_399890;
        case 0x399894u: goto label_399894;
        case 0x399898u: goto label_399898;
        case 0x39989cu: goto label_39989c;
        case 0x3998a0u: goto label_3998a0;
        case 0x3998a4u: goto label_3998a4;
        case 0x3998a8u: goto label_3998a8;
        case 0x3998acu: goto label_3998ac;
        case 0x3998b0u: goto label_3998b0;
        case 0x3998b4u: goto label_3998b4;
        case 0x3998b8u: goto label_3998b8;
        case 0x3998bcu: goto label_3998bc;
        case 0x3998c0u: goto label_3998c0;
        case 0x3998c4u: goto label_3998c4;
        case 0x3998c8u: goto label_3998c8;
        case 0x3998ccu: goto label_3998cc;
        case 0x3998d0u: goto label_3998d0;
        case 0x3998d4u: goto label_3998d4;
        case 0x3998d8u: goto label_3998d8;
        case 0x3998dcu: goto label_3998dc;
        case 0x3998e0u: goto label_3998e0;
        case 0x3998e4u: goto label_3998e4;
        case 0x3998e8u: goto label_3998e8;
        case 0x3998ecu: goto label_3998ec;
        case 0x3998f0u: goto label_3998f0;
        case 0x3998f4u: goto label_3998f4;
        case 0x3998f8u: goto label_3998f8;
        case 0x3998fcu: goto label_3998fc;
        case 0x399900u: goto label_399900;
        case 0x399904u: goto label_399904;
        case 0x399908u: goto label_399908;
        case 0x39990cu: goto label_39990c;
        case 0x399910u: goto label_399910;
        case 0x399914u: goto label_399914;
        case 0x399918u: goto label_399918;
        case 0x39991cu: goto label_39991c;
        case 0x399920u: goto label_399920;
        case 0x399924u: goto label_399924;
        case 0x399928u: goto label_399928;
        case 0x39992cu: goto label_39992c;
        case 0x399930u: goto label_399930;
        case 0x399934u: goto label_399934;
        case 0x399938u: goto label_399938;
        case 0x39993cu: goto label_39993c;
        case 0x399940u: goto label_399940;
        case 0x399944u: goto label_399944;
        case 0x399948u: goto label_399948;
        case 0x39994cu: goto label_39994c;
        case 0x399950u: goto label_399950;
        case 0x399954u: goto label_399954;
        case 0x399958u: goto label_399958;
        case 0x39995cu: goto label_39995c;
        case 0x399960u: goto label_399960;
        case 0x399964u: goto label_399964;
        case 0x399968u: goto label_399968;
        case 0x39996cu: goto label_39996c;
        case 0x399970u: goto label_399970;
        case 0x399974u: goto label_399974;
        case 0x399978u: goto label_399978;
        case 0x39997cu: goto label_39997c;
        case 0x399980u: goto label_399980;
        case 0x399984u: goto label_399984;
        case 0x399988u: goto label_399988;
        case 0x39998cu: goto label_39998c;
        case 0x399990u: goto label_399990;
        case 0x399994u: goto label_399994;
        case 0x399998u: goto label_399998;
        case 0x39999cu: goto label_39999c;
        case 0x3999a0u: goto label_3999a0;
        case 0x3999a4u: goto label_3999a4;
        case 0x3999a8u: goto label_3999a8;
        case 0x3999acu: goto label_3999ac;
        case 0x3999b0u: goto label_3999b0;
        case 0x3999b4u: goto label_3999b4;
        case 0x3999b8u: goto label_3999b8;
        case 0x3999bcu: goto label_3999bc;
        case 0x3999c0u: goto label_3999c0;
        case 0x3999c4u: goto label_3999c4;
        case 0x3999c8u: goto label_3999c8;
        case 0x3999ccu: goto label_3999cc;
        case 0x3999d0u: goto label_3999d0;
        case 0x3999d4u: goto label_3999d4;
        case 0x3999d8u: goto label_3999d8;
        case 0x3999dcu: goto label_3999dc;
        case 0x3999e0u: goto label_3999e0;
        case 0x3999e4u: goto label_3999e4;
        case 0x3999e8u: goto label_3999e8;
        case 0x3999ecu: goto label_3999ec;
        case 0x3999f0u: goto label_3999f0;
        case 0x3999f4u: goto label_3999f4;
        case 0x3999f8u: goto label_3999f8;
        case 0x3999fcu: goto label_3999fc;
        case 0x399a00u: goto label_399a00;
        case 0x399a04u: goto label_399a04;
        case 0x399a08u: goto label_399a08;
        case 0x399a0cu: goto label_399a0c;
        case 0x399a10u: goto label_399a10;
        case 0x399a14u: goto label_399a14;
        case 0x399a18u: goto label_399a18;
        case 0x399a1cu: goto label_399a1c;
        case 0x399a20u: goto label_399a20;
        case 0x399a24u: goto label_399a24;
        case 0x399a28u: goto label_399a28;
        case 0x399a2cu: goto label_399a2c;
        case 0x399a30u: goto label_399a30;
        case 0x399a34u: goto label_399a34;
        case 0x399a38u: goto label_399a38;
        case 0x399a3cu: goto label_399a3c;
        case 0x399a40u: goto label_399a40;
        case 0x399a44u: goto label_399a44;
        case 0x399a48u: goto label_399a48;
        case 0x399a4cu: goto label_399a4c;
        case 0x399a50u: goto label_399a50;
        case 0x399a54u: goto label_399a54;
        case 0x399a58u: goto label_399a58;
        case 0x399a5cu: goto label_399a5c;
        case 0x399a60u: goto label_399a60;
        case 0x399a64u: goto label_399a64;
        case 0x399a68u: goto label_399a68;
        case 0x399a6cu: goto label_399a6c;
        case 0x399a70u: goto label_399a70;
        case 0x399a74u: goto label_399a74;
        case 0x399a78u: goto label_399a78;
        case 0x399a7cu: goto label_399a7c;
        case 0x399a80u: goto label_399a80;
        case 0x399a84u: goto label_399a84;
        case 0x399a88u: goto label_399a88;
        case 0x399a8cu: goto label_399a8c;
        case 0x399a90u: goto label_399a90;
        case 0x399a94u: goto label_399a94;
        case 0x399a98u: goto label_399a98;
        case 0x399a9cu: goto label_399a9c;
        case 0x399aa0u: goto label_399aa0;
        case 0x399aa4u: goto label_399aa4;
        case 0x399aa8u: goto label_399aa8;
        case 0x399aacu: goto label_399aac;
        case 0x399ab0u: goto label_399ab0;
        case 0x399ab4u: goto label_399ab4;
        case 0x399ab8u: goto label_399ab8;
        case 0x399abcu: goto label_399abc;
        case 0x399ac0u: goto label_399ac0;
        case 0x399ac4u: goto label_399ac4;
        case 0x399ac8u: goto label_399ac8;
        case 0x399accu: goto label_399acc;
        case 0x399ad0u: goto label_399ad0;
        case 0x399ad4u: goto label_399ad4;
        case 0x399ad8u: goto label_399ad8;
        case 0x399adcu: goto label_399adc;
        case 0x399ae0u: goto label_399ae0;
        case 0x399ae4u: goto label_399ae4;
        case 0x399ae8u: goto label_399ae8;
        case 0x399aecu: goto label_399aec;
        case 0x399af0u: goto label_399af0;
        case 0x399af4u: goto label_399af4;
        case 0x399af8u: goto label_399af8;
        case 0x399afcu: goto label_399afc;
        case 0x399b00u: goto label_399b00;
        case 0x399b04u: goto label_399b04;
        case 0x399b08u: goto label_399b08;
        case 0x399b0cu: goto label_399b0c;
        case 0x399b10u: goto label_399b10;
        case 0x399b14u: goto label_399b14;
        case 0x399b18u: goto label_399b18;
        case 0x399b1cu: goto label_399b1c;
        case 0x399b20u: goto label_399b20;
        case 0x399b24u: goto label_399b24;
        case 0x399b28u: goto label_399b28;
        case 0x399b2cu: goto label_399b2c;
        case 0x399b30u: goto label_399b30;
        case 0x399b34u: goto label_399b34;
        case 0x399b38u: goto label_399b38;
        case 0x399b3cu: goto label_399b3c;
        case 0x399b40u: goto label_399b40;
        case 0x399b44u: goto label_399b44;
        case 0x399b48u: goto label_399b48;
        case 0x399b4cu: goto label_399b4c;
        case 0x399b50u: goto label_399b50;
        case 0x399b54u: goto label_399b54;
        case 0x399b58u: goto label_399b58;
        case 0x399b5cu: goto label_399b5c;
        case 0x399b60u: goto label_399b60;
        case 0x399b64u: goto label_399b64;
        case 0x399b68u: goto label_399b68;
        case 0x399b6cu: goto label_399b6c;
        case 0x399b70u: goto label_399b70;
        case 0x399b74u: goto label_399b74;
        case 0x399b78u: goto label_399b78;
        case 0x399b7cu: goto label_399b7c;
        case 0x399b80u: goto label_399b80;
        case 0x399b84u: goto label_399b84;
        case 0x399b88u: goto label_399b88;
        case 0x399b8cu: goto label_399b8c;
        case 0x399b90u: goto label_399b90;
        case 0x399b94u: goto label_399b94;
        case 0x399b98u: goto label_399b98;
        case 0x399b9cu: goto label_399b9c;
        case 0x399ba0u: goto label_399ba0;
        case 0x399ba4u: goto label_399ba4;
        case 0x399ba8u: goto label_399ba8;
        case 0x399bacu: goto label_399bac;
        case 0x399bb0u: goto label_399bb0;
        case 0x399bb4u: goto label_399bb4;
        case 0x399bb8u: goto label_399bb8;
        case 0x399bbcu: goto label_399bbc;
        case 0x399bc0u: goto label_399bc0;
        case 0x399bc4u: goto label_399bc4;
        case 0x399bc8u: goto label_399bc8;
        case 0x399bccu: goto label_399bcc;
        case 0x399bd0u: goto label_399bd0;
        case 0x399bd4u: goto label_399bd4;
        case 0x399bd8u: goto label_399bd8;
        case 0x399bdcu: goto label_399bdc;
        case 0x399be0u: goto label_399be0;
        case 0x399be4u: goto label_399be4;
        case 0x399be8u: goto label_399be8;
        case 0x399becu: goto label_399bec;
        case 0x399bf0u: goto label_399bf0;
        case 0x399bf4u: goto label_399bf4;
        case 0x399bf8u: goto label_399bf8;
        case 0x399bfcu: goto label_399bfc;
        case 0x399c00u: goto label_399c00;
        case 0x399c04u: goto label_399c04;
        case 0x399c08u: goto label_399c08;
        case 0x399c0cu: goto label_399c0c;
        case 0x399c10u: goto label_399c10;
        case 0x399c14u: goto label_399c14;
        case 0x399c18u: goto label_399c18;
        case 0x399c1cu: goto label_399c1c;
        case 0x399c20u: goto label_399c20;
        case 0x399c24u: goto label_399c24;
        case 0x399c28u: goto label_399c28;
        case 0x399c2cu: goto label_399c2c;
        case 0x399c30u: goto label_399c30;
        case 0x399c34u: goto label_399c34;
        case 0x399c38u: goto label_399c38;
        case 0x399c3cu: goto label_399c3c;
        case 0x399c40u: goto label_399c40;
        case 0x399c44u: goto label_399c44;
        case 0x399c48u: goto label_399c48;
        case 0x399c4cu: goto label_399c4c;
        case 0x399c50u: goto label_399c50;
        case 0x399c54u: goto label_399c54;
        case 0x399c58u: goto label_399c58;
        case 0x399c5cu: goto label_399c5c;
        case 0x399c60u: goto label_399c60;
        case 0x399c64u: goto label_399c64;
        case 0x399c68u: goto label_399c68;
        case 0x399c6cu: goto label_399c6c;
        case 0x399c70u: goto label_399c70;
        case 0x399c74u: goto label_399c74;
        case 0x399c78u: goto label_399c78;
        case 0x399c7cu: goto label_399c7c;
        case 0x399c80u: goto label_399c80;
        case 0x399c84u: goto label_399c84;
        case 0x399c88u: goto label_399c88;
        case 0x399c8cu: goto label_399c8c;
        case 0x399c90u: goto label_399c90;
        case 0x399c94u: goto label_399c94;
        case 0x399c98u: goto label_399c98;
        case 0x399c9cu: goto label_399c9c;
        case 0x399ca0u: goto label_399ca0;
        case 0x399ca4u: goto label_399ca4;
        case 0x399ca8u: goto label_399ca8;
        case 0x399cacu: goto label_399cac;
        case 0x399cb0u: goto label_399cb0;
        case 0x399cb4u: goto label_399cb4;
        case 0x399cb8u: goto label_399cb8;
        case 0x399cbcu: goto label_399cbc;
        case 0x399cc0u: goto label_399cc0;
        case 0x399cc4u: goto label_399cc4;
        case 0x399cc8u: goto label_399cc8;
        case 0x399cccu: goto label_399ccc;
        case 0x399cd0u: goto label_399cd0;
        case 0x399cd4u: goto label_399cd4;
        case 0x399cd8u: goto label_399cd8;
        case 0x399cdcu: goto label_399cdc;
        case 0x399ce0u: goto label_399ce0;
        case 0x399ce4u: goto label_399ce4;
        case 0x399ce8u: goto label_399ce8;
        case 0x399cecu: goto label_399cec;
        case 0x399cf0u: goto label_399cf0;
        case 0x399cf4u: goto label_399cf4;
        case 0x399cf8u: goto label_399cf8;
        case 0x399cfcu: goto label_399cfc;
        case 0x399d00u: goto label_399d00;
        case 0x399d04u: goto label_399d04;
        case 0x399d08u: goto label_399d08;
        case 0x399d0cu: goto label_399d0c;
        case 0x399d10u: goto label_399d10;
        case 0x399d14u: goto label_399d14;
        case 0x399d18u: goto label_399d18;
        case 0x399d1cu: goto label_399d1c;
        case 0x399d20u: goto label_399d20;
        case 0x399d24u: goto label_399d24;
        case 0x399d28u: goto label_399d28;
        case 0x399d2cu: goto label_399d2c;
        case 0x399d30u: goto label_399d30;
        case 0x399d34u: goto label_399d34;
        case 0x399d38u: goto label_399d38;
        case 0x399d3cu: goto label_399d3c;
        case 0x399d40u: goto label_399d40;
        case 0x399d44u: goto label_399d44;
        case 0x399d48u: goto label_399d48;
        case 0x399d4cu: goto label_399d4c;
        case 0x399d50u: goto label_399d50;
        case 0x399d54u: goto label_399d54;
        case 0x399d58u: goto label_399d58;
        case 0x399d5cu: goto label_399d5c;
        case 0x399d60u: goto label_399d60;
        case 0x399d64u: goto label_399d64;
        case 0x399d68u: goto label_399d68;
        case 0x399d6cu: goto label_399d6c;
        case 0x399d70u: goto label_399d70;
        case 0x399d74u: goto label_399d74;
        case 0x399d78u: goto label_399d78;
        case 0x399d7cu: goto label_399d7c;
        case 0x399d80u: goto label_399d80;
        case 0x399d84u: goto label_399d84;
        case 0x399d88u: goto label_399d88;
        case 0x399d8cu: goto label_399d8c;
        case 0x399d90u: goto label_399d90;
        case 0x399d94u: goto label_399d94;
        case 0x399d98u: goto label_399d98;
        case 0x399d9cu: goto label_399d9c;
        case 0x399da0u: goto label_399da0;
        case 0x399da4u: goto label_399da4;
        case 0x399da8u: goto label_399da8;
        case 0x399dacu: goto label_399dac;
        case 0x399db0u: goto label_399db0;
        case 0x399db4u: goto label_399db4;
        case 0x399db8u: goto label_399db8;
        case 0x399dbcu: goto label_399dbc;
        case 0x399dc0u: goto label_399dc0;
        case 0x399dc4u: goto label_399dc4;
        case 0x399dc8u: goto label_399dc8;
        case 0x399dccu: goto label_399dcc;
        case 0x399dd0u: goto label_399dd0;
        case 0x399dd4u: goto label_399dd4;
        case 0x399dd8u: goto label_399dd8;
        case 0x399ddcu: goto label_399ddc;
        case 0x399de0u: goto label_399de0;
        case 0x399de4u: goto label_399de4;
        case 0x399de8u: goto label_399de8;
        case 0x399decu: goto label_399dec;
        case 0x399df0u: goto label_399df0;
        case 0x399df4u: goto label_399df4;
        case 0x399df8u: goto label_399df8;
        case 0x399dfcu: goto label_399dfc;
        case 0x399e00u: goto label_399e00;
        case 0x399e04u: goto label_399e04;
        case 0x399e08u: goto label_399e08;
        case 0x399e0cu: goto label_399e0c;
        case 0x399e10u: goto label_399e10;
        case 0x399e14u: goto label_399e14;
        case 0x399e18u: goto label_399e18;
        case 0x399e1cu: goto label_399e1c;
        case 0x399e20u: goto label_399e20;
        case 0x399e24u: goto label_399e24;
        case 0x399e28u: goto label_399e28;
        case 0x399e2cu: goto label_399e2c;
        case 0x399e30u: goto label_399e30;
        case 0x399e34u: goto label_399e34;
        case 0x399e38u: goto label_399e38;
        case 0x399e3cu: goto label_399e3c;
        case 0x399e40u: goto label_399e40;
        case 0x399e44u: goto label_399e44;
        case 0x399e48u: goto label_399e48;
        case 0x399e4cu: goto label_399e4c;
        case 0x399e50u: goto label_399e50;
        case 0x399e54u: goto label_399e54;
        case 0x399e58u: goto label_399e58;
        case 0x399e5cu: goto label_399e5c;
        case 0x399e60u: goto label_399e60;
        case 0x399e64u: goto label_399e64;
        case 0x399e68u: goto label_399e68;
        case 0x399e6cu: goto label_399e6c;
        case 0x399e70u: goto label_399e70;
        case 0x399e74u: goto label_399e74;
        case 0x399e78u: goto label_399e78;
        case 0x399e7cu: goto label_399e7c;
        case 0x399e80u: goto label_399e80;
        case 0x399e84u: goto label_399e84;
        case 0x399e88u: goto label_399e88;
        case 0x399e8cu: goto label_399e8c;
        case 0x399e90u: goto label_399e90;
        case 0x399e94u: goto label_399e94;
        case 0x399e98u: goto label_399e98;
        case 0x399e9cu: goto label_399e9c;
        case 0x399ea0u: goto label_399ea0;
        case 0x399ea4u: goto label_399ea4;
        case 0x399ea8u: goto label_399ea8;
        case 0x399eacu: goto label_399eac;
        case 0x399eb0u: goto label_399eb0;
        case 0x399eb4u: goto label_399eb4;
        case 0x399eb8u: goto label_399eb8;
        case 0x399ebcu: goto label_399ebc;
        case 0x399ec0u: goto label_399ec0;
        case 0x399ec4u: goto label_399ec4;
        case 0x399ec8u: goto label_399ec8;
        case 0x399eccu: goto label_399ecc;
        case 0x399ed0u: goto label_399ed0;
        case 0x399ed4u: goto label_399ed4;
        case 0x399ed8u: goto label_399ed8;
        case 0x399edcu: goto label_399edc;
        case 0x399ee0u: goto label_399ee0;
        case 0x399ee4u: goto label_399ee4;
        case 0x399ee8u: goto label_399ee8;
        case 0x399eecu: goto label_399eec;
        case 0x399ef0u: goto label_399ef0;
        case 0x399ef4u: goto label_399ef4;
        case 0x399ef8u: goto label_399ef8;
        case 0x399efcu: goto label_399efc;
        case 0x399f00u: goto label_399f00;
        case 0x399f04u: goto label_399f04;
        case 0x399f08u: goto label_399f08;
        case 0x399f0cu: goto label_399f0c;
        case 0x399f10u: goto label_399f10;
        case 0x399f14u: goto label_399f14;
        case 0x399f18u: goto label_399f18;
        case 0x399f1cu: goto label_399f1c;
        case 0x399f20u: goto label_399f20;
        case 0x399f24u: goto label_399f24;
        case 0x399f28u: goto label_399f28;
        case 0x399f2cu: goto label_399f2c;
        case 0x399f30u: goto label_399f30;
        case 0x399f34u: goto label_399f34;
        case 0x399f38u: goto label_399f38;
        case 0x399f3cu: goto label_399f3c;
        case 0x399f40u: goto label_399f40;
        case 0x399f44u: goto label_399f44;
        case 0x399f48u: goto label_399f48;
        case 0x399f4cu: goto label_399f4c;
        case 0x399f50u: goto label_399f50;
        case 0x399f54u: goto label_399f54;
        case 0x399f58u: goto label_399f58;
        case 0x399f5cu: goto label_399f5c;
        case 0x399f60u: goto label_399f60;
        case 0x399f64u: goto label_399f64;
        case 0x399f68u: goto label_399f68;
        case 0x399f6cu: goto label_399f6c;
        case 0x399f70u: goto label_399f70;
        case 0x399f74u: goto label_399f74;
        case 0x399f78u: goto label_399f78;
        case 0x399f7cu: goto label_399f7c;
        case 0x399f80u: goto label_399f80;
        case 0x399f84u: goto label_399f84;
        case 0x399f88u: goto label_399f88;
        case 0x399f8cu: goto label_399f8c;
        case 0x399f90u: goto label_399f90;
        case 0x399f94u: goto label_399f94;
        case 0x399f98u: goto label_399f98;
        case 0x399f9cu: goto label_399f9c;
        case 0x399fa0u: goto label_399fa0;
        case 0x399fa4u: goto label_399fa4;
        case 0x399fa8u: goto label_399fa8;
        case 0x399facu: goto label_399fac;
        case 0x399fb0u: goto label_399fb0;
        case 0x399fb4u: goto label_399fb4;
        case 0x399fb8u: goto label_399fb8;
        case 0x399fbcu: goto label_399fbc;
        case 0x399fc0u: goto label_399fc0;
        case 0x399fc4u: goto label_399fc4;
        case 0x399fc8u: goto label_399fc8;
        case 0x399fccu: goto label_399fcc;
        case 0x399fd0u: goto label_399fd0;
        case 0x399fd4u: goto label_399fd4;
        case 0x399fd8u: goto label_399fd8;
        case 0x399fdcu: goto label_399fdc;
        case 0x399fe0u: goto label_399fe0;
        case 0x399fe4u: goto label_399fe4;
        case 0x399fe8u: goto label_399fe8;
        case 0x399fecu: goto label_399fec;
        case 0x399ff0u: goto label_399ff0;
        case 0x399ff4u: goto label_399ff4;
        case 0x399ff8u: goto label_399ff8;
        case 0x399ffcu: goto label_399ffc;
        case 0x39a000u: goto label_39a000;
        case 0x39a004u: goto label_39a004;
        case 0x39a008u: goto label_39a008;
        case 0x39a00cu: goto label_39a00c;
        case 0x39a010u: goto label_39a010;
        case 0x39a014u: goto label_39a014;
        case 0x39a018u: goto label_39a018;
        case 0x39a01cu: goto label_39a01c;
        case 0x39a020u: goto label_39a020;
        case 0x39a024u: goto label_39a024;
        case 0x39a028u: goto label_39a028;
        case 0x39a02cu: goto label_39a02c;
        case 0x39a030u: goto label_39a030;
        case 0x39a034u: goto label_39a034;
        case 0x39a038u: goto label_39a038;
        case 0x39a03cu: goto label_39a03c;
        case 0x39a040u: goto label_39a040;
        case 0x39a044u: goto label_39a044;
        case 0x39a048u: goto label_39a048;
        case 0x39a04cu: goto label_39a04c;
        case 0x39a050u: goto label_39a050;
        case 0x39a054u: goto label_39a054;
        case 0x39a058u: goto label_39a058;
        case 0x39a05cu: goto label_39a05c;
        case 0x39a060u: goto label_39a060;
        case 0x39a064u: goto label_39a064;
        case 0x39a068u: goto label_39a068;
        case 0x39a06cu: goto label_39a06c;
        case 0x39a070u: goto label_39a070;
        case 0x39a074u: goto label_39a074;
        case 0x39a078u: goto label_39a078;
        case 0x39a07cu: goto label_39a07c;
        case 0x39a080u: goto label_39a080;
        case 0x39a084u: goto label_39a084;
        case 0x39a088u: goto label_39a088;
        case 0x39a08cu: goto label_39a08c;
        case 0x39a090u: goto label_39a090;
        case 0x39a094u: goto label_39a094;
        case 0x39a098u: goto label_39a098;
        case 0x39a09cu: goto label_39a09c;
        case 0x39a0a0u: goto label_39a0a0;
        case 0x39a0a4u: goto label_39a0a4;
        case 0x39a0a8u: goto label_39a0a8;
        case 0x39a0acu: goto label_39a0ac;
        case 0x39a0b0u: goto label_39a0b0;
        case 0x39a0b4u: goto label_39a0b4;
        case 0x39a0b8u: goto label_39a0b8;
        case 0x39a0bcu: goto label_39a0bc;
        case 0x39a0c0u: goto label_39a0c0;
        case 0x39a0c4u: goto label_39a0c4;
        case 0x39a0c8u: goto label_39a0c8;
        case 0x39a0ccu: goto label_39a0cc;
        case 0x39a0d0u: goto label_39a0d0;
        case 0x39a0d4u: goto label_39a0d4;
        case 0x39a0d8u: goto label_39a0d8;
        case 0x39a0dcu: goto label_39a0dc;
        case 0x39a0e0u: goto label_39a0e0;
        case 0x39a0e4u: goto label_39a0e4;
        case 0x39a0e8u: goto label_39a0e8;
        case 0x39a0ecu: goto label_39a0ec;
        case 0x39a0f0u: goto label_39a0f0;
        case 0x39a0f4u: goto label_39a0f4;
        case 0x39a0f8u: goto label_39a0f8;
        case 0x39a0fcu: goto label_39a0fc;
        case 0x39a100u: goto label_39a100;
        case 0x39a104u: goto label_39a104;
        case 0x39a108u: goto label_39a108;
        case 0x39a10cu: goto label_39a10c;
        case 0x39a110u: goto label_39a110;
        case 0x39a114u: goto label_39a114;
        case 0x39a118u: goto label_39a118;
        case 0x39a11cu: goto label_39a11c;
        case 0x39a120u: goto label_39a120;
        case 0x39a124u: goto label_39a124;
        case 0x39a128u: goto label_39a128;
        case 0x39a12cu: goto label_39a12c;
        case 0x39a130u: goto label_39a130;
        case 0x39a134u: goto label_39a134;
        case 0x39a138u: goto label_39a138;
        case 0x39a13cu: goto label_39a13c;
        case 0x39a140u: goto label_39a140;
        case 0x39a144u: goto label_39a144;
        case 0x39a148u: goto label_39a148;
        case 0x39a14cu: goto label_39a14c;
        case 0x39a150u: goto label_39a150;
        case 0x39a154u: goto label_39a154;
        case 0x39a158u: goto label_39a158;
        case 0x39a15cu: goto label_39a15c;
        case 0x39a160u: goto label_39a160;
        case 0x39a164u: goto label_39a164;
        case 0x39a168u: goto label_39a168;
        case 0x39a16cu: goto label_39a16c;
        case 0x39a170u: goto label_39a170;
        case 0x39a174u: goto label_39a174;
        case 0x39a178u: goto label_39a178;
        case 0x39a17cu: goto label_39a17c;
        case 0x39a180u: goto label_39a180;
        case 0x39a184u: goto label_39a184;
        case 0x39a188u: goto label_39a188;
        case 0x39a18cu: goto label_39a18c;
        case 0x39a190u: goto label_39a190;
        case 0x39a194u: goto label_39a194;
        case 0x39a198u: goto label_39a198;
        case 0x39a19cu: goto label_39a19c;
        case 0x39a1a0u: goto label_39a1a0;
        case 0x39a1a4u: goto label_39a1a4;
        case 0x39a1a8u: goto label_39a1a8;
        case 0x39a1acu: goto label_39a1ac;
        case 0x39a1b0u: goto label_39a1b0;
        case 0x39a1b4u: goto label_39a1b4;
        case 0x39a1b8u: goto label_39a1b8;
        case 0x39a1bcu: goto label_39a1bc;
        case 0x39a1c0u: goto label_39a1c0;
        case 0x39a1c4u: goto label_39a1c4;
        case 0x39a1c8u: goto label_39a1c8;
        case 0x39a1ccu: goto label_39a1cc;
        case 0x39a1d0u: goto label_39a1d0;
        case 0x39a1d4u: goto label_39a1d4;
        case 0x39a1d8u: goto label_39a1d8;
        case 0x39a1dcu: goto label_39a1dc;
        case 0x39a1e0u: goto label_39a1e0;
        case 0x39a1e4u: goto label_39a1e4;
        case 0x39a1e8u: goto label_39a1e8;
        case 0x39a1ecu: goto label_39a1ec;
        case 0x39a1f0u: goto label_39a1f0;
        case 0x39a1f4u: goto label_39a1f4;
        case 0x39a1f8u: goto label_39a1f8;
        case 0x39a1fcu: goto label_39a1fc;
        case 0x39a200u: goto label_39a200;
        case 0x39a204u: goto label_39a204;
        case 0x39a208u: goto label_39a208;
        case 0x39a20cu: goto label_39a20c;
        case 0x39a210u: goto label_39a210;
        case 0x39a214u: goto label_39a214;
        case 0x39a218u: goto label_39a218;
        case 0x39a21cu: goto label_39a21c;
        case 0x39a220u: goto label_39a220;
        case 0x39a224u: goto label_39a224;
        case 0x39a228u: goto label_39a228;
        case 0x39a22cu: goto label_39a22c;
        case 0x39a230u: goto label_39a230;
        case 0x39a234u: goto label_39a234;
        case 0x39a238u: goto label_39a238;
        case 0x39a23cu: goto label_39a23c;
        case 0x39a240u: goto label_39a240;
        case 0x39a244u: goto label_39a244;
        case 0x39a248u: goto label_39a248;
        case 0x39a24cu: goto label_39a24c;
        case 0x39a250u: goto label_39a250;
        case 0x39a254u: goto label_39a254;
        case 0x39a258u: goto label_39a258;
        case 0x39a25cu: goto label_39a25c;
        case 0x39a260u: goto label_39a260;
        case 0x39a264u: goto label_39a264;
        case 0x39a268u: goto label_39a268;
        case 0x39a26cu: goto label_39a26c;
        case 0x39a270u: goto label_39a270;
        case 0x39a274u: goto label_39a274;
        case 0x39a278u: goto label_39a278;
        case 0x39a27cu: goto label_39a27c;
        case 0x39a280u: goto label_39a280;
        case 0x39a284u: goto label_39a284;
        case 0x39a288u: goto label_39a288;
        case 0x39a28cu: goto label_39a28c;
        case 0x39a290u: goto label_39a290;
        case 0x39a294u: goto label_39a294;
        case 0x39a298u: goto label_39a298;
        case 0x39a29cu: goto label_39a29c;
        case 0x39a2a0u: goto label_39a2a0;
        case 0x39a2a4u: goto label_39a2a4;
        case 0x39a2a8u: goto label_39a2a8;
        case 0x39a2acu: goto label_39a2ac;
        case 0x39a2b0u: goto label_39a2b0;
        case 0x39a2b4u: goto label_39a2b4;
        case 0x39a2b8u: goto label_39a2b8;
        case 0x39a2bcu: goto label_39a2bc;
        case 0x39a2c0u: goto label_39a2c0;
        case 0x39a2c4u: goto label_39a2c4;
        case 0x39a2c8u: goto label_39a2c8;
        case 0x39a2ccu: goto label_39a2cc;
        case 0x39a2d0u: goto label_39a2d0;
        case 0x39a2d4u: goto label_39a2d4;
        case 0x39a2d8u: goto label_39a2d8;
        case 0x39a2dcu: goto label_39a2dc;
        case 0x39a2e0u: goto label_39a2e0;
        case 0x39a2e4u: goto label_39a2e4;
        case 0x39a2e8u: goto label_39a2e8;
        case 0x39a2ecu: goto label_39a2ec;
        case 0x39a2f0u: goto label_39a2f0;
        case 0x39a2f4u: goto label_39a2f4;
        case 0x39a2f8u: goto label_39a2f8;
        case 0x39a2fcu: goto label_39a2fc;
        case 0x39a300u: goto label_39a300;
        case 0x39a304u: goto label_39a304;
        case 0x39a308u: goto label_39a308;
        case 0x39a30cu: goto label_39a30c;
        case 0x39a310u: goto label_39a310;
        case 0x39a314u: goto label_39a314;
        case 0x39a318u: goto label_39a318;
        case 0x39a31cu: goto label_39a31c;
        case 0x39a320u: goto label_39a320;
        case 0x39a324u: goto label_39a324;
        case 0x39a328u: goto label_39a328;
        case 0x39a32cu: goto label_39a32c;
        case 0x39a330u: goto label_39a330;
        case 0x39a334u: goto label_39a334;
        case 0x39a338u: goto label_39a338;
        case 0x39a33cu: goto label_39a33c;
        case 0x39a340u: goto label_39a340;
        case 0x39a344u: goto label_39a344;
        case 0x39a348u: goto label_39a348;
        case 0x39a34cu: goto label_39a34c;
        case 0x39a350u: goto label_39a350;
        case 0x39a354u: goto label_39a354;
        case 0x39a358u: goto label_39a358;
        case 0x39a35cu: goto label_39a35c;
        case 0x39a360u: goto label_39a360;
        case 0x39a364u: goto label_39a364;
        case 0x39a368u: goto label_39a368;
        case 0x39a36cu: goto label_39a36c;
        case 0x39a370u: goto label_39a370;
        case 0x39a374u: goto label_39a374;
        case 0x39a378u: goto label_39a378;
        case 0x39a37cu: goto label_39a37c;
        case 0x39a380u: goto label_39a380;
        case 0x39a384u: goto label_39a384;
        case 0x39a388u: goto label_39a388;
        case 0x39a38cu: goto label_39a38c;
        case 0x39a390u: goto label_39a390;
        case 0x39a394u: goto label_39a394;
        case 0x39a398u: goto label_39a398;
        case 0x39a39cu: goto label_39a39c;
        case 0x39a3a0u: goto label_39a3a0;
        case 0x39a3a4u: goto label_39a3a4;
        case 0x39a3a8u: goto label_39a3a8;
        case 0x39a3acu: goto label_39a3ac;
        case 0x39a3b0u: goto label_39a3b0;
        case 0x39a3b4u: goto label_39a3b4;
        case 0x39a3b8u: goto label_39a3b8;
        case 0x39a3bcu: goto label_39a3bc;
        case 0x39a3c0u: goto label_39a3c0;
        case 0x39a3c4u: goto label_39a3c4;
        case 0x39a3c8u: goto label_39a3c8;
        case 0x39a3ccu: goto label_39a3cc;
        case 0x39a3d0u: goto label_39a3d0;
        case 0x39a3d4u: goto label_39a3d4;
        case 0x39a3d8u: goto label_39a3d8;
        case 0x39a3dcu: goto label_39a3dc;
        case 0x39a3e0u: goto label_39a3e0;
        case 0x39a3e4u: goto label_39a3e4;
        case 0x39a3e8u: goto label_39a3e8;
        case 0x39a3ecu: goto label_39a3ec;
        case 0x39a3f0u: goto label_39a3f0;
        case 0x39a3f4u: goto label_39a3f4;
        case 0x39a3f8u: goto label_39a3f8;
        case 0x39a3fcu: goto label_39a3fc;
        case 0x39a400u: goto label_39a400;
        case 0x39a404u: goto label_39a404;
        case 0x39a408u: goto label_39a408;
        case 0x39a40cu: goto label_39a40c;
        case 0x39a410u: goto label_39a410;
        case 0x39a414u: goto label_39a414;
        case 0x39a418u: goto label_39a418;
        case 0x39a41cu: goto label_39a41c;
        case 0x39a420u: goto label_39a420;
        case 0x39a424u: goto label_39a424;
        case 0x39a428u: goto label_39a428;
        case 0x39a42cu: goto label_39a42c;
        case 0x39a430u: goto label_39a430;
        case 0x39a434u: goto label_39a434;
        case 0x39a438u: goto label_39a438;
        case 0x39a43cu: goto label_39a43c;
        case 0x39a440u: goto label_39a440;
        case 0x39a444u: goto label_39a444;
        case 0x39a448u: goto label_39a448;
        case 0x39a44cu: goto label_39a44c;
        case 0x39a450u: goto label_39a450;
        case 0x39a454u: goto label_39a454;
        case 0x39a458u: goto label_39a458;
        case 0x39a45cu: goto label_39a45c;
        case 0x39a460u: goto label_39a460;
        case 0x39a464u: goto label_39a464;
        case 0x39a468u: goto label_39a468;
        case 0x39a46cu: goto label_39a46c;
        case 0x39a470u: goto label_39a470;
        case 0x39a474u: goto label_39a474;
        case 0x39a478u: goto label_39a478;
        case 0x39a47cu: goto label_39a47c;
        case 0x39a480u: goto label_39a480;
        case 0x39a484u: goto label_39a484;
        case 0x39a488u: goto label_39a488;
        case 0x39a48cu: goto label_39a48c;
        case 0x39a490u: goto label_39a490;
        case 0x39a494u: goto label_39a494;
        case 0x39a498u: goto label_39a498;
        case 0x39a49cu: goto label_39a49c;
        case 0x39a4a0u: goto label_39a4a0;
        case 0x39a4a4u: goto label_39a4a4;
        case 0x39a4a8u: goto label_39a4a8;
        case 0x39a4acu: goto label_39a4ac;
        case 0x39a4b0u: goto label_39a4b0;
        case 0x39a4b4u: goto label_39a4b4;
        case 0x39a4b8u: goto label_39a4b8;
        case 0x39a4bcu: goto label_39a4bc;
        case 0x39a4c0u: goto label_39a4c0;
        case 0x39a4c4u: goto label_39a4c4;
        case 0x39a4c8u: goto label_39a4c8;
        case 0x39a4ccu: goto label_39a4cc;
        case 0x39a4d0u: goto label_39a4d0;
        case 0x39a4d4u: goto label_39a4d4;
        case 0x39a4d8u: goto label_39a4d8;
        case 0x39a4dcu: goto label_39a4dc;
        case 0x39a4e0u: goto label_39a4e0;
        case 0x39a4e4u: goto label_39a4e4;
        case 0x39a4e8u: goto label_39a4e8;
        case 0x39a4ecu: goto label_39a4ec;
        case 0x39a4f0u: goto label_39a4f0;
        case 0x39a4f4u: goto label_39a4f4;
        case 0x39a4f8u: goto label_39a4f8;
        case 0x39a4fcu: goto label_39a4fc;
        case 0x39a500u: goto label_39a500;
        case 0x39a504u: goto label_39a504;
        case 0x39a508u: goto label_39a508;
        case 0x39a50cu: goto label_39a50c;
        case 0x39a510u: goto label_39a510;
        case 0x39a514u: goto label_39a514;
        case 0x39a518u: goto label_39a518;
        case 0x39a51cu: goto label_39a51c;
        case 0x39a520u: goto label_39a520;
        case 0x39a524u: goto label_39a524;
        case 0x39a528u: goto label_39a528;
        case 0x39a52cu: goto label_39a52c;
        case 0x39a530u: goto label_39a530;
        case 0x39a534u: goto label_39a534;
        case 0x39a538u: goto label_39a538;
        case 0x39a53cu: goto label_39a53c;
        case 0x39a540u: goto label_39a540;
        case 0x39a544u: goto label_39a544;
        case 0x39a548u: goto label_39a548;
        case 0x39a54cu: goto label_39a54c;
        case 0x39a550u: goto label_39a550;
        case 0x39a554u: goto label_39a554;
        case 0x39a558u: goto label_39a558;
        case 0x39a55cu: goto label_39a55c;
        case 0x39a560u: goto label_39a560;
        case 0x39a564u: goto label_39a564;
        case 0x39a568u: goto label_39a568;
        case 0x39a56cu: goto label_39a56c;
        case 0x39a570u: goto label_39a570;
        case 0x39a574u: goto label_39a574;
        case 0x39a578u: goto label_39a578;
        case 0x39a57cu: goto label_39a57c;
        case 0x39a580u: goto label_39a580;
        case 0x39a584u: goto label_39a584;
        case 0x39a588u: goto label_39a588;
        case 0x39a58cu: goto label_39a58c;
        case 0x39a590u: goto label_39a590;
        case 0x39a594u: goto label_39a594;
        case 0x39a598u: goto label_39a598;
        case 0x39a59cu: goto label_39a59c;
        case 0x39a5a0u: goto label_39a5a0;
        case 0x39a5a4u: goto label_39a5a4;
        case 0x39a5a8u: goto label_39a5a8;
        case 0x39a5acu: goto label_39a5ac;
        case 0x39a5b0u: goto label_39a5b0;
        case 0x39a5b4u: goto label_39a5b4;
        case 0x39a5b8u: goto label_39a5b8;
        case 0x39a5bcu: goto label_39a5bc;
        case 0x39a5c0u: goto label_39a5c0;
        case 0x39a5c4u: goto label_39a5c4;
        case 0x39a5c8u: goto label_39a5c8;
        case 0x39a5ccu: goto label_39a5cc;
        case 0x39a5d0u: goto label_39a5d0;
        case 0x39a5d4u: goto label_39a5d4;
        case 0x39a5d8u: goto label_39a5d8;
        case 0x39a5dcu: goto label_39a5dc;
        case 0x39a5e0u: goto label_39a5e0;
        case 0x39a5e4u: goto label_39a5e4;
        case 0x39a5e8u: goto label_39a5e8;
        case 0x39a5ecu: goto label_39a5ec;
        case 0x39a5f0u: goto label_39a5f0;
        case 0x39a5f4u: goto label_39a5f4;
        case 0x39a5f8u: goto label_39a5f8;
        case 0x39a5fcu: goto label_39a5fc;
        case 0x39a600u: goto label_39a600;
        case 0x39a604u: goto label_39a604;
        case 0x39a608u: goto label_39a608;
        case 0x39a60cu: goto label_39a60c;
        case 0x39a610u: goto label_39a610;
        case 0x39a614u: goto label_39a614;
        case 0x39a618u: goto label_39a618;
        case 0x39a61cu: goto label_39a61c;
        case 0x39a620u: goto label_39a620;
        case 0x39a624u: goto label_39a624;
        case 0x39a628u: goto label_39a628;
        case 0x39a62cu: goto label_39a62c;
        case 0x39a630u: goto label_39a630;
        case 0x39a634u: goto label_39a634;
        case 0x39a638u: goto label_39a638;
        case 0x39a63cu: goto label_39a63c;
        case 0x39a640u: goto label_39a640;
        case 0x39a644u: goto label_39a644;
        case 0x39a648u: goto label_39a648;
        case 0x39a64cu: goto label_39a64c;
        case 0x39a650u: goto label_39a650;
        case 0x39a654u: goto label_39a654;
        case 0x39a658u: goto label_39a658;
        case 0x39a65cu: goto label_39a65c;
        case 0x39a660u: goto label_39a660;
        case 0x39a664u: goto label_39a664;
        case 0x39a668u: goto label_39a668;
        case 0x39a66cu: goto label_39a66c;
        case 0x39a670u: goto label_39a670;
        case 0x39a674u: goto label_39a674;
        case 0x39a678u: goto label_39a678;
        case 0x39a67cu: goto label_39a67c;
        case 0x39a680u: goto label_39a680;
        case 0x39a684u: goto label_39a684;
        case 0x39a688u: goto label_39a688;
        case 0x39a68cu: goto label_39a68c;
        case 0x39a690u: goto label_39a690;
        case 0x39a694u: goto label_39a694;
        case 0x39a698u: goto label_39a698;
        case 0x39a69cu: goto label_39a69c;
        case 0x39a6a0u: goto label_39a6a0;
        case 0x39a6a4u: goto label_39a6a4;
        case 0x39a6a8u: goto label_39a6a8;
        case 0x39a6acu: goto label_39a6ac;
        case 0x39a6b0u: goto label_39a6b0;
        case 0x39a6b4u: goto label_39a6b4;
        case 0x39a6b8u: goto label_39a6b8;
        case 0x39a6bcu: goto label_39a6bc;
        case 0x39a6c0u: goto label_39a6c0;
        case 0x39a6c4u: goto label_39a6c4;
        case 0x39a6c8u: goto label_39a6c8;
        case 0x39a6ccu: goto label_39a6cc;
        case 0x39a6d0u: goto label_39a6d0;
        case 0x39a6d4u: goto label_39a6d4;
        case 0x39a6d8u: goto label_39a6d8;
        case 0x39a6dcu: goto label_39a6dc;
        case 0x39a6e0u: goto label_39a6e0;
        case 0x39a6e4u: goto label_39a6e4;
        case 0x39a6e8u: goto label_39a6e8;
        case 0x39a6ecu: goto label_39a6ec;
        case 0x39a6f0u: goto label_39a6f0;
        case 0x39a6f4u: goto label_39a6f4;
        case 0x39a6f8u: goto label_39a6f8;
        case 0x39a6fcu: goto label_39a6fc;
        case 0x39a700u: goto label_39a700;
        case 0x39a704u: goto label_39a704;
        case 0x39a708u: goto label_39a708;
        case 0x39a70cu: goto label_39a70c;
        case 0x39a710u: goto label_39a710;
        case 0x39a714u: goto label_39a714;
        case 0x39a718u: goto label_39a718;
        case 0x39a71cu: goto label_39a71c;
        case 0x39a720u: goto label_39a720;
        case 0x39a724u: goto label_39a724;
        case 0x39a728u: goto label_39a728;
        case 0x39a72cu: goto label_39a72c;
        case 0x39a730u: goto label_39a730;
        case 0x39a734u: goto label_39a734;
        case 0x39a738u: goto label_39a738;
        case 0x39a73cu: goto label_39a73c;
        case 0x39a740u: goto label_39a740;
        case 0x39a744u: goto label_39a744;
        case 0x39a748u: goto label_39a748;
        case 0x39a74cu: goto label_39a74c;
        case 0x39a750u: goto label_39a750;
        case 0x39a754u: goto label_39a754;
        case 0x39a758u: goto label_39a758;
        case 0x39a75cu: goto label_39a75c;
        case 0x39a760u: goto label_39a760;
        case 0x39a764u: goto label_39a764;
        case 0x39a768u: goto label_39a768;
        case 0x39a76cu: goto label_39a76c;
        case 0x39a770u: goto label_39a770;
        case 0x39a774u: goto label_39a774;
        case 0x39a778u: goto label_39a778;
        case 0x39a77cu: goto label_39a77c;
        default: break;
    }

    ctx->pc = 0x3990c4u;

label_3990c4:
    // 0x3990c4: 0xffffffff  sd          $ra, -0x1($ra)
    ctx->pc = 0x3990c4u;
    WRITE64(ADD32(GPR_U32(ctx, 31), 4294967295), GPR_U64(ctx, 31));
label_3990c8:
    // 0x3990c8: 0x32  tlt         $zero, $zero, 0
    ctx->pc = 0x3990c8u;
    if (GPR_S64(ctx, 0) < GPR_S64(ctx, 0)) { runtime->handleTrap(rdram, ctx); }
label_3990cc:
    // 0x3990cc: 0x32  tlt         $zero, $zero, 0
    ctx->pc = 0x3990ccu;
    if (GPR_S64(ctx, 0) < GPR_S64(ctx, 0)) { runtime->handleTrap(rdram, ctx); }
label_3990d0:
    // 0x3990d0: 0x2  srl         $zero, $zero, 0
    ctx->pc = 0x3990d0u;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 0), 0));
label_3990d4:
    // 0x3990d4: 0x3  sra         $zero, $zero, 0
    ctx->pc = 0x3990d4u;
    SET_GPR_S32(ctx, 0, SRA32(GPR_S32(ctx, 0), 0));
label_3990d8:
    // 0x3990d8: 0x4  sllv        $zero, $zero, $zero
    ctx->pc = 0x3990d8u;
    SET_GPR_S32(ctx, 0, (int32_t)SLL32(GPR_U32(ctx, 0), GPR_U32(ctx, 0) & 0x1F));
label_3990dc:
    // 0x3990dc: 0x5  .word       0x00000005                   # INVALID     $zero, $zero, 0x5 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3990dcu;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x5 at 0x3990DC raw=0x00000005");
label_3990e0:
    // 0x3990e0: 0x7  srav        $zero, $zero, $zero
    ctx->pc = 0x3990e0u;
    SET_GPR_S32(ctx, 0, SRA32(GPR_S32(ctx, 0), GPR_U32(ctx, 0) & 0x1F));
label_3990e4:
    // 0x3990e4: 0x6  srlv        $zero, $zero, $zero
    ctx->pc = 0x3990e4u;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 0), GPR_U32(ctx, 0) & 0x1F));
label_3990e8:
    // 0x3990e8: 0x2020101  .word       0x02020101                   # INVALID     $s0, $v0, 0x101 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3990e8u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x3990E8 raw=0x02020101");
label_3990ec:
    // 0x3990ec: 0x4040303  .word       0x04040303                   # INVALID     $zero, $a0, 0x303 # 00000000 <InstrIdType: CPU_REGIMM>
    ctx->pc = 0x3990ecu;
    throw std::runtime_error("Unhandled REGIMM instruction: 0x4 at 0x3990EC raw=0x04040303");
label_3990f0:
    // 0x3990f0: 0x3020100  .word       0x03020100                   # sll         $zero, $v0, 4 # 03000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3990f0u;
    
label_3990f4:
    // 0x3990f4: 0x8060504  j           func_181410
label_3990f8:
    if (ctx->pc == 0x3990F8u) {
        ctx->pc = 0x3990F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3990F4u;
        // 0x3990f8: 0x8080708  j           func_201C20 (Delay Slot)
        // J 0x201C20 - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x3990FCu;
        goto label_3990fc;
    }
    ctx->pc = 0x3990F4u;
    ctx->pc = 0x3990F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3990F4u;
    // 0x3990f8: 0x8080708  j           func_201C20 (Delay Slot)
    // J 0x201C20 - Handled by branch logic
    ctx->in_delay_slot = false;
    ctx->pc = 0x181410u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x181410u, 0x3990F4u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x3990FCu;
label_3990fc:
    // 0x3990fc: 0x0  nop
    ctx->pc = 0x3990fcu;
    // NOP
label_399100:
    // 0x399100: 0x86  .word       0x00000086                   # srlv        $zero, $zero, $zero # 00000080 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x399100u;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 0), GPR_U32(ctx, 0) & 0x1F));
label_399104:
    // 0x399104: 0x7b  dsra        $zero, $zero, 1
    ctx->pc = 0x399104u;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> 1);
label_399108:
    // 0x399108: 0x7b  dsra        $zero, $zero, 1
    ctx->pc = 0x399108u;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> 1);
label_39910c:
    // 0x39910c: 0x86  .word       0x00000086                   # srlv        $zero, $zero, $zero # 00000080 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x39910cu;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 0), GPR_U32(ctx, 0) & 0x1F));
label_399110:
    // 0x399110: 0x89  .word       0x00000089                   # jalr        $zero, $zero # 00000080 <InstrIdType: CPU_SPECIAL>
label_399114:
    if (ctx->pc == 0x399114u) {
        ctx->pc = 0x399114u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x399110u;
        // 0x399114: 0x8d  break       0, 2 (Delay Slot)
        runtime->handleBreak(rdram, ctx);
        ctx->in_delay_slot = false;
        ctx->pc = 0x399118u;
        goto label_399118;
    }
    ctx->pc = 0x399110u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 0);
        ctx->pc = 0x399114u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x399110u;
        // 0x399114: 0x8d  break       0, 2 (Delay Slot)
        runtime->handleBreak(rdram, ctx);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x399110u, 0x399118u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x399118u;
label_399118:
    // 0x399118: 0x8d  break       0, 2
    ctx->pc = 0x399118u;
    runtime->handleBreak(rdram, ctx);
label_39911c:
    // 0x39911c: 0x89  .word       0x00000089                   # jalr        $zero, $zero # 00000080 <InstrIdType: CPU_SPECIAL>
label_399120:
    if (ctx->pc == 0x399120u) {
        ctx->pc = 0x399124u;
        goto label_399124;
    }
    ctx->pc = 0x39911Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 0);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39911Cu, 0x399124u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x399124u;
label_399124:
    // 0x399124: 0x1  .word       0x00000001                   # INVALID     $zero, $zero, 0x1 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x399124u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x399124 raw=0x00000001");
label_399128:
    // 0x399128: 0x3  sra         $zero, $zero, 0
    ctx->pc = 0x399128u;
    SET_GPR_S32(ctx, 0, SRA32(GPR_S32(ctx, 0), 0));
label_39912c:
    // 0x39912c: 0x4  sllv        $zero, $zero, $zero
    ctx->pc = 0x39912cu;
    SET_GPR_S32(ctx, 0, (int32_t)SLL32(GPR_U32(ctx, 0), GPR_U32(ctx, 0) & 0x1F));
label_399130:
    // 0x399130: 0x5  .word       0x00000005                   # INVALID     $zero, $zero, 0x5 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x399130u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x5 at 0x399130 raw=0x00000005");
label_399134:
    // 0x399134: 0x0  nop
    ctx->pc = 0x399134u;
    // NOP
label_399138:
    // 0x399138: 0x0  nop
    ctx->pc = 0x399138u;
    // NOP
label_39913c:
    // 0x39913c: 0x0  nop
    ctx->pc = 0x39913cu;
    // NOP
label_399140:
    // 0x399140: 0x0  nop
    ctx->pc = 0x399140u;
    // NOP
label_399144:
    // 0x399144: 0x1  .word       0x00000001                   # INVALID     $zero, $zero, 0x1 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x399144u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x399144 raw=0x00000001");
label_399148:
    // 0x399148: 0x2  srl         $zero, $zero, 0
    ctx->pc = 0x399148u;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 0), 0));
label_39914c:
    // 0x39914c: 0x3  sra         $zero, $zero, 0
    ctx->pc = 0x39914cu;
    SET_GPR_S32(ctx, 0, SRA32(GPR_S32(ctx, 0), 0));
label_399150:
    // 0x399150: 0x4  sllv        $zero, $zero, $zero
    ctx->pc = 0x399150u;
    SET_GPR_S32(ctx, 0, (int32_t)SLL32(GPR_U32(ctx, 0), GPR_U32(ctx, 0) & 0x1F));
label_399154:
    // 0x399154: 0x5  .word       0x00000005                   # INVALID     $zero, $zero, 0x5 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x399154u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x5 at 0x399154 raw=0x00000005");
label_399158:
    // 0x399158: 0x0  nop
    ctx->pc = 0x399158u;
    // NOP
label_39915c:
    // 0x39915c: 0x0  nop
    ctx->pc = 0x39915cu;
    // NOP
label_399160:
    // 0x399160: 0x3f800000  .word       0x3F800000                   # lui         $zero, 0x0 # 03800000 <InstrIdType: CPU_NORMAL>
    ctx->pc = 0x399160u;
    SET_GPR_S32(ctx, 0, (int32_t)((uint32_t)0 << 16));
label_399164:
    // 0x399164: 0x3f800000  .word       0x3F800000                   # lui         $zero, 0x0 # 03800000 <InstrIdType: CPU_NORMAL>
    ctx->pc = 0x399164u;
    SET_GPR_S32(ctx, 0, (int32_t)((uint32_t)0 << 16));
label_399168:
    // 0x399168: 0x3f800000  .word       0x3F800000                   # lui         $zero, 0x0 # 03800000 <InstrIdType: CPU_NORMAL>
    ctx->pc = 0x399168u;
    SET_GPR_S32(ctx, 0, (int32_t)((uint32_t)0 << 16));
label_39916c:
    // 0x39916c: 0x3f800000  .word       0x3F800000                   # lui         $zero, 0x0 # 03800000 <InstrIdType: CPU_NORMAL>
    ctx->pc = 0x39916cu;
    SET_GPR_S32(ctx, 0, (int32_t)((uint32_t)0 << 16));
label_399170:
    // 0x399170: 0x3f800000  .word       0x3F800000                   # lui         $zero, 0x0 # 03800000 <InstrIdType: CPU_NORMAL>
    ctx->pc = 0x399170u;
    SET_GPR_S32(ctx, 0, (int32_t)((uint32_t)0 << 16));
label_399174:
    // 0x399174: 0x0  nop
    ctx->pc = 0x399174u;
    // NOP
label_399178:
    // 0x399178: 0x0  nop
    ctx->pc = 0x399178u;
    // NOP
label_39917c:
    // 0x39917c: 0x0  nop
    ctx->pc = 0x39917cu;
    // NOP
label_399180:
    // 0x399180: 0x6  srlv        $zero, $zero, $zero
    ctx->pc = 0x399180u;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 0), GPR_U32(ctx, 0) & 0x1F));
label_399184:
    // 0x399184: 0x5  .word       0x00000005                   # INVALID     $zero, $zero, 0x5 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x399184u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x5 at 0x399184 raw=0x00000005");
label_399188:
    // 0x399188: 0x4  sllv        $zero, $zero, $zero
    ctx->pc = 0x399188u;
    SET_GPR_S32(ctx, 0, (int32_t)SLL32(GPR_U32(ctx, 0), GPR_U32(ctx, 0) & 0x1F));
label_39918c:
    // 0x39918c: 0x6  srlv        $zero, $zero, $zero
    ctx->pc = 0x39918cu;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 0), GPR_U32(ctx, 0) & 0x1F));
label_399190:
    // 0x399190: 0x5  .word       0x00000005                   # INVALID     $zero, $zero, 0x5 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x399190u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x5 at 0x399190 raw=0x00000005");
label_399194:
    // 0x399194: 0x3  sra         $zero, $zero, 0
    ctx->pc = 0x399194u;
    SET_GPR_S32(ctx, 0, SRA32(GPR_S32(ctx, 0), 0));
label_399198:
    // 0x399198: 0x2  srl         $zero, $zero, 0
    ctx->pc = 0x399198u;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 0), 0));
label_39919c:
    // 0x39919c: 0x8  jr          $zero
label_3991a0:
    if (ctx->pc == 0x3991A0u) {
        ctx->pc = 0x3991A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39919Cu;
        // 0x3991a0: 0x1  .word       0x00000001                   # INVALID     $zero, $zero, 0x1 # 00000000 <InstrIdType: CPU_SPECIAL> (Delay Slot)
        throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x3991A0 raw=0x00000001");
        ctx->in_delay_slot = false;
        ctx->pc = 0x3991A4u;
        goto label_3991a4;
    }
    ctx->pc = 0x39919Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 0);
        ctx->pc = 0x3991A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39919Cu;
        // 0x3991a0: 0x1  .word       0x00000001                   # INVALID     $zero, $zero, 0x1 # 00000000 <InstrIdType: CPU_SPECIAL> (Delay Slot)
        throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x3991A0 raw=0x00000001");
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39919Cu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x3991A4u;
label_3991a4:
    // 0x3991a4: 0x7  srav        $zero, $zero, $zero
    ctx->pc = 0x3991a4u;
    SET_GPR_S32(ctx, 0, SRA32(GPR_S32(ctx, 0), GPR_U32(ctx, 0) & 0x1F));
label_3991a8:
    // 0x3991a8: 0x0  nop
    ctx->pc = 0x3991a8u;
    // NOP
label_3991ac:
    // 0x3991ac: 0x1  .word       0x00000001                   # INVALID     $zero, $zero, 0x1 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3991acu;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x3991AC raw=0x00000001");
label_3991b0:
    // 0x3991b0: 0x3  sra         $zero, $zero, 0
    ctx->pc = 0x3991b0u;
    SET_GPR_S32(ctx, 0, SRA32(GPR_S32(ctx, 0), 0));
label_3991b4:
    // 0x3991b4: 0x3  sra         $zero, $zero, 0
    ctx->pc = 0x3991b4u;
    SET_GPR_S32(ctx, 0, SRA32(GPR_S32(ctx, 0), 0));
label_3991b8:
    // 0x3991b8: 0x1  .word       0x00000001                   # INVALID     $zero, $zero, 0x1 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3991b8u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x3991B8 raw=0x00000001");
label_3991bc:
    // 0x3991bc: 0x1  .word       0x00000001                   # INVALID     $zero, $zero, 0x1 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3991bcu;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x3991BC raw=0x00000001");
label_3991c0:
    // 0x3991c0: 0x3  sra         $zero, $zero, 0
    ctx->pc = 0x3991c0u;
    SET_GPR_S32(ctx, 0, SRA32(GPR_S32(ctx, 0), 0));
label_3991c4:
    // 0x3991c4: 0x2  srl         $zero, $zero, 0
    ctx->pc = 0x3991c4u;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 0), 0));
label_3991c8:
    // 0x3991c8: 0x1  .word       0x00000001                   # INVALID     $zero, $zero, 0x1 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3991c8u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x3991C8 raw=0x00000001");
label_3991cc:
    // 0x3991cc: 0x2  srl         $zero, $zero, 0
    ctx->pc = 0x3991ccu;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 0), 0));
label_3991d0:
    // 0x3991d0: 0x2  srl         $zero, $zero, 0
    ctx->pc = 0x3991d0u;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 0), 0));
label_3991d4:
    // 0x3991d4: 0x0  nop
    ctx->pc = 0x3991d4u;
    // NOP
label_3991d8:
    // 0x3991d8: 0x0  nop
    ctx->pc = 0x3991d8u;
    // NOP
label_3991dc:
    // 0x3991dc: 0x0  nop
    ctx->pc = 0x3991dcu;
    // NOP
label_3991e0:
    // 0x3991e0: 0x14  dsllv       $zero, $zero, $zero
    ctx->pc = 0x3991e0u;
    SET_GPR_U64(ctx, 0, GPR_U64(ctx, 0) << (GPR_U32(ctx, 0) & 0x3F));
label_3991e4:
    // 0x3991e4: 0x70  tge         $zero, $zero, 1
    ctx->pc = 0x3991e4u;
    if (GPR_S64(ctx, 0) >= GPR_S64(ctx, 0)) { runtime->handleTrap(rdram, ctx); }
label_3991e8:
    // 0x3991e8: 0x71  tgeu        $zero, $zero, 1
    ctx->pc = 0x3991e8u;
    if (GPR_U64(ctx, 0) >= GPR_U64(ctx, 0)) { runtime->handleTrap(rdram, ctx); }
label_3991ec:
    // 0x3991ec: 0x72  tlt         $zero, $zero, 1
    ctx->pc = 0x3991ecu;
    if (GPR_S64(ctx, 0) < GPR_S64(ctx, 0)) { runtime->handleTrap(rdram, ctx); }
label_3991f0:
    // 0x3991f0: 0x73  tltu        $zero, $zero, 1
    ctx->pc = 0x3991f0u;
    if (GPR_U64(ctx, 0) < GPR_U64(ctx, 0)) { runtime->handleTrap(rdram, ctx); }
label_3991f4:
    // 0x3991f4: 0x0  nop
    ctx->pc = 0x3991f4u;
    // NOP
label_3991f8:
    // 0x3991f8: 0x0  nop
    ctx->pc = 0x3991f8u;
    // NOP
label_3991fc:
    // 0x3991fc: 0x0  nop
    ctx->pc = 0x3991fcu;
    // NOP
label_399200:
    // 0x399200: 0x0  nop
    ctx->pc = 0x399200u;
    // NOP
label_399204:
    // 0x399204: 0x9  jalr        $zero, $zero
label_399208:
    if (ctx->pc == 0x399208u) {
        ctx->pc = 0x399208u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x399204u;
        // 0x399208: 0xf  sync (Delay Slot)
        // SYNC instruction - memory barrier
        // In recompiled code, we don't need explicit memory barriers
        ctx->in_delay_slot = false;
        ctx->pc = 0x39920Cu;
        goto label_39920c;
    }
    ctx->pc = 0x399204u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 0);
        ctx->pc = 0x399208u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x399204u;
        // 0x399208: 0xf  sync (Delay Slot)
        // SYNC instruction - memory barrier
        // In recompiled code, we don't need explicit memory barriers
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x399204u, 0x39920Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x39920Cu;
label_39920c:
    // 0x39920c: 0x10  mfhi        $zero
    ctx->pc = 0x39920cu;
    SET_GPR_U64(ctx, 0, ctx->hi);
label_399210:
    // 0x399210: 0x1fff  dsra32      $v1, $zero, 31
    ctx->pc = 0x399210u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 0) >> (32 + 31));
label_399214:
    // 0x399214: 0x0  nop
    ctx->pc = 0x399214u;
    // NOP
label_399218:
    // 0x399218: 0x0  nop
    ctx->pc = 0x399218u;
    // NOP
label_39921c:
    // 0x39921c: 0x0  nop
    ctx->pc = 0x39921cu;
    // NOP
label_399220:
    // 0x399220: 0x20000  sll         $zero, $v0, 0
    ctx->pc = 0x399220u;
    
label_399224:
    // 0x399224: 0x80004  sllv        $zero, $t0, $zero
    ctx->pc = 0x399224u;
    SET_GPR_S32(ctx, 0, (int32_t)SLL32(GPR_U32(ctx, 8), GPR_U32(ctx, 0) & 0x1F));
label_399228:
    // 0x399228: 0x200010  .word       0x00200010                   # mfhi        $zero # 00200000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x399228u;
    SET_GPR_U64(ctx, 0, ctx->hi);
label_39922c:
    // 0x39922c: 0x800040  .word       0x00800040                   # sll         $zero, $zero, 1 # 00800000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x39922cu;
    
label_399230:
    // 0x399230: 0x2000100  .word       0x02000100                   # sll         $zero, $zero, 4 # 02000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x399230u;
    
label_399234:
    // 0x399234: 0x0  nop
    ctx->pc = 0x399234u;
    // NOP
label_399238:
    // 0x399238: 0x0  nop
    ctx->pc = 0x399238u;
    // NOP
label_39923c:
    // 0x39923c: 0x0  nop
    ctx->pc = 0x39923cu;
    // NOP
label_399240:
    // 0x399240: 0x0  nop
    ctx->pc = 0x399240u;
    // NOP
label_399244:
    // 0x399244: 0x0  nop
    ctx->pc = 0x399244u;
    // NOP
label_399248:
    // 0x399248: 0x0  nop
    ctx->pc = 0x399248u;
    // NOP
label_39924c:
    // 0x39924c: 0x0  nop
    ctx->pc = 0x39924cu;
    // NOP
label_399250:
    // 0x399250: 0x0  nop
    ctx->pc = 0x399250u;
    // NOP
label_399254:
    // 0x399254: 0xd09870  tge         $a2, $s0, 609
    ctx->pc = 0x399254u;
    if (GPR_S64(ctx, 6) >= GPR_S64(ctx, 16)) { runtime->handleTrap(rdram, ctx); }
label_399258:
    // 0x399258: 0x0  nop
    ctx->pc = 0x399258u;
    // NOP
label_39925c:
    // 0x39925c: 0x0  nop
    ctx->pc = 0x39925cu;
    // NOP
label_399260:
    // 0x399260: 0x508  .word       0x00000508                   # jr          $zero # 00000500 <InstrIdType: CPU_SPECIAL>
label_399264:
    if (ctx->pc == 0x399264u) {
        ctx->pc = 0x399264u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x399260u;
        // 0x399264: 0x2269e  .word       0x0002269E                   # ddiv        $a0, $zero, $v0 # 00000680 <InstrIdType: CPU_SPECIAL> (Delay Slot)
        throw std::runtime_error("Unhandled SPECIAL instruction: 0x1E at 0x399264 raw=0x0002269E");
        ctx->in_delay_slot = false;
        ctx->pc = 0x399268u;
        goto label_399268;
    }
    ctx->pc = 0x399260u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 0);
        ctx->pc = 0x399264u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x399260u;
        // 0x399264: 0x2269e  .word       0x0002269E                   # ddiv        $a0, $zero, $v0 # 00000680 <InstrIdType: CPU_SPECIAL> (Delay Slot)
        throw std::runtime_error("Unhandled SPECIAL instruction: 0x1E at 0x399264 raw=0x0002269E");
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x399260u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x399268u;
label_399268:
    // 0x399268: 0x226c1  .word       0x000226C1                   # INVALID     $zero, $v0, 0x26C1 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x399268u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x399268 raw=0x000226C1");
label_39926c:
    // 0x39926c: 0x226e4  .word       0x000226E4                   # and         $a0, $zero, $v0 # 000006C0 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x39926cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 0) & GPR_U64(ctx, 2));
label_399270:
    // 0x399270: 0x22707  .word       0x00022707                   # srav        $a0, $v0, $zero # 00000700 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x399270u;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 2), GPR_U32(ctx, 0) & 0x1F));
label_399274:
    // 0x399274: 0x2272a  .word       0x0002272A                   # slt         $a0, $zero, $v0 # 00000700 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x399274u;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_399278:
    // 0x399278: 0x2274d  break       2, 157
    ctx->pc = 0x399278u;
    runtime->handleBreak(rdram, ctx);
label_39927c:
    // 0x39927c: 0x22770  tge         $zero, $v0, 157
    ctx->pc = 0x39927cu;
    if (GPR_S64(ctx, 0) >= GPR_S64(ctx, 2)) { runtime->handleTrap(rdram, ctx); }
label_399280:
    // 0x399280: 0x22793  .word       0x00022793                   # mtlo        $zero # 00022780 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x399280u;
    ctx->lo = GPR_U64(ctx, 0);
label_399284:
    // 0x399284: 0x227b6  tne         $zero, $v0, 158
    ctx->pc = 0x399284u;
    if (GPR_U64(ctx, 0) != GPR_U64(ctx, 2)) { runtime->handleTrap(rdram, ctx); }
label_399288:
    // 0x399288: 0x227d9  .word       0x000227D9                   # multu       $zero, $v0 # 000027C0 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x399288u;
    { uint64_t result = (uint64_t)GPR_U32(ctx, 0) * (uint64_t)GPR_U32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
label_39928c:
    // 0x39928c: 0x227fc  dsll32      $a0, $v0, 31
    ctx->pc = 0x39928cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) << (32 + 31));
label_399290:
    // 0x399290: 0x2281f  ddivu       $a1, $zero, $v0
    ctx->pc = 0x399290u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1F at 0x399290 raw=0x0002281F");
label_399294:
    // 0x399294: 0x22842  srl         $a1, $v0, 1
    ctx->pc = 0x399294u;
    SET_GPR_S32(ctx, 5, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
label_399298:
    // 0x399298: 0x22865  .word       0x00022865                   # or          $a1, $zero, $v0 # 00000040 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x399298u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | GPR_U64(ctx, 2));
label_39929c:
    // 0x39929c: 0x22888  .word       0x00022888                   # jr          $zero # 00022880 <InstrIdType: CPU_SPECIAL>
label_3992a0:
    if (ctx->pc == 0x3992A0u) {
        ctx->pc = 0x3992A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39929Cu;
        // 0x3992a0: 0x228ab  .word       0x000228AB                   # sltu        $a1, $zero, $v0 # 00000080 <InstrIdType: CPU_SPECIAL> (Delay Slot)
        SET_GPR_U64(ctx, 5, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x3992A4u;
        goto label_3992a4;
    }
    ctx->pc = 0x39929Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 0);
        ctx->pc = 0x3992A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39929Cu;
        // 0x3992a0: 0x228ab  .word       0x000228AB                   # sltu        $a1, $zero, $v0 # 00000080 <InstrIdType: CPU_SPECIAL> (Delay Slot)
        SET_GPR_U64(ctx, 5, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39929Cu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x3992A4u;
label_3992a4:
    // 0x3992a4: 0x228ce  .word       0x000228CE                   # INVALID     $zero, $v0, 0x28CE # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3992a4u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0xE at 0x3992A4 raw=0x000228CE");
label_3992a8:
    // 0x3992a8: 0x228f1  tgeu        $zero, $v0, 163
    ctx->pc = 0x3992a8u;
    if (GPR_U64(ctx, 0) >= GPR_U64(ctx, 2)) { runtime->handleTrap(rdram, ctx); }
label_3992ac:
    // 0x3992ac: 0x22914  .word       0x00022914                   # dsllv       $a1, $v0, $zero # 00000100 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3992acu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) << (GPR_U32(ctx, 0) & 0x3F));
label_3992b0:
    // 0x3992b0: 0x22937  .word       0x00022937                   # INVALID     $zero, $v0, 0x2937 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3992b0u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x37 at 0x3992B0 raw=0x00022937");
label_3992b4:
    // 0x3992b4: 0x2295a  .word       0x0002295A                   # div         $a1, $zero, $v0 # 00000140 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3992b4u;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 0);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
label_3992b8:
    // 0x3992b8: 0xffffffff  sd          $ra, -0x1($ra)
    ctx->pc = 0x3992b8u;
    WRITE64(ADD32(GPR_U32(ctx, 31), 4294967295), GPR_U64(ctx, 31));
label_3992bc:
    // 0x3992bc: 0xffffffff  sd          $ra, -0x1($ra)
    ctx->pc = 0x3992bcu;
    WRITE64(ADD32(GPR_U32(ctx, 31), 4294967295), GPR_U64(ctx, 31));
label_3992c0:
    // 0x3992c0: 0xffffffff  sd          $ra, -0x1($ra)
    ctx->pc = 0x3992c0u;
    WRITE64(ADD32(GPR_U32(ctx, 31), 4294967295), GPR_U64(ctx, 31));
label_3992c4:
    // 0x3992c4: 0xffffffff  sd          $ra, -0x1($ra)
    ctx->pc = 0x3992c4u;
    WRITE64(ADD32(GPR_U32(ctx, 31), 4294967295), GPR_U64(ctx, 31));
label_3992c8:
    // 0x3992c8: 0x22ad6  .word       0x00022AD6                   # dsrlv       $a1, $v0, $zero # 000002C0 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3992c8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) >> (GPR_U32(ctx, 0) & 0x3F));
label_3992cc:
    // 0x3992cc: 0x22afa  dsrl        $a1, $v0, 11
    ctx->pc = 0x3992ccu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) >> 11);
label_3992d0:
    // 0x3992d0: 0x22b1e  .word       0x00022B1E                   # ddiv        $a1, $zero, $v0 # 00000300 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3992d0u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1E at 0x3992D0 raw=0x00022B1E");
label_3992d4:
    // 0x3992d4: 0x118d  break       0, 70
    ctx->pc = 0x3992d4u;
    runtime->handleBreak(rdram, ctx);
label_3992d8:
    // 0x3992d8: 0x2269f  .word       0x0002269F                   # ddivu       $a0, $zero, $v0 # 00000680 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3992d8u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1F at 0x3992D8 raw=0x0002269F");
label_3992dc:
    // 0x3992dc: 0x226c2  srl         $a0, $v0, 27
    ctx->pc = 0x3992dcu;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 2), 27));
label_3992e0:
    // 0x3992e0: 0x226e5  .word       0x000226E5                   # or          $a0, $zero, $v0 # 000006C0 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3992e0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 0) | GPR_U64(ctx, 2));
label_3992e4:
    // 0x3992e4: 0x22708  .word       0x00022708                   # jr          $zero # 00022700 <InstrIdType: CPU_SPECIAL>
label_3992e8:
    if (ctx->pc == 0x3992E8u) {
        ctx->pc = 0x3992E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3992E4u;
        // 0x3992e8: 0x2272b  .word       0x0002272B                   # sltu        $a0, $zero, $v0 # 00000700 <InstrIdType: CPU_SPECIAL> (Delay Slot)
        SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x3992ECu;
        goto label_3992ec;
    }
    ctx->pc = 0x3992E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 0);
        ctx->pc = 0x3992E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3992E4u;
        // 0x3992e8: 0x2272b  .word       0x0002272B                   # sltu        $a0, $zero, $v0 # 00000700 <InstrIdType: CPU_SPECIAL> (Delay Slot)
        SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3992E4u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x3992ECu;
label_3992ec:
    // 0x3992ec: 0x2274e  .word       0x0002274E                   # INVALID     $zero, $v0, 0x274E # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3992ecu;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0xE at 0x3992EC raw=0x0002274E");
label_3992f0:
    // 0x3992f0: 0x22771  tgeu        $zero, $v0, 157
    ctx->pc = 0x3992f0u;
    if (GPR_U64(ctx, 0) >= GPR_U64(ctx, 2)) { runtime->handleTrap(rdram, ctx); }
label_3992f4:
    // 0x3992f4: 0x22794  .word       0x00022794                   # dsllv       $a0, $v0, $zero # 00000780 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3992f4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) << (GPR_U32(ctx, 0) & 0x3F));
label_3992f8:
    // 0x3992f8: 0x227b7  .word       0x000227B7                   # INVALID     $zero, $v0, 0x27B7 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3992f8u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x37 at 0x3992F8 raw=0x000227B7");
label_3992fc:
    // 0x3992fc: 0x227da  .word       0x000227DA                   # div         $a0, $zero, $v0 # 000007C0 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3992fcu;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 0);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
label_399300:
    // 0x399300: 0x227fd  .word       0x000227FD                   # INVALID     $zero, $v0, 0x27FD # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x399300u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x3D at 0x399300 raw=0x000227FD");
label_399304:
    // 0x399304: 0x22820  add         $a1, $zero, $v0
    ctx->pc = 0x399304u;
    {     int32_t rs_val = GPR_S32(ctx, 0);     int32_t rt_val = GPR_S32(ctx, 2);     int64_t result = (int64_t)rs_val + (int64_t)rt_val;     if (result > INT32_MAX || result < INT32_MIN) {         runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW);     } else {         SET_GPR_S32(ctx, 5, (int32_t)result);     } }
label_399308:
    // 0x399308: 0x22843  sra         $a1, $v0, 1
    ctx->pc = 0x399308u;
    SET_GPR_S32(ctx, 5, SRA32(GPR_S32(ctx, 2), 1));
label_39930c:
    // 0x39930c: 0x22866  .word       0x00022866                   # xor         $a1, $zero, $v0 # 00000040 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x39930cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) ^ GPR_U64(ctx, 2));
label_399310:
    // 0x399310: 0x22889  .word       0x00022889                   # jalr        $a1, $zero # 00020080 <InstrIdType: CPU_SPECIAL>
label_399314:
    if (ctx->pc == 0x399314u) {
        ctx->pc = 0x399314u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x399310u;
        // 0x399314: 0x228ac  .word       0x000228AC                   # dadd        $a1, $zero, $v0 # 00000080 <InstrIdType: CPU_SPECIAL> (Delay Slot)
        { int64_t a = (int64_t)GPR_S64(ctx, 0); int64_t b = (int64_t)GPR_S64(ctx, 2); int64_t r = a + b; if (((a ^ b) >= 0) && ((a ^ r) < 0)) runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S64(ctx, 5, r); }
        ctx->in_delay_slot = false;
        ctx->pc = 0x399318u;
        goto label_399318;
    }
    ctx->pc = 0x399310u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 0);
        SET_GPR_U32(ctx, 5, 0x399318u);
        ctx->pc = 0x399314u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x399310u;
        // 0x399314: 0x228ac  .word       0x000228AC                   # dadd        $a1, $zero, $v0 # 00000080 <InstrIdType: CPU_SPECIAL> (Delay Slot)
        { int64_t a = (int64_t)GPR_S64(ctx, 0); int64_t b = (int64_t)GPR_S64(ctx, 2); int64_t r = a + b; if (((a ^ b) >= 0) && ((a ^ r) < 0)) runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S64(ctx, 5, r); }
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x399310u, 0x399318u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x399318u;
label_399318:
    // 0x399318: 0x228cf  .word       0x000228CF                   # sync # 00022800 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x399318u;
    // SYNC instruction - memory barrier
// In recompiled code, we don't need explicit memory barriers
label_39931c:
    // 0x39931c: 0x228f2  tlt         $zero, $v0, 163
    ctx->pc = 0x39931cu;
    if (GPR_S64(ctx, 0) < GPR_S64(ctx, 2)) { runtime->handleTrap(rdram, ctx); }
label_399320:
    // 0x399320: 0x22915  .word       0x00022915                   # INVALID     $zero, $v0, 0x2915 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x399320u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x15 at 0x399320 raw=0x00022915");
label_399324:
    // 0x399324: 0x22938  dsll        $a1, $v0, 4
    ctx->pc = 0x399324u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) << 4);
label_399328:
    // 0x399328: 0x2295b  .word       0x0002295B                   # divu        $a1, $zero, $v0 # 00000140 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x399328u;
    { uint32_t divisor = GPR_U32(ctx, 2); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 0) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 0) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,0); } }
label_39932c:
    // 0x39932c: 0xffffffff  sd          $ra, -0x1($ra)
    ctx->pc = 0x39932cu;
    WRITE64(ADD32(GPR_U32(ctx, 31), 4294967295), GPR_U64(ctx, 31));
label_399330:
    // 0x399330: 0xffffffff  sd          $ra, -0x1($ra)
    ctx->pc = 0x399330u;
    WRITE64(ADD32(GPR_U32(ctx, 31), 4294967295), GPR_U64(ctx, 31));
label_399334:
    // 0x399334: 0xffffffff  sd          $ra, -0x1($ra)
    ctx->pc = 0x399334u;
    WRITE64(ADD32(GPR_U32(ctx, 31), 4294967295), GPR_U64(ctx, 31));
label_399338:
    // 0x399338: 0xffffffff  sd          $ra, -0x1($ra)
    ctx->pc = 0x399338u;
    WRITE64(ADD32(GPR_U32(ctx, 31), 4294967295), GPR_U64(ctx, 31));
label_39933c:
    // 0x39933c: 0x22ad7  .word       0x00022AD7                   # dsrav       $a1, $v0, $zero # 000002C0 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x39933cu;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 2) >> (GPR_U32(ctx, 0) & 0x3F));
label_399340:
    // 0x399340: 0x22afb  dsra        $a1, $v0, 11
    ctx->pc = 0x399340u;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 2) >> 11);
label_399344:
    // 0x399344: 0x22b1f  .word       0x00022B1F                   # ddivu       $a1, $zero, $v0 # 00000300 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x399344u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1F at 0x399344 raw=0x00022B1F");
label_399348:
    // 0x399348: 0x502  srl         $zero, $zero, 20
    ctx->pc = 0x399348u;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 0), 20));
label_39934c:
    // 0x39934c: 0x226a0  .word       0x000226A0                   # add         $a0, $zero, $v0 # 00000680 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x39934cu;
    {     int32_t rs_val = GPR_S32(ctx, 0);     int32_t rt_val = GPR_S32(ctx, 2);     int64_t result = (int64_t)rs_val + (int64_t)rt_val;     if (result > INT32_MAX || result < INT32_MIN) {         runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW);     } else {         SET_GPR_S32(ctx, 4, (int32_t)result);     } }
label_399350:
    // 0x399350: 0x226c3  sra         $a0, $v0, 27
    ctx->pc = 0x399350u;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 2), 27));
label_399354:
    // 0x399354: 0x226e6  .word       0x000226E6                   # xor         $a0, $zero, $v0 # 000006C0 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x399354u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 0) ^ GPR_U64(ctx, 2));
label_399358:
    // 0x399358: 0x22709  .word       0x00022709                   # jalr        $a0, $zero # 00020700 <InstrIdType: CPU_SPECIAL>
label_39935c:
    if (ctx->pc == 0x39935Cu) {
        ctx->pc = 0x39935Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x399358u;
        // 0x39935c: 0x2272c  .word       0x0002272C                   # dadd        $a0, $zero, $v0 # 00000700 <InstrIdType: CPU_SPECIAL> (Delay Slot)
        { int64_t a = (int64_t)GPR_S64(ctx, 0); int64_t b = (int64_t)GPR_S64(ctx, 2); int64_t r = a + b; if (((a ^ b) >= 0) && ((a ^ r) < 0)) runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S64(ctx, 4, r); }
        ctx->in_delay_slot = false;
        ctx->pc = 0x399360u;
        goto label_399360;
    }
    ctx->pc = 0x399358u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 0);
        SET_GPR_U32(ctx, 4, 0x399360u);
        ctx->pc = 0x39935Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x399358u;
        // 0x39935c: 0x2272c  .word       0x0002272C                   # dadd        $a0, $zero, $v0 # 00000700 <InstrIdType: CPU_SPECIAL> (Delay Slot)
        { int64_t a = (int64_t)GPR_S64(ctx, 0); int64_t b = (int64_t)GPR_S64(ctx, 2); int64_t r = a + b; if (((a ^ b) >= 0) && ((a ^ r) < 0)) runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S64(ctx, 4, r); }
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x399358u, 0x399360u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x399360u;
label_399360:
    // 0x399360: 0x2274f  .word       0x0002274F                   # sync.p # 00022000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x399360u;
    // SYNC instruction - memory barrier
// In recompiled code, we don't need explicit memory barriers
label_399364:
    // 0x399364: 0x22772  tlt         $zero, $v0, 157
    ctx->pc = 0x399364u;
    if (GPR_S64(ctx, 0) < GPR_S64(ctx, 2)) { runtime->handleTrap(rdram, ctx); }
label_399368:
    // 0x399368: 0x22795  .word       0x00022795                   # INVALID     $zero, $v0, 0x2795 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x399368u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x15 at 0x399368 raw=0x00022795");
label_39936c:
    // 0x39936c: 0x227b8  dsll        $a0, $v0, 30
    ctx->pc = 0x39936cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) << 30);
label_399370:
    // 0x399370: 0x227db  .word       0x000227DB                   # divu        $a0, $zero, $v0 # 000007C0 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x399370u;
    { uint32_t divisor = GPR_U32(ctx, 2); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 0) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 0) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,0); } }
label_399374:
    // 0x399374: 0x227fe  dsrl32      $a0, $v0, 31
    ctx->pc = 0x399374u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) >> (32 + 31));
label_399378:
    // 0x399378: 0x22821  addu        $a1, $zero, $v0
    ctx->pc = 0x399378u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), GPR_U32(ctx, 2)));
label_39937c:
    // 0x39937c: 0x22844  .word       0x00022844                   # sllv        $a1, $v0, $zero # 00000040 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x39937cu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 2), GPR_U32(ctx, 0) & 0x1F));
label_399380:
    // 0x399380: 0x22867  .word       0x00022867                   # nor         $a1, $zero, $v0 # 00000040 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x399380u;
    SET_GPR_U64(ctx, 5, ~(GPR_U64(ctx, 0) | GPR_U64(ctx, 2)));
label_399384:
    // 0x399384: 0x2288a  .word       0x0002288A                   # movz        $a1, $zero, $v0 # 00000080 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x399384u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 5, GPR_VEC(ctx, 0));
label_399388:
    // 0x399388: 0x228ad  .word       0x000228AD                   # daddu       $a1, $zero, $v0 # 00000080 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x399388u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 2));
label_39938c:
    // 0x39938c: 0x228d0  .word       0x000228D0                   # mfhi        $a1 # 000200C0 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x39938cu;
    SET_GPR_U64(ctx, 5, ctx->hi);
label_399390:
    // 0x399390: 0x228f3  tltu        $zero, $v0, 163
    ctx->pc = 0x399390u;
    if (GPR_U64(ctx, 0) < GPR_U64(ctx, 2)) { runtime->handleTrap(rdram, ctx); }
label_399394:
    // 0x399394: 0x22916  .word       0x00022916                   # dsrlv       $a1, $v0, $zero # 00000100 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x399394u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) >> (GPR_U32(ctx, 0) & 0x3F));
label_399398:
    // 0x399398: 0x22939  .word       0x00022939                   # INVALID     $zero, $v0, 0x2939 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x399398u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x39 at 0x399398 raw=0x00022939");
label_39939c:
    // 0x39939c: 0x2295c  .word       0x0002295C                   # dmult       $zero, $v0 # 00002940 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x39939cu;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1C at 0x39939C raw=0x0002295C");
label_3993a0:
    // 0x3993a0: 0xffffffff  sd          $ra, -0x1($ra)
    ctx->pc = 0x3993a0u;
    WRITE64(ADD32(GPR_U32(ctx, 31), 4294967295), GPR_U64(ctx, 31));
label_3993a4:
    // 0x3993a4: 0xffffffff  sd          $ra, -0x1($ra)
    ctx->pc = 0x3993a4u;
    WRITE64(ADD32(GPR_U32(ctx, 31), 4294967295), GPR_U64(ctx, 31));
label_3993a8:
    // 0x3993a8: 0xffffffff  sd          $ra, -0x1($ra)
    ctx->pc = 0x3993a8u;
    WRITE64(ADD32(GPR_U32(ctx, 31), 4294967295), GPR_U64(ctx, 31));
label_3993ac:
    // 0x3993ac: 0xffffffff  sd          $ra, -0x1($ra)
    ctx->pc = 0x3993acu;
    WRITE64(ADD32(GPR_U32(ctx, 31), 4294967295), GPR_U64(ctx, 31));
label_3993b0:
    // 0x3993b0: 0x22ad8  .word       0x00022AD8                   # mult        $a1, $zero, $v0 # 000002C0 <InstrIdType: R5900_SPECIAL>
    ctx->pc = 0x3993b0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 0) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
label_3993b4:
    // 0x3993b4: 0x22afc  dsll32      $a1, $v0, 11
    ctx->pc = 0x3993b4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) << (32 + 11));
label_3993b8:
    // 0x3993b8: 0x22b20  .word       0x00022B20                   # add         $a1, $zero, $v0 # 00000300 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3993b8u;
    {     int32_t rs_val = GPR_S32(ctx, 0);     int32_t rt_val = GPR_S32(ctx, 2);     int64_t result = (int64_t)rs_val + (int64_t)rt_val;     if (result > INT32_MAX || result < INT32_MIN) {         runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW);     } else {         SET_GPR_S32(ctx, 5, (int32_t)result);     } }
label_3993bc:
    // 0x3993bc: 0x4fb  dsra        $zero, $zero, 19
    ctx->pc = 0x3993bcu;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> 19);
label_3993c0:
    // 0x3993c0: 0x226a1  .word       0x000226A1                   # addu        $a0, $zero, $v0 # 00000680 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3993c0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), GPR_U32(ctx, 2)));
label_3993c4:
    // 0x3993c4: 0x226c4  .word       0x000226C4                   # sllv        $a0, $v0, $zero # 000006C0 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3993c4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), GPR_U32(ctx, 0) & 0x1F));
label_3993c8:
    // 0x3993c8: 0x226e7  .word       0x000226E7                   # nor         $a0, $zero, $v0 # 000006C0 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3993c8u;
    SET_GPR_U64(ctx, 4, ~(GPR_U64(ctx, 0) | GPR_U64(ctx, 2)));
label_3993cc:
    // 0x3993cc: 0x2270a  .word       0x0002270A                   # movz        $a0, $zero, $v0 # 00000700 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3993ccu;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 0));
label_3993d0:
    // 0x3993d0: 0x2272d  .word       0x0002272D                   # daddu       $a0, $zero, $v0 # 00000700 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3993d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 2));
label_3993d4:
    // 0x3993d4: 0x22750  .word       0x00022750                   # mfhi        $a0 # 00020740 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3993d4u;
    SET_GPR_U64(ctx, 4, ctx->hi);
label_3993d8:
    // 0x3993d8: 0x22773  tltu        $zero, $v0, 157
    ctx->pc = 0x3993d8u;
    if (GPR_U64(ctx, 0) < GPR_U64(ctx, 2)) { runtime->handleTrap(rdram, ctx); }
label_3993dc:
    // 0x3993dc: 0x22796  .word       0x00022796                   # dsrlv       $a0, $v0, $zero # 00000780 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3993dcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) >> (GPR_U32(ctx, 0) & 0x3F));
label_3993e0:
    // 0x3993e0: 0x227b9  .word       0x000227B9                   # INVALID     $zero, $v0, 0x27B9 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3993e0u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x39 at 0x3993E0 raw=0x000227B9");
label_3993e4:
    // 0x3993e4: 0x227dc  .word       0x000227DC                   # dmult       $zero, $v0 # 000027C0 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3993e4u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1C at 0x3993E4 raw=0x000227DC");
label_3993e8:
    // 0x3993e8: 0x227ff  dsra32      $a0, $v0, 31
    ctx->pc = 0x3993e8u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 2) >> (32 + 31));
label_3993ec:
    // 0x3993ec: 0x22822  neg         $a1, $v0
    ctx->pc = 0x3993ecu;
    { uint32_t tmp; bool ov; SUB32_OV(GPR_U32(ctx, 0), GPR_U32(ctx, 2), tmp, ov); if (ov) runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S32(ctx, 5, (int32_t)tmp); }
label_3993f0:
    // 0x3993f0: 0x22845  .word       0x00022845                   # INVALID     $zero, $v0, 0x2845 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3993f0u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x5 at 0x3993F0 raw=0x00022845");
label_3993f4:
    // 0x3993f4: 0x22868  .word       0x00022868                   # mfsa        $a1 # 00020040 <InstrIdType: R5900_SPECIAL>
    ctx->pc = 0x3993f4u;
    SET_GPR_U32(ctx, 5, ctx->sa);
label_3993f8:
    // 0x3993f8: 0x2288b  .word       0x0002288B                   # movn        $a1, $zero, $v0 # 00000080 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3993f8u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 5, GPR_VEC(ctx, 0));
label_3993fc:
    // 0x3993fc: 0x228ae  .word       0x000228AE                   # dsub        $a1, $zero, $v0 # 00000080 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3993fcu;
    { int64_t a = (int64_t)GPR_S64(ctx, 0); int64_t b = (int64_t)GPR_S64(ctx, 2); int64_t r = a - b; if (((a ^ b) < 0) && ((a ^ r) < 0)) runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S64(ctx, 5, r); }
label_399400:
    // 0x399400: 0x228d1  .word       0x000228D1                   # mthi        $zero # 000228C0 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x399400u;
    ctx->hi = GPR_U64(ctx, 0);
label_399404:
    // 0x399404: 0x228f4  teq         $zero, $v0, 163
    ctx->pc = 0x399404u;
    if (GPR_U64(ctx, 0) == GPR_U64(ctx, 2)) { runtime->handleTrap(rdram, ctx); }
label_399408:
    // 0x399408: 0x22917  .word       0x00022917                   # dsrav       $a1, $v0, $zero # 00000100 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x399408u;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 2) >> (GPR_U32(ctx, 0) & 0x3F));
label_39940c:
    // 0x39940c: 0x2293a  dsrl        $a1, $v0, 4
    ctx->pc = 0x39940cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) >> 4);
label_399410:
    // 0x399410: 0x2295d  .word       0x0002295D                   # dmultu      $zero, $v0 # 00002940 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x399410u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1D at 0x399410 raw=0x0002295D");
label_399414:
    // 0x399414: 0xffffffff  sd          $ra, -0x1($ra)
    ctx->pc = 0x399414u;
    WRITE64(ADD32(GPR_U32(ctx, 31), 4294967295), GPR_U64(ctx, 31));
label_399418:
    // 0x399418: 0xffffffff  sd          $ra, -0x1($ra)
    ctx->pc = 0x399418u;
    WRITE64(ADD32(GPR_U32(ctx, 31), 4294967295), GPR_U64(ctx, 31));
label_39941c:
    // 0x39941c: 0xffffffff  sd          $ra, -0x1($ra)
    ctx->pc = 0x39941cu;
    WRITE64(ADD32(GPR_U32(ctx, 31), 4294967295), GPR_U64(ctx, 31));
label_399420:
    // 0x399420: 0xffffffff  sd          $ra, -0x1($ra)
    ctx->pc = 0x399420u;
    WRITE64(ADD32(GPR_U32(ctx, 31), 4294967295), GPR_U64(ctx, 31));
label_399424:
    // 0x399424: 0x22ad9  .word       0x00022AD9                   # multu       $zero, $v0 # 00002AC0 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x399424u;
    { uint64_t result = (uint64_t)GPR_U32(ctx, 0) * (uint64_t)GPR_U32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
label_399428:
    // 0x399428: 0x22afd  .word       0x00022AFD                   # INVALID     $zero, $v0, 0x2AFD # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x399428u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x3D at 0x399428 raw=0x00022AFD");
label_39942c:
    // 0x39942c: 0x22b21  .word       0x00022B21                   # addu        $a1, $zero, $v0 # 00000300 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x39942cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), GPR_U32(ctx, 2)));
label_399430:
    // 0x399430: 0x118c  syscall     70
    ctx->pc = 0x399430u;
    ctx->pc = 0x399434u;
runtime->handleSyscall(rdram, ctx, 0x46u);
label_399434:
    // 0x399434: 0x226a2  .word       0x000226A2                   # neg         $a0, $v0 # 00000680 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x399434u;
    { uint32_t tmp; bool ov; SUB32_OV(GPR_U32(ctx, 0), GPR_U32(ctx, 2), tmp, ov); if (ov) runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S32(ctx, 4, (int32_t)tmp); }
label_399438:
    // 0x399438: 0x226c5  .word       0x000226C5                   # INVALID     $zero, $v0, 0x26C5 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x399438u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x5 at 0x399438 raw=0x000226C5");
label_39943c:
    // 0x39943c: 0x226e8  .word       0x000226E8                   # mfsa        $a0 # 000206C0 <InstrIdType: R5900_SPECIAL>
    ctx->pc = 0x39943cu;
    SET_GPR_U32(ctx, 4, ctx->sa);
label_399440:
    // 0x399440: 0x2270b  .word       0x0002270B                   # movn        $a0, $zero, $v0 # 00000700 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x399440u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 0));
label_399444:
    // 0x399444: 0x2272e  .word       0x0002272E                   # dsub        $a0, $zero, $v0 # 00000700 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x399444u;
    { int64_t a = (int64_t)GPR_S64(ctx, 0); int64_t b = (int64_t)GPR_S64(ctx, 2); int64_t r = a - b; if (((a ^ b) < 0) && ((a ^ r) < 0)) runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S64(ctx, 4, r); }
label_399448:
    // 0x399448: 0x22751  .word       0x00022751                   # mthi        $zero # 00022740 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x399448u;
    ctx->hi = GPR_U64(ctx, 0);
label_39944c:
    // 0x39944c: 0x22774  teq         $zero, $v0, 157
    ctx->pc = 0x39944cu;
    if (GPR_U64(ctx, 0) == GPR_U64(ctx, 2)) { runtime->handleTrap(rdram, ctx); }
label_399450:
    // 0x399450: 0x22797  .word       0x00022797                   # dsrav       $a0, $v0, $zero # 00000780 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x399450u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 2) >> (GPR_U32(ctx, 0) & 0x3F));
label_399454:
    // 0x399454: 0x227ba  dsrl        $a0, $v0, 30
    ctx->pc = 0x399454u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) >> 30);
label_399458:
    // 0x399458: 0x227dd  .word       0x000227DD                   # dmultu      $zero, $v0 # 000027C0 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x399458u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1D at 0x399458 raw=0x000227DD");
label_39945c:
    // 0x39945c: 0x22800  sll         $a1, $v0, 0
    ctx->pc = 0x39945cu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 2), 0));
label_399460:
    // 0x399460: 0x22823  negu        $a1, $v0
    ctx->pc = 0x399460u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 2)));
label_399464:
    // 0x399464: 0x22846  .word       0x00022846                   # srlv        $a1, $v0, $zero # 00000040 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x399464u;
    SET_GPR_S32(ctx, 5, (int32_t)SRL32(GPR_U32(ctx, 2), GPR_U32(ctx, 0) & 0x1F));
label_399468:
    // 0x399468: 0x22869  .word       0x00022869                   # mtsa        $zero # 00022840 <InstrIdType: R5900_SPECIAL>
    ctx->pc = 0x399468u;
    ctx->sa = GPR_U32(ctx, 0) & 0x7F;
label_39946c:
    // 0x39946c: 0x2288c  .word       0x0002288C                   # syscall     162 # 00020000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x39946cu;
    ctx->pc = 0x399470u;
runtime->handleSyscall(rdram, ctx, 0x8A2u);
label_399470:
    // 0x399470: 0x228af  .word       0x000228AF                   # dsubu       $a1, $zero, $v0 # 00000080 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x399470u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) - GPR_U64(ctx, 2));
label_399474:
    // 0x399474: 0x228d2  .word       0x000228D2                   # mflo        $a1 # 000200C0 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x399474u;
    SET_GPR_U64(ctx, 5, ctx->lo);
label_399478:
    // 0x399478: 0x228f5  .word       0x000228F5                   # INVALID     $zero, $v0, 0x28F5 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x399478u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x35 at 0x399478 raw=0x000228F5");
label_39947c:
    // 0x39947c: 0x22918  .word       0x00022918                   # mult        $a1, $zero, $v0 # 00000100 <InstrIdType: R5900_SPECIAL>
    ctx->pc = 0x39947cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 0) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
label_399480:
    // 0x399480: 0x2293b  dsra        $a1, $v0, 4
    ctx->pc = 0x399480u;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 2) >> 4);
label_399484:
    // 0x399484: 0x2295e  .word       0x0002295E                   # ddiv        $a1, $zero, $v0 # 00000140 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x399484u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1E at 0x399484 raw=0x0002295E");
label_399488:
    // 0x399488: 0xffffffff  sd          $ra, -0x1($ra)
    ctx->pc = 0x399488u;
    WRITE64(ADD32(GPR_U32(ctx, 31), 4294967295), GPR_U64(ctx, 31));
label_39948c:
    // 0x39948c: 0xffffffff  sd          $ra, -0x1($ra)
    ctx->pc = 0x39948cu;
    WRITE64(ADD32(GPR_U32(ctx, 31), 4294967295), GPR_U64(ctx, 31));
label_399490:
    // 0x399490: 0xffffffff  sd          $ra, -0x1($ra)
    ctx->pc = 0x399490u;
    WRITE64(ADD32(GPR_U32(ctx, 31), 4294967295), GPR_U64(ctx, 31));
label_399494:
    // 0x399494: 0xffffffff  sd          $ra, -0x1($ra)
    ctx->pc = 0x399494u;
    WRITE64(ADD32(GPR_U32(ctx, 31), 4294967295), GPR_U64(ctx, 31));
label_399498:
    // 0x399498: 0x22ada  .word       0x00022ADA                   # div         $a1, $zero, $v0 # 000002C0 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x399498u;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 0);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
label_39949c:
    // 0x39949c: 0x22afe  dsrl32      $a1, $v0, 11
    ctx->pc = 0x39949cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) >> (32 + 11));
label_3994a0:
    // 0x3994a0: 0x22b22  .word       0x00022B22                   # neg         $a1, $v0 # 00000300 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3994a0u;
    { uint32_t tmp; bool ov; SUB32_OV(GPR_U32(ctx, 0), GPR_U32(ctx, 2), tmp, ov); if (ov) runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S32(ctx, 5, (int32_t)tmp); }
label_3994a4:
    // 0x3994a4: 0x1191  .word       0x00001191                   # mthi        $zero # 00001180 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3994a4u;
    ctx->hi = GPR_U64(ctx, 0);
label_3994a8:
    // 0x3994a8: 0x226a3  .word       0x000226A3                   # negu        $a0, $v0 # 00000680 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3994a8u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 2)));
label_3994ac:
    // 0x3994ac: 0x226c6  .word       0x000226C6                   # srlv        $a0, $v0, $zero # 000006C0 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3994acu;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 2), GPR_U32(ctx, 0) & 0x1F));
label_3994b0:
    // 0x3994b0: 0x226e9  .word       0x000226E9                   # mtsa        $zero # 000226C0 <InstrIdType: R5900_SPECIAL>
    ctx->pc = 0x3994b0u;
    ctx->sa = GPR_U32(ctx, 0) & 0x7F;
label_3994b4:
    // 0x3994b4: 0x2270c  .word       0x0002270C                   # syscall     156 # 00020000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3994b4u;
    ctx->pc = 0x3994B8u;
runtime->handleSyscall(rdram, ctx, 0x89Cu);
label_3994b8:
    // 0x3994b8: 0x2272f  .word       0x0002272F                   # dsubu       $a0, $zero, $v0 # 00000700 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3994b8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 0) - GPR_U64(ctx, 2));
label_3994bc:
    // 0x3994bc: 0x22752  .word       0x00022752                   # mflo        $a0 # 00020740 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3994bcu;
    SET_GPR_U64(ctx, 4, ctx->lo);
label_3994c0:
    // 0x3994c0: 0x22775  .word       0x00022775                   # INVALID     $zero, $v0, 0x2775 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3994c0u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x35 at 0x3994C0 raw=0x00022775");
label_3994c4:
    // 0x3994c4: 0x22798  .word       0x00022798                   # mult        $a0, $zero, $v0 # 00000780 <InstrIdType: R5900_SPECIAL>
    ctx->pc = 0x3994c4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 0) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
label_3994c8:
    // 0x3994c8: 0x227bb  dsra        $a0, $v0, 30
    ctx->pc = 0x3994c8u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 2) >> 30);
label_3994cc:
    // 0x3994cc: 0x227de  .word       0x000227DE                   # ddiv        $a0, $zero, $v0 # 000007C0 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3994ccu;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1E at 0x3994CC raw=0x000227DE");
label_3994d0:
    // 0x3994d0: 0x22801  .word       0x00022801                   # INVALID     $zero, $v0, 0x2801 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3994d0u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x3994D0 raw=0x00022801");
label_3994d4:
    // 0x3994d4: 0x22824  and         $a1, $zero, $v0
    ctx->pc = 0x3994d4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) & GPR_U64(ctx, 2));
label_3994d8:
    // 0x3994d8: 0x22847  .word       0x00022847                   # srav        $a1, $v0, $zero # 00000040 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3994d8u;
    SET_GPR_S32(ctx, 5, SRA32(GPR_S32(ctx, 2), GPR_U32(ctx, 0) & 0x1F));
label_3994dc:
    // 0x3994dc: 0x2286a  .word       0x0002286A                   # slt         $a1, $zero, $v0 # 00000040 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3994dcu;
    SET_GPR_U64(ctx, 5, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_3994e0:
    // 0x3994e0: 0x2288d  break       2, 162
    ctx->pc = 0x3994e0u;
    runtime->handleBreak(rdram, ctx);
label_3994e4:
    // 0x3994e4: 0x228b0  tge         $zero, $v0, 162
    ctx->pc = 0x3994e4u;
    if (GPR_S64(ctx, 0) >= GPR_S64(ctx, 2)) { runtime->handleTrap(rdram, ctx); }
label_3994e8:
    // 0x3994e8: 0x228d3  .word       0x000228D3                   # mtlo        $zero # 000228C0 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3994e8u;
    ctx->lo = GPR_U64(ctx, 0);
label_3994ec:
    // 0x3994ec: 0x228f6  tne         $zero, $v0, 163
    ctx->pc = 0x3994ecu;
    if (GPR_U64(ctx, 0) != GPR_U64(ctx, 2)) { runtime->handleTrap(rdram, ctx); }
label_3994f0:
    // 0x3994f0: 0x22919  .word       0x00022919                   # multu       $zero, $v0 # 00002900 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3994f0u;
    { uint64_t result = (uint64_t)GPR_U32(ctx, 0) * (uint64_t)GPR_U32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
label_3994f4:
    // 0x3994f4: 0x2293c  dsll32      $a1, $v0, 4
    ctx->pc = 0x3994f4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) << (32 + 4));
label_3994f8:
    // 0x3994f8: 0x2295f  .word       0x0002295F                   # ddivu       $a1, $zero, $v0 # 00000140 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3994f8u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1F at 0x3994F8 raw=0x0002295F");
label_3994fc:
    // 0x3994fc: 0xffffffff  sd          $ra, -0x1($ra)
    ctx->pc = 0x3994fcu;
    WRITE64(ADD32(GPR_U32(ctx, 31), 4294967295), GPR_U64(ctx, 31));
label_399500:
    // 0x399500: 0xffffffff  sd          $ra, -0x1($ra)
    ctx->pc = 0x399500u;
    WRITE64(ADD32(GPR_U32(ctx, 31), 4294967295), GPR_U64(ctx, 31));
label_399504:
    // 0x399504: 0xffffffff  sd          $ra, -0x1($ra)
    ctx->pc = 0x399504u;
    WRITE64(ADD32(GPR_U32(ctx, 31), 4294967295), GPR_U64(ctx, 31));
label_399508:
    // 0x399508: 0xffffffff  sd          $ra, -0x1($ra)
    ctx->pc = 0x399508u;
    WRITE64(ADD32(GPR_U32(ctx, 31), 4294967295), GPR_U64(ctx, 31));
label_39950c:
    // 0x39950c: 0x22adb  .word       0x00022ADB                   # divu        $a1, $zero, $v0 # 000002C0 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x39950cu;
    { uint32_t divisor = GPR_U32(ctx, 2); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 0) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 0) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,0); } }
label_399510:
    // 0x399510: 0x22aff  dsra32      $a1, $v0, 11
    ctx->pc = 0x399510u;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 2) >> (32 + 11));
label_399514:
    // 0x399514: 0x22b23  .word       0x00022B23                   # negu        $a1, $v0 # 00000300 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x399514u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 2)));
label_399518:
    // 0x399518: 0x1187  .word       0x00001187                   # srav        $v0, $zero, $zero # 00000180 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x399518u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 0), GPR_U32(ctx, 0) & 0x1F));
label_39951c:
    // 0x39951c: 0xffffffff  sd          $ra, -0x1($ra)
    ctx->pc = 0x39951cu;
    WRITE64(ADD32(GPR_U32(ctx, 31), 4294967295), GPR_U64(ctx, 31));
label_399520:
    // 0x399520: 0xffffffff  sd          $ra, -0x1($ra)
    ctx->pc = 0x399520u;
    WRITE64(ADD32(GPR_U32(ctx, 31), 4294967295), GPR_U64(ctx, 31));
label_399524:
    // 0x399524: 0xffffffff  sd          $ra, -0x1($ra)
    ctx->pc = 0x399524u;
    WRITE64(ADD32(GPR_U32(ctx, 31), 4294967295), GPR_U64(ctx, 31));
label_399528:
    // 0x399528: 0xffffffff  sd          $ra, -0x1($ra)
    ctx->pc = 0x399528u;
    WRITE64(ADD32(GPR_U32(ctx, 31), 4294967295), GPR_U64(ctx, 31));
label_39952c:
    // 0x39952c: 0xffffffff  sd          $ra, -0x1($ra)
    ctx->pc = 0x39952cu;
    WRITE64(ADD32(GPR_U32(ctx, 31), 4294967295), GPR_U64(ctx, 31));
label_399530:
    // 0x399530: 0xffffffff  sd          $ra, -0x1($ra)
    ctx->pc = 0x399530u;
    WRITE64(ADD32(GPR_U32(ctx, 31), 4294967295), GPR_U64(ctx, 31));
label_399534:
    // 0x399534: 0xffffffff  sd          $ra, -0x1($ra)
    ctx->pc = 0x399534u;
    WRITE64(ADD32(GPR_U32(ctx, 31), 4294967295), GPR_U64(ctx, 31));
label_399538:
    // 0x399538: 0xffffffff  sd          $ra, -0x1($ra)
    ctx->pc = 0x399538u;
    WRITE64(ADD32(GPR_U32(ctx, 31), 4294967295), GPR_U64(ctx, 31));
label_39953c:
    // 0x39953c: 0xffffffff  sd          $ra, -0x1($ra)
    ctx->pc = 0x39953cu;
    WRITE64(ADD32(GPR_U32(ctx, 31), 4294967295), GPR_U64(ctx, 31));
label_399540:
    // 0x399540: 0xffffffff  sd          $ra, -0x1($ra)
    ctx->pc = 0x399540u;
    WRITE64(ADD32(GPR_U32(ctx, 31), 4294967295), GPR_U64(ctx, 31));
label_399544:
    // 0x399544: 0xffffffff  sd          $ra, -0x1($ra)
    ctx->pc = 0x399544u;
    WRITE64(ADD32(GPR_U32(ctx, 31), 4294967295), GPR_U64(ctx, 31));
label_399548:
    // 0x399548: 0xffffffff  sd          $ra, -0x1($ra)
    ctx->pc = 0x399548u;
    WRITE64(ADD32(GPR_U32(ctx, 31), 4294967295), GPR_U64(ctx, 31));
label_39954c:
    // 0x39954c: 0xffffffff  sd          $ra, -0x1($ra)
    ctx->pc = 0x39954cu;
    WRITE64(ADD32(GPR_U32(ctx, 31), 4294967295), GPR_U64(ctx, 31));
label_399550:
    // 0x399550: 0xffffffff  sd          $ra, -0x1($ra)
    ctx->pc = 0x399550u;
    WRITE64(ADD32(GPR_U32(ctx, 31), 4294967295), GPR_U64(ctx, 31));
label_399554:
    // 0x399554: 0xffffffff  sd          $ra, -0x1($ra)
    ctx->pc = 0x399554u;
    WRITE64(ADD32(GPR_U32(ctx, 31), 4294967295), GPR_U64(ctx, 31));
label_399558:
    // 0x399558: 0xffffffff  sd          $ra, -0x1($ra)
    ctx->pc = 0x399558u;
    WRITE64(ADD32(GPR_U32(ctx, 31), 4294967295), GPR_U64(ctx, 31));
label_39955c:
    // 0x39955c: 0xffffffff  sd          $ra, -0x1($ra)
    ctx->pc = 0x39955cu;
    WRITE64(ADD32(GPR_U32(ctx, 31), 4294967295), GPR_U64(ctx, 31));
label_399560:
    // 0x399560: 0xffffffff  sd          $ra, -0x1($ra)
    ctx->pc = 0x399560u;
    WRITE64(ADD32(GPR_U32(ctx, 31), 4294967295), GPR_U64(ctx, 31));
label_399564:
    // 0x399564: 0xffffffff  sd          $ra, -0x1($ra)
    ctx->pc = 0x399564u;
    WRITE64(ADD32(GPR_U32(ctx, 31), 4294967295), GPR_U64(ctx, 31));
label_399568:
    // 0x399568: 0xffffffff  sd          $ra, -0x1($ra)
    ctx->pc = 0x399568u;
    WRITE64(ADD32(GPR_U32(ctx, 31), 4294967295), GPR_U64(ctx, 31));
label_39956c:
    // 0x39956c: 0xffffffff  sd          $ra, -0x1($ra)
    ctx->pc = 0x39956cu;
    WRITE64(ADD32(GPR_U32(ctx, 31), 4294967295), GPR_U64(ctx, 31));
label_399570:
    // 0x399570: 0x2297d  .word       0x0002297D                   # INVALID     $zero, $v0, 0x297D # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x399570u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x3D at 0x399570 raw=0x0002297D");
label_399574:
    // 0x399574: 0x22981  .word       0x00022981                   # INVALID     $zero, $v0, 0x2981 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x399574u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x399574 raw=0x00022981");
label_399578:
    // 0x399578: 0x22986  .word       0x00022986                   # srlv        $a1, $v0, $zero # 00000180 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x399578u;
    SET_GPR_S32(ctx, 5, (int32_t)SRL32(GPR_U32(ctx, 2), GPR_U32(ctx, 0) & 0x1F));
label_39957c:
    // 0x39957c: 0x2298a  .word       0x0002298A                   # movz        $a1, $zero, $v0 # 00000180 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x39957cu;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 5, GPR_VEC(ctx, 0));
label_399580:
    // 0x399580: 0x22adc  .word       0x00022ADC                   # dmult       $zero, $v0 # 00002AC0 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x399580u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1C at 0x399580 raw=0x00022ADC");
label_399584:
    // 0x399584: 0x22b00  sll         $a1, $v0, 12
    ctx->pc = 0x399584u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 2), 12));
label_399588:
    // 0x399588: 0x22b24  .word       0x00022B24                   # and         $a1, $zero, $v0 # 00000300 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x399588u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) & GPR_U64(ctx, 2));
label_39958c:
    // 0x39958c: 0x118e  .word       0x0000118E                   # INVALID     $zero, $zero, 0x118E # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x39958cu;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0xE at 0x39958C raw=0x0000118E");
label_399590:
    // 0x399590: 0x226a4  .word       0x000226A4                   # and         $a0, $zero, $v0 # 00000680 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x399590u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 0) & GPR_U64(ctx, 2));
label_399594:
    // 0x399594: 0x226c7  .word       0x000226C7                   # srav        $a0, $v0, $zero # 000006C0 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x399594u;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 2), GPR_U32(ctx, 0) & 0x1F));
label_399598:
    // 0x399598: 0x226ea  .word       0x000226EA                   # slt         $a0, $zero, $v0 # 000006C0 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x399598u;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_39959c:
    // 0x39959c: 0x2270d  break       2, 156
    ctx->pc = 0x39959cu;
    runtime->handleBreak(rdram, ctx);
label_3995a0:
    // 0x3995a0: 0x22730  tge         $zero, $v0, 156
    ctx->pc = 0x3995a0u;
    if (GPR_S64(ctx, 0) >= GPR_S64(ctx, 2)) { runtime->handleTrap(rdram, ctx); }
label_3995a4:
    // 0x3995a4: 0x22753  .word       0x00022753                   # mtlo        $zero # 00022740 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3995a4u;
    ctx->lo = GPR_U64(ctx, 0);
label_3995a8:
    // 0x3995a8: 0x22776  tne         $zero, $v0, 157
    ctx->pc = 0x3995a8u;
    if (GPR_U64(ctx, 0) != GPR_U64(ctx, 2)) { runtime->handleTrap(rdram, ctx); }
label_3995ac:
    // 0x3995ac: 0x22799  .word       0x00022799                   # multu       $zero, $v0 # 00002780 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3995acu;
    { uint64_t result = (uint64_t)GPR_U32(ctx, 0) * (uint64_t)GPR_U32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
label_3995b0:
    // 0x3995b0: 0x227bc  dsll32      $a0, $v0, 30
    ctx->pc = 0x3995b0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) << (32 + 30));
label_3995b4:
    // 0x3995b4: 0x227df  .word       0x000227DF                   # ddivu       $a0, $zero, $v0 # 000007C0 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3995b4u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1F at 0x3995B4 raw=0x000227DF");
label_3995b8:
    // 0x3995b8: 0x22802  srl         $a1, $v0, 0
    ctx->pc = 0x3995b8u;
    SET_GPR_S32(ctx, 5, (int32_t)SRL32(GPR_U32(ctx, 2), 0));
label_3995bc:
    // 0x3995bc: 0x22825  or          $a1, $zero, $v0
    ctx->pc = 0x3995bcu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | GPR_U64(ctx, 2));
label_3995c0:
    // 0x3995c0: 0x22848  .word       0x00022848                   # jr          $zero # 00022840 <InstrIdType: CPU_SPECIAL>
label_3995c4:
    if (ctx->pc == 0x3995C4u) {
        ctx->pc = 0x3995C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3995C0u;
        // 0x3995c4: 0x2286b  .word       0x0002286B                   # sltu        $a1, $zero, $v0 # 00000040 <InstrIdType: CPU_SPECIAL> (Delay Slot)
        SET_GPR_U64(ctx, 5, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x3995C8u;
        goto label_3995c8;
    }
    ctx->pc = 0x3995C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 0);
        ctx->pc = 0x3995C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3995C0u;
        // 0x3995c4: 0x2286b  .word       0x0002286B                   # sltu        $a1, $zero, $v0 # 00000040 <InstrIdType: CPU_SPECIAL> (Delay Slot)
        SET_GPR_U64(ctx, 5, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3995C0u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x3995C8u;
label_3995c8:
    // 0x3995c8: 0x2288e  .word       0x0002288E                   # INVALID     $zero, $v0, 0x288E # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3995c8u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0xE at 0x3995C8 raw=0x0002288E");
label_3995cc:
    // 0x3995cc: 0x228b1  tgeu        $zero, $v0, 162
    ctx->pc = 0x3995ccu;
    if (GPR_U64(ctx, 0) >= GPR_U64(ctx, 2)) { runtime->handleTrap(rdram, ctx); }
label_3995d0:
    // 0x3995d0: 0x228d4  .word       0x000228D4                   # dsllv       $a1, $v0, $zero # 000000C0 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3995d0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) << (GPR_U32(ctx, 0) & 0x3F));
label_3995d4:
    // 0x3995d4: 0x228f7  .word       0x000228F7                   # INVALID     $zero, $v0, 0x28F7 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3995d4u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x37 at 0x3995D4 raw=0x000228F7");
label_3995d8:
    // 0x3995d8: 0x2291a  .word       0x0002291A                   # div         $a1, $zero, $v0 # 00000100 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3995d8u;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 0);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
label_3995dc:
    // 0x3995dc: 0x2293d  .word       0x0002293D                   # INVALID     $zero, $v0, 0x293D # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3995dcu;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x3D at 0x3995DC raw=0x0002293D");
label_3995e0:
    // 0x3995e0: 0x22960  .word       0x00022960                   # add         $a1, $zero, $v0 # 00000140 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3995e0u;
    {     int32_t rs_val = GPR_S32(ctx, 0);     int32_t rt_val = GPR_S32(ctx, 2);     int64_t result = (int64_t)rs_val + (int64_t)rt_val;     if (result > INT32_MAX || result < INT32_MIN) {         runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW);     } else {         SET_GPR_S32(ctx, 5, (int32_t)result);     } }
label_3995e4:
    // 0x3995e4: 0xffffffff  sd          $ra, -0x1($ra)
    ctx->pc = 0x3995e4u;
    WRITE64(ADD32(GPR_U32(ctx, 31), 4294967295), GPR_U64(ctx, 31));
label_3995e8:
    // 0x3995e8: 0xffffffff  sd          $ra, -0x1($ra)
    ctx->pc = 0x3995e8u;
    WRITE64(ADD32(GPR_U32(ctx, 31), 4294967295), GPR_U64(ctx, 31));
label_3995ec:
    // 0x3995ec: 0xffffffff  sd          $ra, -0x1($ra)
    ctx->pc = 0x3995ecu;
    WRITE64(ADD32(GPR_U32(ctx, 31), 4294967295), GPR_U64(ctx, 31));
label_3995f0:
    // 0x3995f0: 0xffffffff  sd          $ra, -0x1($ra)
    ctx->pc = 0x3995f0u;
    WRITE64(ADD32(GPR_U32(ctx, 31), 4294967295), GPR_U64(ctx, 31));
label_3995f4:
    // 0x3995f4: 0x22add  .word       0x00022ADD                   # dmultu      $zero, $v0 # 00002AC0 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3995f4u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1D at 0x3995F4 raw=0x00022ADD");
label_3995f8:
    // 0x3995f8: 0x22b01  .word       0x00022B01                   # INVALID     $zero, $v0, 0x2B01 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3995f8u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x3995F8 raw=0x00022B01");
label_3995fc:
    // 0x3995fc: 0x22b25  .word       0x00022B25                   # or          $a1, $zero, $v0 # 00000300 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3995fcu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | GPR_U64(ctx, 2));
label_399600:
    // 0x399600: 0x118a  .word       0x0000118A                   # movz        $v0, $zero, $zero # 00000180 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x399600u;
    if (GPR_U64(ctx, 0) == 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 0));
label_399604:
    // 0x399604: 0x226a5  .word       0x000226A5                   # or          $a0, $zero, $v0 # 00000680 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x399604u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 0) | GPR_U64(ctx, 2));
label_399608:
    // 0x399608: 0x226c8  .word       0x000226C8                   # jr          $zero # 000226C0 <InstrIdType: CPU_SPECIAL>
label_39960c:
    if (ctx->pc == 0x39960Cu) {
        ctx->pc = 0x39960Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x399608u;
        // 0x39960c: 0x226eb  .word       0x000226EB                   # sltu        $a0, $zero, $v0 # 000006C0 <InstrIdType: CPU_SPECIAL> (Delay Slot)
        SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x399610u;
        goto label_399610;
    }
    ctx->pc = 0x399608u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 0);
        ctx->pc = 0x39960Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x399608u;
        // 0x39960c: 0x226eb  .word       0x000226EB                   # sltu        $a0, $zero, $v0 # 000006C0 <InstrIdType: CPU_SPECIAL> (Delay Slot)
        SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x399608u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x399610u;
label_399610:
    // 0x399610: 0x2270e  .word       0x0002270E                   # INVALID     $zero, $v0, 0x270E # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x399610u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0xE at 0x399610 raw=0x0002270E");
label_399614:
    // 0x399614: 0x22731  tgeu        $zero, $v0, 156
    ctx->pc = 0x399614u;
    if (GPR_U64(ctx, 0) >= GPR_U64(ctx, 2)) { runtime->handleTrap(rdram, ctx); }
label_399618:
    // 0x399618: 0x22754  .word       0x00022754                   # dsllv       $a0, $v0, $zero # 00000740 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x399618u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) << (GPR_U32(ctx, 0) & 0x3F));
label_39961c:
    // 0x39961c: 0x22777  .word       0x00022777                   # INVALID     $zero, $v0, 0x2777 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x39961cu;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x37 at 0x39961C raw=0x00022777");
label_399620:
    // 0x399620: 0x2279a  .word       0x0002279A                   # div         $a0, $zero, $v0 # 00000780 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x399620u;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 0);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
label_399624:
    // 0x399624: 0x227bd  .word       0x000227BD                   # INVALID     $zero, $v0, 0x27BD # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x399624u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x3D at 0x399624 raw=0x000227BD");
label_399628:
    // 0x399628: 0x227e0  .word       0x000227E0                   # add         $a0, $zero, $v0 # 000007C0 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x399628u;
    {     int32_t rs_val = GPR_S32(ctx, 0);     int32_t rt_val = GPR_S32(ctx, 2);     int64_t result = (int64_t)rs_val + (int64_t)rt_val;     if (result > INT32_MAX || result < INT32_MIN) {         runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW);     } else {         SET_GPR_S32(ctx, 4, (int32_t)result);     } }
label_39962c:
    // 0x39962c: 0x22803  sra         $a1, $v0, 0
    ctx->pc = 0x39962cu;
    SET_GPR_S32(ctx, 5, SRA32(GPR_S32(ctx, 2), 0));
label_399630:
    // 0x399630: 0x22826  xor         $a1, $zero, $v0
    ctx->pc = 0x399630u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) ^ GPR_U64(ctx, 2));
label_399634:
    // 0x399634: 0x22849  .word       0x00022849                   # jalr        $a1, $zero # 00020040 <InstrIdType: CPU_SPECIAL>
label_399638:
    if (ctx->pc == 0x399638u) {
        ctx->pc = 0x399638u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x399634u;
        // 0x399638: 0x2286c  .word       0x0002286C                   # dadd        $a1, $zero, $v0 # 00000040 <InstrIdType: CPU_SPECIAL> (Delay Slot)
        { int64_t a = (int64_t)GPR_S64(ctx, 0); int64_t b = (int64_t)GPR_S64(ctx, 2); int64_t r = a + b; if (((a ^ b) >= 0) && ((a ^ r) < 0)) runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S64(ctx, 5, r); }
        ctx->in_delay_slot = false;
        ctx->pc = 0x39963Cu;
        goto label_39963c;
    }
    ctx->pc = 0x399634u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 0);
        SET_GPR_U32(ctx, 5, 0x39963Cu);
        ctx->pc = 0x399638u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x399634u;
        // 0x399638: 0x2286c  .word       0x0002286C                   # dadd        $a1, $zero, $v0 # 00000040 <InstrIdType: CPU_SPECIAL> (Delay Slot)
        { int64_t a = (int64_t)GPR_S64(ctx, 0); int64_t b = (int64_t)GPR_S64(ctx, 2); int64_t r = a + b; if (((a ^ b) >= 0) && ((a ^ r) < 0)) runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S64(ctx, 5, r); }
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x399634u, 0x39963Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x39963Cu;
label_39963c:
    // 0x39963c: 0x2288f  .word       0x0002288F                   # sync # 00022800 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x39963cu;
    // SYNC instruction - memory barrier
// In recompiled code, we don't need explicit memory barriers
label_399640:
    // 0x399640: 0x228b2  tlt         $zero, $v0, 162
    ctx->pc = 0x399640u;
    if (GPR_S64(ctx, 0) < GPR_S64(ctx, 2)) { runtime->handleTrap(rdram, ctx); }
label_399644:
    // 0x399644: 0x228d5  .word       0x000228D5                   # INVALID     $zero, $v0, 0x28D5 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x399644u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x15 at 0x399644 raw=0x000228D5");
label_399648:
    // 0x399648: 0x228f8  dsll        $a1, $v0, 3
    ctx->pc = 0x399648u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) << 3);
label_39964c:
    // 0x39964c: 0x2291b  .word       0x0002291B                   # divu        $a1, $zero, $v0 # 00000100 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x39964cu;
    { uint32_t divisor = GPR_U32(ctx, 2); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 0) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 0) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,0); } }
label_399650:
    // 0x399650: 0x2293e  dsrl32      $a1, $v0, 4
    ctx->pc = 0x399650u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) >> (32 + 4));
label_399654:
    // 0x399654: 0x22961  .word       0x00022961                   # addu        $a1, $zero, $v0 # 00000140 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x399654u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), GPR_U32(ctx, 2)));
label_399658:
    // 0x399658: 0xffffffff  sd          $ra, -0x1($ra)
    ctx->pc = 0x399658u;
    WRITE64(ADD32(GPR_U32(ctx, 31), 4294967295), GPR_U64(ctx, 31));
label_39965c:
    // 0x39965c: 0xffffffff  sd          $ra, -0x1($ra)
    ctx->pc = 0x39965cu;
    WRITE64(ADD32(GPR_U32(ctx, 31), 4294967295), GPR_U64(ctx, 31));
label_399660:
    // 0x399660: 0xffffffff  sd          $ra, -0x1($ra)
    ctx->pc = 0x399660u;
    WRITE64(ADD32(GPR_U32(ctx, 31), 4294967295), GPR_U64(ctx, 31));
label_399664:
    // 0x399664: 0xffffffff  sd          $ra, -0x1($ra)
    ctx->pc = 0x399664u;
    WRITE64(ADD32(GPR_U32(ctx, 31), 4294967295), GPR_U64(ctx, 31));
label_399668:
    // 0x399668: 0x22ade  .word       0x00022ADE                   # ddiv        $a1, $zero, $v0 # 000002C0 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x399668u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1E at 0x399668 raw=0x00022ADE");
label_39966c:
    // 0x39966c: 0x22b02  srl         $a1, $v0, 12
    ctx->pc = 0x39966cu;
    SET_GPR_S32(ctx, 5, (int32_t)SRL32(GPR_U32(ctx, 2), 12));
label_399670:
    // 0x399670: 0x22b26  .word       0x00022B26                   # xor         $a1, $zero, $v0 # 00000300 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x399670u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) ^ GPR_U64(ctx, 2));
label_399674:
    // 0x399674: 0x506  .word       0x00000506                   # srlv        $zero, $zero, $zero # 00000500 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x399674u;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 0), GPR_U32(ctx, 0) & 0x1F));
label_399678:
    // 0x399678: 0x226a6  .word       0x000226A6                   # xor         $a0, $zero, $v0 # 00000680 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x399678u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 0) ^ GPR_U64(ctx, 2));
label_39967c:
    // 0x39967c: 0x226c9  .word       0x000226C9                   # jalr        $a0, $zero # 000206C0 <InstrIdType: CPU_SPECIAL>
label_399680:
    if (ctx->pc == 0x399680u) {
        ctx->pc = 0x399680u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39967Cu;
        // 0x399680: 0x226ec  .word       0x000226EC                   # dadd        $a0, $zero, $v0 # 000006C0 <InstrIdType: CPU_SPECIAL> (Delay Slot)
        { int64_t a = (int64_t)GPR_S64(ctx, 0); int64_t b = (int64_t)GPR_S64(ctx, 2); int64_t r = a + b; if (((a ^ b) >= 0) && ((a ^ r) < 0)) runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S64(ctx, 4, r); }
        ctx->in_delay_slot = false;
        ctx->pc = 0x399684u;
        goto label_399684;
    }
    ctx->pc = 0x39967Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 0);
        SET_GPR_U32(ctx, 4, 0x399684u);
        ctx->pc = 0x399680u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39967Cu;
        // 0x399680: 0x226ec  .word       0x000226EC                   # dadd        $a0, $zero, $v0 # 000006C0 <InstrIdType: CPU_SPECIAL> (Delay Slot)
        { int64_t a = (int64_t)GPR_S64(ctx, 0); int64_t b = (int64_t)GPR_S64(ctx, 2); int64_t r = a + b; if (((a ^ b) >= 0) && ((a ^ r) < 0)) runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S64(ctx, 4, r); }
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39967Cu, 0x399684u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x399684u;
label_399684:
    // 0x399684: 0x2270f  .word       0x0002270F                   # sync.p # 00022000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x399684u;
    // SYNC instruction - memory barrier
// In recompiled code, we don't need explicit memory barriers
label_399688:
    // 0x399688: 0x22732  tlt         $zero, $v0, 156
    ctx->pc = 0x399688u;
    if (GPR_S64(ctx, 0) < GPR_S64(ctx, 2)) { runtime->handleTrap(rdram, ctx); }
label_39968c:
    // 0x39968c: 0x22755  .word       0x00022755                   # INVALID     $zero, $v0, 0x2755 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x39968cu;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x15 at 0x39968C raw=0x00022755");
label_399690:
    // 0x399690: 0x22778  dsll        $a0, $v0, 29
    ctx->pc = 0x399690u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) << 29);
label_399694:
    // 0x399694: 0x2279b  .word       0x0002279B                   # divu        $a0, $zero, $v0 # 00000780 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x399694u;
    { uint32_t divisor = GPR_U32(ctx, 2); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 0) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 0) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,0); } }
label_399698:
    // 0x399698: 0x227be  dsrl32      $a0, $v0, 30
    ctx->pc = 0x399698u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) >> (32 + 30));
label_39969c:
    // 0x39969c: 0x227e1  .word       0x000227E1                   # addu        $a0, $zero, $v0 # 000007C0 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x39969cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), GPR_U32(ctx, 2)));
label_3996a0:
    // 0x3996a0: 0x22804  sllv        $a1, $v0, $zero
    ctx->pc = 0x3996a0u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 2), GPR_U32(ctx, 0) & 0x1F));
label_3996a4:
    // 0x3996a4: 0x22827  nor         $a1, $zero, $v0
    ctx->pc = 0x3996a4u;
    SET_GPR_U64(ctx, 5, ~(GPR_U64(ctx, 0) | GPR_U64(ctx, 2)));
label_3996a8:
    // 0x3996a8: 0x2284a  .word       0x0002284A                   # movz        $a1, $zero, $v0 # 00000040 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3996a8u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 5, GPR_VEC(ctx, 0));
label_3996ac:
    // 0x3996ac: 0x2286d  .word       0x0002286D                   # daddu       $a1, $zero, $v0 # 00000040 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3996acu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 2));
label_3996b0:
    // 0x3996b0: 0x22890  .word       0x00022890                   # mfhi        $a1 # 00020080 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3996b0u;
    SET_GPR_U64(ctx, 5, ctx->hi);
label_3996b4:
    // 0x3996b4: 0x228b3  tltu        $zero, $v0, 162
    ctx->pc = 0x3996b4u;
    if (GPR_U64(ctx, 0) < GPR_U64(ctx, 2)) { runtime->handleTrap(rdram, ctx); }
label_3996b8:
    // 0x3996b8: 0x228d6  .word       0x000228D6                   # dsrlv       $a1, $v0, $zero # 000000C0 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3996b8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) >> (GPR_U32(ctx, 0) & 0x3F));
label_3996bc:
    // 0x3996bc: 0x228f9  .word       0x000228F9                   # INVALID     $zero, $v0, 0x28F9 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3996bcu;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x39 at 0x3996BC raw=0x000228F9");
label_3996c0:
    // 0x3996c0: 0x2291c  .word       0x0002291C                   # dmult       $zero, $v0 # 00002900 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3996c0u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1C at 0x3996C0 raw=0x0002291C");
label_3996c4:
    // 0x3996c4: 0x2293f  dsra32      $a1, $v0, 4
    ctx->pc = 0x3996c4u;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 2) >> (32 + 4));
label_3996c8:
    // 0x3996c8: 0x22962  .word       0x00022962                   # neg         $a1, $v0 # 00000140 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3996c8u;
    { uint32_t tmp; bool ov; SUB32_OV(GPR_U32(ctx, 0), GPR_U32(ctx, 2), tmp, ov); if (ov) runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S32(ctx, 5, (int32_t)tmp); }
label_3996cc:
    // 0x3996cc: 0xffffffff  sd          $ra, -0x1($ra)
    ctx->pc = 0x3996ccu;
    WRITE64(ADD32(GPR_U32(ctx, 31), 4294967295), GPR_U64(ctx, 31));
label_3996d0:
    // 0x3996d0: 0xffffffff  sd          $ra, -0x1($ra)
    ctx->pc = 0x3996d0u;
    WRITE64(ADD32(GPR_U32(ctx, 31), 4294967295), GPR_U64(ctx, 31));
label_3996d4:
    // 0x3996d4: 0xffffffff  sd          $ra, -0x1($ra)
    ctx->pc = 0x3996d4u;
    WRITE64(ADD32(GPR_U32(ctx, 31), 4294967295), GPR_U64(ctx, 31));
label_3996d8:
    // 0x3996d8: 0xffffffff  sd          $ra, -0x1($ra)
    ctx->pc = 0x3996d8u;
    WRITE64(ADD32(GPR_U32(ctx, 31), 4294967295), GPR_U64(ctx, 31));
label_3996dc:
    // 0x3996dc: 0x22adf  .word       0x00022ADF                   # ddivu       $a1, $zero, $v0 # 000002C0 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3996dcu;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1F at 0x3996DC raw=0x00022ADF");
label_3996e0:
    // 0x3996e0: 0x22b03  sra         $a1, $v0, 12
    ctx->pc = 0x3996e0u;
    SET_GPR_S32(ctx, 5, SRA32(GPR_S32(ctx, 2), 12));
label_3996e4:
    // 0x3996e4: 0x22b27  .word       0x00022B27                   # nor         $a1, $zero, $v0 # 00000300 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3996e4u;
    SET_GPR_U64(ctx, 5, ~(GPR_U64(ctx, 0) | GPR_U64(ctx, 2)));
label_3996e8:
    // 0x3996e8: 0x503  sra         $zero, $zero, 20
    ctx->pc = 0x3996e8u;
    SET_GPR_S32(ctx, 0, SRA32(GPR_S32(ctx, 0), 20));
label_3996ec:
    // 0x3996ec: 0x226a7  .word       0x000226A7                   # nor         $a0, $zero, $v0 # 00000680 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3996ecu;
    SET_GPR_U64(ctx, 4, ~(GPR_U64(ctx, 0) | GPR_U64(ctx, 2)));
label_3996f0:
    // 0x3996f0: 0x226ca  .word       0x000226CA                   # movz        $a0, $zero, $v0 # 000006C0 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3996f0u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 0));
label_3996f4:
    // 0x3996f4: 0x226ed  .word       0x000226ED                   # daddu       $a0, $zero, $v0 # 000006C0 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3996f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 2));
label_3996f8:
    // 0x3996f8: 0x22710  .word       0x00022710                   # mfhi        $a0 # 00020700 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3996f8u;
    SET_GPR_U64(ctx, 4, ctx->hi);
label_3996fc:
    // 0x3996fc: 0x22733  tltu        $zero, $v0, 156
    ctx->pc = 0x3996fcu;
    if (GPR_U64(ctx, 0) < GPR_U64(ctx, 2)) { runtime->handleTrap(rdram, ctx); }
label_399700:
    // 0x399700: 0x22756  .word       0x00022756                   # dsrlv       $a0, $v0, $zero # 00000740 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x399700u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) >> (GPR_U32(ctx, 0) & 0x3F));
label_399704:
    // 0x399704: 0x22779  .word       0x00022779                   # INVALID     $zero, $v0, 0x2779 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x399704u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x39 at 0x399704 raw=0x00022779");
label_399708:
    // 0x399708: 0x2279c  .word       0x0002279C                   # dmult       $zero, $v0 # 00002780 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x399708u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1C at 0x399708 raw=0x0002279C");
label_39970c:
    // 0x39970c: 0x227bf  dsra32      $a0, $v0, 30
    ctx->pc = 0x39970cu;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 2) >> (32 + 30));
label_399710:
    // 0x399710: 0x227e2  .word       0x000227E2                   # neg         $a0, $v0 # 000007C0 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x399710u;
    { uint32_t tmp; bool ov; SUB32_OV(GPR_U32(ctx, 0), GPR_U32(ctx, 2), tmp, ov); if (ov) runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S32(ctx, 4, (int32_t)tmp); }
label_399714:
    // 0x399714: 0x22805  .word       0x00022805                   # INVALID     $zero, $v0, 0x2805 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x399714u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x5 at 0x399714 raw=0x00022805");
label_399718:
    // 0x399718: 0x22828  .word       0x00022828                   # mfsa        $a1 # 00020000 <InstrIdType: R5900_SPECIAL>
    ctx->pc = 0x399718u;
    SET_GPR_U32(ctx, 5, ctx->sa);
label_39971c:
    // 0x39971c: 0x2284b  .word       0x0002284B                   # movn        $a1, $zero, $v0 # 00000040 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x39971cu;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 5, GPR_VEC(ctx, 0));
label_399720:
    // 0x399720: 0x2286e  .word       0x0002286E                   # dsub        $a1, $zero, $v0 # 00000040 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x399720u;
    { int64_t a = (int64_t)GPR_S64(ctx, 0); int64_t b = (int64_t)GPR_S64(ctx, 2); int64_t r = a - b; if (((a ^ b) < 0) && ((a ^ r) < 0)) runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S64(ctx, 5, r); }
label_399724:
    // 0x399724: 0x22891  .word       0x00022891                   # mthi        $zero # 00022880 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x399724u;
    ctx->hi = GPR_U64(ctx, 0);
label_399728:
    // 0x399728: 0x228b4  teq         $zero, $v0, 162
    ctx->pc = 0x399728u;
    if (GPR_U64(ctx, 0) == GPR_U64(ctx, 2)) { runtime->handleTrap(rdram, ctx); }
label_39972c:
    // 0x39972c: 0x228d7  .word       0x000228D7                   # dsrav       $a1, $v0, $zero # 000000C0 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x39972cu;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 2) >> (GPR_U32(ctx, 0) & 0x3F));
label_399730:
    // 0x399730: 0x228fa  dsrl        $a1, $v0, 3
    ctx->pc = 0x399730u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) >> 3);
label_399734:
    // 0x399734: 0x2291d  .word       0x0002291D                   # dmultu      $zero, $v0 # 00002900 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x399734u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1D at 0x399734 raw=0x0002291D");
label_399738:
    // 0x399738: 0x22940  sll         $a1, $v0, 5
    ctx->pc = 0x399738u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 2), 5));
label_39973c:
    // 0x39973c: 0x22963  .word       0x00022963                   # negu        $a1, $v0 # 00000140 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x39973cu;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 2)));
label_399740:
    // 0x399740: 0xffffffff  sd          $ra, -0x1($ra)
    ctx->pc = 0x399740u;
    WRITE64(ADD32(GPR_U32(ctx, 31), 4294967295), GPR_U64(ctx, 31));
label_399744:
    // 0x399744: 0xffffffff  sd          $ra, -0x1($ra)
    ctx->pc = 0x399744u;
    WRITE64(ADD32(GPR_U32(ctx, 31), 4294967295), GPR_U64(ctx, 31));
label_399748:
    // 0x399748: 0xffffffff  sd          $ra, -0x1($ra)
    ctx->pc = 0x399748u;
    WRITE64(ADD32(GPR_U32(ctx, 31), 4294967295), GPR_U64(ctx, 31));
label_39974c:
    // 0x39974c: 0xffffffff  sd          $ra, -0x1($ra)
    ctx->pc = 0x39974cu;
    WRITE64(ADD32(GPR_U32(ctx, 31), 4294967295), GPR_U64(ctx, 31));
label_399750:
    // 0x399750: 0x22ae0  .word       0x00022AE0                   # add         $a1, $zero, $v0 # 000002C0 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x399750u;
    {     int32_t rs_val = GPR_S32(ctx, 0);     int32_t rt_val = GPR_S32(ctx, 2);     int64_t result = (int64_t)rs_val + (int64_t)rt_val;     if (result > INT32_MAX || result < INT32_MIN) {         runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW);     } else {         SET_GPR_S32(ctx, 5, (int32_t)result);     } }
label_399754:
    // 0x399754: 0x22b04  .word       0x00022B04                   # sllv        $a1, $v0, $zero # 00000300 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x399754u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 2), GPR_U32(ctx, 0) & 0x1F));
label_399758:
    // 0x399758: 0x22b28  .word       0x00022B28                   # mfsa        $a1 # 00020300 <InstrIdType: R5900_SPECIAL>
    ctx->pc = 0x399758u;
    SET_GPR_U32(ctx, 5, ctx->sa);
label_39975c:
    // 0x39975c: 0x4fd  .word       0x000004FD                   # INVALID     $zero, $zero, 0x4FD # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x39975cu;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x3D at 0x39975C raw=0x000004FD");
label_399760:
    // 0x399760: 0xffffffff  sd          $ra, -0x1($ra)
    ctx->pc = 0x399760u;
    WRITE64(ADD32(GPR_U32(ctx, 31), 4294967295), GPR_U64(ctx, 31));
label_399764:
    // 0x399764: 0xffffffff  sd          $ra, -0x1($ra)
    ctx->pc = 0x399764u;
    WRITE64(ADD32(GPR_U32(ctx, 31), 4294967295), GPR_U64(ctx, 31));
label_399768:
    // 0x399768: 0xffffffff  sd          $ra, -0x1($ra)
    ctx->pc = 0x399768u;
    WRITE64(ADD32(GPR_U32(ctx, 31), 4294967295), GPR_U64(ctx, 31));
label_39976c:
    // 0x39976c: 0xffffffff  sd          $ra, -0x1($ra)
    ctx->pc = 0x39976cu;
    WRITE64(ADD32(GPR_U32(ctx, 31), 4294967295), GPR_U64(ctx, 31));
label_399770:
    // 0x399770: 0xffffffff  sd          $ra, -0x1($ra)
    ctx->pc = 0x399770u;
    WRITE64(ADD32(GPR_U32(ctx, 31), 4294967295), GPR_U64(ctx, 31));
label_399774:
    // 0x399774: 0xffffffff  sd          $ra, -0x1($ra)
    ctx->pc = 0x399774u;
    WRITE64(ADD32(GPR_U32(ctx, 31), 4294967295), GPR_U64(ctx, 31));
label_399778:
    // 0x399778: 0xffffffff  sd          $ra, -0x1($ra)
    ctx->pc = 0x399778u;
    WRITE64(ADD32(GPR_U32(ctx, 31), 4294967295), GPR_U64(ctx, 31));
label_39977c:
    // 0x39977c: 0xffffffff  sd          $ra, -0x1($ra)
    ctx->pc = 0x39977cu;
    WRITE64(ADD32(GPR_U32(ctx, 31), 4294967295), GPR_U64(ctx, 31));
label_399780:
    // 0x399780: 0xffffffff  sd          $ra, -0x1($ra)
    ctx->pc = 0x399780u;
    WRITE64(ADD32(GPR_U32(ctx, 31), 4294967295), GPR_U64(ctx, 31));
label_399784:
    // 0x399784: 0xffffffff  sd          $ra, -0x1($ra)
    ctx->pc = 0x399784u;
    WRITE64(ADD32(GPR_U32(ctx, 31), 4294967295), GPR_U64(ctx, 31));
label_399788:
    // 0x399788: 0xffffffff  sd          $ra, -0x1($ra)
    ctx->pc = 0x399788u;
    WRITE64(ADD32(GPR_U32(ctx, 31), 4294967295), GPR_U64(ctx, 31));
label_39978c:
    // 0x39978c: 0xffffffff  sd          $ra, -0x1($ra)
    ctx->pc = 0x39978cu;
    WRITE64(ADD32(GPR_U32(ctx, 31), 4294967295), GPR_U64(ctx, 31));
label_399790:
    // 0x399790: 0xffffffff  sd          $ra, -0x1($ra)
    ctx->pc = 0x399790u;
    WRITE64(ADD32(GPR_U32(ctx, 31), 4294967295), GPR_U64(ctx, 31));
label_399794:
    // 0x399794: 0xffffffff  sd          $ra, -0x1($ra)
    ctx->pc = 0x399794u;
    WRITE64(ADD32(GPR_U32(ctx, 31), 4294967295), GPR_U64(ctx, 31));
label_399798:
    // 0x399798: 0xffffffff  sd          $ra, -0x1($ra)
    ctx->pc = 0x399798u;
    WRITE64(ADD32(GPR_U32(ctx, 31), 4294967295), GPR_U64(ctx, 31));
label_39979c:
    // 0x39979c: 0xffffffff  sd          $ra, -0x1($ra)
    ctx->pc = 0x39979cu;
    WRITE64(ADD32(GPR_U32(ctx, 31), 4294967295), GPR_U64(ctx, 31));
label_3997a0:
    // 0x3997a0: 0xffffffff  sd          $ra, -0x1($ra)
    ctx->pc = 0x3997a0u;
    WRITE64(ADD32(GPR_U32(ctx, 31), 4294967295), GPR_U64(ctx, 31));
label_3997a4:
    // 0x3997a4: 0xffffffff  sd          $ra, -0x1($ra)
    ctx->pc = 0x3997a4u;
    WRITE64(ADD32(GPR_U32(ctx, 31), 4294967295), GPR_U64(ctx, 31));
label_3997a8:
    // 0x3997a8: 0xffffffff  sd          $ra, -0x1($ra)
    ctx->pc = 0x3997a8u;
    WRITE64(ADD32(GPR_U32(ctx, 31), 4294967295), GPR_U64(ctx, 31));
label_3997ac:
    // 0x3997ac: 0xffffffff  sd          $ra, -0x1($ra)
    ctx->pc = 0x3997acu;
    WRITE64(ADD32(GPR_U32(ctx, 31), 4294967295), GPR_U64(ctx, 31));
label_3997b0:
    // 0x3997b0: 0xffffffff  sd          $ra, -0x1($ra)
    ctx->pc = 0x3997b0u;
    WRITE64(ADD32(GPR_U32(ctx, 31), 4294967295), GPR_U64(ctx, 31));
label_3997b4:
    // 0x3997b4: 0x2297e  dsrl32      $a1, $v0, 5
    ctx->pc = 0x3997b4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) >> (32 + 5));
label_3997b8:
    // 0x3997b8: 0x22982  srl         $a1, $v0, 6
    ctx->pc = 0x3997b8u;
    SET_GPR_S32(ctx, 5, (int32_t)SRL32(GPR_U32(ctx, 2), 6));
label_3997bc:
    // 0x3997bc: 0x22987  .word       0x00022987                   # srav        $a1, $v0, $zero # 00000180 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3997bcu;
    SET_GPR_S32(ctx, 5, SRA32(GPR_S32(ctx, 2), GPR_U32(ctx, 0) & 0x1F));
label_3997c0:
    // 0x3997c0: 0x2298b  .word       0x0002298B                   # movn        $a1, $zero, $v0 # 00000180 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3997c0u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 5, GPR_VEC(ctx, 0));
label_3997c4:
    // 0x3997c4: 0x22ae1  .word       0x00022AE1                   # addu        $a1, $zero, $v0 # 000002C0 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3997c4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), GPR_U32(ctx, 2)));
label_3997c8:
    // 0x3997c8: 0x22b05  .word       0x00022B05                   # INVALID     $zero, $v0, 0x2B05 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3997c8u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x5 at 0x3997C8 raw=0x00022B05");
label_3997cc:
    // 0x3997cc: 0x22b29  .word       0x00022B29                   # mtsa        $zero # 00022B00 <InstrIdType: R5900_SPECIAL>
    ctx->pc = 0x3997ccu;
    ctx->sa = GPR_U32(ctx, 0) & 0x7F;
label_3997d0:
    // 0x3997d0: 0x4f5  .word       0x000004F5                   # INVALID     $zero, $zero, 0x4F5 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3997d0u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x35 at 0x3997D0 raw=0x000004F5");
label_3997d4:
    // 0x3997d4: 0x226a8  .word       0x000226A8                   # mfsa        $a0 # 00020680 <InstrIdType: R5900_SPECIAL>
    ctx->pc = 0x3997d4u;
    SET_GPR_U32(ctx, 4, ctx->sa);
label_3997d8:
    // 0x3997d8: 0x226cb  .word       0x000226CB                   # movn        $a0, $zero, $v0 # 000006C0 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3997d8u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 0));
label_3997dc:
    // 0x3997dc: 0x226ee  .word       0x000226EE                   # dsub        $a0, $zero, $v0 # 000006C0 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3997dcu;
    { int64_t a = (int64_t)GPR_S64(ctx, 0); int64_t b = (int64_t)GPR_S64(ctx, 2); int64_t r = a - b; if (((a ^ b) < 0) && ((a ^ r) < 0)) runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S64(ctx, 4, r); }
label_3997e0:
    // 0x3997e0: 0x22711  .word       0x00022711                   # mthi        $zero # 00022700 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3997e0u;
    ctx->hi = GPR_U64(ctx, 0);
label_3997e4:
    // 0x3997e4: 0x22734  teq         $zero, $v0, 156
    ctx->pc = 0x3997e4u;
    if (GPR_U64(ctx, 0) == GPR_U64(ctx, 2)) { runtime->handleTrap(rdram, ctx); }
label_3997e8:
    // 0x3997e8: 0x22757  .word       0x00022757                   # dsrav       $a0, $v0, $zero # 00000740 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3997e8u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 2) >> (GPR_U32(ctx, 0) & 0x3F));
label_3997ec:
    // 0x3997ec: 0x2277a  dsrl        $a0, $v0, 29
    ctx->pc = 0x3997ecu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) >> 29);
label_3997f0:
    // 0x3997f0: 0x2279d  .word       0x0002279D                   # dmultu      $zero, $v0 # 00002780 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3997f0u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1D at 0x3997F0 raw=0x0002279D");
label_3997f4:
    // 0x3997f4: 0x227c0  sll         $a0, $v0, 31
    ctx->pc = 0x3997f4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 31));
label_3997f8:
    // 0x3997f8: 0x227e3  .word       0x000227E3                   # negu        $a0, $v0 # 000007C0 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3997f8u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 2)));
label_3997fc:
    // 0x3997fc: 0x22806  srlv        $a1, $v0, $zero
    ctx->pc = 0x3997fcu;
    SET_GPR_S32(ctx, 5, (int32_t)SRL32(GPR_U32(ctx, 2), GPR_U32(ctx, 0) & 0x1F));
label_399800:
    // 0x399800: 0x22829  .word       0x00022829                   # mtsa        $zero # 00022800 <InstrIdType: R5900_SPECIAL>
    ctx->pc = 0x399800u;
    ctx->sa = GPR_U32(ctx, 0) & 0x7F;
label_399804:
    // 0x399804: 0x2284c  .word       0x0002284C                   # syscall     161 # 00020000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x399804u;
    ctx->pc = 0x399808u;
runtime->handleSyscall(rdram, ctx, 0x8A1u);
label_399808:
    // 0x399808: 0x2286f  .word       0x0002286F                   # dsubu       $a1, $zero, $v0 # 00000040 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x399808u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) - GPR_U64(ctx, 2));
label_39980c:
    // 0x39980c: 0x22892  .word       0x00022892                   # mflo        $a1 # 00020080 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x39980cu;
    SET_GPR_U64(ctx, 5, ctx->lo);
label_399810:
    // 0x399810: 0x228b5  .word       0x000228B5                   # INVALID     $zero, $v0, 0x28B5 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x399810u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x35 at 0x399810 raw=0x000228B5");
label_399814:
    // 0x399814: 0x228d8  .word       0x000228D8                   # mult        $a1, $zero, $v0 # 000000C0 <InstrIdType: R5900_SPECIAL>
    ctx->pc = 0x399814u;
    { int64_t result = (int64_t)GPR_S32(ctx, 0) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
label_399818:
    // 0x399818: 0x228fb  dsra        $a1, $v0, 3
    ctx->pc = 0x399818u;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 2) >> 3);
label_39981c:
    // 0x39981c: 0x2291e  .word       0x0002291E                   # ddiv        $a1, $zero, $v0 # 00000100 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x39981cu;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1E at 0x39981C raw=0x0002291E");
label_399820:
    // 0x399820: 0x22941  .word       0x00022941                   # INVALID     $zero, $v0, 0x2941 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x399820u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x399820 raw=0x00022941");
label_399824:
    // 0x399824: 0x22964  .word       0x00022964                   # and         $a1, $zero, $v0 # 00000140 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x399824u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) & GPR_U64(ctx, 2));
label_399828:
    // 0x399828: 0xffffffff  sd          $ra, -0x1($ra)
    ctx->pc = 0x399828u;
    WRITE64(ADD32(GPR_U32(ctx, 31), 4294967295), GPR_U64(ctx, 31));
label_39982c:
    // 0x39982c: 0xffffffff  sd          $ra, -0x1($ra)
    ctx->pc = 0x39982cu;
    WRITE64(ADD32(GPR_U32(ctx, 31), 4294967295), GPR_U64(ctx, 31));
label_399830:
    // 0x399830: 0xffffffff  sd          $ra, -0x1($ra)
    ctx->pc = 0x399830u;
    WRITE64(ADD32(GPR_U32(ctx, 31), 4294967295), GPR_U64(ctx, 31));
label_399834:
    // 0x399834: 0xffffffff  sd          $ra, -0x1($ra)
    ctx->pc = 0x399834u;
    WRITE64(ADD32(GPR_U32(ctx, 31), 4294967295), GPR_U64(ctx, 31));
label_399838:
    // 0x399838: 0x22ae2  .word       0x00022AE2                   # neg         $a1, $v0 # 000002C0 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x399838u;
    { uint32_t tmp; bool ov; SUB32_OV(GPR_U32(ctx, 0), GPR_U32(ctx, 2), tmp, ov); if (ov) runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S32(ctx, 5, (int32_t)tmp); }
label_39983c:
    // 0x39983c: 0x22b06  .word       0x00022B06                   # srlv        $a1, $v0, $zero # 00000300 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x39983cu;
    SET_GPR_S32(ctx, 5, (int32_t)SRL32(GPR_U32(ctx, 2), GPR_U32(ctx, 0) & 0x1F));
label_399840:
    // 0x399840: 0x22b2a  .word       0x00022B2A                   # slt         $a1, $zero, $v0 # 00000300 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x399840u;
    SET_GPR_U64(ctx, 5, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_399844:
    // 0x399844: 0x1188  .word       0x00001188                   # jr          $zero # 00001180 <InstrIdType: CPU_SPECIAL>
label_399848:
    if (ctx->pc == 0x399848u) {
        ctx->pc = 0x399848u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x399844u;
        // 0x399848: 0x226a9  .word       0x000226A9                   # mtsa        $zero # 00022680 <InstrIdType: R5900_SPECIAL> (Delay Slot)
        ctx->sa = GPR_U32(ctx, 0) & 0x7F;
        ctx->in_delay_slot = false;
        ctx->pc = 0x39984Cu;
        goto label_39984c;
    }
    ctx->pc = 0x399844u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 0);
        ctx->pc = 0x399848u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x399844u;
        // 0x399848: 0x226a9  .word       0x000226A9                   # mtsa        $zero # 00022680 <InstrIdType: R5900_SPECIAL> (Delay Slot)
        ctx->sa = GPR_U32(ctx, 0) & 0x7F;
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x399844u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x39984Cu;
label_39984c:
    // 0x39984c: 0x226cc  .word       0x000226CC                   # syscall     155 # 00020000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x39984cu;
    ctx->pc = 0x399850u;
runtime->handleSyscall(rdram, ctx, 0x89Bu);
label_399850:
    // 0x399850: 0x226ef  .word       0x000226EF                   # dsubu       $a0, $zero, $v0 # 000006C0 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x399850u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 0) - GPR_U64(ctx, 2));
label_399854:
    // 0x399854: 0x22712  .word       0x00022712                   # mflo        $a0 # 00020700 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x399854u;
    SET_GPR_U64(ctx, 4, ctx->lo);
label_399858:
    // 0x399858: 0x22735  .word       0x00022735                   # INVALID     $zero, $v0, 0x2735 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x399858u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x35 at 0x399858 raw=0x00022735");
label_39985c:
    // 0x39985c: 0x22758  .word       0x00022758                   # mult        $a0, $zero, $v0 # 00000740 <InstrIdType: R5900_SPECIAL>
    ctx->pc = 0x39985cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 0) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
label_399860:
    // 0x399860: 0x2277b  dsra        $a0, $v0, 29
    ctx->pc = 0x399860u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 2) >> 29);
label_399864:
    // 0x399864: 0x2279e  .word       0x0002279E                   # ddiv        $a0, $zero, $v0 # 00000780 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x399864u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1E at 0x399864 raw=0x0002279E");
label_399868:
    // 0x399868: 0x227c1  .word       0x000227C1                   # INVALID     $zero, $v0, 0x27C1 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x399868u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x399868 raw=0x000227C1");
label_39986c:
    // 0x39986c: 0x227e4  .word       0x000227E4                   # and         $a0, $zero, $v0 # 000007C0 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x39986cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 0) & GPR_U64(ctx, 2));
label_399870:
    // 0x399870: 0x22807  srav        $a1, $v0, $zero
    ctx->pc = 0x399870u;
    SET_GPR_S32(ctx, 5, SRA32(GPR_S32(ctx, 2), GPR_U32(ctx, 0) & 0x1F));
label_399874:
    // 0x399874: 0x2282a  slt         $a1, $zero, $v0
    ctx->pc = 0x399874u;
    SET_GPR_U64(ctx, 5, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_399878:
    // 0x399878: 0x2284d  break       2, 161
    ctx->pc = 0x399878u;
    runtime->handleBreak(rdram, ctx);
label_39987c:
    // 0x39987c: 0x22870  tge         $zero, $v0, 161
    ctx->pc = 0x39987cu;
    if (GPR_S64(ctx, 0) >= GPR_S64(ctx, 2)) { runtime->handleTrap(rdram, ctx); }
label_399880:
    // 0x399880: 0x22893  .word       0x00022893                   # mtlo        $zero # 00022880 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x399880u;
    ctx->lo = GPR_U64(ctx, 0);
label_399884:
    // 0x399884: 0x228b6  tne         $zero, $v0, 162
    ctx->pc = 0x399884u;
    if (GPR_U64(ctx, 0) != GPR_U64(ctx, 2)) { runtime->handleTrap(rdram, ctx); }
label_399888:
    // 0x399888: 0x228d9  .word       0x000228D9                   # multu       $zero, $v0 # 000028C0 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x399888u;
    { uint64_t result = (uint64_t)GPR_U32(ctx, 0) * (uint64_t)GPR_U32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
label_39988c:
    // 0x39988c: 0x228fc  dsll32      $a1, $v0, 3
    ctx->pc = 0x39988cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) << (32 + 3));
label_399890:
    // 0x399890: 0x2291f  .word       0x0002291F                   # ddivu       $a1, $zero, $v0 # 00000100 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x399890u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1F at 0x399890 raw=0x0002291F");
label_399894:
    // 0x399894: 0x22942  srl         $a1, $v0, 5
    ctx->pc = 0x399894u;
    SET_GPR_S32(ctx, 5, (int32_t)SRL32(GPR_U32(ctx, 2), 5));
label_399898:
    // 0x399898: 0x22965  .word       0x00022965                   # or          $a1, $zero, $v0 # 00000140 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x399898u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | GPR_U64(ctx, 2));
label_39989c:
    // 0x39989c: 0xffffffff  sd          $ra, -0x1($ra)
    ctx->pc = 0x39989cu;
    WRITE64(ADD32(GPR_U32(ctx, 31), 4294967295), GPR_U64(ctx, 31));
label_3998a0:
    // 0x3998a0: 0xffffffff  sd          $ra, -0x1($ra)
    ctx->pc = 0x3998a0u;
    WRITE64(ADD32(GPR_U32(ctx, 31), 4294967295), GPR_U64(ctx, 31));
label_3998a4:
    // 0x3998a4: 0xffffffff  sd          $ra, -0x1($ra)
    ctx->pc = 0x3998a4u;
    WRITE64(ADD32(GPR_U32(ctx, 31), 4294967295), GPR_U64(ctx, 31));
label_3998a8:
    // 0x3998a8: 0xffffffff  sd          $ra, -0x1($ra)
    ctx->pc = 0x3998a8u;
    WRITE64(ADD32(GPR_U32(ctx, 31), 4294967295), GPR_U64(ctx, 31));
label_3998ac:
    // 0x3998ac: 0x22ae3  .word       0x00022AE3                   # negu        $a1, $v0 # 000002C0 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3998acu;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 2)));
label_3998b0:
    // 0x3998b0: 0x22b07  .word       0x00022B07                   # srav        $a1, $v0, $zero # 00000300 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3998b0u;
    SET_GPR_S32(ctx, 5, SRA32(GPR_S32(ctx, 2), GPR_U32(ctx, 0) & 0x1F));
label_3998b4:
    // 0x3998b4: 0x22b2b  .word       0x00022B2B                   # sltu        $a1, $zero, $v0 # 00000300 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3998b4u;
    SET_GPR_U64(ctx, 5, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_3998b8:
    // 0x3998b8: 0x4f2  tlt         $zero, $zero, 19
    ctx->pc = 0x3998b8u;
    if (GPR_S64(ctx, 0) < GPR_S64(ctx, 0)) { runtime->handleTrap(rdram, ctx); }
label_3998bc:
    // 0x3998bc: 0xffffffff  sd          $ra, -0x1($ra)
    ctx->pc = 0x3998bcu;
    WRITE64(ADD32(GPR_U32(ctx, 31), 4294967295), GPR_U64(ctx, 31));
label_3998c0:
    // 0x3998c0: 0xffffffff  sd          $ra, -0x1($ra)
    ctx->pc = 0x3998c0u;
    WRITE64(ADD32(GPR_U32(ctx, 31), 4294967295), GPR_U64(ctx, 31));
label_3998c4:
    // 0x3998c4: 0xffffffff  sd          $ra, -0x1($ra)
    ctx->pc = 0x3998c4u;
    WRITE64(ADD32(GPR_U32(ctx, 31), 4294967295), GPR_U64(ctx, 31));
label_3998c8:
    // 0x3998c8: 0xffffffff  sd          $ra, -0x1($ra)
    ctx->pc = 0x3998c8u;
    WRITE64(ADD32(GPR_U32(ctx, 31), 4294967295), GPR_U64(ctx, 31));
label_3998cc:
    // 0x3998cc: 0xffffffff  sd          $ra, -0x1($ra)
    ctx->pc = 0x3998ccu;
    WRITE64(ADD32(GPR_U32(ctx, 31), 4294967295), GPR_U64(ctx, 31));
label_3998d0:
    // 0x3998d0: 0xffffffff  sd          $ra, -0x1($ra)
    ctx->pc = 0x3998d0u;
    WRITE64(ADD32(GPR_U32(ctx, 31), 4294967295), GPR_U64(ctx, 31));
label_3998d4:
    // 0x3998d4: 0xffffffff  sd          $ra, -0x1($ra)
    ctx->pc = 0x3998d4u;
    WRITE64(ADD32(GPR_U32(ctx, 31), 4294967295), GPR_U64(ctx, 31));
label_3998d8:
    // 0x3998d8: 0xffffffff  sd          $ra, -0x1($ra)
    ctx->pc = 0x3998d8u;
    WRITE64(ADD32(GPR_U32(ctx, 31), 4294967295), GPR_U64(ctx, 31));
label_3998dc:
    // 0x3998dc: 0xffffffff  sd          $ra, -0x1($ra)
    ctx->pc = 0x3998dcu;
    WRITE64(ADD32(GPR_U32(ctx, 31), 4294967295), GPR_U64(ctx, 31));
label_3998e0:
    // 0x3998e0: 0xffffffff  sd          $ra, -0x1($ra)
    ctx->pc = 0x3998e0u;
    WRITE64(ADD32(GPR_U32(ctx, 31), 4294967295), GPR_U64(ctx, 31));
label_3998e4:
    // 0x3998e4: 0xffffffff  sd          $ra, -0x1($ra)
    ctx->pc = 0x3998e4u;
    WRITE64(ADD32(GPR_U32(ctx, 31), 4294967295), GPR_U64(ctx, 31));
label_3998e8:
    // 0x3998e8: 0xffffffff  sd          $ra, -0x1($ra)
    ctx->pc = 0x3998e8u;
    WRITE64(ADD32(GPR_U32(ctx, 31), 4294967295), GPR_U64(ctx, 31));
label_3998ec:
    // 0x3998ec: 0xffffffff  sd          $ra, -0x1($ra)
    ctx->pc = 0x3998ecu;
    WRITE64(ADD32(GPR_U32(ctx, 31), 4294967295), GPR_U64(ctx, 31));
label_3998f0:
    // 0x3998f0: 0xffffffff  sd          $ra, -0x1($ra)
    ctx->pc = 0x3998f0u;
    WRITE64(ADD32(GPR_U32(ctx, 31), 4294967295), GPR_U64(ctx, 31));
label_3998f4:
    // 0x3998f4: 0xffffffff  sd          $ra, -0x1($ra)
    ctx->pc = 0x3998f4u;
    WRITE64(ADD32(GPR_U32(ctx, 31), 4294967295), GPR_U64(ctx, 31));
label_3998f8:
    // 0x3998f8: 0xffffffff  sd          $ra, -0x1($ra)
    ctx->pc = 0x3998f8u;
    WRITE64(ADD32(GPR_U32(ctx, 31), 4294967295), GPR_U64(ctx, 31));
label_3998fc:
    // 0x3998fc: 0xffffffff  sd          $ra, -0x1($ra)
    ctx->pc = 0x3998fcu;
    WRITE64(ADD32(GPR_U32(ctx, 31), 4294967295), GPR_U64(ctx, 31));
label_399900:
    // 0x399900: 0xffffffff  sd          $ra, -0x1($ra)
    ctx->pc = 0x399900u;
    WRITE64(ADD32(GPR_U32(ctx, 31), 4294967295), GPR_U64(ctx, 31));
label_399904:
    // 0x399904: 0xffffffff  sd          $ra, -0x1($ra)
    ctx->pc = 0x399904u;
    WRITE64(ADD32(GPR_U32(ctx, 31), 4294967295), GPR_U64(ctx, 31));
label_399908:
    // 0x399908: 0xffffffff  sd          $ra, -0x1($ra)
    ctx->pc = 0x399908u;
    WRITE64(ADD32(GPR_U32(ctx, 31), 4294967295), GPR_U64(ctx, 31));
label_39990c:
    // 0x39990c: 0xffffffff  sd          $ra, -0x1($ra)
    ctx->pc = 0x39990cu;
    WRITE64(ADD32(GPR_U32(ctx, 31), 4294967295), GPR_U64(ctx, 31));
label_399910:
    // 0x399910: 0x2297f  dsra32      $a1, $v0, 5
    ctx->pc = 0x399910u;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 2) >> (32 + 5));
label_399914:
    // 0x399914: 0x22983  sra         $a1, $v0, 6
    ctx->pc = 0x399914u;
    SET_GPR_S32(ctx, 5, SRA32(GPR_S32(ctx, 2), 6));
label_399918:
    // 0x399918: 0x22988  .word       0x00022988                   # jr          $zero # 00022980 <InstrIdType: CPU_SPECIAL>
label_39991c:
    if (ctx->pc == 0x39991Cu) {
        ctx->pc = 0x39991Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x399918u;
        // 0x39991c: 0x2298c  .word       0x0002298C                   # syscall     166 # 00020000 <InstrIdType: CPU_SPECIAL> (Delay Slot)
        ctx->pc = 0x399920u;
        runtime->handleSyscall(rdram, ctx, 0x8A6u);
        ctx->in_delay_slot = false;
        ctx->pc = 0x399920u;
        goto label_399920;
    }
    ctx->pc = 0x399918u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 0);
        ctx->pc = 0x39991Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x399918u;
        // 0x39991c: 0x2298c  .word       0x0002298C                   # syscall     166 # 00020000 <InstrIdType: CPU_SPECIAL> (Delay Slot)
        ctx->pc = 0x399920u;
        runtime->handleSyscall(rdram, ctx, 0x8A6u);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x399918u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x399920u;
label_399920:
    // 0x399920: 0x22ae4  .word       0x00022AE4                   # and         $a1, $zero, $v0 # 000002C0 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x399920u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) & GPR_U64(ctx, 2));
label_399924:
    // 0x399924: 0x22b08  .word       0x00022B08                   # jr          $zero # 00022B00 <InstrIdType: CPU_SPECIAL>
label_399928:
    if (ctx->pc == 0x399928u) {
        ctx->pc = 0x399928u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x399924u;
        // 0x399928: 0x22b2c  .word       0x00022B2C                   # dadd        $a1, $zero, $v0 # 00000300 <InstrIdType: CPU_SPECIAL> (Delay Slot)
        { int64_t a = (int64_t)GPR_S64(ctx, 0); int64_t b = (int64_t)GPR_S64(ctx, 2); int64_t r = a + b; if (((a ^ b) >= 0) && ((a ^ r) < 0)) runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S64(ctx, 5, r); }
        ctx->in_delay_slot = false;
        ctx->pc = 0x39992Cu;
        goto label_39992c;
    }
    ctx->pc = 0x399924u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 0);
        ctx->pc = 0x399928u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x399924u;
        // 0x399928: 0x22b2c  .word       0x00022B2C                   # dadd        $a1, $zero, $v0 # 00000300 <InstrIdType: CPU_SPECIAL> (Delay Slot)
        { int64_t a = (int64_t)GPR_S64(ctx, 0); int64_t b = (int64_t)GPR_S64(ctx, 2); int64_t r = a + b; if (((a ^ b) >= 0) && ((a ^ r) < 0)) runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S64(ctx, 5, r); }
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x399924u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x39992Cu;
label_39992c:
    // 0x39992c: 0x4fa  dsrl        $zero, $zero, 19
    ctx->pc = 0x39992cu;
    SET_GPR_U64(ctx, 0, GPR_U64(ctx, 0) >> 19);
label_399930:
    // 0x399930: 0x226ab  .word       0x000226AB                   # sltu        $a0, $zero, $v0 # 00000680 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x399930u;
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_399934:
    // 0x399934: 0x226ce  .word       0x000226CE                   # INVALID     $zero, $v0, 0x26CE # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x399934u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0xE at 0x399934 raw=0x000226CE");
label_399938:
    // 0x399938: 0x226f1  tgeu        $zero, $v0, 155
    ctx->pc = 0x399938u;
    if (GPR_U64(ctx, 0) >= GPR_U64(ctx, 2)) { runtime->handleTrap(rdram, ctx); }
label_39993c:
    // 0x39993c: 0x22714  .word       0x00022714                   # dsllv       $a0, $v0, $zero # 00000700 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x39993cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) << (GPR_U32(ctx, 0) & 0x3F));
label_399940:
    // 0x399940: 0x22737  .word       0x00022737                   # INVALID     $zero, $v0, 0x2737 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x399940u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x37 at 0x399940 raw=0x00022737");
label_399944:
    // 0x399944: 0x2275a  .word       0x0002275A                   # div         $a0, $zero, $v0 # 00000740 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x399944u;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 0);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
label_399948:
    // 0x399948: 0x2277d  .word       0x0002277D                   # INVALID     $zero, $v0, 0x277D # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x399948u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x3D at 0x399948 raw=0x0002277D");
label_39994c:
    // 0x39994c: 0x227a0  .word       0x000227A0                   # add         $a0, $zero, $v0 # 00000780 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x39994cu;
    {     int32_t rs_val = GPR_S32(ctx, 0);     int32_t rt_val = GPR_S32(ctx, 2);     int64_t result = (int64_t)rs_val + (int64_t)rt_val;     if (result > INT32_MAX || result < INT32_MIN) {         runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW);     } else {         SET_GPR_S32(ctx, 4, (int32_t)result);     } }
label_399950:
    // 0x399950: 0x227c3  sra         $a0, $v0, 31
    ctx->pc = 0x399950u;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 2), 31));
label_399954:
    // 0x399954: 0x227e6  .word       0x000227E6                   # xor         $a0, $zero, $v0 # 000007C0 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x399954u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 0) ^ GPR_U64(ctx, 2));
label_399958:
    // 0x399958: 0x22809  .word       0x00022809                   # jalr        $a1, $zero # 00020000 <InstrIdType: CPU_SPECIAL>
label_39995c:
    if (ctx->pc == 0x39995Cu) {
        ctx->pc = 0x39995Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x399958u;
        // 0x39995c: 0x2282c  dadd        $a1, $zero, $v0 (Delay Slot)
        { int64_t a = (int64_t)GPR_S64(ctx, 0); int64_t b = (int64_t)GPR_S64(ctx, 2); int64_t r = a + b; if (((a ^ b) >= 0) && ((a ^ r) < 0)) runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S64(ctx, 5, r); }
        ctx->in_delay_slot = false;
        ctx->pc = 0x399960u;
        goto label_399960;
    }
    ctx->pc = 0x399958u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 0);
        SET_GPR_U32(ctx, 5, 0x399960u);
        ctx->pc = 0x39995Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x399958u;
        // 0x39995c: 0x2282c  dadd        $a1, $zero, $v0 (Delay Slot)
        { int64_t a = (int64_t)GPR_S64(ctx, 0); int64_t b = (int64_t)GPR_S64(ctx, 2); int64_t r = a + b; if (((a ^ b) >= 0) && ((a ^ r) < 0)) runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S64(ctx, 5, r); }
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x399958u, 0x399960u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x399960u;
label_399960:
    // 0x399960: 0x2284f  .word       0x0002284F                   # sync # 00022800 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x399960u;
    // SYNC instruction - memory barrier
// In recompiled code, we don't need explicit memory barriers
label_399964:
    // 0x399964: 0x22872  tlt         $zero, $v0, 161
    ctx->pc = 0x399964u;
    if (GPR_S64(ctx, 0) < GPR_S64(ctx, 2)) { runtime->handleTrap(rdram, ctx); }
label_399968:
    // 0x399968: 0x22895  .word       0x00022895                   # INVALID     $zero, $v0, 0x2895 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x399968u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x15 at 0x399968 raw=0x00022895");
label_39996c:
    // 0x39996c: 0x228b8  dsll        $a1, $v0, 2
    ctx->pc = 0x39996cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) << 2);
label_399970:
    // 0x399970: 0x228db  .word       0x000228DB                   # divu        $a1, $zero, $v0 # 000000C0 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x399970u;
    { uint32_t divisor = GPR_U32(ctx, 2); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 0) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 0) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,0); } }
label_399974:
    // 0x399974: 0x228fe  dsrl32      $a1, $v0, 3
    ctx->pc = 0x399974u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) >> (32 + 3));
label_399978:
    // 0x399978: 0x22921  .word       0x00022921                   # addu        $a1, $zero, $v0 # 00000100 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x399978u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), GPR_U32(ctx, 2)));
label_39997c:
    // 0x39997c: 0x22944  .word       0x00022944                   # sllv        $a1, $v0, $zero # 00000140 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x39997cu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 2), GPR_U32(ctx, 0) & 0x1F));
label_399980:
    // 0x399980: 0x22967  .word       0x00022967                   # nor         $a1, $zero, $v0 # 00000140 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x399980u;
    SET_GPR_U64(ctx, 5, ~(GPR_U64(ctx, 0) | GPR_U64(ctx, 2)));
label_399984:
    // 0x399984: 0xffffffff  sd          $ra, -0x1($ra)
    ctx->pc = 0x399984u;
    WRITE64(ADD32(GPR_U32(ctx, 31), 4294967295), GPR_U64(ctx, 31));
label_399988:
    // 0x399988: 0xffffffff  sd          $ra, -0x1($ra)
    ctx->pc = 0x399988u;
    WRITE64(ADD32(GPR_U32(ctx, 31), 4294967295), GPR_U64(ctx, 31));
label_39998c:
    // 0x39998c: 0xffffffff  sd          $ra, -0x1($ra)
    ctx->pc = 0x39998cu;
    WRITE64(ADD32(GPR_U32(ctx, 31), 4294967295), GPR_U64(ctx, 31));
label_399990:
    // 0x399990: 0xffffffff  sd          $ra, -0x1($ra)
    ctx->pc = 0x399990u;
    WRITE64(ADD32(GPR_U32(ctx, 31), 4294967295), GPR_U64(ctx, 31));
label_399994:
    // 0x399994: 0x22ae5  .word       0x00022AE5                   # or          $a1, $zero, $v0 # 000002C0 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x399994u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | GPR_U64(ctx, 2));
label_399998:
    // 0x399998: 0x22b09  .word       0x00022B09                   # jalr        $a1, $zero # 00020300 <InstrIdType: CPU_SPECIAL>
label_39999c:
    if (ctx->pc == 0x39999Cu) {
        ctx->pc = 0x39999Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x399998u;
        // 0x39999c: 0x22b2d  .word       0x00022B2D                   # daddu       $a1, $zero, $v0 # 00000300 <InstrIdType: CPU_SPECIAL> (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3999A0u;
        goto label_3999a0;
    }
    ctx->pc = 0x399998u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 0);
        SET_GPR_U32(ctx, 5, 0x3999A0u);
        ctx->pc = 0x39999Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x399998u;
        // 0x39999c: 0x22b2d  .word       0x00022B2D                   # daddu       $a1, $zero, $v0 # 00000300 <InstrIdType: CPU_SPECIAL> (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x399998u, 0x3999A0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3999A0u;
label_3999a0:
    // 0x3999a0: 0x4f7  .word       0x000004F7                   # INVALID     $zero, $zero, 0x4F7 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3999a0u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x37 at 0x3999A0 raw=0x000004F7");
label_3999a4:
    // 0x3999a4: 0x226ac  .word       0x000226AC                   # dadd        $a0, $zero, $v0 # 00000680 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3999a4u;
    { int64_t a = (int64_t)GPR_S64(ctx, 0); int64_t b = (int64_t)GPR_S64(ctx, 2); int64_t r = a + b; if (((a ^ b) >= 0) && ((a ^ r) < 0)) runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S64(ctx, 4, r); }
label_3999a8:
    // 0x3999a8: 0x226cf  .word       0x000226CF                   # sync.p # 00022000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3999a8u;
    // SYNC instruction - memory barrier
// In recompiled code, we don't need explicit memory barriers
label_3999ac:
    // 0x3999ac: 0x226f2  tlt         $zero, $v0, 155
    ctx->pc = 0x3999acu;
    if (GPR_S64(ctx, 0) < GPR_S64(ctx, 2)) { runtime->handleTrap(rdram, ctx); }
label_3999b0:
    // 0x3999b0: 0x22715  .word       0x00022715                   # INVALID     $zero, $v0, 0x2715 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3999b0u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x15 at 0x3999B0 raw=0x00022715");
label_3999b4:
    // 0x3999b4: 0x22738  dsll        $a0, $v0, 28
    ctx->pc = 0x3999b4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) << 28);
label_3999b8:
    // 0x3999b8: 0x2275b  .word       0x0002275B                   # divu        $a0, $zero, $v0 # 00000740 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3999b8u;
    { uint32_t divisor = GPR_U32(ctx, 2); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 0) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 0) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,0); } }
label_3999bc:
    // 0x3999bc: 0x2277e  dsrl32      $a0, $v0, 29
    ctx->pc = 0x3999bcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) >> (32 + 29));
label_3999c0:
    // 0x3999c0: 0x227a1  .word       0x000227A1                   # addu        $a0, $zero, $v0 # 00000780 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3999c0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), GPR_U32(ctx, 2)));
label_3999c4:
    // 0x3999c4: 0x227c4  .word       0x000227C4                   # sllv        $a0, $v0, $zero # 000007C0 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3999c4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), GPR_U32(ctx, 0) & 0x1F));
label_3999c8:
    // 0x3999c8: 0x227e7  .word       0x000227E7                   # nor         $a0, $zero, $v0 # 000007C0 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3999c8u;
    SET_GPR_U64(ctx, 4, ~(GPR_U64(ctx, 0) | GPR_U64(ctx, 2)));
label_3999cc:
    // 0x3999cc: 0x2280a  movz        $a1, $zero, $v0
    ctx->pc = 0x3999ccu;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 5, GPR_VEC(ctx, 0));
label_3999d0:
    // 0x3999d0: 0x2282d  daddu       $a1, $zero, $v0
    ctx->pc = 0x3999d0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 2));
label_3999d4:
    // 0x3999d4: 0x22850  .word       0x00022850                   # mfhi        $a1 # 00020040 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3999d4u;
    SET_GPR_U64(ctx, 5, ctx->hi);
label_3999d8:
    // 0x3999d8: 0x22873  tltu        $zero, $v0, 161
    ctx->pc = 0x3999d8u;
    if (GPR_U64(ctx, 0) < GPR_U64(ctx, 2)) { runtime->handleTrap(rdram, ctx); }
label_3999dc:
    // 0x3999dc: 0x22896  .word       0x00022896                   # dsrlv       $a1, $v0, $zero # 00000080 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3999dcu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) >> (GPR_U32(ctx, 0) & 0x3F));
label_3999e0:
    // 0x3999e0: 0x228b9  .word       0x000228B9                   # INVALID     $zero, $v0, 0x28B9 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3999e0u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x39 at 0x3999E0 raw=0x000228B9");
label_3999e4:
    // 0x3999e4: 0x228dc  .word       0x000228DC                   # dmult       $zero, $v0 # 000028C0 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3999e4u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1C at 0x3999E4 raw=0x000228DC");
label_3999e8:
    // 0x3999e8: 0x228ff  dsra32      $a1, $v0, 3
    ctx->pc = 0x3999e8u;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 2) >> (32 + 3));
label_3999ec:
    // 0x3999ec: 0x22922  .word       0x00022922                   # neg         $a1, $v0 # 00000100 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3999ecu;
    { uint32_t tmp; bool ov; SUB32_OV(GPR_U32(ctx, 0), GPR_U32(ctx, 2), tmp, ov); if (ov) runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S32(ctx, 5, (int32_t)tmp); }
label_3999f0:
    // 0x3999f0: 0x22945  .word       0x00022945                   # INVALID     $zero, $v0, 0x2945 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3999f0u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x5 at 0x3999F0 raw=0x00022945");
label_3999f4:
    // 0x3999f4: 0x22968  .word       0x00022968                   # mfsa        $a1 # 00020140 <InstrIdType: R5900_SPECIAL>
    ctx->pc = 0x3999f4u;
    SET_GPR_U32(ctx, 5, ctx->sa);
label_3999f8:
    // 0x3999f8: 0xffffffff  sd          $ra, -0x1($ra)
    ctx->pc = 0x3999f8u;
    WRITE64(ADD32(GPR_U32(ctx, 31), 4294967295), GPR_U64(ctx, 31));
label_3999fc:
    // 0x3999fc: 0xffffffff  sd          $ra, -0x1($ra)
    ctx->pc = 0x3999fcu;
    WRITE64(ADD32(GPR_U32(ctx, 31), 4294967295), GPR_U64(ctx, 31));
label_399a00:
    // 0x399a00: 0xffffffff  sd          $ra, -0x1($ra)
    ctx->pc = 0x399a00u;
    WRITE64(ADD32(GPR_U32(ctx, 31), 4294967295), GPR_U64(ctx, 31));
label_399a04:
    // 0x399a04: 0xffffffff  sd          $ra, -0x1($ra)
    ctx->pc = 0x399a04u;
    WRITE64(ADD32(GPR_U32(ctx, 31), 4294967295), GPR_U64(ctx, 31));
label_399a08:
    // 0x399a08: 0x22ae6  .word       0x00022AE6                   # xor         $a1, $zero, $v0 # 000002C0 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x399a08u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) ^ GPR_U64(ctx, 2));
label_399a0c:
    // 0x399a0c: 0x22b0a  .word       0x00022B0A                   # movz        $a1, $zero, $v0 # 00000300 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x399a0cu;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 5, GPR_VEC(ctx, 0));
label_399a10:
    // 0x399a10: 0x22b2e  .word       0x00022B2E                   # dsub        $a1, $zero, $v0 # 00000300 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x399a10u;
    { int64_t a = (int64_t)GPR_S64(ctx, 0); int64_t b = (int64_t)GPR_S64(ctx, 2); int64_t r = a - b; if (((a ^ b) < 0) && ((a ^ r) < 0)) runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S64(ctx, 5, r); }
label_399a14:
    // 0x399a14: 0x4f3  tltu        $zero, $zero, 19
    ctx->pc = 0x399a14u;
    if (GPR_U64(ctx, 0) < GPR_U64(ctx, 0)) { runtime->handleTrap(rdram, ctx); }
label_399a18:
    // 0x399a18: 0x226ad  .word       0x000226AD                   # daddu       $a0, $zero, $v0 # 00000680 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x399a18u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 2));
label_399a1c:
    // 0x399a1c: 0x226d0  .word       0x000226D0                   # mfhi        $a0 # 000206C0 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x399a1cu;
    SET_GPR_U64(ctx, 4, ctx->hi);
label_399a20:
    // 0x399a20: 0x226f3  tltu        $zero, $v0, 155
    ctx->pc = 0x399a20u;
    if (GPR_U64(ctx, 0) < GPR_U64(ctx, 2)) { runtime->handleTrap(rdram, ctx); }
label_399a24:
    // 0x399a24: 0x22716  .word       0x00022716                   # dsrlv       $a0, $v0, $zero # 00000700 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x399a24u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) >> (GPR_U32(ctx, 0) & 0x3F));
label_399a28:
    // 0x399a28: 0x22739  .word       0x00022739                   # INVALID     $zero, $v0, 0x2739 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x399a28u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x39 at 0x399A28 raw=0x00022739");
label_399a2c:
    // 0x399a2c: 0x2275c  .word       0x0002275C                   # dmult       $zero, $v0 # 00002740 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x399a2cu;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1C at 0x399A2C raw=0x0002275C");
label_399a30:
    // 0x399a30: 0x2277f  dsra32      $a0, $v0, 29
    ctx->pc = 0x399a30u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 2) >> (32 + 29));
label_399a34:
    // 0x399a34: 0x227a2  .word       0x000227A2                   # neg         $a0, $v0 # 00000780 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x399a34u;
    { uint32_t tmp; bool ov; SUB32_OV(GPR_U32(ctx, 0), GPR_U32(ctx, 2), tmp, ov); if (ov) runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S32(ctx, 4, (int32_t)tmp); }
label_399a38:
    // 0x399a38: 0x227c5  .word       0x000227C5                   # INVALID     $zero, $v0, 0x27C5 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x399a38u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x5 at 0x399A38 raw=0x000227C5");
label_399a3c:
    // 0x399a3c: 0x227e8  .word       0x000227E8                   # mfsa        $a0 # 000207C0 <InstrIdType: R5900_SPECIAL>
    ctx->pc = 0x399a3cu;
    SET_GPR_U32(ctx, 4, ctx->sa);
label_399a40:
    // 0x399a40: 0x2280b  movn        $a1, $zero, $v0
    ctx->pc = 0x399a40u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 5, GPR_VEC(ctx, 0));
label_399a44:
    // 0x399a44: 0x2282e  dsub        $a1, $zero, $v0
    ctx->pc = 0x399a44u;
    { int64_t a = (int64_t)GPR_S64(ctx, 0); int64_t b = (int64_t)GPR_S64(ctx, 2); int64_t r = a - b; if (((a ^ b) < 0) && ((a ^ r) < 0)) runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S64(ctx, 5, r); }
label_399a48:
    // 0x399a48: 0x22851  .word       0x00022851                   # mthi        $zero # 00022840 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x399a48u;
    ctx->hi = GPR_U64(ctx, 0);
label_399a4c:
    // 0x399a4c: 0x22874  teq         $zero, $v0, 161
    ctx->pc = 0x399a4cu;
    if (GPR_U64(ctx, 0) == GPR_U64(ctx, 2)) { runtime->handleTrap(rdram, ctx); }
label_399a50:
    // 0x399a50: 0x22897  .word       0x00022897                   # dsrav       $a1, $v0, $zero # 00000080 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x399a50u;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 2) >> (GPR_U32(ctx, 0) & 0x3F));
label_399a54:
    // 0x399a54: 0x228ba  dsrl        $a1, $v0, 2
    ctx->pc = 0x399a54u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) >> 2);
label_399a58:
    // 0x399a58: 0x228dd  .word       0x000228DD                   # dmultu      $zero, $v0 # 000028C0 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x399a58u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1D at 0x399A58 raw=0x000228DD");
label_399a5c:
    // 0x399a5c: 0x22900  sll         $a1, $v0, 4
    ctx->pc = 0x399a5cu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
label_399a60:
    // 0x399a60: 0x22923  .word       0x00022923                   # negu        $a1, $v0 # 00000100 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x399a60u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 2)));
label_399a64:
    // 0x399a64: 0x22946  .word       0x00022946                   # srlv        $a1, $v0, $zero # 00000140 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x399a64u;
    SET_GPR_S32(ctx, 5, (int32_t)SRL32(GPR_U32(ctx, 2), GPR_U32(ctx, 0) & 0x1F));
label_399a68:
    // 0x399a68: 0x22969  .word       0x00022969                   # mtsa        $zero # 00022940 <InstrIdType: R5900_SPECIAL>
    ctx->pc = 0x399a68u;
    ctx->sa = GPR_U32(ctx, 0) & 0x7F;
label_399a6c:
    // 0x399a6c: 0xffffffff  sd          $ra, -0x1($ra)
    ctx->pc = 0x399a6cu;
    WRITE64(ADD32(GPR_U32(ctx, 31), 4294967295), GPR_U64(ctx, 31));
label_399a70:
    // 0x399a70: 0xffffffff  sd          $ra, -0x1($ra)
    ctx->pc = 0x399a70u;
    WRITE64(ADD32(GPR_U32(ctx, 31), 4294967295), GPR_U64(ctx, 31));
label_399a74:
    // 0x399a74: 0xffffffff  sd          $ra, -0x1($ra)
    ctx->pc = 0x399a74u;
    WRITE64(ADD32(GPR_U32(ctx, 31), 4294967295), GPR_U64(ctx, 31));
label_399a78:
    // 0x399a78: 0xffffffff  sd          $ra, -0x1($ra)
    ctx->pc = 0x399a78u;
    WRITE64(ADD32(GPR_U32(ctx, 31), 4294967295), GPR_U64(ctx, 31));
label_399a7c:
    // 0x399a7c: 0x22ae7  .word       0x00022AE7                   # nor         $a1, $zero, $v0 # 000002C0 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x399a7cu;
    SET_GPR_U64(ctx, 5, ~(GPR_U64(ctx, 0) | GPR_U64(ctx, 2)));
label_399a80:
    // 0x399a80: 0x22b0b  .word       0x00022B0B                   # movn        $a1, $zero, $v0 # 00000300 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x399a80u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 5, GPR_VEC(ctx, 0));
label_399a84:
    // 0x399a84: 0x22b2f  .word       0x00022B2F                   # dsubu       $a1, $zero, $v0 # 00000300 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x399a84u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) - GPR_U64(ctx, 2));
label_399a88:
    // 0x399a88: 0x118b  .word       0x0000118B                   # movn        $v0, $zero, $zero # 00000180 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x399a88u;
    if (GPR_U64(ctx, 0) != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 0));
label_399a8c:
    // 0x399a8c: 0x226ae  .word       0x000226AE                   # dsub        $a0, $zero, $v0 # 00000680 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x399a8cu;
    { int64_t a = (int64_t)GPR_S64(ctx, 0); int64_t b = (int64_t)GPR_S64(ctx, 2); int64_t r = a - b; if (((a ^ b) < 0) && ((a ^ r) < 0)) runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S64(ctx, 4, r); }
label_399a90:
    // 0x399a90: 0x226d1  .word       0x000226D1                   # mthi        $zero # 000226C0 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x399a90u;
    ctx->hi = GPR_U64(ctx, 0);
label_399a94:
    // 0x399a94: 0x226f4  teq         $zero, $v0, 155
    ctx->pc = 0x399a94u;
    if (GPR_U64(ctx, 0) == GPR_U64(ctx, 2)) { runtime->handleTrap(rdram, ctx); }
label_399a98:
    // 0x399a98: 0x22717  .word       0x00022717                   # dsrav       $a0, $v0, $zero # 00000700 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x399a98u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 2) >> (GPR_U32(ctx, 0) & 0x3F));
label_399a9c:
    // 0x399a9c: 0x2273a  dsrl        $a0, $v0, 28
    ctx->pc = 0x399a9cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) >> 28);
label_399aa0:
    // 0x399aa0: 0x2275d  .word       0x0002275D                   # dmultu      $zero, $v0 # 00002740 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x399aa0u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1D at 0x399AA0 raw=0x0002275D");
label_399aa4:
    // 0x399aa4: 0x22780  sll         $a0, $v0, 30
    ctx->pc = 0x399aa4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 30));
label_399aa8:
    // 0x399aa8: 0x227a3  .word       0x000227A3                   # negu        $a0, $v0 # 00000780 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x399aa8u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 2)));
label_399aac:
    // 0x399aac: 0x227c6  .word       0x000227C6                   # srlv        $a0, $v0, $zero # 000007C0 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x399aacu;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 2), GPR_U32(ctx, 0) & 0x1F));
label_399ab0:
    // 0x399ab0: 0x227e9  .word       0x000227E9                   # mtsa        $zero # 000227C0 <InstrIdType: R5900_SPECIAL>
    ctx->pc = 0x399ab0u;
    ctx->sa = GPR_U32(ctx, 0) & 0x7F;
label_399ab4:
    // 0x399ab4: 0x2280c  .word       0x0002280C                   # syscall     160 # 00020000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x399ab4u;
    ctx->pc = 0x399AB8u;
runtime->handleSyscall(rdram, ctx, 0x8A0u);
label_399ab8:
    // 0x399ab8: 0x2282f  dsubu       $a1, $zero, $v0
    ctx->pc = 0x399ab8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) - GPR_U64(ctx, 2));
label_399abc:
    // 0x399abc: 0x22852  .word       0x00022852                   # mflo        $a1 # 00020040 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x399abcu;
    SET_GPR_U64(ctx, 5, ctx->lo);
label_399ac0:
    // 0x399ac0: 0x22875  .word       0x00022875                   # INVALID     $zero, $v0, 0x2875 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x399ac0u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x35 at 0x399AC0 raw=0x00022875");
label_399ac4:
    // 0x399ac4: 0x22898  .word       0x00022898                   # mult        $a1, $zero, $v0 # 00000080 <InstrIdType: R5900_SPECIAL>
    ctx->pc = 0x399ac4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 0) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
label_399ac8:
    // 0x399ac8: 0x228bb  dsra        $a1, $v0, 2
    ctx->pc = 0x399ac8u;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 2) >> 2);
label_399acc:
    // 0x399acc: 0x228de  .word       0x000228DE                   # ddiv        $a1, $zero, $v0 # 000000C0 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x399accu;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1E at 0x399ACC raw=0x000228DE");
label_399ad0:
    // 0x399ad0: 0x22901  .word       0x00022901                   # INVALID     $zero, $v0, 0x2901 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x399ad0u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x399AD0 raw=0x00022901");
label_399ad4:
    // 0x399ad4: 0x22924  .word       0x00022924                   # and         $a1, $zero, $v0 # 00000100 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x399ad4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) & GPR_U64(ctx, 2));
label_399ad8:
    // 0x399ad8: 0x22947  .word       0x00022947                   # srav        $a1, $v0, $zero # 00000140 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x399ad8u;
    SET_GPR_S32(ctx, 5, SRA32(GPR_S32(ctx, 2), GPR_U32(ctx, 0) & 0x1F));
label_399adc:
    // 0x399adc: 0x2296a  .word       0x0002296A                   # slt         $a1, $zero, $v0 # 00000140 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x399adcu;
    SET_GPR_U64(ctx, 5, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_399ae0:
    // 0x399ae0: 0xffffffff  sd          $ra, -0x1($ra)
    ctx->pc = 0x399ae0u;
    WRITE64(ADD32(GPR_U32(ctx, 31), 4294967295), GPR_U64(ctx, 31));
label_399ae4:
    // 0x399ae4: 0xffffffff  sd          $ra, -0x1($ra)
    ctx->pc = 0x399ae4u;
    WRITE64(ADD32(GPR_U32(ctx, 31), 4294967295), GPR_U64(ctx, 31));
label_399ae8:
    // 0x399ae8: 0xffffffff  sd          $ra, -0x1($ra)
    ctx->pc = 0x399ae8u;
    WRITE64(ADD32(GPR_U32(ctx, 31), 4294967295), GPR_U64(ctx, 31));
label_399aec:
    // 0x399aec: 0xffffffff  sd          $ra, -0x1($ra)
    ctx->pc = 0x399aecu;
    WRITE64(ADD32(GPR_U32(ctx, 31), 4294967295), GPR_U64(ctx, 31));
label_399af0:
    // 0x399af0: 0x22ae8  .word       0x00022AE8                   # mfsa        $a1 # 000202C0 <InstrIdType: R5900_SPECIAL>
    ctx->pc = 0x399af0u;
    SET_GPR_U32(ctx, 5, ctx->sa);
label_399af4:
    // 0x399af4: 0x22b0c  .word       0x00022B0C                   # syscall     172 # 00020000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x399af4u;
    ctx->pc = 0x399AF8u;
runtime->handleSyscall(rdram, ctx, 0x8ACu);
label_399af8:
    // 0x399af8: 0x22b30  tge         $zero, $v0, 172
    ctx->pc = 0x399af8u;
    if (GPR_S64(ctx, 0) >= GPR_S64(ctx, 2)) { runtime->handleTrap(rdram, ctx); }
label_399afc:
    // 0x399afc: 0x4fc  dsll32      $zero, $zero, 19
    ctx->pc = 0x399afcu;
    SET_GPR_U64(ctx, 0, GPR_U64(ctx, 0) << (32 + 19));
label_399b00:
    // 0x399b00: 0x226b0  tge         $zero, $v0, 154
    ctx->pc = 0x399b00u;
    if (GPR_S64(ctx, 0) >= GPR_S64(ctx, 2)) { runtime->handleTrap(rdram, ctx); }
label_399b04:
    // 0x399b04: 0x226d3  .word       0x000226D3                   # mtlo        $zero # 000226C0 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x399b04u;
    ctx->lo = GPR_U64(ctx, 0);
label_399b08:
    // 0x399b08: 0x226f6  tne         $zero, $v0, 155
    ctx->pc = 0x399b08u;
    if (GPR_U64(ctx, 0) != GPR_U64(ctx, 2)) { runtime->handleTrap(rdram, ctx); }
label_399b0c:
    // 0x399b0c: 0x22719  .word       0x00022719                   # multu       $zero, $v0 # 00002700 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x399b0cu;
    { uint64_t result = (uint64_t)GPR_U32(ctx, 0) * (uint64_t)GPR_U32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
label_399b10:
    // 0x399b10: 0x2273c  dsll32      $a0, $v0, 28
    ctx->pc = 0x399b10u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) << (32 + 28));
label_399b14:
    // 0x399b14: 0x2275f  .word       0x0002275F                   # ddivu       $a0, $zero, $v0 # 00000740 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x399b14u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1F at 0x399B14 raw=0x0002275F");
label_399b18:
    // 0x399b18: 0x22782  srl         $a0, $v0, 30
    ctx->pc = 0x399b18u;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 2), 30));
label_399b1c:
    // 0x399b1c: 0x227a5  .word       0x000227A5                   # or          $a0, $zero, $v0 # 00000780 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x399b1cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 0) | GPR_U64(ctx, 2));
label_399b20:
    // 0x399b20: 0x227c8  .word       0x000227C8                   # jr          $zero # 000227C0 <InstrIdType: CPU_SPECIAL>
label_399b24:
    if (ctx->pc == 0x399B24u) {
        ctx->pc = 0x399B24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x399B20u;
        // 0x399b24: 0x227eb  .word       0x000227EB                   # sltu        $a0, $zero, $v0 # 000007C0 <InstrIdType: CPU_SPECIAL> (Delay Slot)
        SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x399B28u;
        goto label_399b28;
    }
    ctx->pc = 0x399B20u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 0);
        ctx->pc = 0x399B24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x399B20u;
        // 0x399b24: 0x227eb  .word       0x000227EB                   # sltu        $a0, $zero, $v0 # 000007C0 <InstrIdType: CPU_SPECIAL> (Delay Slot)
        SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x399B20u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x399B28u;
label_399b28:
    // 0x399b28: 0x2280e  .word       0x0002280E                   # INVALID     $zero, $v0, 0x280E # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x399b28u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0xE at 0x399B28 raw=0x0002280E");
label_399b2c:
    // 0x399b2c: 0x22831  tgeu        $zero, $v0, 160
    ctx->pc = 0x399b2cu;
    if (GPR_U64(ctx, 0) >= GPR_U64(ctx, 2)) { runtime->handleTrap(rdram, ctx); }
label_399b30:
    // 0x399b30: 0x22854  .word       0x00022854                   # dsllv       $a1, $v0, $zero # 00000040 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x399b30u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) << (GPR_U32(ctx, 0) & 0x3F));
label_399b34:
    // 0x399b34: 0x22877  .word       0x00022877                   # INVALID     $zero, $v0, 0x2877 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x399b34u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x37 at 0x399B34 raw=0x00022877");
label_399b38:
    // 0x399b38: 0x2289a  .word       0x0002289A                   # div         $a1, $zero, $v0 # 00000080 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x399b38u;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 0);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
label_399b3c:
    // 0x399b3c: 0x228bd  .word       0x000228BD                   # INVALID     $zero, $v0, 0x28BD # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x399b3cu;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x3D at 0x399B3C raw=0x000228BD");
label_399b40:
    // 0x399b40: 0x228e0  .word       0x000228E0                   # add         $a1, $zero, $v0 # 000000C0 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x399b40u;
    {     int32_t rs_val = GPR_S32(ctx, 0);     int32_t rt_val = GPR_S32(ctx, 2);     int64_t result = (int64_t)rs_val + (int64_t)rt_val;     if (result > INT32_MAX || result < INT32_MIN) {         runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW);     } else {         SET_GPR_S32(ctx, 5, (int32_t)result);     } }
label_399b44:
    // 0x399b44: 0x22903  sra         $a1, $v0, 4
    ctx->pc = 0x399b44u;
    SET_GPR_S32(ctx, 5, SRA32(GPR_S32(ctx, 2), 4));
label_399b48:
    // 0x399b48: 0x22926  .word       0x00022926                   # xor         $a1, $zero, $v0 # 00000100 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x399b48u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) ^ GPR_U64(ctx, 2));
label_399b4c:
    // 0x399b4c: 0x22949  .word       0x00022949                   # jalr        $a1, $zero # 00020140 <InstrIdType: CPU_SPECIAL>
label_399b50:
    if (ctx->pc == 0x399B50u) {
        ctx->pc = 0x399B50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x399B4Cu;
        // 0x399b50: 0x2296c  .word       0x0002296C                   # dadd        $a1, $zero, $v0 # 00000140 <InstrIdType: CPU_SPECIAL> (Delay Slot)
        { int64_t a = (int64_t)GPR_S64(ctx, 0); int64_t b = (int64_t)GPR_S64(ctx, 2); int64_t r = a + b; if (((a ^ b) >= 0) && ((a ^ r) < 0)) runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S64(ctx, 5, r); }
        ctx->in_delay_slot = false;
        ctx->pc = 0x399B54u;
        goto label_399b54;
    }
    ctx->pc = 0x399B4Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 0);
        SET_GPR_U32(ctx, 5, 0x399B54u);
        ctx->pc = 0x399B50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x399B4Cu;
        // 0x399b50: 0x2296c  .word       0x0002296C                   # dadd        $a1, $zero, $v0 # 00000140 <InstrIdType: CPU_SPECIAL> (Delay Slot)
        { int64_t a = (int64_t)GPR_S64(ctx, 0); int64_t b = (int64_t)GPR_S64(ctx, 2); int64_t r = a + b; if (((a ^ b) >= 0) && ((a ^ r) < 0)) runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S64(ctx, 5, r); }
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x399B4Cu, 0x399B54u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x399B54u;
label_399b54:
    // 0x399b54: 0xffffffff  sd          $ra, -0x1($ra)
    ctx->pc = 0x399b54u;
    WRITE64(ADD32(GPR_U32(ctx, 31), 4294967295), GPR_U64(ctx, 31));
label_399b58:
    // 0x399b58: 0xffffffff  sd          $ra, -0x1($ra)
    ctx->pc = 0x399b58u;
    WRITE64(ADD32(GPR_U32(ctx, 31), 4294967295), GPR_U64(ctx, 31));
label_399b5c:
    // 0x399b5c: 0xffffffff  sd          $ra, -0x1($ra)
    ctx->pc = 0x399b5cu;
    WRITE64(ADD32(GPR_U32(ctx, 31), 4294967295), GPR_U64(ctx, 31));
label_399b60:
    // 0x399b60: 0xffffffff  sd          $ra, -0x1($ra)
    ctx->pc = 0x399b60u;
    WRITE64(ADD32(GPR_U32(ctx, 31), 4294967295), GPR_U64(ctx, 31));
label_399b64:
    // 0x399b64: 0x22ae9  .word       0x00022AE9                   # mtsa        $zero # 00022AC0 <InstrIdType: R5900_SPECIAL>
    ctx->pc = 0x399b64u;
    ctx->sa = GPR_U32(ctx, 0) & 0x7F;
label_399b68:
    // 0x399b68: 0x22b0d  break       2, 172
    ctx->pc = 0x399b68u;
    runtime->handleBreak(rdram, ctx);
label_399b6c:
    // 0x399b6c: 0x22b31  tgeu        $zero, $v0, 172
    ctx->pc = 0x399b6cu;
    if (GPR_U64(ctx, 0) >= GPR_U64(ctx, 2)) { runtime->handleTrap(rdram, ctx); }
label_399b70:
    // 0x399b70: 0x4fe  dsrl32      $zero, $zero, 19
    ctx->pc = 0x399b70u;
    SET_GPR_U64(ctx, 0, GPR_U64(ctx, 0) >> (32 + 19));
label_399b74:
    // 0x399b74: 0xffffffff  sd          $ra, -0x1($ra)
    ctx->pc = 0x399b74u;
    WRITE64(ADD32(GPR_U32(ctx, 31), 4294967295), GPR_U64(ctx, 31));
label_399b78:
    // 0x399b78: 0xffffffff  sd          $ra, -0x1($ra)
    ctx->pc = 0x399b78u;
    WRITE64(ADD32(GPR_U32(ctx, 31), 4294967295), GPR_U64(ctx, 31));
label_399b7c:
    // 0x399b7c: 0xffffffff  sd          $ra, -0x1($ra)
    ctx->pc = 0x399b7cu;
    WRITE64(ADD32(GPR_U32(ctx, 31), 4294967295), GPR_U64(ctx, 31));
label_399b80:
    // 0x399b80: 0xffffffff  sd          $ra, -0x1($ra)
    ctx->pc = 0x399b80u;
    WRITE64(ADD32(GPR_U32(ctx, 31), 4294967295), GPR_U64(ctx, 31));
label_399b84:
    // 0x399b84: 0xffffffff  sd          $ra, -0x1($ra)
    ctx->pc = 0x399b84u;
    WRITE64(ADD32(GPR_U32(ctx, 31), 4294967295), GPR_U64(ctx, 31));
label_399b88:
    // 0x399b88: 0xffffffff  sd          $ra, -0x1($ra)
    ctx->pc = 0x399b88u;
    WRITE64(ADD32(GPR_U32(ctx, 31), 4294967295), GPR_U64(ctx, 31));
label_399b8c:
    // 0x399b8c: 0xffffffff  sd          $ra, -0x1($ra)
    ctx->pc = 0x399b8cu;
    WRITE64(ADD32(GPR_U32(ctx, 31), 4294967295), GPR_U64(ctx, 31));
label_399b90:
    // 0x399b90: 0xffffffff  sd          $ra, -0x1($ra)
    ctx->pc = 0x399b90u;
    WRITE64(ADD32(GPR_U32(ctx, 31), 4294967295), GPR_U64(ctx, 31));
label_399b94:
    // 0x399b94: 0xffffffff  sd          $ra, -0x1($ra)
    ctx->pc = 0x399b94u;
    WRITE64(ADD32(GPR_U32(ctx, 31), 4294967295), GPR_U64(ctx, 31));
label_399b98:
    // 0x399b98: 0xffffffff  sd          $ra, -0x1($ra)
    ctx->pc = 0x399b98u;
    WRITE64(ADD32(GPR_U32(ctx, 31), 4294967295), GPR_U64(ctx, 31));
label_399b9c:
    // 0x399b9c: 0xffffffff  sd          $ra, -0x1($ra)
    ctx->pc = 0x399b9cu;
    WRITE64(ADD32(GPR_U32(ctx, 31), 4294967295), GPR_U64(ctx, 31));
label_399ba0:
    // 0x399ba0: 0xffffffff  sd          $ra, -0x1($ra)
    ctx->pc = 0x399ba0u;
    WRITE64(ADD32(GPR_U32(ctx, 31), 4294967295), GPR_U64(ctx, 31));
label_399ba4:
    // 0x399ba4: 0xffffffff  sd          $ra, -0x1($ra)
    ctx->pc = 0x399ba4u;
    WRITE64(ADD32(GPR_U32(ctx, 31), 4294967295), GPR_U64(ctx, 31));
label_399ba8:
    // 0x399ba8: 0xffffffff  sd          $ra, -0x1($ra)
    ctx->pc = 0x399ba8u;
    WRITE64(ADD32(GPR_U32(ctx, 31), 4294967295), GPR_U64(ctx, 31));
label_399bac:
    // 0x399bac: 0xffffffff  sd          $ra, -0x1($ra)
    ctx->pc = 0x399bacu;
    WRITE64(ADD32(GPR_U32(ctx, 31), 4294967295), GPR_U64(ctx, 31));
label_399bb0:
    // 0x399bb0: 0xffffffff  sd          $ra, -0x1($ra)
    ctx->pc = 0x399bb0u;
    WRITE64(ADD32(GPR_U32(ctx, 31), 4294967295), GPR_U64(ctx, 31));
label_399bb4:
    // 0x399bb4: 0xffffffff  sd          $ra, -0x1($ra)
    ctx->pc = 0x399bb4u;
    WRITE64(ADD32(GPR_U32(ctx, 31), 4294967295), GPR_U64(ctx, 31));
label_399bb8:
    // 0x399bb8: 0xffffffff  sd          $ra, -0x1($ra)
    ctx->pc = 0x399bb8u;
    WRITE64(ADD32(GPR_U32(ctx, 31), 4294967295), GPR_U64(ctx, 31));
label_399bbc:
    // 0x399bbc: 0xffffffff  sd          $ra, -0x1($ra)
    ctx->pc = 0x399bbcu;
    WRITE64(ADD32(GPR_U32(ctx, 31), 4294967295), GPR_U64(ctx, 31));
label_399bc0:
    // 0x399bc0: 0xffffffff  sd          $ra, -0x1($ra)
    ctx->pc = 0x399bc0u;
    WRITE64(ADD32(GPR_U32(ctx, 31), 4294967295), GPR_U64(ctx, 31));
label_399bc4:
    // 0x399bc4: 0xffffffff  sd          $ra, -0x1($ra)
    ctx->pc = 0x399bc4u;
    WRITE64(ADD32(GPR_U32(ctx, 31), 4294967295), GPR_U64(ctx, 31));
label_399bc8:
    // 0x399bc8: 0x22980  sll         $a1, $v0, 6
    ctx->pc = 0x399bc8u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 2), 6));
label_399bcc:
    // 0x399bcc: 0x22985  .word       0x00022985                   # INVALID     $zero, $v0, 0x2985 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x399bccu;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x5 at 0x399BCC raw=0x00022985");
label_399bd0:
    // 0x399bd0: 0x22989  .word       0x00022989                   # jalr        $a1, $zero # 00020180 <InstrIdType: CPU_SPECIAL>
label_399bd4:
    if (ctx->pc == 0x399BD4u) {
        ctx->pc = 0x399BD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x399BD0u;
        // 0x399bd4: 0x2298d  break       2, 166 (Delay Slot)
        runtime->handleBreak(rdram, ctx);
        ctx->in_delay_slot = false;
        ctx->pc = 0x399BD8u;
        goto label_399bd8;
    }
    ctx->pc = 0x399BD0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 0);
        SET_GPR_U32(ctx, 5, 0x399BD8u);
        ctx->pc = 0x399BD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x399BD0u;
        // 0x399bd4: 0x2298d  break       2, 166 (Delay Slot)
        runtime->handleBreak(rdram, ctx);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x399BD0u, 0x399BD8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x399BD8u;
label_399bd8:
    // 0x399bd8: 0x22aea  .word       0x00022AEA                   # slt         $a1, $zero, $v0 # 000002C0 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x399bd8u;
    SET_GPR_U64(ctx, 5, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_399bdc:
    // 0x399bdc: 0x22b0e  .word       0x00022B0E                   # INVALID     $zero, $v0, 0x2B0E # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x399bdcu;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0xE at 0x399BDC raw=0x00022B0E");
label_399be0:
    // 0x399be0: 0x22b32  tlt         $zero, $v0, 172
    ctx->pc = 0x399be0u;
    if (GPR_S64(ctx, 0) < GPR_S64(ctx, 2)) { runtime->handleTrap(rdram, ctx); }
label_399be4:
    // 0x399be4: 0x4f4  teq         $zero, $zero, 19
    ctx->pc = 0x399be4u;
    if (GPR_U64(ctx, 0) == GPR_U64(ctx, 0)) { runtime->handleTrap(rdram, ctx); }
label_399be8:
    // 0x399be8: 0x226b2  tlt         $zero, $v0, 154
    ctx->pc = 0x399be8u;
    if (GPR_S64(ctx, 0) < GPR_S64(ctx, 2)) { runtime->handleTrap(rdram, ctx); }
label_399bec:
    // 0x399bec: 0x226d5  .word       0x000226D5                   # INVALID     $zero, $v0, 0x26D5 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x399becu;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x15 at 0x399BEC raw=0x000226D5");
label_399bf0:
    // 0x399bf0: 0x226f8  dsll        $a0, $v0, 27
    ctx->pc = 0x399bf0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) << 27);
label_399bf4:
    // 0x399bf4: 0x2271b  .word       0x0002271B                   # divu        $a0, $zero, $v0 # 00000700 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x399bf4u;
    { uint32_t divisor = GPR_U32(ctx, 2); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 0) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 0) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,0); } }
label_399bf8:
    // 0x399bf8: 0x2273e  dsrl32      $a0, $v0, 28
    ctx->pc = 0x399bf8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) >> (32 + 28));
label_399bfc:
    // 0x399bfc: 0x22761  .word       0x00022761                   # addu        $a0, $zero, $v0 # 00000740 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x399bfcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), GPR_U32(ctx, 2)));
label_399c00:
    // 0x399c00: 0x22784  .word       0x00022784                   # sllv        $a0, $v0, $zero # 00000780 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x399c00u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), GPR_U32(ctx, 0) & 0x1F));
label_399c04:
    // 0x399c04: 0x227a7  .word       0x000227A7                   # nor         $a0, $zero, $v0 # 00000780 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x399c04u;
    SET_GPR_U64(ctx, 4, ~(GPR_U64(ctx, 0) | GPR_U64(ctx, 2)));
label_399c08:
    // 0x399c08: 0x227ca  .word       0x000227CA                   # movz        $a0, $zero, $v0 # 000007C0 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x399c08u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 0));
label_399c0c:
    // 0x399c0c: 0x227ed  .word       0x000227ED                   # daddu       $a0, $zero, $v0 # 000007C0 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x399c0cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 2));
label_399c10:
    // 0x399c10: 0x22810  .word       0x00022810                   # mfhi        $a1 # 00020000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x399c10u;
    SET_GPR_U64(ctx, 5, ctx->hi);
label_399c14:
    // 0x399c14: 0x22833  tltu        $zero, $v0, 160
    ctx->pc = 0x399c14u;
    if (GPR_U64(ctx, 0) < GPR_U64(ctx, 2)) { runtime->handleTrap(rdram, ctx); }
label_399c18:
    // 0x399c18: 0x22856  .word       0x00022856                   # dsrlv       $a1, $v0, $zero # 00000040 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x399c18u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) >> (GPR_U32(ctx, 0) & 0x3F));
label_399c1c:
    // 0x399c1c: 0x22879  .word       0x00022879                   # INVALID     $zero, $v0, 0x2879 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x399c1cu;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x39 at 0x399C1C raw=0x00022879");
label_399c20:
    // 0x399c20: 0x2289c  .word       0x0002289C                   # dmult       $zero, $v0 # 00002880 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x399c20u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1C at 0x399C20 raw=0x0002289C");
label_399c24:
    // 0x399c24: 0x228bf  dsra32      $a1, $v0, 2
    ctx->pc = 0x399c24u;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 2) >> (32 + 2));
label_399c28:
    // 0x399c28: 0x228e2  .word       0x000228E2                   # neg         $a1, $v0 # 000000C0 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x399c28u;
    { uint32_t tmp; bool ov; SUB32_OV(GPR_U32(ctx, 0), GPR_U32(ctx, 2), tmp, ov); if (ov) runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S32(ctx, 5, (int32_t)tmp); }
label_399c2c:
    // 0x399c2c: 0x22905  .word       0x00022905                   # INVALID     $zero, $v0, 0x2905 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x399c2cu;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x5 at 0x399C2C raw=0x00022905");
label_399c30:
    // 0x399c30: 0x22928  .word       0x00022928                   # mfsa        $a1 # 00020100 <InstrIdType: R5900_SPECIAL>
    ctx->pc = 0x399c30u;
    SET_GPR_U32(ctx, 5, ctx->sa);
label_399c34:
    // 0x399c34: 0x2294b  .word       0x0002294B                   # movn        $a1, $zero, $v0 # 00000140 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x399c34u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 5, GPR_VEC(ctx, 0));
label_399c38:
    // 0x399c38: 0x2296e  .word       0x0002296E                   # dsub        $a1, $zero, $v0 # 00000140 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x399c38u;
    { int64_t a = (int64_t)GPR_S64(ctx, 0); int64_t b = (int64_t)GPR_S64(ctx, 2); int64_t r = a - b; if (((a ^ b) < 0) && ((a ^ r) < 0)) runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S64(ctx, 5, r); }
label_399c3c:
    // 0x399c3c: 0xffffffff  sd          $ra, -0x1($ra)
    ctx->pc = 0x399c3cu;
    WRITE64(ADD32(GPR_U32(ctx, 31), 4294967295), GPR_U64(ctx, 31));
label_399c40:
    // 0x399c40: 0xffffffff  sd          $ra, -0x1($ra)
    ctx->pc = 0x399c40u;
    WRITE64(ADD32(GPR_U32(ctx, 31), 4294967295), GPR_U64(ctx, 31));
label_399c44:
    // 0x399c44: 0xffffffff  sd          $ra, -0x1($ra)
    ctx->pc = 0x399c44u;
    WRITE64(ADD32(GPR_U32(ctx, 31), 4294967295), GPR_U64(ctx, 31));
label_399c48:
    // 0x399c48: 0xffffffff  sd          $ra, -0x1($ra)
    ctx->pc = 0x399c48u;
    WRITE64(ADD32(GPR_U32(ctx, 31), 4294967295), GPR_U64(ctx, 31));
label_399c4c:
    // 0x399c4c: 0x22aeb  .word       0x00022AEB                   # sltu        $a1, $zero, $v0 # 000002C0 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x399c4cu;
    SET_GPR_U64(ctx, 5, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_399c50:
    // 0x399c50: 0x22b0f  .word       0x00022B0F                   # sync # 00022800 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x399c50u;
    // SYNC instruction - memory barrier
// In recompiled code, we don't need explicit memory barriers
label_399c54:
    // 0x399c54: 0x22b33  tltu        $zero, $v0, 172
    ctx->pc = 0x399c54u;
    if (GPR_U64(ctx, 0) < GPR_U64(ctx, 2)) { runtime->handleTrap(rdram, ctx); }
label_399c58:
    // 0x399c58: 0x4f8  dsll        $zero, $zero, 19
    ctx->pc = 0x399c58u;
    SET_GPR_U64(ctx, 0, GPR_U64(ctx, 0) << 19);
label_399c5c:
    // 0x399c5c: 0x226b3  tltu        $zero, $v0, 154
    ctx->pc = 0x399c5cu;
    if (GPR_U64(ctx, 0) < GPR_U64(ctx, 2)) { runtime->handleTrap(rdram, ctx); }
label_399c60:
    // 0x399c60: 0x226d6  .word       0x000226D6                   # dsrlv       $a0, $v0, $zero # 000006C0 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x399c60u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) >> (GPR_U32(ctx, 0) & 0x3F));
label_399c64:
    // 0x399c64: 0x226f9  .word       0x000226F9                   # INVALID     $zero, $v0, 0x26F9 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x399c64u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x39 at 0x399C64 raw=0x000226F9");
label_399c68:
    // 0x399c68: 0x2271c  .word       0x0002271C                   # dmult       $zero, $v0 # 00002700 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x399c68u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1C at 0x399C68 raw=0x0002271C");
label_399c6c:
    // 0x399c6c: 0x2273f  dsra32      $a0, $v0, 28
    ctx->pc = 0x399c6cu;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 2) >> (32 + 28));
label_399c70:
    // 0x399c70: 0x22762  .word       0x00022762                   # neg         $a0, $v0 # 00000740 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x399c70u;
    { uint32_t tmp; bool ov; SUB32_OV(GPR_U32(ctx, 0), GPR_U32(ctx, 2), tmp, ov); if (ov) runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S32(ctx, 4, (int32_t)tmp); }
label_399c74:
    // 0x399c74: 0x22785  .word       0x00022785                   # INVALID     $zero, $v0, 0x2785 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x399c74u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x5 at 0x399C74 raw=0x00022785");
label_399c78:
    // 0x399c78: 0x227a8  .word       0x000227A8                   # mfsa        $a0 # 00020780 <InstrIdType: R5900_SPECIAL>
    ctx->pc = 0x399c78u;
    SET_GPR_U32(ctx, 4, ctx->sa);
label_399c7c:
    // 0x399c7c: 0x227cb  .word       0x000227CB                   # movn        $a0, $zero, $v0 # 000007C0 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x399c7cu;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 0));
label_399c80:
    // 0x399c80: 0x227ee  .word       0x000227EE                   # dsub        $a0, $zero, $v0 # 000007C0 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x399c80u;
    { int64_t a = (int64_t)GPR_S64(ctx, 0); int64_t b = (int64_t)GPR_S64(ctx, 2); int64_t r = a - b; if (((a ^ b) < 0) && ((a ^ r) < 0)) runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S64(ctx, 4, r); }
label_399c84:
    // 0x399c84: 0x22811  .word       0x00022811                   # mthi        $zero # 00022800 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x399c84u;
    ctx->hi = GPR_U64(ctx, 0);
label_399c88:
    // 0x399c88: 0x22834  teq         $zero, $v0, 160
    ctx->pc = 0x399c88u;
    if (GPR_U64(ctx, 0) == GPR_U64(ctx, 2)) { runtime->handleTrap(rdram, ctx); }
label_399c8c:
    // 0x399c8c: 0x22857  .word       0x00022857                   # dsrav       $a1, $v0, $zero # 00000040 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x399c8cu;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 2) >> (GPR_U32(ctx, 0) & 0x3F));
label_399c90:
    // 0x399c90: 0x2287a  dsrl        $a1, $v0, 1
    ctx->pc = 0x399c90u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) >> 1);
label_399c94:
    // 0x399c94: 0x2289d  .word       0x0002289D                   # dmultu      $zero, $v0 # 00002880 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x399c94u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1D at 0x399C94 raw=0x0002289D");
label_399c98:
    // 0x399c98: 0x228c0  sll         $a1, $v0, 3
    ctx->pc = 0x399c98u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
label_399c9c:
    // 0x399c9c: 0x228e3  .word       0x000228E3                   # negu        $a1, $v0 # 000000C0 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x399c9cu;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 2)));
label_399ca0:
    // 0x399ca0: 0x22906  .word       0x00022906                   # srlv        $a1, $v0, $zero # 00000100 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x399ca0u;
    SET_GPR_S32(ctx, 5, (int32_t)SRL32(GPR_U32(ctx, 2), GPR_U32(ctx, 0) & 0x1F));
label_399ca4:
    // 0x399ca4: 0x22929  .word       0x00022929                   # mtsa        $zero # 00022900 <InstrIdType: R5900_SPECIAL>
    ctx->pc = 0x399ca4u;
    ctx->sa = GPR_U32(ctx, 0) & 0x7F;
label_399ca8:
    // 0x399ca8: 0x2294c  .word       0x0002294C                   # syscall     165 # 00020000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x399ca8u;
    ctx->pc = 0x399CACu;
runtime->handleSyscall(rdram, ctx, 0x8A5u);
label_399cac:
    // 0x399cac: 0x2296f  .word       0x0002296F                   # dsubu       $a1, $zero, $v0 # 00000140 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x399cacu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) - GPR_U64(ctx, 2));
label_399cb0:
    // 0x399cb0: 0xffffffff  sd          $ra, -0x1($ra)
    ctx->pc = 0x399cb0u;
    WRITE64(ADD32(GPR_U32(ctx, 31), 4294967295), GPR_U64(ctx, 31));
label_399cb4:
    // 0x399cb4: 0xffffffff  sd          $ra, -0x1($ra)
    ctx->pc = 0x399cb4u;
    WRITE64(ADD32(GPR_U32(ctx, 31), 4294967295), GPR_U64(ctx, 31));
label_399cb8:
    // 0x399cb8: 0xffffffff  sd          $ra, -0x1($ra)
    ctx->pc = 0x399cb8u;
    WRITE64(ADD32(GPR_U32(ctx, 31), 4294967295), GPR_U64(ctx, 31));
label_399cbc:
    // 0x399cbc: 0xffffffff  sd          $ra, -0x1($ra)
    ctx->pc = 0x399cbcu;
    WRITE64(ADD32(GPR_U32(ctx, 31), 4294967295), GPR_U64(ctx, 31));
label_399cc0:
    // 0x399cc0: 0x22aec  .word       0x00022AEC                   # dadd        $a1, $zero, $v0 # 000002C0 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x399cc0u;
    { int64_t a = (int64_t)GPR_S64(ctx, 0); int64_t b = (int64_t)GPR_S64(ctx, 2); int64_t r = a + b; if (((a ^ b) >= 0) && ((a ^ r) < 0)) runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S64(ctx, 5, r); }
label_399cc4:
    // 0x399cc4: 0x22b10  .word       0x00022B10                   # mfhi        $a1 # 00020300 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x399cc4u;
    SET_GPR_U64(ctx, 5, ctx->hi);
label_399cc8:
    // 0x399cc8: 0x22b34  teq         $zero, $v0, 172
    ctx->pc = 0x399cc8u;
    if (GPR_U64(ctx, 0) == GPR_U64(ctx, 2)) { runtime->handleTrap(rdram, ctx); }
label_399ccc:
    // 0x399ccc: 0x504  .word       0x00000504                   # sllv        $zero, $zero, $zero # 00000500 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x399cccu;
    SET_GPR_S32(ctx, 0, (int32_t)SLL32(GPR_U32(ctx, 0), GPR_U32(ctx, 0) & 0x1F));
label_399cd0:
    // 0x399cd0: 0x226b4  teq         $zero, $v0, 154
    ctx->pc = 0x399cd0u;
    if (GPR_U64(ctx, 0) == GPR_U64(ctx, 2)) { runtime->handleTrap(rdram, ctx); }
label_399cd4:
    // 0x399cd4: 0x226d7  .word       0x000226D7                   # dsrav       $a0, $v0, $zero # 000006C0 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x399cd4u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 2) >> (GPR_U32(ctx, 0) & 0x3F));
label_399cd8:
    // 0x399cd8: 0x226fa  dsrl        $a0, $v0, 27
    ctx->pc = 0x399cd8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) >> 27);
label_399cdc:
    // 0x399cdc: 0x2271d  .word       0x0002271D                   # dmultu      $zero, $v0 # 00002700 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x399cdcu;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1D at 0x399CDC raw=0x0002271D");
label_399ce0:
    // 0x399ce0: 0x22740  sll         $a0, $v0, 29
    ctx->pc = 0x399ce0u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 29));
label_399ce4:
    // 0x399ce4: 0x22763  .word       0x00022763                   # negu        $a0, $v0 # 00000740 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x399ce4u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 2)));
label_399ce8:
    // 0x399ce8: 0x22786  .word       0x00022786                   # srlv        $a0, $v0, $zero # 00000780 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x399ce8u;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 2), GPR_U32(ctx, 0) & 0x1F));
label_399cec:
    // 0x399cec: 0x227a9  .word       0x000227A9                   # mtsa        $zero # 00022780 <InstrIdType: R5900_SPECIAL>
    ctx->pc = 0x399cecu;
    ctx->sa = GPR_U32(ctx, 0) & 0x7F;
label_399cf0:
    // 0x399cf0: 0x227cc  .word       0x000227CC                   # syscall     159 # 00020000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x399cf0u;
    ctx->pc = 0x399CF4u;
runtime->handleSyscall(rdram, ctx, 0x89Fu);
label_399cf4:
    // 0x399cf4: 0x227ef  .word       0x000227EF                   # dsubu       $a0, $zero, $v0 # 000007C0 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x399cf4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 0) - GPR_U64(ctx, 2));
label_399cf8:
    // 0x399cf8: 0x22812  .word       0x00022812                   # mflo        $a1 # 00020000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x399cf8u;
    SET_GPR_U64(ctx, 5, ctx->lo);
label_399cfc:
    // 0x399cfc: 0x22835  .word       0x00022835                   # INVALID     $zero, $v0, 0x2835 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x399cfcu;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x35 at 0x399CFC raw=0x00022835");
label_399d00:
    // 0x399d00: 0x22858  .word       0x00022858                   # mult        $a1, $zero, $v0 # 00000040 <InstrIdType: R5900_SPECIAL>
    ctx->pc = 0x399d00u;
    { int64_t result = (int64_t)GPR_S32(ctx, 0) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
label_399d04:
    // 0x399d04: 0x2287b  dsra        $a1, $v0, 1
    ctx->pc = 0x399d04u;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 2) >> 1);
label_399d08:
    // 0x399d08: 0x2289e  .word       0x0002289E                   # ddiv        $a1, $zero, $v0 # 00000080 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x399d08u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1E at 0x399D08 raw=0x0002289E");
label_399d0c:
    // 0x399d0c: 0x228c1  .word       0x000228C1                   # INVALID     $zero, $v0, 0x28C1 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x399d0cu;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x399D0C raw=0x000228C1");
label_399d10:
    // 0x399d10: 0x228e4  .word       0x000228E4                   # and         $a1, $zero, $v0 # 000000C0 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x399d10u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) & GPR_U64(ctx, 2));
label_399d14:
    // 0x399d14: 0x22907  .word       0x00022907                   # srav        $a1, $v0, $zero # 00000100 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x399d14u;
    SET_GPR_S32(ctx, 5, SRA32(GPR_S32(ctx, 2), GPR_U32(ctx, 0) & 0x1F));
label_399d18:
    // 0x399d18: 0x2292a  .word       0x0002292A                   # slt         $a1, $zero, $v0 # 00000100 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x399d18u;
    SET_GPR_U64(ctx, 5, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_399d1c:
    // 0x399d1c: 0x2294d  break       2, 165
    ctx->pc = 0x399d1cu;
    runtime->handleBreak(rdram, ctx);
label_399d20:
    // 0x399d20: 0x22970  tge         $zero, $v0, 165
    ctx->pc = 0x399d20u;
    if (GPR_S64(ctx, 0) >= GPR_S64(ctx, 2)) { runtime->handleTrap(rdram, ctx); }
label_399d24:
    // 0x399d24: 0xffffffff  sd          $ra, -0x1($ra)
    ctx->pc = 0x399d24u;
    WRITE64(ADD32(GPR_U32(ctx, 31), 4294967295), GPR_U64(ctx, 31));
label_399d28:
    // 0x399d28: 0xffffffff  sd          $ra, -0x1($ra)
    ctx->pc = 0x399d28u;
    WRITE64(ADD32(GPR_U32(ctx, 31), 4294967295), GPR_U64(ctx, 31));
label_399d2c:
    // 0x399d2c: 0xffffffff  sd          $ra, -0x1($ra)
    ctx->pc = 0x399d2cu;
    WRITE64(ADD32(GPR_U32(ctx, 31), 4294967295), GPR_U64(ctx, 31));
label_399d30:
    // 0x399d30: 0xffffffff  sd          $ra, -0x1($ra)
    ctx->pc = 0x399d30u;
    WRITE64(ADD32(GPR_U32(ctx, 31), 4294967295), GPR_U64(ctx, 31));
label_399d34:
    // 0x399d34: 0x22aed  .word       0x00022AED                   # daddu       $a1, $zero, $v0 # 000002C0 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x399d34u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 2));
label_399d38:
    // 0x399d38: 0x22b11  .word       0x00022B11                   # mthi        $zero # 00022B00 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x399d38u;
    ctx->hi = GPR_U64(ctx, 0);
label_399d3c:
    // 0x399d3c: 0x22b35  .word       0x00022B35                   # INVALID     $zero, $v0, 0x2B35 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x399d3cu;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x35 at 0x399D3C raw=0x00022B35");
label_399d40:
    // 0x399d40: 0x1195  .word       0x00001195                   # INVALID     $zero, $zero, 0x1195 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x399d40u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x15 at 0x399D40 raw=0x00001195");
label_399d44:
    // 0x399d44: 0x226b5  .word       0x000226B5                   # INVALID     $zero, $v0, 0x26B5 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x399d44u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x35 at 0x399D44 raw=0x000226B5");
label_399d48:
    // 0x399d48: 0x226d8  .word       0x000226D8                   # mult        $a0, $zero, $v0 # 000006C0 <InstrIdType: R5900_SPECIAL>
    ctx->pc = 0x399d48u;
    { int64_t result = (int64_t)GPR_S32(ctx, 0) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
label_399d4c:
    // 0x399d4c: 0x226fb  dsra        $a0, $v0, 27
    ctx->pc = 0x399d4cu;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 2) >> 27);
label_399d50:
    // 0x399d50: 0x2271e  .word       0x0002271E                   # ddiv        $a0, $zero, $v0 # 00000700 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x399d50u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1E at 0x399D50 raw=0x0002271E");
label_399d54:
    // 0x399d54: 0x22741  .word       0x00022741                   # INVALID     $zero, $v0, 0x2741 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x399d54u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x399D54 raw=0x00022741");
label_399d58:
    // 0x399d58: 0x22764  .word       0x00022764                   # and         $a0, $zero, $v0 # 00000740 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x399d58u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 0) & GPR_U64(ctx, 2));
label_399d5c:
    // 0x399d5c: 0x22787  .word       0x00022787                   # srav        $a0, $v0, $zero # 00000780 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x399d5cu;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 2), GPR_U32(ctx, 0) & 0x1F));
label_399d60:
    // 0x399d60: 0x227aa  .word       0x000227AA                   # slt         $a0, $zero, $v0 # 00000780 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x399d60u;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_399d64:
    // 0x399d64: 0x227cd  break       2, 159
    ctx->pc = 0x399d64u;
    runtime->handleBreak(rdram, ctx);
label_399d68:
    // 0x399d68: 0x227f0  tge         $zero, $v0, 159
    ctx->pc = 0x399d68u;
    if (GPR_S64(ctx, 0) >= GPR_S64(ctx, 2)) { runtime->handleTrap(rdram, ctx); }
label_399d6c:
    // 0x399d6c: 0x22813  .word       0x00022813                   # mtlo        $zero # 00022800 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x399d6cu;
    ctx->lo = GPR_U64(ctx, 0);
label_399d70:
    // 0x399d70: 0x22836  tne         $zero, $v0, 160
    ctx->pc = 0x399d70u;
    if (GPR_U64(ctx, 0) != GPR_U64(ctx, 2)) { runtime->handleTrap(rdram, ctx); }
label_399d74:
    // 0x399d74: 0x22859  .word       0x00022859                   # multu       $zero, $v0 # 00002840 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x399d74u;
    { uint64_t result = (uint64_t)GPR_U32(ctx, 0) * (uint64_t)GPR_U32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
label_399d78:
    // 0x399d78: 0x2287c  dsll32      $a1, $v0, 1
    ctx->pc = 0x399d78u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) << (32 + 1));
label_399d7c:
    // 0x399d7c: 0x2289f  .word       0x0002289F                   # ddivu       $a1, $zero, $v0 # 00000080 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x399d7cu;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1F at 0x399D7C raw=0x0002289F");
label_399d80:
    // 0x399d80: 0x228c2  srl         $a1, $v0, 3
    ctx->pc = 0x399d80u;
    SET_GPR_S32(ctx, 5, (int32_t)SRL32(GPR_U32(ctx, 2), 3));
label_399d84:
    // 0x399d84: 0x228e5  .word       0x000228E5                   # or          $a1, $zero, $v0 # 000000C0 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x399d84u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | GPR_U64(ctx, 2));
label_399d88:
    // 0x399d88: 0x22908  .word       0x00022908                   # jr          $zero # 00022900 <InstrIdType: CPU_SPECIAL>
label_399d8c:
    if (ctx->pc == 0x399D8Cu) {
        ctx->pc = 0x399D8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x399D88u;
        // 0x399d8c: 0x2292b  .word       0x0002292B                   # sltu        $a1, $zero, $v0 # 00000100 <InstrIdType: CPU_SPECIAL> (Delay Slot)
        SET_GPR_U64(ctx, 5, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x399D90u;
        goto label_399d90;
    }
    ctx->pc = 0x399D88u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 0);
        ctx->pc = 0x399D8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x399D88u;
        // 0x399d8c: 0x2292b  .word       0x0002292B                   # sltu        $a1, $zero, $v0 # 00000100 <InstrIdType: CPU_SPECIAL> (Delay Slot)
        SET_GPR_U64(ctx, 5, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x399D88u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x399D90u;
label_399d90:
    // 0x399d90: 0x2294e  .word       0x0002294E                   # INVALID     $zero, $v0, 0x294E # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x399d90u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0xE at 0x399D90 raw=0x0002294E");
label_399d94:
    // 0x399d94: 0x22971  tgeu        $zero, $v0, 165
    ctx->pc = 0x399d94u;
    if (GPR_U64(ctx, 0) >= GPR_U64(ctx, 2)) { runtime->handleTrap(rdram, ctx); }
label_399d98:
    // 0x399d98: 0xffffffff  sd          $ra, -0x1($ra)
    ctx->pc = 0x399d98u;
    WRITE64(ADD32(GPR_U32(ctx, 31), 4294967295), GPR_U64(ctx, 31));
label_399d9c:
    // 0x399d9c: 0xffffffff  sd          $ra, -0x1($ra)
    ctx->pc = 0x399d9cu;
    WRITE64(ADD32(GPR_U32(ctx, 31), 4294967295), GPR_U64(ctx, 31));
label_399da0:
    // 0x399da0: 0xffffffff  sd          $ra, -0x1($ra)
    ctx->pc = 0x399da0u;
    WRITE64(ADD32(GPR_U32(ctx, 31), 4294967295), GPR_U64(ctx, 31));
label_399da4:
    // 0x399da4: 0xffffffff  sd          $ra, -0x1($ra)
    ctx->pc = 0x399da4u;
    WRITE64(ADD32(GPR_U32(ctx, 31), 4294967295), GPR_U64(ctx, 31));
label_399da8:
    // 0x399da8: 0x22aee  .word       0x00022AEE                   # dsub        $a1, $zero, $v0 # 000002C0 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x399da8u;
    { int64_t a = (int64_t)GPR_S64(ctx, 0); int64_t b = (int64_t)GPR_S64(ctx, 2); int64_t r = a - b; if (((a ^ b) < 0) && ((a ^ r) < 0)) runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S64(ctx, 5, r); }
label_399dac:
    // 0x399dac: 0x22b12  .word       0x00022B12                   # mflo        $a1 # 00020300 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x399dacu;
    SET_GPR_U64(ctx, 5, ctx->lo);
label_399db0:
    // 0x399db0: 0x22b36  tne         $zero, $v0, 172
    ctx->pc = 0x399db0u;
    if (GPR_U64(ctx, 0) != GPR_U64(ctx, 2)) { runtime->handleTrap(rdram, ctx); }
label_399db4:
    // 0x399db4: 0x4f6  tne         $zero, $zero, 19
    ctx->pc = 0x399db4u;
    if (GPR_U64(ctx, 0) != GPR_U64(ctx, 0)) { runtime->handleTrap(rdram, ctx); }
label_399db8:
    // 0x399db8: 0x226b6  tne         $zero, $v0, 154
    ctx->pc = 0x399db8u;
    if (GPR_U64(ctx, 0) != GPR_U64(ctx, 2)) { runtime->handleTrap(rdram, ctx); }
label_399dbc:
    // 0x399dbc: 0x226d9  .word       0x000226D9                   # multu       $zero, $v0 # 000026C0 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x399dbcu;
    { uint64_t result = (uint64_t)GPR_U32(ctx, 0) * (uint64_t)GPR_U32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
label_399dc0:
    // 0x399dc0: 0x226fc  dsll32      $a0, $v0, 27
    ctx->pc = 0x399dc0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) << (32 + 27));
label_399dc4:
    // 0x399dc4: 0x2271f  .word       0x0002271F                   # ddivu       $a0, $zero, $v0 # 00000700 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x399dc4u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1F at 0x399DC4 raw=0x0002271F");
label_399dc8:
    // 0x399dc8: 0x22742  srl         $a0, $v0, 29
    ctx->pc = 0x399dc8u;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 2), 29));
label_399dcc:
    // 0x399dcc: 0x22765  .word       0x00022765                   # or          $a0, $zero, $v0 # 00000740 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x399dccu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 0) | GPR_U64(ctx, 2));
label_399dd0:
    // 0x399dd0: 0x22788  .word       0x00022788                   # jr          $zero # 00022780 <InstrIdType: CPU_SPECIAL>
label_399dd4:
    if (ctx->pc == 0x399DD4u) {
        ctx->pc = 0x399DD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x399DD0u;
        // 0x399dd4: 0x227ab  .word       0x000227AB                   # sltu        $a0, $zero, $v0 # 00000780 <InstrIdType: CPU_SPECIAL> (Delay Slot)
        SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x399DD8u;
        goto label_399dd8;
    }
    ctx->pc = 0x399DD0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 0);
        ctx->pc = 0x399DD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x399DD0u;
        // 0x399dd4: 0x227ab  .word       0x000227AB                   # sltu        $a0, $zero, $v0 # 00000780 <InstrIdType: CPU_SPECIAL> (Delay Slot)
        SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x399DD0u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x399DD8u;
label_399dd8:
    // 0x399dd8: 0x227ce  .word       0x000227CE                   # INVALID     $zero, $v0, 0x27CE # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x399dd8u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0xE at 0x399DD8 raw=0x000227CE");
label_399ddc:
    // 0x399ddc: 0x227f1  tgeu        $zero, $v0, 159
    ctx->pc = 0x399ddcu;
    if (GPR_U64(ctx, 0) >= GPR_U64(ctx, 2)) { runtime->handleTrap(rdram, ctx); }
label_399de0:
    // 0x399de0: 0x22814  dsllv       $a1, $v0, $zero
    ctx->pc = 0x399de0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) << (GPR_U32(ctx, 0) & 0x3F));
label_399de4:
    // 0x399de4: 0x22837  .word       0x00022837                   # INVALID     $zero, $v0, 0x2837 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x399de4u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x37 at 0x399DE4 raw=0x00022837");
label_399de8:
    // 0x399de8: 0x2285a  .word       0x0002285A                   # div         $a1, $zero, $v0 # 00000040 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x399de8u;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 0);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
label_399dec:
    // 0x399dec: 0x2287d  .word       0x0002287D                   # INVALID     $zero, $v0, 0x287D # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x399decu;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x3D at 0x399DEC raw=0x0002287D");
label_399df0:
    // 0x399df0: 0x228a0  .word       0x000228A0                   # add         $a1, $zero, $v0 # 00000080 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x399df0u;
    {     int32_t rs_val = GPR_S32(ctx, 0);     int32_t rt_val = GPR_S32(ctx, 2);     int64_t result = (int64_t)rs_val + (int64_t)rt_val;     if (result > INT32_MAX || result < INT32_MIN) {         runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW);     } else {         SET_GPR_S32(ctx, 5, (int32_t)result);     } }
label_399df4:
    // 0x399df4: 0x228c3  sra         $a1, $v0, 3
    ctx->pc = 0x399df4u;
    SET_GPR_S32(ctx, 5, SRA32(GPR_S32(ctx, 2), 3));
label_399df8:
    // 0x399df8: 0x228e6  .word       0x000228E6                   # xor         $a1, $zero, $v0 # 000000C0 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x399df8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) ^ GPR_U64(ctx, 2));
label_399dfc:
    // 0x399dfc: 0x22909  .word       0x00022909                   # jalr        $a1, $zero # 00020100 <InstrIdType: CPU_SPECIAL>
label_399e00:
    if (ctx->pc == 0x399E00u) {
        ctx->pc = 0x399E00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x399DFCu;
        // 0x399e00: 0x2292c  .word       0x0002292C                   # dadd        $a1, $zero, $v0 # 00000100 <InstrIdType: CPU_SPECIAL> (Delay Slot)
        { int64_t a = (int64_t)GPR_S64(ctx, 0); int64_t b = (int64_t)GPR_S64(ctx, 2); int64_t r = a + b; if (((a ^ b) >= 0) && ((a ^ r) < 0)) runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S64(ctx, 5, r); }
        ctx->in_delay_slot = false;
        ctx->pc = 0x399E04u;
        goto label_399e04;
    }
    ctx->pc = 0x399DFCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 0);
        SET_GPR_U32(ctx, 5, 0x399E04u);
        ctx->pc = 0x399E00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x399DFCu;
        // 0x399e00: 0x2292c  .word       0x0002292C                   # dadd        $a1, $zero, $v0 # 00000100 <InstrIdType: CPU_SPECIAL> (Delay Slot)
        { int64_t a = (int64_t)GPR_S64(ctx, 0); int64_t b = (int64_t)GPR_S64(ctx, 2); int64_t r = a + b; if (((a ^ b) >= 0) && ((a ^ r) < 0)) runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S64(ctx, 5, r); }
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x399DFCu, 0x399E04u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x399E04u;
label_399e04:
    // 0x399e04: 0x2294f  .word       0x0002294F                   # sync # 00022800 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x399e04u;
    // SYNC instruction - memory barrier
// In recompiled code, we don't need explicit memory barriers
label_399e08:
    // 0x399e08: 0x22972  tlt         $zero, $v0, 165
    ctx->pc = 0x399e08u;
    if (GPR_S64(ctx, 0) < GPR_S64(ctx, 2)) { runtime->handleTrap(rdram, ctx); }
label_399e0c:
    // 0x399e0c: 0xffffffff  sd          $ra, -0x1($ra)
    ctx->pc = 0x399e0cu;
    WRITE64(ADD32(GPR_U32(ctx, 31), 4294967295), GPR_U64(ctx, 31));
label_399e10:
    // 0x399e10: 0xffffffff  sd          $ra, -0x1($ra)
    ctx->pc = 0x399e10u;
    WRITE64(ADD32(GPR_U32(ctx, 31), 4294967295), GPR_U64(ctx, 31));
label_399e14:
    // 0x399e14: 0xffffffff  sd          $ra, -0x1($ra)
    ctx->pc = 0x399e14u;
    WRITE64(ADD32(GPR_U32(ctx, 31), 4294967295), GPR_U64(ctx, 31));
label_399e18:
    // 0x399e18: 0xffffffff  sd          $ra, -0x1($ra)
    ctx->pc = 0x399e18u;
    WRITE64(ADD32(GPR_U32(ctx, 31), 4294967295), GPR_U64(ctx, 31));
label_399e1c:
    // 0x399e1c: 0x22aef  .word       0x00022AEF                   # dsubu       $a1, $zero, $v0 # 000002C0 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x399e1cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) - GPR_U64(ctx, 2));
label_399e20:
    // 0x399e20: 0x22b13  .word       0x00022B13                   # mtlo        $zero # 00022B00 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x399e20u;
    ctx->lo = GPR_U64(ctx, 0);
label_399e24:
    // 0x399e24: 0x22b37  .word       0x00022B37                   # INVALID     $zero, $v0, 0x2B37 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x399e24u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x37 at 0x399E24 raw=0x00022B37");
label_399e28:
    // 0x399e28: 0x1189  .word       0x00001189                   # jalr        $v0, $zero # 00000180 <InstrIdType: CPU_SPECIAL>
label_399e2c:
    if (ctx->pc == 0x399E2Cu) {
        ctx->pc = 0x399E2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x399E28u;
        // 0x399e2c: 0x226b7  .word       0x000226B7                   # INVALID     $zero, $v0, 0x26B7 # 00000000 <InstrIdType: CPU_SPECIAL> (Delay Slot)
        throw std::runtime_error("Unhandled SPECIAL instruction: 0x37 at 0x399E2C raw=0x000226B7");
        ctx->in_delay_slot = false;
        ctx->pc = 0x399E30u;
        goto label_399e30;
    }
    ctx->pc = 0x399E28u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 0);
        SET_GPR_U32(ctx, 2, 0x399E30u);
        ctx->pc = 0x399E2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x399E28u;
        // 0x399e2c: 0x226b7  .word       0x000226B7                   # INVALID     $zero, $v0, 0x26B7 # 00000000 <InstrIdType: CPU_SPECIAL> (Delay Slot)
        throw std::runtime_error("Unhandled SPECIAL instruction: 0x37 at 0x399E2C raw=0x000226B7");
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x399E28u, 0x399E30u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x399E30u;
label_399e30:
    // 0x399e30: 0x226da  .word       0x000226DA                   # div         $a0, $zero, $v0 # 000006C0 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x399e30u;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 0);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
label_399e34:
    // 0x399e34: 0x226fd  .word       0x000226FD                   # INVALID     $zero, $v0, 0x26FD # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x399e34u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x3D at 0x399E34 raw=0x000226FD");
label_399e38:
    // 0x399e38: 0x22720  .word       0x00022720                   # add         $a0, $zero, $v0 # 00000700 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x399e38u;
    {     int32_t rs_val = GPR_S32(ctx, 0);     int32_t rt_val = GPR_S32(ctx, 2);     int64_t result = (int64_t)rs_val + (int64_t)rt_val;     if (result > INT32_MAX || result < INT32_MIN) {         runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW);     } else {         SET_GPR_S32(ctx, 4, (int32_t)result);     } }
label_399e3c:
    // 0x399e3c: 0x22743  sra         $a0, $v0, 29
    ctx->pc = 0x399e3cu;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 2), 29));
label_399e40:
    // 0x399e40: 0x22766  .word       0x00022766                   # xor         $a0, $zero, $v0 # 00000740 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x399e40u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 0) ^ GPR_U64(ctx, 2));
label_399e44:
    // 0x399e44: 0x22789  .word       0x00022789                   # jalr        $a0, $zero # 00020780 <InstrIdType: CPU_SPECIAL>
label_399e48:
    if (ctx->pc == 0x399E48u) {
        ctx->pc = 0x399E48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x399E44u;
        // 0x399e48: 0x227ac  .word       0x000227AC                   # dadd        $a0, $zero, $v0 # 00000780 <InstrIdType: CPU_SPECIAL> (Delay Slot)
        { int64_t a = (int64_t)GPR_S64(ctx, 0); int64_t b = (int64_t)GPR_S64(ctx, 2); int64_t r = a + b; if (((a ^ b) >= 0) && ((a ^ r) < 0)) runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S64(ctx, 4, r); }
        ctx->in_delay_slot = false;
        ctx->pc = 0x399E4Cu;
        goto label_399e4c;
    }
    ctx->pc = 0x399E44u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 0);
        SET_GPR_U32(ctx, 4, 0x399E4Cu);
        ctx->pc = 0x399E48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x399E44u;
        // 0x399e48: 0x227ac  .word       0x000227AC                   # dadd        $a0, $zero, $v0 # 00000780 <InstrIdType: CPU_SPECIAL> (Delay Slot)
        { int64_t a = (int64_t)GPR_S64(ctx, 0); int64_t b = (int64_t)GPR_S64(ctx, 2); int64_t r = a + b; if (((a ^ b) >= 0) && ((a ^ r) < 0)) runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S64(ctx, 4, r); }
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x399E44u, 0x399E4Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x399E4Cu;
label_399e4c:
    // 0x399e4c: 0x227cf  .word       0x000227CF                   # sync.p # 00022000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x399e4cu;
    // SYNC instruction - memory barrier
// In recompiled code, we don't need explicit memory barriers
label_399e50:
    // 0x399e50: 0x227f2  tlt         $zero, $v0, 159
    ctx->pc = 0x399e50u;
    if (GPR_S64(ctx, 0) < GPR_S64(ctx, 2)) { runtime->handleTrap(rdram, ctx); }
label_399e54:
    // 0x399e54: 0x22815  .word       0x00022815                   # INVALID     $zero, $v0, 0x2815 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x399e54u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x15 at 0x399E54 raw=0x00022815");
label_399e58:
    // 0x399e58: 0x22838  dsll        $a1, $v0, 0
    ctx->pc = 0x399e58u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) << 0);
label_399e5c:
    // 0x399e5c: 0x2285b  .word       0x0002285B                   # divu        $a1, $zero, $v0 # 00000040 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x399e5cu;
    { uint32_t divisor = GPR_U32(ctx, 2); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 0) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 0) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,0); } }
label_399e60:
    // 0x399e60: 0x2287e  dsrl32      $a1, $v0, 1
    ctx->pc = 0x399e60u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) >> (32 + 1));
label_399e64:
    // 0x399e64: 0x228a1  .word       0x000228A1                   # addu        $a1, $zero, $v0 # 00000080 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x399e64u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), GPR_U32(ctx, 2)));
label_399e68:
    // 0x399e68: 0x228c4  .word       0x000228C4                   # sllv        $a1, $v0, $zero # 000000C0 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x399e68u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 2), GPR_U32(ctx, 0) & 0x1F));
label_399e6c:
    // 0x399e6c: 0x228e7  .word       0x000228E7                   # nor         $a1, $zero, $v0 # 000000C0 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x399e6cu;
    SET_GPR_U64(ctx, 5, ~(GPR_U64(ctx, 0) | GPR_U64(ctx, 2)));
label_399e70:
    // 0x399e70: 0x2290a  .word       0x0002290A                   # movz        $a1, $zero, $v0 # 00000100 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x399e70u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 5, GPR_VEC(ctx, 0));
label_399e74:
    // 0x399e74: 0x2292d  .word       0x0002292D                   # daddu       $a1, $zero, $v0 # 00000100 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x399e74u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 2));
label_399e78:
    // 0x399e78: 0x22950  .word       0x00022950                   # mfhi        $a1 # 00020140 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x399e78u;
    SET_GPR_U64(ctx, 5, ctx->hi);
label_399e7c:
    // 0x399e7c: 0x22973  tltu        $zero, $v0, 165
    ctx->pc = 0x399e7cu;
    if (GPR_U64(ctx, 0) < GPR_U64(ctx, 2)) { runtime->handleTrap(rdram, ctx); }
label_399e80:
    // 0x399e80: 0xffffffff  sd          $ra, -0x1($ra)
    ctx->pc = 0x399e80u;
    WRITE64(ADD32(GPR_U32(ctx, 31), 4294967295), GPR_U64(ctx, 31));
label_399e84:
    // 0x399e84: 0xffffffff  sd          $ra, -0x1($ra)
    ctx->pc = 0x399e84u;
    WRITE64(ADD32(GPR_U32(ctx, 31), 4294967295), GPR_U64(ctx, 31));
label_399e88:
    // 0x399e88: 0xffffffff  sd          $ra, -0x1($ra)
    ctx->pc = 0x399e88u;
    WRITE64(ADD32(GPR_U32(ctx, 31), 4294967295), GPR_U64(ctx, 31));
label_399e8c:
    // 0x399e8c: 0xffffffff  sd          $ra, -0x1($ra)
    ctx->pc = 0x399e8cu;
    WRITE64(ADD32(GPR_U32(ctx, 31), 4294967295), GPR_U64(ctx, 31));
label_399e90:
    // 0x399e90: 0x22af0  tge         $zero, $v0, 171
    ctx->pc = 0x399e90u;
    if (GPR_S64(ctx, 0) >= GPR_S64(ctx, 2)) { runtime->handleTrap(rdram, ctx); }
label_399e94:
    // 0x399e94: 0x22b14  .word       0x00022B14                   # dsllv       $a1, $v0, $zero # 00000300 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x399e94u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) << (GPR_U32(ctx, 0) & 0x3F));
label_399e98:
    // 0x399e98: 0x22b38  dsll        $a1, $v0, 12
    ctx->pc = 0x399e98u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) << 12);
label_399e9c:
    // 0x399e9c: 0x501  .word       0x00000501                   # INVALID     $zero, $zero, 0x501 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x399e9cu;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x399E9C raw=0x00000501");
label_399ea0:
    // 0x399ea0: 0x226b8  dsll        $a0, $v0, 26
    ctx->pc = 0x399ea0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) << 26);
label_399ea4:
    // 0x399ea4: 0x226db  .word       0x000226DB                   # divu        $a0, $zero, $v0 # 000006C0 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x399ea4u;
    { uint32_t divisor = GPR_U32(ctx, 2); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 0) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 0) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,0); } }
label_399ea8:
    // 0x399ea8: 0x226fe  dsrl32      $a0, $v0, 27
    ctx->pc = 0x399ea8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) >> (32 + 27));
label_399eac:
    // 0x399eac: 0x22721  .word       0x00022721                   # addu        $a0, $zero, $v0 # 00000700 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x399eacu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), GPR_U32(ctx, 2)));
label_399eb0:
    // 0x399eb0: 0x22744  .word       0x00022744                   # sllv        $a0, $v0, $zero # 00000740 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x399eb0u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), GPR_U32(ctx, 0) & 0x1F));
label_399eb4:
    // 0x399eb4: 0x22767  .word       0x00022767                   # nor         $a0, $zero, $v0 # 00000740 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x399eb4u;
    SET_GPR_U64(ctx, 4, ~(GPR_U64(ctx, 0) | GPR_U64(ctx, 2)));
label_399eb8:
    // 0x399eb8: 0x2278a  .word       0x0002278A                   # movz        $a0, $zero, $v0 # 00000780 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x399eb8u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 0));
label_399ebc:
    // 0x399ebc: 0x227ad  .word       0x000227AD                   # daddu       $a0, $zero, $v0 # 00000780 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x399ebcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 2));
label_399ec0:
    // 0x399ec0: 0x227d0  .word       0x000227D0                   # mfhi        $a0 # 000207C0 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x399ec0u;
    SET_GPR_U64(ctx, 4, ctx->hi);
label_399ec4:
    // 0x399ec4: 0x227f3  tltu        $zero, $v0, 159
    ctx->pc = 0x399ec4u;
    if (GPR_U64(ctx, 0) < GPR_U64(ctx, 2)) { runtime->handleTrap(rdram, ctx); }
label_399ec8:
    // 0x399ec8: 0x22816  dsrlv       $a1, $v0, $zero
    ctx->pc = 0x399ec8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) >> (GPR_U32(ctx, 0) & 0x3F));
label_399ecc:
    // 0x399ecc: 0x22839  .word       0x00022839                   # INVALID     $zero, $v0, 0x2839 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x399eccu;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x39 at 0x399ECC raw=0x00022839");
label_399ed0:
    // 0x399ed0: 0x2285c  .word       0x0002285C                   # dmult       $zero, $v0 # 00002840 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x399ed0u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1C at 0x399ED0 raw=0x0002285C");
label_399ed4:
    // 0x399ed4: 0x2287f  dsra32      $a1, $v0, 1
    ctx->pc = 0x399ed4u;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 2) >> (32 + 1));
label_399ed8:
    // 0x399ed8: 0x228a2  .word       0x000228A2                   # neg         $a1, $v0 # 00000080 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x399ed8u;
    { uint32_t tmp; bool ov; SUB32_OV(GPR_U32(ctx, 0), GPR_U32(ctx, 2), tmp, ov); if (ov) runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S32(ctx, 5, (int32_t)tmp); }
label_399edc:
    // 0x399edc: 0x228c5  .word       0x000228C5                   # INVALID     $zero, $v0, 0x28C5 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x399edcu;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x5 at 0x399EDC raw=0x000228C5");
label_399ee0:
    // 0x399ee0: 0x228e8  .word       0x000228E8                   # mfsa        $a1 # 000200C0 <InstrIdType: R5900_SPECIAL>
    ctx->pc = 0x399ee0u;
    SET_GPR_U32(ctx, 5, ctx->sa);
label_399ee4:
    // 0x399ee4: 0x2290b  .word       0x0002290B                   # movn        $a1, $zero, $v0 # 00000100 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x399ee4u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 5, GPR_VEC(ctx, 0));
label_399ee8:
    // 0x399ee8: 0x2292e  .word       0x0002292E                   # dsub        $a1, $zero, $v0 # 00000100 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x399ee8u;
    { int64_t a = (int64_t)GPR_S64(ctx, 0); int64_t b = (int64_t)GPR_S64(ctx, 2); int64_t r = a - b; if (((a ^ b) < 0) && ((a ^ r) < 0)) runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S64(ctx, 5, r); }
label_399eec:
    // 0x399eec: 0x22951  .word       0x00022951                   # mthi        $zero # 00022940 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x399eecu;
    ctx->hi = GPR_U64(ctx, 0);
label_399ef0:
    // 0x399ef0: 0x22974  teq         $zero, $v0, 165
    ctx->pc = 0x399ef0u;
    if (GPR_U64(ctx, 0) == GPR_U64(ctx, 2)) { runtime->handleTrap(rdram, ctx); }
label_399ef4:
    // 0x399ef4: 0xffffffff  sd          $ra, -0x1($ra)
    ctx->pc = 0x399ef4u;
    WRITE64(ADD32(GPR_U32(ctx, 31), 4294967295), GPR_U64(ctx, 31));
label_399ef8:
    // 0x399ef8: 0xffffffff  sd          $ra, -0x1($ra)
    ctx->pc = 0x399ef8u;
    WRITE64(ADD32(GPR_U32(ctx, 31), 4294967295), GPR_U64(ctx, 31));
label_399efc:
    // 0x399efc: 0xffffffff  sd          $ra, -0x1($ra)
    ctx->pc = 0x399efcu;
    WRITE64(ADD32(GPR_U32(ctx, 31), 4294967295), GPR_U64(ctx, 31));
label_399f00:
    // 0x399f00: 0xffffffff  sd          $ra, -0x1($ra)
    ctx->pc = 0x399f00u;
    WRITE64(ADD32(GPR_U32(ctx, 31), 4294967295), GPR_U64(ctx, 31));
label_399f04:
    // 0x399f04: 0x22af1  tgeu        $zero, $v0, 171
    ctx->pc = 0x399f04u;
    if (GPR_U64(ctx, 0) >= GPR_U64(ctx, 2)) { runtime->handleTrap(rdram, ctx); }
label_399f08:
    // 0x399f08: 0x22b15  .word       0x00022B15                   # INVALID     $zero, $v0, 0x2B15 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x399f08u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x15 at 0x399F08 raw=0x00022B15");
label_399f0c:
    // 0x399f0c: 0x22b39  .word       0x00022B39                   # INVALID     $zero, $v0, 0x2B39 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x399f0cu;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x39 at 0x399F0C raw=0x00022B39");
label_399f10:
    // 0x399f10: 0x505  .word       0x00000505                   # INVALID     $zero, $zero, 0x505 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x399f10u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x5 at 0x399F10 raw=0x00000505");
label_399f14:
    // 0x399f14: 0x226b9  .word       0x000226B9                   # INVALID     $zero, $v0, 0x26B9 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x399f14u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x39 at 0x399F14 raw=0x000226B9");
label_399f18:
    // 0x399f18: 0x226dc  .word       0x000226DC                   # dmult       $zero, $v0 # 000026C0 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x399f18u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1C at 0x399F18 raw=0x000226DC");
label_399f1c:
    // 0x399f1c: 0x226ff  dsra32      $a0, $v0, 27
    ctx->pc = 0x399f1cu;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 2) >> (32 + 27));
label_399f20:
    // 0x399f20: 0x22722  .word       0x00022722                   # neg         $a0, $v0 # 00000700 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x399f20u;
    { uint32_t tmp; bool ov; SUB32_OV(GPR_U32(ctx, 0), GPR_U32(ctx, 2), tmp, ov); if (ov) runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S32(ctx, 4, (int32_t)tmp); }
label_399f24:
    // 0x399f24: 0x22745  .word       0x00022745                   # INVALID     $zero, $v0, 0x2745 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x399f24u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x5 at 0x399F24 raw=0x00022745");
label_399f28:
    // 0x399f28: 0x22768  .word       0x00022768                   # mfsa        $a0 # 00020740 <InstrIdType: R5900_SPECIAL>
    ctx->pc = 0x399f28u;
    SET_GPR_U32(ctx, 4, ctx->sa);
label_399f2c:
    // 0x399f2c: 0x2278b  .word       0x0002278B                   # movn        $a0, $zero, $v0 # 00000780 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x399f2cu;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 0));
label_399f30:
    // 0x399f30: 0x227ae  .word       0x000227AE                   # dsub        $a0, $zero, $v0 # 00000780 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x399f30u;
    { int64_t a = (int64_t)GPR_S64(ctx, 0); int64_t b = (int64_t)GPR_S64(ctx, 2); int64_t r = a - b; if (((a ^ b) < 0) && ((a ^ r) < 0)) runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S64(ctx, 4, r); }
label_399f34:
    // 0x399f34: 0x227d1  .word       0x000227D1                   # mthi        $zero # 000227C0 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x399f34u;
    ctx->hi = GPR_U64(ctx, 0);
label_399f38:
    // 0x399f38: 0x227f4  teq         $zero, $v0, 159
    ctx->pc = 0x399f38u;
    if (GPR_U64(ctx, 0) == GPR_U64(ctx, 2)) { runtime->handleTrap(rdram, ctx); }
label_399f3c:
    // 0x399f3c: 0x22817  dsrav       $a1, $v0, $zero
    ctx->pc = 0x399f3cu;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 2) >> (GPR_U32(ctx, 0) & 0x3F));
label_399f40:
    // 0x399f40: 0x2283a  dsrl        $a1, $v0, 0
    ctx->pc = 0x399f40u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) >> 0);
label_399f44:
    // 0x399f44: 0x2285d  .word       0x0002285D                   # dmultu      $zero, $v0 # 00002840 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x399f44u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1D at 0x399F44 raw=0x0002285D");
label_399f48:
    // 0x399f48: 0x22880  sll         $a1, $v0, 2
    ctx->pc = 0x399f48u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_399f4c:
    // 0x399f4c: 0x228a3  .word       0x000228A3                   # negu        $a1, $v0 # 00000080 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x399f4cu;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 2)));
label_399f50:
    // 0x399f50: 0x228c6  .word       0x000228C6                   # srlv        $a1, $v0, $zero # 000000C0 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x399f50u;
    SET_GPR_S32(ctx, 5, (int32_t)SRL32(GPR_U32(ctx, 2), GPR_U32(ctx, 0) & 0x1F));
label_399f54:
    // 0x399f54: 0x228e9  .word       0x000228E9                   # mtsa        $zero # 000228C0 <InstrIdType: R5900_SPECIAL>
    ctx->pc = 0x399f54u;
    ctx->sa = GPR_U32(ctx, 0) & 0x7F;
label_399f58:
    // 0x399f58: 0x2290c  .word       0x0002290C                   # syscall     164 # 00020000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x399f58u;
    ctx->pc = 0x399F5Cu;
runtime->handleSyscall(rdram, ctx, 0x8A4u);
label_399f5c:
    // 0x399f5c: 0x2292f  .word       0x0002292F                   # dsubu       $a1, $zero, $v0 # 00000100 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x399f5cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) - GPR_U64(ctx, 2));
label_399f60:
    // 0x399f60: 0x22952  .word       0x00022952                   # mflo        $a1 # 00020140 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x399f60u;
    SET_GPR_U64(ctx, 5, ctx->lo);
label_399f64:
    // 0x399f64: 0x22975  .word       0x00022975                   # INVALID     $zero, $v0, 0x2975 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x399f64u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x35 at 0x399F64 raw=0x00022975");
label_399f68:
    // 0x399f68: 0xffffffff  sd          $ra, -0x1($ra)
    ctx->pc = 0x399f68u;
    WRITE64(ADD32(GPR_U32(ctx, 31), 4294967295), GPR_U64(ctx, 31));
label_399f6c:
    // 0x399f6c: 0xffffffff  sd          $ra, -0x1($ra)
    ctx->pc = 0x399f6cu;
    WRITE64(ADD32(GPR_U32(ctx, 31), 4294967295), GPR_U64(ctx, 31));
label_399f70:
    // 0x399f70: 0xffffffff  sd          $ra, -0x1($ra)
    ctx->pc = 0x399f70u;
    WRITE64(ADD32(GPR_U32(ctx, 31), 4294967295), GPR_U64(ctx, 31));
label_399f74:
    // 0x399f74: 0xffffffff  sd          $ra, -0x1($ra)
    ctx->pc = 0x399f74u;
    WRITE64(ADD32(GPR_U32(ctx, 31), 4294967295), GPR_U64(ctx, 31));
label_399f78:
    // 0x399f78: 0x22af2  tlt         $zero, $v0, 171
    ctx->pc = 0x399f78u;
    if (GPR_S64(ctx, 0) < GPR_S64(ctx, 2)) { runtime->handleTrap(rdram, ctx); }
label_399f7c:
    // 0x399f7c: 0x22b16  .word       0x00022B16                   # dsrlv       $a1, $v0, $zero # 00000300 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x399f7cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) >> (GPR_U32(ctx, 0) & 0x3F));
label_399f80:
    // 0x399f80: 0x22b3a  dsrl        $a1, $v0, 12
    ctx->pc = 0x399f80u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) >> 12);
label_399f84:
    // 0x399f84: 0x500  sll         $zero, $zero, 20
    ctx->pc = 0x399f84u;
    
label_399f88:
    // 0x399f88: 0x226ba  dsrl        $a0, $v0, 26
    ctx->pc = 0x399f88u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) >> 26);
label_399f8c:
    // 0x399f8c: 0x226dd  .word       0x000226DD                   # dmultu      $zero, $v0 # 000026C0 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x399f8cu;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1D at 0x399F8C raw=0x000226DD");
label_399f90:
    // 0x399f90: 0x22700  sll         $a0, $v0, 28
    ctx->pc = 0x399f90u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 28));
label_399f94:
    // 0x399f94: 0x22723  .word       0x00022723                   # negu        $a0, $v0 # 00000700 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x399f94u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 2)));
label_399f98:
    // 0x399f98: 0x22746  .word       0x00022746                   # srlv        $a0, $v0, $zero # 00000740 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x399f98u;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 2), GPR_U32(ctx, 0) & 0x1F));
label_399f9c:
    // 0x399f9c: 0x22769  .word       0x00022769                   # mtsa        $zero # 00022740 <InstrIdType: R5900_SPECIAL>
    ctx->pc = 0x399f9cu;
    ctx->sa = GPR_U32(ctx, 0) & 0x7F;
label_399fa0:
    // 0x399fa0: 0x2278c  .word       0x0002278C                   # syscall     158 # 00020000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x399fa0u;
    ctx->pc = 0x399FA4u;
runtime->handleSyscall(rdram, ctx, 0x89Eu);
label_399fa4:
    // 0x399fa4: 0x227af  .word       0x000227AF                   # dsubu       $a0, $zero, $v0 # 00000780 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x399fa4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 0) - GPR_U64(ctx, 2));
label_399fa8:
    // 0x399fa8: 0x227d2  .word       0x000227D2                   # mflo        $a0 # 000207C0 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x399fa8u;
    SET_GPR_U64(ctx, 4, ctx->lo);
label_399fac:
    // 0x399fac: 0x227f5  .word       0x000227F5                   # INVALID     $zero, $v0, 0x27F5 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x399facu;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x35 at 0x399FAC raw=0x000227F5");
label_399fb0:
    // 0x399fb0: 0x22818  mult        $a1, $zero, $v0
    ctx->pc = 0x399fb0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 0) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
label_399fb4:
    // 0x399fb4: 0x2283b  dsra        $a1, $v0, 0
    ctx->pc = 0x399fb4u;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 2) >> 0);
label_399fb8:
    // 0x399fb8: 0x2285e  .word       0x0002285E                   # ddiv        $a1, $zero, $v0 # 00000040 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x399fb8u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1E at 0x399FB8 raw=0x0002285E");
label_399fbc:
    // 0x399fbc: 0x22881  .word       0x00022881                   # INVALID     $zero, $v0, 0x2881 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x399fbcu;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x399FBC raw=0x00022881");
label_399fc0:
    // 0x399fc0: 0x228a4  .word       0x000228A4                   # and         $a1, $zero, $v0 # 00000080 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x399fc0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) & GPR_U64(ctx, 2));
label_399fc4:
    // 0x399fc4: 0x228c7  .word       0x000228C7                   # srav        $a1, $v0, $zero # 000000C0 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x399fc4u;
    SET_GPR_S32(ctx, 5, SRA32(GPR_S32(ctx, 2), GPR_U32(ctx, 0) & 0x1F));
label_399fc8:
    // 0x399fc8: 0x228ea  .word       0x000228EA                   # slt         $a1, $zero, $v0 # 000000C0 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x399fc8u;
    SET_GPR_U64(ctx, 5, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_399fcc:
    // 0x399fcc: 0x2290d  break       2, 164
    ctx->pc = 0x399fccu;
    runtime->handleBreak(rdram, ctx);
label_399fd0:
    // 0x399fd0: 0x22930  tge         $zero, $v0, 164
    ctx->pc = 0x399fd0u;
    if (GPR_S64(ctx, 0) >= GPR_S64(ctx, 2)) { runtime->handleTrap(rdram, ctx); }
label_399fd4:
    // 0x399fd4: 0x22953  .word       0x00022953                   # mtlo        $zero # 00022940 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x399fd4u;
    ctx->lo = GPR_U64(ctx, 0);
label_399fd8:
    // 0x399fd8: 0x22976  tne         $zero, $v0, 165
    ctx->pc = 0x399fd8u;
    if (GPR_U64(ctx, 0) != GPR_U64(ctx, 2)) { runtime->handleTrap(rdram, ctx); }
label_399fdc:
    // 0x399fdc: 0xffffffff  sd          $ra, -0x1($ra)
    ctx->pc = 0x399fdcu;
    WRITE64(ADD32(GPR_U32(ctx, 31), 4294967295), GPR_U64(ctx, 31));
label_399fe0:
    // 0x399fe0: 0xffffffff  sd          $ra, -0x1($ra)
    ctx->pc = 0x399fe0u;
    WRITE64(ADD32(GPR_U32(ctx, 31), 4294967295), GPR_U64(ctx, 31));
label_399fe4:
    // 0x399fe4: 0xffffffff  sd          $ra, -0x1($ra)
    ctx->pc = 0x399fe4u;
    WRITE64(ADD32(GPR_U32(ctx, 31), 4294967295), GPR_U64(ctx, 31));
label_399fe8:
    // 0x399fe8: 0xffffffff  sd          $ra, -0x1($ra)
    ctx->pc = 0x399fe8u;
    WRITE64(ADD32(GPR_U32(ctx, 31), 4294967295), GPR_U64(ctx, 31));
label_399fec:
    // 0x399fec: 0x22af3  tltu        $zero, $v0, 171
    ctx->pc = 0x399fecu;
    if (GPR_U64(ctx, 0) < GPR_U64(ctx, 2)) { runtime->handleTrap(rdram, ctx); }
label_399ff0:
    // 0x399ff0: 0x22b17  .word       0x00022B17                   # dsrav       $a1, $v0, $zero # 00000300 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x399ff0u;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 2) >> (GPR_U32(ctx, 0) & 0x3F));
label_399ff4:
    // 0x399ff4: 0x22b3b  dsra        $a1, $v0, 12
    ctx->pc = 0x399ff4u;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 2) >> 12);
label_399ff8:
    // 0x399ff8: 0x507  .word       0x00000507                   # srav        $zero, $zero, $zero # 00000500 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x399ff8u;
    SET_GPR_S32(ctx, 0, SRA32(GPR_S32(ctx, 0), GPR_U32(ctx, 0) & 0x1F));
label_399ffc:
    // 0x399ffc: 0x226bb  dsra        $a0, $v0, 26
    ctx->pc = 0x399ffcu;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 2) >> 26);
label_39a000:
    // 0x39a000: 0x226de  .word       0x000226DE                   # ddiv        $a0, $zero, $v0 # 000006C0 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x39a000u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1E at 0x39A000 raw=0x000226DE");
label_39a004:
    // 0x39a004: 0x22701  .word       0x00022701                   # INVALID     $zero, $v0, 0x2701 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x39a004u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x39A004 raw=0x00022701");
label_39a008:
    // 0x39a008: 0x22724  .word       0x00022724                   # and         $a0, $zero, $v0 # 00000700 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x39a008u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 0) & GPR_U64(ctx, 2));
label_39a00c:
    // 0x39a00c: 0x22747  .word       0x00022747                   # srav        $a0, $v0, $zero # 00000740 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x39a00cu;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 2), GPR_U32(ctx, 0) & 0x1F));
label_39a010:
    // 0x39a010: 0x2276a  .word       0x0002276A                   # slt         $a0, $zero, $v0 # 00000740 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x39a010u;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_39a014:
    // 0x39a014: 0x2278d  break       2, 158
    ctx->pc = 0x39a014u;
    runtime->handleBreak(rdram, ctx);
label_39a018:
    // 0x39a018: 0x227b0  tge         $zero, $v0, 158
    ctx->pc = 0x39a018u;
    if (GPR_S64(ctx, 0) >= GPR_S64(ctx, 2)) { runtime->handleTrap(rdram, ctx); }
label_39a01c:
    // 0x39a01c: 0x227d3  .word       0x000227D3                   # mtlo        $zero # 000227C0 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x39a01cu;
    ctx->lo = GPR_U64(ctx, 0);
label_39a020:
    // 0x39a020: 0x227f6  tne         $zero, $v0, 159
    ctx->pc = 0x39a020u;
    if (GPR_U64(ctx, 0) != GPR_U64(ctx, 2)) { runtime->handleTrap(rdram, ctx); }
label_39a024:
    // 0x39a024: 0x22819  .word       0x00022819                   # multu       $zero, $v0 # 00002800 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x39a024u;
    { uint64_t result = (uint64_t)GPR_U32(ctx, 0) * (uint64_t)GPR_U32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
label_39a028:
    // 0x39a028: 0x2283c  dsll32      $a1, $v0, 0
    ctx->pc = 0x39a028u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) << (32 + 0));
label_39a02c:
    // 0x39a02c: 0x2285f  .word       0x0002285F                   # ddivu       $a1, $zero, $v0 # 00000040 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x39a02cu;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1F at 0x39A02C raw=0x0002285F");
label_39a030:
    // 0x39a030: 0x22882  srl         $a1, $v0, 2
    ctx->pc = 0x39a030u;
    SET_GPR_S32(ctx, 5, (int32_t)SRL32(GPR_U32(ctx, 2), 2));
label_39a034:
    // 0x39a034: 0x228a5  .word       0x000228A5                   # or          $a1, $zero, $v0 # 00000080 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x39a034u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | GPR_U64(ctx, 2));
label_39a038:
    // 0x39a038: 0x228c8  .word       0x000228C8                   # jr          $zero # 000228C0 <InstrIdType: CPU_SPECIAL>
label_39a03c:
    if (ctx->pc == 0x39A03Cu) {
        ctx->pc = 0x39A03Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39A038u;
        // 0x39a03c: 0x228eb  .word       0x000228EB                   # sltu        $a1, $zero, $v0 # 000000C0 <InstrIdType: CPU_SPECIAL> (Delay Slot)
        SET_GPR_U64(ctx, 5, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x39A040u;
        goto label_39a040;
    }
    ctx->pc = 0x39A038u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 0);
        ctx->pc = 0x39A03Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39A038u;
        // 0x39a03c: 0x228eb  .word       0x000228EB                   # sltu        $a1, $zero, $v0 # 000000C0 <InstrIdType: CPU_SPECIAL> (Delay Slot)
        SET_GPR_U64(ctx, 5, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39A038u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x39A040u;
label_39a040:
    // 0x39a040: 0x2290e  .word       0x0002290E                   # INVALID     $zero, $v0, 0x290E # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x39a040u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0xE at 0x39A040 raw=0x0002290E");
label_39a044:
    // 0x39a044: 0x22931  tgeu        $zero, $v0, 164
    ctx->pc = 0x39a044u;
    if (GPR_U64(ctx, 0) >= GPR_U64(ctx, 2)) { runtime->handleTrap(rdram, ctx); }
label_39a048:
    // 0x39a048: 0x22954  .word       0x00022954                   # dsllv       $a1, $v0, $zero # 00000140 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x39a048u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) << (GPR_U32(ctx, 0) & 0x3F));
label_39a04c:
    // 0x39a04c: 0x22977  .word       0x00022977                   # INVALID     $zero, $v0, 0x2977 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x39a04cu;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x37 at 0x39A04C raw=0x00022977");
label_39a050:
    // 0x39a050: 0xffffffff  sd          $ra, -0x1($ra)
    ctx->pc = 0x39a050u;
    WRITE64(ADD32(GPR_U32(ctx, 31), 4294967295), GPR_U64(ctx, 31));
label_39a054:
    // 0x39a054: 0xffffffff  sd          $ra, -0x1($ra)
    ctx->pc = 0x39a054u;
    WRITE64(ADD32(GPR_U32(ctx, 31), 4294967295), GPR_U64(ctx, 31));
label_39a058:
    // 0x39a058: 0xffffffff  sd          $ra, -0x1($ra)
    ctx->pc = 0x39a058u;
    WRITE64(ADD32(GPR_U32(ctx, 31), 4294967295), GPR_U64(ctx, 31));
label_39a05c:
    // 0x39a05c: 0xffffffff  sd          $ra, -0x1($ra)
    ctx->pc = 0x39a05cu;
    WRITE64(ADD32(GPR_U32(ctx, 31), 4294967295), GPR_U64(ctx, 31));
label_39a060:
    // 0x39a060: 0x22af4  teq         $zero, $v0, 171
    ctx->pc = 0x39a060u;
    if (GPR_U64(ctx, 0) == GPR_U64(ctx, 2)) { runtime->handleTrap(rdram, ctx); }
label_39a064:
    // 0x39a064: 0x22b18  .word       0x00022B18                   # mult        $a1, $zero, $v0 # 00000300 <InstrIdType: R5900_SPECIAL>
    ctx->pc = 0x39a064u;
    { int64_t result = (int64_t)GPR_S32(ctx, 0) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
label_39a068:
    // 0x39a068: 0x22b3c  dsll32      $a1, $v0, 12
    ctx->pc = 0x39a068u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) << (32 + 12));
label_39a06c:
    // 0x39a06c: 0x4f9  .word       0x000004F9                   # INVALID     $zero, $zero, 0x4F9 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x39a06cu;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x39 at 0x39A06C raw=0x000004F9");
label_39a070:
    // 0x39a070: 0x226bc  dsll32      $a0, $v0, 26
    ctx->pc = 0x39a070u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) << (32 + 26));
label_39a074:
    // 0x39a074: 0x226df  .word       0x000226DF                   # ddivu       $a0, $zero, $v0 # 000006C0 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x39a074u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1F at 0x39A074 raw=0x000226DF");
label_39a078:
    // 0x39a078: 0x22702  srl         $a0, $v0, 28
    ctx->pc = 0x39a078u;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 2), 28));
label_39a07c:
    // 0x39a07c: 0x22725  .word       0x00022725                   # or          $a0, $zero, $v0 # 00000700 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x39a07cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 0) | GPR_U64(ctx, 2));
label_39a080:
    // 0x39a080: 0x22748  .word       0x00022748                   # jr          $zero # 00022740 <InstrIdType: CPU_SPECIAL>
label_39a084:
    if (ctx->pc == 0x39A084u) {
        ctx->pc = 0x39A084u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39A080u;
        // 0x39a084: 0x2276b  .word       0x0002276B                   # sltu        $a0, $zero, $v0 # 00000740 <InstrIdType: CPU_SPECIAL> (Delay Slot)
        SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x39A088u;
        goto label_39a088;
    }
    ctx->pc = 0x39A080u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 0);
        ctx->pc = 0x39A084u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39A080u;
        // 0x39a084: 0x2276b  .word       0x0002276B                   # sltu        $a0, $zero, $v0 # 00000740 <InstrIdType: CPU_SPECIAL> (Delay Slot)
        SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39A080u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x39A088u;
label_39a088:
    // 0x39a088: 0x2278e  .word       0x0002278E                   # INVALID     $zero, $v0, 0x278E # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x39a088u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0xE at 0x39A088 raw=0x0002278E");
label_39a08c:
    // 0x39a08c: 0x227b1  tgeu        $zero, $v0, 158
    ctx->pc = 0x39a08cu;
    if (GPR_U64(ctx, 0) >= GPR_U64(ctx, 2)) { runtime->handleTrap(rdram, ctx); }
label_39a090:
    // 0x39a090: 0x227d4  .word       0x000227D4                   # dsllv       $a0, $v0, $zero # 000007C0 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x39a090u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) << (GPR_U32(ctx, 0) & 0x3F));
label_39a094:
    // 0x39a094: 0x227f7  .word       0x000227F7                   # INVALID     $zero, $v0, 0x27F7 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x39a094u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x37 at 0x39A094 raw=0x000227F7");
label_39a098:
    // 0x39a098: 0x2281a  div         $a1, $zero, $v0
    ctx->pc = 0x39a098u;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 0);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
label_39a09c:
    // 0x39a09c: 0x2283d  .word       0x0002283D                   # INVALID     $zero, $v0, 0x283D # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x39a09cu;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x3D at 0x39A09C raw=0x0002283D");
label_39a0a0:
    // 0x39a0a0: 0x22860  .word       0x00022860                   # add         $a1, $zero, $v0 # 00000040 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x39a0a0u;
    {     int32_t rs_val = GPR_S32(ctx, 0);     int32_t rt_val = GPR_S32(ctx, 2);     int64_t result = (int64_t)rs_val + (int64_t)rt_val;     if (result > INT32_MAX || result < INT32_MIN) {         runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW);     } else {         SET_GPR_S32(ctx, 5, (int32_t)result);     } }
label_39a0a4:
    // 0x39a0a4: 0x22883  sra         $a1, $v0, 2
    ctx->pc = 0x39a0a4u;
    SET_GPR_S32(ctx, 5, SRA32(GPR_S32(ctx, 2), 2));
label_39a0a8:
    // 0x39a0a8: 0x228a6  .word       0x000228A6                   # xor         $a1, $zero, $v0 # 00000080 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x39a0a8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) ^ GPR_U64(ctx, 2));
label_39a0ac:
    // 0x39a0ac: 0x228c9  .word       0x000228C9                   # jalr        $a1, $zero # 000200C0 <InstrIdType: CPU_SPECIAL>
label_39a0b0:
    if (ctx->pc == 0x39A0B0u) {
        ctx->pc = 0x39A0B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39A0ACu;
        // 0x39a0b0: 0x228ec  .word       0x000228EC                   # dadd        $a1, $zero, $v0 # 000000C0 <InstrIdType: CPU_SPECIAL> (Delay Slot)
        { int64_t a = (int64_t)GPR_S64(ctx, 0); int64_t b = (int64_t)GPR_S64(ctx, 2); int64_t r = a + b; if (((a ^ b) >= 0) && ((a ^ r) < 0)) runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S64(ctx, 5, r); }
        ctx->in_delay_slot = false;
        ctx->pc = 0x39A0B4u;
        goto label_39a0b4;
    }
    ctx->pc = 0x39A0ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 0);
        SET_GPR_U32(ctx, 5, 0x39A0B4u);
        ctx->pc = 0x39A0B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39A0ACu;
        // 0x39a0b0: 0x228ec  .word       0x000228EC                   # dadd        $a1, $zero, $v0 # 000000C0 <InstrIdType: CPU_SPECIAL> (Delay Slot)
        { int64_t a = (int64_t)GPR_S64(ctx, 0); int64_t b = (int64_t)GPR_S64(ctx, 2); int64_t r = a + b; if (((a ^ b) >= 0) && ((a ^ r) < 0)) runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S64(ctx, 5, r); }
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39A0ACu, 0x39A0B4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x39A0B4u;
label_39a0b4:
    // 0x39a0b4: 0x2290f  .word       0x0002290F                   # sync # 00022800 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x39a0b4u;
    // SYNC instruction - memory barrier
// In recompiled code, we don't need explicit memory barriers
label_39a0b8:
    // 0x39a0b8: 0x22932  tlt         $zero, $v0, 164
    ctx->pc = 0x39a0b8u;
    if (GPR_S64(ctx, 0) < GPR_S64(ctx, 2)) { runtime->handleTrap(rdram, ctx); }
label_39a0bc:
    // 0x39a0bc: 0x22955  .word       0x00022955                   # INVALID     $zero, $v0, 0x2955 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x39a0bcu;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x15 at 0x39A0BC raw=0x00022955");
label_39a0c0:
    // 0x39a0c0: 0x22978  dsll        $a1, $v0, 5
    ctx->pc = 0x39a0c0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) << 5);
label_39a0c4:
    // 0x39a0c4: 0xffffffff  sd          $ra, -0x1($ra)
    ctx->pc = 0x39a0c4u;
    WRITE64(ADD32(GPR_U32(ctx, 31), 4294967295), GPR_U64(ctx, 31));
label_39a0c8:
    // 0x39a0c8: 0xffffffff  sd          $ra, -0x1($ra)
    ctx->pc = 0x39a0c8u;
    WRITE64(ADD32(GPR_U32(ctx, 31), 4294967295), GPR_U64(ctx, 31));
label_39a0cc:
    // 0x39a0cc: 0xffffffff  sd          $ra, -0x1($ra)
    ctx->pc = 0x39a0ccu;
    WRITE64(ADD32(GPR_U32(ctx, 31), 4294967295), GPR_U64(ctx, 31));
label_39a0d0:
    // 0x39a0d0: 0xffffffff  sd          $ra, -0x1($ra)
    ctx->pc = 0x39a0d0u;
    WRITE64(ADD32(GPR_U32(ctx, 31), 4294967295), GPR_U64(ctx, 31));
label_39a0d4:
    // 0x39a0d4: 0x22af5  .word       0x00022AF5                   # INVALID     $zero, $v0, 0x2AF5 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x39a0d4u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x35 at 0x39A0D4 raw=0x00022AF5");
label_39a0d8:
    // 0x39a0d8: 0x22b19  .word       0x00022B19                   # multu       $zero, $v0 # 00002B00 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x39a0d8u;
    { uint64_t result = (uint64_t)GPR_U32(ctx, 0) * (uint64_t)GPR_U32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
label_39a0dc:
    // 0x39a0dc: 0x22b3d  .word       0x00022B3D                   # INVALID     $zero, $v0, 0x2B3D # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x39a0dcu;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x3D at 0x39A0DC raw=0x00022B3D");
label_39a0e0:
    // 0x39a0e0: 0x1196  .word       0x00001196                   # dsrlv       $v0, $zero, $zero # 00000180 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x39a0e0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) >> (GPR_U32(ctx, 0) & 0x3F));
label_39a0e4:
    // 0x39a0e4: 0x226bd  .word       0x000226BD                   # INVALID     $zero, $v0, 0x26BD # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x39a0e4u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x3D at 0x39A0E4 raw=0x000226BD");
label_39a0e8:
    // 0x39a0e8: 0x226e0  .word       0x000226E0                   # add         $a0, $zero, $v0 # 000006C0 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x39a0e8u;
    {     int32_t rs_val = GPR_S32(ctx, 0);     int32_t rt_val = GPR_S32(ctx, 2);     int64_t result = (int64_t)rs_val + (int64_t)rt_val;     if (result > INT32_MAX || result < INT32_MIN) {         runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW);     } else {         SET_GPR_S32(ctx, 4, (int32_t)result);     } }
label_39a0ec:
    // 0x39a0ec: 0x22703  sra         $a0, $v0, 28
    ctx->pc = 0x39a0ecu;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 2), 28));
label_39a0f0:
    // 0x39a0f0: 0x22726  .word       0x00022726                   # xor         $a0, $zero, $v0 # 00000700 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x39a0f0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 0) ^ GPR_U64(ctx, 2));
label_39a0f4:
    // 0x39a0f4: 0x22749  .word       0x00022749                   # jalr        $a0, $zero # 00020740 <InstrIdType: CPU_SPECIAL>
label_39a0f8:
    if (ctx->pc == 0x39A0F8u) {
        ctx->pc = 0x39A0F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39A0F4u;
        // 0x39a0f8: 0x2276c  .word       0x0002276C                   # dadd        $a0, $zero, $v0 # 00000740 <InstrIdType: CPU_SPECIAL> (Delay Slot)
        { int64_t a = (int64_t)GPR_S64(ctx, 0); int64_t b = (int64_t)GPR_S64(ctx, 2); int64_t r = a + b; if (((a ^ b) >= 0) && ((a ^ r) < 0)) runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S64(ctx, 4, r); }
        ctx->in_delay_slot = false;
        ctx->pc = 0x39A0FCu;
        goto label_39a0fc;
    }
    ctx->pc = 0x39A0F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 0);
        SET_GPR_U32(ctx, 4, 0x39A0FCu);
        ctx->pc = 0x39A0F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39A0F4u;
        // 0x39a0f8: 0x2276c  .word       0x0002276C                   # dadd        $a0, $zero, $v0 # 00000740 <InstrIdType: CPU_SPECIAL> (Delay Slot)
        { int64_t a = (int64_t)GPR_S64(ctx, 0); int64_t b = (int64_t)GPR_S64(ctx, 2); int64_t r = a + b; if (((a ^ b) >= 0) && ((a ^ r) < 0)) runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S64(ctx, 4, r); }
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39A0F4u, 0x39A0FCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x39A0FCu;
label_39a0fc:
    // 0x39a0fc: 0x2278f  .word       0x0002278F                   # sync.p # 00022000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x39a0fcu;
    // SYNC instruction - memory barrier
// In recompiled code, we don't need explicit memory barriers
label_39a100:
    // 0x39a100: 0x227b2  tlt         $zero, $v0, 158
    ctx->pc = 0x39a100u;
    if (GPR_S64(ctx, 0) < GPR_S64(ctx, 2)) { runtime->handleTrap(rdram, ctx); }
label_39a104:
    // 0x39a104: 0x227d5  .word       0x000227D5                   # INVALID     $zero, $v0, 0x27D5 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x39a104u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x15 at 0x39A104 raw=0x000227D5");
label_39a108:
    // 0x39a108: 0x227f8  dsll        $a0, $v0, 31
    ctx->pc = 0x39a108u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) << 31);
label_39a10c:
    // 0x39a10c: 0x2281b  divu        $a1, $zero, $v0
    ctx->pc = 0x39a10cu;
    { uint32_t divisor = GPR_U32(ctx, 2); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 0) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 0) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,0); } }
label_39a110:
    // 0x39a110: 0x2283e  dsrl32      $a1, $v0, 0
    ctx->pc = 0x39a110u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) >> (32 + 0));
label_39a114:
    // 0x39a114: 0x22861  .word       0x00022861                   # addu        $a1, $zero, $v0 # 00000040 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x39a114u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), GPR_U32(ctx, 2)));
label_39a118:
    // 0x39a118: 0x22884  .word       0x00022884                   # sllv        $a1, $v0, $zero # 00000080 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x39a118u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 2), GPR_U32(ctx, 0) & 0x1F));
label_39a11c:
    // 0x39a11c: 0x228a7  .word       0x000228A7                   # nor         $a1, $zero, $v0 # 00000080 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x39a11cu;
    SET_GPR_U64(ctx, 5, ~(GPR_U64(ctx, 0) | GPR_U64(ctx, 2)));
label_39a120:
    // 0x39a120: 0x228ca  .word       0x000228CA                   # movz        $a1, $zero, $v0 # 000000C0 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x39a120u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 5, GPR_VEC(ctx, 0));
label_39a124:
    // 0x39a124: 0x228ed  .word       0x000228ED                   # daddu       $a1, $zero, $v0 # 000000C0 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x39a124u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 2));
label_39a128:
    // 0x39a128: 0x22910  .word       0x00022910                   # mfhi        $a1 # 00020100 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x39a128u;
    SET_GPR_U64(ctx, 5, ctx->hi);
label_39a12c:
    // 0x39a12c: 0x22933  tltu        $zero, $v0, 164
    ctx->pc = 0x39a12cu;
    if (GPR_U64(ctx, 0) < GPR_U64(ctx, 2)) { runtime->handleTrap(rdram, ctx); }
label_39a130:
    // 0x39a130: 0x22956  .word       0x00022956                   # dsrlv       $a1, $v0, $zero # 00000140 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x39a130u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) >> (GPR_U32(ctx, 0) & 0x3F));
label_39a134:
    // 0x39a134: 0x22979  .word       0x00022979                   # INVALID     $zero, $v0, 0x2979 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x39a134u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x39 at 0x39A134 raw=0x00022979");
label_39a138:
    // 0x39a138: 0xffffffff  sd          $ra, -0x1($ra)
    ctx->pc = 0x39a138u;
    WRITE64(ADD32(GPR_U32(ctx, 31), 4294967295), GPR_U64(ctx, 31));
label_39a13c:
    // 0x39a13c: 0xffffffff  sd          $ra, -0x1($ra)
    ctx->pc = 0x39a13cu;
    WRITE64(ADD32(GPR_U32(ctx, 31), 4294967295), GPR_U64(ctx, 31));
label_39a140:
    // 0x39a140: 0xffffffff  sd          $ra, -0x1($ra)
    ctx->pc = 0x39a140u;
    WRITE64(ADD32(GPR_U32(ctx, 31), 4294967295), GPR_U64(ctx, 31));
label_39a144:
    // 0x39a144: 0xffffffff  sd          $ra, -0x1($ra)
    ctx->pc = 0x39a144u;
    WRITE64(ADD32(GPR_U32(ctx, 31), 4294967295), GPR_U64(ctx, 31));
label_39a148:
    // 0x39a148: 0x22af6  tne         $zero, $v0, 171
    ctx->pc = 0x39a148u;
    if (GPR_U64(ctx, 0) != GPR_U64(ctx, 2)) { runtime->handleTrap(rdram, ctx); }
label_39a14c:
    // 0x39a14c: 0x22b1a  .word       0x00022B1A                   # div         $a1, $zero, $v0 # 00000300 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x39a14cu;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 0);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
label_39a150:
    // 0x39a150: 0x22b3e  dsrl32      $a1, $v0, 12
    ctx->pc = 0x39a150u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) >> (32 + 12));
label_39a154:
    // 0x39a154: 0x118f  .word       0x0000118F                   # sync # 00001000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x39a154u;
    // SYNC instruction - memory barrier
// In recompiled code, we don't need explicit memory barriers
label_39a158:
    // 0x39a158: 0x226be  dsrl32      $a0, $v0, 26
    ctx->pc = 0x39a158u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) >> (32 + 26));
label_39a15c:
    // 0x39a15c: 0x226e1  .word       0x000226E1                   # addu        $a0, $zero, $v0 # 000006C0 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x39a15cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), GPR_U32(ctx, 2)));
label_39a160:
    // 0x39a160: 0x22704  .word       0x00022704                   # sllv        $a0, $v0, $zero # 00000700 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x39a160u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), GPR_U32(ctx, 0) & 0x1F));
label_39a164:
    // 0x39a164: 0x22727  .word       0x00022727                   # nor         $a0, $zero, $v0 # 00000700 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x39a164u;
    SET_GPR_U64(ctx, 4, ~(GPR_U64(ctx, 0) | GPR_U64(ctx, 2)));
label_39a168:
    // 0x39a168: 0x2274a  .word       0x0002274A                   # movz        $a0, $zero, $v0 # 00000740 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x39a168u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 0));
label_39a16c:
    // 0x39a16c: 0x2276d  .word       0x0002276D                   # daddu       $a0, $zero, $v0 # 00000740 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x39a16cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 2));
label_39a170:
    // 0x39a170: 0x22790  .word       0x00022790                   # mfhi        $a0 # 00020780 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x39a170u;
    SET_GPR_U64(ctx, 4, ctx->hi);
label_39a174:
    // 0x39a174: 0x227b3  tltu        $zero, $v0, 158
    ctx->pc = 0x39a174u;
    if (GPR_U64(ctx, 0) < GPR_U64(ctx, 2)) { runtime->handleTrap(rdram, ctx); }
label_39a178:
    // 0x39a178: 0x227d6  .word       0x000227D6                   # dsrlv       $a0, $v0, $zero # 000007C0 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x39a178u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) >> (GPR_U32(ctx, 0) & 0x3F));
label_39a17c:
    // 0x39a17c: 0x227f9  .word       0x000227F9                   # INVALID     $zero, $v0, 0x27F9 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x39a17cu;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x39 at 0x39A17C raw=0x000227F9");
label_39a180:
    // 0x39a180: 0x2281c  .word       0x0002281C                   # dmult       $zero, $v0 # 00002800 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x39a180u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1C at 0x39A180 raw=0x0002281C");
label_39a184:
    // 0x39a184: 0x2283f  dsra32      $a1, $v0, 0
    ctx->pc = 0x39a184u;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 2) >> (32 + 0));
label_39a188:
    // 0x39a188: 0x22862  .word       0x00022862                   # neg         $a1, $v0 # 00000040 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x39a188u;
    { uint32_t tmp; bool ov; SUB32_OV(GPR_U32(ctx, 0), GPR_U32(ctx, 2), tmp, ov); if (ov) runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S32(ctx, 5, (int32_t)tmp); }
label_39a18c:
    // 0x39a18c: 0x22885  .word       0x00022885                   # INVALID     $zero, $v0, 0x2885 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x39a18cu;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x5 at 0x39A18C raw=0x00022885");
label_39a190:
    // 0x39a190: 0x228a8  .word       0x000228A8                   # mfsa        $a1 # 00020080 <InstrIdType: R5900_SPECIAL>
    ctx->pc = 0x39a190u;
    SET_GPR_U32(ctx, 5, ctx->sa);
label_39a194:
    // 0x39a194: 0x228cb  .word       0x000228CB                   # movn        $a1, $zero, $v0 # 000000C0 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x39a194u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 5, GPR_VEC(ctx, 0));
label_39a198:
    // 0x39a198: 0x228ee  .word       0x000228EE                   # dsub        $a1, $zero, $v0 # 000000C0 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x39a198u;
    { int64_t a = (int64_t)GPR_S64(ctx, 0); int64_t b = (int64_t)GPR_S64(ctx, 2); int64_t r = a - b; if (((a ^ b) < 0) && ((a ^ r) < 0)) runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S64(ctx, 5, r); }
label_39a19c:
    // 0x39a19c: 0x22911  .word       0x00022911                   # mthi        $zero # 00022900 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x39a19cu;
    ctx->hi = GPR_U64(ctx, 0);
label_39a1a0:
    // 0x39a1a0: 0x22934  teq         $zero, $v0, 164
    ctx->pc = 0x39a1a0u;
    if (GPR_U64(ctx, 0) == GPR_U64(ctx, 2)) { runtime->handleTrap(rdram, ctx); }
label_39a1a4:
    // 0x39a1a4: 0x22957  .word       0x00022957                   # dsrav       $a1, $v0, $zero # 00000140 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x39a1a4u;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 2) >> (GPR_U32(ctx, 0) & 0x3F));
label_39a1a8:
    // 0x39a1a8: 0x2297a  dsrl        $a1, $v0, 5
    ctx->pc = 0x39a1a8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) >> 5);
label_39a1ac:
    // 0x39a1ac: 0xffffffff  sd          $ra, -0x1($ra)
    ctx->pc = 0x39a1acu;
    WRITE64(ADD32(GPR_U32(ctx, 31), 4294967295), GPR_U64(ctx, 31));
label_39a1b0:
    // 0x39a1b0: 0xffffffff  sd          $ra, -0x1($ra)
    ctx->pc = 0x39a1b0u;
    WRITE64(ADD32(GPR_U32(ctx, 31), 4294967295), GPR_U64(ctx, 31));
label_39a1b4:
    // 0x39a1b4: 0xffffffff  sd          $ra, -0x1($ra)
    ctx->pc = 0x39a1b4u;
    WRITE64(ADD32(GPR_U32(ctx, 31), 4294967295), GPR_U64(ctx, 31));
label_39a1b8:
    // 0x39a1b8: 0xffffffff  sd          $ra, -0x1($ra)
    ctx->pc = 0x39a1b8u;
    WRITE64(ADD32(GPR_U32(ctx, 31), 4294967295), GPR_U64(ctx, 31));
label_39a1bc:
    // 0x39a1bc: 0x22af7  .word       0x00022AF7                   # INVALID     $zero, $v0, 0x2AF7 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x39a1bcu;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x37 at 0x39A1BC raw=0x00022AF7");
label_39a1c0:
    // 0x39a1c0: 0x22b1b  .word       0x00022B1B                   # divu        $a1, $zero, $v0 # 00000300 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x39a1c0u;
    { uint32_t divisor = GPR_U32(ctx, 2); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 0) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 0) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,0); } }
label_39a1c4:
    // 0x39a1c4: 0x22b3f  dsra32      $a1, $v0, 12
    ctx->pc = 0x39a1c4u;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 2) >> (32 + 12));
label_39a1c8:
    // 0x39a1c8: 0x4ff  dsra32      $zero, $zero, 19
    ctx->pc = 0x39a1c8u;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 19));
label_39a1cc:
    // 0x39a1cc: 0x226bf  dsra32      $a0, $v0, 26
    ctx->pc = 0x39a1ccu;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 2) >> (32 + 26));
label_39a1d0:
    // 0x39a1d0: 0x226e2  .word       0x000226E2                   # neg         $a0, $v0 # 000006C0 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x39a1d0u;
    { uint32_t tmp; bool ov; SUB32_OV(GPR_U32(ctx, 0), GPR_U32(ctx, 2), tmp, ov); if (ov) runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S32(ctx, 4, (int32_t)tmp); }
label_39a1d4:
    // 0x39a1d4: 0x22705  .word       0x00022705                   # INVALID     $zero, $v0, 0x2705 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x39a1d4u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x5 at 0x39A1D4 raw=0x00022705");
label_39a1d8:
    // 0x39a1d8: 0x22728  .word       0x00022728                   # mfsa        $a0 # 00020700 <InstrIdType: R5900_SPECIAL>
    ctx->pc = 0x39a1d8u;
    SET_GPR_U32(ctx, 4, ctx->sa);
label_39a1dc:
    // 0x39a1dc: 0x2274b  .word       0x0002274B                   # movn        $a0, $zero, $v0 # 00000740 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x39a1dcu;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 0));
label_39a1e0:
    // 0x39a1e0: 0x2276e  .word       0x0002276E                   # dsub        $a0, $zero, $v0 # 00000740 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x39a1e0u;
    { int64_t a = (int64_t)GPR_S64(ctx, 0); int64_t b = (int64_t)GPR_S64(ctx, 2); int64_t r = a - b; if (((a ^ b) < 0) && ((a ^ r) < 0)) runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S64(ctx, 4, r); }
label_39a1e4:
    // 0x39a1e4: 0x22791  .word       0x00022791                   # mthi        $zero # 00022780 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x39a1e4u;
    ctx->hi = GPR_U64(ctx, 0);
label_39a1e8:
    // 0x39a1e8: 0x227b4  teq         $zero, $v0, 158
    ctx->pc = 0x39a1e8u;
    if (GPR_U64(ctx, 0) == GPR_U64(ctx, 2)) { runtime->handleTrap(rdram, ctx); }
label_39a1ec:
    // 0x39a1ec: 0x227d7  .word       0x000227D7                   # dsrav       $a0, $v0, $zero # 000007C0 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x39a1ecu;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 2) >> (GPR_U32(ctx, 0) & 0x3F));
label_39a1f0:
    // 0x39a1f0: 0x227fa  dsrl        $a0, $v0, 31
    ctx->pc = 0x39a1f0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) >> 31);
label_39a1f4:
    // 0x39a1f4: 0x2281d  .word       0x0002281D                   # dmultu      $zero, $v0 # 00002800 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x39a1f4u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1D at 0x39A1F4 raw=0x0002281D");
label_39a1f8:
    // 0x39a1f8: 0x22840  sll         $a1, $v0, 1
    ctx->pc = 0x39a1f8u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
label_39a1fc:
    // 0x39a1fc: 0x22863  .word       0x00022863                   # negu        $a1, $v0 # 00000040 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x39a1fcu;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 2)));
label_39a200:
    // 0x39a200: 0x22886  .word       0x00022886                   # srlv        $a1, $v0, $zero # 00000080 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x39a200u;
    SET_GPR_S32(ctx, 5, (int32_t)SRL32(GPR_U32(ctx, 2), GPR_U32(ctx, 0) & 0x1F));
label_39a204:
    // 0x39a204: 0x228a9  .word       0x000228A9                   # mtsa        $zero # 00022880 <InstrIdType: R5900_SPECIAL>
    ctx->pc = 0x39a204u;
    ctx->sa = GPR_U32(ctx, 0) & 0x7F;
label_39a208:
    // 0x39a208: 0x228cc  .word       0x000228CC                   # syscall     163 # 00020000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x39a208u;
    ctx->pc = 0x39A20Cu;
runtime->handleSyscall(rdram, ctx, 0x8A3u);
label_39a20c:
    // 0x39a20c: 0x228ef  .word       0x000228EF                   # dsubu       $a1, $zero, $v0 # 000000C0 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x39a20cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) - GPR_U64(ctx, 2));
label_39a210:
    // 0x39a210: 0x22912  .word       0x00022912                   # mflo        $a1 # 00020100 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x39a210u;
    SET_GPR_U64(ctx, 5, ctx->lo);
label_39a214:
    // 0x39a214: 0x22935  .word       0x00022935                   # INVALID     $zero, $v0, 0x2935 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x39a214u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x35 at 0x39A214 raw=0x00022935");
label_39a218:
    // 0x39a218: 0x22958  .word       0x00022958                   # mult        $a1, $zero, $v0 # 00000140 <InstrIdType: R5900_SPECIAL>
    ctx->pc = 0x39a218u;
    { int64_t result = (int64_t)GPR_S32(ctx, 0) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
label_39a21c:
    // 0x39a21c: 0x2297b  dsra        $a1, $v0, 5
    ctx->pc = 0x39a21cu;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 2) >> 5);
label_39a220:
    // 0x39a220: 0xffffffff  sd          $ra, -0x1($ra)
    ctx->pc = 0x39a220u;
    WRITE64(ADD32(GPR_U32(ctx, 31), 4294967295), GPR_U64(ctx, 31));
label_39a224:
    // 0x39a224: 0xffffffff  sd          $ra, -0x1($ra)
    ctx->pc = 0x39a224u;
    WRITE64(ADD32(GPR_U32(ctx, 31), 4294967295), GPR_U64(ctx, 31));
label_39a228:
    // 0x39a228: 0xffffffff  sd          $ra, -0x1($ra)
    ctx->pc = 0x39a228u;
    WRITE64(ADD32(GPR_U32(ctx, 31), 4294967295), GPR_U64(ctx, 31));
label_39a22c:
    // 0x39a22c: 0xffffffff  sd          $ra, -0x1($ra)
    ctx->pc = 0x39a22cu;
    WRITE64(ADD32(GPR_U32(ctx, 31), 4294967295), GPR_U64(ctx, 31));
label_39a230:
    // 0x39a230: 0x22af8  dsll        $a1, $v0, 11
    ctx->pc = 0x39a230u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) << 11);
label_39a234:
    // 0x39a234: 0x22b1c  .word       0x00022B1C                   # dmult       $zero, $v0 # 00002B00 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x39a234u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1C at 0x39A234 raw=0x00022B1C");
label_39a238:
    // 0x39a238: 0x22b40  sll         $a1, $v0, 13
    ctx->pc = 0x39a238u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 2), 13));
label_39a23c:
    // 0x39a23c: 0x1193  .word       0x00001193                   # mtlo        $zero # 00001180 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x39a23cu;
    ctx->lo = GPR_U64(ctx, 0);
label_39a240:
    // 0x39a240: 0x226c0  sll         $a0, $v0, 27
    ctx->pc = 0x39a240u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 27));
label_39a244:
    // 0x39a244: 0x226e3  .word       0x000226E3                   # negu        $a0, $v0 # 000006C0 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x39a244u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 2)));
label_39a248:
    // 0x39a248: 0x22706  .word       0x00022706                   # srlv        $a0, $v0, $zero # 00000700 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x39a248u;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 2), GPR_U32(ctx, 0) & 0x1F));
label_39a24c:
    // 0x39a24c: 0x22729  .word       0x00022729                   # mtsa        $zero # 00022700 <InstrIdType: R5900_SPECIAL>
    ctx->pc = 0x39a24cu;
    ctx->sa = GPR_U32(ctx, 0) & 0x7F;
label_39a250:
    // 0x39a250: 0x2274c  .word       0x0002274C                   # syscall     157 # 00020000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x39a250u;
    ctx->pc = 0x39A254u;
runtime->handleSyscall(rdram, ctx, 0x89Du);
label_39a254:
    // 0x39a254: 0x2276f  .word       0x0002276F                   # dsubu       $a0, $zero, $v0 # 00000740 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x39a254u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 0) - GPR_U64(ctx, 2));
label_39a258:
    // 0x39a258: 0x22792  .word       0x00022792                   # mflo        $a0 # 00020780 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x39a258u;
    SET_GPR_U64(ctx, 4, ctx->lo);
label_39a25c:
    // 0x39a25c: 0x227b5  .word       0x000227B5                   # INVALID     $zero, $v0, 0x27B5 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x39a25cu;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x35 at 0x39A25C raw=0x000227B5");
label_39a260:
    // 0x39a260: 0x227d8  .word       0x000227D8                   # mult        $a0, $zero, $v0 # 000007C0 <InstrIdType: R5900_SPECIAL>
    ctx->pc = 0x39a260u;
    { int64_t result = (int64_t)GPR_S32(ctx, 0) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
label_39a264:
    // 0x39a264: 0x227fb  dsra        $a0, $v0, 31
    ctx->pc = 0x39a264u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 2) >> 31);
label_39a268:
    // 0x39a268: 0x2281e  ddiv        $a1, $zero, $v0
    ctx->pc = 0x39a268u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1E at 0x39A268 raw=0x0002281E");
label_39a26c:
    // 0x39a26c: 0x22841  .word       0x00022841                   # INVALID     $zero, $v0, 0x2841 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x39a26cu;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x39A26C raw=0x00022841");
label_39a270:
    // 0x39a270: 0x22864  .word       0x00022864                   # and         $a1, $zero, $v0 # 00000040 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x39a270u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) & GPR_U64(ctx, 2));
label_39a274:
    // 0x39a274: 0x22887  .word       0x00022887                   # srav        $a1, $v0, $zero # 00000080 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x39a274u;
    SET_GPR_S32(ctx, 5, SRA32(GPR_S32(ctx, 2), GPR_U32(ctx, 0) & 0x1F));
label_39a278:
    // 0x39a278: 0x228aa  .word       0x000228AA                   # slt         $a1, $zero, $v0 # 00000080 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x39a278u;
    SET_GPR_U64(ctx, 5, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_39a27c:
    // 0x39a27c: 0x228cd  break       2, 163
    ctx->pc = 0x39a27cu;
    runtime->handleBreak(rdram, ctx);
label_39a280:
    // 0x39a280: 0x228f0  tge         $zero, $v0, 163
    ctx->pc = 0x39a280u;
    if (GPR_S64(ctx, 0) >= GPR_S64(ctx, 2)) { runtime->handleTrap(rdram, ctx); }
label_39a284:
    // 0x39a284: 0x22913  .word       0x00022913                   # mtlo        $zero # 00022900 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x39a284u;
    ctx->lo = GPR_U64(ctx, 0);
label_39a288:
    // 0x39a288: 0x22936  tne         $zero, $v0, 164
    ctx->pc = 0x39a288u;
    if (GPR_U64(ctx, 0) != GPR_U64(ctx, 2)) { runtime->handleTrap(rdram, ctx); }
label_39a28c:
    // 0x39a28c: 0x22959  .word       0x00022959                   # multu       $zero, $v0 # 00002940 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x39a28cu;
    { uint64_t result = (uint64_t)GPR_U32(ctx, 0) * (uint64_t)GPR_U32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
label_39a290:
    // 0x39a290: 0x2297c  dsll32      $a1, $v0, 5
    ctx->pc = 0x39a290u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) << (32 + 5));
label_39a294:
    // 0x39a294: 0xffffffff  sd          $ra, -0x1($ra)
    ctx->pc = 0x39a294u;
    WRITE64(ADD32(GPR_U32(ctx, 31), 4294967295), GPR_U64(ctx, 31));
label_39a298:
    // 0x39a298: 0xffffffff  sd          $ra, -0x1($ra)
    ctx->pc = 0x39a298u;
    WRITE64(ADD32(GPR_U32(ctx, 31), 4294967295), GPR_U64(ctx, 31));
label_39a29c:
    // 0x39a29c: 0xffffffff  sd          $ra, -0x1($ra)
    ctx->pc = 0x39a29cu;
    WRITE64(ADD32(GPR_U32(ctx, 31), 4294967295), GPR_U64(ctx, 31));
label_39a2a0:
    // 0x39a2a0: 0xffffffff  sd          $ra, -0x1($ra)
    ctx->pc = 0x39a2a0u;
    WRITE64(ADD32(GPR_U32(ctx, 31), 4294967295), GPR_U64(ctx, 31));
label_39a2a4:
    // 0x39a2a4: 0x22af9  .word       0x00022AF9                   # INVALID     $zero, $v0, 0x2AF9 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x39a2a4u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x39 at 0x39A2A4 raw=0x00022AF9");
label_39a2a8:
    // 0x39a2a8: 0x22b1d  .word       0x00022B1D                   # dmultu      $zero, $v0 # 00002B00 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x39a2a8u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1D at 0x39A2A8 raw=0x00022B1D");
label_39a2ac:
    // 0x39a2ac: 0x22b41  .word       0x00022B41                   # INVALID     $zero, $v0, 0x2B41 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x39a2acu;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x39A2AC raw=0x00022B41");
label_39a2b0:
    // 0x39a2b0: 0x30165  .word       0x00030165                   # or          $zero, $zero, $v1 # 00000140 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x39a2b0u;
    SET_GPR_U64(ctx, 0, GPR_U64(ctx, 0) | GPR_U64(ctx, 3));
label_39a2b4:
    // 0x39a2b4: 0x30166  .word       0x00030166                   # xor         $zero, $zero, $v1 # 00000140 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x39a2b4u;
    SET_GPR_U64(ctx, 0, GPR_U64(ctx, 0) ^ GPR_U64(ctx, 3));
label_39a2b8:
    // 0x39a2b8: 0x30167  .word       0x00030167                   # nor         $zero, $zero, $v1 # 00000140 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x39a2b8u;
    SET_GPR_U64(ctx, 0, ~(GPR_U64(ctx, 0) | GPR_U64(ctx, 3)));
label_39a2bc:
    // 0x39a2bc: 0x30168  .word       0x00030168                   # mfsa        $zero # 00030140 <InstrIdType: R5900_SPECIAL>
    ctx->pc = 0x39a2bcu;
    SET_GPR_U32(ctx, 0, ctx->sa);
label_39a2c0:
    // 0x39a2c0: 0x3016a  .word       0x0003016A                   # slt         $zero, $zero, $v1 # 00000140 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x39a2c0u;
    SET_GPR_U64(ctx, 0, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
label_39a2c4:
    // 0x39a2c4: 0x30169  .word       0x00030169                   # mtsa        $zero # 00030140 <InstrIdType: R5900_SPECIAL>
    ctx->pc = 0x39a2c4u;
    ctx->sa = GPR_U32(ctx, 0) & 0x7F;
label_39a2c8:
    // 0x39a2c8: 0x0  nop
    ctx->pc = 0x39a2c8u;
    // NOP
label_39a2cc:
    // 0x39a2cc: 0x0  nop
    ctx->pc = 0x39a2ccu;
    // NOP
label_39a2d0:
    // 0x39a2d0: 0xffffffff  sd          $ra, -0x1($ra)
    ctx->pc = 0x39a2d0u;
    WRITE64(ADD32(GPR_U32(ctx, 31), 4294967295), GPR_U64(ctx, 31));
label_39a2d4:
    // 0x39a2d4: 0xffffffff  sd          $ra, -0x1($ra)
    ctx->pc = 0x39a2d4u;
    WRITE64(ADD32(GPR_U32(ctx, 31), 4294967295), GPR_U64(ctx, 31));
label_39a2d8:
    // 0x39a2d8: 0xffffffff  sd          $ra, -0x1($ra)
    ctx->pc = 0x39a2d8u;
    WRITE64(ADD32(GPR_U32(ctx, 31), 4294967295), GPR_U64(ctx, 31));
label_39a2dc:
    // 0x39a2dc: 0x0  nop
    ctx->pc = 0x39a2dcu;
    // NOP
label_39a2e0:
    // 0x39a2e0: 0x0  nop
    ctx->pc = 0x39a2e0u;
    // NOP
label_39a2e4:
    // 0x39a2e4: 0x0  nop
    ctx->pc = 0x39a2e4u;
    // NOP
label_39a2e8:
    // 0x39a2e8: 0xffffffff  sd          $ra, -0x1($ra)
    ctx->pc = 0x39a2e8u;
    WRITE64(ADD32(GPR_U32(ctx, 31), 4294967295), GPR_U64(ctx, 31));
label_39a2ec:
    // 0x39a2ec: 0xffffffff  sd          $ra, -0x1($ra)
    ctx->pc = 0x39a2ecu;
    WRITE64(ADD32(GPR_U32(ctx, 31), 4294967295), GPR_U64(ctx, 31));
label_39a2f0:
    // 0x39a2f0: 0xffffffff  sd          $ra, -0x1($ra)
    ctx->pc = 0x39a2f0u;
    WRITE64(ADD32(GPR_U32(ctx, 31), 4294967295), GPR_U64(ctx, 31));
label_39a2f4:
    // 0x39a2f4: 0x0  nop
    ctx->pc = 0x39a2f4u;
    // NOP
label_39a2f8:
    // 0x39a2f8: 0x0  nop
    ctx->pc = 0x39a2f8u;
    // NOP
label_39a2fc:
    // 0x39a2fc: 0x0  nop
    ctx->pc = 0x39a2fcu;
    // NOP
label_39a300:
    // 0x39a300: 0xffffffff  sd          $ra, -0x1($ra)
    ctx->pc = 0x39a300u;
    WRITE64(ADD32(GPR_U32(ctx, 31), 4294967295), GPR_U64(ctx, 31));
label_39a304:
    // 0x39a304: 0xffffffff  sd          $ra, -0x1($ra)
    ctx->pc = 0x39a304u;
    WRITE64(ADD32(GPR_U32(ctx, 31), 4294967295), GPR_U64(ctx, 31));
label_39a308:
    // 0x39a308: 0xffffffff  sd          $ra, -0x1($ra)
    ctx->pc = 0x39a308u;
    WRITE64(ADD32(GPR_U32(ctx, 31), 4294967295), GPR_U64(ctx, 31));
label_39a30c:
    // 0x39a30c: 0x0  nop
    ctx->pc = 0x39a30cu;
    // NOP
label_39a310:
    // 0x39a310: 0x0  nop
    ctx->pc = 0x39a310u;
    // NOP
label_39a314:
    // 0x39a314: 0x0  nop
    ctx->pc = 0x39a314u;
    // NOP
label_39a318:
    // 0x39a318: 0xffffffff  sd          $ra, -0x1($ra)
    ctx->pc = 0x39a318u;
    WRITE64(ADD32(GPR_U32(ctx, 31), 4294967295), GPR_U64(ctx, 31));
label_39a31c:
    // 0x39a31c: 0xffffffff  sd          $ra, -0x1($ra)
    ctx->pc = 0x39a31cu;
    WRITE64(ADD32(GPR_U32(ctx, 31), 4294967295), GPR_U64(ctx, 31));
label_39a320:
    // 0x39a320: 0xffffffff  sd          $ra, -0x1($ra)
    ctx->pc = 0x39a320u;
    WRITE64(ADD32(GPR_U32(ctx, 31), 4294967295), GPR_U64(ctx, 31));
label_39a324:
    // 0x39a324: 0x0  nop
    ctx->pc = 0x39a324u;
    // NOP
label_39a328:
    // 0x39a328: 0x0  nop
    ctx->pc = 0x39a328u;
    // NOP
label_39a32c:
    // 0x39a32c: 0x0  nop
    ctx->pc = 0x39a32cu;
    // NOP
label_39a330:
    // 0x39a330: 0xffffffff  sd          $ra, -0x1($ra)
    ctx->pc = 0x39a330u;
    WRITE64(ADD32(GPR_U32(ctx, 31), 4294967295), GPR_U64(ctx, 31));
label_39a334:
    // 0x39a334: 0xffffffff  sd          $ra, -0x1($ra)
    ctx->pc = 0x39a334u;
    WRITE64(ADD32(GPR_U32(ctx, 31), 4294967295), GPR_U64(ctx, 31));
label_39a338:
    // 0x39a338: 0xffffffff  sd          $ra, -0x1($ra)
    ctx->pc = 0x39a338u;
    WRITE64(ADD32(GPR_U32(ctx, 31), 4294967295), GPR_U64(ctx, 31));
label_39a33c:
    // 0x39a33c: 0x0  nop
    ctx->pc = 0x39a33cu;
    // NOP
label_39a340:
    // 0x39a340: 0x0  nop
    ctx->pc = 0x39a340u;
    // NOP
label_39a344:
    // 0x39a344: 0x0  nop
    ctx->pc = 0x39a344u;
    // NOP
label_39a348:
    // 0x39a348: 0x224ba  dsrl        $a0, $v0, 18
    ctx->pc = 0x39a348u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) >> 18);
label_39a34c:
    // 0x39a34c: 0x2251d  .word       0x0002251D                   # dmultu      $zero, $v0 # 00002500 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x39a34cu;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1D at 0x39A34C raw=0x0002251D");
label_39a350:
    // 0x39a350: 0x2251d  .word       0x0002251D                   # dmultu      $zero, $v0 # 00002500 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x39a350u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1D at 0x39A350 raw=0x0002251D");
label_39a354:
    // 0x39a354: 0x0  nop
    ctx->pc = 0x39a354u;
    // NOP
label_39a358:
    // 0x39a358: 0x0  nop
    ctx->pc = 0x39a358u;
    // NOP
label_39a35c:
    // 0x39a35c: 0x0  nop
    ctx->pc = 0x39a35cu;
    // NOP
label_39a360:
    // 0x39a360: 0x3231f0  tge         $at, $s2, 199
    ctx->pc = 0x39a360u;
    if (GPR_S64(ctx, 1) >= GPR_S64(ctx, 18)) { runtime->handleTrap(rdram, ctx); }
label_39a364:
    // 0x39a364: 0x323180  .word       0x00323180                   # sll         $a2, $s2, 6 # 00200000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x39a364u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 18), 6));
label_39a368:
    // 0x39a368: 0x3230f0  tge         $at, $s2, 195
    ctx->pc = 0x39a368u;
    if (GPR_S64(ctx, 1) >= GPR_S64(ctx, 18)) { runtime->handleTrap(rdram, ctx); }
label_39a36c:
    // 0x39a36c: 0x3211b0  tge         $at, $s2, 70
    ctx->pc = 0x39a36cu;
    if (GPR_S64(ctx, 1) >= GPR_S64(ctx, 18)) { runtime->handleTrap(rdram, ctx); }
label_39a370:
    // 0x39a370: 0x0  nop
    ctx->pc = 0x39a370u;
    // NOP
label_39a374:
    // 0x39a374: 0x0  nop
    ctx->pc = 0x39a374u;
    // NOP
label_39a378:
    // 0x39a378: 0x0  nop
    ctx->pc = 0x39a378u;
    // NOP
label_39a37c:
    // 0x39a37c: 0x0  nop
    ctx->pc = 0x39a37cu;
    // NOP
label_39a380:
    // 0x39a380: 0x321880  .word       0x00321880                   # sll         $v1, $s2, 2 # 00200000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x39a380u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
label_39a384:
    // 0x39a384: 0x3217f0  tge         $at, $s2, 95
    ctx->pc = 0x39a384u;
    if (GPR_S64(ctx, 1) >= GPR_S64(ctx, 18)) { runtime->handleTrap(rdram, ctx); }
label_39a388:
    // 0x39a388: 0x3215c0  .word       0x003215C0                   # sll         $v0, $s2, 23 # 00200000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x39a388u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 18), 23));
label_39a38c:
    // 0x39a38c: 0x321500  .word       0x00321500                   # sll         $v0, $s2, 20 # 00200000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x39a38cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 18), 20));
label_39a390:
    // 0x39a390: 0x3214c0  .word       0x003214C0                   # sll         $v0, $s2, 19 # 00200000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x39a390u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 18), 19));
label_39a394:
    // 0x39a394: 0x3211f0  tge         $at, $s2, 71
    ctx->pc = 0x39a394u;
    if (GPR_S64(ctx, 1) >= GPR_S64(ctx, 18)) { runtime->handleTrap(rdram, ctx); }
label_39a398:
    // 0x39a398: 0x3211b0  tge         $at, $s2, 70
    ctx->pc = 0x39a398u;
    if (GPR_S64(ctx, 1) >= GPR_S64(ctx, 18)) { runtime->handleTrap(rdram, ctx); }
label_39a39c:
    // 0x39a39c: 0x0  nop
    ctx->pc = 0x39a39cu;
    // NOP
label_39a3a0:
    // 0x39a3a0: 0x39a360  .word       0x0039A360                   # add         $s4, $at, $t9 # 00000340 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x39a3a0u;
    {     int32_t rs_val = GPR_S32(ctx, 1);     int32_t rt_val = GPR_S32(ctx, 25);     int64_t result = (int64_t)rs_val + (int64_t)rt_val;     if (result > INT32_MAX || result < INT32_MIN) {         runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW);     } else {         SET_GPR_S32(ctx, 20, (int32_t)result);     } }
label_39a3a4:
    // 0x39a3a4: 0x39a380  .word       0x0039A380                   # sll         $s4, $t9, 14 # 00200000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x39a3a4u;
    SET_GPR_S32(ctx, 20, (int32_t)SLL32(GPR_U32(ctx, 25), 14));
label_39a3a8:
    // 0x39a3a8: 0x0  nop
    ctx->pc = 0x39a3a8u;
    // NOP
label_39a3ac:
    // 0x39a3ac: 0x0  nop
    ctx->pc = 0x39a3acu;
    // NOP
label_39a3b0:
    // 0x39a3b0: 0xf  sync
    ctx->pc = 0x39a3b0u;
    // SYNC instruction - memory barrier
// In recompiled code, we don't need explicit memory barriers
label_39a3b4:
    // 0x39a3b4: 0x10  mfhi        $zero
    ctx->pc = 0x39a3b4u;
    SET_GPR_U64(ctx, 0, ctx->hi);
label_39a3b8:
    // 0x39a3b8: 0x11  mthi        $zero
    ctx->pc = 0x39a3b8u;
    ctx->hi = GPR_U64(ctx, 0);
label_39a3bc:
    // 0x39a3bc: 0x12  mflo        $zero
    ctx->pc = 0x39a3bcu;
    SET_GPR_U64(ctx, 0, ctx->lo);
label_39a3c0:
    // 0x39a3c0: 0x13  mtlo        $zero
    ctx->pc = 0x39a3c0u;
    ctx->lo = GPR_U64(ctx, 0);
label_39a3c4:
    // 0x39a3c4: 0x0  nop
    ctx->pc = 0x39a3c4u;
    // NOP
label_39a3c8:
    // 0x39a3c8: 0x0  nop
    ctx->pc = 0x39a3c8u;
    // NOP
label_39a3cc:
    // 0x39a3cc: 0x0  nop
    ctx->pc = 0x39a3ccu;
    // NOP
label_39a3d0:
    // 0x39a3d0: 0x5cda60  .word       0x005CDA60                   # add         $k1, $v0, $gp # 00000240 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x39a3d0u;
    {     int32_t rs_val = GPR_S32(ctx, 2);     int32_t rt_val = GPR_S32(ctx, 28);     int64_t result = (int64_t)rs_val + (int64_t)rt_val;     if (result > INT32_MAX || result < INT32_MIN) {         runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW);     } else {         SET_GPR_S32(ctx, 27, (int32_t)result);     } }
label_39a3d4:
    // 0x39a3d4: 0x5cd898  .word       0x005CD898                   # mult        $k1, $v0, $gp # 00000080 <InstrIdType: R5900_SPECIAL>
    ctx->pc = 0x39a3d4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 28); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 27, (int32_t)result); }
label_39a3d8:
    // 0x39a3d8: 0x5cd9d4  .word       0x005CD9D4                   # dsllv       $k1, $gp, $v0 # 000001C0 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x39a3d8u;
    SET_GPR_U64(ctx, 27, GPR_U64(ctx, 28) << (GPR_U32(ctx, 2) & 0x3F));
label_39a3dc:
    // 0x39a3dc: 0x0  nop
    ctx->pc = 0x39a3dcu;
    // NOP
label_39a3e0:
    // 0x39a3e0: 0x5ccdf4  teq         $v0, $gp, 823
    ctx->pc = 0x39a3e0u;
    if (GPR_U64(ctx, 2) == GPR_U64(ctx, 28)) { runtime->handleTrap(rdram, ctx); }
label_39a3e4:
    // 0x39a3e4: 0x5cda1c  .word       0x005CDA1C                   # dmult       $v0, $gp # 0000DA00 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x39a3e4u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1C at 0x39A3E4 raw=0x005CDA1C");
label_39a3e8:
    // 0x39a3e8: 0x5cdf0c  .word       0x005CDF0C                   # syscall     892 # 005C0000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x39a3e8u;
    ctx->pc = 0x39A3ECu;
runtime->handleSyscall(rdram, ctx, 0x1737Cu);
label_39a3ec:
    // 0x39a3ec: 0x5cdfb0  tge         $v0, $gp, 894
    ctx->pc = 0x39a3ecu;
    if (GPR_S64(ctx, 2) >= GPR_S64(ctx, 28)) { runtime->handleTrap(rdram, ctx); }
label_39a3f0:
    // 0x39a3f0: 0x5cda1c  .word       0x005CDA1C                   # dmult       $v0, $gp # 0000DA00 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x39a3f0u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1C at 0x39A3F0 raw=0x005CDA1C");
label_39a3f4:
    // 0x39a3f4: 0x5cd9d4  .word       0x005CD9D4                   # dsllv       $k1, $gp, $v0 # 000001C0 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x39a3f4u;
    SET_GPR_U64(ctx, 27, GPR_U64(ctx, 28) << (GPR_U32(ctx, 2) & 0x3F));
label_39a3f8:
    // 0x39a3f8: 0x5ccdf4  teq         $v0, $gp, 823
    ctx->pc = 0x39a3f8u;
    if (GPR_U64(ctx, 2) == GPR_U64(ctx, 28)) { runtime->handleTrap(rdram, ctx); }
label_39a3fc:
    // 0x39a3fc: 0x5cda60  .word       0x005CDA60                   # add         $k1, $v0, $gp # 00000240 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x39a3fcu;
    {     int32_t rs_val = GPR_S32(ctx, 2);     int32_t rt_val = GPR_S32(ctx, 28);     int64_t result = (int64_t)rs_val + (int64_t)rt_val;     if (result > INT32_MAX || result < INT32_MIN) {         runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW);     } else {         SET_GPR_S32(ctx, 27, (int32_t)result);     } }
label_39a400:
    // 0x39a400: 0x5cd898  .word       0x005CD898                   # mult        $k1, $v0, $gp # 00000080 <InstrIdType: R5900_SPECIAL>
    ctx->pc = 0x39a400u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 28); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 27, (int32_t)result); }
label_39a404:
    // 0x39a404: 0x5cdf0c  .word       0x005CDF0C                   # syscall     892 # 005C0000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x39a404u;
    ctx->pc = 0x39A408u;
runtime->handleSyscall(rdram, ctx, 0x1737Cu);
label_39a408:
    // 0x39a408: 0x5cdfb0  tge         $v0, $gp, 894
    ctx->pc = 0x39a408u;
    if (GPR_S64(ctx, 2) >= GPR_S64(ctx, 28)) { runtime->handleTrap(rdram, ctx); }
label_39a40c:
    // 0x39a40c: 0x0  nop
    ctx->pc = 0x39a40cu;
    // NOP
label_39a410:
    // 0x39a410: 0x5cde28  .word       0x005CDE28                   # mfsa        $k1 # 005C0600 <InstrIdType: R5900_SPECIAL>
    ctx->pc = 0x39a410u;
    SET_GPR_U32(ctx, 27, ctx->sa);
label_39a414:
    // 0x39a414: 0x5cda60  .word       0x005CDA60                   # add         $k1, $v0, $gp # 00000240 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x39a414u;
    {     int32_t rs_val = GPR_S32(ctx, 2);     int32_t rt_val = GPR_S32(ctx, 28);     int64_t result = (int64_t)rs_val + (int64_t)rt_val;     if (result > INT32_MAX || result < INT32_MIN) {         runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW);     } else {         SET_GPR_S32(ctx, 27, (int32_t)result);     } }
label_39a418:
    // 0x39a418: 0x5cd898  .word       0x005CD898                   # mult        $k1, $v0, $gp # 00000080 <InstrIdType: R5900_SPECIAL>
    ctx->pc = 0x39a418u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 28); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 27, (int32_t)result); }
label_39a41c:
    // 0x39a41c: 0x5cd9d4  .word       0x005CD9D4                   # dsllv       $k1, $gp, $v0 # 000001C0 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x39a41cu;
    SET_GPR_U64(ctx, 27, GPR_U64(ctx, 28) << (GPR_U32(ctx, 2) & 0x3F));
label_39a420:
    // 0x39a420: 0x5ccdf4  teq         $v0, $gp, 823
    ctx->pc = 0x39a420u;
    if (GPR_U64(ctx, 2) == GPR_U64(ctx, 28)) { runtime->handleTrap(rdram, ctx); }
label_39a424:
    // 0x39a424: 0x5cdf88  .word       0x005CDF88                   # jr          $v0 # 001CDF80 <InstrIdType: CPU_SPECIAL>
label_39a428:
    if (ctx->pc == 0x39A428u) {
        ctx->pc = 0x39A428u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39A424u;
        // 0x39a428: 0x5cde84  .word       0x005CDE84                   # sllv        $k1, $gp, $v0 # 00000680 <InstrIdType: CPU_SPECIAL> (Delay Slot)
        SET_GPR_S32(ctx, 27, (int32_t)SLL32(GPR_U32(ctx, 28), GPR_U32(ctx, 2) & 0x1F));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39A42Cu;
        goto label_39a42c;
    }
    ctx->pc = 0x39A424u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        ctx->pc = 0x39A428u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39A424u;
        // 0x39a428: 0x5cde84  .word       0x005CDE84                   # sllv        $k1, $gp, $v0 # 00000680 <InstrIdType: CPU_SPECIAL> (Delay Slot)
        SET_GPR_S32(ctx, 27, (int32_t)SLL32(GPR_U32(ctx, 28), GPR_U32(ctx, 2) & 0x1F));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39A424u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x39A42Cu;
label_39a42c:
    // 0x39a42c: 0x0  nop
    ctx->pc = 0x39a42cu;
    // NOP
label_39a430:
    // 0x39a430: 0x5cdef4  teq         $v0, $gp, 891
    ctx->pc = 0x39a430u;
    if (GPR_U64(ctx, 2) == GPR_U64(ctx, 28)) { runtime->handleTrap(rdram, ctx); }
label_39a434:
    // 0x39a434: 0x5cd898  .word       0x005CD898                   # mult        $k1, $v0, $gp # 00000080 <InstrIdType: R5900_SPECIAL>
    ctx->pc = 0x39a434u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 28); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 27, (int32_t)result); }
label_39a438:
    // 0x39a438: 0x5cda60  .word       0x005CDA60                   # add         $k1, $v0, $gp # 00000240 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x39a438u;
    {     int32_t rs_val = GPR_S32(ctx, 2);     int32_t rt_val = GPR_S32(ctx, 28);     int64_t result = (int64_t)rs_val + (int64_t)rt_val;     if (result > INT32_MAX || result < INT32_MIN) {         runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW);     } else {         SET_GPR_S32(ctx, 27, (int32_t)result);     } }
label_39a43c:
    // 0x39a43c: 0x5ccdf4  teq         $v0, $gp, 823
    ctx->pc = 0x39a43cu;
    if (GPR_U64(ctx, 2) == GPR_U64(ctx, 28)) { runtime->handleTrap(rdram, ctx); }
label_39a440:
    // 0x39a440: 0x5cde18  .word       0x005CDE18                   # mult        $k1, $v0, $gp # 00000600 <InstrIdType: R5900_SPECIAL>
    ctx->pc = 0x39a440u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 28); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 27, (int32_t)result); }
label_39a444:
    // 0x39a444: 0x5cd898  .word       0x005CD898                   # mult        $k1, $v0, $gp # 00000080 <InstrIdType: R5900_SPECIAL>
    ctx->pc = 0x39a444u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 28); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 27, (int32_t)result); }
label_39a448:
    // 0x39a448: 0x5cda60  .word       0x005CDA60                   # add         $k1, $v0, $gp # 00000240 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x39a448u;
    {     int32_t rs_val = GPR_S32(ctx, 2);     int32_t rt_val = GPR_S32(ctx, 28);     int64_t result = (int64_t)rs_val + (int64_t)rt_val;     if (result > INT32_MAX || result < INT32_MIN) {         runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW);     } else {         SET_GPR_S32(ctx, 27, (int32_t)result);     } }
label_39a44c:
    // 0x39a44c: 0x5cd898  .word       0x005CD898                   # mult        $k1, $v0, $gp # 00000080 <InstrIdType: R5900_SPECIAL>
    ctx->pc = 0x39a44cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 28); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 27, (int32_t)result); }
label_39a450:
    // 0x39a450: 0x5cdf0c  .word       0x005CDF0C                   # syscall     892 # 005C0000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x39a450u;
    ctx->pc = 0x39A454u;
runtime->handleSyscall(rdram, ctx, 0x1737Cu);
label_39a454:
    // 0x39a454: 0x5cda60  .word       0x005CDA60                   # add         $k1, $v0, $gp # 00000240 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x39a454u;
    {     int32_t rs_val = GPR_S32(ctx, 2);     int32_t rt_val = GPR_S32(ctx, 28);     int64_t result = (int64_t)rs_val + (int64_t)rt_val;     if (result > INT32_MAX || result < INT32_MIN) {         runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW);     } else {         SET_GPR_S32(ctx, 27, (int32_t)result);     } }
label_39a458:
    // 0x39a458: 0x5cd898  .word       0x005CD898                   # mult        $k1, $v0, $gp # 00000080 <InstrIdType: R5900_SPECIAL>
    ctx->pc = 0x39a458u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 28); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 27, (int32_t)result); }
label_39a45c:
    // 0x39a45c: 0x5cd9d4  .word       0x005CD9D4                   # dsllv       $k1, $gp, $v0 # 000001C0 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x39a45cu;
    SET_GPR_U64(ctx, 27, GPR_U64(ctx, 28) << (GPR_U32(ctx, 2) & 0x3F));
label_39a460:
    // 0x39a460: 0x5ccdf4  teq         $v0, $gp, 823
    ctx->pc = 0x39a460u;
    if (GPR_U64(ctx, 2) == GPR_U64(ctx, 28)) { runtime->handleTrap(rdram, ctx); }
label_39a464:
    // 0x39a464: 0x5cde28  .word       0x005CDE28                   # mfsa        $k1 # 005C0600 <InstrIdType: R5900_SPECIAL>
    ctx->pc = 0x39a464u;
    SET_GPR_U32(ctx, 27, ctx->sa);
label_39a468:
    // 0x39a468: 0x5cde84  .word       0x005CDE84                   # sllv        $k1, $gp, $v0 # 00000680 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x39a468u;
    SET_GPR_S32(ctx, 27, (int32_t)SLL32(GPR_U32(ctx, 28), GPR_U32(ctx, 2) & 0x1F));
label_39a46c:
    // 0x39a46c: 0x5cd898  .word       0x005CD898                   # mult        $k1, $v0, $gp # 00000080 <InstrIdType: R5900_SPECIAL>
    ctx->pc = 0x39a46cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 28); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 27, (int32_t)result); }
label_39a470:
    // 0x39a470: 0x5cda60  .word       0x005CDA60                   # add         $k1, $v0, $gp # 00000240 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x39a470u;
    {     int32_t rs_val = GPR_S32(ctx, 2);     int32_t rt_val = GPR_S32(ctx, 28);     int64_t result = (int64_t)rs_val + (int64_t)rt_val;     if (result > INT32_MAX || result < INT32_MIN) {         runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW);     } else {         SET_GPR_S32(ctx, 27, (int32_t)result);     } }
label_39a474:
    // 0x39a474: 0x0  nop
    ctx->pc = 0x39a474u;
    // NOP
label_39a478:
    // 0x39a478: 0x0  nop
    ctx->pc = 0x39a478u;
    // NOP
label_39a47c:
    // 0x39a47c: 0x0  nop
    ctx->pc = 0x39a47cu;
    // NOP
label_39a480:
    // 0x39a480: 0x5cd898  .word       0x005CD898                   # mult        $k1, $v0, $gp # 00000080 <InstrIdType: R5900_SPECIAL>
    ctx->pc = 0x39a480u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 28); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 27, (int32_t)result); }
label_39a484:
    // 0x39a484: 0x5ccdf4  teq         $v0, $gp, 823
    ctx->pc = 0x39a484u;
    if (GPR_U64(ctx, 2) == GPR_U64(ctx, 28)) { runtime->handleTrap(rdram, ctx); }
label_39a488:
    // 0x39a488: 0x5cd9d4  .word       0x005CD9D4                   # dsllv       $k1, $gp, $v0 # 000001C0 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x39a488u;
    SET_GPR_U64(ctx, 27, GPR_U64(ctx, 28) << (GPR_U32(ctx, 2) & 0x3F));
label_39a48c:
    // 0x39a48c: 0x5cda60  .word       0x005CDA60                   # add         $k1, $v0, $gp # 00000240 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x39a48cu;
    {     int32_t rs_val = GPR_S32(ctx, 2);     int32_t rt_val = GPR_S32(ctx, 28);     int64_t result = (int64_t)rs_val + (int64_t)rt_val;     if (result > INT32_MAX || result < INT32_MIN) {         runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW);     } else {         SET_GPR_S32(ctx, 27, (int32_t)result);     } }
label_39a490:
    // 0x39a490: 0x5cde28  .word       0x005CDE28                   # mfsa        $k1 # 005C0600 <InstrIdType: R5900_SPECIAL>
    ctx->pc = 0x39a490u;
    SET_GPR_U32(ctx, 27, ctx->sa);
label_39a494:
    // 0x39a494: 0x5cda60  .word       0x005CDA60                   # add         $k1, $v0, $gp # 00000240 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x39a494u;
    {     int32_t rs_val = GPR_S32(ctx, 2);     int32_t rt_val = GPR_S32(ctx, 28);     int64_t result = (int64_t)rs_val + (int64_t)rt_val;     if (result > INT32_MAX || result < INT32_MIN) {         runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW);     } else {         SET_GPR_S32(ctx, 27, (int32_t)result);     } }
label_39a498:
    // 0x39a498: 0x5cd898  .word       0x005CD898                   # mult        $k1, $v0, $gp # 00000080 <InstrIdType: R5900_SPECIAL>
    ctx->pc = 0x39a498u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 28); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 27, (int32_t)result); }
label_39a49c:
    // 0x39a49c: 0x5cd9d4  .word       0x005CD9D4                   # dsllv       $k1, $gp, $v0 # 000001C0 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x39a49cu;
    SET_GPR_U64(ctx, 27, GPR_U64(ctx, 28) << (GPR_U32(ctx, 2) & 0x3F));
label_39a4a0:
    // 0x39a4a0: 0x5ccdf4  teq         $v0, $gp, 823
    ctx->pc = 0x39a4a0u;
    if (GPR_U64(ctx, 2) == GPR_U64(ctx, 28)) { runtime->handleTrap(rdram, ctx); }
label_39a4a4:
    // 0x39a4a4: 0x5cdf88  .word       0x005CDF88                   # jr          $v0 # 001CDF80 <InstrIdType: CPU_SPECIAL>
label_39a4a8:
    if (ctx->pc == 0x39A4A8u) {
        ctx->pc = 0x39A4ACu;
        goto label_39a4ac;
    }
    ctx->pc = 0x39A4A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39A4A4u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x39A4ACu;
label_39a4ac:
    // 0x39a4ac: 0x0  nop
    ctx->pc = 0x39a4acu;
    // NOP
label_39a4b0:
    // 0x39a4b0: 0x5cda60  .word       0x005CDA60                   # add         $k1, $v0, $gp # 00000240 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x39a4b0u;
    {     int32_t rs_val = GPR_S32(ctx, 2);     int32_t rt_val = GPR_S32(ctx, 28);     int64_t result = (int64_t)rs_val + (int64_t)rt_val;     if (result > INT32_MAX || result < INT32_MIN) {         runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW);     } else {         SET_GPR_S32(ctx, 27, (int32_t)result);     } }
label_39a4b4:
    // 0x39a4b4: 0x5cd898  .word       0x005CD898                   # mult        $k1, $v0, $gp # 00000080 <InstrIdType: R5900_SPECIAL>
    ctx->pc = 0x39a4b4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 28); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 27, (int32_t)result); }
label_39a4b8:
    // 0x39a4b8: 0x5ccdf4  teq         $v0, $gp, 823
    ctx->pc = 0x39a4b8u;
    if (GPR_U64(ctx, 2) == GPR_U64(ctx, 28)) { runtime->handleTrap(rdram, ctx); }
label_39a4bc:
    // 0x39a4bc: 0x5cd9d4  .word       0x005CD9D4                   # dsllv       $k1, $gp, $v0 # 000001C0 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x39a4bcu;
    SET_GPR_U64(ctx, 27, GPR_U64(ctx, 28) << (GPR_U32(ctx, 2) & 0x3F));
label_39a4c0:
    // 0x39a4c0: 0x5cda60  .word       0x005CDA60                   # add         $k1, $v0, $gp # 00000240 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x39a4c0u;
    {     int32_t rs_val = GPR_S32(ctx, 2);     int32_t rt_val = GPR_S32(ctx, 28);     int64_t result = (int64_t)rs_val + (int64_t)rt_val;     if (result > INT32_MAX || result < INT32_MIN) {         runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW);     } else {         SET_GPR_S32(ctx, 27, (int32_t)result);     } }
label_39a4c4:
    // 0x39a4c4: 0x5cde28  .word       0x005CDE28                   # mfsa        $k1 # 005C0600 <InstrIdType: R5900_SPECIAL>
    ctx->pc = 0x39a4c4u;
    SET_GPR_U32(ctx, 27, ctx->sa);
label_39a4c8:
    // 0x39a4c8: 0x5cda1c  .word       0x005CDA1C                   # dmult       $v0, $gp # 0000DA00 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x39a4c8u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1C at 0x39A4C8 raw=0x005CDA1C");
label_39a4cc:
    // 0x39a4cc: 0x5ce010  .word       0x005CE010                   # mfhi        $gp # 005C0000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x39a4ccu;
    SET_GPR_U64(ctx, 28, ctx->hi);
label_39a4d0:
    // 0x39a4d0: 0x5cdfb0  tge         $v0, $gp, 894
    ctx->pc = 0x39a4d0u;
    if (GPR_S64(ctx, 2) >= GPR_S64(ctx, 28)) { runtime->handleTrap(rdram, ctx); }
label_39a4d4:
    // 0x39a4d4: 0x5ccdf4  teq         $v0, $gp, 823
    ctx->pc = 0x39a4d4u;
    if (GPR_U64(ctx, 2) == GPR_U64(ctx, 28)) { runtime->handleTrap(rdram, ctx); }
label_39a4d8:
    // 0x39a4d8: 0x0  nop
    ctx->pc = 0x39a4d8u;
    // NOP
label_39a4dc:
    // 0x39a4dc: 0x0  nop
    ctx->pc = 0x39a4dcu;
    // NOP
label_39a4e0:
    // 0x39a4e0: 0x5cda60  .word       0x005CDA60                   # add         $k1, $v0, $gp # 00000240 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x39a4e0u;
    {     int32_t rs_val = GPR_S32(ctx, 2);     int32_t rt_val = GPR_S32(ctx, 28);     int64_t result = (int64_t)rs_val + (int64_t)rt_val;     if (result > INT32_MAX || result < INT32_MIN) {         runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW);     } else {         SET_GPR_S32(ctx, 27, (int32_t)result);     } }
label_39a4e4:
    // 0x39a4e4: 0x5ccdf4  teq         $v0, $gp, 823
    ctx->pc = 0x39a4e4u;
    if (GPR_U64(ctx, 2) == GPR_U64(ctx, 28)) { runtime->handleTrap(rdram, ctx); }
label_39a4e8:
    // 0x39a4e8: 0x5cd9d4  .word       0x005CD9D4                   # dsllv       $k1, $gp, $v0 # 000001C0 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x39a4e8u;
    SET_GPR_U64(ctx, 27, GPR_U64(ctx, 28) << (GPR_U32(ctx, 2) & 0x3F));
label_39a4ec:
    // 0x39a4ec: 0x0  nop
    ctx->pc = 0x39a4ecu;
    // NOP
label_39a4f0:
    // 0x39a4f0: 0x5cdfb0  tge         $v0, $gp, 894
    ctx->pc = 0x39a4f0u;
    if (GPR_S64(ctx, 2) >= GPR_S64(ctx, 28)) { runtime->handleTrap(rdram, ctx); }
label_39a4f4:
    // 0x39a4f4: 0x5cd898  .word       0x005CD898                   # mult        $k1, $v0, $gp # 00000080 <InstrIdType: R5900_SPECIAL>
    ctx->pc = 0x39a4f4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 28); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 27, (int32_t)result); }
label_39a4f8:
    // 0x39a4f8: 0x0  nop
    ctx->pc = 0x39a4f8u;
    // NOP
label_39a4fc:
    // 0x39a4fc: 0x0  nop
    ctx->pc = 0x39a4fcu;
    // NOP
label_39a500:
    // 0x39a500: 0x5cda60  .word       0x005CDA60                   # add         $k1, $v0, $gp # 00000240 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x39a500u;
    {     int32_t rs_val = GPR_S32(ctx, 2);     int32_t rt_val = GPR_S32(ctx, 28);     int64_t result = (int64_t)rs_val + (int64_t)rt_val;     if (result > INT32_MAX || result < INT32_MIN) {         runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW);     } else {         SET_GPR_S32(ctx, 27, (int32_t)result);     } }
label_39a504:
    // 0x39a504: 0x5cd898  .word       0x005CD898                   # mult        $k1, $v0, $gp # 00000080 <InstrIdType: R5900_SPECIAL>
    ctx->pc = 0x39a504u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 28); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 27, (int32_t)result); }
label_39a508:
    // 0x39a508: 0x5cd9d4  .word       0x005CD9D4                   # dsllv       $k1, $gp, $v0 # 000001C0 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x39a508u;
    SET_GPR_U64(ctx, 27, GPR_U64(ctx, 28) << (GPR_U32(ctx, 2) & 0x3F));
label_39a50c:
    // 0x39a50c: 0x0  nop
    ctx->pc = 0x39a50cu;
    // NOP
label_39a510:
    // 0x39a510: 0x5ccdf4  teq         $v0, $gp, 823
    ctx->pc = 0x39a510u;
    if (GPR_U64(ctx, 2) == GPR_U64(ctx, 28)) { runtime->handleTrap(rdram, ctx); }
label_39a514:
    // 0x39a514: 0x5cdfb0  tge         $v0, $gp, 894
    ctx->pc = 0x39a514u;
    if (GPR_S64(ctx, 2) >= GPR_S64(ctx, 28)) { runtime->handleTrap(rdram, ctx); }
label_39a518:
    // 0x39a518: 0x0  nop
    ctx->pc = 0x39a518u;
    // NOP
label_39a51c:
    // 0x39a51c: 0x0  nop
    ctx->pc = 0x39a51cu;
    // NOP
label_39a520:
    // 0x39a520: 0x5cda60  .word       0x005CDA60                   # add         $k1, $v0, $gp # 00000240 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x39a520u;
    {     int32_t rs_val = GPR_S32(ctx, 2);     int32_t rt_val = GPR_S32(ctx, 28);     int64_t result = (int64_t)rs_val + (int64_t)rt_val;     if (result > INT32_MAX || result < INT32_MIN) {         runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW);     } else {         SET_GPR_S32(ctx, 27, (int32_t)result);     } }
label_39a524:
    // 0x39a524: 0x5cda1c  .word       0x005CDA1C                   # dmult       $v0, $gp # 0000DA00 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x39a524u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1C at 0x39A524 raw=0x005CDA1C");
label_39a528:
    // 0x39a528: 0x5ccdf4  teq         $v0, $gp, 823
    ctx->pc = 0x39a528u;
    if (GPR_U64(ctx, 2) == GPR_U64(ctx, 28)) { runtime->handleTrap(rdram, ctx); }
label_39a52c:
    // 0x39a52c: 0x5cd9d4  .word       0x005CD9D4                   # dsllv       $k1, $gp, $v0 # 000001C0 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x39a52cu;
    SET_GPR_U64(ctx, 27, GPR_U64(ctx, 28) << (GPR_U32(ctx, 2) & 0x3F));
label_39a530:
    // 0x39a530: 0x5cd898  .word       0x005CD898                   # mult        $k1, $v0, $gp # 00000080 <InstrIdType: R5900_SPECIAL>
    ctx->pc = 0x39a530u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 28); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 27, (int32_t)result); }
label_39a534:
    // 0x39a534: 0x5cdf94  .word       0x005CDF94                   # dsllv       $k1, $gp, $v0 # 00000780 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x39a534u;
    SET_GPR_U64(ctx, 27, GPR_U64(ctx, 28) << (GPR_U32(ctx, 2) & 0x3F));
label_39a538:
    // 0x39a538: 0x5cdfb0  tge         $v0, $gp, 894
    ctx->pc = 0x39a538u;
    if (GPR_S64(ctx, 2) >= GPR_S64(ctx, 28)) { runtime->handleTrap(rdram, ctx); }
label_39a53c:
    // 0x39a53c: 0x5cdf0c  .word       0x005CDF0C                   # syscall     892 # 005C0000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x39a53cu;
    ctx->pc = 0x39A540u;
runtime->handleSyscall(rdram, ctx, 0x1737Cu);
label_39a540:
    // 0x39a540: 0x5ccdf4  teq         $v0, $gp, 823
    ctx->pc = 0x39a540u;
    if (GPR_U64(ctx, 2) == GPR_U64(ctx, 28)) { runtime->handleTrap(rdram, ctx); }
label_39a544:
    // 0x39a544: 0x5cd9d4  .word       0x005CD9D4                   # dsllv       $k1, $gp, $v0 # 000001C0 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x39a544u;
    SET_GPR_U64(ctx, 27, GPR_U64(ctx, 28) << (GPR_U32(ctx, 2) & 0x3F));
label_39a548:
    // 0x39a548: 0x0  nop
    ctx->pc = 0x39a548u;
    // NOP
label_39a54c:
    // 0x39a54c: 0x0  nop
    ctx->pc = 0x39a54cu;
    // NOP
label_39a550:
    // 0x39a550: 0x5cd898  .word       0x005CD898                   # mult        $k1, $v0, $gp # 00000080 <InstrIdType: R5900_SPECIAL>
    ctx->pc = 0x39a550u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 28); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 27, (int32_t)result); }
label_39a554:
    // 0x39a554: 0x5cda60  .word       0x005CDA60                   # add         $k1, $v0, $gp # 00000240 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x39a554u;
    {     int32_t rs_val = GPR_S32(ctx, 2);     int32_t rt_val = GPR_S32(ctx, 28);     int64_t result = (int64_t)rs_val + (int64_t)rt_val;     if (result > INT32_MAX || result < INT32_MIN) {         runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW);     } else {         SET_GPR_S32(ctx, 27, (int32_t)result);     } }
label_39a558:
    // 0x39a558: 0x5ccdf4  teq         $v0, $gp, 823
    ctx->pc = 0x39a558u;
    if (GPR_U64(ctx, 2) == GPR_U64(ctx, 28)) { runtime->handleTrap(rdram, ctx); }
label_39a55c:
    // 0x39a55c: 0x5cd9d4  .word       0x005CD9D4                   # dsllv       $k1, $gp, $v0 # 000001C0 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x39a55cu;
    SET_GPR_U64(ctx, 27, GPR_U64(ctx, 28) << (GPR_U32(ctx, 2) & 0x3F));
label_39a560:
    // 0x39a560: 0x5cdf94  .word       0x005CDF94                   # dsllv       $k1, $gp, $v0 # 00000780 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x39a560u;
    SET_GPR_U64(ctx, 27, GPR_U64(ctx, 28) << (GPR_U32(ctx, 2) & 0x3F));
label_39a564:
    // 0x39a564: 0x5cd9d4  .word       0x005CD9D4                   # dsllv       $k1, $gp, $v0 # 000001C0 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x39a564u;
    SET_GPR_U64(ctx, 27, GPR_U64(ctx, 28) << (GPR_U32(ctx, 2) & 0x3F));
label_39a568:
    // 0x39a568: 0x5cda1c  .word       0x005CDA1C                   # dmult       $v0, $gp # 0000DA00 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x39a568u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1C at 0x39A568 raw=0x005CDA1C");
label_39a56c:
    // 0x39a56c: 0x5ccdf4  teq         $v0, $gp, 823
    ctx->pc = 0x39a56cu;
    if (GPR_U64(ctx, 2) == GPR_U64(ctx, 28)) { runtime->handleTrap(rdram, ctx); }
label_39a570:
    // 0x39a570: 0x5cdfb0  tge         $v0, $gp, 894
    ctx->pc = 0x39a570u;
    if (GPR_S64(ctx, 2) >= GPR_S64(ctx, 28)) { runtime->handleTrap(rdram, ctx); }
label_39a574:
    // 0x39a574: 0x5cda60  .word       0x005CDA60                   # add         $k1, $v0, $gp # 00000240 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x39a574u;
    {     int32_t rs_val = GPR_S32(ctx, 2);     int32_t rt_val = GPR_S32(ctx, 28);     int64_t result = (int64_t)rs_val + (int64_t)rt_val;     if (result > INT32_MAX || result < INT32_MIN) {         runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW);     } else {         SET_GPR_S32(ctx, 27, (int32_t)result);     } }
label_39a578:
    // 0x39a578: 0x5cd898  .word       0x005CD898                   # mult        $k1, $v0, $gp # 00000080 <InstrIdType: R5900_SPECIAL>
    ctx->pc = 0x39a578u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 28); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 27, (int32_t)result); }
label_39a57c:
    // 0x39a57c: 0x0  nop
    ctx->pc = 0x39a57cu;
    // NOP
label_39a580:
    // 0x39a580: 0x5ccdf4  teq         $v0, $gp, 823
    ctx->pc = 0x39a580u;
    if (GPR_U64(ctx, 2) == GPR_U64(ctx, 28)) { runtime->handleTrap(rdram, ctx); }
label_39a584:
    // 0x39a584: 0x5cd898  .word       0x005CD898                   # mult        $k1, $v0, $gp # 00000080 <InstrIdType: R5900_SPECIAL>
    ctx->pc = 0x39a584u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 28); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 27, (int32_t)result); }
label_39a588:
    // 0x39a588: 0x5cd9d4  .word       0x005CD9D4                   # dsllv       $k1, $gp, $v0 # 000001C0 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x39a588u;
    SET_GPR_U64(ctx, 27, GPR_U64(ctx, 28) << (GPR_U32(ctx, 2) & 0x3F));
label_39a58c:
    // 0x39a58c: 0x0  nop
    ctx->pc = 0x39a58cu;
    // NOP
label_39a590:
    // 0x39a590: 0x1d  dmultu      $zero, $zero
    ctx->pc = 0x39a590u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1D at 0x39A590 raw=0x0000001D");
label_39a594:
    // 0x39a594: 0x1e  ddiv        $zero, $zero, $zero
    ctx->pc = 0x39a594u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1E at 0x39A594 raw=0x0000001E");
label_39a598:
    // 0x39a598: 0x1f  ddivu       $zero, $zero, $zero
    ctx->pc = 0x39a598u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1F at 0x39A598 raw=0x0000001F");
label_39a59c:
    // 0x39a59c: 0x20  add         $zero, $zero, $zero
    ctx->pc = 0x39a59cu;
    {     int32_t rs_val = GPR_S32(ctx, 0);     int32_t rt_val = GPR_S32(ctx, 0);     int64_t result = (int64_t)rs_val + (int64_t)rt_val;     if (result > INT32_MAX || result < INT32_MIN) {         runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW);     } else {         SET_GPR_S32(ctx, 0, (int32_t)result);     } }
label_39a5a0:
    // 0x39a5a0: 0x21  addu        $zero, $zero, $zero
    ctx->pc = 0x39a5a0u;
    SET_GPR_S32(ctx, 0, (int32_t)ADD32(GPR_U32(ctx, 0), GPR_U32(ctx, 0)));
label_39a5a4:
    // 0x39a5a4: 0x1c  dmult       $zero, $zero
    ctx->pc = 0x39a5a4u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1C at 0x39A5A4 raw=0x0000001C");
label_39a5a8:
    // 0x39a5a8: 0x5cdffc  .word       0x005CDFFC                   # dsll32      $k1, $gp, 31 # 00400000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x39a5a8u;
    SET_GPR_U64(ctx, 27, GPR_U64(ctx, 28) << (32 + 31));
label_39a5ac:
    // 0x39a5ac: 0x5ccdf4  teq         $v0, $gp, 823
    ctx->pc = 0x39a5acu;
    if (GPR_U64(ctx, 2) == GPR_U64(ctx, 28)) { runtime->handleTrap(rdram, ctx); }
label_39a5b0:
    // 0x39a5b0: 0x4  sllv        $zero, $zero, $zero
    ctx->pc = 0x39a5b0u;
    SET_GPR_S32(ctx, 0, (int32_t)SLL32(GPR_U32(ctx, 0), GPR_U32(ctx, 0) & 0x1F));
label_39a5b4:
    // 0x39a5b4: 0x1  .word       0x00000001                   # INVALID     $zero, $zero, 0x1 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x39a5b4u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x39A5B4 raw=0x00000001");
label_39a5b8:
    // 0x39a5b8: 0x2  srl         $zero, $zero, 0
    ctx->pc = 0x39a5b8u;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 0), 0));
label_39a5bc:
    // 0x39a5bc: 0x3  sra         $zero, $zero, 0
    ctx->pc = 0x39a5bcu;
    SET_GPR_S32(ctx, 0, SRA32(GPR_S32(ctx, 0), 0));
label_39a5c0:
    // 0x39a5c0: 0x5f6520  .word       0x005F6520                   # add         $t4, $v0, $ra # 00000500 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x39a5c0u;
    {     int32_t rs_val = GPR_S32(ctx, 2);     int32_t rt_val = GPR_S32(ctx, 31);     int64_t result = (int64_t)rs_val + (int64_t)rt_val;     if (result > INT32_MAX || result < INT32_MIN) {         runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW);     } else {         SET_GPR_S32(ctx, 12, (int32_t)result);     } }
label_39a5c4:
    // 0x39a5c4: 0x5ed270  tge         $v0, $fp, 841
    ctx->pc = 0x39a5c4u;
    if (GPR_S64(ctx, 2) >= GPR_S64(ctx, 30)) { runtime->handleTrap(rdram, ctx); }
label_39a5c8:
    // 0x39a5c8: 0x5cfab0  tge         $v0, $gp, 1002
    ctx->pc = 0x39a5c8u;
    if (GPR_S64(ctx, 2) >= GPR_S64(ctx, 28)) { runtime->handleTrap(rdram, ctx); }
label_39a5cc:
    // 0x39a5cc: 0x40fda0  .word       0x0040FDA0                   # add         $ra, $v0, $zero # 00000580 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x39a5ccu;
    {     int32_t rs_val = GPR_S32(ctx, 2);     int32_t rt_val = GPR_S32(ctx, 0);     int64_t result = (int64_t)rs_val + (int64_t)rt_val;     if (result > INT32_MAX || result < INT32_MIN) {         runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW);     } else {         SET_GPR_S32(ctx, 31, (int32_t)result);     } }
label_39a5d0:
    // 0x39a5d0: 0x5cf180  .word       0x005CF180                   # sll         $fp, $gp, 6 # 00400000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x39a5d0u;
    SET_GPR_S32(ctx, 30, (int32_t)SLL32(GPR_U32(ctx, 28), 6));
label_39a5d4:
    // 0x39a5d4: 0x0  nop
    ctx->pc = 0x39a5d4u;
    // NOP
label_39a5d8:
    // 0x39a5d8: 0x0  nop
    ctx->pc = 0x39a5d8u;
    // NOP
label_39a5dc:
    // 0x39a5dc: 0x0  nop
    ctx->pc = 0x39a5dcu;
    // NOP
label_39a5e0:
    // 0x39a5e0: 0x0  nop
    ctx->pc = 0x39a5e0u;
    // NOP
label_39a5e4:
    // 0x39a5e4: 0x0  nop
    ctx->pc = 0x39a5e4u;
    // NOP
label_39a5e8:
    // 0x39a5e8: 0x0  nop
    ctx->pc = 0x39a5e8u;
    // NOP
label_39a5ec:
    // 0x39a5ec: 0x0  nop
    ctx->pc = 0x39a5ecu;
    // NOP
label_39a5f0:
    // 0x39a5f0: 0xb0a0a0a  j           func_C282828
label_39a5f4:
    if (ctx->pc == 0x39A5F4u) {
        ctx->pc = 0x39A5F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39A5F0u;
        // 0x39a5f4: 0xc0b0b0b  jal         func_2C2C2C (Delay Slot)
        // JAL 0x2C2C2C - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x39A5F8u;
        goto label_39a5f8;
    }
    ctx->pc = 0x39A5F0u;
    ctx->pc = 0x39A5F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39A5F0u;
    // 0x39a5f4: 0xc0b0b0b  jal         func_2C2C2C (Delay Slot)
    // JAL 0x2C2C2C - Handled by branch logic
    ctx->in_delay_slot = false;
    ctx->pc = 0xC282828u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xC282828u, 0x39A5F0u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x39A5F8u;
label_39a5f8:
    // 0x39a5f8: 0xc0c0c0c  jal         func_303030
label_39a5fc:
    if (ctx->pc == 0x39A5FCu) {
        ctx->pc = 0x39A5FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39A5F8u;
        // 0x39a5fc: 0xe0e0d0d  jal         func_8383434 (Delay Slot)
        // JAL 0x8383434 - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x39A600u;
        goto label_39a600;
    }
    ctx->pc = 0x39A5F8u;
    SET_GPR_U32(ctx, 31, 0x39A600u);
    ctx->pc = 0x39A5FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39A5F8u;
    // 0x39a5fc: 0xe0e0d0d  jal         func_8383434 (Delay Slot)
    // JAL 0x8383434 - Handled by branch logic
    ctx->in_delay_slot = false;
    ctx->pc = 0x303030u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x303030u, 0x39A5F8u, 0x39A600u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39A600u;
label_39a600:
    // 0x39a600: 0xf  sync
    ctx->pc = 0x39a600u;
    // SYNC instruction - memory barrier
// In recompiled code, we don't need explicit memory barriers
label_39a604:
    // 0x39a604: 0x0  nop
    ctx->pc = 0x39a604u;
    // NOP
label_39a608:
    // 0x39a608: 0x5050505  .word       0x05050505                   # INVALID     $t0, $a1, 0x505 # 00000000 <InstrIdType: CPU_REGIMM>
    ctx->pc = 0x39a608u;
    throw std::runtime_error("Unhandled REGIMM instruction: 0x5 at 0x39A608 raw=0x05050505");
label_39a60c:
    // 0x39a60c: 0x0  nop
    ctx->pc = 0x39a60cu;
    // NOP
label_39a610:
    // 0x39a610: 0x7060600  .word       0x07060600                   # INVALID     $t8, $a2, 0x600 # 00000000 <InstrIdType: CPU_REGIMM>
    ctx->pc = 0x39a610u;
    throw std::runtime_error("Unhandled REGIMM instruction: 0x6 at 0x39A610 raw=0x07060600");
label_39a614:
    // 0x39a614: 0x807  srav        $at, $zero, $zero
    ctx->pc = 0x39a614u;
    SET_GPR_S32(ctx, 1, SRA32(GPR_S32(ctx, 0), GPR_U32(ctx, 0) & 0x1F));
label_39a618:
    // 0x39a618: 0x0  nop
    ctx->pc = 0x39a618u;
    // NOP
label_39a61c:
    // 0x39a61c: 0x0  nop
    ctx->pc = 0x39a61cu;
    // NOP
label_39a620:
    // 0x39a620: 0x100  sll         $zero, $zero, 4
    ctx->pc = 0x39a620u;
    
label_39a624:
    // 0x39a624: 0x0  nop
    ctx->pc = 0x39a624u;
    // NOP
label_39a628:
    // 0x39a628: 0x32d310  .word       0x0032D310                   # mfhi        $k0 # 00320300 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x39a628u;
    SET_GPR_U64(ctx, 26, ctx->hi);
label_39a62c:
    // 0x39a62c: 0x32d2d0  .word       0x0032D2D0                   # mfhi        $k0 # 003202C0 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x39a62cu;
    SET_GPR_U64(ctx, 26, ctx->hi);
label_39a630:
    // 0x39a630: 0x0  nop
    ctx->pc = 0x39a630u;
    // NOP
label_39a634:
    // 0x39a634: 0x0  nop
    ctx->pc = 0x39a634u;
    // NOP
label_39a638:
    // 0x39a638: 0x0  nop
    ctx->pc = 0x39a638u;
    // NOP
label_39a63c:
    // 0x39a63c: 0x0  nop
    ctx->pc = 0x39a63cu;
    // NOP
label_39a640:
    // 0x39a640: 0x332310  .word       0x00332310                   # mfhi        $a0 # 00330300 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x39a640u;
    SET_GPR_U64(ctx, 4, ctx->hi);
label_39a644:
    // 0x39a644: 0x332880  .word       0x00332880                   # sll         $a1, $s3, 2 # 00200000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x39a644u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 19), 2));
label_39a648:
    // 0x39a648: 0x100  sll         $zero, $zero, 4
    ctx->pc = 0x39a648u;
    
label_39a64c:
    // 0x39a64c: 0x3320a0  .word       0x003320A0                   # add         $a0, $at, $s3 # 00000080 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x39a64cu;
    {     int32_t rs_val = GPR_S32(ctx, 1);     int32_t rt_val = GPR_S32(ctx, 19);     int64_t result = (int64_t)rs_val + (int64_t)rt_val;     if (result > INT32_MAX || result < INT32_MIN) {         runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW);     } else {         SET_GPR_S32(ctx, 4, (int32_t)result);     } }
label_39a650:
    // 0x39a650: 0x332880  .word       0x00332880                   # sll         $a1, $s3, 2 # 00200000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x39a650u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 19), 2));
label_39a654:
    // 0x39a654: 0x100  sll         $zero, $zero, 4
    ctx->pc = 0x39a654u;
    
label_39a658:
    // 0x39a658: 0x331d80  .word       0x00331D80                   # sll         $v1, $s3, 22 # 00200000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x39a658u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 19), 22));
label_39a65c:
    // 0x39a65c: 0x332880  .word       0x00332880                   # sll         $a1, $s3, 2 # 00200000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x39a65cu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 19), 2));
label_39a660:
    // 0x39a660: 0x100  sll         $zero, $zero, 4
    ctx->pc = 0x39a660u;
    
label_39a664:
    // 0x39a664: 0x32e4a0  .word       0x0032E4A0                   # add         $gp, $at, $s2 # 00000480 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x39a664u;
    {     int32_t rs_val = GPR_S32(ctx, 1);     int32_t rt_val = GPR_S32(ctx, 18);     int64_t result = (int64_t)rs_val + (int64_t)rt_val;     if (result > INT32_MAX || result < INT32_MIN) {         runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW);     } else {         SET_GPR_S32(ctx, 28, (int32_t)result);     } }
label_39a668:
    // 0x39a668: 0x332880  .word       0x00332880                   # sll         $a1, $s3, 2 # 00200000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x39a668u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 19), 2));
label_39a66c:
    // 0x39a66c: 0x100  sll         $zero, $zero, 4
    ctx->pc = 0x39a66cu;
    
label_39a670:
    // 0x39a670: 0x32e170  tge         $at, $s2, 901
    ctx->pc = 0x39a670u;
    if (GPR_S64(ctx, 1) >= GPR_S64(ctx, 18)) { runtime->handleTrap(rdram, ctx); }
label_39a674:
    // 0x39a674: 0x332880  .word       0x00332880                   # sll         $a1, $s3, 2 # 00200000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x39a674u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 19), 2));
label_39a678:
    // 0x39a678: 0x100  sll         $zero, $zero, 4
    ctx->pc = 0x39a678u;
    
label_39a67c:
    // 0x39a67c: 0x32def0  tge         $at, $s2, 891
    ctx->pc = 0x39a67cu;
    if (GPR_S64(ctx, 1) >= GPR_S64(ctx, 18)) { runtime->handleTrap(rdram, ctx); }
label_39a680:
    // 0x39a680: 0x332880  .word       0x00332880                   # sll         $a1, $s3, 2 # 00200000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x39a680u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 19), 2));
label_39a684:
    // 0x39a684: 0x100  sll         $zero, $zero, 4
    ctx->pc = 0x39a684u;
    
label_39a688:
    // 0x39a688: 0x32dce0  .word       0x0032DCE0                   # add         $k1, $at, $s2 # 000004C0 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x39a688u;
    {     int32_t rs_val = GPR_S32(ctx, 1);     int32_t rt_val = GPR_S32(ctx, 18);     int64_t result = (int64_t)rs_val + (int64_t)rt_val;     if (result > INT32_MAX || result < INT32_MIN) {         runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW);     } else {         SET_GPR_S32(ctx, 27, (int32_t)result);     } }
label_39a68c:
    // 0x39a68c: 0x332880  .word       0x00332880                   # sll         $a1, $s3, 2 # 00200000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x39a68cu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 19), 2));
label_39a690:
    // 0x39a690: 0x100  sll         $zero, $zero, 4
    ctx->pc = 0x39a690u;
    
label_39a694:
    // 0x39a694: 0x32da80  .word       0x0032DA80                   # sll         $k1, $s2, 10 # 00200000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x39a694u;
    SET_GPR_S32(ctx, 27, (int32_t)SLL32(GPR_U32(ctx, 18), 10));
label_39a698:
    // 0x39a698: 0x332880  .word       0x00332880                   # sll         $a1, $s3, 2 # 00200000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x39a698u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 19), 2));
label_39a69c:
    // 0x39a69c: 0x100  sll         $zero, $zero, 4
    ctx->pc = 0x39a69cu;
    
label_39a6a0:
    // 0x39a6a0: 0x32d6d0  .word       0x0032D6D0                   # mfhi        $k0 # 003206C0 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x39a6a0u;
    SET_GPR_U64(ctx, 26, ctx->hi);
label_39a6a4:
    // 0x39a6a4: 0x332880  .word       0x00332880                   # sll         $a1, $s3, 2 # 00200000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x39a6a4u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 19), 2));
label_39a6a8:
    // 0x39a6a8: 0x100  sll         $zero, $zero, 4
    ctx->pc = 0x39a6a8u;
    
label_39a6ac:
    // 0x39a6ac: 0x32d500  .word       0x0032D500                   # sll         $k0, $s2, 20 # 00200000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x39a6acu;
    SET_GPR_S32(ctx, 26, (int32_t)SLL32(GPR_U32(ctx, 18), 20));
label_39a6b0:
    // 0x39a6b0: 0x332880  .word       0x00332880                   # sll         $a1, $s3, 2 # 00200000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x39a6b0u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 19), 2));
label_39a6b4:
    // 0x39a6b4: 0x100  sll         $zero, $zero, 4
    ctx->pc = 0x39a6b4u;
    
label_39a6b8:
    // 0x39a6b8: 0x331b70  tge         $at, $s3, 109
    ctx->pc = 0x39a6b8u;
    if (GPR_S64(ctx, 1) >= GPR_S64(ctx, 19)) { runtime->handleTrap(rdram, ctx); }
label_39a6bc:
    // 0x39a6bc: 0x332880  .word       0x00332880                   # sll         $a1, $s3, 2 # 00200000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x39a6bcu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 19), 2));
label_39a6c0:
    // 0x39a6c0: 0x100  sll         $zero, $zero, 4
    ctx->pc = 0x39a6c0u;
    
label_39a6c4:
    // 0x39a6c4: 0x331670  tge         $at, $s3, 89
    ctx->pc = 0x39a6c4u;
    if (GPR_S64(ctx, 1) >= GPR_S64(ctx, 19)) { runtime->handleTrap(rdram, ctx); }
label_39a6c8:
    // 0x39a6c8: 0x332880  .word       0x00332880                   # sll         $a1, $s3, 2 # 00200000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x39a6c8u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 19), 2));
label_39a6cc:
    // 0x39a6cc: 0x100  sll         $zero, $zero, 4
    ctx->pc = 0x39a6ccu;
    
label_39a6d0:
    // 0x39a6d0: 0x3312e0  .word       0x003312E0                   # add         $v0, $at, $s3 # 000002C0 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x39a6d0u;
    {     int32_t rs_val = GPR_S32(ctx, 1);     int32_t rt_val = GPR_S32(ctx, 19);     int64_t result = (int64_t)rs_val + (int64_t)rt_val;     if (result > INT32_MAX || result < INT32_MIN) {         runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW);     } else {         SET_GPR_S32(ctx, 2, (int32_t)result);     } }
label_39a6d4:
    // 0x39a6d4: 0x332880  .word       0x00332880                   # sll         $a1, $s3, 2 # 00200000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x39a6d4u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 19), 2));
label_39a6d8:
    // 0x39a6d8: 0x100  sll         $zero, $zero, 4
    ctx->pc = 0x39a6d8u;
    
label_39a6dc:
    // 0x39a6dc: 0x330f10  .word       0x00330F10                   # mfhi        $at # 00330700 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x39a6dcu;
    SET_GPR_U64(ctx, 1, ctx->hi);
label_39a6e0:
    // 0x39a6e0: 0x332880  .word       0x00332880                   # sll         $a1, $s3, 2 # 00200000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x39a6e0u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 19), 2));
label_39a6e4:
    // 0x39a6e4: 0x100  sll         $zero, $zero, 4
    ctx->pc = 0x39a6e4u;
    
label_39a6e8:
    // 0x39a6e8: 0x330b80  .word       0x00330B80                   # sll         $at, $s3, 14 # 00200000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x39a6e8u;
    SET_GPR_S32(ctx, 1, (int32_t)SLL32(GPR_U32(ctx, 19), 14));
label_39a6ec:
    // 0x39a6ec: 0x332880  .word       0x00332880                   # sll         $a1, $s3, 2 # 00200000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x39a6ecu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 19), 2));
label_39a6f0:
    // 0x39a6f0: 0x100  sll         $zero, $zero, 4
    ctx->pc = 0x39a6f0u;
    
label_39a6f4:
    // 0x39a6f4: 0x330970  tge         $at, $s3, 37
    ctx->pc = 0x39a6f4u;
    if (GPR_S64(ctx, 1) >= GPR_S64(ctx, 19)) { runtime->handleTrap(rdram, ctx); }
label_39a6f8:
    // 0x39a6f8: 0x332880  .word       0x00332880                   # sll         $a1, $s3, 2 # 00200000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x39a6f8u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 19), 2));
label_39a6fc:
    // 0x39a6fc: 0x100  sll         $zero, $zero, 4
    ctx->pc = 0x39a6fcu;
    
label_39a700:
    // 0x39a700: 0x330600  .word       0x00330600                   # sll         $zero, $s3, 24 # 00200000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x39a700u;
    
label_39a704:
    // 0x39a704: 0x332880  .word       0x00332880                   # sll         $a1, $s3, 2 # 00200000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x39a704u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 19), 2));
label_39a708:
    // 0x39a708: 0x100  sll         $zero, $zero, 4
    ctx->pc = 0x39a708u;
    
label_39a70c:
    // 0x39a70c: 0x32ffb0  tge         $at, $s2, 1022
    ctx->pc = 0x39a70cu;
    if (GPR_S64(ctx, 1) >= GPR_S64(ctx, 18)) { runtime->handleTrap(rdram, ctx); }
label_39a710:
    // 0x39a710: 0x332880  .word       0x00332880                   # sll         $a1, $s3, 2 # 00200000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x39a710u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 19), 2));
label_39a714:
    // 0x39a714: 0x100  sll         $zero, $zero, 4
    ctx->pc = 0x39a714u;
    
label_39a718:
    // 0x39a718: 0x32fb10  .word       0x0032FB10                   # mfhi        $ra # 00320300 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x39a718u;
    SET_GPR_U64(ctx, 31, ctx->hi);
label_39a71c:
    // 0x39a71c: 0x332880  .word       0x00332880                   # sll         $a1, $s3, 2 # 00200000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x39a71cu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 19), 2));
label_39a720:
    // 0x39a720: 0x100  sll         $zero, $zero, 4
    ctx->pc = 0x39a720u;
    
label_39a724:
    // 0x39a724: 0x32f9d0  .word       0x0032F9D0                   # mfhi        $ra # 003201C0 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x39a724u;
    SET_GPR_U64(ctx, 31, ctx->hi);
label_39a728:
    // 0x39a728: 0x332880  .word       0x00332880                   # sll         $a1, $s3, 2 # 00200000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x39a728u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 19), 2));
label_39a72c:
    // 0x39a72c: 0x100  sll         $zero, $zero, 4
    ctx->pc = 0x39a72cu;
    
label_39a730:
    // 0x39a730: 0x32f8f0  tge         $at, $s2, 995
    ctx->pc = 0x39a730u;
    if (GPR_S64(ctx, 1) >= GPR_S64(ctx, 18)) { runtime->handleTrap(rdram, ctx); }
label_39a734:
    // 0x39a734: 0x332880  .word       0x00332880                   # sll         $a1, $s3, 2 # 00200000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x39a734u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 19), 2));
label_39a738:
    // 0x39a738: 0x100  sll         $zero, $zero, 4
    ctx->pc = 0x39a738u;
    
label_39a73c:
    // 0x39a73c: 0x32ea90  .word       0x0032EA90                   # mfhi        $sp # 00320280 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x39a73cu;
    SET_GPR_U64(ctx, 29, ctx->hi);
label_39a740:
    // 0x39a740: 0x332880  .word       0x00332880                   # sll         $a1, $s3, 2 # 00200000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x39a740u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 19), 2));
label_39a744:
    // 0x39a744: 0x100  sll         $zero, $zero, 4
    ctx->pc = 0x39a744u;
    
label_39a748:
    // 0x39a748: 0x32f0c0  .word       0x0032F0C0                   # sll         $fp, $s2, 3 # 00200000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x39a748u;
    SET_GPR_S32(ctx, 30, (int32_t)SLL32(GPR_U32(ctx, 18), 3));
label_39a74c:
    // 0x39a74c: 0x332880  .word       0x00332880                   # sll         $a1, $s3, 2 # 00200000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x39a74cu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 19), 2));
label_39a750:
    // 0x39a750: 0x100  sll         $zero, $zero, 4
    ctx->pc = 0x39a750u;
    
label_39a754:
    // 0x39a754: 0x333630  tge         $at, $s3, 216
    ctx->pc = 0x39a754u;
    if (GPR_S64(ctx, 1) >= GPR_S64(ctx, 19)) { runtime->handleTrap(rdram, ctx); }
label_39a758:
    // 0x39a758: 0x332850  .word       0x00332850                   # mfhi        $a1 # 00330040 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x39a758u;
    SET_GPR_U64(ctx, 5, ctx->hi);
label_39a75c:
    // 0x39a75c: 0x100  sll         $zero, $zero, 4
    ctx->pc = 0x39a75cu;
    
label_39a760:
    // 0x39a760: 0x32f630  tge         $at, $s2, 984
    ctx->pc = 0x39a760u;
    if (GPR_S64(ctx, 1) >= GPR_S64(ctx, 18)) { runtime->handleTrap(rdram, ctx); }
label_39a764:
    // 0x39a764: 0x332880  .word       0x00332880                   # sll         $a1, $s3, 2 # 00200000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x39a764u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 19), 2));
label_39a768:
    // 0x39a768: 0x101  .word       0x00000101                   # INVALID     $zero, $zero, 0x101 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x39a768u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x39A768 raw=0x00000101");
label_39a76c:
    // 0x39a76c: 0x32f4c0  .word       0x0032F4C0                   # sll         $fp, $s2, 19 # 00200000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x39a76cu;
    SET_GPR_S32(ctx, 30, (int32_t)SLL32(GPR_U32(ctx, 18), 19));
label_39a770:
    // 0x39a770: 0x332880  .word       0x00332880                   # sll         $a1, $s3, 2 # 00200000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x39a770u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 19), 2));
label_39a774:
    // 0x39a774: 0x101  .word       0x00000101                   # INVALID     $zero, $zero, 0x101 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x39a774u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x39A774 raw=0x00000101");
label_39a778:
    // 0x39a778: 0x0  nop
    ctx->pc = 0x39a778u;
    // NOP
label_39a77c:
    // 0x39a77c: 0x0  nop
    ctx->pc = 0x39a77cu;
    // NOP
    ctx->pc = 0x39a780u;
}
