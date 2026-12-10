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

// Function: sub_003542A8
// Address: 0x3542a8 - 0x354a68
void sub_003542A8_0x3542a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003542A8_0x3542a8");
#endif

    switch (ctx->pc) {
        case 0x3542a8u: goto label_3542a8;
        case 0x3542acu: goto label_3542ac;
        case 0x3542b0u: goto label_3542b0;
        case 0x3542b4u: goto label_3542b4;
        case 0x3542b8u: goto label_3542b8;
        case 0x3542bcu: goto label_3542bc;
        case 0x3542c0u: goto label_3542c0;
        case 0x3542c4u: goto label_3542c4;
        case 0x3542c8u: goto label_3542c8;
        case 0x3542ccu: goto label_3542cc;
        case 0x3542d0u: goto label_3542d0;
        case 0x3542d4u: goto label_3542d4;
        case 0x3542d8u: goto label_3542d8;
        case 0x3542dcu: goto label_3542dc;
        case 0x3542e0u: goto label_3542e0;
        case 0x3542e4u: goto label_3542e4;
        case 0x3542e8u: goto label_3542e8;
        case 0x3542ecu: goto label_3542ec;
        case 0x3542f0u: goto label_3542f0;
        case 0x3542f4u: goto label_3542f4;
        case 0x3542f8u: goto label_3542f8;
        case 0x3542fcu: goto label_3542fc;
        case 0x354300u: goto label_354300;
        case 0x354304u: goto label_354304;
        case 0x354308u: goto label_354308;
        case 0x35430cu: goto label_35430c;
        case 0x354310u: goto label_354310;
        case 0x354314u: goto label_354314;
        case 0x354318u: goto label_354318;
        case 0x35431cu: goto label_35431c;
        case 0x354320u: goto label_354320;
        case 0x354324u: goto label_354324;
        case 0x354328u: goto label_354328;
        case 0x35432cu: goto label_35432c;
        case 0x354330u: goto label_354330;
        case 0x354334u: goto label_354334;
        case 0x354338u: goto label_354338;
        case 0x35433cu: goto label_35433c;
        case 0x354340u: goto label_354340;
        case 0x354344u: goto label_354344;
        case 0x354348u: goto label_354348;
        case 0x35434cu: goto label_35434c;
        case 0x354350u: goto label_354350;
        case 0x354354u: goto label_354354;
        case 0x354358u: goto label_354358;
        case 0x35435cu: goto label_35435c;
        case 0x354360u: goto label_354360;
        case 0x354364u: goto label_354364;
        case 0x354368u: goto label_354368;
        case 0x35436cu: goto label_35436c;
        case 0x354370u: goto label_354370;
        case 0x354374u: goto label_354374;
        case 0x354378u: goto label_354378;
        case 0x35437cu: goto label_35437c;
        case 0x354380u: goto label_354380;
        case 0x354384u: goto label_354384;
        case 0x354388u: goto label_354388;
        case 0x35438cu: goto label_35438c;
        case 0x354390u: goto label_354390;
        case 0x354394u: goto label_354394;
        case 0x354398u: goto label_354398;
        case 0x35439cu: goto label_35439c;
        case 0x3543a0u: goto label_3543a0;
        case 0x3543a4u: goto label_3543a4;
        case 0x3543a8u: goto label_3543a8;
        case 0x3543acu: goto label_3543ac;
        case 0x3543b0u: goto label_3543b0;
        case 0x3543b4u: goto label_3543b4;
        case 0x3543b8u: goto label_3543b8;
        case 0x3543bcu: goto label_3543bc;
        case 0x3543c0u: goto label_3543c0;
        case 0x3543c4u: goto label_3543c4;
        case 0x3543c8u: goto label_3543c8;
        case 0x3543ccu: goto label_3543cc;
        case 0x3543d0u: goto label_3543d0;
        case 0x3543d4u: goto label_3543d4;
        case 0x3543d8u: goto label_3543d8;
        case 0x3543dcu: goto label_3543dc;
        case 0x3543e0u: goto label_3543e0;
        case 0x3543e4u: goto label_3543e4;
        case 0x3543e8u: goto label_3543e8;
        case 0x3543ecu: goto label_3543ec;
        case 0x3543f0u: goto label_3543f0;
        case 0x3543f4u: goto label_3543f4;
        case 0x3543f8u: goto label_3543f8;
        case 0x3543fcu: goto label_3543fc;
        case 0x354400u: goto label_354400;
        case 0x354404u: goto label_354404;
        case 0x354408u: goto label_354408;
        case 0x35440cu: goto label_35440c;
        case 0x354410u: goto label_354410;
        case 0x354414u: goto label_354414;
        case 0x354418u: goto label_354418;
        case 0x35441cu: goto label_35441c;
        case 0x354420u: goto label_354420;
        case 0x354424u: goto label_354424;
        case 0x354428u: goto label_354428;
        case 0x35442cu: goto label_35442c;
        case 0x354430u: goto label_354430;
        case 0x354434u: goto label_354434;
        case 0x354438u: goto label_354438;
        case 0x35443cu: goto label_35443c;
        case 0x354440u: goto label_354440;
        case 0x354444u: goto label_354444;
        case 0x354448u: goto label_354448;
        case 0x35444cu: goto label_35444c;
        case 0x354450u: goto label_354450;
        case 0x354454u: goto label_354454;
        case 0x354458u: goto label_354458;
        case 0x35445cu: goto label_35445c;
        case 0x354460u: goto label_354460;
        case 0x354464u: goto label_354464;
        case 0x354468u: goto label_354468;
        case 0x35446cu: goto label_35446c;
        case 0x354470u: goto label_354470;
        case 0x354474u: goto label_354474;
        case 0x354478u: goto label_354478;
        case 0x35447cu: goto label_35447c;
        case 0x354480u: goto label_354480;
        case 0x354484u: goto label_354484;
        case 0x354488u: goto label_354488;
        case 0x35448cu: goto label_35448c;
        case 0x354490u: goto label_354490;
        case 0x354494u: goto label_354494;
        case 0x354498u: goto label_354498;
        case 0x35449cu: goto label_35449c;
        case 0x3544a0u: goto label_3544a0;
        case 0x3544a4u: goto label_3544a4;
        case 0x3544a8u: goto label_3544a8;
        case 0x3544acu: goto label_3544ac;
        case 0x3544b0u: goto label_3544b0;
        case 0x3544b4u: goto label_3544b4;
        case 0x3544b8u: goto label_3544b8;
        case 0x3544bcu: goto label_3544bc;
        case 0x3544c0u: goto label_3544c0;
        case 0x3544c4u: goto label_3544c4;
        case 0x3544c8u: goto label_3544c8;
        case 0x3544ccu: goto label_3544cc;
        case 0x3544d0u: goto label_3544d0;
        case 0x3544d4u: goto label_3544d4;
        case 0x3544d8u: goto label_3544d8;
        case 0x3544dcu: goto label_3544dc;
        case 0x3544e0u: goto label_3544e0;
        case 0x3544e4u: goto label_3544e4;
        case 0x3544e8u: goto label_3544e8;
        case 0x3544ecu: goto label_3544ec;
        case 0x3544f0u: goto label_3544f0;
        case 0x3544f4u: goto label_3544f4;
        case 0x3544f8u: goto label_3544f8;
        case 0x3544fcu: goto label_3544fc;
        case 0x354500u: goto label_354500;
        case 0x354504u: goto label_354504;
        case 0x354508u: goto label_354508;
        case 0x35450cu: goto label_35450c;
        case 0x354510u: goto label_354510;
        case 0x354514u: goto label_354514;
        case 0x354518u: goto label_354518;
        case 0x35451cu: goto label_35451c;
        case 0x354520u: goto label_354520;
        case 0x354524u: goto label_354524;
        case 0x354528u: goto label_354528;
        case 0x35452cu: goto label_35452c;
        case 0x354530u: goto label_354530;
        case 0x354534u: goto label_354534;
        case 0x354538u: goto label_354538;
        case 0x35453cu: goto label_35453c;
        case 0x354540u: goto label_354540;
        case 0x354544u: goto label_354544;
        case 0x354548u: goto label_354548;
        case 0x35454cu: goto label_35454c;
        case 0x354550u: goto label_354550;
        case 0x354554u: goto label_354554;
        case 0x354558u: goto label_354558;
        case 0x35455cu: goto label_35455c;
        case 0x354560u: goto label_354560;
        case 0x354564u: goto label_354564;
        case 0x354568u: goto label_354568;
        case 0x35456cu: goto label_35456c;
        case 0x354570u: goto label_354570;
        case 0x354574u: goto label_354574;
        case 0x354578u: goto label_354578;
        case 0x35457cu: goto label_35457c;
        case 0x354580u: goto label_354580;
        case 0x354584u: goto label_354584;
        case 0x354588u: goto label_354588;
        case 0x35458cu: goto label_35458c;
        case 0x354590u: goto label_354590;
        case 0x354594u: goto label_354594;
        case 0x354598u: goto label_354598;
        case 0x35459cu: goto label_35459c;
        case 0x3545a0u: goto label_3545a0;
        case 0x3545a4u: goto label_3545a4;
        case 0x3545a8u: goto label_3545a8;
        case 0x3545acu: goto label_3545ac;
        case 0x3545b0u: goto label_3545b0;
        case 0x3545b4u: goto label_3545b4;
        case 0x3545b8u: goto label_3545b8;
        case 0x3545bcu: goto label_3545bc;
        case 0x3545c0u: goto label_3545c0;
        case 0x3545c4u: goto label_3545c4;
        case 0x3545c8u: goto label_3545c8;
        case 0x3545ccu: goto label_3545cc;
        case 0x3545d0u: goto label_3545d0;
        case 0x3545d4u: goto label_3545d4;
        case 0x3545d8u: goto label_3545d8;
        case 0x3545dcu: goto label_3545dc;
        case 0x3545e0u: goto label_3545e0;
        case 0x3545e4u: goto label_3545e4;
        case 0x3545e8u: goto label_3545e8;
        case 0x3545ecu: goto label_3545ec;
        case 0x3545f0u: goto label_3545f0;
        case 0x3545f4u: goto label_3545f4;
        case 0x3545f8u: goto label_3545f8;
        case 0x3545fcu: goto label_3545fc;
        case 0x354600u: goto label_354600;
        case 0x354604u: goto label_354604;
        case 0x354608u: goto label_354608;
        case 0x35460cu: goto label_35460c;
        case 0x354610u: goto label_354610;
        case 0x354614u: goto label_354614;
        case 0x354618u: goto label_354618;
        case 0x35461cu: goto label_35461c;
        case 0x354620u: goto label_354620;
        case 0x354624u: goto label_354624;
        case 0x354628u: goto label_354628;
        case 0x35462cu: goto label_35462c;
        case 0x354630u: goto label_354630;
        case 0x354634u: goto label_354634;
        case 0x354638u: goto label_354638;
        case 0x35463cu: goto label_35463c;
        case 0x354640u: goto label_354640;
        case 0x354644u: goto label_354644;
        case 0x354648u: goto label_354648;
        case 0x35464cu: goto label_35464c;
        case 0x354650u: goto label_354650;
        case 0x354654u: goto label_354654;
        case 0x354658u: goto label_354658;
        case 0x35465cu: goto label_35465c;
        case 0x354660u: goto label_354660;
        case 0x354664u: goto label_354664;
        case 0x354668u: goto label_354668;
        case 0x35466cu: goto label_35466c;
        case 0x354670u: goto label_354670;
        case 0x354674u: goto label_354674;
        case 0x354678u: goto label_354678;
        case 0x35467cu: goto label_35467c;
        case 0x354680u: goto label_354680;
        case 0x354684u: goto label_354684;
        case 0x354688u: goto label_354688;
        case 0x35468cu: goto label_35468c;
        case 0x354690u: goto label_354690;
        case 0x354694u: goto label_354694;
        case 0x354698u: goto label_354698;
        case 0x35469cu: goto label_35469c;
        case 0x3546a0u: goto label_3546a0;
        case 0x3546a4u: goto label_3546a4;
        case 0x3546a8u: goto label_3546a8;
        case 0x3546acu: goto label_3546ac;
        case 0x3546b0u: goto label_3546b0;
        case 0x3546b4u: goto label_3546b4;
        case 0x3546b8u: goto label_3546b8;
        case 0x3546bcu: goto label_3546bc;
        case 0x3546c0u: goto label_3546c0;
        case 0x3546c4u: goto label_3546c4;
        case 0x3546c8u: goto label_3546c8;
        case 0x3546ccu: goto label_3546cc;
        case 0x3546d0u: goto label_3546d0;
        case 0x3546d4u: goto label_3546d4;
        case 0x3546d8u: goto label_3546d8;
        case 0x3546dcu: goto label_3546dc;
        case 0x3546e0u: goto label_3546e0;
        case 0x3546e4u: goto label_3546e4;
        case 0x3546e8u: goto label_3546e8;
        case 0x3546ecu: goto label_3546ec;
        case 0x3546f0u: goto label_3546f0;
        case 0x3546f4u: goto label_3546f4;
        case 0x3546f8u: goto label_3546f8;
        case 0x3546fcu: goto label_3546fc;
        case 0x354700u: goto label_354700;
        case 0x354704u: goto label_354704;
        case 0x354708u: goto label_354708;
        case 0x35470cu: goto label_35470c;
        case 0x354710u: goto label_354710;
        case 0x354714u: goto label_354714;
        case 0x354718u: goto label_354718;
        case 0x35471cu: goto label_35471c;
        case 0x354720u: goto label_354720;
        case 0x354724u: goto label_354724;
        case 0x354728u: goto label_354728;
        case 0x35472cu: goto label_35472c;
        case 0x354730u: goto label_354730;
        case 0x354734u: goto label_354734;
        case 0x354738u: goto label_354738;
        case 0x35473cu: goto label_35473c;
        case 0x354740u: goto label_354740;
        case 0x354744u: goto label_354744;
        case 0x354748u: goto label_354748;
        case 0x35474cu: goto label_35474c;
        case 0x354750u: goto label_354750;
        case 0x354754u: goto label_354754;
        case 0x354758u: goto label_354758;
        case 0x35475cu: goto label_35475c;
        case 0x354760u: goto label_354760;
        case 0x354764u: goto label_354764;
        case 0x354768u: goto label_354768;
        case 0x35476cu: goto label_35476c;
        case 0x354770u: goto label_354770;
        case 0x354774u: goto label_354774;
        case 0x354778u: goto label_354778;
        case 0x35477cu: goto label_35477c;
        case 0x354780u: goto label_354780;
        case 0x354784u: goto label_354784;
        case 0x354788u: goto label_354788;
        case 0x35478cu: goto label_35478c;
        case 0x354790u: goto label_354790;
        case 0x354794u: goto label_354794;
        case 0x354798u: goto label_354798;
        case 0x35479cu: goto label_35479c;
        case 0x3547a0u: goto label_3547a0;
        case 0x3547a4u: goto label_3547a4;
        case 0x3547a8u: goto label_3547a8;
        case 0x3547acu: goto label_3547ac;
        case 0x3547b0u: goto label_3547b0;
        case 0x3547b4u: goto label_3547b4;
        case 0x3547b8u: goto label_3547b8;
        case 0x3547bcu: goto label_3547bc;
        case 0x3547c0u: goto label_3547c0;
        case 0x3547c4u: goto label_3547c4;
        case 0x3547c8u: goto label_3547c8;
        case 0x3547ccu: goto label_3547cc;
        case 0x3547d0u: goto label_3547d0;
        case 0x3547d4u: goto label_3547d4;
        case 0x3547d8u: goto label_3547d8;
        case 0x3547dcu: goto label_3547dc;
        case 0x3547e0u: goto label_3547e0;
        case 0x3547e4u: goto label_3547e4;
        case 0x3547e8u: goto label_3547e8;
        case 0x3547ecu: goto label_3547ec;
        case 0x3547f0u: goto label_3547f0;
        case 0x3547f4u: goto label_3547f4;
        case 0x3547f8u: goto label_3547f8;
        case 0x3547fcu: goto label_3547fc;
        case 0x354800u: goto label_354800;
        case 0x354804u: goto label_354804;
        case 0x354808u: goto label_354808;
        case 0x35480cu: goto label_35480c;
        case 0x354810u: goto label_354810;
        case 0x354814u: goto label_354814;
        case 0x354818u: goto label_354818;
        case 0x35481cu: goto label_35481c;
        case 0x354820u: goto label_354820;
        case 0x354824u: goto label_354824;
        case 0x354828u: goto label_354828;
        case 0x35482cu: goto label_35482c;
        case 0x354830u: goto label_354830;
        case 0x354834u: goto label_354834;
        case 0x354838u: goto label_354838;
        case 0x35483cu: goto label_35483c;
        case 0x354840u: goto label_354840;
        case 0x354844u: goto label_354844;
        case 0x354848u: goto label_354848;
        case 0x35484cu: goto label_35484c;
        case 0x354850u: goto label_354850;
        case 0x354854u: goto label_354854;
        case 0x354858u: goto label_354858;
        case 0x35485cu: goto label_35485c;
        case 0x354860u: goto label_354860;
        case 0x354864u: goto label_354864;
        case 0x354868u: goto label_354868;
        case 0x35486cu: goto label_35486c;
        case 0x354870u: goto label_354870;
        case 0x354874u: goto label_354874;
        case 0x354878u: goto label_354878;
        case 0x35487cu: goto label_35487c;
        case 0x354880u: goto label_354880;
        case 0x354884u: goto label_354884;
        case 0x354888u: goto label_354888;
        case 0x35488cu: goto label_35488c;
        case 0x354890u: goto label_354890;
        case 0x354894u: goto label_354894;
        case 0x354898u: goto label_354898;
        case 0x35489cu: goto label_35489c;
        case 0x3548a0u: goto label_3548a0;
        case 0x3548a4u: goto label_3548a4;
        case 0x3548a8u: goto label_3548a8;
        case 0x3548acu: goto label_3548ac;
        case 0x3548b0u: goto label_3548b0;
        case 0x3548b4u: goto label_3548b4;
        case 0x3548b8u: goto label_3548b8;
        case 0x3548bcu: goto label_3548bc;
        case 0x3548c0u: goto label_3548c0;
        case 0x3548c4u: goto label_3548c4;
        case 0x3548c8u: goto label_3548c8;
        case 0x3548ccu: goto label_3548cc;
        case 0x3548d0u: goto label_3548d0;
        case 0x3548d4u: goto label_3548d4;
        case 0x3548d8u: goto label_3548d8;
        case 0x3548dcu: goto label_3548dc;
        case 0x3548e0u: goto label_3548e0;
        case 0x3548e4u: goto label_3548e4;
        case 0x3548e8u: goto label_3548e8;
        case 0x3548ecu: goto label_3548ec;
        case 0x3548f0u: goto label_3548f0;
        case 0x3548f4u: goto label_3548f4;
        case 0x3548f8u: goto label_3548f8;
        case 0x3548fcu: goto label_3548fc;
        case 0x354900u: goto label_354900;
        case 0x354904u: goto label_354904;
        case 0x354908u: goto label_354908;
        case 0x35490cu: goto label_35490c;
        case 0x354910u: goto label_354910;
        case 0x354914u: goto label_354914;
        case 0x354918u: goto label_354918;
        case 0x35491cu: goto label_35491c;
        case 0x354920u: goto label_354920;
        case 0x354924u: goto label_354924;
        case 0x354928u: goto label_354928;
        case 0x35492cu: goto label_35492c;
        case 0x354930u: goto label_354930;
        case 0x354934u: goto label_354934;
        case 0x354938u: goto label_354938;
        case 0x35493cu: goto label_35493c;
        case 0x354940u: goto label_354940;
        case 0x354944u: goto label_354944;
        case 0x354948u: goto label_354948;
        case 0x35494cu: goto label_35494c;
        case 0x354950u: goto label_354950;
        case 0x354954u: goto label_354954;
        case 0x354958u: goto label_354958;
        case 0x35495cu: goto label_35495c;
        case 0x354960u: goto label_354960;
        case 0x354964u: goto label_354964;
        case 0x354968u: goto label_354968;
        case 0x35496cu: goto label_35496c;
        case 0x354970u: goto label_354970;
        case 0x354974u: goto label_354974;
        case 0x354978u: goto label_354978;
        case 0x35497cu: goto label_35497c;
        case 0x354980u: goto label_354980;
        case 0x354984u: goto label_354984;
        case 0x354988u: goto label_354988;
        case 0x35498cu: goto label_35498c;
        case 0x354990u: goto label_354990;
        case 0x354994u: goto label_354994;
        case 0x354998u: goto label_354998;
        case 0x35499cu: goto label_35499c;
        case 0x3549a0u: goto label_3549a0;
        case 0x3549a4u: goto label_3549a4;
        case 0x3549a8u: goto label_3549a8;
        case 0x3549acu: goto label_3549ac;
        case 0x3549b0u: goto label_3549b0;
        case 0x3549b4u: goto label_3549b4;
        case 0x3549b8u: goto label_3549b8;
        case 0x3549bcu: goto label_3549bc;
        case 0x3549c0u: goto label_3549c0;
        case 0x3549c4u: goto label_3549c4;
        case 0x3549c8u: goto label_3549c8;
        case 0x3549ccu: goto label_3549cc;
        case 0x3549d0u: goto label_3549d0;
        case 0x3549d4u: goto label_3549d4;
        case 0x3549d8u: goto label_3549d8;
        case 0x3549dcu: goto label_3549dc;
        case 0x3549e0u: goto label_3549e0;
        case 0x3549e4u: goto label_3549e4;
        case 0x3549e8u: goto label_3549e8;
        case 0x3549ecu: goto label_3549ec;
        case 0x3549f0u: goto label_3549f0;
        case 0x3549f4u: goto label_3549f4;
        case 0x3549f8u: goto label_3549f8;
        case 0x3549fcu: goto label_3549fc;
        case 0x354a00u: goto label_354a00;
        case 0x354a04u: goto label_354a04;
        case 0x354a08u: goto label_354a08;
        case 0x354a0cu: goto label_354a0c;
        case 0x354a10u: goto label_354a10;
        case 0x354a14u: goto label_354a14;
        case 0x354a18u: goto label_354a18;
        case 0x354a1cu: goto label_354a1c;
        case 0x354a20u: goto label_354a20;
        case 0x354a24u: goto label_354a24;
        case 0x354a28u: goto label_354a28;
        case 0x354a2cu: goto label_354a2c;
        case 0x354a30u: goto label_354a30;
        case 0x354a34u: goto label_354a34;
        case 0x354a38u: goto label_354a38;
        case 0x354a3cu: goto label_354a3c;
        case 0x354a40u: goto label_354a40;
        case 0x354a44u: goto label_354a44;
        case 0x354a48u: goto label_354a48;
        case 0x354a4cu: goto label_354a4c;
        case 0x354a50u: goto label_354a50;
        case 0x354a54u: goto label_354a54;
        case 0x354a58u: goto label_354a58;
        case 0x354a5cu: goto label_354a5c;
        case 0x354a60u: goto label_354a60;
        case 0x354a64u: goto label_354a64;
        default: break;
    }

    ctx->pc = 0x3542a8u;

label_3542a8:
    // 0x3542a8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3542a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_3542ac:
    // 0x3542ac: 0x24050026  addiu       $a1, $zero, 0x26
    ctx->pc = 0x3542acu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 38));
label_3542b0:
    // 0x3542b0: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x3542b0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_3542b4:
    // 0x3542b4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3542b4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3542b8:
    // 0x3542b8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x3542b8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_3542bc:
    // 0x3542bc: 0x3c048007  lui         $a0, 0x8007
    ctx->pc = 0x3542bcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)32775 << 16));
label_3542c0:
    // 0x3542c0: 0xc01d07a  jal         func_0741E8
label_3542c4:
    if (ctx->pc == 0x3542C4u) {
        ctx->pc = 0x3542C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3542C0u;
        // 0x3542c4: 0x24844700  addiu       $a0, $a0, 0x4700 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 18176));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3542C8u;
        goto label_3542c8;
    }
    ctx->pc = 0x3542C0u;
    SET_GPR_U32(ctx, 31, 0x3542C8u);
    ctx->pc = 0x3542C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3542C0u;
    // 0x3542c4: 0x24844700  addiu       $a0, $a0, 0x4700 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 18176));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741E8u, 0x3542C0u, 0x3542C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3542C8u;
label_3542c8:
    // 0x3542c8: 0x3c028007  lui         $v0, 0x8007
    ctx->pc = 0x3542c8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32775 << 16));
label_3542cc:
    // 0x3542cc: 0x3c05ffff  lui         $a1, 0xFFFF
    ctx->pc = 0x3542ccu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)65535 << 16));
label_3542d0:
    // 0x3542d0: 0x3c0603ff  lui         $a2, 0x3FF
    ctx->pc = 0x3542d0u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)1023 << 16));
label_3542d4:
    // 0x3542d4: 0x3c070c00  lui         $a3, 0xC00
    ctx->pc = 0x3542d4u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)3072 << 16));
label_3542d8:
    // 0x3542d8: 0x24434780  addiu       $v1, $v0, 0x4780
    ctx->pc = 0x3542d8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 18304));
label_3542dc:
    // 0x3542dc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x3542dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3542e0:
    // 0x3542e0: 0x34a5c402  ori         $a1, $a1, 0xC402
    ctx->pc = 0x3542e0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)50178);
label_3542e4:
    // 0x3542e4: 0x34c6ffff  ori         $a2, $a2, 0xFFFF
    ctx->pc = 0x3542e4u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)65535);
label_3542e8:
    // 0x3542e8: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x3542e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_3542ec:
    // 0x3542ec: 0x56020007  bnel        $s0, $v0, . + 4 + (0x7 << 2)
label_3542f0:
    if (ctx->pc == 0x3542F0u) {
        ctx->pc = 0x3542F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3542ECu;
        // 0x3542f0: 0x24840001  addiu       $a0, $a0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3542F4u;
        goto label_3542f4;
    }
    ctx->pc = 0x3542ECu;
    {
        const bool branch_taken_0x3542ec = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        if (branch_taken_0x3542ec) {
            ctx->pc = 0x3542F0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3542ECu;
            // 0x3542f0: 0x24840001  addiu       $a0, $a0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x35430Cu;
            goto label_35430c;
        }
    }
    ctx->pc = 0x3542F4u;
label_3542f4:
    // 0x3542f4: 0x16050009  bne         $s0, $a1, . + 4 + (0x9 << 2)
label_3542f8:
    if (ctx->pc == 0x3542F8u) {
        ctx->pc = 0x3542F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3542F4u;
        // 0x3542f8: 0x8c620004  lw          $v0, 0x4($v1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3542FCu;
        goto label_3542fc;
    }
    ctx->pc = 0x3542F4u;
    {
        const bool branch_taken_0x3542f4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 5));
        ctx->pc = 0x3542F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3542F4u;
        // 0x3542f8: 0x8c620004  lw          $v0, 0x4($v1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3542f4) {
            ctx->pc = 0x35431Cu;
            goto label_35431c;
        }
    }
    ctx->pc = 0x3542FCu;
label_3542fc:
    // 0x3542fc: 0x21082  srl         $v0, $v0, 2
    ctx->pc = 0x3542fcu;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 2));
label_354300:
    // 0x354300: 0x461024  and         $v0, $v0, $a2
    ctx->pc = 0x354300u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 6));
label_354304:
    // 0x354304: 0x10000005  b           . + 4 + (0x5 << 2)
label_354308:
    if (ctx->pc == 0x354308u) {
        ctx->pc = 0x354308u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x354304u;
        // 0x354308: 0x471025  or          $v0, $v0, $a3 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 7));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35430Cu;
        goto label_35430c;
    }
    ctx->pc = 0x354304u;
    {
        const bool branch_taken_0x354304 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x354308u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x354304u;
        // 0x354308: 0x471025  or          $v0, $v0, $a3 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x354304) {
            ctx->pc = 0x35431Cu;
            goto label_35431c;
        }
    }
    ctx->pc = 0x35430Cu;
label_35430c:
    // 0x35430c: 0x2c820005  sltiu       $v0, $a0, 0x5
    ctx->pc = 0x35430cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
label_354310:
    // 0x354310: 0x1440fff5  bnez        $v0, . + 4 + (-0xB << 2)
label_354314:
    if (ctx->pc == 0x354314u) {
        ctx->pc = 0x354314u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x354310u;
        // 0x354314: 0x24630008  addiu       $v1, $v1, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x354318u;
        goto label_354318;
    }
    ctx->pc = 0x354310u;
    {
        const bool branch_taken_0x354310 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x354314u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x354310u;
        // 0x354314: 0x24630008  addiu       $v1, $v1, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x354310) {
            ctx->pc = 0x3542E8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_3542e8;
        }
    }
    ctx->pc = 0x354318u;
label_354318:
    // 0x354318: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x354318u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_35431c:
    // 0x35431c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x35431cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_354320:
    // 0x354320: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x354320u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_354324:
    // 0x354324: 0x3e00008  jr          $ra
label_354328:
    if (ctx->pc == 0x354328u) {
        ctx->pc = 0x354328u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x354324u;
        // 0x354328: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35432Cu;
        goto label_35432c;
    }
    ctx->pc = 0x354324u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x354328u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x354324u;
        // 0x354328: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x354324u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x35432Cu;
label_35432c:
    // 0x35432c: 0x0  nop
    ctx->pc = 0x35432cu;
    // NOP
label_354330:
    // 0x354330: 0x3c058007  lui         $a1, 0x8007
    ctx->pc = 0x354330u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)32775 << 16));
label_354334:
    // 0x354334: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x354334u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_354338:
    // 0x354338: 0x8ca247a8  lw          $v0, 0x47A8($a1)
    ctx->pc = 0x354338u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 18344)));
label_35433c:
    // 0x35433c: 0x2406fffe  addiu       $a2, $zero, -0x2
    ctx->pc = 0x35433cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
label_354340:
    // 0x354340: 0x661824  and         $v1, $v1, $a2
    ctx->pc = 0x354340u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 6));
label_354344:
    // 0x354344: 0x2407fff9  addiu       $a3, $zero, -0x7
    ctx->pc = 0x354344u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967289));
label_354348:
    // 0x354348: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x354348u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
label_35434c:
    // 0x35434c: 0x2408fff7  addiu       $t0, $zero, -0x9
    ctx->pc = 0x35434cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967287));
label_354350:
    // 0x354350: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x354350u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
label_354354:
    // 0x354354: 0x2409ffef  addiu       $t1, $zero, -0x11
    ctx->pc = 0x354354u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967279));
label_354358:
    // 0x354358: 0xac830000  sw          $v1, 0x0($a0)
    ctx->pc = 0x354358u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 3));
label_35435c:
    // 0x35435c: 0x240ae01f  addiu       $t2, $zero, -0x1FE1
    ctx->pc = 0x35435cu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 4294959135));
label_354360:
    // 0x354360: 0x671824  and         $v1, $v1, $a3
    ctx->pc = 0x354360u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 7));
label_354364:
    // 0x354364: 0x3c06ffff  lui         $a2, 0xFFFF
    ctx->pc = 0x354364u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)65535 << 16));
label_354368:
    // 0x354368: 0x8ca247a8  lw          $v0, 0x47A8($a1)
    ctx->pc = 0x354368u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 18344)));
label_35436c:
    // 0x35436c: 0x34c61fff  ori         $a2, $a2, 0x1FFF
    ctx->pc = 0x35436cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)8191);
label_354370:
    // 0x354370: 0x24a747a8  addiu       $a3, $a1, 0x47A8
    ctx->pc = 0x354370u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 5), 18344));
label_354374:
    // 0x354374: 0x30420006  andi        $v0, $v0, 0x6
    ctx->pc = 0x354374u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)6);
label_354378:
    // 0x354378: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x354378u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
label_35437c:
    // 0x35437c: 0xac830000  sw          $v1, 0x0($a0)
    ctx->pc = 0x35437cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 3));
label_354380:
    // 0x354380: 0x681824  and         $v1, $v1, $t0
    ctx->pc = 0x354380u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 8));
label_354384:
    // 0x354384: 0x8ca247a8  lw          $v0, 0x47A8($a1)
    ctx->pc = 0x354384u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 18344)));
label_354388:
    // 0x354388: 0x30420008  andi        $v0, $v0, 0x8
    ctx->pc = 0x354388u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)8);
label_35438c:
    // 0x35438c: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x35438cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
label_354390:
    // 0x354390: 0xac830000  sw          $v1, 0x0($a0)
    ctx->pc = 0x354390u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 3));
label_354394:
    // 0x354394: 0x691824  and         $v1, $v1, $t1
    ctx->pc = 0x354394u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 9));
label_354398:
    // 0x354398: 0x8ca247a8  lw          $v0, 0x47A8($a1)
    ctx->pc = 0x354398u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 18344)));
label_35439c:
    // 0x35439c: 0x30420010  andi        $v0, $v0, 0x10
    ctx->pc = 0x35439cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)16);
label_3543a0:
    // 0x3543a0: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x3543a0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
label_3543a4:
    // 0x3543a4: 0xac830000  sw          $v1, 0x0($a0)
    ctx->pc = 0x3543a4u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 3));
label_3543a8:
    // 0x3543a8: 0x6a1824  and         $v1, $v1, $t2
    ctx->pc = 0x3543a8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 10));
label_3543ac:
    // 0x3543ac: 0x8ca247a8  lw          $v0, 0x47A8($a1)
    ctx->pc = 0x3543acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 18344)));
label_3543b0:
    // 0x3543b0: 0x30421fe0  andi        $v0, $v0, 0x1FE0
    ctx->pc = 0x3543b0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)8160);
label_3543b4:
    // 0x3543b4: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x3543b4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
label_3543b8:
    // 0x3543b8: 0xac830000  sw          $v1, 0x0($a0)
    ctx->pc = 0x3543b8u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 3));
label_3543bc:
    // 0x3543bc: 0x661824  and         $v1, $v1, $a2
    ctx->pc = 0x3543bcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 6));
label_3543c0:
    // 0x3543c0: 0x8ca247a8  lw          $v0, 0x47A8($a1)
    ctx->pc = 0x3543c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 18344)));
label_3543c4:
    // 0x3543c4: 0x3042e000  andi        $v0, $v0, 0xE000
    ctx->pc = 0x3543c4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)57344);
label_3543c8:
    // 0x3543c8: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x3543c8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
label_3543cc:
    // 0x3543cc: 0xac830000  sw          $v1, 0x0($a0)
    ctx->pc = 0x3543ccu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 3));
label_3543d0:
    // 0x3543d0: 0x94e20002  lhu         $v0, 0x2($a3)
    ctx->pc = 0x3543d0u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 7), 2)));
label_3543d4:
    // 0x3543d4: 0x3e00008  jr          $ra
label_3543d8:
    if (ctx->pc == 0x3543D8u) {
        ctx->pc = 0x3543D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3543D4u;
        // 0x3543d8: 0xa4820002  sh          $v0, 0x2($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 2), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3543DCu;
        goto label_3543dc;
    }
    ctx->pc = 0x3543D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3543D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3543D4u;
        // 0x3543d8: 0xa4820002  sh          $v0, 0x2($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 2), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3543D4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3543DCu;
label_3543dc:
    // 0x3543dc: 0x0  nop
    ctx->pc = 0x3543dcu;
    // NOP
label_3543e0:
    // 0x3543e0: 0x3c058007  lui         $a1, 0x8007
    ctx->pc = 0x3543e0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)32775 << 16));
label_3543e4:
    // 0x3543e4: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x3543e4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_3543e8:
    // 0x3543e8: 0x8ca347a8  lw          $v1, 0x47A8($a1)
    ctx->pc = 0x3543e8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 18344)));
label_3543ec:
    // 0x3543ec: 0x2406fffe  addiu       $a2, $zero, -0x2
    ctx->pc = 0x3543ecu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
label_3543f0:
    // 0x3543f0: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x3543f0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
label_3543f4:
    // 0x3543f4: 0x2407fff9  addiu       $a3, $zero, -0x7
    ctx->pc = 0x3543f4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967289));
label_3543f8:
    // 0x3543f8: 0x661824  and         $v1, $v1, $a2
    ctx->pc = 0x3543f8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 6));
label_3543fc:
    // 0x3543fc: 0x2408fff7  addiu       $t0, $zero, -0x9
    ctx->pc = 0x3543fcu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967287));
label_354400:
    // 0x354400: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x354400u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
label_354404:
    // 0x354404: 0x2409ffef  addiu       $t1, $zero, -0x11
    ctx->pc = 0x354404u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967279));
label_354408:
    // 0x354408: 0xaca347a8  sw          $v1, 0x47A8($a1)
    ctx->pc = 0x354408u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 18344), GPR_U32(ctx, 3));
label_35440c:
    // 0x35440c: 0x240ae01f  addiu       $t2, $zero, -0x1FE1
    ctx->pc = 0x35440cu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 4294959135));
label_354410:
    // 0x354410: 0x671824  and         $v1, $v1, $a3
    ctx->pc = 0x354410u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 7));
label_354414:
    // 0x354414: 0x3c06ffff  lui         $a2, 0xFFFF
    ctx->pc = 0x354414u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)65535 << 16));
label_354418:
    // 0x354418: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x354418u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_35441c:
    // 0x35441c: 0x34c61fff  ori         $a2, $a2, 0x1FFF
    ctx->pc = 0x35441cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)8191);
label_354420:
    // 0x354420: 0x24a747a8  addiu       $a3, $a1, 0x47A8
    ctx->pc = 0x354420u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 5), 18344));
label_354424:
    // 0x354424: 0x30420006  andi        $v0, $v0, 0x6
    ctx->pc = 0x354424u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)6);
label_354428:
    // 0x354428: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x354428u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
label_35442c:
    // 0x35442c: 0xaca347a8  sw          $v1, 0x47A8($a1)
    ctx->pc = 0x35442cu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 18344), GPR_U32(ctx, 3));
label_354430:
    // 0x354430: 0x681824  and         $v1, $v1, $t0
    ctx->pc = 0x354430u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 8));
label_354434:
    // 0x354434: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x354434u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_354438:
    // 0x354438: 0x30420008  andi        $v0, $v0, 0x8
    ctx->pc = 0x354438u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)8);
label_35443c:
    // 0x35443c: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x35443cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
label_354440:
    // 0x354440: 0xaca347a8  sw          $v1, 0x47A8($a1)
    ctx->pc = 0x354440u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 18344), GPR_U32(ctx, 3));
label_354444:
    // 0x354444: 0x691824  and         $v1, $v1, $t1
    ctx->pc = 0x354444u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 9));
label_354448:
    // 0x354448: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x354448u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_35444c:
    // 0x35444c: 0x30420010  andi        $v0, $v0, 0x10
    ctx->pc = 0x35444cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)16);
label_354450:
    // 0x354450: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x354450u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
label_354454:
    // 0x354454: 0xaca347a8  sw          $v1, 0x47A8($a1)
    ctx->pc = 0x354454u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 18344), GPR_U32(ctx, 3));
label_354458:
    // 0x354458: 0x6a1824  and         $v1, $v1, $t2
    ctx->pc = 0x354458u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 10));
label_35445c:
    // 0x35445c: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x35445cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_354460:
    // 0x354460: 0x30421fe0  andi        $v0, $v0, 0x1FE0
    ctx->pc = 0x354460u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)8160);
label_354464:
    // 0x354464: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x354464u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
label_354468:
    // 0x354468: 0xaca347a8  sw          $v1, 0x47A8($a1)
    ctx->pc = 0x354468u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 18344), GPR_U32(ctx, 3));
label_35446c:
    // 0x35446c: 0x661824  and         $v1, $v1, $a2
    ctx->pc = 0x35446cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 6));
label_354470:
    // 0x354470: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x354470u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_354474:
    // 0x354474: 0x3042e000  andi        $v0, $v0, 0xE000
    ctx->pc = 0x354474u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)57344);
label_354478:
    // 0x354478: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x354478u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
label_35447c:
    // 0x35447c: 0xaca347a8  sw          $v1, 0x47A8($a1)
    ctx->pc = 0x35447cu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 18344), GPR_U32(ctx, 3));
label_354480:
    // 0x354480: 0x94820002  lhu         $v0, 0x2($a0)
    ctx->pc = 0x354480u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 2)));
label_354484:
    // 0x354484: 0x3e00008  jr          $ra
label_354488:
    if (ctx->pc == 0x354488u) {
        ctx->pc = 0x354488u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x354484u;
        // 0x354488: 0xa4e20002  sh          $v0, 0x2($a3) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 7), 2), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35448Cu;
        goto label_35448c;
    }
    ctx->pc = 0x354484u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x354488u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x354484u;
        // 0x354488: 0xa4e20002  sh          $v0, 0x2($a3) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 7), 2), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x354484u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x35448Cu;
label_35448c:
    // 0x35448c: 0x0  nop
    ctx->pc = 0x35448cu;
    // NOP
label_354490:
    // 0x354490: 0x3c06bc00  lui         $a2, 0xBC00
    ctx->pc = 0x354490u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)48128 << 16));
label_354494:
    // 0x354494: 0x8cc603c0  lw          $a2, 0x3C0($a2)
    ctx->pc = 0x354494u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 960)));
label_354498:
    // 0x354498: 0x10c00011  beqz        $a2, . + 4 + (0x11 << 2)
label_35449c:
    if (ctx->pc == 0x35449Cu) {
        ctx->pc = 0x35449Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x354498u;
        // 0x35449c: 0x3c088007  lui         $t0, 0x8007 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)32775 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3544A0u;
        goto label_3544a0;
    }
    ctx->pc = 0x354498u;
    {
        const bool branch_taken_0x354498 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x35449Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x354498u;
        // 0x35449c: 0x3c088007  lui         $t0, 0x8007 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)32775 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x354498) {
            ctx->pc = 0x3544E0u;
            goto label_3544e0;
        }
    }
    ctx->pc = 0x3544A0u;
label_3544a0:
    // 0x3544a0: 0x3c02bc00  lui         $v0, 0xBC00
    ctx->pc = 0x3544a0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)48128 << 16));
label_3544a4:
    // 0x3544a4: 0xc23021  addu        $a2, $a2, $v0
    ctx->pc = 0x3544a4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
label_3544a8:
    // 0x3544a8: 0x25074700  addiu       $a3, $t0, 0x4700
    ctx->pc = 0x3544a8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 8), 18176));
label_3544ac:
    // 0x3544ac: 0x24c6000f  addiu       $a2, $a2, 0xF
    ctx->pc = 0x3544acu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 15));
label_3544b0:
    // 0x3544b0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3544b0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3544b4:
    // 0x3544b4: 0x0  nop
    ctx->pc = 0x3544b4u;
    // NOP
label_3544b8:
    // 0x3544b8: 0xc51021  addu        $v0, $a2, $a1
    ctx->pc = 0x3544b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 5)));
label_3544bc:
    // 0x3544bc: 0xe52021  addu        $a0, $a3, $a1
    ctx->pc = 0x3544bcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 5)));
label_3544c0:
    // 0x3544c0: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x3544c0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
label_3544c4:
    // 0x3544c4: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x3544c4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
label_3544c8:
    // 0x3544c8: 0x28a20026  slti        $v0, $a1, 0x26
    ctx->pc = 0x3544c8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)38) ? 1 : 0);
label_3544cc:
    // 0x3544cc: 0xa0830000  sb          $v1, 0x0($a0)
    ctx->pc = 0x3544ccu;
    WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 3));
label_3544d0:
    // 0x3544d0: 0x1440fff9  bnez        $v0, . + 4 + (-0x7 << 2)
label_3544d4:
    if (ctx->pc == 0x3544D4u) {
        ctx->pc = 0x3544D8u;
        goto label_3544d8;
    }
    ctx->pc = 0x3544D0u;
    {
        const bool branch_taken_0x3544d0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x3544d0) {
            ctx->pc = 0x3544B8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_3544b8;
        }
    }
    ctx->pc = 0x3544D8u;
label_3544d8:
    // 0x3544d8: 0x10000002  b           . + 4 + (0x2 << 2)
label_3544dc:
    if (ctx->pc == 0x3544DCu) {
        ctx->pc = 0x3544DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3544D8u;
        // 0x3544dc: 0xdd034700  ld          $v1, 0x4700($t0) (Delay Slot)
        SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 8), 18176)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3544E0u;
        goto label_3544e0;
    }
    ctx->pc = 0x3544D8u;
    {
        const bool branch_taken_0x3544d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3544DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3544D8u;
        // 0x3544dc: 0xdd034700  ld          $v1, 0x4700($t0) (Delay Slot)
        SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 8), 18176)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3544d8) {
            ctx->pc = 0x3544E4u;
            goto label_3544e4;
        }
    }
    ctx->pc = 0x3544E0u;
label_3544e0:
    // 0x3544e0: 0xdd034700  ld          $v1, 0x4700($t0)
    ctx->pc = 0x3544e0u;
    SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 8), 18176)));
label_3544e4:
    // 0x3544e4: 0x316b8  dsll        $v0, $v1, 26
    ctx->pc = 0x3544e4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) << 26);
label_3544e8:
    // 0x3544e8: 0x2103f  dsra32      $v0, $v0, 0
    ctx->pc = 0x3544e8u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 0));
label_3544ec:
    // 0x3544ec: 0x30420007  andi        $v0, $v0, 0x7
    ctx->pc = 0x3544ecu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)7);
label_3544f0:
    // 0x3544f0: 0x14400015  bnez        $v0, . + 4 + (0x15 << 2)
label_3544f4:
    if (ctx->pc == 0x3544F4u) {
        ctx->pc = 0x3544F8u;
        goto label_3544f8;
    }
    ctx->pc = 0x3544F0u;
    {
        const bool branch_taken_0x3544f0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x3544f0) {
            ctx->pc = 0x354548u;
            goto label_354548;
        }
    }
    ctx->pc = 0x3544F8u;
label_3544f8:
    // 0x3544f8: 0x2402feff  addiu       $v0, $zero, -0x101
    ctx->pc = 0x3544f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967039));
label_3544fc:
    // 0x3544fc: 0x21438  dsll        $v0, $v0, 16
    ctx->pc = 0x3544fcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << 16);
label_354500:
    // 0x354500: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x354500u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_354504:
    // 0x354504: 0x21438  dsll        $v0, $v0, 16
    ctx->pc = 0x354504u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << 16);
label_354508:
    // 0x354508: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x354508u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_35450c:
    // 0x35450c: 0x2404f3ff  addiu       $a0, $zero, -0xC01
    ctx->pc = 0x35450cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294964223));
label_354510:
    // 0x354510: 0x42438  dsll        $a0, $a0, 16
    ctx->pc = 0x354510u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << 16);
label_354514:
    // 0x354514: 0x3484ffff  ori         $a0, $a0, 0xFFFF
    ctx->pc = 0x354514u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)65535);
label_354518:
    // 0x354518: 0x42438  dsll        $a0, $a0, 16
    ctx->pc = 0x354518u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << 16);
label_35451c:
    // 0x35451c: 0x3484ffff  ori         $a0, $a0, 0xFFFF
    ctx->pc = 0x35451cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)65535);
label_354520:
    // 0x354520: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x354520u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
label_354524:
    // 0x354524: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x354524u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
label_354528:
    // 0x354528: 0x34630fff  ori         $v1, $v1, 0xFFF
    ctx->pc = 0x354528u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)4095);
label_35452c:
    // 0x35452c: 0x31c38  dsll        $v1, $v1, 16
    ctx->pc = 0x35452cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << 16);
label_354530:
    // 0x354530: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x354530u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
label_354534:
    // 0x354534: 0x31c38  dsll        $v1, $v1, 16
    ctx->pc = 0x354534u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << 16);
label_354538:
    // 0x354538: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x354538u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
label_35453c:
    // 0x35453c: 0x441024  and         $v0, $v0, $a0
    ctx->pc = 0x35453cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 4));
label_354540:
    // 0x354540: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x354540u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
label_354544:
    // 0x354544: 0xfd024700  sd          $v0, 0x4700($t0)
    ctx->pc = 0x354544u;
    WRITE64(ADD32(GPR_U32(ctx, 8), 18176), GPR_U64(ctx, 2));
label_354548:
    // 0x354548: 0x3e00008  jr          $ra
label_35454c:
    if (ctx->pc == 0x35454Cu) {
        ctx->pc = 0x354550u;
        goto label_354550;
    }
    ctx->pc = 0x354548u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x354548u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x354550u;
label_354550:
    // 0x354550: 0xa63821  addu        $a3, $a1, $a2
    ctx->pc = 0x354550u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 6)));
label_354554:
    // 0x354554: 0x2ce20081  sltiu       $v0, $a3, 0x81
    ctx->pc = 0x354554u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 7) < (uint64_t)(int64_t)(int32_t)129) ? 1 : 0);
label_354558:
    // 0x354558: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
label_35455c:
    if (ctx->pc == 0x35455Cu) {
        ctx->pc = 0x35455Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x354558u;
        // 0x35455c: 0x80502d  daddu       $t2, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x354560u;
        goto label_354560;
    }
    ctx->pc = 0x354558u;
    {
        const bool branch_taken_0x354558 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x35455Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x354558u;
        // 0x35455c: 0x80502d  daddu       $t2, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x354558) {
            ctx->pc = 0x35457Cu;
            goto label_35457c;
        }
    }
    ctx->pc = 0x354560u;
label_354560:
    // 0x354560: 0x2cc20080  sltiu       $v0, $a2, 0x80
    ctx->pc = 0x354560u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)128) ? 1 : 0);
label_354564:
    // 0x354564: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
label_354568:
    if (ctx->pc == 0x354568u) {
        ctx->pc = 0x354568u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x354564u;
        // 0x354568: 0x24020080  addiu       $v0, $zero, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35456Cu;
        goto label_35456c;
    }
    ctx->pc = 0x354564u;
    {
        const bool branch_taken_0x354564 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x354568u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x354564u;
        // 0x354568: 0x24020080  addiu       $v0, $zero, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
        ctx->in_delay_slot = false;
        if (branch_taken_0x354564) {
            ctx->pc = 0x354574u;
            goto label_354574;
        }
    }
    ctx->pc = 0x35456Cu;
label_35456c:
    // 0x35456c: 0x10000003  b           . + 4 + (0x3 << 2)
label_354570:
    if (ctx->pc == 0x354570u) {
        ctx->pc = 0x354570u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35456Cu;
        // 0x354570: 0x462823  subu        $a1, $v0, $a2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x354574u;
        goto label_354574;
    }
    ctx->pc = 0x35456Cu;
    {
        const bool branch_taken_0x35456c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x354570u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35456Cu;
        // 0x354570: 0x462823  subu        $a1, $v0, $a2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x35456c) {
            ctx->pc = 0x35457Cu;
            goto label_35457c;
        }
    }
    ctx->pc = 0x354574u;
label_354574:
    // 0x354574: 0x24060080  addiu       $a2, $zero, 0x80
    ctx->pc = 0x354574u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
label_354578:
    // 0x354578: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x354578u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_35457c:
    // 0x35457c: 0xa62821  addu        $a1, $a1, $a2
    ctx->pc = 0x35457cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 6)));
label_354580:
    // 0x354580: 0xc5102b  sltu        $v0, $a2, $a1
    ctx->pc = 0x354580u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)GPR_U64(ctx, 5)) ? 1 : 0);
label_354584:
    // 0x354584: 0x1040000f  beqz        $v0, . + 4 + (0xF << 2)
label_354588:
    if (ctx->pc == 0x354588u) {
        ctx->pc = 0x354588u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x354584u;
        // 0x354588: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35458Cu;
        goto label_35458c;
    }
    ctx->pc = 0x354584u;
    {
        const bool branch_taken_0x354584 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x354588u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x354584u;
        // 0x354588: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x354584) {
            ctx->pc = 0x3545C4u;
            goto label_3545c4;
        }
    }
    ctx->pc = 0x35458Cu;
label_35458c:
    // 0x35458c: 0xa0382d  daddu       $a3, $a1, $zero
    ctx->pc = 0x35458cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_354590:
    // 0x354590: 0x3c098007  lui         $t1, 0x8007
    ctx->pc = 0x354590u;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)32775 << 16));
label_354594:
    // 0x354594: 0x3c058007  lui         $a1, 0x8007
    ctx->pc = 0x354594u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)32775 << 16));
label_354598:
    // 0x354598: 0x24a247b0  addiu       $v0, $a1, 0x47B0
    ctx->pc = 0x354598u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 18352));
label_35459c:
    // 0x35459c: 0x1482021  addu        $a0, $t2, $t0
    ctx->pc = 0x35459cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 8)));
label_3545a0:
    // 0x3545a0: 0xc21021  addu        $v0, $a2, $v0
    ctx->pc = 0x3545a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
label_3545a4:
    // 0x3545a4: 0x25080001  addiu       $t0, $t0, 0x1
    ctx->pc = 0x3545a4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 1));
label_3545a8:
    // 0x3545a8: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x3545a8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
label_3545ac:
    // 0x3545ac: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x3545acu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
label_3545b0:
    // 0x3545b0: 0xc7102b  sltu        $v0, $a2, $a3
    ctx->pc = 0x3545b0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)GPR_U64(ctx, 7)) ? 1 : 0);
label_3545b4:
    // 0x3545b4: 0x1440fff8  bnez        $v0, . + 4 + (-0x8 << 2)
label_3545b8:
    if (ctx->pc == 0x3545B8u) {
        ctx->pc = 0x3545B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3545B4u;
        // 0x3545b8: 0xa0830000  sb          $v1, 0x0($a0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3545BCu;
        goto label_3545bc;
    }
    ctx->pc = 0x3545B4u;
    {
        const bool branch_taken_0x3545b4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3545B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3545B4u;
        // 0x3545b8: 0xa0830000  sb          $v1, 0x0($a0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3545b4) {
            ctx->pc = 0x354598u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_354598;
        }
    }
    ctx->pc = 0x3545BCu;
label_3545bc:
    // 0x3545bc: 0x10000003  b           . + 4 + (0x3 << 2)
label_3545c0:
    if (ctx->pc == 0x3545C0u) {
        ctx->pc = 0x3545C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3545BCu;
        // 0x3545c0: 0xdd234700  ld          $v1, 0x4700($t1) (Delay Slot)
        SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 9), 18176)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3545C4u;
        goto label_3545c4;
    }
    ctx->pc = 0x3545BCu;
    {
        const bool branch_taken_0x3545bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3545C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3545BCu;
        // 0x3545c0: 0xdd234700  ld          $v1, 0x4700($t1) (Delay Slot)
        SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 9), 18176)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3545bc) {
            ctx->pc = 0x3545CCu;
            goto label_3545cc;
        }
    }
    ctx->pc = 0x3545C4u;
label_3545c4:
    // 0x3545c4: 0x3c098007  lui         $t1, 0x8007
    ctx->pc = 0x3545c4u;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)32775 << 16));
label_3545c8:
    // 0x3545c8: 0xdd234700  ld          $v1, 0x4700($t1)
    ctx->pc = 0x3545c8u;
    SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 9), 18176)));
label_3545cc:
    // 0x3545cc: 0x316b8  dsll        $v0, $v1, 26
    ctx->pc = 0x3545ccu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) << 26);
label_3545d0:
    // 0x3545d0: 0x2103f  dsra32      $v0, $v0, 0
    ctx->pc = 0x3545d0u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 0));
label_3545d4:
    // 0x3545d4: 0x30420007  andi        $v0, $v0, 0x7
    ctx->pc = 0x3545d4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)7);
label_3545d8:
    // 0x3545d8: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
label_3545dc:
    if (ctx->pc == 0x3545DCu) {
        ctx->pc = 0x3545E0u;
        goto label_3545e0;
    }
    ctx->pc = 0x3545D8u;
    {
        const bool branch_taken_0x3545d8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x3545d8) {
            ctx->pc = 0x3545E8u;
            goto label_3545e8;
        }
    }
    ctx->pc = 0x3545E0u;
label_3545e0:
    // 0x3545e0: 0x3e00008  jr          $ra
label_3545e4:
    if (ctx->pc == 0x3545E4u) {
        ctx->pc = 0x3545E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3545E0u;
        // 0x3545e4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3545E8u;
        goto label_3545e8;
    }
    ctx->pc = 0x3545E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3545E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3545E0u;
        // 0x3545e4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3545E0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3545E8u;
label_3545e8:
    // 0x3545e8: 0x3133e  dsrl32      $v0, $v1, 12
    ctx->pc = 0x3545e8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) >> (32 + 12));
label_3545ec:
    // 0x3545ec: 0x3e00008  jr          $ra
label_3545f0:
    if (ctx->pc == 0x3545F0u) {
        ctx->pc = 0x3545F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3545ECu;
        // 0x3545f0: 0x3042000f  andi        $v0, $v0, 0xF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)15);
        ctx->in_delay_slot = false;
        ctx->pc = 0x3545F4u;
        goto label_3545f4;
    }
    ctx->pc = 0x3545ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3545F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3545ECu;
        // 0x3545f0: 0x3042000f  andi        $v0, $v0, 0xF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)15);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3545ECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3545F4u;
label_3545f4:
    // 0x3545f4: 0x0  nop
    ctx->pc = 0x3545f4u;
    // NOP
label_3545f8:
    // 0x3545f8: 0xa0182d  daddu       $v1, $a1, $zero
    ctx->pc = 0x3545f8u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_3545fc:
    // 0x3545fc: 0x662821  addu        $a1, $v1, $a2
    ctx->pc = 0x3545fcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
label_354600:
    // 0x354600: 0x2ca20081  sltiu       $v0, $a1, 0x81
    ctx->pc = 0x354600u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)129) ? 1 : 0);
label_354604:
    // 0x354604: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
label_354608:
    if (ctx->pc == 0x354608u) {
        ctx->pc = 0x354608u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x354604u;
        // 0x354608: 0x80482d  daddu       $t1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35460Cu;
        goto label_35460c;
    }
    ctx->pc = 0x354604u;
    {
        const bool branch_taken_0x354604 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x354608u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x354604u;
        // 0x354608: 0x80482d  daddu       $t1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x354604) {
            ctx->pc = 0x35462Cu;
            goto label_35462c;
        }
    }
    ctx->pc = 0x35460Cu;
label_35460c:
    // 0x35460c: 0x2cc20080  sltiu       $v0, $a2, 0x80
    ctx->pc = 0x35460cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)128) ? 1 : 0);
label_354610:
    // 0x354610: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
label_354614:
    if (ctx->pc == 0x354614u) {
        ctx->pc = 0x354614u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x354610u;
        // 0x354614: 0x24020080  addiu       $v0, $zero, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
        ctx->in_delay_slot = false;
        ctx->pc = 0x354618u;
        goto label_354618;
    }
    ctx->pc = 0x354610u;
    {
        const bool branch_taken_0x354610 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x354614u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x354610u;
        // 0x354614: 0x24020080  addiu       $v0, $zero, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
        ctx->in_delay_slot = false;
        if (branch_taken_0x354610) {
            ctx->pc = 0x354620u;
            goto label_354620;
        }
    }
    ctx->pc = 0x354618u;
label_354618:
    // 0x354618: 0x10000003  b           . + 4 + (0x3 << 2)
label_35461c:
    if (ctx->pc == 0x35461Cu) {
        ctx->pc = 0x35461Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x354618u;
        // 0x35461c: 0x461823  subu        $v1, $v0, $a2 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x354620u;
        goto label_354620;
    }
    ctx->pc = 0x354618u;
    {
        const bool branch_taken_0x354618 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x35461Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x354618u;
        // 0x35461c: 0x461823  subu        $v1, $v0, $a2 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x354618) {
            ctx->pc = 0x354628u;
            goto label_354628;
        }
    }
    ctx->pc = 0x354620u;
label_354620:
    // 0x354620: 0x24060080  addiu       $a2, $zero, 0x80
    ctx->pc = 0x354620u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
label_354624:
    // 0x354624: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x354624u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_354628:
    // 0x354628: 0x662821  addu        $a1, $v1, $a2
    ctx->pc = 0x354628u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
label_35462c:
    // 0x35462c: 0xc5102b  sltu        $v0, $a2, $a1
    ctx->pc = 0x35462cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)GPR_U64(ctx, 5)) ? 1 : 0);
label_354630:
    // 0x354630: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
label_354634:
    if (ctx->pc == 0x354634u) {
        ctx->pc = 0x354634u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x354630u;
        // 0x354634: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x354638u;
        goto label_354638;
    }
    ctx->pc = 0x354630u;
    {
        const bool branch_taken_0x354630 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x354634u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x354630u;
        // 0x354634: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x354630) {
            ctx->pc = 0x354664u;
            goto label_354664;
        }
    }
    ctx->pc = 0x354638u;
label_354638:
    // 0x354638: 0x3c088007  lui         $t0, 0x8007
    ctx->pc = 0x354638u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)32775 << 16));
label_35463c:
    // 0x35463c: 0x0  nop
    ctx->pc = 0x35463cu;
    // NOP
label_354640:
    // 0x354640: 0x1271021  addu        $v0, $t1, $a3
    ctx->pc = 0x354640u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 7)));
label_354644:
    // 0x354644: 0x250347b0  addiu       $v1, $t0, 0x47B0
    ctx->pc = 0x354644u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 8), 18352));
label_354648:
    // 0x354648: 0xc31821  addu        $v1, $a2, $v1
    ctx->pc = 0x354648u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 3)));
label_35464c:
    // 0x35464c: 0x90440000  lbu         $a0, 0x0($v0)
    ctx->pc = 0x35464cu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
label_354650:
    // 0x354650: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x354650u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
label_354654:
    // 0x354654: 0x24e70001  addiu       $a3, $a3, 0x1
    ctx->pc = 0x354654u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
label_354658:
    // 0x354658: 0xc5102b  sltu        $v0, $a2, $a1
    ctx->pc = 0x354658u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)GPR_U64(ctx, 5)) ? 1 : 0);
label_35465c:
    // 0x35465c: 0x1440fff8  bnez        $v0, . + 4 + (-0x8 << 2)
label_354660:
    if (ctx->pc == 0x354660u) {
        ctx->pc = 0x354660u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35465Cu;
        // 0x354660: 0xa0640000  sb          $a0, 0x0($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x354664u;
        goto label_354664;
    }
    ctx->pc = 0x35465Cu;
    {
        const bool branch_taken_0x35465c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x354660u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35465Cu;
        // 0x354660: 0xa0640000  sb          $a0, 0x0($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x35465c) {
            ctx->pc = 0x354640u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_354640;
        }
    }
    ctx->pc = 0x354664u;
label_354664:
    // 0x354664: 0x3e00008  jr          $ra
label_354668:
    if (ctx->pc == 0x354668u) {
        ctx->pc = 0x35466Cu;
        goto label_35466c;
    }
    ctx->pc = 0x354664u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x354664u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x35466Cu;
label_35466c:
    // 0x35466c: 0x0  nop
    ctx->pc = 0x35466cu;
    // NOP
label_354670:
    // 0x354670: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x354670u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_354674:
    // 0x354674: 0x3c021000  lui         $v0, 0x1000
    ctx->pc = 0x354674u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4096 << 16));
label_354678:
    // 0x354678: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x354678u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_35467c:
    // 0x35467c: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x35467cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_354680:
    // 0x354680: 0x3442f000  ori         $v0, $v0, 0xF000
    ctx->pc = 0x354680u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)61440);
label_354684:
    // 0x354684: 0x3c041000  lui         $a0, 0x1000
    ctx->pc = 0x354684u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)4096 << 16));
label_354688:
    // 0x354688: 0xac430000  sw          $v1, 0x0($v0)
    ctx->pc = 0x354688u;
    runtime->Store32(rdram, ctx, ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 3)); // MMIO: 0x1000f000
label_35468c:
    // 0x35468c: 0x3484f000  ori         $a0, $a0, 0xF000
    ctx->pc = 0x35468cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)61440);
label_354690:
    // 0x354690: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x354690u;
    SET_GPR_S32(ctx, 2, (int32_t)runtime->Load32(rdram, ctx, ADD32(GPR_U32(ctx, 4), 0))); // MMIO: 0x1000f000
label_354694:
    // 0x354694: 0x30420004  andi        $v0, $v0, 0x4
    ctx->pc = 0x354694u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4);
label_354698:
    // 0x354698: 0x0  nop
    ctx->pc = 0x354698u;
    // NOP
label_35469c:
    // 0x35469c: 0x0  nop
    ctx->pc = 0x35469cu;
    // NOP
label_3546a0:
    // 0x3546a0: 0x0  nop
    ctx->pc = 0x3546a0u;
    // NOP
label_3546a4:
    // 0x3546a4: 0x1040fffa  beqz        $v0, . + 4 + (-0x6 << 2)
label_3546a8:
    if (ctx->pc == 0x3546A8u) {
        ctx->pc = 0x3546ACu;
        goto label_3546ac;
    }
    ctx->pc = 0x3546A4u;
    {
        const bool branch_taken_0x3546a4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x3546a4) {
            ctx->pc = 0x354690u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_354690;
        }
    }
    ctx->pc = 0x3546ACu;
label_3546ac:
    // 0x3546ac: 0x3c021000  lui         $v0, 0x1000
    ctx->pc = 0x3546acu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4096 << 16));
label_3546b0:
    // 0x3546b0: 0x24040004  addiu       $a0, $zero, 0x4
    ctx->pc = 0x3546b0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_3546b4:
    // 0x3546b4: 0x3442f000  ori         $v0, $v0, 0xF000
    ctx->pc = 0x3546b4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)61440);
label_3546b8:
    // 0x3546b8: 0x3c038007  lui         $v1, 0x8007
    ctx->pc = 0x3546b8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)32775 << 16));
label_3546bc:
    // 0x3546bc: 0xac440000  sw          $a0, 0x0($v0)
    ctx->pc = 0x3546bcu;
    runtime->Store32(rdram, ctx, ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 4)); // MMIO: 0x1000f000
label_3546c0:
    // 0x3546c0: 0x8c624760  lw          $v0, 0x4760($v1)
    ctx->pc = 0x3546c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 18272)));
label_3546c4:
    // 0x3546c4: 0x40f809  jalr        $v0
label_3546c8:
    if (ctx->pc == 0x3546C8u) {
        ctx->pc = 0x3546CCu;
        goto label_3546cc;
    }
    ctx->pc = 0x3546C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3546CCu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3546C4u, 0x3546CCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3546CCu;
label_3546cc:
    // 0x3546cc: 0x3c028007  lui         $v0, 0x8007
    ctx->pc = 0x3546ccu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32775 << 16));
label_3546d0:
    // 0x3546d0: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x3546d0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_3546d4:
    // 0x3546d4: 0x8c434764  lw          $v1, 0x4764($v0)
    ctx->pc = 0x3546d4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 18276)));
label_3546d8:
    // 0x3546d8: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x3546d8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_3546dc:
    // 0x3546dc: 0x60f809  jalr        $v1
label_3546e0:
    if (ctx->pc == 0x3546E0u) {
        ctx->pc = 0x3546E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3546DCu;
        // 0x3546e0: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3546E4u;
        goto label_3546e4;
    }
    ctx->pc = 0x3546DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3546E4u);
        ctx->pc = 0x3546E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3546DCu;
        // 0x3546e0: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3546DCu, 0x3546E4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3546E4u;
label_3546e4:
    // 0x3546e4: 0x3c028007  lui         $v0, 0x8007
    ctx->pc = 0x3546e4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32775 << 16));
label_3546e8:
    // 0x3546e8: 0x8c43474c  lw          $v1, 0x474C($v0)
    ctx->pc = 0x3546e8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 18252)));
label_3546ec:
    // 0x3546ec: 0x60f809  jalr        $v1
label_3546f0:
    if (ctx->pc == 0x3546F0u) {
        ctx->pc = 0x3546F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3546ECu;
        // 0x3546f0: 0x3404dffd  ori         $a0, $zero, 0xDFFD (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)57341);
        ctx->in_delay_slot = false;
        ctx->pc = 0x3546F4u;
        goto label_3546f4;
    }
    ctx->pc = 0x3546ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3546F4u);
        ctx->pc = 0x3546F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3546ECu;
        // 0x3546f0: 0x3404dffd  ori         $a0, $zero, 0xDFFD (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)57341);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3546ECu, 0x3546F4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3546F4u;
label_3546f4:
    // 0x3546f4: 0x3c028007  lui         $v0, 0x8007
    ctx->pc = 0x3546f4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32775 << 16));
label_3546f8:
    // 0x3546f8: 0x8c434750  lw          $v1, 0x4750($v0)
    ctx->pc = 0x3546f8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 18256)));
label_3546fc:
    // 0x3546fc: 0x60f809  jalr        $v1
label_354700:
    if (ctx->pc == 0x354700u) {
        ctx->pc = 0x354704u;
        goto label_354704;
    }
    ctx->pc = 0x3546FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x354704u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3546FCu, 0x354704u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x354704u;
label_354704:
    // 0x354704: 0x3c028007  lui         $v0, 0x8007
    ctx->pc = 0x354704u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32775 << 16));
label_354708:
    // 0x354708: 0x8c43475c  lw          $v1, 0x475C($v0)
    ctx->pc = 0x354708u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 18268)));
label_35470c:
    // 0x35470c: 0x60f809  jalr        $v1
label_354710:
    if (ctx->pc == 0x354710u) {
        ctx->pc = 0x354710u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35470Cu;
        // 0x354710: 0x2404007f  addiu       $a0, $zero, 0x7F (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 127));
        ctx->in_delay_slot = false;
        ctx->pc = 0x354714u;
        goto label_354714;
    }
    ctx->pc = 0x35470Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x354714u);
        ctx->pc = 0x354710u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35470Cu;
        // 0x354710: 0x2404007f  addiu       $a0, $zero, 0x7F (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 127));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x35470Cu, 0x354714u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x354714u;
label_354714:
    // 0x354714: 0x3c028007  lui         $v0, 0x8007
    ctx->pc = 0x354714u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32775 << 16));
label_354718:
    // 0x354718: 0x8c434754  lw          $v1, 0x4754($v0)
    ctx->pc = 0x354718u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 18260)));
label_35471c:
    // 0x35471c: 0x60f809  jalr        $v1
label_354720:
    if (ctx->pc == 0x354720u) {
        ctx->pc = 0x354724u;
        goto label_354724;
    }
    ctx->pc = 0x35471Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x354724u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x35471Cu, 0x354724u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x354724u;
label_354724:
    // 0x354724: 0x3c028007  lui         $v0, 0x8007
    ctx->pc = 0x354724u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32775 << 16));
label_354728:
    // 0x354728: 0x8c434758  lw          $v1, 0x4758($v0)
    ctx->pc = 0x354728u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 18264)));
label_35472c:
    // 0x35472c: 0x60f809  jalr        $v1
label_354730:
    if (ctx->pc == 0x354730u) {
        ctx->pc = 0x354734u;
        goto label_354734;
    }
    ctx->pc = 0x35472Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x354734u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x35472Cu, 0x354734u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x354734u;
label_354734:
    // 0x354734: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x354734u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_354738:
    // 0x354738: 0x3e00008  jr          $ra
label_35473c:
    if (ctx->pc == 0x35473Cu) {
        ctx->pc = 0x35473Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x354738u;
        // 0x35473c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x354740u;
        goto label_354740;
    }
    ctx->pc = 0x354738u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x35473Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x354738u;
        // 0x35473c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x354738u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x354740u;
label_354740:
    // 0x354740: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x354740u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
label_354744:
    // 0x354744: 0x3c028007  lui         $v0, 0x8007
    ctx->pc = 0x354744u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32775 << 16));
label_354748:
    // 0x354748: 0xffbe0090  sd          $fp, 0x90($sp)
    ctx->pc = 0x354748u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 30));
label_35474c:
    // 0x35474c: 0x3c038007  lui         $v1, 0x8007
    ctx->pc = 0x35474cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)32775 << 16));
label_354750:
    // 0x354750: 0xffb70080  sd          $s7, 0x80($sp)
    ctx->pc = 0x354750u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 23));
label_354754:
    // 0x354754: 0x241e0010  addiu       $fp, $zero, 0x10
    ctx->pc = 0x354754u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
label_354758:
    // 0x354758: 0xffb60070  sd          $s6, 0x70($sp)
    ctx->pc = 0x354758u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 22));
label_35475c:
    // 0x35475c: 0x3c178007  lui         $s7, 0x8007
    ctx->pc = 0x35475cu;
    SET_GPR_S32(ctx, 23, (int32_t)((uint32_t)32775 << 16));
label_354760:
    // 0x354760: 0xffb50060  sd          $s5, 0x60($sp)
    ctx->pc = 0x354760u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 21));
label_354764:
    // 0x354764: 0x3c168007  lui         $s6, 0x8007
    ctx->pc = 0x354764u;
    SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)32775 << 16));
label_354768:
    // 0x354768: 0xffb40050  sd          $s4, 0x50($sp)
    ctx->pc = 0x354768u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 20));
label_35476c:
    // 0x35476c: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x35476cu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_354770:
    // 0x354770: 0xffb20030  sd          $s2, 0x30($sp)
    ctx->pc = 0x354770u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 18));
label_354774:
    // 0x354774: 0xc0a02d  daddu       $s4, $a2, $zero
    ctx->pc = 0x354774u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_354778:
    // 0x354778: 0xffb10020  sd          $s1, 0x20($sp)
    ctx->pc = 0x354778u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 17));
label_35477c:
    // 0x35477c: 0x3c128007  lui         $s2, 0x8007
    ctx->pc = 0x35477cu;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)32775 << 16));
label_354780:
    // 0x354780: 0xffb00010  sd          $s0, 0x10($sp)
    ctx->pc = 0x354780u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 16));
label_354784:
    // 0x354784: 0x2411004c  addiu       $s1, $zero, 0x4C
    ctx->pc = 0x354784u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 76));
label_354788:
    // 0x354788: 0x8c484728  lw          $t0, 0x4728($v0)
    ctx->pc = 0x354788u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 18216)));
label_35478c:
    // 0x35478c: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x35478cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_354790:
    // 0x354790: 0xffbf00a0  sd          $ra, 0xA0($sp)
    ctx->pc = 0x354790u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 160), GPR_U64(ctx, 31));
label_354794:
    // 0x354794: 0xafa50000  sw          $a1, 0x0($sp)
    ctx->pc = 0x354794u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 5));
label_354798:
    // 0x354798: 0xffb30040  sd          $s3, 0x40($sp)
    ctx->pc = 0x354798u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 19));
label_35479c:
    // 0x35479c: 0x8d130000  lw          $s3, 0x0($t0)
    ctx->pc = 0x35479cu;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
label_3547a0:
    // 0x3547a0: 0x8c624730  lw          $v0, 0x4730($v1)
    ctx->pc = 0x3547a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 18224)));
label_3547a4:
    // 0x3547a4: 0xafa70004  sw          $a3, 0x4($sp)
    ctx->pc = 0x3547a4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 7));
label_3547a8:
    // 0x3547a8: 0x40f809  jalr        $v0
label_3547ac:
    if (ctx->pc == 0x3547ACu) {
        ctx->pc = 0x3547ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3547A8u;
        // 0x3547ac: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3547B0u;
        goto label_3547b0;
    }
    ctx->pc = 0x3547A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3547B0u);
        ctx->pc = 0x3547ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3547A8u;
        // 0x3547ac: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3547A8u, 0x3547B0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3547B0u;
label_3547b0:
    // 0x3547b0: 0x3c038007  lui         $v1, 0x8007
    ctx->pc = 0x3547b0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)32775 << 16));
label_3547b4:
    // 0x3547b4: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x3547b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_3547b8:
    // 0x3547b8: 0x8c624734  lw          $v0, 0x4734($v1)
    ctx->pc = 0x3547b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 18228)));
label_3547bc:
    // 0x3547bc: 0x40f809  jalr        $v0
label_3547c0:
    if (ctx->pc == 0x3547C0u) {
        ctx->pc = 0x3547C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3547BCu;
        // 0x3547c0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3547C4u;
        goto label_3547c4;
    }
    ctx->pc = 0x3547BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3547C4u);
        ctx->pc = 0x3547C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3547BCu;
        // 0x3547c0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3547BCu, 0x3547C4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3547C4u;
label_3547c4:
    // 0x3547c4: 0x0  nop
    ctx->pc = 0x3547c4u;
    // NOP
label_3547c8:
    // 0x3547c8: 0x8ec24748  lw          $v0, 0x4748($s6)
    ctx->pc = 0x3547c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 18248)));
label_3547cc:
    // 0x3547cc: 0x2221021  addu        $v0, $s1, $v0
    ctx->pc = 0x3547ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
label_3547d0:
    // 0x3547d0: 0x8c420008  lw          $v0, 0x8($v0)
    ctx->pc = 0x3547d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
label_3547d4:
    // 0x3547d4: 0x50400010  beql        $v0, $zero, . + 4 + (0x10 << 2)
label_3547d8:
    if (ctx->pc == 0x3547D8u) {
        ctx->pc = 0x3547D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3547D4u;
        // 0x3547d8: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3547DCu;
        goto label_3547dc;
    }
    ctx->pc = 0x3547D4u;
    {
        const bool branch_taken_0x3547d4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x3547d4) {
            ctx->pc = 0x3547D8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3547D4u;
            // 0x3547d8: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x354818u;
            goto label_354818;
        }
    }
    ctx->pc = 0x3547DCu;
label_3547dc:
    // 0x3547dc: 0x5213000e  beql        $s0, $s3, . + 4 + (0xE << 2)
label_3547e0:
    if (ctx->pc == 0x3547E0u) {
        ctx->pc = 0x3547E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3547DCu;
        // 0x3547e0: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3547E4u;
        goto label_3547e4;
    }
    ctx->pc = 0x3547DCu;
    {
        const bool branch_taken_0x3547dc = (GPR_U64(ctx, 16) == GPR_U64(ctx, 19));
        if (branch_taken_0x3547dc) {
            ctx->pc = 0x3547E0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3547DCu;
            // 0x3547e0: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x354818u;
            goto label_354818;
        }
    }
    ctx->pc = 0x3547E4u;
label_3547e4:
    // 0x3547e4: 0x145e0006  bne         $v0, $fp, . + 4 + (0x6 << 2)
label_3547e8:
    if (ctx->pc == 0x3547E8u) {
        ctx->pc = 0x3547E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3547E4u;
        // 0x3547e8: 0x8ee24744  lw          $v0, 0x4744($s7) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 18244)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3547ECu;
        goto label_3547ec;
    }
    ctx->pc = 0x3547E4u;
    {
        const bool branch_taken_0x3547e4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 30));
        ctx->pc = 0x3547E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3547E4u;
        // 0x3547e8: 0x8ee24744  lw          $v0, 0x4744($s7) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 18244)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3547e4) {
            ctx->pc = 0x354800u;
            goto label_354800;
        }
    }
    ctx->pc = 0x3547ECu;
label_3547ec:
    // 0x3547ec: 0x8e424740  lw          $v0, 0x4740($s2)
    ctx->pc = 0x3547ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 18240)));
label_3547f0:
    // 0x3547f0: 0x40f809  jalr        $v0
label_3547f4:
    if (ctx->pc == 0x3547F4u) {
        ctx->pc = 0x3547F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3547F0u;
        // 0x3547f4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3547F8u;
        goto label_3547f8;
    }
    ctx->pc = 0x3547F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3547F8u);
        ctx->pc = 0x3547F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3547F0u;
        // 0x3547f4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3547F0u, 0x3547F8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3547F8u;
label_3547f8:
    // 0x3547f8: 0x10000007  b           . + 4 + (0x7 << 2)
label_3547fc:
    if (ctx->pc == 0x3547FCu) {
        ctx->pc = 0x3547FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3547F8u;
        // 0x3547fc: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x354800u;
        goto label_354800;
    }
    ctx->pc = 0x3547F8u;
    {
        const bool branch_taken_0x3547f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3547FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3547F8u;
        // 0x3547fc: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3547f8) {
            ctx->pc = 0x354818u;
            goto label_354818;
        }
    }
    ctx->pc = 0x354800u;
label_354800:
    // 0x354800: 0x40f809  jalr        $v0
label_354804:
    if (ctx->pc == 0x354804u) {
        ctx->pc = 0x354804u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x354800u;
        // 0x354804: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x354808u;
        goto label_354808;
    }
    ctx->pc = 0x354800u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x354808u);
        ctx->pc = 0x354804u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x354800u;
        // 0x354804: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x354800u, 0x354808u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x354808u;
label_354808:
    // 0x354808: 0x8e424740  lw          $v0, 0x4740($s2)
    ctx->pc = 0x354808u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 18240)));
label_35480c:
    // 0x35480c: 0x40f809  jalr        $v0
label_354810:
    if (ctx->pc == 0x354810u) {
        ctx->pc = 0x354810u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35480Cu;
        // 0x354810: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x354814u;
        goto label_354814;
    }
    ctx->pc = 0x35480Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x354814u);
        ctx->pc = 0x354810u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35480Cu;
        // 0x354810: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x35480Cu, 0x354814u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x354814u;
label_354814:
    // 0x354814: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x354814u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_354818:
    // 0x354818: 0x2a020100  slti        $v0, $s0, 0x100
    ctx->pc = 0x354818u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)256) ? 1 : 0);
label_35481c:
    // 0x35481c: 0x1440ffea  bnez        $v0, . + 4 + (-0x16 << 2)
label_354820:
    if (ctx->pc == 0x354820u) {
        ctx->pc = 0x354820u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35481Cu;
        // 0x354820: 0x2631004c  addiu       $s1, $s1, 0x4C (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 76));
        ctx->in_delay_slot = false;
        ctx->pc = 0x354824u;
        goto label_354824;
    }
    ctx->pc = 0x35481Cu;
    {
        const bool branch_taken_0x35481c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x354820u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35481Cu;
        // 0x354820: 0x2631004c  addiu       $s1, $s1, 0x4C (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 76));
        ctx->in_delay_slot = false;
        if (branch_taken_0x35481c) {
            ctx->pc = 0x3547C8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_3547c8;
        }
    }
    ctx->pc = 0x354824u;
label_354824:
    // 0x354824: 0x3c038007  lui         $v1, 0x8007
    ctx->pc = 0x354824u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)32775 << 16));
label_354828:
    // 0x354828: 0x8c62473c  lw          $v0, 0x473C($v1)
    ctx->pc = 0x354828u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 18236)));
label_35482c:
    // 0x35482c: 0x40f809  jalr        $v0
label_354830:
    if (ctx->pc == 0x354830u) {
        ctx->pc = 0x354830u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35482Cu;
        // 0x354830: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x354834u;
        goto label_354834;
    }
    ctx->pc = 0x35482Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x354834u);
        ctx->pc = 0x354830u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35482Cu;
        // 0x354830: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x35482Cu, 0x354834u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x354834u;
label_354834:
    // 0x354834: 0x3c038007  lui         $v1, 0x8007
    ctx->pc = 0x354834u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)32775 << 16));
label_354838:
    // 0x354838: 0x8c624738  lw          $v0, 0x4738($v1)
    ctx->pc = 0x354838u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 18232)));
label_35483c:
    // 0x35483c: 0x40f809  jalr        $v0
label_354840:
    if (ctx->pc == 0x354840u) {
        ctx->pc = 0x354844u;
        goto label_354844;
    }
    ctx->pc = 0x35483Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x354844u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x35483Cu, 0x354844u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x354844u;
label_354844:
    // 0x354844: 0x3c038007  lui         $v1, 0x8007
    ctx->pc = 0x354844u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)32775 << 16));
label_354848:
    // 0x354848: 0x8c62472c  lw          $v0, 0x472C($v1)
    ctx->pc = 0x354848u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 18220)));
label_35484c:
    // 0x35484c: 0xc01d0f2  jal         func_0743C8
label_354850:
    if (ctx->pc == 0x354850u) {
        ctx->pc = 0x354850u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35484Cu;
        // 0x354850: 0xac400000  sw          $zero, 0x0($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x354854u;
        goto label_354854;
    }
    ctx->pc = 0x35484Cu;
    SET_GPR_U32(ctx, 31, 0x354854u);
    ctx->pc = 0x354850u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35484Cu;
    // 0x354850: 0xac400000  sw          $zero, 0x0($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x743C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x743C8u, 0x35484Cu, 0x354854u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x354854u;
label_354854:
    // 0x354854: 0x3c028007  lui         $v0, 0x8007
    ctx->pc = 0x354854u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32775 << 16));
label_354858:
    // 0x354858: 0x1a80000d  blez        $s4, . + 4 + (0xD << 2)
label_35485c:
    if (ctx->pc == 0x35485Cu) {
        ctx->pc = 0x35485Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x354858u;
        // 0x35485c: 0x8c444778  lw          $a0, 0x4778($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 18296)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x354860u;
        goto label_354860;
    }
    ctx->pc = 0x354858u;
    {
        const bool branch_taken_0x354858 = (GPR_S64(ctx, 20) <= 0);
        ctx->pc = 0x35485Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x354858u;
        // 0x35485c: 0x8c444778  lw          $a0, 0x4778($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 18296)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x354858) {
            ctx->pc = 0x354890u;
            goto label_354890;
        }
    }
    ctx->pc = 0x354860u;
label_354860:
    // 0x354860: 0x3c118007  lui         $s1, 0x8007
    ctx->pc = 0x354860u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)32775 << 16));
label_354864:
    // 0x354864: 0x8fa50004  lw          $a1, 0x4($sp)
    ctx->pc = 0x354864u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_354868:
    // 0x354868: 0x101880  sll         $v1, $s0, 2
    ctx->pc = 0x354868u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
label_35486c:
    // 0x35486c: 0x8e224770  lw          $v0, 0x4770($s1)
    ctx->pc = 0x35486cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 18288)));
label_354870:
    // 0x354870: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x354870u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_354874:
    // 0x354874: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x354874u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
label_354878:
    // 0x354878: 0x40f809  jalr        $v0
label_35487c:
    if (ctx->pc == 0x35487Cu) {
        ctx->pc = 0x35487Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x354878u;
        // 0x35487c: 0x8c650000  lw          $a1, 0x0($v1) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x354880u;
        goto label_354880;
    }
    ctx->pc = 0x354878u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x354880u);
        ctx->pc = 0x35487Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x354878u;
        // 0x35487c: 0x8c650000  lw          $a1, 0x0($v1) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x354878u, 0x354880u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x354880u;
label_354880:
    // 0x354880: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x354880u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_354884:
    // 0x354884: 0x214102a  slt         $v0, $s0, $s4
    ctx->pc = 0x354884u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 20)) ? 1 : 0);
label_354888:
    // 0x354888: 0x1440fff7  bnez        $v0, . + 4 + (-0x9 << 2)
label_35488c:
    if (ctx->pc == 0x35488Cu) {
        ctx->pc = 0x35488Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x354888u;
        // 0x35488c: 0x8fa50004  lw          $a1, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x354890u;
        goto label_354890;
    }
    ctx->pc = 0x354888u;
    {
        const bool branch_taken_0x354888 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x35488Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x354888u;
        // 0x35488c: 0x8fa50004  lw          $a1, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x354888) {
            ctx->pc = 0x354868u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_354868;
        }
    }
    ctx->pc = 0x354890u;
label_354890:
    // 0x354890: 0x2402004c  addiu       $v0, $zero, 0x4C
    ctx->pc = 0x354890u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 76));
label_354894:
    // 0x354894: 0x3c038007  lui         $v1, 0x8007
    ctx->pc = 0x354894u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)32775 << 16));
label_354898:
    // 0x354898: 0x2621018  mult        $v0, $s3, $v0
    ctx->pc = 0x354898u;
    { int64_t result = (int64_t)GPR_S32(ctx, 19) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
label_35489c:
    // 0x35489c: 0x8ec54748  lw          $a1, 0x4748($s6)
    ctx->pc = 0x35489cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 18248)));
label_3548a0:
    // 0x3548a0: 0x8c644778  lw          $a0, 0x4778($v1)
    ctx->pc = 0x3548a0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 18296)));
label_3548a4:
    // 0x3548a4: 0x3c038007  lui         $v1, 0x8007
    ctx->pc = 0x3548a4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)32775 << 16));
label_3548a8:
    // 0x3548a8: 0x8c66476c  lw          $a2, 0x476C($v1)
    ctx->pc = 0x3548a8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 18284)));
label_3548ac:
    // 0x3548ac: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x3548acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
label_3548b0:
    // 0x3548b0: 0xac440038  sw          $a0, 0x38($v0)
    ctx->pc = 0x3548b0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 56), GPR_U32(ctx, 4));
label_3548b4:
    // 0x3548b4: 0x8fa50000  lw          $a1, 0x0($sp)
    ctx->pc = 0x3548b4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_3548b8:
    // 0x3548b8: 0xac540034  sw          $s4, 0x34($v0)
    ctx->pc = 0x3548b8u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 52), GPR_U32(ctx, 20));
label_3548bc:
    // 0x3548bc: 0xac55000c  sw          $s5, 0xC($v0)
    ctx->pc = 0x3548bcu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 12), GPR_U32(ctx, 21));
label_3548c0:
    // 0x3548c0: 0xac550030  sw          $s5, 0x30($v0)
    ctx->pc = 0x3548c0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 48), GPR_U32(ctx, 21));
label_3548c4:
    // 0x3548c4: 0xac450014  sw          $a1, 0x14($v0)
    ctx->pc = 0x3548c4u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 20), GPR_U32(ctx, 5));
label_3548c8:
    // 0x3548c8: 0xa440001a  sh          $zero, 0x1A($v0)
    ctx->pc = 0x3548c8u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 26), (uint16_t)GPR_U32(ctx, 0));
label_3548cc:
    // 0x3548cc: 0xa4400018  sh          $zero, 0x18($v0)
    ctx->pc = 0x3548ccu;
    WRITE16(ADD32(GPR_U32(ctx, 2), 24), (uint16_t)GPR_U32(ctx, 0));
label_3548d0:
    // 0x3548d0: 0xac400024  sw          $zero, 0x24($v0)
    ctx->pc = 0x3548d0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 36), GPR_U32(ctx, 0));
label_3548d4:
    // 0x3548d4: 0xac40001c  sw          $zero, 0x1C($v0)
    ctx->pc = 0x3548d4u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 28), GPR_U32(ctx, 0));
label_3548d8:
    // 0x3548d8: 0xc0f809  jalr        $a2
label_3548dc:
    if (ctx->pc == 0x3548DCu) {
        ctx->pc = 0x3548DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3548D8u;
        // 0x3548dc: 0xac400020  sw          $zero, 0x20($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 32), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3548E0u;
        goto label_3548e0;
    }
    ctx->pc = 0x3548D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 6);
        SET_GPR_U32(ctx, 31, 0x3548E0u);
        ctx->pc = 0x3548DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3548D8u;
        // 0x3548dc: 0xac400020  sw          $zero, 0x20($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 32), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3548D8u, 0x3548E0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3548E0u;
label_3548e0:
    // 0x3548e0: 0x3c028007  lui         $v0, 0x8007
    ctx->pc = 0x3548e0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32775 << 16));
label_3548e4:
    // 0x3548e4: 0x8c434768  lw          $v1, 0x4768($v0)
    ctx->pc = 0x3548e4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 18280)));
label_3548e8:
    // 0x3548e8: 0x60f809  jalr        $v1
label_3548ec:
    if (ctx->pc == 0x3548ECu) {
        ctx->pc = 0x3548F0u;
        goto label_3548f0;
    }
    ctx->pc = 0x3548E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3548F0u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3548E8u, 0x3548F0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3548F0u;
label_3548f0:
    // 0x3548f0: 0x2a0102d  daddu       $v0, $s5, $zero
    ctx->pc = 0x3548f0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_3548f4:
    // 0x3548f4: 0xdfbf00a0  ld          $ra, 0xA0($sp)
    ctx->pc = 0x3548f4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 160)));
label_3548f8:
    // 0x3548f8: 0xdfbe0090  ld          $fp, 0x90($sp)
    ctx->pc = 0x3548f8u;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 144)));
label_3548fc:
    // 0x3548fc: 0xdfb70080  ld          $s7, 0x80($sp)
    ctx->pc = 0x3548fcu;
    SET_GPR_U64(ctx, 23, READ64(ADD32(GPR_U32(ctx, 29), 128)));
label_354900:
    // 0x354900: 0xdfb60070  ld          $s6, 0x70($sp)
    ctx->pc = 0x354900u;
    SET_GPR_U64(ctx, 22, READ64(ADD32(GPR_U32(ctx, 29), 112)));
label_354904:
    // 0x354904: 0xdfb50060  ld          $s5, 0x60($sp)
    ctx->pc = 0x354904u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 96)));
label_354908:
    // 0x354908: 0xdfb40050  ld          $s4, 0x50($sp)
    ctx->pc = 0x354908u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 80)));
label_35490c:
    // 0x35490c: 0xdfb30040  ld          $s3, 0x40($sp)
    ctx->pc = 0x35490cu;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 64)));
label_354910:
    // 0x354910: 0xdfb20030  ld          $s2, 0x30($sp)
    ctx->pc = 0x354910u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 48)));
label_354914:
    // 0x354914: 0xdfb10020  ld          $s1, 0x20($sp)
    ctx->pc = 0x354914u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_354918:
    // 0x354918: 0xdfb00010  ld          $s0, 0x10($sp)
    ctx->pc = 0x354918u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_35491c:
    // 0x35491c: 0x3e00008  jr          $ra
label_354920:
    if (ctx->pc == 0x354920u) {
        ctx->pc = 0x354920u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35491Cu;
        // 0x354920: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = 0x354924u;
        goto label_354924;
    }
    ctx->pc = 0x35491Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x354920u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35491Cu;
        // 0x354920: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x35491Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x354924u;
label_354924:
    // 0x354924: 0x0  nop
    ctx->pc = 0x354924u;
    // NOP
label_354928:
    // 0x354928: 0x0  nop
    ctx->pc = 0x354928u;
    // NOP
label_35492c:
    // 0x35492c: 0x0  nop
    ctx->pc = 0x35492cu;
    // NOP
label_354930:
    // 0x354930: 0x0  nop
    ctx->pc = 0x354930u;
    // NOP
label_354934:
    // 0x354934: 0x0  nop
    ctx->pc = 0x354934u;
    // NOP
label_354938:
    // 0x354938: 0x0  nop
    ctx->pc = 0x354938u;
    // NOP
label_35493c:
    // 0x35493c: 0x0  nop
    ctx->pc = 0x35493cu;
    // NOP
label_354940:
    // 0x354940: 0x0  nop
    ctx->pc = 0x354940u;
    // NOP
label_354944:
    // 0x354944: 0x0  nop
    ctx->pc = 0x354944u;
    // NOP
label_354948:
    // 0x354948: 0x0  nop
    ctx->pc = 0x354948u;
    // NOP
label_35494c:
    // 0x35494c: 0x0  nop
    ctx->pc = 0x35494cu;
    // NOP
label_354950:
    // 0x354950: 0x0  nop
    ctx->pc = 0x354950u;
    // NOP
label_354954:
    // 0x354954: 0x0  nop
    ctx->pc = 0x354954u;
    // NOP
label_354958:
    // 0x354958: 0x0  nop
    ctx->pc = 0x354958u;
    // NOP
label_35495c:
    // 0x35495c: 0x0  nop
    ctx->pc = 0x35495cu;
    // NOP
label_354960:
    // 0x354960: 0x0  nop
    ctx->pc = 0x354960u;
    // NOP
label_354964:
    // 0x354964: 0x0  nop
    ctx->pc = 0x354964u;
    // NOP
label_354968:
    // 0x354968: 0x0  nop
    ctx->pc = 0x354968u;
    // NOP
label_35496c:
    // 0x35496c: 0x0  nop
    ctx->pc = 0x35496cu;
    // NOP
label_354970:
    // 0x354970: 0x0  nop
    ctx->pc = 0x354970u;
    // NOP
label_354974:
    // 0x354974: 0x0  nop
    ctx->pc = 0x354974u;
    // NOP
label_354978:
    // 0x354978: 0x0  nop
    ctx->pc = 0x354978u;
    // NOP
label_35497c:
    // 0x35497c: 0x0  nop
    ctx->pc = 0x35497cu;
    // NOP
label_354980:
    // 0x354980: 0x0  nop
    ctx->pc = 0x354980u;
    // NOP
label_354984:
    // 0x354984: 0x0  nop
    ctx->pc = 0x354984u;
    // NOP
label_354988:
    // 0x354988: 0x0  nop
    ctx->pc = 0x354988u;
    // NOP
label_35498c:
    // 0x35498c: 0x0  nop
    ctx->pc = 0x35498cu;
    // NOP
label_354990:
    // 0x354990: 0x0  nop
    ctx->pc = 0x354990u;
    // NOP
label_354994:
    // 0x354994: 0x0  nop
    ctx->pc = 0x354994u;
    // NOP
label_354998:
    // 0x354998: 0x0  nop
    ctx->pc = 0x354998u;
    // NOP
label_35499c:
    // 0x35499c: 0x0  nop
    ctx->pc = 0x35499cu;
    // NOP
label_3549a0:
    // 0x3549a0: 0x0  nop
    ctx->pc = 0x3549a0u;
    // NOP
label_3549a4:
    // 0x3549a4: 0x0  nop
    ctx->pc = 0x3549a4u;
    // NOP
label_3549a8:
    // 0x3549a8: 0x40  sll         $zero, $zero, 1
    ctx->pc = 0x3549a8u;
    
label_3549ac:
    // 0x3549ac: 0x0  nop
    ctx->pc = 0x3549acu;
    // NOP
label_3549b0:
    // 0x3549b0: 0x0  nop
    ctx->pc = 0x3549b0u;
    // NOP
label_3549b4:
    // 0x3549b4: 0x0  nop
    ctx->pc = 0x3549b4u;
    // NOP
label_3549b8:
    // 0x3549b8: 0x0  nop
    ctx->pc = 0x3549b8u;
    // NOP
label_3549bc:
    // 0x3549bc: 0x0  nop
    ctx->pc = 0x3549bcu;
    // NOP
label_3549c0:
    // 0x3549c0: 0x0  nop
    ctx->pc = 0x3549c0u;
    // NOP
label_3549c4:
    // 0x3549c4: 0x0  nop
    ctx->pc = 0x3549c4u;
    // NOP
label_3549c8:
    // 0x3549c8: 0x0  nop
    ctx->pc = 0x3549c8u;
    // NOP
label_3549cc:
    // 0x3549cc: 0x0  nop
    ctx->pc = 0x3549ccu;
    // NOP
label_3549d0:
    // 0x3549d0: 0x800125ec  lb          $at, 0x25EC($zero)
    ctx->pc = 0x3549d0u;
    SET_GPR_S32(ctx, 1, (int8_t)FAST_READ8(0x25ECu));
label_3549d4:
    // 0x3549d4: 0x800125f4  lb          $at, 0x25F4($zero)
    ctx->pc = 0x3549d4u;
    SET_GPR_S32(ctx, 1, (int8_t)FAST_READ8(0x25F4u));
label_3549d8:
    // 0x3549d8: 0x80004970  lb          $zero, 0x4970($zero)
    ctx->pc = 0x3549d8u;
    SET_GPR_S32(ctx, 0, (int8_t)FAST_READ8(0x4970u));
label_3549dc:
    // 0x3549dc: 0x80004288  lb          $zero, 0x4288($zero)
    ctx->pc = 0x3549dcu;
    SET_GPR_S32(ctx, 0, (int8_t)FAST_READ8(0x4288u));
label_3549e0:
    // 0x3549e0: 0x800021b0  lb          $zero, 0x21B0($zero)
    ctx->pc = 0x3549e0u;
    SET_GPR_S32(ctx, 0, (int8_t)FAST_READ8(0x21B0u));
label_3549e4:
    // 0x3549e4: 0x80004e68  lb          $zero, 0x4E68($zero)
    ctx->pc = 0x3549e4u;
    SET_GPR_S32(ctx, 0, (int8_t)FAST_READ8(0x4E68u));
label_3549e8:
    // 0x3549e8: 0x80003f00  lb          $zero, 0x3F00($zero)
    ctx->pc = 0x3549e8u;
    SET_GPR_S32(ctx, 0, (int8_t)FAST_READ8(0x3F00u));
label_3549ec:
    // 0x3549ec: 0x80003e00  lb          $zero, 0x3E00($zero)
    ctx->pc = 0x3549ecu;
    SET_GPR_S32(ctx, 0, (int8_t)FAST_READ8(0x3E00u));
label_3549f0:
    // 0x3549f0: 0x80017400  lb          $at, 0x7400($zero)
    ctx->pc = 0x3549f0u;
    SET_GPR_S32(ctx, 1, (int8_t)FAST_READ8(0x7400u));
label_3549f4:
    // 0x3549f4: 0x8000b8d0  lb          $zero, -0x4730($zero)
    ctx->pc = 0x3549f4u;
    SET_GPR_S32(ctx, 0, (int8_t)runtime->Load8(rdram, ctx, 0xFFFFB8D0u));
label_3549f8:
    // 0x3549f8: 0x8000b900  lb          $zero, -0x4700($zero)
    ctx->pc = 0x3549f8u;
    SET_GPR_S32(ctx, 0, (int8_t)runtime->Load8(rdram, ctx, 0xFFFFB900u));
label_3549fc:
    // 0x3549fc: 0x8000b7a8  lb          $zero, -0x4858($zero)
    ctx->pc = 0x3549fcu;
    SET_GPR_S32(ctx, 0, (int8_t)runtime->Load8(rdram, ctx, 0xFFFFB7A8u));
label_354a00:
    // 0x354a00: 0x8000b840  lb          $zero, -0x47C0($zero)
    ctx->pc = 0x354a00u;
    SET_GPR_S32(ctx, 0, (int8_t)runtime->Load8(rdram, ctx, 0xFFFFB840u));
label_354a04:
    // 0x354a04: 0x8000ad68  lb          $zero, -0x5298($zero)
    ctx->pc = 0x354a04u;
    SET_GPR_S32(ctx, 0, (int8_t)runtime->Load8(rdram, ctx, 0xFFFFAD68u));
label_354a08:
    // 0x354a08: 0x8000aa60  lb          $zero, -0x55A0($zero)
    ctx->pc = 0x354a08u;
    SET_GPR_S32(ctx, 0, (int8_t)runtime->Load8(rdram, ctx, 0xFFFFAA60u));
label_354a0c:
    // 0x354a0c: 0x8000a060  lb          $zero, -0x5FA0($zero)
    ctx->pc = 0x354a0cu;
    SET_GPR_S32(ctx, 0, (int8_t)runtime->Load8(rdram, ctx, 0xFFFFA060u));
label_354a10:
    // 0x354a10: 0x80002a80  lb          $zero, 0x2A80($zero)
    ctx->pc = 0x354a10u;
    SET_GPR_S32(ctx, 0, (int8_t)FAST_READ8(0x2A80u));
label_354a14:
    // 0x354a14: 0x80002ac0  lb          $zero, 0x2AC0($zero)
    ctx->pc = 0x354a14u;
    SET_GPR_S32(ctx, 0, (int8_t)FAST_READ8(0x2AC0u));
label_354a18:
    // 0x354a18: 0x80005560  lb          $zero, 0x5560($zero)
    ctx->pc = 0x354a18u;
    SET_GPR_S32(ctx, 0, (int8_t)FAST_READ8(0x5560u));
label_354a1c:
    // 0x354a1c: 0x80012600  lb          $at, 0x2600($zero)
    ctx->pc = 0x354a1cu;
    SET_GPR_S32(ctx, 1, (int8_t)FAST_READ8(0x2600u));
label_354a20:
    // 0x354a20: 0x80012608  lb          $at, 0x2608($zero)
    ctx->pc = 0x354a20u;
    SET_GPR_S32(ctx, 1, (int8_t)FAST_READ8(0x2608u));
label_354a24:
    // 0x354a24: 0x0  nop
    ctx->pc = 0x354a24u;
    // NOP
label_354a28:
    // 0x354a28: 0x4a  .word       0x0000004A                   # movz        $zero, $zero, $zero # 00000040 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x354a28u;
    if (GPR_U64(ctx, 0) == 0) SET_GPR_VEC(ctx, 0, GPR_VEC(ctx, 0));
label_354a2c:
    // 0x354a2c: 0x80074138  lb          $a3, 0x4138($zero)
    ctx->pc = 0x354a2cu;
    SET_GPR_S32(ctx, 7, (int8_t)FAST_READ8(0x4138u));
label_354a30:
    // 0x354a30: 0x4b  .word       0x0000004B                   # movn        $zero, $zero, $zero # 00000040 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x354a30u;
    if (GPR_U64(ctx, 0) != 0) SET_GPR_VEC(ctx, 0, GPR_VEC(ctx, 0));
label_354a34:
    // 0x354a34: 0x80074088  lb          $a3, 0x4088($zero)
    ctx->pc = 0x354a34u;
    SET_GPR_S32(ctx, 7, (int8_t)FAST_READ8(0x4088u));
label_354a38:
    // 0x354a38: 0x6e  .word       0x0000006E                   # dsub        $zero, $zero, $zero # 00000040 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x354a38u;
    { int64_t a = (int64_t)GPR_S64(ctx, 0); int64_t b = (int64_t)GPR_S64(ctx, 0); int64_t r = a - b; if (((a ^ b) < 0) && ((a ^ r) < 0)) runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S64(ctx, 0, r); }
label_354a3c:
    // 0x354a3c: 0x80074350  lb          $a3, 0x4350($zero)
    ctx->pc = 0x354a3cu;
    SET_GPR_S32(ctx, 7, (int8_t)FAST_READ8(0x4350u));
label_354a40:
    // 0x354a40: 0x6f  .word       0x0000006F                   # dsubu       $zero, $zero, $zero # 00000040 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x354a40u;
    SET_GPR_U64(ctx, 0, GPR_U64(ctx, 0) - GPR_U64(ctx, 0));
label_354a44:
    // 0x354a44: 0x800742a8  lb          $a3, 0x42A8($zero)
    ctx->pc = 0x354a44u;
    SET_GPR_S32(ctx, 7, (int8_t)FAST_READ8(0x42A8u));
label_354a48:
    // 0x354a48: 0xffffc402  sd          $ra, -0x3BFE($ra)
    ctx->pc = 0x354a48u;
    WRITE64(ADD32(GPR_U32(ctx, 31), 4294951938), GPR_U64(ctx, 31));
label_354a4c:
    // 0x354a4c: 0x80074498  lb          $a3, 0x4498($zero)
    ctx->pc = 0x354a4cu;
    SET_GPR_S32(ctx, 7, (int8_t)FAST_READ8(0x4498u));
label_354a50:
    // 0x354a50: 0x5a  .word       0x0000005A                   # div         $zero, $zero, $zero # 00000040 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x354a50u;
    { int32_t divisor = GPR_S32(ctx, 0);    int32_t dividend = GPR_S32(ctx, 0);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
label_354a54:
    // 0x354a54: 0x10f750  .word       0x0010F750                   # mfhi        $fp # 00100740 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x354a54u;
    SET_GPR_U64(ctx, 30, ctx->hi);
label_354a58:
    // 0x354a58: 0x5b  .word       0x0000005B                   # divu        $zero, $zero, $zero # 00000040 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x354a58u;
    { uint32_t divisor = GPR_U32(ctx, 0); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 0) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 0) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,0); } }
label_354a5c:
    // 0x354a5c: 0x80074000  lb          $a3, 0x4000($zero)
    ctx->pc = 0x354a5cu;
    SET_GPR_S32(ctx, 7, (int8_t)FAST_READ8(0x4000u));
label_354a60:
    // 0x354a60: 0xffffc402  sd          $ra, -0x3BFE($ra)
    ctx->pc = 0x354a60u;
    WRITE64(ADD32(GPR_U32(ctx, 31), 4294951938), GPR_U64(ctx, 31));
label_354a64:
    // 0x354a64: 0x0  nop
    ctx->pc = 0x354a64u;
    // NOP
    ctx->pc = 0x354a68u;
}
