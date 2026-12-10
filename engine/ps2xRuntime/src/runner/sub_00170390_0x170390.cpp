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

// Function: sub_00170390
// Address: 0x170390 - 0x170ca0
void sub_00170390_0x170390(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00170390_0x170390");
#endif

    switch (ctx->pc) {
        case 0x170390u: goto label_170390;
        case 0x170394u: goto label_170394;
        case 0x170398u: goto label_170398;
        case 0x17039cu: goto label_17039c;
        case 0x1703a0u: goto label_1703a0;
        case 0x1703a4u: goto label_1703a4;
        case 0x1703a8u: goto label_1703a8;
        case 0x1703acu: goto label_1703ac;
        case 0x1703b0u: goto label_1703b0;
        case 0x1703b4u: goto label_1703b4;
        case 0x1703b8u: goto label_1703b8;
        case 0x1703bcu: goto label_1703bc;
        case 0x1703c0u: goto label_1703c0;
        case 0x1703c4u: goto label_1703c4;
        case 0x1703c8u: goto label_1703c8;
        case 0x1703ccu: goto label_1703cc;
        case 0x1703d0u: goto label_1703d0;
        case 0x1703d4u: goto label_1703d4;
        case 0x1703d8u: goto label_1703d8;
        case 0x1703dcu: goto label_1703dc;
        case 0x1703e0u: goto label_1703e0;
        case 0x1703e4u: goto label_1703e4;
        case 0x1703e8u: goto label_1703e8;
        case 0x1703ecu: goto label_1703ec;
        case 0x1703f0u: goto label_1703f0;
        case 0x1703f4u: goto label_1703f4;
        case 0x1703f8u: goto label_1703f8;
        case 0x1703fcu: goto label_1703fc;
        case 0x170400u: goto label_170400;
        case 0x170404u: goto label_170404;
        case 0x170408u: goto label_170408;
        case 0x17040cu: goto label_17040c;
        case 0x170410u: goto label_170410;
        case 0x170414u: goto label_170414;
        case 0x170418u: goto label_170418;
        case 0x17041cu: goto label_17041c;
        case 0x170420u: goto label_170420;
        case 0x170424u: goto label_170424;
        case 0x170428u: goto label_170428;
        case 0x17042cu: goto label_17042c;
        case 0x170430u: goto label_170430;
        case 0x170434u: goto label_170434;
        case 0x170438u: goto label_170438;
        case 0x17043cu: goto label_17043c;
        case 0x170440u: goto label_170440;
        case 0x170444u: goto label_170444;
        case 0x170448u: goto label_170448;
        case 0x17044cu: goto label_17044c;
        case 0x170450u: goto label_170450;
        case 0x170454u: goto label_170454;
        case 0x170458u: goto label_170458;
        case 0x17045cu: goto label_17045c;
        case 0x170460u: goto label_170460;
        case 0x170464u: goto label_170464;
        case 0x170468u: goto label_170468;
        case 0x17046cu: goto label_17046c;
        case 0x170470u: goto label_170470;
        case 0x170474u: goto label_170474;
        case 0x170478u: goto label_170478;
        case 0x17047cu: goto label_17047c;
        case 0x170480u: goto label_170480;
        case 0x170484u: goto label_170484;
        case 0x170488u: goto label_170488;
        case 0x17048cu: goto label_17048c;
        case 0x170490u: goto label_170490;
        case 0x170494u: goto label_170494;
        case 0x170498u: goto label_170498;
        case 0x17049cu: goto label_17049c;
        case 0x1704a0u: goto label_1704a0;
        case 0x1704a4u: goto label_1704a4;
        case 0x1704a8u: goto label_1704a8;
        case 0x1704acu: goto label_1704ac;
        case 0x1704b0u: goto label_1704b0;
        case 0x1704b4u: goto label_1704b4;
        case 0x1704b8u: goto label_1704b8;
        case 0x1704bcu: goto label_1704bc;
        case 0x1704c0u: goto label_1704c0;
        case 0x1704c4u: goto label_1704c4;
        case 0x1704c8u: goto label_1704c8;
        case 0x1704ccu: goto label_1704cc;
        case 0x1704d0u: goto label_1704d0;
        case 0x1704d4u: goto label_1704d4;
        case 0x1704d8u: goto label_1704d8;
        case 0x1704dcu: goto label_1704dc;
        case 0x1704e0u: goto label_1704e0;
        case 0x1704e4u: goto label_1704e4;
        case 0x1704e8u: goto label_1704e8;
        case 0x1704ecu: goto label_1704ec;
        case 0x1704f0u: goto label_1704f0;
        case 0x1704f4u: goto label_1704f4;
        case 0x1704f8u: goto label_1704f8;
        case 0x1704fcu: goto label_1704fc;
        case 0x170500u: goto label_170500;
        case 0x170504u: goto label_170504;
        case 0x170508u: goto label_170508;
        case 0x17050cu: goto label_17050c;
        case 0x170510u: goto label_170510;
        case 0x170514u: goto label_170514;
        case 0x170518u: goto label_170518;
        case 0x17051cu: goto label_17051c;
        case 0x170520u: goto label_170520;
        case 0x170524u: goto label_170524;
        case 0x170528u: goto label_170528;
        case 0x17052cu: goto label_17052c;
        case 0x170530u: goto label_170530;
        case 0x170534u: goto label_170534;
        case 0x170538u: goto label_170538;
        case 0x17053cu: goto label_17053c;
        case 0x170540u: goto label_170540;
        case 0x170544u: goto label_170544;
        case 0x170548u: goto label_170548;
        case 0x17054cu: goto label_17054c;
        case 0x170550u: goto label_170550;
        case 0x170554u: goto label_170554;
        case 0x170558u: goto label_170558;
        case 0x17055cu: goto label_17055c;
        case 0x170560u: goto label_170560;
        case 0x170564u: goto label_170564;
        case 0x170568u: goto label_170568;
        case 0x17056cu: goto label_17056c;
        case 0x170570u: goto label_170570;
        case 0x170574u: goto label_170574;
        case 0x170578u: goto label_170578;
        case 0x17057cu: goto label_17057c;
        case 0x170580u: goto label_170580;
        case 0x170584u: goto label_170584;
        case 0x170588u: goto label_170588;
        case 0x17058cu: goto label_17058c;
        case 0x170590u: goto label_170590;
        case 0x170594u: goto label_170594;
        case 0x170598u: goto label_170598;
        case 0x17059cu: goto label_17059c;
        case 0x1705a0u: goto label_1705a0;
        case 0x1705a4u: goto label_1705a4;
        case 0x1705a8u: goto label_1705a8;
        case 0x1705acu: goto label_1705ac;
        case 0x1705b0u: goto label_1705b0;
        case 0x1705b4u: goto label_1705b4;
        case 0x1705b8u: goto label_1705b8;
        case 0x1705bcu: goto label_1705bc;
        case 0x1705c0u: goto label_1705c0;
        case 0x1705c4u: goto label_1705c4;
        case 0x1705c8u: goto label_1705c8;
        case 0x1705ccu: goto label_1705cc;
        case 0x1705d0u: goto label_1705d0;
        case 0x1705d4u: goto label_1705d4;
        case 0x1705d8u: goto label_1705d8;
        case 0x1705dcu: goto label_1705dc;
        case 0x1705e0u: goto label_1705e0;
        case 0x1705e4u: goto label_1705e4;
        case 0x1705e8u: goto label_1705e8;
        case 0x1705ecu: goto label_1705ec;
        case 0x1705f0u: goto label_1705f0;
        case 0x1705f4u: goto label_1705f4;
        case 0x1705f8u: goto label_1705f8;
        case 0x1705fcu: goto label_1705fc;
        case 0x170600u: goto label_170600;
        case 0x170604u: goto label_170604;
        case 0x170608u: goto label_170608;
        case 0x17060cu: goto label_17060c;
        case 0x170610u: goto label_170610;
        case 0x170614u: goto label_170614;
        case 0x170618u: goto label_170618;
        case 0x17061cu: goto label_17061c;
        case 0x170620u: goto label_170620;
        case 0x170624u: goto label_170624;
        case 0x170628u: goto label_170628;
        case 0x17062cu: goto label_17062c;
        case 0x170630u: goto label_170630;
        case 0x170634u: goto label_170634;
        case 0x170638u: goto label_170638;
        case 0x17063cu: goto label_17063c;
        case 0x170640u: goto label_170640;
        case 0x170644u: goto label_170644;
        case 0x170648u: goto label_170648;
        case 0x17064cu: goto label_17064c;
        case 0x170650u: goto label_170650;
        case 0x170654u: goto label_170654;
        case 0x170658u: goto label_170658;
        case 0x17065cu: goto label_17065c;
        case 0x170660u: goto label_170660;
        case 0x170664u: goto label_170664;
        case 0x170668u: goto label_170668;
        case 0x17066cu: goto label_17066c;
        case 0x170670u: goto label_170670;
        case 0x170674u: goto label_170674;
        case 0x170678u: goto label_170678;
        case 0x17067cu: goto label_17067c;
        case 0x170680u: goto label_170680;
        case 0x170684u: goto label_170684;
        case 0x170688u: goto label_170688;
        case 0x17068cu: goto label_17068c;
        case 0x170690u: goto label_170690;
        case 0x170694u: goto label_170694;
        case 0x170698u: goto label_170698;
        case 0x17069cu: goto label_17069c;
        case 0x1706a0u: goto label_1706a0;
        case 0x1706a4u: goto label_1706a4;
        case 0x1706a8u: goto label_1706a8;
        case 0x1706acu: goto label_1706ac;
        case 0x1706b0u: goto label_1706b0;
        case 0x1706b4u: goto label_1706b4;
        case 0x1706b8u: goto label_1706b8;
        case 0x1706bcu: goto label_1706bc;
        case 0x1706c0u: goto label_1706c0;
        case 0x1706c4u: goto label_1706c4;
        case 0x1706c8u: goto label_1706c8;
        case 0x1706ccu: goto label_1706cc;
        case 0x1706d0u: goto label_1706d0;
        case 0x1706d4u: goto label_1706d4;
        case 0x1706d8u: goto label_1706d8;
        case 0x1706dcu: goto label_1706dc;
        case 0x1706e0u: goto label_1706e0;
        case 0x1706e4u: goto label_1706e4;
        case 0x1706e8u: goto label_1706e8;
        case 0x1706ecu: goto label_1706ec;
        case 0x1706f0u: goto label_1706f0;
        case 0x1706f4u: goto label_1706f4;
        case 0x1706f8u: goto label_1706f8;
        case 0x1706fcu: goto label_1706fc;
        case 0x170700u: goto label_170700;
        case 0x170704u: goto label_170704;
        case 0x170708u: goto label_170708;
        case 0x17070cu: goto label_17070c;
        case 0x170710u: goto label_170710;
        case 0x170714u: goto label_170714;
        case 0x170718u: goto label_170718;
        case 0x17071cu: goto label_17071c;
        case 0x170720u: goto label_170720;
        case 0x170724u: goto label_170724;
        case 0x170728u: goto label_170728;
        case 0x17072cu: goto label_17072c;
        case 0x170730u: goto label_170730;
        case 0x170734u: goto label_170734;
        case 0x170738u: goto label_170738;
        case 0x17073cu: goto label_17073c;
        case 0x170740u: goto label_170740;
        case 0x170744u: goto label_170744;
        case 0x170748u: goto label_170748;
        case 0x17074cu: goto label_17074c;
        case 0x170750u: goto label_170750;
        case 0x170754u: goto label_170754;
        case 0x170758u: goto label_170758;
        case 0x17075cu: goto label_17075c;
        case 0x170760u: goto label_170760;
        case 0x170764u: goto label_170764;
        case 0x170768u: goto label_170768;
        case 0x17076cu: goto label_17076c;
        case 0x170770u: goto label_170770;
        case 0x170774u: goto label_170774;
        case 0x170778u: goto label_170778;
        case 0x17077cu: goto label_17077c;
        case 0x170780u: goto label_170780;
        case 0x170784u: goto label_170784;
        case 0x170788u: goto label_170788;
        case 0x17078cu: goto label_17078c;
        case 0x170790u: goto label_170790;
        case 0x170794u: goto label_170794;
        case 0x170798u: goto label_170798;
        case 0x17079cu: goto label_17079c;
        case 0x1707a0u: goto label_1707a0;
        case 0x1707a4u: goto label_1707a4;
        case 0x1707a8u: goto label_1707a8;
        case 0x1707acu: goto label_1707ac;
        case 0x1707b0u: goto label_1707b0;
        case 0x1707b4u: goto label_1707b4;
        case 0x1707b8u: goto label_1707b8;
        case 0x1707bcu: goto label_1707bc;
        case 0x1707c0u: goto label_1707c0;
        case 0x1707c4u: goto label_1707c4;
        case 0x1707c8u: goto label_1707c8;
        case 0x1707ccu: goto label_1707cc;
        case 0x1707d0u: goto label_1707d0;
        case 0x1707d4u: goto label_1707d4;
        case 0x1707d8u: goto label_1707d8;
        case 0x1707dcu: goto label_1707dc;
        case 0x1707e0u: goto label_1707e0;
        case 0x1707e4u: goto label_1707e4;
        case 0x1707e8u: goto label_1707e8;
        case 0x1707ecu: goto label_1707ec;
        case 0x1707f0u: goto label_1707f0;
        case 0x1707f4u: goto label_1707f4;
        case 0x1707f8u: goto label_1707f8;
        case 0x1707fcu: goto label_1707fc;
        case 0x170800u: goto label_170800;
        case 0x170804u: goto label_170804;
        case 0x170808u: goto label_170808;
        case 0x17080cu: goto label_17080c;
        case 0x170810u: goto label_170810;
        case 0x170814u: goto label_170814;
        case 0x170818u: goto label_170818;
        case 0x17081cu: goto label_17081c;
        case 0x170820u: goto label_170820;
        case 0x170824u: goto label_170824;
        case 0x170828u: goto label_170828;
        case 0x17082cu: goto label_17082c;
        case 0x170830u: goto label_170830;
        case 0x170834u: goto label_170834;
        case 0x170838u: goto label_170838;
        case 0x17083cu: goto label_17083c;
        case 0x170840u: goto label_170840;
        case 0x170844u: goto label_170844;
        case 0x170848u: goto label_170848;
        case 0x17084cu: goto label_17084c;
        case 0x170850u: goto label_170850;
        case 0x170854u: goto label_170854;
        case 0x170858u: goto label_170858;
        case 0x17085cu: goto label_17085c;
        case 0x170860u: goto label_170860;
        case 0x170864u: goto label_170864;
        case 0x170868u: goto label_170868;
        case 0x17086cu: goto label_17086c;
        case 0x170870u: goto label_170870;
        case 0x170874u: goto label_170874;
        case 0x170878u: goto label_170878;
        case 0x17087cu: goto label_17087c;
        case 0x170880u: goto label_170880;
        case 0x170884u: goto label_170884;
        case 0x170888u: goto label_170888;
        case 0x17088cu: goto label_17088c;
        case 0x170890u: goto label_170890;
        case 0x170894u: goto label_170894;
        case 0x170898u: goto label_170898;
        case 0x17089cu: goto label_17089c;
        case 0x1708a0u: goto label_1708a0;
        case 0x1708a4u: goto label_1708a4;
        case 0x1708a8u: goto label_1708a8;
        case 0x1708acu: goto label_1708ac;
        case 0x1708b0u: goto label_1708b0;
        case 0x1708b4u: goto label_1708b4;
        case 0x1708b8u: goto label_1708b8;
        case 0x1708bcu: goto label_1708bc;
        case 0x1708c0u: goto label_1708c0;
        case 0x1708c4u: goto label_1708c4;
        case 0x1708c8u: goto label_1708c8;
        case 0x1708ccu: goto label_1708cc;
        case 0x1708d0u: goto label_1708d0;
        case 0x1708d4u: goto label_1708d4;
        case 0x1708d8u: goto label_1708d8;
        case 0x1708dcu: goto label_1708dc;
        case 0x1708e0u: goto label_1708e0;
        case 0x1708e4u: goto label_1708e4;
        case 0x1708e8u: goto label_1708e8;
        case 0x1708ecu: goto label_1708ec;
        case 0x1708f0u: goto label_1708f0;
        case 0x1708f4u: goto label_1708f4;
        case 0x1708f8u: goto label_1708f8;
        case 0x1708fcu: goto label_1708fc;
        case 0x170900u: goto label_170900;
        case 0x170904u: goto label_170904;
        case 0x170908u: goto label_170908;
        case 0x17090cu: goto label_17090c;
        case 0x170910u: goto label_170910;
        case 0x170914u: goto label_170914;
        case 0x170918u: goto label_170918;
        case 0x17091cu: goto label_17091c;
        case 0x170920u: goto label_170920;
        case 0x170924u: goto label_170924;
        case 0x170928u: goto label_170928;
        case 0x17092cu: goto label_17092c;
        case 0x170930u: goto label_170930;
        case 0x170934u: goto label_170934;
        case 0x170938u: goto label_170938;
        case 0x17093cu: goto label_17093c;
        case 0x170940u: goto label_170940;
        case 0x170944u: goto label_170944;
        case 0x170948u: goto label_170948;
        case 0x17094cu: goto label_17094c;
        case 0x170950u: goto label_170950;
        case 0x170954u: goto label_170954;
        case 0x170958u: goto label_170958;
        case 0x17095cu: goto label_17095c;
        case 0x170960u: goto label_170960;
        case 0x170964u: goto label_170964;
        case 0x170968u: goto label_170968;
        case 0x17096cu: goto label_17096c;
        case 0x170970u: goto label_170970;
        case 0x170974u: goto label_170974;
        case 0x170978u: goto label_170978;
        case 0x17097cu: goto label_17097c;
        case 0x170980u: goto label_170980;
        case 0x170984u: goto label_170984;
        case 0x170988u: goto label_170988;
        case 0x17098cu: goto label_17098c;
        case 0x170990u: goto label_170990;
        case 0x170994u: goto label_170994;
        case 0x170998u: goto label_170998;
        case 0x17099cu: goto label_17099c;
        case 0x1709a0u: goto label_1709a0;
        case 0x1709a4u: goto label_1709a4;
        case 0x1709a8u: goto label_1709a8;
        case 0x1709acu: goto label_1709ac;
        case 0x1709b0u: goto label_1709b0;
        case 0x1709b4u: goto label_1709b4;
        case 0x1709b8u: goto label_1709b8;
        case 0x1709bcu: goto label_1709bc;
        case 0x1709c0u: goto label_1709c0;
        case 0x1709c4u: goto label_1709c4;
        case 0x1709c8u: goto label_1709c8;
        case 0x1709ccu: goto label_1709cc;
        case 0x1709d0u: goto label_1709d0;
        case 0x1709d4u: goto label_1709d4;
        case 0x1709d8u: goto label_1709d8;
        case 0x1709dcu: goto label_1709dc;
        case 0x1709e0u: goto label_1709e0;
        case 0x1709e4u: goto label_1709e4;
        case 0x1709e8u: goto label_1709e8;
        case 0x1709ecu: goto label_1709ec;
        case 0x1709f0u: goto label_1709f0;
        case 0x1709f4u: goto label_1709f4;
        case 0x1709f8u: goto label_1709f8;
        case 0x1709fcu: goto label_1709fc;
        case 0x170a00u: goto label_170a00;
        case 0x170a04u: goto label_170a04;
        case 0x170a08u: goto label_170a08;
        case 0x170a0cu: goto label_170a0c;
        case 0x170a10u: goto label_170a10;
        case 0x170a14u: goto label_170a14;
        case 0x170a18u: goto label_170a18;
        case 0x170a1cu: goto label_170a1c;
        case 0x170a20u: goto label_170a20;
        case 0x170a24u: goto label_170a24;
        case 0x170a28u: goto label_170a28;
        case 0x170a2cu: goto label_170a2c;
        case 0x170a30u: goto label_170a30;
        case 0x170a34u: goto label_170a34;
        case 0x170a38u: goto label_170a38;
        case 0x170a3cu: goto label_170a3c;
        case 0x170a40u: goto label_170a40;
        case 0x170a44u: goto label_170a44;
        case 0x170a48u: goto label_170a48;
        case 0x170a4cu: goto label_170a4c;
        case 0x170a50u: goto label_170a50;
        case 0x170a54u: goto label_170a54;
        case 0x170a58u: goto label_170a58;
        case 0x170a5cu: goto label_170a5c;
        case 0x170a60u: goto label_170a60;
        case 0x170a64u: goto label_170a64;
        case 0x170a68u: goto label_170a68;
        case 0x170a6cu: goto label_170a6c;
        case 0x170a70u: goto label_170a70;
        case 0x170a74u: goto label_170a74;
        case 0x170a78u: goto label_170a78;
        case 0x170a7cu: goto label_170a7c;
        case 0x170a80u: goto label_170a80;
        case 0x170a84u: goto label_170a84;
        case 0x170a88u: goto label_170a88;
        case 0x170a8cu: goto label_170a8c;
        case 0x170a90u: goto label_170a90;
        case 0x170a94u: goto label_170a94;
        case 0x170a98u: goto label_170a98;
        case 0x170a9cu: goto label_170a9c;
        case 0x170aa0u: goto label_170aa0;
        case 0x170aa4u: goto label_170aa4;
        case 0x170aa8u: goto label_170aa8;
        case 0x170aacu: goto label_170aac;
        case 0x170ab0u: goto label_170ab0;
        case 0x170ab4u: goto label_170ab4;
        case 0x170ab8u: goto label_170ab8;
        case 0x170abcu: goto label_170abc;
        case 0x170ac0u: goto label_170ac0;
        case 0x170ac4u: goto label_170ac4;
        case 0x170ac8u: goto label_170ac8;
        case 0x170accu: goto label_170acc;
        case 0x170ad0u: goto label_170ad0;
        case 0x170ad4u: goto label_170ad4;
        case 0x170ad8u: goto label_170ad8;
        case 0x170adcu: goto label_170adc;
        case 0x170ae0u: goto label_170ae0;
        case 0x170ae4u: goto label_170ae4;
        case 0x170ae8u: goto label_170ae8;
        case 0x170aecu: goto label_170aec;
        case 0x170af0u: goto label_170af0;
        case 0x170af4u: goto label_170af4;
        case 0x170af8u: goto label_170af8;
        case 0x170afcu: goto label_170afc;
        case 0x170b00u: goto label_170b00;
        case 0x170b04u: goto label_170b04;
        case 0x170b08u: goto label_170b08;
        case 0x170b0cu: goto label_170b0c;
        case 0x170b10u: goto label_170b10;
        case 0x170b14u: goto label_170b14;
        case 0x170b18u: goto label_170b18;
        case 0x170b1cu: goto label_170b1c;
        case 0x170b20u: goto label_170b20;
        case 0x170b24u: goto label_170b24;
        case 0x170b28u: goto label_170b28;
        case 0x170b2cu: goto label_170b2c;
        case 0x170b30u: goto label_170b30;
        case 0x170b34u: goto label_170b34;
        case 0x170b38u: goto label_170b38;
        case 0x170b3cu: goto label_170b3c;
        case 0x170b40u: goto label_170b40;
        case 0x170b44u: goto label_170b44;
        case 0x170b48u: goto label_170b48;
        case 0x170b4cu: goto label_170b4c;
        case 0x170b50u: goto label_170b50;
        case 0x170b54u: goto label_170b54;
        case 0x170b58u: goto label_170b58;
        case 0x170b5cu: goto label_170b5c;
        case 0x170b60u: goto label_170b60;
        case 0x170b64u: goto label_170b64;
        case 0x170b68u: goto label_170b68;
        case 0x170b6cu: goto label_170b6c;
        case 0x170b70u: goto label_170b70;
        case 0x170b74u: goto label_170b74;
        case 0x170b78u: goto label_170b78;
        case 0x170b7cu: goto label_170b7c;
        case 0x170b80u: goto label_170b80;
        case 0x170b84u: goto label_170b84;
        case 0x170b88u: goto label_170b88;
        case 0x170b8cu: goto label_170b8c;
        case 0x170b90u: goto label_170b90;
        case 0x170b94u: goto label_170b94;
        case 0x170b98u: goto label_170b98;
        case 0x170b9cu: goto label_170b9c;
        case 0x170ba0u: goto label_170ba0;
        case 0x170ba4u: goto label_170ba4;
        case 0x170ba8u: goto label_170ba8;
        case 0x170bacu: goto label_170bac;
        case 0x170bb0u: goto label_170bb0;
        case 0x170bb4u: goto label_170bb4;
        case 0x170bb8u: goto label_170bb8;
        case 0x170bbcu: goto label_170bbc;
        case 0x170bc0u: goto label_170bc0;
        case 0x170bc4u: goto label_170bc4;
        case 0x170bc8u: goto label_170bc8;
        case 0x170bccu: goto label_170bcc;
        case 0x170bd0u: goto label_170bd0;
        case 0x170bd4u: goto label_170bd4;
        case 0x170bd8u: goto label_170bd8;
        case 0x170bdcu: goto label_170bdc;
        case 0x170be0u: goto label_170be0;
        case 0x170be4u: goto label_170be4;
        case 0x170be8u: goto label_170be8;
        case 0x170becu: goto label_170bec;
        case 0x170bf0u: goto label_170bf0;
        case 0x170bf4u: goto label_170bf4;
        case 0x170bf8u: goto label_170bf8;
        case 0x170bfcu: goto label_170bfc;
        case 0x170c00u: goto label_170c00;
        case 0x170c04u: goto label_170c04;
        case 0x170c08u: goto label_170c08;
        case 0x170c0cu: goto label_170c0c;
        case 0x170c10u: goto label_170c10;
        case 0x170c14u: goto label_170c14;
        case 0x170c18u: goto label_170c18;
        case 0x170c1cu: goto label_170c1c;
        case 0x170c20u: goto label_170c20;
        case 0x170c24u: goto label_170c24;
        case 0x170c28u: goto label_170c28;
        case 0x170c2cu: goto label_170c2c;
        case 0x170c30u: goto label_170c30;
        case 0x170c34u: goto label_170c34;
        case 0x170c38u: goto label_170c38;
        case 0x170c3cu: goto label_170c3c;
        case 0x170c40u: goto label_170c40;
        case 0x170c44u: goto label_170c44;
        case 0x170c48u: goto label_170c48;
        case 0x170c4cu: goto label_170c4c;
        case 0x170c50u: goto label_170c50;
        case 0x170c54u: goto label_170c54;
        case 0x170c58u: goto label_170c58;
        case 0x170c5cu: goto label_170c5c;
        case 0x170c60u: goto label_170c60;
        case 0x170c64u: goto label_170c64;
        case 0x170c68u: goto label_170c68;
        case 0x170c6cu: goto label_170c6c;
        case 0x170c70u: goto label_170c70;
        case 0x170c74u: goto label_170c74;
        case 0x170c78u: goto label_170c78;
        case 0x170c7cu: goto label_170c7c;
        case 0x170c80u: goto label_170c80;
        case 0x170c84u: goto label_170c84;
        case 0x170c88u: goto label_170c88;
        case 0x170c8cu: goto label_170c8c;
        case 0x170c90u: goto label_170c90;
        case 0x170c94u: goto label_170c94;
        case 0x170c98u: goto label_170c98;
        case 0x170c9cu: goto label_170c9c;
        default: break;
    }

    ctx->pc = 0x170390u;

label_170390:
    // 0x170390: 0x3c020037  lui         $v0, 0x37
    ctx->pc = 0x170390u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)55 << 16));
label_170394:
    // 0x170394: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x170394u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_170398:
    // 0x170398: 0x8c430318  lw          $v1, 0x318($v0)
    ctx->pc = 0x170398u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 792)));
label_17039c:
    // 0x17039c: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x17039cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1703a0:
    // 0x1703a0: 0x14640005  bne         $v1, $a0, . + 4 + (0x5 << 2)
label_1703a4:
    if (ctx->pc == 0x1703A4u) {
        ctx->pc = 0x1703A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1703A0u;
        // 0x1703a4: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1703A8u;
        goto label_1703a8;
    }
    ctx->pc = 0x1703A0u;
    {
        const bool branch_taken_0x1703a0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        ctx->pc = 0x1703A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1703A0u;
        // 0x1703a4: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1703a0) {
            ctx->pc = 0x1703B8u;
            goto label_1703b8;
        }
    }
    ctx->pc = 0x1703A8u;
label_1703a8:
    // 0x1703a8: 0x3c020037  lui         $v0, 0x37
    ctx->pc = 0x1703a8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)55 << 16));
label_1703ac:
    // 0x1703ac: 0x8c430310  lw          $v1, 0x310($v0)
    ctx->pc = 0x1703acu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 784)));
label_1703b0:
    // 0x1703b0: 0x5860000c  blezl       $v1, . + 4 + (0xC << 2)
label_1703b4:
    if (ctx->pc == 0x1703B4u) {
        ctx->pc = 0x1703B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1703B0u;
        // 0x1703b4: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1703B8u;
        goto label_1703b8;
    }
    ctx->pc = 0x1703B0u;
    {
        const bool branch_taken_0x1703b0 = (GPR_S64(ctx, 3) <= 0);
        if (branch_taken_0x1703b0) {
            ctx->pc = 0x1703B4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1703B0u;
            // 0x1703b4: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
            SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1703E4u;
            goto label_1703e4;
        }
    }
    ctx->pc = 0x1703B8u;
label_1703b8:
    // 0x1703b8: 0x2404000d  addiu       $a0, $zero, 0xD
    ctx->pc = 0x1703b8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
label_1703bc:
    // 0x1703bc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1703bcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1703c0:
    // 0x1703c0: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1703c0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1703c4:
    // 0x1703c4: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x1703c4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1703c8:
    // 0x1703c8: 0xc05a70a  jal         func_169C28
label_1703cc:
    if (ctx->pc == 0x1703CCu) {
        ctx->pc = 0x1703CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1703C8u;
        // 0x1703cc: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1703D0u;
        goto label_1703d0;
    }
    ctx->pc = 0x1703C8u;
    SET_GPR_U32(ctx, 31, 0x1703D0u);
    ctx->pc = 0x1703CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1703C8u;
    // 0x1703cc: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x169C28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x169C28u, 0x1703C8u, 0x1703D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1703D0u;
label_1703d0:
    // 0x1703d0: 0x3c030037  lui         $v1, 0x37
    ctx->pc = 0x1703d0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)55 << 16));
label_1703d4:
    // 0x1703d4: 0x24630350  addiu       $v1, $v1, 0x350
    ctx->pc = 0x1703d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 848));
label_1703d8:
    // 0x1703d8: 0xac600004  sw          $zero, 0x4($v1)
    ctx->pc = 0x1703d8u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 0));
label_1703dc:
    // 0x1703dc: 0xac600000  sw          $zero, 0x0($v1)
    ctx->pc = 0x1703dcu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 0));
label_1703e0:
    // 0x1703e0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1703e0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_1703e4:
    // 0x1703e4: 0x3e00008  jr          $ra
label_1703e8:
    if (ctx->pc == 0x1703E8u) {
        ctx->pc = 0x1703E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1703E4u;
        // 0x1703e8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1703ECu;
        goto label_1703ec;
    }
    ctx->pc = 0x1703E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1703E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1703E4u;
        // 0x1703e8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1703E4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1703ECu;
label_1703ec:
    // 0x1703ec: 0x0  nop
    ctx->pc = 0x1703ecu;
    // NOP
label_1703f0:
    // 0x1703f0: 0x3c030037  lui         $v1, 0x37
    ctx->pc = 0x1703f0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)55 << 16));
label_1703f4:
    // 0x1703f4: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1703f4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_1703f8:
    // 0x1703f8: 0x8c620318  lw          $v0, 0x318($v1)
    ctx->pc = 0x1703f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 792)));
label_1703fc:
    // 0x1703fc: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1703fcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_170400:
    // 0x170400: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x170400u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_170404:
    // 0x170404: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x170404u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
label_170408:
    // 0x170408: 0x14500005  bne         $v0, $s0, . + 4 + (0x5 << 2)
label_17040c:
    if (ctx->pc == 0x17040Cu) {
        ctx->pc = 0x17040Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x170408u;
        // 0x17040c: 0xffbf0010  sd          $ra, 0x10($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x170410u;
        goto label_170410;
    }
    ctx->pc = 0x170408u;
    {
        const bool branch_taken_0x170408 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 16));
        ctx->pc = 0x17040Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x170408u;
        // 0x17040c: 0xffbf0010  sd          $ra, 0x10($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x170408) {
            ctx->pc = 0x170420u;
            goto label_170420;
        }
    }
    ctx->pc = 0x170410u;
label_170410:
    // 0x170410: 0x3c020037  lui         $v0, 0x37
    ctx->pc = 0x170410u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)55 << 16));
label_170414:
    // 0x170414: 0x8c430310  lw          $v1, 0x310($v0)
    ctx->pc = 0x170414u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 784)));
label_170418:
    // 0x170418: 0x5860000d  blezl       $v1, . + 4 + (0xD << 2)
label_17041c:
    if (ctx->pc == 0x17041Cu) {
        ctx->pc = 0x17041Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x170418u;
        // 0x17041c: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x170420u;
        goto label_170420;
    }
    ctx->pc = 0x170418u;
    {
        const bool branch_taken_0x170418 = (GPR_S64(ctx, 3) <= 0);
        if (branch_taken_0x170418) {
            ctx->pc = 0x17041Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x170418u;
            // 0x17041c: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
            SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x170450u;
            goto label_170450;
        }
    }
    ctx->pc = 0x170420u;
label_170420:
    // 0x170420: 0x3c020037  lui         $v0, 0x37
    ctx->pc = 0x170420u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)55 << 16));
label_170424:
    // 0x170424: 0x24510340  addiu       $s1, $v0, 0x340
    ctx->pc = 0x170424u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 832));
label_170428:
    // 0x170428: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x170428u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_17042c:
    // 0x17042c: 0x10700007  beq         $v1, $s0, . + 4 + (0x7 << 2)
label_170430:
    if (ctx->pc == 0x170430u) {
        ctx->pc = 0x170430u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17042Cu;
        // 0x170430: 0x2404000e  addiu       $a0, $zero, 0xE (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
        ctx->in_delay_slot = false;
        ctx->pc = 0x170434u;
        goto label_170434;
    }
    ctx->pc = 0x17042Cu;
    {
        const bool branch_taken_0x17042c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 16));
        ctx->pc = 0x170430u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17042Cu;
        // 0x170430: 0x2404000e  addiu       $a0, $zero, 0xE (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17042c) {
            ctx->pc = 0x17044Cu;
            goto label_17044c;
        }
    }
    ctx->pc = 0x170434u;
label_170434:
    // 0x170434: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x170434u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_170438:
    // 0x170438: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x170438u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_17043c:
    // 0x17043c: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x17043cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_170440:
    // 0x170440: 0xc05a70a  jal         func_169C28
label_170444:
    if (ctx->pc == 0x170444u) {
        ctx->pc = 0x170444u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x170440u;
        // 0x170444: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x170448u;
        goto label_170448;
    }
    ctx->pc = 0x170440u;
    SET_GPR_U32(ctx, 31, 0x170448u);
    ctx->pc = 0x170444u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x170440u;
    // 0x170444: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x169C28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x169C28u, 0x170440u, 0x170448u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x170448u;
label_170448:
    // 0x170448: 0xae300000  sw          $s0, 0x0($s1)
    ctx->pc = 0x170448u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 16));
label_17044c:
    // 0x17044c: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x17044cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_170450:
    // 0x170450: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x170450u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_170454:
    // 0x170454: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x170454u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_170458:
    // 0x170458: 0x3e00008  jr          $ra
label_17045c:
    if (ctx->pc == 0x17045Cu) {
        ctx->pc = 0x17045Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x170458u;
        // 0x17045c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x170460u;
        goto label_170460;
    }
    ctx->pc = 0x170458u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x17045Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x170458u;
        // 0x17045c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x170458u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x170460u;
label_170460:
    // 0x170460: 0x3c020037  lui         $v0, 0x37
    ctx->pc = 0x170460u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)55 << 16));
label_170464:
    // 0x170464: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x170464u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_170468:
    // 0x170468: 0x8c430318  lw          $v1, 0x318($v0)
    ctx->pc = 0x170468u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 792)));
label_17046c:
    // 0x17046c: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x17046cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_170470:
    // 0x170470: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x170470u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_170474:
    // 0x170474: 0x14640005  bne         $v1, $a0, . + 4 + (0x5 << 2)
label_170478:
    if (ctx->pc == 0x170478u) {
        ctx->pc = 0x170478u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x170474u;
        // 0x170478: 0xffbf0008  sd          $ra, 0x8($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x17047Cu;
        goto label_17047c;
    }
    ctx->pc = 0x170474u;
    {
        const bool branch_taken_0x170474 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        ctx->pc = 0x170478u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x170474u;
        // 0x170478: 0xffbf0008  sd          $ra, 0x8($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x170474) {
            ctx->pc = 0x17048Cu;
            goto label_17048c;
        }
    }
    ctx->pc = 0x17047Cu;
label_17047c:
    // 0x17047c: 0x3c020037  lui         $v0, 0x37
    ctx->pc = 0x17047cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)55 << 16));
label_170480:
    // 0x170480: 0x8c430310  lw          $v1, 0x310($v0)
    ctx->pc = 0x170480u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 784)));
label_170484:
    // 0x170484: 0x1860000d  blez        $v1, . + 4 + (0xD << 2)
label_170488:
    if (ctx->pc == 0x170488u) {
        ctx->pc = 0x170488u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x170484u;
        // 0x170488: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x17048Cu;
        goto label_17048c;
    }
    ctx->pc = 0x170484u;
    {
        const bool branch_taken_0x170484 = (GPR_S64(ctx, 3) <= 0);
        ctx->pc = 0x170488u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x170484u;
        // 0x170488: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x170484) {
            ctx->pc = 0x1704BCu;
            goto label_1704bc;
        }
    }
    ctx->pc = 0x17048Cu;
label_17048c:
    // 0x17048c: 0x3c020037  lui         $v0, 0x37
    ctx->pc = 0x17048cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)55 << 16));
label_170490:
    // 0x170490: 0x24500340  addiu       $s0, $v0, 0x340
    ctx->pc = 0x170490u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 832));
label_170494:
    // 0x170494: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x170494u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_170498:
    // 0x170498: 0x10600007  beqz        $v1, . + 4 + (0x7 << 2)
label_17049c:
    if (ctx->pc == 0x17049Cu) {
        ctx->pc = 0x17049Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x170498u;
        // 0x17049c: 0x2404000f  addiu       $a0, $zero, 0xF (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1704A0u;
        goto label_1704a0;
    }
    ctx->pc = 0x170498u;
    {
        const bool branch_taken_0x170498 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x17049Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x170498u;
        // 0x17049c: 0x2404000f  addiu       $a0, $zero, 0xF (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x170498) {
            ctx->pc = 0x1704B8u;
            goto label_1704b8;
        }
    }
    ctx->pc = 0x1704A0u;
label_1704a0:
    // 0x1704a0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1704a0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1704a4:
    // 0x1704a4: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1704a4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1704a8:
    // 0x1704a8: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x1704a8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1704ac:
    // 0x1704ac: 0xc05a70a  jal         func_169C28
label_1704b0:
    if (ctx->pc == 0x1704B0u) {
        ctx->pc = 0x1704B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1704ACu;
        // 0x1704b0: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1704B4u;
        goto label_1704b4;
    }
    ctx->pc = 0x1704ACu;
    SET_GPR_U32(ctx, 31, 0x1704B4u);
    ctx->pc = 0x1704B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1704ACu;
    // 0x1704b0: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x169C28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x169C28u, 0x1704ACu, 0x1704B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1704B4u;
label_1704b4:
    // 0x1704b4: 0xae000000  sw          $zero, 0x0($s0)
    ctx->pc = 0x1704b4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
label_1704b8:
    // 0x1704b8: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1704b8u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_1704bc:
    // 0x1704bc: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x1704bcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_1704c0:
    // 0x1704c0: 0x3e00008  jr          $ra
label_1704c4:
    if (ctx->pc == 0x1704C4u) {
        ctx->pc = 0x1704C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1704C0u;
        // 0x1704c4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1704C8u;
        goto label_1704c8;
    }
    ctx->pc = 0x1704C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1704C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1704C0u;
        // 0x1704c4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1704C0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1704C8u;
label_1704c8:
    // 0x1704c8: 0x3c020037  lui         $v0, 0x37
    ctx->pc = 0x1704c8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)55 << 16));
label_1704cc:
    // 0x1704cc: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x1704ccu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1704d0:
    // 0x1704d0: 0x8c430318  lw          $v1, 0x318($v0)
    ctx->pc = 0x1704d0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 792)));
label_1704d4:
    // 0x1704d4: 0x54660006  bnel        $v1, $a2, . + 4 + (0x6 << 2)
label_1704d8:
    if (ctx->pc == 0x1704D8u) {
        ctx->pc = 0x1704D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1704D4u;
        // 0x1704d8: 0x80820054  lb          $v0, 0x54($a0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 4), 84)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1704DCu;
        goto label_1704dc;
    }
    ctx->pc = 0x1704D4u;
    {
        const bool branch_taken_0x1704d4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 6));
        if (branch_taken_0x1704d4) {
            ctx->pc = 0x1704D8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1704D4u;
            // 0x1704d8: 0x80820054  lb          $v0, 0x54($a0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 4), 84)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1704F0u;
            goto label_1704f0;
        }
    }
    ctx->pc = 0x1704DCu;
label_1704dc:
    // 0x1704dc: 0x3c020037  lui         $v0, 0x37
    ctx->pc = 0x1704dcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)55 << 16));
label_1704e0:
    // 0x1704e0: 0x8c430310  lw          $v1, 0x310($v0)
    ctx->pc = 0x1704e0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 784)));
label_1704e4:
    // 0x1704e4: 0x18600009  blez        $v1, . + 4 + (0x9 << 2)
label_1704e8:
    if (ctx->pc == 0x1704E8u) {
        ctx->pc = 0x1704ECu;
        goto label_1704ec;
    }
    ctx->pc = 0x1704E4u;
    {
        const bool branch_taken_0x1704e4 = (GPR_S64(ctx, 3) <= 0);
        if (branch_taken_0x1704e4) {
            ctx->pc = 0x17050Cu;
            goto label_17050c;
        }
    }
    ctx->pc = 0x1704ECu;
label_1704ec:
    // 0x1704ec: 0x80820054  lb          $v0, 0x54($a0)
    ctx->pc = 0x1704ecu;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 4), 84)));
label_1704f0:
    // 0x1704f0: 0x10450006  beq         $v0, $a1, . + 4 + (0x6 << 2)
label_1704f4:
    if (ctx->pc == 0x1704F4u) {
        ctx->pc = 0x1704F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1704F0u;
        // 0x1704f4: 0x3c020037  lui         $v0, 0x37 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)55 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1704F8u;
        goto label_1704f8;
    }
    ctx->pc = 0x1704F0u;
    {
        const bool branch_taken_0x1704f0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 5));
        ctx->pc = 0x1704F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1704F0u;
        // 0x1704f4: 0x3c020037  lui         $v0, 0x37 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)55 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1704f0) {
            ctx->pc = 0x17050Cu;
            goto label_17050c;
        }
    }
    ctx->pc = 0x1704F8u;
label_1704f8:
    // 0x1704f8: 0x8c430340  lw          $v1, 0x340($v0)
    ctx->pc = 0x1704f8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 832)));
label_1704fc:
    // 0x1704fc: 0x54600003  bnel        $v1, $zero, . + 4 + (0x3 << 2)
label_170500:
    if (ctx->pc == 0x170500u) {
        ctx->pc = 0x170500u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1704FCu;
        // 0x170500: 0xa0850054  sb          $a1, 0x54($a0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 4), 84), (uint8_t)GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        ctx->pc = 0x170504u;
        goto label_170504;
    }
    ctx->pc = 0x1704FCu;
    {
        const bool branch_taken_0x1704fc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1704fc) {
            ctx->pc = 0x170500u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1704FCu;
            // 0x170500: 0xa0850054  sb          $a1, 0x54($a0) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 4), 84), (uint8_t)GPR_U32(ctx, 5));
            ctx->in_delay_slot = false;
            ctx->pc = 0x17050Cu;
            goto label_17050c;
        }
    }
    ctx->pc = 0x170504u;
label_170504:
    // 0x170504: 0x54a60001  bnel        $a1, $a2, . + 4 + (0x1 << 2)
label_170508:
    if (ctx->pc == 0x170508u) {
        ctx->pc = 0x170508u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x170504u;
        // 0x170508: 0xa0850054  sb          $a1, 0x54($a0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 4), 84), (uint8_t)GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        ctx->pc = 0x17050Cu;
        goto label_17050c;
    }
    ctx->pc = 0x170504u;
    {
        const bool branch_taken_0x170504 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 6));
        if (branch_taken_0x170504) {
            ctx->pc = 0x170508u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x170504u;
            // 0x170508: 0xa0850054  sb          $a1, 0x54($a0) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 4), 84), (uint8_t)GPR_U32(ctx, 5));
            ctx->in_delay_slot = false;
            ctx->pc = 0x17050Cu;
            goto label_17050c;
        }
    }
    ctx->pc = 0x17050Cu;
label_17050c:
    // 0x17050c: 0x3e00008  jr          $ra
label_170510:
    if (ctx->pc == 0x170510u) {
        ctx->pc = 0x170514u;
        goto label_170514;
    }
    ctx->pc = 0x17050Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x17050Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x170514u;
label_170514:
    // 0x170514: 0x0  nop
    ctx->pc = 0x170514u;
    // NOP
label_170518:
    // 0x170518: 0x3c020037  lui         $v0, 0x37
    ctx->pc = 0x170518u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)55 << 16));
label_17051c:
    // 0x17051c: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x17051cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_170520:
    // 0x170520: 0x8c430318  lw          $v1, 0x318($v0)
    ctx->pc = 0x170520u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 792)));
label_170524:
    // 0x170524: 0x14660005  bne         $v1, $a2, . + 4 + (0x5 << 2)
label_170528:
    if (ctx->pc == 0x170528u) {
        ctx->pc = 0x170528u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x170524u;
        // 0x170528: 0x80382d  daddu       $a3, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x17052Cu;
        goto label_17052c;
    }
    ctx->pc = 0x170524u;
    {
        const bool branch_taken_0x170524 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 6));
        ctx->pc = 0x170528u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x170524u;
        // 0x170528: 0x80382d  daddu       $a3, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x170524) {
            ctx->pc = 0x17053Cu;
            goto label_17053c;
        }
    }
    ctx->pc = 0x17052Cu;
label_17052c:
    // 0x17052c: 0x3c020037  lui         $v0, 0x37
    ctx->pc = 0x17052cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)55 << 16));
label_170530:
    // 0x170530: 0x8c430310  lw          $v1, 0x310($v0)
    ctx->pc = 0x170530u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 784)));
label_170534:
    // 0x170534: 0x18600009  blez        $v1, . + 4 + (0x9 << 2)
label_170538:
    if (ctx->pc == 0x170538u) {
        ctx->pc = 0x17053Cu;
        goto label_17053c;
    }
    ctx->pc = 0x170534u;
    {
        const bool branch_taken_0x170534 = (GPR_S64(ctx, 3) <= 0);
        if (branch_taken_0x170534) {
            ctx->pc = 0x17055Cu;
            goto label_17055c;
        }
    }
    ctx->pc = 0x17053Cu;
label_17053c:
    // 0x17053c: 0x3c020037  lui         $v0, 0x37
    ctx->pc = 0x17053cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)55 << 16));
label_170540:
    // 0x170540: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x170540u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_170544:
    // 0x170544: 0x8c430358  lw          $v1, 0x358($v0)
    ctx->pc = 0x170544u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 856)));
label_170548:
    // 0x170548: 0x14640004  bne         $v1, $a0, . + 4 + (0x4 << 2)
label_17054c:
    if (ctx->pc == 0x17054Cu) {
        ctx->pc = 0x170550u;
        goto label_170550;
    }
    ctx->pc = 0x170548u;
    {
        const bool branch_taken_0x170548 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        if (branch_taken_0x170548) {
            ctx->pc = 0x17055Cu;
            goto label_17055c;
        }
    }
    ctx->pc = 0x170550u;
label_170550:
    // 0x170550: 0x80e20056  lb          $v0, 0x56($a3)
    ctx->pc = 0x170550u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 7), 86)));
label_170554:
    // 0x170554: 0x54450001  bnel        $v0, $a1, . + 4 + (0x1 << 2)
label_170558:
    if (ctx->pc == 0x170558u) {
        ctx->pc = 0x170558u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x170554u;
        // 0x170558: 0xa0e50056  sb          $a1, 0x56($a3) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 7), 86), (uint8_t)GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        ctx->pc = 0x17055Cu;
        goto label_17055c;
    }
    ctx->pc = 0x170554u;
    {
        const bool branch_taken_0x170554 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 5));
        if (branch_taken_0x170554) {
            ctx->pc = 0x170558u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x170554u;
            // 0x170558: 0xa0e50056  sb          $a1, 0x56($a3) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 7), 86), (uint8_t)GPR_U32(ctx, 5));
            ctx->in_delay_slot = false;
            ctx->pc = 0x17055Cu;
            goto label_17055c;
        }
    }
    ctx->pc = 0x17055Cu;
label_17055c:
    // 0x17055c: 0x3e00008  jr          $ra
label_170560:
    if (ctx->pc == 0x170560u) {
        ctx->pc = 0x170564u;
        goto label_170564;
    }
    ctx->pc = 0x17055Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x17055Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x170564u;
label_170564:
    // 0x170564: 0x0  nop
    ctx->pc = 0x170564u;
    // NOP
label_170568:
    // 0x170568: 0x3e00008  jr          $ra
label_17056c:
    if (ctx->pc == 0x17056Cu) {
        ctx->pc = 0x17056Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x170568u;
        // 0x17056c: 0x80820057  lb          $v0, 0x57($a0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 4), 87)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x170570u;
        goto label_170570;
    }
    ctx->pc = 0x170568u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x17056Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x170568u;
        // 0x17056c: 0x80820057  lb          $v0, 0x57($a0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 4), 87)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x170568u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x170570u;
label_170570:
    // 0x170570: 0x3c020037  lui         $v0, 0x37
    ctx->pc = 0x170570u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)55 << 16));
label_170574:
    // 0x170574: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x170574u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_170578:
    // 0x170578: 0x8c430318  lw          $v1, 0x318($v0)
    ctx->pc = 0x170578u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 792)));
label_17057c:
    // 0x17057c: 0x80482d  daddu       $t1, $a0, $zero
    ctx->pc = 0x17057cu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_170580:
    // 0x170580: 0xffb10018  sd          $s1, 0x18($sp)
    ctx->pc = 0x170580u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 17));
label_170584:
    // 0x170584: 0x24110001  addiu       $s1, $zero, 0x1
    ctx->pc = 0x170584u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_170588:
    // 0x170588: 0xffb00010  sd          $s0, 0x10($sp)
    ctx->pc = 0x170588u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 16));
label_17058c:
    // 0x17058c: 0x2d240002  sltiu       $a0, $t1, 0x2
    ctx->pc = 0x17058cu;
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 9) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
label_170590:
    // 0x170590: 0x14710005  bne         $v1, $s1, . + 4 + (0x5 << 2)
label_170594:
    if (ctx->pc == 0x170594u) {
        ctx->pc = 0x170594u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x170590u;
        // 0x170594: 0xffbf0020  sd          $ra, 0x20($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x170598u;
        goto label_170598;
    }
    ctx->pc = 0x170590u;
    {
        const bool branch_taken_0x170590 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 17));
        ctx->pc = 0x170594u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x170590u;
        // 0x170594: 0xffbf0020  sd          $ra, 0x20($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x170590) {
            ctx->pc = 0x1705A8u;
            goto label_1705a8;
        }
    }
    ctx->pc = 0x170598u;
label_170598:
    // 0x170598: 0x3c020037  lui         $v0, 0x37
    ctx->pc = 0x170598u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)55 << 16));
label_17059c:
    // 0x17059c: 0x8c430310  lw          $v1, 0x310($v0)
    ctx->pc = 0x17059cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 784)));
label_1705a0:
    // 0x1705a0: 0x18600012  blez        $v1, . + 4 + (0x12 << 2)
label_1705a4:
    if (ctx->pc == 0x1705A4u) {
        ctx->pc = 0x1705A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1705A0u;
        // 0x1705a4: 0xdfb00010  ld          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1705A8u;
        goto label_1705a8;
    }
    ctx->pc = 0x1705A0u;
    {
        const bool branch_taken_0x1705a0 = (GPR_S64(ctx, 3) <= 0);
        ctx->pc = 0x1705A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1705A0u;
        // 0x1705a4: 0xdfb00010  ld          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1705a0) {
            ctx->pc = 0x1705ECu;
            goto label_1705ec;
        }
    }
    ctx->pc = 0x1705A8u;
label_1705a8:
    // 0x1705a8: 0x10800010  beqz        $a0, . + 4 + (0x10 << 2)
label_1705ac:
    if (ctx->pc == 0x1705ACu) {
        ctx->pc = 0x1705ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1705A8u;
        // 0x1705ac: 0xdfb00010  ld          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1705B0u;
        goto label_1705b0;
    }
    ctx->pc = 0x1705A8u;
    {
        const bool branch_taken_0x1705a8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x1705ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1705A8u;
        // 0x1705ac: 0xdfb00010  ld          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1705a8) {
            ctx->pc = 0x1705ECu;
            goto label_1705ec;
        }
    }
    ctx->pc = 0x1705B0u;
label_1705b0:
    // 0x1705b0: 0x91080  sll         $v0, $t1, 2
    ctx->pc = 0x1705b0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 9), 2));
label_1705b4:
    // 0x1705b4: 0x3c100037  lui         $s0, 0x37
    ctx->pc = 0x1705b4u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)55 << 16));
label_1705b8:
    // 0x1705b8: 0x26100350  addiu       $s0, $s0, 0x350
    ctx->pc = 0x1705b8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 848));
label_1705bc:
    // 0x1705bc: 0x2028021  addu        $s0, $s0, $v0
    ctx->pc = 0x1705bcu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
label_1705c0:
    // 0x1705c0: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x1705c0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_1705c4:
    // 0x1705c4: 0x10710008  beq         $v1, $s1, . + 4 + (0x8 << 2)
label_1705c8:
    if (ctx->pc == 0x1705C8u) {
        ctx->pc = 0x1705C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1705C4u;
        // 0x1705c8: 0x24040010  addiu       $a0, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1705CCu;
        goto label_1705cc;
    }
    ctx->pc = 0x1705C4u;
    {
        const bool branch_taken_0x1705c4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 17));
        ctx->pc = 0x1705C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1705C4u;
        // 0x1705c8: 0x24040010  addiu       $a0, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1705c4) {
            ctx->pc = 0x1705E8u;
            goto label_1705e8;
        }
    }
    ctx->pc = 0x1705CCu;
label_1705cc:
    // 0x1705cc: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x1705ccu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_1705d0:
    // 0x1705d0: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x1705d0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1705d4:
    // 0x1705d4: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x1705d4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1705d8:
    // 0x1705d8: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x1705d8u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1705dc:
    // 0x1705dc: 0xc05a70a  jal         func_169C28
label_1705e0:
    if (ctx->pc == 0x1705E0u) {
        ctx->pc = 0x1705E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1705DCu;
        // 0x1705e0: 0xafa90000  sw          $t1, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 9));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1705E4u;
        goto label_1705e4;
    }
    ctx->pc = 0x1705DCu;
    SET_GPR_U32(ctx, 31, 0x1705E4u);
    ctx->pc = 0x1705E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1705DCu;
    // 0x1705e0: 0xafa90000  sw          $t1, 0x0($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x169C28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x169C28u, 0x1705DCu, 0x1705E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1705E4u;
label_1705e4:
    // 0x1705e4: 0xae110000  sw          $s1, 0x0($s0)
    ctx->pc = 0x1705e4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 17));
label_1705e8:
    // 0x1705e8: 0xdfb00010  ld          $s0, 0x10($sp)
    ctx->pc = 0x1705e8u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_1705ec:
    // 0x1705ec: 0xdfb10018  ld          $s1, 0x18($sp)
    ctx->pc = 0x1705ecu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 24)));
label_1705f0:
    // 0x1705f0: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x1705f0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_1705f4:
    // 0x1705f4: 0x3e00008  jr          $ra
label_1705f8:
    if (ctx->pc == 0x1705F8u) {
        ctx->pc = 0x1705F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1705F4u;
        // 0x1705f8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1705FCu;
        goto label_1705fc;
    }
    ctx->pc = 0x1705F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1705F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1705F4u;
        // 0x1705f8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1705F4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1705FCu;
label_1705fc:
    // 0x1705fc: 0x0  nop
    ctx->pc = 0x1705fcu;
    // NOP
label_170600:
    // 0x170600: 0x3c020037  lui         $v0, 0x37
    ctx->pc = 0x170600u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)55 << 16));
label_170604:
    // 0x170604: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x170604u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_170608:
    // 0x170608: 0x8c430318  lw          $v1, 0x318($v0)
    ctx->pc = 0x170608u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 792)));
label_17060c:
    // 0x17060c: 0x80482d  daddu       $t1, $a0, $zero
    ctx->pc = 0x17060cu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_170610:
    // 0x170610: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x170610u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_170614:
    // 0x170614: 0xffb00010  sd          $s0, 0x10($sp)
    ctx->pc = 0x170614u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 16));
label_170618:
    // 0x170618: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x170618u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
label_17061c:
    // 0x17061c: 0x14650005  bne         $v1, $a1, . + 4 + (0x5 << 2)
label_170620:
    if (ctx->pc == 0x170620u) {
        ctx->pc = 0x170620u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17061Cu;
        // 0x170620: 0x2d240002  sltiu       $a0, $t1, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 9) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x170624u;
        goto label_170624;
    }
    ctx->pc = 0x17061Cu;
    {
        const bool branch_taken_0x17061c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 5));
        ctx->pc = 0x170620u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17061Cu;
        // 0x170620: 0x2d240002  sltiu       $a0, $t1, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 9) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x17061c) {
            ctx->pc = 0x170634u;
            goto label_170634;
        }
    }
    ctx->pc = 0x170624u;
label_170624:
    // 0x170624: 0x3c020037  lui         $v0, 0x37
    ctx->pc = 0x170624u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)55 << 16));
label_170628:
    // 0x170628: 0x8c430310  lw          $v1, 0x310($v0)
    ctx->pc = 0x170628u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 784)));
label_17062c:
    // 0x17062c: 0x18600012  blez        $v1, . + 4 + (0x12 << 2)
label_170630:
    if (ctx->pc == 0x170630u) {
        ctx->pc = 0x170630u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17062Cu;
        // 0x170630: 0xdfb00010  ld          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x170634u;
        goto label_170634;
    }
    ctx->pc = 0x17062Cu;
    {
        const bool branch_taken_0x17062c = (GPR_S64(ctx, 3) <= 0);
        ctx->pc = 0x170630u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17062Cu;
        // 0x170630: 0xdfb00010  ld          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17062c) {
            ctx->pc = 0x170678u;
            goto label_170678;
        }
    }
    ctx->pc = 0x170634u;
label_170634:
    // 0x170634: 0x10800010  beqz        $a0, . + 4 + (0x10 << 2)
label_170638:
    if (ctx->pc == 0x170638u) {
        ctx->pc = 0x170638u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x170634u;
        // 0x170638: 0xdfb00010  ld          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x17063Cu;
        goto label_17063c;
    }
    ctx->pc = 0x170634u;
    {
        const bool branch_taken_0x170634 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x170638u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x170634u;
        // 0x170638: 0xdfb00010  ld          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x170634) {
            ctx->pc = 0x170678u;
            goto label_170678;
        }
    }
    ctx->pc = 0x17063Cu;
label_17063c:
    // 0x17063c: 0x91080  sll         $v0, $t1, 2
    ctx->pc = 0x17063cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 9), 2));
label_170640:
    // 0x170640: 0x3c100037  lui         $s0, 0x37
    ctx->pc = 0x170640u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)55 << 16));
label_170644:
    // 0x170644: 0x26100350  addiu       $s0, $s0, 0x350
    ctx->pc = 0x170644u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 848));
label_170648:
    // 0x170648: 0x2028021  addu        $s0, $s0, $v0
    ctx->pc = 0x170648u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
label_17064c:
    // 0x17064c: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x17064cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_170650:
    // 0x170650: 0x10600008  beqz        $v1, . + 4 + (0x8 << 2)
label_170654:
    if (ctx->pc == 0x170654u) {
        ctx->pc = 0x170654u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x170650u;
        // 0x170654: 0x24040011  addiu       $a0, $zero, 0x11 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
        ctx->in_delay_slot = false;
        ctx->pc = 0x170658u;
        goto label_170658;
    }
    ctx->pc = 0x170650u;
    {
        const bool branch_taken_0x170650 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x170654u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x170650u;
        // 0x170654: 0x24040011  addiu       $a0, $zero, 0x11 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
        ctx->in_delay_slot = false;
        if (branch_taken_0x170650) {
            ctx->pc = 0x170674u;
            goto label_170674;
        }
    }
    ctx->pc = 0x170658u;
label_170658:
    // 0x170658: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x170658u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_17065c:
    // 0x17065c: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x17065cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_170660:
    // 0x170660: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x170660u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_170664:
    // 0x170664: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x170664u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_170668:
    // 0x170668: 0xc05a70a  jal         func_169C28
label_17066c:
    if (ctx->pc == 0x17066Cu) {
        ctx->pc = 0x17066Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x170668u;
        // 0x17066c: 0xafa90000  sw          $t1, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 9));
        ctx->in_delay_slot = false;
        ctx->pc = 0x170670u;
        goto label_170670;
    }
    ctx->pc = 0x170668u;
    SET_GPR_U32(ctx, 31, 0x170670u);
    ctx->pc = 0x17066Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x170668u;
    // 0x17066c: 0xafa90000  sw          $t1, 0x0($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x169C28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x169C28u, 0x170668u, 0x170670u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x170670u;
label_170670:
    // 0x170670: 0xae000000  sw          $zero, 0x0($s0)
    ctx->pc = 0x170670u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
label_170674:
    // 0x170674: 0xdfb00010  ld          $s0, 0x10($sp)
    ctx->pc = 0x170674u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_170678:
    // 0x170678: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x170678u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
label_17067c:
    // 0x17067c: 0x3e00008  jr          $ra
label_170680:
    if (ctx->pc == 0x170680u) {
        ctx->pc = 0x170680u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17067Cu;
        // 0x170680: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x170684u;
        goto label_170684;
    }
    ctx->pc = 0x17067Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x170680u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17067Cu;
        // 0x170680: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x17067Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x170684u;
label_170684:
    // 0x170684: 0x0  nop
    ctx->pc = 0x170684u;
    // NOP
label_170688:
    // 0x170688: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x170688u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_17068c:
    // 0x17068c: 0x2c840002  sltiu       $a0, $a0, 0x2
    ctx->pc = 0x17068cu;
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
label_170690:
    // 0x170690: 0x10800004  beqz        $a0, . + 4 + (0x4 << 2)
label_170694:
    if (ctx->pc == 0x170694u) {
        ctx->pc = 0x170694u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x170690u;
        // 0x170694: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x170698u;
        goto label_170698;
    }
    ctx->pc = 0x170690u;
    {
        const bool branch_taken_0x170690 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x170694u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x170690u;
        // 0x170694: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x170690) {
            ctx->pc = 0x1706A4u;
            goto label_1706a4;
        }
    }
    ctx->pc = 0x170698u;
label_170698:
    // 0x170698: 0x3c020037  lui         $v0, 0x37
    ctx->pc = 0x170698u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)55 << 16));
label_17069c:
    // 0x17069c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x17069cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_1706a0:
    // 0x1706a0: 0x8c420350  lw          $v0, 0x350($v0)
    ctx->pc = 0x1706a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 848)));
label_1706a4:
    // 0x1706a4: 0x3e00008  jr          $ra
label_1706a8:
    if (ctx->pc == 0x1706A8u) {
        ctx->pc = 0x1706ACu;
        goto label_1706ac;
    }
    ctx->pc = 0x1706A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1706A4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1706ACu;
label_1706ac:
    // 0x1706ac: 0x0  nop
    ctx->pc = 0x1706acu;
    // NOP
label_1706b0:
    // 0x1706b0: 0x3c020037  lui         $v0, 0x37
    ctx->pc = 0x1706b0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)55 << 16));
label_1706b4:
    // 0x1706b4: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1706b4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_1706b8:
    // 0x1706b8: 0x8c430318  lw          $v1, 0x318($v0)
    ctx->pc = 0x1706b8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 792)));
label_1706bc:
    // 0x1706bc: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x1706bcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1706c0:
    // 0x1706c0: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1706c0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_1706c4:
    // 0x1706c4: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x1706c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
label_1706c8:
    // 0x1706c8: 0x14640005  bne         $v1, $a0, . + 4 + (0x5 << 2)
label_1706cc:
    if (ctx->pc == 0x1706CCu) {
        ctx->pc = 0x1706CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1706C8u;
        // 0x1706cc: 0xffbf0010  sd          $ra, 0x10($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1706D0u;
        goto label_1706d0;
    }
    ctx->pc = 0x1706C8u;
    {
        const bool branch_taken_0x1706c8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        ctx->pc = 0x1706CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1706C8u;
        // 0x1706cc: 0xffbf0010  sd          $ra, 0x10($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1706c8) {
            ctx->pc = 0x1706E0u;
            goto label_1706e0;
        }
    }
    ctx->pc = 0x1706D0u;
label_1706d0:
    // 0x1706d0: 0x3c020037  lui         $v0, 0x37
    ctx->pc = 0x1706d0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)55 << 16));
label_1706d4:
    // 0x1706d4: 0x8c430310  lw          $v1, 0x310($v0)
    ctx->pc = 0x1706d4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 784)));
label_1706d8:
    // 0x1706d8: 0x18600020  blez        $v1, . + 4 + (0x20 << 2)
label_1706dc:
    if (ctx->pc == 0x1706DCu) {
        ctx->pc = 0x1706DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1706D8u;
        // 0x1706dc: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1706E0u;
        goto label_1706e0;
    }
    ctx->pc = 0x1706D8u;
    {
        const bool branch_taken_0x1706d8 = (GPR_S64(ctx, 3) <= 0);
        ctx->pc = 0x1706DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1706D8u;
        // 0x1706dc: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1706d8) {
            ctx->pc = 0x17075Cu;
            goto label_17075c;
        }
    }
    ctx->pc = 0x1706E0u;
label_1706e0:
    // 0x1706e0: 0x3c030037  lui         $v1, 0x37
    ctx->pc = 0x1706e0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)55 << 16));
label_1706e4:
    // 0x1706e4: 0x2463035c  addiu       $v1, $v1, 0x35C
    ctx->pc = 0x1706e4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 860));
label_1706e8:
    // 0x1706e8: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x1706e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_1706ec:
    // 0x1706ec: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x1706ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_1706f0:
    // 0x1706f0: 0x14400019  bnez        $v0, . + 4 + (0x19 << 2)
label_1706f4:
    if (ctx->pc == 0x1706F4u) {
        ctx->pc = 0x1706F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1706F0u;
        // 0x1706f4: 0xac620000  sw          $v0, 0x0($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1706F8u;
        goto label_1706f8;
    }
    ctx->pc = 0x1706F0u;
    {
        const bool branch_taken_0x1706f0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1706F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1706F0u;
        // 0x1706f4: 0xac620000  sw          $v0, 0x0($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1706f0) {
            ctx->pc = 0x170758u;
            goto label_170758;
        }
    }
    ctx->pc = 0x1706F8u;
label_1706f8:
    // 0x1706f8: 0x3c100037  lui         $s0, 0x37
    ctx->pc = 0x1706f8u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)55 << 16));
label_1706fc:
    // 0x1706fc: 0x3c110037  lui         $s1, 0x37
    ctx->pc = 0x1706fcu;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)55 << 16));
label_170700:
    // 0x170700: 0x2610032c  addiu       $s0, $s0, 0x32C
    ctx->pc = 0x170700u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 812));
label_170704:
    // 0x170704: 0x26312db0  addiu       $s1, $s1, 0x2DB0
    ctx->pc = 0x170704u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 11696));
label_170708:
    // 0x170708: 0xc043600  jal         func_10D800
label_17070c:
    if (ctx->pc == 0x17070Cu) {
        ctx->pc = 0x17070Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x170708u;
        // 0x17070c: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x170710u;
        goto label_170710;
    }
    ctx->pc = 0x170708u;
    SET_GPR_U32(ctx, 31, 0x170710u);
    ctx->pc = 0x17070Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x170708u;
    // 0x17070c: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10D800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10D800u, 0x170708u, 0x170710u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x170710u;
label_170710:
    // 0x170710: 0xae000000  sw          $zero, 0x0($s0)
    ctx->pc = 0x170710u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
label_170714:
    // 0x170714: 0x3c100037  lui         $s0, 0x37
    ctx->pc = 0x170714u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)55 << 16));
label_170718:
    // 0x170718: 0x8e240000  lw          $a0, 0x0($s1)
    ctx->pc = 0x170718u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_17071c:
    // 0x17071c: 0xc05a632  jal         func_1698C8
label_170720:
    if (ctx->pc == 0x170720u) {
        ctx->pc = 0x170720u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17071Cu;
        // 0x170720: 0x26100364  addiu       $s0, $s0, 0x364 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 868));
        ctx->in_delay_slot = false;
        ctx->pc = 0x170724u;
        goto label_170724;
    }
    ctx->pc = 0x17071Cu;
    SET_GPR_U32(ctx, 31, 0x170724u);
    ctx->pc = 0x170720u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17071Cu;
    // 0x170720: 0x26100364  addiu       $s0, $s0, 0x364 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 868));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1698C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1698C8u, 0x17071Cu, 0x170724u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x170724u;
label_170724:
    // 0x170724: 0xae200000  sw          $zero, 0x0($s1)
    ctx->pc = 0x170724u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 0));
label_170728:
    // 0x170728: 0xc043600  jal         func_10D800
label_17072c:
    if (ctx->pc == 0x17072Cu) {
        ctx->pc = 0x17072Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x170728u;
        // 0x17072c: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x170730u;
        goto label_170730;
    }
    ctx->pc = 0x170728u;
    SET_GPR_U32(ctx, 31, 0x170730u);
    ctx->pc = 0x17072Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x170728u;
    // 0x17072c: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10D800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10D800u, 0x170728u, 0x170730u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x170730u;
label_170730:
    // 0x170730: 0xc05be96  jal         func_16FA58
label_170734:
    if (ctx->pc == 0x170734u) {
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
        ctx->pc = 0x170738u;
        goto label_170738;
    }
    ctx->pc = 0x170730u;
    SET_GPR_U32(ctx, 31, 0x170738u);
    ctx->pc = 0x170734u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x170730u;
    // 0x170734: 0xae000000  sw          $zero, 0x0($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16FA58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16FA58u, 0x170730u, 0x170738u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x170738u;
label_170738:
    // 0x170738: 0xc05c0e4  jal         func_170390
label_17073c:
    if (ctx->pc == 0x17073Cu) {
        ctx->pc = 0x170740u;
        goto label_170740;
    }
    ctx->pc = 0x170738u;
    SET_GPR_U32(ctx, 31, 0x170740u);
    ctx->pc = 0x170390u;
    goto label_170390;
    ctx->pc = 0x170740u;
label_170740:
    // 0x170740: 0xc05a6ec  jal         func_169BB0
label_170744:
    if (ctx->pc == 0x170744u) {
        ctx->pc = 0x170748u;
        goto label_170748;
    }
    ctx->pc = 0x170740u;
    SET_GPR_U32(ctx, 31, 0x170748u);
    ctx->pc = 0x169BB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x169BB0u, 0x170740u, 0x170748u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x170748u;
label_170748:
    // 0x170748: 0xc05d1b6  jal         func_1746D8
label_17074c:
    if (ctx->pc == 0x17074Cu) {
        ctx->pc = 0x170750u;
        goto label_170750;
    }
    ctx->pc = 0x170748u;
    SET_GPR_U32(ctx, 31, 0x170750u);
    ctx->pc = 0x1746D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1746D8u, 0x170748u, 0x170750u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x170750u;
label_170750:
    // 0x170750: 0xc05d0ce  jal         func_174338
label_170754:
    if (ctx->pc == 0x170754u) {
        ctx->pc = 0x170758u;
        goto label_170758;
    }
    ctx->pc = 0x170750u;
    SET_GPR_U32(ctx, 31, 0x170758u);
    ctx->pc = 0x174338u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x174338u, 0x170750u, 0x170758u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x170758u;
label_170758:
    // 0x170758: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x170758u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_17075c:
    // 0x17075c: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x17075cu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_170760:
    // 0x170760: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x170760u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_170764:
    // 0x170764: 0x3e00008  jr          $ra
label_170768:
    if (ctx->pc == 0x170768u) {
        ctx->pc = 0x170768u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x170764u;
        // 0x170768: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x17076Cu;
        goto label_17076c;
    }
    ctx->pc = 0x170764u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x170768u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x170764u;
        // 0x170768: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x170764u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x17076Cu;
label_17076c:
    // 0x17076c: 0x0  nop
    ctx->pc = 0x17076cu;
    // NOP
label_170770:
    // 0x170770: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x170770u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
label_170774:
    // 0x170774: 0x3c020037  lui         $v0, 0x37
    ctx->pc = 0x170774u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)55 << 16));
label_170778:
    // 0x170778: 0xffb10028  sd          $s1, 0x28($sp)
    ctx->pc = 0x170778u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 17));
label_17077c:
    // 0x17077c: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x17077cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_170780:
    // 0x170780: 0xffb20030  sd          $s2, 0x30($sp)
    ctx->pc = 0x170780u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 18));
label_170784:
    // 0x170784: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x170784u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_170788:
    // 0x170788: 0xffb30038  sd          $s3, 0x38($sp)
    ctx->pc = 0x170788u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 56), GPR_U64(ctx, 19));
label_17078c:
    // 0x17078c: 0x24532770  addiu       $s3, $v0, 0x2770
    ctx->pc = 0x17078cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 2), 10096));
label_170790:
    // 0x170790: 0xffb60050  sd          $s6, 0x50($sp)
    ctx->pc = 0x170790u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 22));
label_170794:
    // 0x170794: 0xffb00020  sd          $s0, 0x20($sp)
    ctx->pc = 0x170794u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 16));
label_170798:
    // 0x170798: 0xffb40040  sd          $s4, 0x40($sp)
    ctx->pc = 0x170798u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 20));
label_17079c:
    // 0x17079c: 0xffb50048  sd          $s5, 0x48($sp)
    ctx->pc = 0x17079cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 72), GPR_U64(ctx, 21));
label_1707a0:
    // 0x1707a0: 0xffbf0058  sd          $ra, 0x58($sp)
    ctx->pc = 0x1707a0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 88), GPR_U64(ctx, 31));
label_1707a4:
    // 0x1707a4: 0x82620000  lb          $v0, 0x0($s3)
    ctx->pc = 0x1707a4u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 19), 0)));
label_1707a8:
    // 0x1707a8: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
label_1707ac:
    if (ctx->pc == 0x1707ACu) {
        ctx->pc = 0x1707ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1707A8u;
        // 0x1707ac: 0x80b02d  daddu       $s6, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1707B0u;
        goto label_1707b0;
    }
    ctx->pc = 0x1707A8u;
    {
        const bool branch_taken_0x1707a8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1707ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1707A8u;
        // 0x1707ac: 0x80b02d  daddu       $s6, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1707a8) {
            ctx->pc = 0x1707DCu;
            goto label_1707dc;
        }
    }
    ctx->pc = 0x1707B0u;
label_1707b0:
    // 0x1707b0: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x1707b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_1707b4:
    // 0x1707b4: 0x260182d  daddu       $v1, $s3, $zero
    ctx->pc = 0x1707b4u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_1707b8:
    // 0x1707b8: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x1707b8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_1707bc:
    // 0x1707bc: 0x24840064  addiu       $a0, $a0, 0x64
    ctx->pc = 0x1707bcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 100));
label_1707c0:
    // 0x1707c0: 0x2a220010  slti        $v0, $s1, 0x10
    ctx->pc = 0x1707c0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)16) ? 1 : 0);
label_1707c4:
    // 0x1707c4: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
label_1707c8:
    if (ctx->pc == 0x1707C8u) {
        ctx->pc = 0x1707C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1707C4u;
        // 0x1707c8: 0x24630064  addiu       $v1, $v1, 0x64 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 100));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1707CCu;
        goto label_1707cc;
    }
    ctx->pc = 0x1707C4u;
    {
        const bool branch_taken_0x1707c4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1707C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1707C4u;
        // 0x1707c8: 0x24630064  addiu       $v1, $v1, 0x64 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 100));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1707c4) {
            ctx->pc = 0x1707DCu;
            goto label_1707dc;
        }
    }
    ctx->pc = 0x1707CCu;
label_1707cc:
    // 0x1707cc: 0x80820000  lb          $v0, 0x0($a0)
    ctx->pc = 0x1707ccu;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
label_1707d0:
    // 0x1707d0: 0x0  nop
    ctx->pc = 0x1707d0u;
    // NOP
label_1707d4:
    // 0x1707d4: 0x1440fff8  bnez        $v0, . + 4 + (-0x8 << 2)
label_1707d8:
    if (ctx->pc == 0x1707D8u) {
        ctx->pc = 0x1707D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1707D4u;
        // 0x1707d8: 0x60982d  daddu       $s3, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1707DCu;
        goto label_1707dc;
    }
    ctx->pc = 0x1707D4u;
    {
        const bool branch_taken_0x1707d4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1707D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1707D4u;
        // 0x1707d8: 0x60982d  daddu       $s3, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1707d4) {
            ctx->pc = 0x1707B8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1707b8;
        }
    }
    ctx->pc = 0x1707DCu;
label_1707dc:
    // 0x1707dc: 0x24030010  addiu       $v1, $zero, 0x10
    ctx->pc = 0x1707dcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
label_1707e0:
    // 0x1707e0: 0x122300c1  beq         $s1, $v1, . + 4 + (0xC1 << 2)
label_1707e4:
    if (ctx->pc == 0x1707E4u) {
        ctx->pc = 0x1707E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1707E0u;
        // 0x1707e4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1707E8u;
        goto label_1707e8;
    }
    ctx->pc = 0x1707E0u;
    {
        const bool branch_taken_0x1707e0 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 3));
        ctx->pc = 0x1707E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1707E0u;
        // 0x1707e4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1707e0) {
            ctx->pc = 0x170AE8u;
            goto label_170ae8;
        }
    }
    ctx->pc = 0x1707E8u;
label_1707e8:
    // 0x1707e8: 0x3c020037  lui         $v0, 0x37
    ctx->pc = 0x1707e8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)55 << 16));
label_1707ec:
    // 0x1707ec: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1707ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1707f0:
    // 0x1707f0: 0x8c440318  lw          $a0, 0x318($v0)
    ctx->pc = 0x1707f0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 792)));
label_1707f4:
    // 0x1707f4: 0x54830008  bnel        $a0, $v1, . + 4 + (0x8 << 2)
label_1707f8:
    if (ctx->pc == 0x1707F8u) {
        ctx->pc = 0x1707F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1707F4u;
        // 0x1707f8: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1707FCu;
        goto label_1707fc;
    }
    ctx->pc = 0x1707F4u;
    {
        const bool branch_taken_0x1707f4 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x1707f4) {
            ctx->pc = 0x1707F8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1707F4u;
            // 0x1707f8: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x170818u;
            goto label_170818;
        }
    }
    ctx->pc = 0x1707FCu;
label_1707fc:
    // 0x1707fc: 0x3c020037  lui         $v0, 0x37
    ctx->pc = 0x1707fcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)55 << 16));
label_170800:
    // 0x170800: 0x8c430310  lw          $v1, 0x310($v0)
    ctx->pc = 0x170800u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 784)));
label_170804:
    // 0x170804: 0x5c600004  bgtzl       $v1, . + 4 + (0x4 << 2)
label_170808:
    if (ctx->pc == 0x170808u) {
        ctx->pc = 0x170808u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x170804u;
        // 0x170808: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x17080Cu;
        goto label_17080c;
    }
    ctx->pc = 0x170804u;
    {
        const bool branch_taken_0x170804 = (GPR_S64(ctx, 3) > 0);
        if (branch_taken_0x170804) {
            ctx->pc = 0x170808u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x170804u;
            // 0x170808: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x170818u;
            goto label_170818;
        }
    }
    ctx->pc = 0x17080Cu;
label_17080c:
    // 0x17080c: 0xa2640000  sb          $a0, 0x0($s3)
    ctx->pc = 0x17080cu;
    WRITE8(ADD32(GPR_U32(ctx, 19), 0), (uint8_t)GPR_U32(ctx, 4));
label_170810:
    // 0x170810: 0x100000b5  b           . + 4 + (0xB5 << 2)
label_170814:
    if (ctx->pc == 0x170814u) {
        ctx->pc = 0x170814u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x170810u;
        // 0x170814: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x170818u;
        goto label_170818;
    }
    ctx->pc = 0x170810u;
    {
        const bool branch_taken_0x170810 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x170814u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x170810u;
        // 0x170814: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x170810) {
            ctx->pc = 0x170AE8u;
            goto label_170ae8;
        }
    }
    ctx->pc = 0x170818u;
label_170818:
    // 0x170818: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x170818u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_17081c:
    // 0x17081c: 0x24060064  addiu       $a2, $zero, 0x64
    ctx->pc = 0x17081cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
label_170820:
    // 0x170820: 0xc06fbc0  jal         func_1BEF00
label_170824:
    if (ctx->pc == 0x170824u) {
        ctx->pc = 0x170824u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x170820u;
        // 0x170824: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x170828u;
        goto label_170828;
    }
    ctx->pc = 0x170820u;
    SET_GPR_U32(ctx, 31, 0x170828u);
    ctx->pc = 0x170824u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x170820u;
    // 0x170824: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BEF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BEF00u, 0x170820u, 0x170828u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x170828u;
label_170828:
    // 0x170828: 0x1a40001f  blez        $s2, . + 4 + (0x1F << 2)
label_17082c:
    if (ctx->pc == 0x17082Cu) {
        ctx->pc = 0x17082Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x170828u;
        // 0x17082c: 0xae720004  sw          $s2, 0x4($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 4), GPR_U32(ctx, 18));
        ctx->in_delay_slot = false;
        ctx->pc = 0x170830u;
        goto label_170830;
    }
    ctx->pc = 0x170828u;
    {
        const bool branch_taken_0x170828 = (GPR_S64(ctx, 18) <= 0);
        ctx->pc = 0x17082Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x170828u;
        // 0x17082c: 0xae720004  sw          $s2, 0x4($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 4), GPR_U32(ctx, 18));
        ctx->in_delay_slot = false;
        if (branch_taken_0x170828) {
            ctx->pc = 0x1708A8u;
            goto label_1708a8;
        }
    }
    ctx->pc = 0x170830u;
label_170830:
    // 0x170830: 0x26740008  addiu       $s4, $s3, 0x8
    ctx->pc = 0x170830u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 19), 8));
label_170834:
    // 0x170834: 0x3c15003b  lui         $s5, 0x3B
    ctx->pc = 0x170834u;
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)59 << 16));
label_170838:
    // 0x170838: 0x280802d  daddu       $s0, $s4, $zero
    ctx->pc = 0x170838u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_17083c:
    // 0x17083c: 0x0  nop
    ctx->pc = 0x17083cu;
    // NOP
label_170840:
    // 0x170840: 0xc05bece  jal         func_16FB38
label_170844:
    if (ctx->pc == 0x170844u) {
        ctx->pc = 0x170848u;
        goto label_170848;
    }
    ctx->pc = 0x170840u;
    SET_GPR_U32(ctx, 31, 0x170848u);
    ctx->pc = 0x16FB38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16FB38u, 0x170840u, 0x170848u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x170848u;
label_170848:
    // 0x170848: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x170848u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
label_17084c:
    // 0x17084c: 0x14400012  bnez        $v0, . + 4 + (0x12 << 2)
label_170850:
    if (ctx->pc == 0x170850u) {
        ctx->pc = 0x170850u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17084Cu;
        // 0x170850: 0x26100004  addiu       $s0, $s0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x170854u;
        goto label_170854;
    }
    ctx->pc = 0x17084Cu;
    {
        const bool branch_taken_0x17084c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x170850u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17084Cu;
        // 0x170850: 0x26100004  addiu       $s0, $s0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17084c) {
            ctx->pc = 0x170898u;
            goto label_170898;
        }
    }
    ctx->pc = 0x170854u;
label_170854:
    // 0x170854: 0xc057124  jal         func_15C490
label_170858:
    if (ctx->pc == 0x170858u) {
        ctx->pc = 0x170858u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x170854u;
        // 0x170858: 0x26a4e008  addiu       $a0, $s5, -0x1FF8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), 4294959112));
        ctx->in_delay_slot = false;
        ctx->pc = 0x17085Cu;
        goto label_17085c;
    }
    ctx->pc = 0x170854u;
    SET_GPR_U32(ctx, 31, 0x17085Cu);
    ctx->pc = 0x170858u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x170854u;
    // 0x170858: 0x26a4e008  addiu       $a0, $s5, -0x1FF8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), 4294959112));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15C490u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15C490u, 0x170854u, 0x17085Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17085Cu;
label_17085c:
    // 0x17085c: 0x1a4000a2  blez        $s2, . + 4 + (0xA2 << 2)
label_170860:
    if (ctx->pc == 0x170860u) {
        ctx->pc = 0x170860u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17085Cu;
        // 0x170860: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x170864u;
        goto label_170864;
    }
    ctx->pc = 0x17085Cu;
    {
        const bool branch_taken_0x17085c = (GPR_S64(ctx, 18) <= 0);
        ctx->pc = 0x170860u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17085Cu;
        // 0x170860: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17085c) {
            ctx->pc = 0x170AE8u;
            goto label_170ae8;
        }
    }
    ctx->pc = 0x170864u;
label_170864:
    // 0x170864: 0x280882d  daddu       $s1, $s4, $zero
    ctx->pc = 0x170864u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_170868:
    // 0x170868: 0x240802d  daddu       $s0, $s2, $zero
    ctx->pc = 0x170868u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_17086c:
    // 0x17086c: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x17086cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_170870:
    // 0x170870: 0x26310004  addiu       $s1, $s1, 0x4
    ctx->pc = 0x170870u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
label_170874:
    // 0x170874: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
label_170878:
    if (ctx->pc == 0x170878u) {
        ctx->pc = 0x170878u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x170874u;
        // 0x170878: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x17087Cu;
        goto label_17087c;
    }
    ctx->pc = 0x170874u;
    {
        const bool branch_taken_0x170874 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x170878u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x170874u;
        // 0x170878: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x170874) {
            ctx->pc = 0x170884u;
            goto label_170884;
        }
    }
    ctx->pc = 0x17087Cu;
label_17087c:
    // 0x17087c: 0xc05beec  jal         func_16FBB0
label_170880:
    if (ctx->pc == 0x170880u) {
        ctx->pc = 0x170884u;
        goto label_170884;
    }
    ctx->pc = 0x17087Cu;
    SET_GPR_U32(ctx, 31, 0x170884u);
    ctx->pc = 0x16FBB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16FBB0u, 0x17087Cu, 0x170884u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x170884u;
label_170884:
    // 0x170884: 0x2610ffff  addiu       $s0, $s0, -0x1
    ctx->pc = 0x170884u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
label_170888:
    // 0x170888: 0x5600fff9  bnel        $s0, $zero, . + 4 + (-0x7 << 2)
label_17088c:
    if (ctx->pc == 0x17088Cu) {
        ctx->pc = 0x17088Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x170888u;
        // 0x17088c: 0x8e220000  lw          $v0, 0x0($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x170890u;
        goto label_170890;
    }
    ctx->pc = 0x170888u;
    {
        const bool branch_taken_0x170888 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x170888) {
            ctx->pc = 0x17088Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x170888u;
            // 0x17088c: 0x8e220000  lw          $v0, 0x0($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x170870u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_170870;
        }
    }
    ctx->pc = 0x170890u;
label_170890:
    // 0x170890: 0x10000095  b           . + 4 + (0x95 << 2)
label_170894:
    if (ctx->pc == 0x170894u) {
        ctx->pc = 0x170894u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x170890u;
        // 0x170894: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x170898u;
        goto label_170898;
    }
    ctx->pc = 0x170890u;
    {
        const bool branch_taken_0x170890 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x170894u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x170890u;
        // 0x170894: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x170890) {
            ctx->pc = 0x170AE8u;
            goto label_170ae8;
        }
    }
    ctx->pc = 0x170898u;
label_170898:
    // 0x170898: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x170898u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_17089c:
    // 0x17089c: 0x232102a  slt         $v0, $s1, $s2
    ctx->pc = 0x17089cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 18)) ? 1 : 0);
label_1708a0:
    // 0x1708a0: 0x1440ffe7  bnez        $v0, . + 4 + (-0x19 << 2)
label_1708a4:
    if (ctx->pc == 0x1708A4u) {
        ctx->pc = 0x1708A8u;
        goto label_1708a8;
    }
    ctx->pc = 0x1708A0u;
    {
        const bool branch_taken_0x1708a0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1708a0) {
            ctx->pc = 0x170840u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_170840;
        }
    }
    ctx->pc = 0x1708A8u;
label_1708a8:
    // 0x1708a8: 0xafb20000  sw          $s2, 0x0($sp)
    ctx->pc = 0x1708a8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 18));
label_1708ac:
    // 0x1708ac: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x1708acu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1708b0:
    // 0x1708b0: 0x1a40000b  blez        $s2, . + 4 + (0xB << 2)
label_1708b4:
    if (ctx->pc == 0x1708B4u) {
        ctx->pc = 0x1708B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1708B0u;
        // 0x1708b4: 0xafa00004  sw          $zero, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1708B8u;
        goto label_1708b8;
    }
    ctx->pc = 0x1708B0u;
    {
        const bool branch_taken_0x1708b0 = (GPR_S64(ctx, 18) <= 0);
        ctx->pc = 0x1708B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1708B0u;
        // 0x1708b4: 0xafa00004  sw          $zero, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1708b0) {
            ctx->pc = 0x1708E0u;
            goto label_1708e0;
        }
    }
    ctx->pc = 0x1708B8u;
label_1708b8:
    // 0x1708b8: 0x27a60008  addiu       $a2, $sp, 0x8
    ctx->pc = 0x1708b8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 8));
label_1708bc:
    // 0x1708bc: 0x26650008  addiu       $a1, $s3, 0x8
    ctx->pc = 0x1708bcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), 8));
label_1708c0:
    // 0x1708c0: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x1708c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_1708c4:
    // 0x1708c4: 0x24a50004  addiu       $a1, $a1, 0x4
    ctx->pc = 0x1708c4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4));
label_1708c8:
    // 0x1708c8: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x1708c8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_1708cc:
    // 0x1708cc: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x1708ccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_1708d0:
    // 0x1708d0: 0x232202a  slt         $a0, $s1, $s2
    ctx->pc = 0x1708d0u;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 18)) ? 1 : 0);
label_1708d4:
    // 0x1708d4: 0xacc30000  sw          $v1, 0x0($a2)
    ctx->pc = 0x1708d4u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 3));
label_1708d8:
    // 0x1708d8: 0x1480fff9  bnez        $a0, . + 4 + (-0x7 << 2)
label_1708dc:
    if (ctx->pc == 0x1708DCu) {
        ctx->pc = 0x1708DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1708D8u;
        // 0x1708dc: 0x24c60004  addiu       $a2, $a2, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1708E0u;
        goto label_1708e0;
    }
    ctx->pc = 0x1708D8u;
    {
        const bool branch_taken_0x1708d8 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x1708DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1708D8u;
        // 0x1708dc: 0x24c60004  addiu       $a2, $a2, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1708d8) {
            ctx->pc = 0x1708C0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1708c0;
        }
    }
    ctx->pc = 0x1708E0u;
label_1708e0:
    // 0x1708e0: 0x24040008  addiu       $a0, $zero, 0x8
    ctx->pc = 0x1708e0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
label_1708e4:
    // 0x1708e4: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x1708e4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_1708e8:
    // 0x1708e8: 0x24060004  addiu       $a2, $zero, 0x4
    ctx->pc = 0x1708e8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_1708ec:
    // 0x1708ec: 0x27a70010  addiu       $a3, $sp, 0x10
    ctx->pc = 0x1708ecu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_1708f0:
    // 0x1708f0: 0xc05a70a  jal         func_169C28
label_1708f4:
    if (ctx->pc == 0x1708F4u) {
        ctx->pc = 0x1708F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1708F0u;
        // 0x1708f4: 0x24080001  addiu       $t0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1708F8u;
        goto label_1708f8;
    }
    ctx->pc = 0x1708F0u;
    SET_GPR_U32(ctx, 31, 0x1708F8u);
    ctx->pc = 0x1708F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1708F0u;
    // 0x1708f4: 0x24080001  addiu       $t0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x169C28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x169C28u, 0x1708F0u, 0x1708F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1708F8u;
label_1708f8:
    // 0x1708f8: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
label_1708fc:
    if (ctx->pc == 0x1708FCu) {
        ctx->pc = 0x1708FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1708F8u;
        // 0x1708fc: 0xae620020  sw          $v0, 0x20($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 32), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x170900u;
        goto label_170900;
    }
    ctx->pc = 0x1708F8u;
    {
        const bool branch_taken_0x1708f8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1708FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1708F8u;
        // 0x1708fc: 0xae620020  sw          $v0, 0x20($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 32), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1708f8) {
            ctx->pc = 0x170918u;
            goto label_170918;
        }
    }
    ctx->pc = 0x170900u;
label_170900:
    // 0x170900: 0x3c04003b  lui         $a0, 0x3B
    ctx->pc = 0x170900u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)59 << 16));
label_170904:
    // 0x170904: 0xc057124  jal         func_15C490
label_170908:
    if (ctx->pc == 0x170908u) {
        ctx->pc = 0x170908u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x170904u;
        // 0x170908: 0x2484e030  addiu       $a0, $a0, -0x1FD0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294959152));
        ctx->in_delay_slot = false;
        ctx->pc = 0x17090Cu;
        goto label_17090c;
    }
    ctx->pc = 0x170904u;
    SET_GPR_U32(ctx, 31, 0x17090Cu);
    ctx->pc = 0x170908u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x170904u;
    // 0x170908: 0x2484e030  addiu       $a0, $a0, -0x1FD0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294959152));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15C490u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15C490u, 0x170904u, 0x17090Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17090Cu;
label_17090c:
    // 0x17090c: 0x10000076  b           . + 4 + (0x76 << 2)
label_170910:
    if (ctx->pc == 0x170910u) {
        ctx->pc = 0x170910u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17090Cu;
        // 0x170910: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x170914u;
        goto label_170914;
    }
    ctx->pc = 0x17090Cu;
    {
        const bool branch_taken_0x17090c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x170910u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17090Cu;
        // 0x170910: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17090c) {
            ctx->pc = 0x170AE8u;
            goto label_170ae8;
        }
    }
    ctx->pc = 0x170914u;
label_170914:
    // 0x170914: 0x0  nop
    ctx->pc = 0x170914u;
    // NOP
label_170918:
    // 0x170918: 0x1a400035  blez        $s2, . + 4 + (0x35 << 2)
label_17091c:
    if (ctx->pc == 0x17091Cu) {
        ctx->pc = 0x17091Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x170918u;
        // 0x17091c: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x170920u;
        goto label_170920;
    }
    ctx->pc = 0x170918u;
    {
        const bool branch_taken_0x170918 = (GPR_S64(ctx, 18) <= 0);
        ctx->pc = 0x17091Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x170918u;
        // 0x17091c: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x170918) {
            ctx->pc = 0x1709F0u;
            goto label_1709f0;
        }
    }
    ctx->pc = 0x170920u;
label_170920:
    // 0x170920: 0x26740008  addiu       $s4, $s3, 0x8
    ctx->pc = 0x170920u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 19), 8));
label_170924:
    // 0x170924: 0x3c15003b  lui         $s5, 0x3B
    ctx->pc = 0x170924u;
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)59 << 16));
label_170928:
    // 0x170928: 0x26700010  addiu       $s0, $s3, 0x10
    ctx->pc = 0x170928u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 19), 16));
label_17092c:
    // 0x17092c: 0x111080  sll         $v0, $s1, 2
    ctx->pc = 0x17092cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
label_170930:
    // 0x170930: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x170930u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_170934:
    // 0x170934: 0x2821821  addu        $v1, $s4, $v0
    ctx->pc = 0x170934u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 2)));
label_170938:
    // 0x170938: 0x561021  addu        $v0, $v0, $s6
    ctx->pc = 0x170938u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 22)));
label_17093c:
    // 0x17093c: 0x8c660000  lw          $a2, 0x0($v1)
    ctx->pc = 0x17093cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_170940:
    // 0x170940: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x170940u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_170944:
    // 0x170944: 0xc05a4a6  jal         func_169298
label_170948:
    if (ctx->pc == 0x170948u) {
        ctx->pc = 0x170948u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x170944u;
        // 0x170948: 0x8cc50008  lw          $a1, 0x8($a2) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x17094Cu;
        goto label_17094c;
    }
    ctx->pc = 0x170944u;
    SET_GPR_U32(ctx, 31, 0x17094Cu);
    ctx->pc = 0x170948u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x170944u;
    // 0x170948: 0x8cc50008  lw          $a1, 0x8($a2) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x169298u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x169298u, 0x170944u, 0x17094Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17094Cu;
label_17094c:
    // 0x17094c: 0x232182a  slt         $v1, $s1, $s2
    ctx->pc = 0x17094cu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 18)) ? 1 : 0);
label_170950:
    // 0x170950: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x170950u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
label_170954:
    // 0x170954: 0x14400024  bnez        $v0, . + 4 + (0x24 << 2)
label_170958:
    if (ctx->pc == 0x170958u) {
        ctx->pc = 0x170958u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x170954u;
        // 0x170958: 0x26100004  addiu       $s0, $s0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x17095Cu;
        goto label_17095c;
    }
    ctx->pc = 0x170954u;
    {
        const bool branch_taken_0x170954 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x170958u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x170954u;
        // 0x170958: 0x26100004  addiu       $s0, $s0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x170954) {
            ctx->pc = 0x1709E8u;
            goto label_1709e8;
        }
    }
    ctx->pc = 0x17095Cu;
label_17095c:
    // 0x17095c: 0x26a4e058  addiu       $a0, $s5, -0x1FA8
    ctx->pc = 0x17095cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), 4294959192));
label_170960:
    // 0x170960: 0xc057124  jal         func_15C490
label_170964:
    if (ctx->pc == 0x170964u) {
        ctx->pc = 0x170964u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x170960u;
        // 0x170964: 0xa82d  daddu       $s5, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x170968u;
        goto label_170968;
    }
    ctx->pc = 0x170960u;
    SET_GPR_U32(ctx, 31, 0x170968u);
    ctx->pc = 0x170964u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x170960u;
    // 0x170964: 0xa82d  daddu       $s5, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15C490u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15C490u, 0x170960u, 0x170968u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x170968u;
label_170968:
    // 0x170968: 0x1a40005f  blez        $s2, . + 4 + (0x5F << 2)
label_17096c:
    if (ctx->pc == 0x17096Cu) {
        ctx->pc = 0x17096Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x170968u;
        // 0x17096c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x170970u;
        goto label_170970;
    }
    ctx->pc = 0x170968u;
    {
        const bool branch_taken_0x170968 = (GPR_S64(ctx, 18) <= 0);
        ctx->pc = 0x17096Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x170968u;
        // 0x17096c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x170968) {
            ctx->pc = 0x170AE8u;
            goto label_170ae8;
        }
    }
    ctx->pc = 0x170970u;
label_170970:
    // 0x170970: 0x280882d  daddu       $s1, $s4, $zero
    ctx->pc = 0x170970u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_170974:
    // 0x170974: 0x26700010  addiu       $s0, $s3, 0x10
    ctx->pc = 0x170974u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 19), 16));
label_170978:
    // 0x170978: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x170978u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_17097c:
    // 0x17097c: 0x0  nop
    ctx->pc = 0x17097cu;
    // NOP
label_170980:
    // 0x170980: 0x26100004  addiu       $s0, $s0, 0x4
    ctx->pc = 0x170980u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
label_170984:
    // 0x170984: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
label_170988:
    if (ctx->pc == 0x170988u) {
        ctx->pc = 0x170988u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x170984u;
        // 0x170988: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x17098Cu;
        goto label_17098c;
    }
    ctx->pc = 0x170984u;
    {
        const bool branch_taken_0x170984 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x170988u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x170984u;
        // 0x170988: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x170984) {
            ctx->pc = 0x170994u;
            goto label_170994;
        }
    }
    ctx->pc = 0x17098Cu;
label_17098c:
    // 0x17098c: 0xc05a4e2  jal         func_169388
label_170990:
    if (ctx->pc == 0x170990u) {
        ctx->pc = 0x170994u;
        goto label_170994;
    }
    ctx->pc = 0x17098Cu;
    SET_GPR_U32(ctx, 31, 0x170994u);
    ctx->pc = 0x169388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x169388u, 0x17098Cu, 0x170994u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x170994u;
label_170994:
    // 0x170994: 0x8e620020  lw          $v0, 0x20($s3)
    ctx->pc = 0x170994u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 32)));
label_170998:
    // 0x170998: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
label_17099c:
    if (ctx->pc == 0x17099Cu) {
        ctx->pc = 0x17099Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x170998u;
        // 0x17099c: 0x24040009  addiu       $a0, $zero, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1709A0u;
        goto label_1709a0;
    }
    ctx->pc = 0x170998u;
    {
        const bool branch_taken_0x170998 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x17099Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x170998u;
        // 0x17099c: 0x24040009  addiu       $a0, $zero, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        ctx->in_delay_slot = false;
        if (branch_taken_0x170998) {
            ctx->pc = 0x1709B8u;
            goto label_1709b8;
        }
    }
    ctx->pc = 0x1709A0u;
label_1709a0:
    // 0x1709a0: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x1709a0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_1709a4:
    // 0x1709a4: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x1709a4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1709a8:
    // 0x1709a8: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x1709a8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1709ac:
    // 0x1709ac: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x1709acu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1709b0:
    // 0x1709b0: 0xc05a70a  jal         func_169C28
label_1709b4:
    if (ctx->pc == 0x1709B4u) {
        ctx->pc = 0x1709B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1709B0u;
        // 0x1709b4: 0xafa20000  sw          $v0, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1709B8u;
        goto label_1709b8;
    }
    ctx->pc = 0x1709B0u;
    SET_GPR_U32(ctx, 31, 0x1709B8u);
    ctx->pc = 0x1709B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1709B0u;
    // 0x1709b4: 0xafa20000  sw          $v0, 0x0($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x169C28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x169C28u, 0x1709B0u, 0x1709B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1709B8u;
label_1709b8:
    // 0x1709b8: 0x8e240000  lw          $a0, 0x0($s1)
    ctx->pc = 0x1709b8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_1709bc:
    // 0x1709bc: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
label_1709c0:
    if (ctx->pc == 0x1709C0u) {
        ctx->pc = 0x1709C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1709BCu;
        // 0x1709c0: 0x26310004  addiu       $s1, $s1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1709C4u;
        goto label_1709c4;
    }
    ctx->pc = 0x1709BCu;
    {
        const bool branch_taken_0x1709bc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x1709C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1709BCu;
        // 0x1709c0: 0x26310004  addiu       $s1, $s1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1709bc) {
            ctx->pc = 0x1709CCu;
            goto label_1709cc;
        }
    }
    ctx->pc = 0x1709C4u;
label_1709c4:
    // 0x1709c4: 0xc05beec  jal         func_16FBB0
label_1709c8:
    if (ctx->pc == 0x1709C8u) {
        ctx->pc = 0x1709CCu;
        goto label_1709cc;
    }
    ctx->pc = 0x1709C4u;
    SET_GPR_U32(ctx, 31, 0x1709CCu);
    ctx->pc = 0x16FBB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16FBB0u, 0x1709C4u, 0x1709CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1709CCu;
label_1709cc:
    // 0x1709cc: 0x26b50001  addiu       $s5, $s5, 0x1
    ctx->pc = 0x1709ccu;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
label_1709d0:
    // 0x1709d0: 0x2b2102a  slt         $v0, $s5, $s2
    ctx->pc = 0x1709d0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 21) < (int64_t)GPR_S64(ctx, 18)) ? 1 : 0);
label_1709d4:
    // 0x1709d4: 0x5440ffea  bnel        $v0, $zero, . + 4 + (-0x16 << 2)
label_1709d8:
    if (ctx->pc == 0x1709D8u) {
        ctx->pc = 0x1709D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1709D4u;
        // 0x1709d8: 0x8e020000  lw          $v0, 0x0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1709DCu;
        goto label_1709dc;
    }
    ctx->pc = 0x1709D4u;
    {
        const bool branch_taken_0x1709d4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1709d4) {
            ctx->pc = 0x1709D8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1709D4u;
            // 0x1709d8: 0x8e020000  lw          $v0, 0x0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x170980u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_170980;
        }
    }
    ctx->pc = 0x1709DCu;
label_1709dc:
    // 0x1709dc: 0x10000042  b           . + 4 + (0x42 << 2)
label_1709e0:
    if (ctx->pc == 0x1709E0u) {
        ctx->pc = 0x1709E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1709DCu;
        // 0x1709e0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1709E4u;
        goto label_1709e4;
    }
    ctx->pc = 0x1709DCu;
    {
        const bool branch_taken_0x1709dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1709E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1709DCu;
        // 0x1709e0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1709dc) {
            ctx->pc = 0x170AE8u;
            goto label_170ae8;
        }
    }
    ctx->pc = 0x1709E4u;
label_1709e4:
    // 0x1709e4: 0x0  nop
    ctx->pc = 0x1709e4u;
    // NOP
label_1709e8:
    // 0x1709e8: 0x1460ffd1  bnez        $v1, . + 4 + (-0x2F << 2)
label_1709ec:
    if (ctx->pc == 0x1709ECu) {
        ctx->pc = 0x1709ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1709E8u;
        // 0x1709ec: 0x111080  sll         $v0, $s1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1709F0u;
        goto label_1709f0;
    }
    ctx->pc = 0x1709E8u;
    {
        const bool branch_taken_0x1709e8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1709ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1709E8u;
        // 0x1709ec: 0x111080  sll         $v0, $s1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1709e8) {
            ctx->pc = 0x170930u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_170930;
        }
    }
    ctx->pc = 0x1709F0u;
label_1709f0:
    // 0x1709f0: 0x1a40000a  blez        $s2, . + 4 + (0xA << 2)
label_1709f4:
    if (ctx->pc == 0x1709F4u) {
        ctx->pc = 0x1709F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1709F0u;
        // 0x1709f4: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1709F8u;
        goto label_1709f8;
    }
    ctx->pc = 0x1709F0u;
    {
        const bool branch_taken_0x1709f0 = (GPR_S64(ctx, 18) <= 0);
        ctx->pc = 0x1709F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1709F0u;
        // 0x1709f4: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1709f0) {
            ctx->pc = 0x170A1Cu;
            goto label_170a1c;
        }
    }
    ctx->pc = 0x1709F8u;
label_1709f8:
    // 0x1709f8: 0x26650018  addiu       $a1, $s3, 0x18
    ctx->pc = 0x1709f8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), 24));
label_1709fc:
    // 0x1709fc: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x1709fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_170a00:
    // 0x170a00: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x170a00u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_170a04:
    // 0x170a04: 0x24840004  addiu       $a0, $a0, 0x4
    ctx->pc = 0x170a04u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
label_170a08:
    // 0x170a08: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x170a08u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_170a0c:
    // 0x170a0c: 0x232102a  slt         $v0, $s1, $s2
    ctx->pc = 0x170a0cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 18)) ? 1 : 0);
label_170a10:
    // 0x170a10: 0xaca30000  sw          $v1, 0x0($a1)
    ctx->pc = 0x170a10u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 3));
label_170a14:
    // 0x170a14: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
label_170a18:
    if (ctx->pc == 0x170A18u) {
        ctx->pc = 0x170A18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x170A14u;
        // 0x170a18: 0x24a50004  addiu       $a1, $a1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x170A1Cu;
        goto label_170a1c;
    }
    ctx->pc = 0x170A14u;
    {
        const bool branch_taken_0x170a14 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x170A18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x170A14u;
        // 0x170a18: 0x24a50004  addiu       $a1, $a1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x170a14) {
            ctx->pc = 0x170A00u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_170a00;
        }
    }
    ctx->pc = 0x170A1Cu;
label_170a1c:
    // 0x170a1c: 0xa2600050  sb          $zero, 0x50($s3)
    ctx->pc = 0x170a1cu;
    WRITE8(ADD32(GPR_U32(ctx, 19), 80), (uint8_t)GPR_U32(ctx, 0));
label_170a20:
    // 0x170a20: 0x3c020037  lui         $v0, 0x37
    ctx->pc = 0x170a20u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)55 << 16));
label_170a24:
    // 0x170a24: 0xa2600051  sb          $zero, 0x51($s3)
    ctx->pc = 0x170a24u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 81), (uint8_t)GPR_U32(ctx, 0));
label_170a28:
    // 0x170a28: 0x24420358  addiu       $v0, $v0, 0x358
    ctx->pc = 0x170a28u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 856));
label_170a2c:
    // 0x170a2c: 0xa2720052  sb          $s2, 0x52($s3)
    ctx->pc = 0x170a2cu;
    WRITE8(ADD32(GPR_U32(ctx, 19), 82), (uint8_t)GPR_U32(ctx, 18));
label_170a30:
    // 0x170a30: 0xa2720053  sb          $s2, 0x53($s3)
    ctx->pc = 0x170a30u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 83), (uint8_t)GPR_U32(ctx, 18));
label_170a34:
    // 0x170a34: 0xa2600054  sb          $zero, 0x54($s3)
    ctx->pc = 0x170a34u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 84), (uint8_t)GPR_U32(ctx, 0));
label_170a38:
    // 0x170a38: 0xa2600055  sb          $zero, 0x55($s3)
    ctx->pc = 0x170a38u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 85), (uint8_t)GPR_U32(ctx, 0));
label_170a3c:
    // 0x170a3c: 0xae600038  sw          $zero, 0x38($s3)
    ctx->pc = 0x170a3cu;
    WRITE32(ADD32(GPR_U32(ctx, 19), 56), GPR_U32(ctx, 0));
label_170a40:
    // 0x170a40: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x170a40u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
label_170a44:
    // 0x170a44: 0xae60003c  sw          $zero, 0x3C($s3)
    ctx->pc = 0x170a44u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 60), GPR_U32(ctx, 0));
label_170a48:
    // 0x170a48: 0xa2630056  sb          $v1, 0x56($s3)
    ctx->pc = 0x170a48u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 86), (uint8_t)GPR_U32(ctx, 3));
label_170a4c:
    // 0x170a4c: 0x90440000  lbu         $a0, 0x0($v0)
    ctx->pc = 0x170a4cu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
label_170a50:
    // 0x170a50: 0xa260005b  sb          $zero, 0x5B($s3)
    ctx->pc = 0x170a50u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 91), (uint8_t)GPR_U32(ctx, 0));
label_170a54:
    // 0x170a54: 0xa2640057  sb          $a0, 0x57($s3)
    ctx->pc = 0x170a54u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 87), (uint8_t)GPR_U32(ctx, 4));
label_170a58:
    // 0x170a58: 0x1a40000c  blez        $s2, . + 4 + (0xC << 2)
label_170a5c:
    if (ctx->pc == 0x170A5Cu) {
        ctx->pc = 0x170A5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x170A58u;
        // 0x170a5c: 0xa260005a  sb          $zero, 0x5A($s3) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 19), 90), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x170A60u;
        goto label_170a60;
    }
    ctx->pc = 0x170A58u;
    {
        const bool branch_taken_0x170a58 = (GPR_S64(ctx, 18) <= 0);
        ctx->pc = 0x170A5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x170A58u;
        // 0x170a5c: 0xa260005a  sb          $zero, 0x5A($s3) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 19), 90), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x170a58) {
            ctx->pc = 0x170A8Cu;
            goto label_170a8c;
        }
    }
    ctx->pc = 0x170A60u;
label_170a60:
    // 0x170a60: 0x240882d  daddu       $s1, $s2, $zero
    ctx->pc = 0x170a60u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_170a64:
    // 0x170a64: 0x26650008  addiu       $a1, $s3, 0x8
    ctx->pc = 0x170a64u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), 8));
label_170a68:
    // 0x170a68: 0x24040040  addiu       $a0, $zero, 0x40
    ctx->pc = 0x170a68u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
label_170a6c:
    // 0x170a6c: 0x0  nop
    ctx->pc = 0x170a6cu;
    // NOP
label_170a70:
    // 0x170a70: 0x2641021  addu        $v0, $s3, $a0
    ctx->pc = 0x170a70u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
label_170a74:
    // 0x170a74: 0xa41821  addu        $v1, $a1, $a0
    ctx->pc = 0x170a74u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
label_170a78:
    // 0x170a78: 0x2631ffff  addiu       $s1, $s1, -0x1
    ctx->pc = 0x170a78u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
label_170a7c:
    // 0x170a7c: 0xac400000  sw          $zero, 0x0($v0)
    ctx->pc = 0x170a7cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 0));
label_170a80:
    // 0x170a80: 0x24840004  addiu       $a0, $a0, 0x4
    ctx->pc = 0x170a80u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
label_170a84:
    // 0x170a84: 0x1620fffa  bnez        $s1, . + 4 + (-0x6 << 2)
label_170a88:
    if (ctx->pc == 0x170A88u) {
        ctx->pc = 0x170A88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x170A84u;
        // 0x170a88: 0xac600000  sw          $zero, 0x0($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x170A8Cu;
        goto label_170a8c;
    }
    ctx->pc = 0x170A84u;
    {
        const bool branch_taken_0x170a84 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x170A88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x170A84u;
        // 0x170a88: 0xac600000  sw          $zero, 0x0($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x170a84) {
            ctx->pc = 0x170A70u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_170a70;
        }
    }
    ctx->pc = 0x170A8Cu;
label_170a8c:
    // 0x170a8c: 0x24110001  addiu       $s1, $zero, 0x1
    ctx->pc = 0x170a8cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_170a90:
    // 0x170a90: 0xa2600058  sb          $zero, 0x58($s3)
    ctx->pc = 0x170a90u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 88), (uint8_t)GPR_U32(ctx, 0));
label_170a94:
    // 0x170a94: 0xa2710059  sb          $s1, 0x59($s3)
    ctx->pc = 0x170a94u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 89), (uint8_t)GPR_U32(ctx, 17));
label_170a98:
    // 0x170a98: 0xae60005c  sw          $zero, 0x5C($s3)
    ctx->pc = 0x170a98u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 92), GPR_U32(ctx, 0));
label_170a9c:
    // 0x170a9c: 0x8ec40000  lw          $a0, 0x0($s6)
    ctx->pc = 0x170a9cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 0)));
label_170aa0:
    // 0x170aa0: 0xae600060  sw          $zero, 0x60($s3)
    ctx->pc = 0x170aa0u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 96), GPR_U32(ctx, 0));
label_170aa4:
    // 0x170aa4: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x170aa4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_170aa8:
    // 0x170aa8: 0xae600024  sw          $zero, 0x24($s3)
    ctx->pc = 0x170aa8u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 36), GPR_U32(ctx, 0));
label_170aac:
    // 0x170aac: 0x8c620024  lw          $v0, 0x24($v1)
    ctx->pc = 0x170aacu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 36)));
label_170ab0:
    // 0x170ab0: 0x40f809  jalr        $v0
label_170ab4:
    if (ctx->pc == 0x170AB4u) {
        ctx->pc = 0x170AB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x170AB0u;
        // 0x170ab4: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x170AB8u;
        goto label_170ab8;
    }
    ctx->pc = 0x170AB0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x170AB8u);
        ctx->pc = 0x170AB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x170AB0u;
        // 0x170ab4: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x170AB0u, 0x170AB8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x170AB8u;
label_170ab8:
    // 0x170ab8: 0x8ec40000  lw          $a0, 0x0($s6)
    ctx->pc = 0x170ab8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 0)));
label_170abc:
    // 0x170abc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x170abcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_170ac0:
    // 0x170ac0: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x170ac0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_170ac4:
    // 0x170ac4: 0x8c620024  lw          $v0, 0x24($v1)
    ctx->pc = 0x170ac4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 36)));
label_170ac8:
    // 0x170ac8: 0x40f809  jalr        $v0
label_170acc:
    if (ctx->pc == 0x170ACCu) {
        ctx->pc = 0x170ACCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x170AC8u;
        // 0x170acc: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x170AD0u;
        goto label_170ad0;
    }
    ctx->pc = 0x170AC8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x170AD0u);
        ctx->pc = 0x170ACCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x170AC8u;
        // 0x170acc: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x170AC8u, 0x170AD0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x170AD0u;
label_170ad0:
    // 0x170ad0: 0x24034000  addiu       $v1, $zero, 0x4000
    ctx->pc = 0x170ad0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 16384));
label_170ad4:
    // 0x170ad4: 0x2028021  addu        $s0, $s0, $v0
    ctx->pc = 0x170ad4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
label_170ad8:
    // 0x170ad8: 0x260102d  daddu       $v0, $s3, $zero
    ctx->pc = 0x170ad8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_170adc:
    // 0x170adc: 0xae700028  sw          $s0, 0x28($s3)
    ctx->pc = 0x170adcu;
    WRITE32(ADD32(GPR_U32(ctx, 19), 40), GPR_U32(ctx, 16));
label_170ae0:
    // 0x170ae0: 0xae63002c  sw          $v1, 0x2C($s3)
    ctx->pc = 0x170ae0u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 44), GPR_U32(ctx, 3));
label_170ae4:
    // 0x170ae4: 0xa2710000  sb          $s1, 0x0($s3)
    ctx->pc = 0x170ae4u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 0), (uint8_t)GPR_U32(ctx, 17));
label_170ae8:
    // 0x170ae8: 0xdfb00020  ld          $s0, 0x20($sp)
    ctx->pc = 0x170ae8u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_170aec:
    // 0x170aec: 0xdfb10028  ld          $s1, 0x28($sp)
    ctx->pc = 0x170aecu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 40)));
label_170af0:
    // 0x170af0: 0xdfb20030  ld          $s2, 0x30($sp)
    ctx->pc = 0x170af0u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 48)));
label_170af4:
    // 0x170af4: 0xdfb30038  ld          $s3, 0x38($sp)
    ctx->pc = 0x170af4u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 56)));
label_170af8:
    // 0x170af8: 0xdfb40040  ld          $s4, 0x40($sp)
    ctx->pc = 0x170af8u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 64)));
label_170afc:
    // 0x170afc: 0xdfb50048  ld          $s5, 0x48($sp)
    ctx->pc = 0x170afcu;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 72)));
label_170b00:
    // 0x170b00: 0xdfb60050  ld          $s6, 0x50($sp)
    ctx->pc = 0x170b00u;
    SET_GPR_U64(ctx, 22, READ64(ADD32(GPR_U32(ctx, 29), 80)));
label_170b04:
    // 0x170b04: 0xdfbf0058  ld          $ra, 0x58($sp)
    ctx->pc = 0x170b04u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 88)));
label_170b08:
    // 0x170b08: 0x3e00008  jr          $ra
label_170b0c:
    if (ctx->pc == 0x170B0Cu) {
        ctx->pc = 0x170B0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x170B08u;
        // 0x170b0c: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = 0x170B10u;
        goto label_170b10;
    }
    ctx->pc = 0x170B08u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x170B0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x170B08u;
        // 0x170b0c: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x170B08u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x170B10u;
label_170b10:
    // 0x170b10: 0x3c020037  lui         $v0, 0x37
    ctx->pc = 0x170b10u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)55 << 16));
label_170b14:
    // 0x170b14: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x170b14u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_170b18:
    // 0x170b18: 0x8c430318  lw          $v1, 0x318($v0)
    ctx->pc = 0x170b18u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 792)));
label_170b1c:
    // 0x170b1c: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x170b1cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_170b20:
    // 0x170b20: 0xffb10018  sd          $s1, 0x18($sp)
    ctx->pc = 0x170b20u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 17));
label_170b24:
    // 0x170b24: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x170b24u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_170b28:
    // 0x170b28: 0xffb00010  sd          $s0, 0x10($sp)
    ctx->pc = 0x170b28u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 16));
label_170b2c:
    // 0x170b2c: 0xffb20020  sd          $s2, 0x20($sp)
    ctx->pc = 0x170b2cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 18));
label_170b30:
    // 0x170b30: 0x14650005  bne         $v1, $a1, . + 4 + (0x5 << 2)
label_170b34:
    if (ctx->pc == 0x170B34u) {
        ctx->pc = 0x170B34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x170B30u;
        // 0x170b34: 0xffbf0028  sd          $ra, 0x28($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x170B38u;
        goto label_170b38;
    }
    ctx->pc = 0x170B30u;
    {
        const bool branch_taken_0x170b30 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 5));
        ctx->pc = 0x170B34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x170B30u;
        // 0x170b34: 0xffbf0028  sd          $ra, 0x28($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x170b30) {
            ctx->pc = 0x170B48u;
            goto label_170b48;
        }
    }
    ctx->pc = 0x170B38u;
label_170b38:
    // 0x170b38: 0x3c020037  lui         $v0, 0x37
    ctx->pc = 0x170b38u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)55 << 16));
label_170b3c:
    // 0x170b3c: 0x8c430310  lw          $v1, 0x310($v0)
    ctx->pc = 0x170b3cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 784)));
label_170b40:
    // 0x170b40: 0x58600027  blezl       $v1, . + 4 + (0x27 << 2)
label_170b44:
    if (ctx->pc == 0x170B44u) {
        ctx->pc = 0x170B44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x170B40u;
        // 0x170b44: 0xa2200000  sb          $zero, 0x0($s1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 17), 0), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x170B48u;
        goto label_170b48;
    }
    ctx->pc = 0x170B40u;
    {
        const bool branch_taken_0x170b40 = (GPR_S64(ctx, 3) <= 0);
        if (branch_taken_0x170b40) {
            ctx->pc = 0x170B44u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x170B40u;
            // 0x170b44: 0xa2200000  sb          $zero, 0x0($s1) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 17), 0), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x170BE0u;
            goto label_170be0;
        }
    }
    ctx->pc = 0x170B48u;
label_170b48:
    // 0x170b48: 0x8e230004  lw          $v1, 0x4($s1)
    ctx->pc = 0x170b48u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_170b4c:
    // 0x170b4c: 0x1860000d  blez        $v1, . + 4 + (0xD << 2)
label_170b50:
    if (ctx->pc == 0x170B50u) {
        ctx->pc = 0x170B50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x170B4Cu;
        // 0x170b50: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x170B54u;
        goto label_170b54;
    }
    ctx->pc = 0x170B4Cu;
    {
        const bool branch_taken_0x170b4c = (GPR_S64(ctx, 3) <= 0);
        ctx->pc = 0x170B50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x170B4Cu;
        // 0x170b50: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x170b4c) {
            ctx->pc = 0x170B84u;
            goto label_170b84;
        }
    }
    ctx->pc = 0x170B54u;
label_170b54:
    // 0x170b54: 0x26300010  addiu       $s0, $s1, 0x10
    ctx->pc = 0x170b54u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 16));
label_170b58:
    // 0x170b58: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x170b58u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_170b5c:
    // 0x170b5c: 0x0  nop
    ctx->pc = 0x170b5cu;
    // NOP
label_170b60:
    // 0x170b60: 0x10800004  beqz        $a0, . + 4 + (0x4 << 2)
label_170b64:
    if (ctx->pc == 0x170B64u) {
        ctx->pc = 0x170B64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x170B60u;
        // 0x170b64: 0x26100004  addiu       $s0, $s0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x170B68u;
        goto label_170b68;
    }
    ctx->pc = 0x170B60u;
    {
        const bool branch_taken_0x170b60 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x170B64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x170B60u;
        // 0x170b64: 0x26100004  addiu       $s0, $s0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x170b60) {
            ctx->pc = 0x170B74u;
            goto label_170b74;
        }
    }
    ctx->pc = 0x170B68u;
label_170b68:
    // 0x170b68: 0xc05a4e2  jal         func_169388
label_170b6c:
    if (ctx->pc == 0x170B6Cu) {
        ctx->pc = 0x170B70u;
        goto label_170b70;
    }
    ctx->pc = 0x170B68u;
    SET_GPR_U32(ctx, 31, 0x170B70u);
    ctx->pc = 0x169388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x169388u, 0x170B68u, 0x170B70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x170B70u;
label_170b70:
    // 0x170b70: 0x8e230004  lw          $v1, 0x4($s1)
    ctx->pc = 0x170b70u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_170b74:
    // 0x170b74: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x170b74u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
label_170b78:
    // 0x170b78: 0x243102a  slt         $v0, $s2, $v1
    ctx->pc = 0x170b78u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
label_170b7c:
    // 0x170b7c: 0x5440fff8  bnel        $v0, $zero, . + 4 + (-0x8 << 2)
label_170b80:
    if (ctx->pc == 0x170B80u) {
        ctx->pc = 0x170B80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x170B7Cu;
        // 0x170b80: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x170B84u;
        goto label_170b84;
    }
    ctx->pc = 0x170B7Cu;
    {
        const bool branch_taken_0x170b7c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x170b7c) {
            ctx->pc = 0x170B80u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x170B7Cu;
            // 0x170b80: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x170B60u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_170b60;
        }
    }
    ctx->pc = 0x170B84u;
label_170b84:
    // 0x170b84: 0x8e220020  lw          $v0, 0x20($s1)
    ctx->pc = 0x170b84u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 32)));
label_170b88:
    // 0x170b88: 0x24040009  addiu       $a0, $zero, 0x9
    ctx->pc = 0x170b88u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
label_170b8c:
    // 0x170b8c: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x170b8cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_170b90:
    // 0x170b90: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x170b90u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_170b94:
    // 0x170b94: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x170b94u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_170b98:
    // 0x170b98: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x170b98u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_170b9c:
    // 0x170b9c: 0xc05a70a  jal         func_169C28
label_170ba0:
    if (ctx->pc == 0x170BA0u) {
        ctx->pc = 0x170BA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x170B9Cu;
        // 0x170ba0: 0xafa20000  sw          $v0, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x170BA4u;
        goto label_170ba4;
    }
    ctx->pc = 0x170B9Cu;
    SET_GPR_U32(ctx, 31, 0x170BA4u);
    ctx->pc = 0x170BA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x170B9Cu;
    // 0x170ba0: 0xafa20000  sw          $v0, 0x0($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x169C28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x169C28u, 0x170B9Cu, 0x170BA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x170BA4u;
label_170ba4:
    // 0x170ba4: 0x8e230004  lw          $v1, 0x4($s1)
    ctx->pc = 0x170ba4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_170ba8:
    // 0x170ba8: 0x1860000c  blez        $v1, . + 4 + (0xC << 2)
label_170bac:
    if (ctx->pc == 0x170BACu) {
        ctx->pc = 0x170BACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x170BA8u;
        // 0x170bac: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x170BB0u;
        goto label_170bb0;
    }
    ctx->pc = 0x170BA8u;
    {
        const bool branch_taken_0x170ba8 = (GPR_S64(ctx, 3) <= 0);
        ctx->pc = 0x170BACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x170BA8u;
        // 0x170bac: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x170ba8) {
            ctx->pc = 0x170BDCu;
            goto label_170bdc;
        }
    }
    ctx->pc = 0x170BB0u;
label_170bb0:
    // 0x170bb0: 0x26300008  addiu       $s0, $s1, 0x8
    ctx->pc = 0x170bb0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
label_170bb4:
    // 0x170bb4: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x170bb4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_170bb8:
    // 0x170bb8: 0x10800004  beqz        $a0, . + 4 + (0x4 << 2)
label_170bbc:
    if (ctx->pc == 0x170BBCu) {
        ctx->pc = 0x170BBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x170BB8u;
        // 0x170bbc: 0x26100004  addiu       $s0, $s0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x170BC0u;
        goto label_170bc0;
    }
    ctx->pc = 0x170BB8u;
    {
        const bool branch_taken_0x170bb8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x170BBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x170BB8u;
        // 0x170bbc: 0x26100004  addiu       $s0, $s0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x170bb8) {
            ctx->pc = 0x170BCCu;
            goto label_170bcc;
        }
    }
    ctx->pc = 0x170BC0u;
label_170bc0:
    // 0x170bc0: 0xc05beec  jal         func_16FBB0
label_170bc4:
    if (ctx->pc == 0x170BC4u) {
        ctx->pc = 0x170BC8u;
        goto label_170bc8;
    }
    ctx->pc = 0x170BC0u;
    SET_GPR_U32(ctx, 31, 0x170BC8u);
    ctx->pc = 0x16FBB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16FBB0u, 0x170BC0u, 0x170BC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x170BC8u;
label_170bc8:
    // 0x170bc8: 0x8e230004  lw          $v1, 0x4($s1)
    ctx->pc = 0x170bc8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_170bcc:
    // 0x170bcc: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x170bccu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
label_170bd0:
    // 0x170bd0: 0x243102a  slt         $v0, $s2, $v1
    ctx->pc = 0x170bd0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
label_170bd4:
    // 0x170bd4: 0x5440fff8  bnel        $v0, $zero, . + 4 + (-0x8 << 2)
label_170bd8:
    if (ctx->pc == 0x170BD8u) {
        ctx->pc = 0x170BD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x170BD4u;
        // 0x170bd8: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x170BDCu;
        goto label_170bdc;
    }
    ctx->pc = 0x170BD4u;
    {
        const bool branch_taken_0x170bd4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x170bd4) {
            ctx->pc = 0x170BD8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x170BD4u;
            // 0x170bd8: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x170BB8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_170bb8;
        }
    }
    ctx->pc = 0x170BDCu;
label_170bdc:
    // 0x170bdc: 0xa2200000  sb          $zero, 0x0($s1)
    ctx->pc = 0x170bdcu;
    WRITE8(ADD32(GPR_U32(ctx, 17), 0), (uint8_t)GPR_U32(ctx, 0));
label_170be0:
    // 0x170be0: 0xdfb00010  ld          $s0, 0x10($sp)
    ctx->pc = 0x170be0u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_170be4:
    // 0x170be4: 0xdfb10018  ld          $s1, 0x18($sp)
    ctx->pc = 0x170be4u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 24)));
label_170be8:
    // 0x170be8: 0xdfb20020  ld          $s2, 0x20($sp)
    ctx->pc = 0x170be8u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_170bec:
    // 0x170bec: 0xdfbf0028  ld          $ra, 0x28($sp)
    ctx->pc = 0x170becu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 40)));
label_170bf0:
    // 0x170bf0: 0x3e00008  jr          $ra
label_170bf4:
    if (ctx->pc == 0x170BF4u) {
        ctx->pc = 0x170BF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x170BF0u;
        // 0x170bf4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x170BF8u;
        goto label_170bf8;
    }
    ctx->pc = 0x170BF0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x170BF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x170BF0u;
        // 0x170bf4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x170BF0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x170BF8u;
label_170bf8:
    // 0x170bf8: 0x3c020037  lui         $v0, 0x37
    ctx->pc = 0x170bf8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)55 << 16));
label_170bfc:
    // 0x170bfc: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x170bfcu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_170c00:
    // 0x170c00: 0x8c430318  lw          $v1, 0x318($v0)
    ctx->pc = 0x170c00u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 792)));
label_170c04:
    // 0x170c04: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x170c04u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_170c08:
    // 0x170c08: 0x14640005  bne         $v1, $a0, . + 4 + (0x5 << 2)
label_170c0c:
    if (ctx->pc == 0x170C0Cu) {
        ctx->pc = 0x170C0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x170C08u;
        // 0x170c0c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x170C10u;
        goto label_170c10;
    }
    ctx->pc = 0x170C08u;
    {
        const bool branch_taken_0x170c08 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        ctx->pc = 0x170C0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x170C08u;
        // 0x170c0c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x170c08) {
            ctx->pc = 0x170C20u;
            goto label_170c20;
        }
    }
    ctx->pc = 0x170C10u;
label_170c10:
    // 0x170c10: 0x3c020037  lui         $v0, 0x37
    ctx->pc = 0x170c10u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)55 << 16));
label_170c14:
    // 0x170c14: 0x8c430310  lw          $v1, 0x310($v0)
    ctx->pc = 0x170c14u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 784)));
label_170c18:
    // 0x170c18: 0x18600007  blez        $v1, . + 4 + (0x7 << 2)
label_170c1c:
    if (ctx->pc == 0x170C1Cu) {
        ctx->pc = 0x170C1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x170C18u;
        // 0x170c1c: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x170C20u;
        goto label_170c20;
    }
    ctx->pc = 0x170C18u;
    {
        const bool branch_taken_0x170c18 = (GPR_S64(ctx, 3) <= 0);
        ctx->pc = 0x170C1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x170C18u;
        // 0x170c1c: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x170c18) {
            ctx->pc = 0x170C38u;
            goto label_170c38;
        }
    }
    ctx->pc = 0x170C20u;
label_170c20:
    // 0x170c20: 0x3c04003b  lui         $a0, 0x3B
    ctx->pc = 0x170c20u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)59 << 16));
label_170c24:
    // 0x170c24: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x170c24u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_170c28:
    // 0x170c28: 0x2484e080  addiu       $a0, $a0, -0x1F80
    ctx->pc = 0x170c28u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294959232));
label_170c2c:
    // 0x170c2c: 0x8057124  j           func_15C490
label_170c30:
    if (ctx->pc == 0x170C30u) {
        ctx->pc = 0x170C30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x170C2Cu;
        // 0x170c30: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x170C34u;
        goto label_170c34;
    }
    ctx->pc = 0x170C2Cu;
    ctx->pc = 0x170C30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x170C2Cu;
    // 0x170c30: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15C490u;
    sub_0015C490_0x15c490(rdram, ctx, runtime); return;
    ctx->pc = 0x170C34u;
label_170c34:
    // 0x170c34: 0x0  nop
    ctx->pc = 0x170c34u;
    // NOP
label_170c38:
    // 0x170c38: 0x3e00008  jr          $ra
label_170c3c:
    if (ctx->pc == 0x170C3Cu) {
        ctx->pc = 0x170C3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x170C38u;
        // 0x170c3c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x170C40u;
        goto label_170c40;
    }
    ctx->pc = 0x170C38u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x170C3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x170C38u;
        // 0x170c3c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x170C38u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x170C40u;
label_170c40:
    // 0x170c40: 0x3c020037  lui         $v0, 0x37
    ctx->pc = 0x170c40u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)55 << 16));
label_170c44:
    // 0x170c44: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x170c44u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_170c48:
    // 0x170c48: 0x8c430318  lw          $v1, 0x318($v0)
    ctx->pc = 0x170c48u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 792)));
label_170c4c:
    // 0x170c4c: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x170c4cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_170c50:
    // 0x170c50: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x170c50u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_170c54:
    // 0x170c54: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x170c54u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_170c58:
    // 0x170c58: 0x14650005  bne         $v1, $a1, . + 4 + (0x5 << 2)
label_170c5c:
    if (ctx->pc == 0x170C5Cu) {
        ctx->pc = 0x170C5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x170C58u;
        // 0x170c5c: 0xffbf0008  sd          $ra, 0x8($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x170C60u;
        goto label_170c60;
    }
    ctx->pc = 0x170C58u;
    {
        const bool branch_taken_0x170c58 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 5));
        ctx->pc = 0x170C5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x170C58u;
        // 0x170c5c: 0xffbf0008  sd          $ra, 0x8($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x170c58) {
            ctx->pc = 0x170C70u;
            goto label_170c70;
        }
    }
    ctx->pc = 0x170C60u;
label_170c60:
    // 0x170c60: 0x3c020037  lui         $v0, 0x37
    ctx->pc = 0x170c60u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)55 << 16));
label_170c64:
    // 0x170c64: 0x8c430310  lw          $v1, 0x310($v0)
    ctx->pc = 0x170c64u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 784)));
label_170c68:
    // 0x170c68: 0x58600009  blezl       $v1, . + 4 + (0x9 << 2)
label_170c6c:
    if (ctx->pc == 0x170C6Cu) {
        ctx->pc = 0x170C6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x170C68u;
        // 0x170c6c: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x170C70u;
        goto label_170c70;
    }
    ctx->pc = 0x170C68u;
    {
        const bool branch_taken_0x170c68 = (GPR_S64(ctx, 3) <= 0);
        if (branch_taken_0x170c68) {
            ctx->pc = 0x170C6Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x170C68u;
            // 0x170c6c: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
            SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x170C90u;
            goto label_170c90;
        }
    }
    ctx->pc = 0x170C70u;
label_170c70:
    // 0x170c70: 0xc05c328  jal         func_170CA0
label_170c74:
    if (ctx->pc == 0x170C74u) {
        ctx->pc = 0x170C74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x170C70u;
        // 0x170c74: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x170C78u;
        goto label_170c78;
    }
    ctx->pc = 0x170C70u;
    SET_GPR_U32(ctx, 31, 0x170C78u);
    ctx->pc = 0x170C74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x170C70u;
    // 0x170c74: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x170CA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x170CA0u, 0x170C70u, 0x170C78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x170C78u;
label_170c78:
    // 0x170c78: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x170c78u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_170c7c:
    // 0x170c7c: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x170c7cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_170c80:
    // 0x170c80: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x170c80u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_170c84:
    // 0x170c84: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x170c84u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_170c88:
    // 0x170c88: 0x805c34e  j           func_170D38
label_170c8c:
    if (ctx->pc == 0x170C8Cu) {
        ctx->pc = 0x170C8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x170C88u;
        // 0x170c8c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x170C90u;
        goto label_170c90;
    }
    ctx->pc = 0x170C88u;
    ctx->pc = 0x170C8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x170C88u;
    // 0x170c8c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x170D38u;
    sub_00170D38_0x170d38(rdram, ctx, runtime); return;
    ctx->pc = 0x170C90u;
label_170c90:
    // 0x170c90: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x170c90u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_170c94:
    // 0x170c94: 0x3e00008  jr          $ra
label_170c98:
    if (ctx->pc == 0x170C98u) {
        ctx->pc = 0x170C98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x170C94u;
        // 0x170c98: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x170C9Cu;
        goto label_170c9c;
    }
    ctx->pc = 0x170C94u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x170C98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x170C94u;
        // 0x170c98: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x170C94u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x170C9Cu;
label_170c9c:
    // 0x170c9c: 0x0  nop
    ctx->pc = 0x170c9cu;
    // NOP
    ctx->pc = 0x170ca0u;
}
