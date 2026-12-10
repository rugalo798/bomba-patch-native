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

// Function: sub_0028C100
// Address: 0x28c100 - 0x28c8d0
void sub_0028C100_0x28c100(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0028C100_0x28c100");
#endif

    switch (ctx->pc) {
        case 0x28c100u: goto label_28c100;
        case 0x28c104u: goto label_28c104;
        case 0x28c108u: goto label_28c108;
        case 0x28c10cu: goto label_28c10c;
        case 0x28c110u: goto label_28c110;
        case 0x28c114u: goto label_28c114;
        case 0x28c118u: goto label_28c118;
        case 0x28c11cu: goto label_28c11c;
        case 0x28c120u: goto label_28c120;
        case 0x28c124u: goto label_28c124;
        case 0x28c128u: goto label_28c128;
        case 0x28c12cu: goto label_28c12c;
        case 0x28c130u: goto label_28c130;
        case 0x28c134u: goto label_28c134;
        case 0x28c138u: goto label_28c138;
        case 0x28c13cu: goto label_28c13c;
        case 0x28c140u: goto label_28c140;
        case 0x28c144u: goto label_28c144;
        case 0x28c148u: goto label_28c148;
        case 0x28c14cu: goto label_28c14c;
        case 0x28c150u: goto label_28c150;
        case 0x28c154u: goto label_28c154;
        case 0x28c158u: goto label_28c158;
        case 0x28c15cu: goto label_28c15c;
        case 0x28c160u: goto label_28c160;
        case 0x28c164u: goto label_28c164;
        case 0x28c168u: goto label_28c168;
        case 0x28c16cu: goto label_28c16c;
        case 0x28c170u: goto label_28c170;
        case 0x28c174u: goto label_28c174;
        case 0x28c178u: goto label_28c178;
        case 0x28c17cu: goto label_28c17c;
        case 0x28c180u: goto label_28c180;
        case 0x28c184u: goto label_28c184;
        case 0x28c188u: goto label_28c188;
        case 0x28c18cu: goto label_28c18c;
        case 0x28c190u: goto label_28c190;
        case 0x28c194u: goto label_28c194;
        case 0x28c198u: goto label_28c198;
        case 0x28c19cu: goto label_28c19c;
        case 0x28c1a0u: goto label_28c1a0;
        case 0x28c1a4u: goto label_28c1a4;
        case 0x28c1a8u: goto label_28c1a8;
        case 0x28c1acu: goto label_28c1ac;
        case 0x28c1b0u: goto label_28c1b0;
        case 0x28c1b4u: goto label_28c1b4;
        case 0x28c1b8u: goto label_28c1b8;
        case 0x28c1bcu: goto label_28c1bc;
        case 0x28c1c0u: goto label_28c1c0;
        case 0x28c1c4u: goto label_28c1c4;
        case 0x28c1c8u: goto label_28c1c8;
        case 0x28c1ccu: goto label_28c1cc;
        case 0x28c1d0u: goto label_28c1d0;
        case 0x28c1d4u: goto label_28c1d4;
        case 0x28c1d8u: goto label_28c1d8;
        case 0x28c1dcu: goto label_28c1dc;
        case 0x28c1e0u: goto label_28c1e0;
        case 0x28c1e4u: goto label_28c1e4;
        case 0x28c1e8u: goto label_28c1e8;
        case 0x28c1ecu: goto label_28c1ec;
        case 0x28c1f0u: goto label_28c1f0;
        case 0x28c1f4u: goto label_28c1f4;
        case 0x28c1f8u: goto label_28c1f8;
        case 0x28c1fcu: goto label_28c1fc;
        case 0x28c200u: goto label_28c200;
        case 0x28c204u: goto label_28c204;
        case 0x28c208u: goto label_28c208;
        case 0x28c20cu: goto label_28c20c;
        case 0x28c210u: goto label_28c210;
        case 0x28c214u: goto label_28c214;
        case 0x28c218u: goto label_28c218;
        case 0x28c21cu: goto label_28c21c;
        case 0x28c220u: goto label_28c220;
        case 0x28c224u: goto label_28c224;
        case 0x28c228u: goto label_28c228;
        case 0x28c22cu: goto label_28c22c;
        case 0x28c230u: goto label_28c230;
        case 0x28c234u: goto label_28c234;
        case 0x28c238u: goto label_28c238;
        case 0x28c23cu: goto label_28c23c;
        case 0x28c240u: goto label_28c240;
        case 0x28c244u: goto label_28c244;
        case 0x28c248u: goto label_28c248;
        case 0x28c24cu: goto label_28c24c;
        case 0x28c250u: goto label_28c250;
        case 0x28c254u: goto label_28c254;
        case 0x28c258u: goto label_28c258;
        case 0x28c25cu: goto label_28c25c;
        case 0x28c260u: goto label_28c260;
        case 0x28c264u: goto label_28c264;
        case 0x28c268u: goto label_28c268;
        case 0x28c26cu: goto label_28c26c;
        case 0x28c270u: goto label_28c270;
        case 0x28c274u: goto label_28c274;
        case 0x28c278u: goto label_28c278;
        case 0x28c27cu: goto label_28c27c;
        case 0x28c280u: goto label_28c280;
        case 0x28c284u: goto label_28c284;
        case 0x28c288u: goto label_28c288;
        case 0x28c28cu: goto label_28c28c;
        case 0x28c290u: goto label_28c290;
        case 0x28c294u: goto label_28c294;
        case 0x28c298u: goto label_28c298;
        case 0x28c29cu: goto label_28c29c;
        case 0x28c2a0u: goto label_28c2a0;
        case 0x28c2a4u: goto label_28c2a4;
        case 0x28c2a8u: goto label_28c2a8;
        case 0x28c2acu: goto label_28c2ac;
        case 0x28c2b0u: goto label_28c2b0;
        case 0x28c2b4u: goto label_28c2b4;
        case 0x28c2b8u: goto label_28c2b8;
        case 0x28c2bcu: goto label_28c2bc;
        case 0x28c2c0u: goto label_28c2c0;
        case 0x28c2c4u: goto label_28c2c4;
        case 0x28c2c8u: goto label_28c2c8;
        case 0x28c2ccu: goto label_28c2cc;
        case 0x28c2d0u: goto label_28c2d0;
        case 0x28c2d4u: goto label_28c2d4;
        case 0x28c2d8u: goto label_28c2d8;
        case 0x28c2dcu: goto label_28c2dc;
        case 0x28c2e0u: goto label_28c2e0;
        case 0x28c2e4u: goto label_28c2e4;
        case 0x28c2e8u: goto label_28c2e8;
        case 0x28c2ecu: goto label_28c2ec;
        case 0x28c2f0u: goto label_28c2f0;
        case 0x28c2f4u: goto label_28c2f4;
        case 0x28c2f8u: goto label_28c2f8;
        case 0x28c2fcu: goto label_28c2fc;
        case 0x28c300u: goto label_28c300;
        case 0x28c304u: goto label_28c304;
        case 0x28c308u: goto label_28c308;
        case 0x28c30cu: goto label_28c30c;
        case 0x28c310u: goto label_28c310;
        case 0x28c314u: goto label_28c314;
        case 0x28c318u: goto label_28c318;
        case 0x28c31cu: goto label_28c31c;
        case 0x28c320u: goto label_28c320;
        case 0x28c324u: goto label_28c324;
        case 0x28c328u: goto label_28c328;
        case 0x28c32cu: goto label_28c32c;
        case 0x28c330u: goto label_28c330;
        case 0x28c334u: goto label_28c334;
        case 0x28c338u: goto label_28c338;
        case 0x28c33cu: goto label_28c33c;
        case 0x28c340u: goto label_28c340;
        case 0x28c344u: goto label_28c344;
        case 0x28c348u: goto label_28c348;
        case 0x28c34cu: goto label_28c34c;
        case 0x28c350u: goto label_28c350;
        case 0x28c354u: goto label_28c354;
        case 0x28c358u: goto label_28c358;
        case 0x28c35cu: goto label_28c35c;
        case 0x28c360u: goto label_28c360;
        case 0x28c364u: goto label_28c364;
        case 0x28c368u: goto label_28c368;
        case 0x28c36cu: goto label_28c36c;
        case 0x28c370u: goto label_28c370;
        case 0x28c374u: goto label_28c374;
        case 0x28c378u: goto label_28c378;
        case 0x28c37cu: goto label_28c37c;
        case 0x28c380u: goto label_28c380;
        case 0x28c384u: goto label_28c384;
        case 0x28c388u: goto label_28c388;
        case 0x28c38cu: goto label_28c38c;
        case 0x28c390u: goto label_28c390;
        case 0x28c394u: goto label_28c394;
        case 0x28c398u: goto label_28c398;
        case 0x28c39cu: goto label_28c39c;
        case 0x28c3a0u: goto label_28c3a0;
        case 0x28c3a4u: goto label_28c3a4;
        case 0x28c3a8u: goto label_28c3a8;
        case 0x28c3acu: goto label_28c3ac;
        case 0x28c3b0u: goto label_28c3b0;
        case 0x28c3b4u: goto label_28c3b4;
        case 0x28c3b8u: goto label_28c3b8;
        case 0x28c3bcu: goto label_28c3bc;
        case 0x28c3c0u: goto label_28c3c0;
        case 0x28c3c4u: goto label_28c3c4;
        case 0x28c3c8u: goto label_28c3c8;
        case 0x28c3ccu: goto label_28c3cc;
        case 0x28c3d0u: goto label_28c3d0;
        case 0x28c3d4u: goto label_28c3d4;
        case 0x28c3d8u: goto label_28c3d8;
        case 0x28c3dcu: goto label_28c3dc;
        case 0x28c3e0u: goto label_28c3e0;
        case 0x28c3e4u: goto label_28c3e4;
        case 0x28c3e8u: goto label_28c3e8;
        case 0x28c3ecu: goto label_28c3ec;
        case 0x28c3f0u: goto label_28c3f0;
        case 0x28c3f4u: goto label_28c3f4;
        case 0x28c3f8u: goto label_28c3f8;
        case 0x28c3fcu: goto label_28c3fc;
        case 0x28c400u: goto label_28c400;
        case 0x28c404u: goto label_28c404;
        case 0x28c408u: goto label_28c408;
        case 0x28c40cu: goto label_28c40c;
        case 0x28c410u: goto label_28c410;
        case 0x28c414u: goto label_28c414;
        case 0x28c418u: goto label_28c418;
        case 0x28c41cu: goto label_28c41c;
        case 0x28c420u: goto label_28c420;
        case 0x28c424u: goto label_28c424;
        case 0x28c428u: goto label_28c428;
        case 0x28c42cu: goto label_28c42c;
        case 0x28c430u: goto label_28c430;
        case 0x28c434u: goto label_28c434;
        case 0x28c438u: goto label_28c438;
        case 0x28c43cu: goto label_28c43c;
        case 0x28c440u: goto label_28c440;
        case 0x28c444u: goto label_28c444;
        case 0x28c448u: goto label_28c448;
        case 0x28c44cu: goto label_28c44c;
        case 0x28c450u: goto label_28c450;
        case 0x28c454u: goto label_28c454;
        case 0x28c458u: goto label_28c458;
        case 0x28c45cu: goto label_28c45c;
        case 0x28c460u: goto label_28c460;
        case 0x28c464u: goto label_28c464;
        case 0x28c468u: goto label_28c468;
        case 0x28c46cu: goto label_28c46c;
        case 0x28c470u: goto label_28c470;
        case 0x28c474u: goto label_28c474;
        case 0x28c478u: goto label_28c478;
        case 0x28c47cu: goto label_28c47c;
        case 0x28c480u: goto label_28c480;
        case 0x28c484u: goto label_28c484;
        case 0x28c488u: goto label_28c488;
        case 0x28c48cu: goto label_28c48c;
        case 0x28c490u: goto label_28c490;
        case 0x28c494u: goto label_28c494;
        case 0x28c498u: goto label_28c498;
        case 0x28c49cu: goto label_28c49c;
        case 0x28c4a0u: goto label_28c4a0;
        case 0x28c4a4u: goto label_28c4a4;
        case 0x28c4a8u: goto label_28c4a8;
        case 0x28c4acu: goto label_28c4ac;
        case 0x28c4b0u: goto label_28c4b0;
        case 0x28c4b4u: goto label_28c4b4;
        case 0x28c4b8u: goto label_28c4b8;
        case 0x28c4bcu: goto label_28c4bc;
        case 0x28c4c0u: goto label_28c4c0;
        case 0x28c4c4u: goto label_28c4c4;
        case 0x28c4c8u: goto label_28c4c8;
        case 0x28c4ccu: goto label_28c4cc;
        case 0x28c4d0u: goto label_28c4d0;
        case 0x28c4d4u: goto label_28c4d4;
        case 0x28c4d8u: goto label_28c4d8;
        case 0x28c4dcu: goto label_28c4dc;
        case 0x28c4e0u: goto label_28c4e0;
        case 0x28c4e4u: goto label_28c4e4;
        case 0x28c4e8u: goto label_28c4e8;
        case 0x28c4ecu: goto label_28c4ec;
        case 0x28c4f0u: goto label_28c4f0;
        case 0x28c4f4u: goto label_28c4f4;
        case 0x28c4f8u: goto label_28c4f8;
        case 0x28c4fcu: goto label_28c4fc;
        case 0x28c500u: goto label_28c500;
        case 0x28c504u: goto label_28c504;
        case 0x28c508u: goto label_28c508;
        case 0x28c50cu: goto label_28c50c;
        case 0x28c510u: goto label_28c510;
        case 0x28c514u: goto label_28c514;
        case 0x28c518u: goto label_28c518;
        case 0x28c51cu: goto label_28c51c;
        case 0x28c520u: goto label_28c520;
        case 0x28c524u: goto label_28c524;
        case 0x28c528u: goto label_28c528;
        case 0x28c52cu: goto label_28c52c;
        case 0x28c530u: goto label_28c530;
        case 0x28c534u: goto label_28c534;
        case 0x28c538u: goto label_28c538;
        case 0x28c53cu: goto label_28c53c;
        case 0x28c540u: goto label_28c540;
        case 0x28c544u: goto label_28c544;
        case 0x28c548u: goto label_28c548;
        case 0x28c54cu: goto label_28c54c;
        case 0x28c550u: goto label_28c550;
        case 0x28c554u: goto label_28c554;
        case 0x28c558u: goto label_28c558;
        case 0x28c55cu: goto label_28c55c;
        case 0x28c560u: goto label_28c560;
        case 0x28c564u: goto label_28c564;
        case 0x28c568u: goto label_28c568;
        case 0x28c56cu: goto label_28c56c;
        case 0x28c570u: goto label_28c570;
        case 0x28c574u: goto label_28c574;
        case 0x28c578u: goto label_28c578;
        case 0x28c57cu: goto label_28c57c;
        case 0x28c580u: goto label_28c580;
        case 0x28c584u: goto label_28c584;
        case 0x28c588u: goto label_28c588;
        case 0x28c58cu: goto label_28c58c;
        case 0x28c590u: goto label_28c590;
        case 0x28c594u: goto label_28c594;
        case 0x28c598u: goto label_28c598;
        case 0x28c59cu: goto label_28c59c;
        case 0x28c5a0u: goto label_28c5a0;
        case 0x28c5a4u: goto label_28c5a4;
        case 0x28c5a8u: goto label_28c5a8;
        case 0x28c5acu: goto label_28c5ac;
        case 0x28c5b0u: goto label_28c5b0;
        case 0x28c5b4u: goto label_28c5b4;
        case 0x28c5b8u: goto label_28c5b8;
        case 0x28c5bcu: goto label_28c5bc;
        case 0x28c5c0u: goto label_28c5c0;
        case 0x28c5c4u: goto label_28c5c4;
        case 0x28c5c8u: goto label_28c5c8;
        case 0x28c5ccu: goto label_28c5cc;
        case 0x28c5d0u: goto label_28c5d0;
        case 0x28c5d4u: goto label_28c5d4;
        case 0x28c5d8u: goto label_28c5d8;
        case 0x28c5dcu: goto label_28c5dc;
        case 0x28c5e0u: goto label_28c5e0;
        case 0x28c5e4u: goto label_28c5e4;
        case 0x28c5e8u: goto label_28c5e8;
        case 0x28c5ecu: goto label_28c5ec;
        case 0x28c5f0u: goto label_28c5f0;
        case 0x28c5f4u: goto label_28c5f4;
        case 0x28c5f8u: goto label_28c5f8;
        case 0x28c5fcu: goto label_28c5fc;
        case 0x28c600u: goto label_28c600;
        case 0x28c604u: goto label_28c604;
        case 0x28c608u: goto label_28c608;
        case 0x28c60cu: goto label_28c60c;
        case 0x28c610u: goto label_28c610;
        case 0x28c614u: goto label_28c614;
        case 0x28c618u: goto label_28c618;
        case 0x28c61cu: goto label_28c61c;
        case 0x28c620u: goto label_28c620;
        case 0x28c624u: goto label_28c624;
        case 0x28c628u: goto label_28c628;
        case 0x28c62cu: goto label_28c62c;
        case 0x28c630u: goto label_28c630;
        case 0x28c634u: goto label_28c634;
        case 0x28c638u: goto label_28c638;
        case 0x28c63cu: goto label_28c63c;
        case 0x28c640u: goto label_28c640;
        case 0x28c644u: goto label_28c644;
        case 0x28c648u: goto label_28c648;
        case 0x28c64cu: goto label_28c64c;
        case 0x28c650u: goto label_28c650;
        case 0x28c654u: goto label_28c654;
        case 0x28c658u: goto label_28c658;
        case 0x28c65cu: goto label_28c65c;
        case 0x28c660u: goto label_28c660;
        case 0x28c664u: goto label_28c664;
        case 0x28c668u: goto label_28c668;
        case 0x28c66cu: goto label_28c66c;
        case 0x28c670u: goto label_28c670;
        case 0x28c674u: goto label_28c674;
        case 0x28c678u: goto label_28c678;
        case 0x28c67cu: goto label_28c67c;
        case 0x28c680u: goto label_28c680;
        case 0x28c684u: goto label_28c684;
        case 0x28c688u: goto label_28c688;
        case 0x28c68cu: goto label_28c68c;
        case 0x28c690u: goto label_28c690;
        case 0x28c694u: goto label_28c694;
        case 0x28c698u: goto label_28c698;
        case 0x28c69cu: goto label_28c69c;
        case 0x28c6a0u: goto label_28c6a0;
        case 0x28c6a4u: goto label_28c6a4;
        case 0x28c6a8u: goto label_28c6a8;
        case 0x28c6acu: goto label_28c6ac;
        case 0x28c6b0u: goto label_28c6b0;
        case 0x28c6b4u: goto label_28c6b4;
        case 0x28c6b8u: goto label_28c6b8;
        case 0x28c6bcu: goto label_28c6bc;
        case 0x28c6c0u: goto label_28c6c0;
        case 0x28c6c4u: goto label_28c6c4;
        case 0x28c6c8u: goto label_28c6c8;
        case 0x28c6ccu: goto label_28c6cc;
        case 0x28c6d0u: goto label_28c6d0;
        case 0x28c6d4u: goto label_28c6d4;
        case 0x28c6d8u: goto label_28c6d8;
        case 0x28c6dcu: goto label_28c6dc;
        case 0x28c6e0u: goto label_28c6e0;
        case 0x28c6e4u: goto label_28c6e4;
        case 0x28c6e8u: goto label_28c6e8;
        case 0x28c6ecu: goto label_28c6ec;
        case 0x28c6f0u: goto label_28c6f0;
        case 0x28c6f4u: goto label_28c6f4;
        case 0x28c6f8u: goto label_28c6f8;
        case 0x28c6fcu: goto label_28c6fc;
        case 0x28c700u: goto label_28c700;
        case 0x28c704u: goto label_28c704;
        case 0x28c708u: goto label_28c708;
        case 0x28c70cu: goto label_28c70c;
        case 0x28c710u: goto label_28c710;
        case 0x28c714u: goto label_28c714;
        case 0x28c718u: goto label_28c718;
        case 0x28c71cu: goto label_28c71c;
        case 0x28c720u: goto label_28c720;
        case 0x28c724u: goto label_28c724;
        case 0x28c728u: goto label_28c728;
        case 0x28c72cu: goto label_28c72c;
        case 0x28c730u: goto label_28c730;
        case 0x28c734u: goto label_28c734;
        case 0x28c738u: goto label_28c738;
        case 0x28c73cu: goto label_28c73c;
        case 0x28c740u: goto label_28c740;
        case 0x28c744u: goto label_28c744;
        case 0x28c748u: goto label_28c748;
        case 0x28c74cu: goto label_28c74c;
        case 0x28c750u: goto label_28c750;
        case 0x28c754u: goto label_28c754;
        case 0x28c758u: goto label_28c758;
        case 0x28c75cu: goto label_28c75c;
        case 0x28c760u: goto label_28c760;
        case 0x28c764u: goto label_28c764;
        case 0x28c768u: goto label_28c768;
        case 0x28c76cu: goto label_28c76c;
        case 0x28c770u: goto label_28c770;
        case 0x28c774u: goto label_28c774;
        case 0x28c778u: goto label_28c778;
        case 0x28c77cu: goto label_28c77c;
        case 0x28c780u: goto label_28c780;
        case 0x28c784u: goto label_28c784;
        case 0x28c788u: goto label_28c788;
        case 0x28c78cu: goto label_28c78c;
        case 0x28c790u: goto label_28c790;
        case 0x28c794u: goto label_28c794;
        case 0x28c798u: goto label_28c798;
        case 0x28c79cu: goto label_28c79c;
        case 0x28c7a0u: goto label_28c7a0;
        case 0x28c7a4u: goto label_28c7a4;
        case 0x28c7a8u: goto label_28c7a8;
        case 0x28c7acu: goto label_28c7ac;
        case 0x28c7b0u: goto label_28c7b0;
        case 0x28c7b4u: goto label_28c7b4;
        case 0x28c7b8u: goto label_28c7b8;
        case 0x28c7bcu: goto label_28c7bc;
        case 0x28c7c0u: goto label_28c7c0;
        case 0x28c7c4u: goto label_28c7c4;
        case 0x28c7c8u: goto label_28c7c8;
        case 0x28c7ccu: goto label_28c7cc;
        case 0x28c7d0u: goto label_28c7d0;
        case 0x28c7d4u: goto label_28c7d4;
        case 0x28c7d8u: goto label_28c7d8;
        case 0x28c7dcu: goto label_28c7dc;
        case 0x28c7e0u: goto label_28c7e0;
        case 0x28c7e4u: goto label_28c7e4;
        case 0x28c7e8u: goto label_28c7e8;
        case 0x28c7ecu: goto label_28c7ec;
        case 0x28c7f0u: goto label_28c7f0;
        case 0x28c7f4u: goto label_28c7f4;
        case 0x28c7f8u: goto label_28c7f8;
        case 0x28c7fcu: goto label_28c7fc;
        case 0x28c800u: goto label_28c800;
        case 0x28c804u: goto label_28c804;
        case 0x28c808u: goto label_28c808;
        case 0x28c80cu: goto label_28c80c;
        case 0x28c810u: goto label_28c810;
        case 0x28c814u: goto label_28c814;
        case 0x28c818u: goto label_28c818;
        case 0x28c81cu: goto label_28c81c;
        case 0x28c820u: goto label_28c820;
        case 0x28c824u: goto label_28c824;
        case 0x28c828u: goto label_28c828;
        case 0x28c82cu: goto label_28c82c;
        case 0x28c830u: goto label_28c830;
        case 0x28c834u: goto label_28c834;
        case 0x28c838u: goto label_28c838;
        case 0x28c83cu: goto label_28c83c;
        case 0x28c840u: goto label_28c840;
        case 0x28c844u: goto label_28c844;
        case 0x28c848u: goto label_28c848;
        case 0x28c84cu: goto label_28c84c;
        case 0x28c850u: goto label_28c850;
        case 0x28c854u: goto label_28c854;
        case 0x28c858u: goto label_28c858;
        case 0x28c85cu: goto label_28c85c;
        case 0x28c860u: goto label_28c860;
        case 0x28c864u: goto label_28c864;
        case 0x28c868u: goto label_28c868;
        case 0x28c86cu: goto label_28c86c;
        case 0x28c870u: goto label_28c870;
        case 0x28c874u: goto label_28c874;
        case 0x28c878u: goto label_28c878;
        case 0x28c87cu: goto label_28c87c;
        case 0x28c880u: goto label_28c880;
        case 0x28c884u: goto label_28c884;
        case 0x28c888u: goto label_28c888;
        case 0x28c88cu: goto label_28c88c;
        case 0x28c890u: goto label_28c890;
        case 0x28c894u: goto label_28c894;
        case 0x28c898u: goto label_28c898;
        case 0x28c89cu: goto label_28c89c;
        case 0x28c8a0u: goto label_28c8a0;
        case 0x28c8a4u: goto label_28c8a4;
        case 0x28c8a8u: goto label_28c8a8;
        case 0x28c8acu: goto label_28c8ac;
        case 0x28c8b0u: goto label_28c8b0;
        case 0x28c8b4u: goto label_28c8b4;
        case 0x28c8b8u: goto label_28c8b8;
        case 0x28c8bcu: goto label_28c8bc;
        case 0x28c8c0u: goto label_28c8c0;
        case 0x28c8c4u: goto label_28c8c4;
        case 0x28c8c8u: goto label_28c8c8;
        case 0x28c8ccu: goto label_28c8cc;
        default: break;
    }

    ctx->pc = 0x28c100u;

label_28c100:
    // 0x28c100: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x28c100u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
label_28c104:
    // 0x28c104: 0x3c030039  lui         $v1, 0x39
    ctx->pc = 0x28c104u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)57 << 16));
label_28c108:
    // 0x28c108: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x28c108u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
label_28c10c:
    // 0x28c10c: 0x2463d750  addiu       $v1, $v1, -0x28B0
    ctx->pc = 0x28c10cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294956880));
label_28c110:
    // 0x28c110: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x28c110u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
label_28c114:
    // 0x28c114: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x28c114u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_28c118:
    // 0x28c118: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x28c118u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_28c11c:
    // 0x28c11c: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x28c11cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_28c120:
    // 0x28c120: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x28c120u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
label_28c124:
    // 0x28c124: 0xe0882d  daddu       $s1, $a3, $zero
    ctx->pc = 0x28c124u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_28c128:
    // 0x28c128: 0xa0860004  sb          $a2, 0x4($a0)
    ctx->pc = 0x28c128u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 4), (uint8_t)GPR_U32(ctx, 6));
label_28c12c:
    // 0x28c12c: 0xac80000c  sw          $zero, 0xC($a0)
    ctx->pc = 0x28c12cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 12), GPR_U32(ctx, 0));
label_28c130:
    // 0x28c130: 0x30c600ff  andi        $a2, $a2, 0xFF
    ctx->pc = 0x28c130u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
label_28c134:
    // 0x28c134: 0xac910050  sw          $s1, 0x50($a0)
    ctx->pc = 0x28c134u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 80), GPR_U32(ctx, 17));
label_28c138:
    // 0x28c138: 0x62080  sll         $a0, $a2, 2
    ctx->pc = 0x28c138u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
label_28c13c:
    // 0x28c13c: 0x862021  addu        $a0, $a0, $a2
    ctx->pc = 0x28c13cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 6)));
label_28c140:
    // 0x28c140: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x28c140u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_28c144:
    // 0x28c144: 0x649821  addu        $s3, $v1, $a0
    ctx->pc = 0x28c144u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_28c148:
    // 0x28c148: 0x92640001  lbu         $a0, 0x1($s3)
    ctx->pc = 0x28c148u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 1)));
label_28c14c:
    // 0x28c14c: 0x92630002  lbu         $v1, 0x2($s3)
    ctx->pc = 0x28c14cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 2)));
label_28c150:
    // 0x28c150: 0x831825  or          $v1, $a0, $v1
    ctx->pc = 0x28c150u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
label_28c154:
    // 0x28c154: 0x10600139  beqz        $v1, . + 4 + (0x139 << 2)
label_28c158:
    if (ctx->pc == 0x28C158u) {
        ctx->pc = 0x28C158u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28C154u;
        // 0x28c158: 0x100802d  daddu       $s0, $t0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x28C15Cu;
        goto label_28c15c;
    }
    ctx->pc = 0x28C154u;
    {
        const bool branch_taken_0x28c154 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x28C158u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28C154u;
        // 0x28c158: 0x100802d  daddu       $s0, $t0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28c154) {
            ctx->pc = 0x28C63Cu;
            goto label_28c63c;
        }
    }
    ctx->pc = 0x28C15Cu;
label_28c15c:
    // 0x28c15c: 0x50800002  beql        $a0, $zero, . + 4 + (0x2 << 2)
label_28c160:
    if (ctx->pc == 0x28C160u) {
        ctx->pc = 0x28C160u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28C15Cu;
        // 0x28c160: 0x64030002  daddiu      $v1, $zero, 0x2 (Delay Slot)
        SET_GPR_S64(ctx, 3, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)2);
        ctx->in_delay_slot = false;
        ctx->pc = 0x28C164u;
        goto label_28c164;
    }
    ctx->pc = 0x28C15Cu;
    {
        const bool branch_taken_0x28c15c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x28c15c) {
            ctx->pc = 0x28C160u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x28C15Cu;
            // 0x28c160: 0x64030002  daddiu      $v1, $zero, 0x2 (Delay Slot)
            SET_GPR_S64(ctx, 3, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)2);
            ctx->in_delay_slot = false;
            ctx->pc = 0x28C168u;
            goto label_28c168;
        }
    }
    ctx->pc = 0x28C164u;
label_28c164:
    // 0x28c164: 0x64030001  daddiu      $v1, $zero, 0x1
    ctx->pc = 0x28c164u;
    SET_GPR_S64(ctx, 3, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)1);
label_28c168:
    // 0x28c168: 0x92620003  lbu         $v0, 0x3($s3)
    ctx->pc = 0x28c168u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 3)));
label_28c16c:
    // 0x28c16c: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
label_28c170:
    if (ctx->pc == 0x28C170u) {
        ctx->pc = 0x28C174u;
        goto label_28c174;
    }
    ctx->pc = 0x28C16Cu;
    {
        const bool branch_taken_0x28c16c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x28c16c) {
            ctx->pc = 0x28C17Cu;
            goto label_28c17c;
        }
    }
    ctx->pc = 0x28C174u;
label_28c174:
    // 0x28c174: 0x34620004  ori         $v0, $v1, 0x4
    ctx->pc = 0x28c174u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)4);
label_28c178:
    // 0x28c178: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x28c178u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_28c17c:
    // 0x28c17c: 0x30a400ff  andi        $a0, $a1, 0xFF
    ctx->pc = 0x28c17cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
label_28c180:
    // 0x28c180: 0x306600ff  andi        $a2, $v1, 0xFF
    ctx->pc = 0x28c180u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_28c184:
    // 0x28c184: 0xc09c310  jal         func_270C40
label_28c188:
    if (ctx->pc == 0x28C188u) {
        ctx->pc = 0x28C188u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28C184u;
        // 0x28c188: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x28C18Cu;
        goto label_28c18c;
    }
    ctx->pc = 0x28C184u;
    SET_GPR_U32(ctx, 31, 0x28C18Cu);
    ctx->pc = 0x28C188u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28C184u;
    // 0x28c188: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x270C40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x270C40u, 0x28C184u, 0x28C18Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28C18Cu;
label_28c18c:
    // 0x28c18c: 0xae420000  sw          $v0, 0x0($s2)
    ctx->pc = 0x28c18cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 2));
label_28c190:
    // 0x28c190: 0x92630001  lbu         $v1, 0x1($s3)
    ctx->pc = 0x28c190u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 1)));
label_28c194:
    // 0x28c194: 0x106000fb  beqz        $v1, . + 4 + (0xFB << 2)
label_28c198:
    if (ctx->pc == 0x28C198u) {
        ctx->pc = 0x28C19Cu;
        goto label_28c19c;
    }
    ctx->pc = 0x28C194u;
    {
        const bool branch_taken_0x28c194 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x28c194) {
            ctx->pc = 0x28C584u;
            goto label_28c584;
        }
    }
    ctx->pc = 0x28C19Cu;
label_28c19c:
    // 0x28c19c: 0x8e440000  lw          $a0, 0x0($s2)
    ctx->pc = 0x28c19cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_28c1a0:
    // 0x28c1a0: 0xc09c1e4  jal         func_270790
label_28c1a4:
    if (ctx->pc == 0x28C1A4u) {
        ctx->pc = 0x28C1A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28C1A0u;
        // 0x28c1a4: 0x8e65000c  lw          $a1, 0xC($s3) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x28C1A8u;
        goto label_28c1a8;
    }
    ctx->pc = 0x28C1A0u;
    SET_GPR_U32(ctx, 31, 0x28C1A8u);
    ctx->pc = 0x28C1A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28C1A0u;
    // 0x28c1a4: 0x8e65000c  lw          $a1, 0xC($s3) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x270790u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x270790u, 0x28C1A0u, 0x28C1A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28C1A8u;
label_28c1a8:
    // 0x28c1a8: 0x12000111  beqz        $s0, . + 4 + (0x111 << 2)
label_28c1ac:
    if (ctx->pc == 0x28C1ACu) {
        ctx->pc = 0x28C1B0u;
        goto label_28c1b0;
    }
    ctx->pc = 0x28C1A8u;
    {
        const bool branch_taken_0x28c1a8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x28c1a8) {
            ctx->pc = 0x28C5F0u;
            goto label_28c5f0;
        }
    }
    ctx->pc = 0x28C1B0u;
label_28c1b0:
    // 0x28c1b0: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x28c1b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_28c1b4:
    // 0x28c1b4: 0x8c420014  lw          $v0, 0x14($v0)
    ctx->pc = 0x28c1b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_28c1b8:
    // 0x28c1b8: 0xc04f204  jal         func_13C810
label_28c1bc:
    if (ctx->pc == 0x28C1BCu) {
        ctx->pc = 0x28C1BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28C1B8u;
        // 0x28c1bc: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x28C1C0u;
        goto label_28c1c0;
    }
    ctx->pc = 0x28C1B8u;
    SET_GPR_U32(ctx, 31, 0x28C1C0u);
    ctx->pc = 0x28C1BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28C1B8u;
    // 0x28c1bc: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13C810u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13C810u, 0x28C1B8u, 0x28C1C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28C1C0u;
label_28c1c0:
    // 0x28c1c0: 0x2082a  slt         $at, $zero, $v0
    ctx->pc = 0x28c1c0u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_28c1c4:
    // 0x28c1c4: 0x102000de  beqz        $at, . + 4 + (0xDE << 2)
label_28c1c8:
    if (ctx->pc == 0x28C1C8u) {
        ctx->pc = 0x28C1C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28C1C4u;
        // 0x28c1c8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x28C1CCu;
        goto label_28c1cc;
    }
    ctx->pc = 0x28C1C4u;
    {
        const bool branch_taken_0x28c1c4 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x28C1C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28C1C4u;
        // 0x28c1c8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28c1c4) {
            ctx->pc = 0x28C540u;
            goto label_28c540;
        }
    }
    ctx->pc = 0x28C1CCu;
label_28c1cc:
    // 0x28c1cc: 0x28410009  slti        $at, $v0, 0x9
    ctx->pc = 0x28c1ccu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)9) ? 1 : 0);
label_28c1d0:
    // 0x28c1d0: 0x142000bf  bnez        $at, . + 4 + (0xBF << 2)
label_28c1d4:
    if (ctx->pc == 0x28C1D4u) {
        ctx->pc = 0x28C1D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28C1D0u;
        // 0x28c1d4: 0x2443fff8  addiu       $v1, $v0, -0x8 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967288));
        ctx->in_delay_slot = false;
        ctx->pc = 0x28C1D8u;
        goto label_28c1d8;
    }
    ctx->pc = 0x28C1D0u;
    {
        const bool branch_taken_0x28c1d0 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        ctx->pc = 0x28C1D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28C1D0u;
        // 0x28c1d4: 0x2443fff8  addiu       $v1, $v0, -0x8 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967288));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28c1d0) {
            ctx->pc = 0x28C4D0u;
            goto label_28c4d0;
        }
    }
    ctx->pc = 0x28C1D8u;
label_28c1d8:
    // 0x28c1d8: 0x40082a  slt         $at, $v0, $zero
    ctx->pc = 0x28c1d8u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 0)) ? 1 : 0);
label_28c1dc:
    // 0x28c1dc: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x28c1dcu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_28c1e0:
    // 0x28c1e0: 0x14200007  bnez        $at, . + 4 + (0x7 << 2)
label_28c1e4:
    if (ctx->pc == 0x28C1E4u) {
        ctx->pc = 0x28C1E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28C1E0u;
        // 0x28c1e4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x28C1E8u;
        goto label_28c1e8;
    }
    ctx->pc = 0x28C1E0u;
    {
        const bool branch_taken_0x28c1e0 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        ctx->pc = 0x28C1E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28C1E0u;
        // 0x28c1e4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28c1e0) {
            ctx->pc = 0x28C200u;
            goto label_28c200;
        }
    }
    ctx->pc = 0x28C1E8u;
label_28c1e8:
    // 0x28c1e8: 0x3c017fff  lui         $at, 0x7FFF
    ctx->pc = 0x28c1e8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)32767 << 16));
label_28c1ec:
    // 0x28c1ec: 0x3421ffff  ori         $at, $at, 0xFFFF
    ctx->pc = 0x28c1ecu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)65535);
label_28c1f0:
    // 0x28c1f0: 0x41082a  slt         $at, $v0, $at
    ctx->pc = 0x28c1f0u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 1)) ? 1 : 0);
label_28c1f4:
    // 0x28c1f4: 0x10200002  beqz        $at, . + 4 + (0x2 << 2)
label_28c1f8:
    if (ctx->pc == 0x28C1F8u) {
        ctx->pc = 0x28C1FCu;
        goto label_28c1fc;
    }
    ctx->pc = 0x28C1F4u;
    {
        const bool branch_taken_0x28c1f4 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x28c1f4) {
            ctx->pc = 0x28C200u;
            goto label_28c200;
        }
    }
    ctx->pc = 0x28C1FCu;
label_28c1fc:
    // 0x28c1fc: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x28c1fcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_28c200:
    // 0x28c200: 0x1080000b  beqz        $a0, . + 4 + (0xB << 2)
label_28c204:
    if (ctx->pc == 0x28C204u) {
        ctx->pc = 0x28C208u;
        goto label_28c208;
    }
    ctx->pc = 0x28C200u;
    {
        const bool branch_taken_0x28c200 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x28c200) {
            ctx->pc = 0x28C230u;
            goto label_28c230;
        }
    }
    ctx->pc = 0x28C208u;
label_28c208:
    // 0x28c208: 0x3c048000  lui         $a0, 0x8000
    ctx->pc = 0x28c208u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)32768 << 16));
label_28c20c:
    // 0x28c20c: 0x442024  and         $a0, $v0, $a0
    ctx->pc = 0x28c20cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & GPR_U64(ctx, 4));
label_28c210:
    // 0x28c210: 0x14800004  bnez        $a0, . + 4 + (0x4 << 2)
label_28c214:
    if (ctx->pc == 0x28C214u) {
        ctx->pc = 0x28C214u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28C210u;
        // 0x28c214: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x28C218u;
        goto label_28c218;
    }
    ctx->pc = 0x28C210u;
    {
        const bool branch_taken_0x28c210 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x28C214u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28C210u;
        // 0x28c214: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28c210) {
            ctx->pc = 0x28C224u;
            goto label_28c224;
        }
    }
    ctx->pc = 0x28C218u;
label_28c218:
    // 0x28c218: 0x10800002  beqz        $a0, . + 4 + (0x2 << 2)
label_28c21c:
    if (ctx->pc == 0x28C21Cu) {
        ctx->pc = 0x28C220u;
        goto label_28c220;
    }
    ctx->pc = 0x28C218u;
    {
        const bool branch_taken_0x28c218 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x28c218) {
            ctx->pc = 0x28C224u;
            goto label_28c224;
        }
    }
    ctx->pc = 0x28C220u;
label_28c220:
    // 0x28c220: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x28c220u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_28c224:
    // 0x28c224: 0x10c00002  beqz        $a2, . + 4 + (0x2 << 2)
label_28c228:
    if (ctx->pc == 0x28C228u) {
        ctx->pc = 0x28C22Cu;
        goto label_28c22c;
    }
    ctx->pc = 0x28C224u;
    {
        const bool branch_taken_0x28c224 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x28c224) {
            ctx->pc = 0x28C230u;
            goto label_28c230;
        }
    }
    ctx->pc = 0x28C22Cu;
label_28c22c:
    // 0x28c22c: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x28c22cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_28c230:
    // 0x28c230: 0x10e000a7  beqz        $a3, . + 4 + (0xA7 << 2)
label_28c234:
    if (ctx->pc == 0x28C234u) {
        ctx->pc = 0x28C238u;
        goto label_28c238;
    }
    ctx->pc = 0x28C230u;
    {
        const bool branch_taken_0x28c230 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        if (branch_taken_0x28c230) {
            ctx->pc = 0x28C4D0u;
            goto label_28c4d0;
        }
    }
    ctx->pc = 0x28C238u;
label_28c238:
    // 0x28c238: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x28c238u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_28c23c:
    // 0x28c23c: 0x8e470000  lw          $a3, 0x0($s2)
    ctx->pc = 0x28c23cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_28c240:
    // 0x28c240: 0x24a50008  addiu       $a1, $a1, 0x8
    ctx->pc = 0x28c240u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 8));
label_28c244:
    // 0x28c244: 0xc6000000  lwc1        $f0, 0x0($s0)
    ctx->pc = 0x28c244u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_28c248:
    // 0x28c248: 0xa3302a  slt         $a2, $a1, $v1
    ctx->pc = 0x28c248u;
    SET_GPR_U64(ctx, 6, ((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
label_28c24c:
    // 0x28c24c: 0x8ce700f0  lw          $a3, 0xF0($a3)
    ctx->pc = 0x28c24cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 240)));
label_28c250:
    // 0x28c250: 0xe43821  addu        $a3, $a3, $a0
    ctx->pc = 0x28c250u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
label_28c254:
    // 0x28c254: 0xe4e00000  swc1        $f0, 0x0($a3)
    ctx->pc = 0x28c254u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 7), 0), bits); }
label_28c258:
    // 0x28c258: 0x8e470000  lw          $a3, 0x0($s2)
    ctx->pc = 0x28c258u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_28c25c:
    // 0x28c25c: 0xc6000004  lwc1        $f0, 0x4($s0)
    ctx->pc = 0x28c25cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_28c260:
    // 0x28c260: 0x8ce700f0  lw          $a3, 0xF0($a3)
    ctx->pc = 0x28c260u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 240)));
label_28c264:
    // 0x28c264: 0xe43821  addu        $a3, $a3, $a0
    ctx->pc = 0x28c264u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
label_28c268:
    // 0x28c268: 0xe4e00004  swc1        $f0, 0x4($a3)
    ctx->pc = 0x28c268u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 7), 4), bits); }
label_28c26c:
    // 0x28c26c: 0x8e470000  lw          $a3, 0x0($s2)
    ctx->pc = 0x28c26cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_28c270:
    // 0x28c270: 0xc6000008  lwc1        $f0, 0x8($s0)
    ctx->pc = 0x28c270u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_28c274:
    // 0x28c274: 0x8ce700f0  lw          $a3, 0xF0($a3)
    ctx->pc = 0x28c274u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 240)));
label_28c278:
    // 0x28c278: 0xe43821  addu        $a3, $a3, $a0
    ctx->pc = 0x28c278u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
label_28c27c:
    // 0x28c27c: 0xe4e00008  swc1        $f0, 0x8($a3)
    ctx->pc = 0x28c27cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 7), 8), bits); }
label_28c280:
    // 0x28c280: 0x8e470000  lw          $a3, 0x0($s2)
    ctx->pc = 0x28c280u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_28c284:
    // 0x28c284: 0xc6000000  lwc1        $f0, 0x0($s0)
    ctx->pc = 0x28c284u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_28c288:
    // 0x28c288: 0x8ce700f0  lw          $a3, 0xF0($a3)
    ctx->pc = 0x28c288u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 240)));
label_28c28c:
    // 0x28c28c: 0xe43821  addu        $a3, $a3, $a0
    ctx->pc = 0x28c28cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
label_28c290:
    // 0x28c290: 0xe4e0000c  swc1        $f0, 0xC($a3)
    ctx->pc = 0x28c290u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 7), 12), bits); }
label_28c294:
    // 0x28c294: 0x8e470000  lw          $a3, 0x0($s2)
    ctx->pc = 0x28c294u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_28c298:
    // 0x28c298: 0xc6000000  lwc1        $f0, 0x0($s0)
    ctx->pc = 0x28c298u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_28c29c:
    // 0x28c29c: 0x8ce700f0  lw          $a3, 0xF0($a3)
    ctx->pc = 0x28c29cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 240)));
label_28c2a0:
    // 0x28c2a0: 0xe43821  addu        $a3, $a3, $a0
    ctx->pc = 0x28c2a0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
label_28c2a4:
    // 0x28c2a4: 0xe4e00010  swc1        $f0, 0x10($a3)
    ctx->pc = 0x28c2a4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 7), 16), bits); }
label_28c2a8:
    // 0x28c2a8: 0x8e470000  lw          $a3, 0x0($s2)
    ctx->pc = 0x28c2a8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_28c2ac:
    // 0x28c2ac: 0xc6000004  lwc1        $f0, 0x4($s0)
    ctx->pc = 0x28c2acu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_28c2b0:
    // 0x28c2b0: 0x8ce700f0  lw          $a3, 0xF0($a3)
    ctx->pc = 0x28c2b0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 240)));
label_28c2b4:
    // 0x28c2b4: 0xe43821  addu        $a3, $a3, $a0
    ctx->pc = 0x28c2b4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
label_28c2b8:
    // 0x28c2b8: 0xe4e00014  swc1        $f0, 0x14($a3)
    ctx->pc = 0x28c2b8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 7), 20), bits); }
label_28c2bc:
    // 0x28c2bc: 0x8e470000  lw          $a3, 0x0($s2)
    ctx->pc = 0x28c2bcu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_28c2c0:
    // 0x28c2c0: 0xc6000008  lwc1        $f0, 0x8($s0)
    ctx->pc = 0x28c2c0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_28c2c4:
    // 0x28c2c4: 0x8ce700f0  lw          $a3, 0xF0($a3)
    ctx->pc = 0x28c2c4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 240)));
label_28c2c8:
    // 0x28c2c8: 0xe43821  addu        $a3, $a3, $a0
    ctx->pc = 0x28c2c8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
label_28c2cc:
    // 0x28c2cc: 0xe4e00018  swc1        $f0, 0x18($a3)
    ctx->pc = 0x28c2ccu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 7), 24), bits); }
label_28c2d0:
    // 0x28c2d0: 0x8e470000  lw          $a3, 0x0($s2)
    ctx->pc = 0x28c2d0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_28c2d4:
    // 0x28c2d4: 0xc6000000  lwc1        $f0, 0x0($s0)
    ctx->pc = 0x28c2d4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_28c2d8:
    // 0x28c2d8: 0x8ce700f0  lw          $a3, 0xF0($a3)
    ctx->pc = 0x28c2d8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 240)));
label_28c2dc:
    // 0x28c2dc: 0xe43821  addu        $a3, $a3, $a0
    ctx->pc = 0x28c2dcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
label_28c2e0:
    // 0x28c2e0: 0xe4e0001c  swc1        $f0, 0x1C($a3)
    ctx->pc = 0x28c2e0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 7), 28), bits); }
label_28c2e4:
    // 0x28c2e4: 0x8e470000  lw          $a3, 0x0($s2)
    ctx->pc = 0x28c2e4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_28c2e8:
    // 0x28c2e8: 0xc6000000  lwc1        $f0, 0x0($s0)
    ctx->pc = 0x28c2e8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_28c2ec:
    // 0x28c2ec: 0x8ce700f0  lw          $a3, 0xF0($a3)
    ctx->pc = 0x28c2ecu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 240)));
label_28c2f0:
    // 0x28c2f0: 0xe43821  addu        $a3, $a3, $a0
    ctx->pc = 0x28c2f0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
label_28c2f4:
    // 0x28c2f4: 0xe4e00020  swc1        $f0, 0x20($a3)
    ctx->pc = 0x28c2f4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 7), 32), bits); }
label_28c2f8:
    // 0x28c2f8: 0x8e470000  lw          $a3, 0x0($s2)
    ctx->pc = 0x28c2f8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_28c2fc:
    // 0x28c2fc: 0xc6000004  lwc1        $f0, 0x4($s0)
    ctx->pc = 0x28c2fcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_28c300:
    // 0x28c300: 0x8ce700f0  lw          $a3, 0xF0($a3)
    ctx->pc = 0x28c300u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 240)));
label_28c304:
    // 0x28c304: 0xe43821  addu        $a3, $a3, $a0
    ctx->pc = 0x28c304u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
label_28c308:
    // 0x28c308: 0xe4e00024  swc1        $f0, 0x24($a3)
    ctx->pc = 0x28c308u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 7), 36), bits); }
label_28c30c:
    // 0x28c30c: 0x8e470000  lw          $a3, 0x0($s2)
    ctx->pc = 0x28c30cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_28c310:
    // 0x28c310: 0xc6000008  lwc1        $f0, 0x8($s0)
    ctx->pc = 0x28c310u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_28c314:
    // 0x28c314: 0x8ce700f0  lw          $a3, 0xF0($a3)
    ctx->pc = 0x28c314u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 240)));
label_28c318:
    // 0x28c318: 0xe43821  addu        $a3, $a3, $a0
    ctx->pc = 0x28c318u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
label_28c31c:
    // 0x28c31c: 0xe4e00028  swc1        $f0, 0x28($a3)
    ctx->pc = 0x28c31cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 7), 40), bits); }
label_28c320:
    // 0x28c320: 0x8e470000  lw          $a3, 0x0($s2)
    ctx->pc = 0x28c320u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_28c324:
    // 0x28c324: 0xc6000000  lwc1        $f0, 0x0($s0)
    ctx->pc = 0x28c324u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_28c328:
    // 0x28c328: 0x8ce700f0  lw          $a3, 0xF0($a3)
    ctx->pc = 0x28c328u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 240)));
label_28c32c:
    // 0x28c32c: 0xe43821  addu        $a3, $a3, $a0
    ctx->pc = 0x28c32cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
label_28c330:
    // 0x28c330: 0xe4e0002c  swc1        $f0, 0x2C($a3)
    ctx->pc = 0x28c330u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 7), 44), bits); }
label_28c334:
    // 0x28c334: 0x8e470000  lw          $a3, 0x0($s2)
    ctx->pc = 0x28c334u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_28c338:
    // 0x28c338: 0xc6000000  lwc1        $f0, 0x0($s0)
    ctx->pc = 0x28c338u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_28c33c:
    // 0x28c33c: 0x8ce700f0  lw          $a3, 0xF0($a3)
    ctx->pc = 0x28c33cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 240)));
label_28c340:
    // 0x28c340: 0xe43821  addu        $a3, $a3, $a0
    ctx->pc = 0x28c340u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
label_28c344:
    // 0x28c344: 0xe4e00030  swc1        $f0, 0x30($a3)
    ctx->pc = 0x28c344u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 7), 48), bits); }
label_28c348:
    // 0x28c348: 0x8e470000  lw          $a3, 0x0($s2)
    ctx->pc = 0x28c348u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_28c34c:
    // 0x28c34c: 0xc6000004  lwc1        $f0, 0x4($s0)
    ctx->pc = 0x28c34cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_28c350:
    // 0x28c350: 0x8ce700f0  lw          $a3, 0xF0($a3)
    ctx->pc = 0x28c350u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 240)));
label_28c354:
    // 0x28c354: 0xe43821  addu        $a3, $a3, $a0
    ctx->pc = 0x28c354u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
label_28c358:
    // 0x28c358: 0xe4e00034  swc1        $f0, 0x34($a3)
    ctx->pc = 0x28c358u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 7), 52), bits); }
label_28c35c:
    // 0x28c35c: 0x8e470000  lw          $a3, 0x0($s2)
    ctx->pc = 0x28c35cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_28c360:
    // 0x28c360: 0xc6000008  lwc1        $f0, 0x8($s0)
    ctx->pc = 0x28c360u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_28c364:
    // 0x28c364: 0x8ce700f0  lw          $a3, 0xF0($a3)
    ctx->pc = 0x28c364u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 240)));
label_28c368:
    // 0x28c368: 0xe43821  addu        $a3, $a3, $a0
    ctx->pc = 0x28c368u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
label_28c36c:
    // 0x28c36c: 0xe4e00038  swc1        $f0, 0x38($a3)
    ctx->pc = 0x28c36cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 7), 56), bits); }
label_28c370:
    // 0x28c370: 0x8e470000  lw          $a3, 0x0($s2)
    ctx->pc = 0x28c370u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_28c374:
    // 0x28c374: 0xc6000000  lwc1        $f0, 0x0($s0)
    ctx->pc = 0x28c374u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_28c378:
    // 0x28c378: 0x8ce700f0  lw          $a3, 0xF0($a3)
    ctx->pc = 0x28c378u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 240)));
label_28c37c:
    // 0x28c37c: 0xe43821  addu        $a3, $a3, $a0
    ctx->pc = 0x28c37cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
label_28c380:
    // 0x28c380: 0xe4e0003c  swc1        $f0, 0x3C($a3)
    ctx->pc = 0x28c380u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 7), 60), bits); }
label_28c384:
    // 0x28c384: 0x8e470000  lw          $a3, 0x0($s2)
    ctx->pc = 0x28c384u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_28c388:
    // 0x28c388: 0xc6000000  lwc1        $f0, 0x0($s0)
    ctx->pc = 0x28c388u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_28c38c:
    // 0x28c38c: 0x8ce700f0  lw          $a3, 0xF0($a3)
    ctx->pc = 0x28c38cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 240)));
label_28c390:
    // 0x28c390: 0xe43821  addu        $a3, $a3, $a0
    ctx->pc = 0x28c390u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
label_28c394:
    // 0x28c394: 0xe4e00040  swc1        $f0, 0x40($a3)
    ctx->pc = 0x28c394u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 7), 64), bits); }
label_28c398:
    // 0x28c398: 0x8e470000  lw          $a3, 0x0($s2)
    ctx->pc = 0x28c398u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_28c39c:
    // 0x28c39c: 0xc6000004  lwc1        $f0, 0x4($s0)
    ctx->pc = 0x28c39cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_28c3a0:
    // 0x28c3a0: 0x8ce700f0  lw          $a3, 0xF0($a3)
    ctx->pc = 0x28c3a0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 240)));
label_28c3a4:
    // 0x28c3a4: 0xe43821  addu        $a3, $a3, $a0
    ctx->pc = 0x28c3a4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
label_28c3a8:
    // 0x28c3a8: 0xe4e00044  swc1        $f0, 0x44($a3)
    ctx->pc = 0x28c3a8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 7), 68), bits); }
label_28c3ac:
    // 0x28c3ac: 0x8e470000  lw          $a3, 0x0($s2)
    ctx->pc = 0x28c3acu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_28c3b0:
    // 0x28c3b0: 0xc6000008  lwc1        $f0, 0x8($s0)
    ctx->pc = 0x28c3b0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_28c3b4:
    // 0x28c3b4: 0x8ce700f0  lw          $a3, 0xF0($a3)
    ctx->pc = 0x28c3b4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 240)));
label_28c3b8:
    // 0x28c3b8: 0xe43821  addu        $a3, $a3, $a0
    ctx->pc = 0x28c3b8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
label_28c3bc:
    // 0x28c3bc: 0xe4e00048  swc1        $f0, 0x48($a3)
    ctx->pc = 0x28c3bcu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 7), 72), bits); }
label_28c3c0:
    // 0x28c3c0: 0x8e470000  lw          $a3, 0x0($s2)
    ctx->pc = 0x28c3c0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_28c3c4:
    // 0x28c3c4: 0xc6000000  lwc1        $f0, 0x0($s0)
    ctx->pc = 0x28c3c4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_28c3c8:
    // 0x28c3c8: 0x8ce700f0  lw          $a3, 0xF0($a3)
    ctx->pc = 0x28c3c8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 240)));
label_28c3cc:
    // 0x28c3cc: 0xe43821  addu        $a3, $a3, $a0
    ctx->pc = 0x28c3ccu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
label_28c3d0:
    // 0x28c3d0: 0xe4e0004c  swc1        $f0, 0x4C($a3)
    ctx->pc = 0x28c3d0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 7), 76), bits); }
label_28c3d4:
    // 0x28c3d4: 0x8e470000  lw          $a3, 0x0($s2)
    ctx->pc = 0x28c3d4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_28c3d8:
    // 0x28c3d8: 0xc6000000  lwc1        $f0, 0x0($s0)
    ctx->pc = 0x28c3d8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_28c3dc:
    // 0x28c3dc: 0x8ce700f0  lw          $a3, 0xF0($a3)
    ctx->pc = 0x28c3dcu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 240)));
label_28c3e0:
    // 0x28c3e0: 0xe43821  addu        $a3, $a3, $a0
    ctx->pc = 0x28c3e0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
label_28c3e4:
    // 0x28c3e4: 0xe4e00050  swc1        $f0, 0x50($a3)
    ctx->pc = 0x28c3e4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 7), 80), bits); }
label_28c3e8:
    // 0x28c3e8: 0x8e470000  lw          $a3, 0x0($s2)
    ctx->pc = 0x28c3e8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_28c3ec:
    // 0x28c3ec: 0xc6000004  lwc1        $f0, 0x4($s0)
    ctx->pc = 0x28c3ecu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_28c3f0:
    // 0x28c3f0: 0x8ce700f0  lw          $a3, 0xF0($a3)
    ctx->pc = 0x28c3f0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 240)));
label_28c3f4:
    // 0x28c3f4: 0xe43821  addu        $a3, $a3, $a0
    ctx->pc = 0x28c3f4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
label_28c3f8:
    // 0x28c3f8: 0xe4e00054  swc1        $f0, 0x54($a3)
    ctx->pc = 0x28c3f8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 7), 84), bits); }
label_28c3fc:
    // 0x28c3fc: 0x8e470000  lw          $a3, 0x0($s2)
    ctx->pc = 0x28c3fcu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_28c400:
    // 0x28c400: 0xc6000008  lwc1        $f0, 0x8($s0)
    ctx->pc = 0x28c400u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_28c404:
    // 0x28c404: 0x8ce700f0  lw          $a3, 0xF0($a3)
    ctx->pc = 0x28c404u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 240)));
label_28c408:
    // 0x28c408: 0xe43821  addu        $a3, $a3, $a0
    ctx->pc = 0x28c408u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
label_28c40c:
    // 0x28c40c: 0xe4e00058  swc1        $f0, 0x58($a3)
    ctx->pc = 0x28c40cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 7), 88), bits); }
label_28c410:
    // 0x28c410: 0x8e470000  lw          $a3, 0x0($s2)
    ctx->pc = 0x28c410u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_28c414:
    // 0x28c414: 0xc6000000  lwc1        $f0, 0x0($s0)
    ctx->pc = 0x28c414u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_28c418:
    // 0x28c418: 0x8ce700f0  lw          $a3, 0xF0($a3)
    ctx->pc = 0x28c418u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 240)));
label_28c41c:
    // 0x28c41c: 0xe43821  addu        $a3, $a3, $a0
    ctx->pc = 0x28c41cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
label_28c420:
    // 0x28c420: 0xe4e0005c  swc1        $f0, 0x5C($a3)
    ctx->pc = 0x28c420u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 7), 92), bits); }
label_28c424:
    // 0x28c424: 0x8e470000  lw          $a3, 0x0($s2)
    ctx->pc = 0x28c424u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_28c428:
    // 0x28c428: 0xc6000000  lwc1        $f0, 0x0($s0)
    ctx->pc = 0x28c428u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_28c42c:
    // 0x28c42c: 0x8ce700f0  lw          $a3, 0xF0($a3)
    ctx->pc = 0x28c42cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 240)));
label_28c430:
    // 0x28c430: 0xe43821  addu        $a3, $a3, $a0
    ctx->pc = 0x28c430u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
label_28c434:
    // 0x28c434: 0xe4e00060  swc1        $f0, 0x60($a3)
    ctx->pc = 0x28c434u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 7), 96), bits); }
label_28c438:
    // 0x28c438: 0x8e470000  lw          $a3, 0x0($s2)
    ctx->pc = 0x28c438u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_28c43c:
    // 0x28c43c: 0xc6000004  lwc1        $f0, 0x4($s0)
    ctx->pc = 0x28c43cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_28c440:
    // 0x28c440: 0x8ce700f0  lw          $a3, 0xF0($a3)
    ctx->pc = 0x28c440u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 240)));
label_28c444:
    // 0x28c444: 0xe43821  addu        $a3, $a3, $a0
    ctx->pc = 0x28c444u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
label_28c448:
    // 0x28c448: 0xe4e00064  swc1        $f0, 0x64($a3)
    ctx->pc = 0x28c448u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 7), 100), bits); }
label_28c44c:
    // 0x28c44c: 0x8e470000  lw          $a3, 0x0($s2)
    ctx->pc = 0x28c44cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_28c450:
    // 0x28c450: 0xc6000008  lwc1        $f0, 0x8($s0)
    ctx->pc = 0x28c450u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_28c454:
    // 0x28c454: 0x8ce700f0  lw          $a3, 0xF0($a3)
    ctx->pc = 0x28c454u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 240)));
label_28c458:
    // 0x28c458: 0xe43821  addu        $a3, $a3, $a0
    ctx->pc = 0x28c458u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
label_28c45c:
    // 0x28c45c: 0xe4e00068  swc1        $f0, 0x68($a3)
    ctx->pc = 0x28c45cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 7), 104), bits); }
label_28c460:
    // 0x28c460: 0x8e470000  lw          $a3, 0x0($s2)
    ctx->pc = 0x28c460u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_28c464:
    // 0x28c464: 0xc6000000  lwc1        $f0, 0x0($s0)
    ctx->pc = 0x28c464u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_28c468:
    // 0x28c468: 0x8ce700f0  lw          $a3, 0xF0($a3)
    ctx->pc = 0x28c468u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 240)));
label_28c46c:
    // 0x28c46c: 0xe43821  addu        $a3, $a3, $a0
    ctx->pc = 0x28c46cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
label_28c470:
    // 0x28c470: 0xe4e0006c  swc1        $f0, 0x6C($a3)
    ctx->pc = 0x28c470u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 7), 108), bits); }
label_28c474:
    // 0x28c474: 0x8e470000  lw          $a3, 0x0($s2)
    ctx->pc = 0x28c474u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_28c478:
    // 0x28c478: 0xc6000000  lwc1        $f0, 0x0($s0)
    ctx->pc = 0x28c478u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_28c47c:
    // 0x28c47c: 0x8ce700f0  lw          $a3, 0xF0($a3)
    ctx->pc = 0x28c47cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 240)));
label_28c480:
    // 0x28c480: 0xe43821  addu        $a3, $a3, $a0
    ctx->pc = 0x28c480u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
label_28c484:
    // 0x28c484: 0xe4e00070  swc1        $f0, 0x70($a3)
    ctx->pc = 0x28c484u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 7), 112), bits); }
label_28c488:
    // 0x28c488: 0x8e470000  lw          $a3, 0x0($s2)
    ctx->pc = 0x28c488u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_28c48c:
    // 0x28c48c: 0xc6000004  lwc1        $f0, 0x4($s0)
    ctx->pc = 0x28c48cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_28c490:
    // 0x28c490: 0x8ce700f0  lw          $a3, 0xF0($a3)
    ctx->pc = 0x28c490u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 240)));
label_28c494:
    // 0x28c494: 0xe43821  addu        $a3, $a3, $a0
    ctx->pc = 0x28c494u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
label_28c498:
    // 0x28c498: 0xe4e00074  swc1        $f0, 0x74($a3)
    ctx->pc = 0x28c498u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 7), 116), bits); }
label_28c49c:
    // 0x28c49c: 0x8e470000  lw          $a3, 0x0($s2)
    ctx->pc = 0x28c49cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_28c4a0:
    // 0x28c4a0: 0xc6000008  lwc1        $f0, 0x8($s0)
    ctx->pc = 0x28c4a0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_28c4a4:
    // 0x28c4a4: 0x8ce700f0  lw          $a3, 0xF0($a3)
    ctx->pc = 0x28c4a4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 240)));
label_28c4a8:
    // 0x28c4a8: 0xe43821  addu        $a3, $a3, $a0
    ctx->pc = 0x28c4a8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
label_28c4ac:
    // 0x28c4ac: 0xe4e00078  swc1        $f0, 0x78($a3)
    ctx->pc = 0x28c4acu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 7), 120), bits); }
label_28c4b0:
    // 0x28c4b0: 0x8e470000  lw          $a3, 0x0($s2)
    ctx->pc = 0x28c4b0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_28c4b4:
    // 0x28c4b4: 0xc6000000  lwc1        $f0, 0x0($s0)
    ctx->pc = 0x28c4b4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_28c4b8:
    // 0x28c4b8: 0x8ce700f0  lw          $a3, 0xF0($a3)
    ctx->pc = 0x28c4b8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 240)));
label_28c4bc:
    // 0x28c4bc: 0xe43821  addu        $a3, $a3, $a0
    ctx->pc = 0x28c4bcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
label_28c4c0:
    // 0x28c4c0: 0xe4e0007c  swc1        $f0, 0x7C($a3)
    ctx->pc = 0x28c4c0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 7), 124), bits); }
label_28c4c4:
    // 0x28c4c4: 0x14c0ff5d  bnez        $a2, . + 4 + (-0xA3 << 2)
label_28c4c8:
    if (ctx->pc == 0x28C4C8u) {
        ctx->pc = 0x28C4C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28C4C4u;
        // 0x28c4c8: 0x24840080  addiu       $a0, $a0, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 128));
        ctx->in_delay_slot = false;
        ctx->pc = 0x28C4CCu;
        goto label_28c4cc;
    }
    ctx->pc = 0x28C4C4u;
    {
        const bool branch_taken_0x28c4c4 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        ctx->pc = 0x28C4C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28C4C4u;
        // 0x28c4c8: 0x24840080  addiu       $a0, $a0, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 128));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28c4c4) {
            ctx->pc = 0x28C23Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_28c23c;
        }
    }
    ctx->pc = 0x28C4CCu;
label_28c4cc:
    // 0x28c4cc: 0x0  nop
    ctx->pc = 0x28c4ccu;
    // NOP
label_28c4d0:
    // 0x28c4d0: 0xa2082a  slt         $at, $a1, $v0
    ctx->pc = 0x28c4d0u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_28c4d4:
    // 0x28c4d4: 0x1020001a  beqz        $at, . + 4 + (0x1A << 2)
label_28c4d8:
    if (ctx->pc == 0x28C4D8u) {
        ctx->pc = 0x28C4DCu;
        goto label_28c4dc;
    }
    ctx->pc = 0x28C4D4u;
    {
        const bool branch_taken_0x28c4d4 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x28c4d4) {
            ctx->pc = 0x28C540u;
            goto label_28c540;
        }
    }
    ctx->pc = 0x28C4DCu;
label_28c4dc:
    // 0x28c4dc: 0x53100  sll         $a2, $a1, 4
    ctx->pc = 0x28c4dcu;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 5), 4));
label_28c4e0:
    // 0x28c4e0: 0x8e440000  lw          $a0, 0x0($s2)
    ctx->pc = 0x28c4e0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_28c4e4:
    // 0x28c4e4: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x28c4e4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
label_28c4e8:
    // 0x28c4e8: 0xc6000000  lwc1        $f0, 0x0($s0)
    ctx->pc = 0x28c4e8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_28c4ec:
    // 0x28c4ec: 0xa2182a  slt         $v1, $a1, $v0
    ctx->pc = 0x28c4ecu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_28c4f0:
    // 0x28c4f0: 0x8c8400f0  lw          $a0, 0xF0($a0)
    ctx->pc = 0x28c4f0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 240)));
label_28c4f4:
    // 0x28c4f4: 0x862021  addu        $a0, $a0, $a2
    ctx->pc = 0x28c4f4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 6)));
label_28c4f8:
    // 0x28c4f8: 0xe4800000  swc1        $f0, 0x0($a0)
    ctx->pc = 0x28c4f8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 0), bits); }
label_28c4fc:
    // 0x28c4fc: 0x8e440000  lw          $a0, 0x0($s2)
    ctx->pc = 0x28c4fcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_28c500:
    // 0x28c500: 0xc6000004  lwc1        $f0, 0x4($s0)
    ctx->pc = 0x28c500u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_28c504:
    // 0x28c504: 0x8c8400f0  lw          $a0, 0xF0($a0)
    ctx->pc = 0x28c504u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 240)));
label_28c508:
    // 0x28c508: 0x862021  addu        $a0, $a0, $a2
    ctx->pc = 0x28c508u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 6)));
label_28c50c:
    // 0x28c50c: 0xe4800004  swc1        $f0, 0x4($a0)
    ctx->pc = 0x28c50cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 4), bits); }
label_28c510:
    // 0x28c510: 0x8e440000  lw          $a0, 0x0($s2)
    ctx->pc = 0x28c510u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_28c514:
    // 0x28c514: 0xc6000008  lwc1        $f0, 0x8($s0)
    ctx->pc = 0x28c514u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_28c518:
    // 0x28c518: 0x8c8400f0  lw          $a0, 0xF0($a0)
    ctx->pc = 0x28c518u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 240)));
label_28c51c:
    // 0x28c51c: 0x862021  addu        $a0, $a0, $a2
    ctx->pc = 0x28c51cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 6)));
label_28c520:
    // 0x28c520: 0xe4800008  swc1        $f0, 0x8($a0)
    ctx->pc = 0x28c520u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 8), bits); }
label_28c524:
    // 0x28c524: 0x8e440000  lw          $a0, 0x0($s2)
    ctx->pc = 0x28c524u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_28c528:
    // 0x28c528: 0xc6000000  lwc1        $f0, 0x0($s0)
    ctx->pc = 0x28c528u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_28c52c:
    // 0x28c52c: 0x8c8400f0  lw          $a0, 0xF0($a0)
    ctx->pc = 0x28c52cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 240)));
label_28c530:
    // 0x28c530: 0x862021  addu        $a0, $a0, $a2
    ctx->pc = 0x28c530u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 6)));
label_28c534:
    // 0x28c534: 0xe480000c  swc1        $f0, 0xC($a0)
    ctx->pc = 0x28c534u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 12), bits); }
label_28c538:
    // 0x28c538: 0x1460ffe9  bnez        $v1, . + 4 + (-0x17 << 2)
label_28c53c:
    if (ctx->pc == 0x28C53Cu) {
        ctx->pc = 0x28C53Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28C538u;
        // 0x28c53c: 0x24c60010  addiu       $a2, $a2, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x28C540u;
        goto label_28c540;
    }
    ctx->pc = 0x28C538u;
    {
        const bool branch_taken_0x28c538 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x28C53Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28C538u;
        // 0x28c53c: 0x24c60010  addiu       $a2, $a2, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28c538) {
            ctx->pc = 0x28C4E0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_28c4e0;
        }
    }
    ctx->pc = 0x28C540u;
label_28c540:
    // 0x28c540: 0x3c030036  lui         $v1, 0x36
    ctx->pc = 0x28c540u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)54 << 16));
label_28c544:
    // 0x28c544: 0x24638250  addiu       $v1, $v1, -0x7DB0
    ctx->pc = 0x28c544u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294935120));
label_28c548:
    // 0x28c548: 0x8e440000  lw          $a0, 0x0($s2)
    ctx->pc = 0x28c548u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_28c54c:
    // 0x28c54c: 0xda080000  lqc2        $vf8, 0x0($s0)
    ctx->pc = 0x28c54cu;
    ctx->vu0_vf[8] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 16), 0)));
label_28c550:
    // 0x28c550: 0xd8640000  lqc2        $vf4, 0x0($v1)
    ctx->pc = 0x28c550u;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 3), 0)));
label_28c554:
    // 0x28c554: 0xd8650010  lqc2        $vf5, 0x10($v1)
    ctx->pc = 0x28c554u;
    ctx->vu0_vf[5] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 3), 16)));
label_28c558:
    // 0x28c558: 0xd8660020  lqc2        $vf6, 0x20($v1)
    ctx->pc = 0x28c558u;
    ctx->vu0_vf[6] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 3), 32)));
label_28c55c:
    // 0x28c55c: 0xd8670030  lqc2        $vf7, 0x30($v1)
    ctx->pc = 0x28c55cu;
    ctx->vu0_vf[7] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 3), 48)));
label_28c560:
    // 0x28c560: 0x4be82118  vmulx.xyzw  $vf4, $vf4, $vf8x
    ctx->pc = 0x28c560u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[4], _mm_shuffle_ps(ctx->vu0_vf[8], ctx->vu0_vf[8], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[4] = _mm_blendv_ps(ctx->vu0_vf[4], res, _mm_castsi128_ps(mask)); }
label_28c564:
    // 0x28c564: 0x4be82959  vmuly.xyzw  $vf5, $vf5, $vf8y
    ctx->pc = 0x28c564u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[5], _mm_shuffle_ps(ctx->vu0_vf[8], ctx->vu0_vf[8], _MM_SHUFFLE(1,1,1,1))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[5] = _mm_blendv_ps(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
label_28c568:
    // 0x28c568: 0x4be8319a  vmulz.xyzw  $vf6, $vf6, $vf8z
    ctx->pc = 0x28c568u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[6], _mm_shuffle_ps(ctx->vu0_vf[8], ctx->vu0_vf[8], _MM_SHUFFLE(2,2,2,2))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[6] = _mm_blendv_ps(ctx->vu0_vf[6], res, _mm_castsi128_ps(mask)); }
label_28c56c:
    // 0x28c56c: 0x4be839db  vmulw.xyzw  $vf7, $vf7, $vf8w
    ctx->pc = 0x28c56cu;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[7], _mm_shuffle_ps(ctx->vu0_vf[8], ctx->vu0_vf[8], _MM_SHUFFLE(3,3,3,3))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[7] = _mm_blendv_ps(ctx->vu0_vf[7], res, _mm_castsi128_ps(mask)); }
label_28c570:
    // 0x28c570: 0xf8840090  sqc2        $vf4, 0x90($a0)
    ctx->pc = 0x28c570u;
    WRITE128(ADD32(GPR_U32(ctx, 4), 144), _mm_castps_si128(ctx->vu0_vf[4]));
label_28c574:
    // 0x28c574: 0xf88500a0  sqc2        $vf5, 0xA0($a0)
    ctx->pc = 0x28c574u;
    WRITE128(ADD32(GPR_U32(ctx, 4), 160), _mm_castps_si128(ctx->vu0_vf[5]));
label_28c578:
    // 0x28c578: 0xf88600b0  sqc2        $vf6, 0xB0($a0)
    ctx->pc = 0x28c578u;
    WRITE128(ADD32(GPR_U32(ctx, 4), 176), _mm_castps_si128(ctx->vu0_vf[6]));
label_28c57c:
    // 0x28c57c: 0x1000001c  b           . + 4 + (0x1C << 2)
label_28c580:
    if (ctx->pc == 0x28C580u) {
        ctx->pc = 0x28C580u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28C57Cu;
        // 0x28c580: 0xf88700c0  sqc2        $vf7, 0xC0($a0) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 4), 192), _mm_castps_si128(ctx->vu0_vf[7]));
        ctx->in_delay_slot = false;
        ctx->pc = 0x28C584u;
        goto label_28c584;
    }
    ctx->pc = 0x28C57Cu;
    {
        const bool branch_taken_0x28c57c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x28C580u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28C57Cu;
        // 0x28c580: 0xf88700c0  sqc2        $vf7, 0xC0($a0) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 4), 192), _mm_castps_si128(ctx->vu0_vf[7]));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28c57c) {
            ctx->pc = 0x28C5F0u;
            goto label_28c5f0;
        }
    }
    ctx->pc = 0x28C584u;
label_28c584:
    // 0x28c584: 0x1200001a  beqz        $s0, . + 4 + (0x1A << 2)
label_28c588:
    if (ctx->pc == 0x28C588u) {
        ctx->pc = 0x28C58Cu;
        goto label_28c58c;
    }
    ctx->pc = 0x28C584u;
    {
        const bool branch_taken_0x28c584 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x28c584) {
            ctx->pc = 0x28C5F0u;
            goto label_28c5f0;
        }
    }
    ctx->pc = 0x28C58Cu;
label_28c58c:
    // 0x28c58c: 0xc6020008  lwc1        $f2, 0x8($s0)
    ctx->pc = 0x28c58cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
label_28c590:
    // 0x28c590: 0x3c033f80  lui         $v1, 0x3F80
    ctx->pc = 0x28c590u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
label_28c594:
    // 0x28c594: 0xc6010004  lwc1        $f1, 0x4($s0)
    ctx->pc = 0x28c594u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_28c598:
    // 0x28c598: 0xafa3005c  sw          $v1, 0x5C($sp)
    ctx->pc = 0x28c598u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 92), GPR_U32(ctx, 3));
label_28c59c:
    // 0x28c59c: 0xc6000000  lwc1        $f0, 0x0($s0)
    ctx->pc = 0x28c59cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_28c5a0:
    // 0x28c5a0: 0x3c040036  lui         $a0, 0x36
    ctx->pc = 0x28c5a0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)54 << 16));
label_28c5a4:
    // 0x28c5a4: 0x24848250  addiu       $a0, $a0, -0x7DB0
    ctx->pc = 0x28c5a4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294935120));
label_28c5a8:
    // 0x28c5a8: 0x27a30050  addiu       $v1, $sp, 0x50
    ctx->pc = 0x28c5a8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
label_28c5ac:
    // 0x28c5ac: 0x8e450000  lw          $a1, 0x0($s2)
    ctx->pc = 0x28c5acu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_28c5b0:
    // 0x28c5b0: 0xe7a20058  swc1        $f2, 0x58($sp)
    ctx->pc = 0x28c5b0u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 88), bits); }
label_28c5b4:
    // 0x28c5b4: 0xe7a10054  swc1        $f1, 0x54($sp)
    ctx->pc = 0x28c5b4u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 84), bits); }
label_28c5b8:
    // 0x28c5b8: 0xe7a00050  swc1        $f0, 0x50($sp)
    ctx->pc = 0x28c5b8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 80), bits); }
label_28c5bc:
    // 0x28c5bc: 0xd8680000  lqc2        $vf8, 0x0($v1)
    ctx->pc = 0x28c5bcu;
    ctx->vu0_vf[8] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 3), 0)));
label_28c5c0:
    // 0x28c5c0: 0xd8840000  lqc2        $vf4, 0x0($a0)
    ctx->pc = 0x28c5c0u;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 4), 0)));
label_28c5c4:
    // 0x28c5c4: 0xd8850010  lqc2        $vf5, 0x10($a0)
    ctx->pc = 0x28c5c4u;
    ctx->vu0_vf[5] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 4), 16)));
label_28c5c8:
    // 0x28c5c8: 0xd8860020  lqc2        $vf6, 0x20($a0)
    ctx->pc = 0x28c5c8u;
    ctx->vu0_vf[6] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 4), 32)));
label_28c5cc:
    // 0x28c5cc: 0xd8870030  lqc2        $vf7, 0x30($a0)
    ctx->pc = 0x28c5ccu;
    ctx->vu0_vf[7] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 4), 48)));
label_28c5d0:
    // 0x28c5d0: 0x4be82118  vmulx.xyzw  $vf4, $vf4, $vf8x
    ctx->pc = 0x28c5d0u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[4], _mm_shuffle_ps(ctx->vu0_vf[8], ctx->vu0_vf[8], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[4] = _mm_blendv_ps(ctx->vu0_vf[4], res, _mm_castsi128_ps(mask)); }
label_28c5d4:
    // 0x28c5d4: 0x4be82959  vmuly.xyzw  $vf5, $vf5, $vf8y
    ctx->pc = 0x28c5d4u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[5], _mm_shuffle_ps(ctx->vu0_vf[8], ctx->vu0_vf[8], _MM_SHUFFLE(1,1,1,1))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[5] = _mm_blendv_ps(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
label_28c5d8:
    // 0x28c5d8: 0x4be8319a  vmulz.xyzw  $vf6, $vf6, $vf8z
    ctx->pc = 0x28c5d8u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[6], _mm_shuffle_ps(ctx->vu0_vf[8], ctx->vu0_vf[8], _MM_SHUFFLE(2,2,2,2))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[6] = _mm_blendv_ps(ctx->vu0_vf[6], res, _mm_castsi128_ps(mask)); }
label_28c5dc:
    // 0x28c5dc: 0x4be839db  vmulw.xyzw  $vf7, $vf7, $vf8w
    ctx->pc = 0x28c5dcu;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[7], _mm_shuffle_ps(ctx->vu0_vf[8], ctx->vu0_vf[8], _MM_SHUFFLE(3,3,3,3))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[7] = _mm_blendv_ps(ctx->vu0_vf[7], res, _mm_castsi128_ps(mask)); }
label_28c5e0:
    // 0x28c5e0: 0xf8a40090  sqc2        $vf4, 0x90($a1)
    ctx->pc = 0x28c5e0u;
    WRITE128(ADD32(GPR_U32(ctx, 5), 144), _mm_castps_si128(ctx->vu0_vf[4]));
label_28c5e4:
    // 0x28c5e4: 0xf8a500a0  sqc2        $vf5, 0xA0($a1)
    ctx->pc = 0x28c5e4u;
    WRITE128(ADD32(GPR_U32(ctx, 5), 160), _mm_castps_si128(ctx->vu0_vf[5]));
label_28c5e8:
    // 0x28c5e8: 0xf8a600b0  sqc2        $vf6, 0xB0($a1)
    ctx->pc = 0x28c5e8u;
    WRITE128(ADD32(GPR_U32(ctx, 5), 176), _mm_castps_si128(ctx->vu0_vf[6]));
label_28c5ec:
    // 0x28c5ec: 0xf8a700c0  sqc2        $vf7, 0xC0($a1)
    ctx->pc = 0x28c5ecu;
    WRITE128(ADD32(GPR_U32(ctx, 5), 192), _mm_castps_si128(ctx->vu0_vf[7]));
label_28c5f0:
    // 0x28c5f0: 0x8e430000  lw          $v1, 0x0($s2)
    ctx->pc = 0x28c5f0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_28c5f4:
    // 0x28c5f4: 0x3c043f80  lui         $a0, 0x3F80
    ctx->pc = 0x28c5f4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)16256 << 16));
label_28c5f8:
    // 0x28c5f8: 0xa0600000  sb          $zero, 0x0($v1)
    ctx->pc = 0x28c5f8u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 0));
label_28c5fc:
    // 0x28c5fc: 0x8e430000  lw          $v1, 0x0($s2)
    ctx->pc = 0x28c5fcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_28c600:
    // 0x28c600: 0xac6000d0  sw          $zero, 0xD0($v1)
    ctx->pc = 0x28c600u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 208), GPR_U32(ctx, 0));
label_28c604:
    // 0x28c604: 0x8e430000  lw          $v1, 0x0($s2)
    ctx->pc = 0x28c604u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_28c608:
    // 0x28c608: 0xac6000d4  sw          $zero, 0xD4($v1)
    ctx->pc = 0x28c608u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 212), GPR_U32(ctx, 0));
label_28c60c:
    // 0x28c60c: 0x8e430000  lw          $v1, 0x0($s2)
    ctx->pc = 0x28c60cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_28c610:
    // 0x28c610: 0xac6000d8  sw          $zero, 0xD8($v1)
    ctx->pc = 0x28c610u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 216), GPR_U32(ctx, 0));
label_28c614:
    // 0x28c614: 0x8e430000  lw          $v1, 0x0($s2)
    ctx->pc = 0x28c614u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_28c618:
    // 0x28c618: 0xac6400dc  sw          $a0, 0xDC($v1)
    ctx->pc = 0x28c618u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 220), GPR_U32(ctx, 4));
label_28c61c:
    // 0x28c61c: 0x8e430000  lw          $v1, 0x0($s2)
    ctx->pc = 0x28c61cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_28c620:
    // 0x28c620: 0xac6000e0  sw          $zero, 0xE0($v1)
    ctx->pc = 0x28c620u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 224), GPR_U32(ctx, 0));
label_28c624:
    // 0x28c624: 0x8e430000  lw          $v1, 0x0($s2)
    ctx->pc = 0x28c624u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_28c628:
    // 0x28c628: 0xac6000e4  sw          $zero, 0xE4($v1)
    ctx->pc = 0x28c628u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 228), GPR_U32(ctx, 0));
label_28c62c:
    // 0x28c62c: 0x8e430000  lw          $v1, 0x0($s2)
    ctx->pc = 0x28c62cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_28c630:
    // 0x28c630: 0xac6000e8  sw          $zero, 0xE8($v1)
    ctx->pc = 0x28c630u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 232), GPR_U32(ctx, 0));
label_28c634:
    // 0x28c634: 0x8e430000  lw          $v1, 0x0($s2)
    ctx->pc = 0x28c634u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_28c638:
    // 0x28c638: 0xac6400ec  sw          $a0, 0xEC($v1)
    ctx->pc = 0x28c638u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 236), GPR_U32(ctx, 4));
label_28c63c:
    // 0x28c63c: 0x92450004  lbu         $a1, 0x4($s2)
    ctx->pc = 0x28c63cu;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 4)));
label_28c640:
    // 0x28c640: 0x28a1000b  slti        $at, $a1, 0xB
    ctx->pc = 0x28c640u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)11) ? 1 : 0);
label_28c644:
    // 0x28c644: 0x1020000d  beqz        $at, . + 4 + (0xD << 2)
label_28c648:
    if (ctx->pc == 0x28C648u) {
        ctx->pc = 0x28C64Cu;
        goto label_28c64c;
    }
    ctx->pc = 0x28C644u;
    {
        const bool branch_taken_0x28c644 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x28c644) {
            ctx->pc = 0x28C67Cu;
            goto label_28c67c;
        }
    }
    ctx->pc = 0x28C64Cu;
label_28c64c:
    // 0x28c64c: 0x52080  sll         $a0, $a1, 2
    ctx->pc = 0x28c64cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
label_28c650:
    // 0x28c650: 0x3c030039  lui         $v1, 0x39
    ctx->pc = 0x28c650u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)57 << 16));
label_28c654:
    // 0x28c654: 0x852021  addu        $a0, $a0, $a1
    ctx->pc = 0x28c654u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
label_28c658:
    // 0x28c658: 0x2463d754  addiu       $v1, $v1, -0x28AC
    ctx->pc = 0x28c658u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294956884));
label_28c65c:
    // 0x28c65c: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x28c65cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_28c660:
    // 0x28c660: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x28c660u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_28c664:
    // 0x28c664: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x28c664u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_28c668:
    // 0x28c668: 0x10600004  beqz        $v1, . + 4 + (0x4 << 2)
label_28c66c:
    if (ctx->pc == 0x28C66Cu) {
        ctx->pc = 0x28C670u;
        goto label_28c670;
    }
    ctx->pc = 0x28C668u;
    {
        const bool branch_taken_0x28c668 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x28c668) {
            ctx->pc = 0x28C67Cu;
            goto label_28c67c;
        }
    }
    ctx->pc = 0x28C670u;
label_28c670:
    // 0x28c670: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x28c670u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_28c674:
    // 0x28c674: 0x60f809  jalr        $v1
label_28c678:
    if (ctx->pc == 0x28C678u) {
        ctx->pc = 0x28C678u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28C674u;
        // 0x28c678: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x28C67Cu;
        goto label_28c67c;
    }
    ctx->pc = 0x28C674u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x28C67Cu);
        ctx->pc = 0x28C678u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28C674u;
        // 0x28c678: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x28C674u, 0x28C67Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x28C67Cu;
label_28c67c:
    // 0x28c67c: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x28c67cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
label_28c680:
    // 0x28c680: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x28c680u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_28c684:
    // 0x28c684: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x28c684u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_28c688:
    // 0x28c688: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x28c688u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_28c68c:
    // 0x28c68c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x28c68cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
label_28c690:
    // 0x28c690: 0x3e00008  jr          $ra
label_28c694:
    if (ctx->pc == 0x28C694u) {
        ctx->pc = 0x28C694u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28C690u;
        // 0x28c694: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = 0x28C698u;
        goto label_28c698;
    }
    ctx->pc = 0x28C690u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x28C694u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28C690u;
        // 0x28c694: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x28C690u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x28C698u;
label_28c698:
    // 0x28c698: 0x0  nop
    ctx->pc = 0x28c698u;
    // NOP
label_28c69c:
    // 0x28c69c: 0x0  nop
    ctx->pc = 0x28c69cu;
    // NOP
label_28c6a0:
    // 0x28c6a0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x28c6a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_28c6a4:
    // 0x28c6a4: 0x24020085  addiu       $v0, $zero, 0x85
    ctx->pc = 0x28c6a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 133));
label_28c6a8:
    // 0x28c6a8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x28c6a8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_28c6ac:
    // 0x28c6ac: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x28c6acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
label_28c6b0:
    // 0x28c6b0: 0x10820013  beq         $a0, $v0, . + 4 + (0x13 << 2)
label_28c6b4:
    if (ctx->pc == 0x28C6B4u) {
        ctx->pc = 0x28C6B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28C6B0u;
        // 0x28c6b4: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x28C6B8u;
        goto label_28c6b8;
    }
    ctx->pc = 0x28C6B0u;
    {
        const bool branch_taken_0x28c6b0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x28C6B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28C6B0u;
        // 0x28c6b4: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28c6b0) {
            ctx->pc = 0x28C700u;
            goto label_28c700;
        }
    }
    ctx->pc = 0x28C6B8u;
label_28c6b8:
    // 0x28c6b8: 0x24020061  addiu       $v0, $zero, 0x61
    ctx->pc = 0x28c6b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 97));
label_28c6bc:
    // 0x28c6bc: 0x10820010  beq         $a0, $v0, . + 4 + (0x10 << 2)
label_28c6c0:
    if (ctx->pc == 0x28C6C0u) {
        ctx->pc = 0x28C6C4u;
        goto label_28c6c4;
    }
    ctx->pc = 0x28C6BCu;
    {
        const bool branch_taken_0x28c6bc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x28c6bc) {
            ctx->pc = 0x28C700u;
            goto label_28c700;
        }
    }
    ctx->pc = 0x28C6C4u;
label_28c6c4:
    // 0x28c6c4: 0x2402003d  addiu       $v0, $zero, 0x3D
    ctx->pc = 0x28c6c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 61));
label_28c6c8:
    // 0x28c6c8: 0x1082000d  beq         $a0, $v0, . + 4 + (0xD << 2)
label_28c6cc:
    if (ctx->pc == 0x28C6CCu) {
        ctx->pc = 0x28C6D0u;
        goto label_28c6d0;
    }
    ctx->pc = 0x28C6C8u;
    {
        const bool branch_taken_0x28c6c8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x28c6c8) {
            ctx->pc = 0x28C700u;
            goto label_28c700;
        }
    }
    ctx->pc = 0x28C6D0u;
label_28c6d0:
    // 0x28c6d0: 0x24020026  addiu       $v0, $zero, 0x26
    ctx->pc = 0x28c6d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 38));
label_28c6d4:
    // 0x28c6d4: 0x10820003  beq         $a0, $v0, . + 4 + (0x3 << 2)
label_28c6d8:
    if (ctx->pc == 0x28C6D8u) {
        ctx->pc = 0x28C6DCu;
        goto label_28c6dc;
    }
    ctx->pc = 0x28C6D4u;
    {
        const bool branch_taken_0x28c6d4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x28c6d4) {
            ctx->pc = 0x28C6E4u;
            goto label_28c6e4;
        }
    }
    ctx->pc = 0x28C6DCu;
label_28c6dc:
    // 0x28c6dc: 0x1000000f  b           . + 4 + (0xF << 2)
label_28c6e0:
    if (ctx->pc == 0x28C6E0u) {
        ctx->pc = 0x28C6E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28C6DCu;
        // 0x28c6e0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x28C6E4u;
        goto label_28c6e4;
    }
    ctx->pc = 0x28C6DCu;
    {
        const bool branch_taken_0x28c6dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x28C6E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28C6DCu;
        // 0x28c6e0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28c6dc) {
            ctx->pc = 0x28C71Cu;
            goto label_28c71c;
        }
    }
    ctx->pc = 0x28C6E4u;
label_28c6e4:
    // 0x28c6e4: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x28c6e4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
label_28c6e8:
    // 0x28c6e8: 0x8c42d820  lw          $v0, -0x27E0($v0)
    ctx->pc = 0x28c6e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294957088)));
label_28c6ec:
    // 0x28c6ec: 0x40f809  jalr        $v0
label_28c6f0:
    if (ctx->pc == 0x28C6F0u) {
        ctx->pc = 0x28C6F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28C6ECu;
        // 0x28c6f0: 0xa0202d  daddu       $a0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x28C6F4u;
        goto label_28c6f4;
    }
    ctx->pc = 0x28C6ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x28C6F4u);
        ctx->pc = 0x28C6F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28C6ECu;
        // 0x28c6f0: 0xa0202d  daddu       $a0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x28C6ECu, 0x28C6F4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x28C6F4u;
label_28c6f4:
    // 0x28c6f4: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x28c6f4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_28c6f8:
    // 0x28c6f8: 0x10000007  b           . + 4 + (0x7 << 2)
label_28c6fc:
    if (ctx->pc == 0x28C6FCu) {
        ctx->pc = 0x28C6FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28C6F8u;
        // 0x28c6fc: 0x2028021  addu        $s0, $s0, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x28C700u;
        goto label_28c700;
    }
    ctx->pc = 0x28C6F8u;
    {
        const bool branch_taken_0x28c6f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x28C6FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28C6F8u;
        // 0x28c6fc: 0x2028021  addu        $s0, $s0, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28c6f8) {
            ctx->pc = 0x28C718u;
            goto label_28c718;
        }
    }
    ctx->pc = 0x28C700u;
label_28c700:
    // 0x28c700: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x28c700u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
label_28c704:
    // 0x28c704: 0x8c42d80c  lw          $v0, -0x27F4($v0)
    ctx->pc = 0x28c704u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294957068)));
label_28c708:
    // 0x28c708: 0x40f809  jalr        $v0
label_28c70c:
    if (ctx->pc == 0x28C70Cu) {
        ctx->pc = 0x28C70Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28C708u;
        // 0x28c70c: 0xa0202d  daddu       $a0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x28C710u;
        goto label_28c710;
    }
    ctx->pc = 0x28C708u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x28C710u);
        ctx->pc = 0x28C70Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28C708u;
        // 0x28c70c: 0xa0202d  daddu       $a0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x28C708u, 0x28C710u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x28C710u;
label_28c710:
    // 0x28c710: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x28c710u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_28c714:
    // 0x28c714: 0x2028021  addu        $s0, $s0, $v0
    ctx->pc = 0x28c714u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
label_28c718:
    // 0x28c718: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x28c718u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_28c71c:
    // 0x28c71c: 0xc09c138  jal         func_2704E0
label_28c720:
    if (ctx->pc == 0x28C720u) {
        ctx->pc = 0x28C724u;
        goto label_28c724;
    }
    ctx->pc = 0x28C71Cu;
    SET_GPR_U32(ctx, 31, 0x28C724u);
    ctx->pc = 0x2704E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2704E0u, 0x28C71Cu, 0x28C724u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28C724u;
label_28c724:
    // 0x28c724: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x28c724u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_28c728:
    // 0x28c728: 0xc09c454  jal         func_271150
label_28c72c:
    if (ctx->pc == 0x28C72Cu) {
        ctx->pc = 0x28C72Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28C728u;
        // 0x28c72c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x28C730u;
        goto label_28c730;
    }
    ctx->pc = 0x28C728u;
    SET_GPR_U32(ctx, 31, 0x28C730u);
    ctx->pc = 0x28C72Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28C728u;
    // 0x28c72c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x271150u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x271150u, 0x28C728u, 0x28C730u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28C730u;
label_28c730:
    // 0x28c730: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x28c730u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_28c734:
    // 0x28c734: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x28c734u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
label_28c738:
    // 0x28c738: 0x3e00008  jr          $ra
label_28c73c:
    if (ctx->pc == 0x28C73Cu) {
        ctx->pc = 0x28C73Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28C738u;
        // 0x28c73c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x28C740u;
        goto label_28c740;
    }
    ctx->pc = 0x28C738u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x28C73Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28C738u;
        // 0x28c73c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x28C738u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x28C740u;
label_28c740:
    // 0x28c740: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x28c740u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_28c744:
    // 0x28c744: 0x24020085  addiu       $v0, $zero, 0x85
    ctx->pc = 0x28c744u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 133));
label_28c748:
    // 0x28c748: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x28c748u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
label_28c74c:
    // 0x28c74c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x28c74cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_28c750:
    // 0x28c750: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x28c750u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
label_28c754:
    // 0x28c754: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x28c754u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_28c758:
    // 0x28c758: 0x12220013  beq         $s1, $v0, . + 4 + (0x13 << 2)
label_28c75c:
    if (ctx->pc == 0x28C75Cu) {
        ctx->pc = 0x28C75Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28C758u;
        // 0x28c75c: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x28C760u;
        goto label_28c760;
    }
    ctx->pc = 0x28C758u;
    {
        const bool branch_taken_0x28c758 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x28C75Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28C758u;
        // 0x28c75c: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28c758) {
            ctx->pc = 0x28C7A8u;
            goto label_28c7a8;
        }
    }
    ctx->pc = 0x28C760u;
label_28c760:
    // 0x28c760: 0x24020061  addiu       $v0, $zero, 0x61
    ctx->pc = 0x28c760u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 97));
label_28c764:
    // 0x28c764: 0x12220010  beq         $s1, $v0, . + 4 + (0x10 << 2)
label_28c768:
    if (ctx->pc == 0x28C768u) {
        ctx->pc = 0x28C76Cu;
        goto label_28c76c;
    }
    ctx->pc = 0x28C764u;
    {
        const bool branch_taken_0x28c764 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        if (branch_taken_0x28c764) {
            ctx->pc = 0x28C7A8u;
            goto label_28c7a8;
        }
    }
    ctx->pc = 0x28C76Cu;
label_28c76c:
    // 0x28c76c: 0x2402003d  addiu       $v0, $zero, 0x3D
    ctx->pc = 0x28c76cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 61));
label_28c770:
    // 0x28c770: 0x1222000d  beq         $s1, $v0, . + 4 + (0xD << 2)
label_28c774:
    if (ctx->pc == 0x28C774u) {
        ctx->pc = 0x28C778u;
        goto label_28c778;
    }
    ctx->pc = 0x28C770u;
    {
        const bool branch_taken_0x28c770 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        if (branch_taken_0x28c770) {
            ctx->pc = 0x28C7A8u;
            goto label_28c7a8;
        }
    }
    ctx->pc = 0x28C778u;
label_28c778:
    // 0x28c778: 0x24020026  addiu       $v0, $zero, 0x26
    ctx->pc = 0x28c778u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 38));
label_28c77c:
    // 0x28c77c: 0x12220003  beq         $s1, $v0, . + 4 + (0x3 << 2)
label_28c780:
    if (ctx->pc == 0x28C780u) {
        ctx->pc = 0x28C784u;
        goto label_28c784;
    }
    ctx->pc = 0x28C77Cu;
    {
        const bool branch_taken_0x28c77c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        if (branch_taken_0x28c77c) {
            ctx->pc = 0x28C78Cu;
            goto label_28c78c;
        }
    }
    ctx->pc = 0x28C784u;
label_28c784:
    // 0x28c784: 0x1000000f  b           . + 4 + (0xF << 2)
label_28c788:
    if (ctx->pc == 0x28C788u) {
        ctx->pc = 0x28C788u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28C784u;
        // 0x28c788: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x28C78Cu;
        goto label_28c78c;
    }
    ctx->pc = 0x28C784u;
    {
        const bool branch_taken_0x28c784 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x28C788u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28C784u;
        // 0x28c788: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28c784) {
            ctx->pc = 0x28C7C4u;
            goto label_28c7c4;
        }
    }
    ctx->pc = 0x28C78Cu;
label_28c78c:
    // 0x28c78c: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x28c78cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
label_28c790:
    // 0x28c790: 0x8c42d820  lw          $v0, -0x27E0($v0)
    ctx->pc = 0x28c790u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294957088)));
label_28c794:
    // 0x28c794: 0x40f809  jalr        $v0
label_28c798:
    if (ctx->pc == 0x28C798u) {
        ctx->pc = 0x28C798u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28C794u;
        // 0x28c798: 0xc0202d  daddu       $a0, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x28C79Cu;
        goto label_28c79c;
    }
    ctx->pc = 0x28C794u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x28C79Cu);
        ctx->pc = 0x28C798u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28C794u;
        // 0x28c798: 0xc0202d  daddu       $a0, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x28C794u, 0x28C79Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x28C79Cu;
label_28c79c:
    // 0x28c79c: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x28c79cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_28c7a0:
    // 0x28c7a0: 0x10000007  b           . + 4 + (0x7 << 2)
label_28c7a4:
    if (ctx->pc == 0x28C7A4u) {
        ctx->pc = 0x28C7A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28C7A0u;
        // 0x28c7a4: 0x2228821  addu        $s1, $s1, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x28C7A8u;
        goto label_28c7a8;
    }
    ctx->pc = 0x28C7A0u;
    {
        const bool branch_taken_0x28c7a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x28C7A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28C7A0u;
        // 0x28c7a4: 0x2228821  addu        $s1, $s1, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28c7a0) {
            ctx->pc = 0x28C7C0u;
            goto label_28c7c0;
        }
    }
    ctx->pc = 0x28C7A8u;
label_28c7a8:
    // 0x28c7a8: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x28c7a8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
label_28c7ac:
    // 0x28c7ac: 0x8c42d80c  lw          $v0, -0x27F4($v0)
    ctx->pc = 0x28c7acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294957068)));
label_28c7b0:
    // 0x28c7b0: 0x40f809  jalr        $v0
label_28c7b4:
    if (ctx->pc == 0x28C7B4u) {
        ctx->pc = 0x28C7B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28C7B0u;
        // 0x28c7b4: 0xc0202d  daddu       $a0, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x28C7B8u;
        goto label_28c7b8;
    }
    ctx->pc = 0x28C7B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x28C7B8u);
        ctx->pc = 0x28C7B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28C7B0u;
        // 0x28c7b4: 0xc0202d  daddu       $a0, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x28C7B0u, 0x28C7B8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x28C7B8u;
label_28c7b8:
    // 0x28c7b8: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x28c7b8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_28c7bc:
    // 0x28c7bc: 0x2228821  addu        $s1, $s1, $v0
    ctx->pc = 0x28c7bcu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
label_28c7c0:
    // 0x28c7c0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x28c7c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_28c7c4:
    // 0x28c7c4: 0xc09c138  jal         func_2704E0
label_28c7c8:
    if (ctx->pc == 0x28C7C8u) {
        ctx->pc = 0x28C7CCu;
        goto label_28c7cc;
    }
    ctx->pc = 0x28C7C4u;
    SET_GPR_U32(ctx, 31, 0x28C7CCu);
    ctx->pc = 0x2704E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2704E0u, 0x28C7C4u, 0x28C7CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28C7CCu;
label_28c7cc:
    // 0x28c7cc: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x28c7ccu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_28c7d0:
    // 0x28c7d0: 0xc09c454  jal         func_271150
label_28c7d4:
    if (ctx->pc == 0x28C7D4u) {
        ctx->pc = 0x28C7D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28C7D0u;
        // 0x28c7d4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x28C7D8u;
        goto label_28c7d8;
    }
    ctx->pc = 0x28C7D0u;
    SET_GPR_U32(ctx, 31, 0x28C7D8u);
    ctx->pc = 0x28C7D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28C7D0u;
    // 0x28c7d4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x271150u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x271150u, 0x28C7D0u, 0x28C7D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28C7D8u;
label_28c7d8:
    // 0x28c7d8: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x28c7d8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_28c7dc:
    // 0x28c7dc: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x28c7dcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_28c7e0:
    // 0x28c7e0: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x28c7e0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
label_28c7e4:
    // 0x28c7e4: 0x3e00008  jr          $ra
label_28c7e8:
    if (ctx->pc == 0x28C7E8u) {
        ctx->pc = 0x28C7E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28C7E4u;
        // 0x28c7e8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x28C7ECu;
        goto label_28c7ec;
    }
    ctx->pc = 0x28C7E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x28C7E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28C7E4u;
        // 0x28c7e8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x28C7E4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x28C7ECu;
label_28c7ec:
    // 0x28c7ec: 0x0  nop
    ctx->pc = 0x28c7ecu;
    // NOP
label_28c7f0:
    // 0x28c7f0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x28c7f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_28c7f4:
    // 0x28c7f4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x28c7f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_28c7f8:
    // 0x28c7f8: 0xc09c138  jal         func_2704E0
label_28c7fc:
    if (ctx->pc == 0x28C7FCu) {
        ctx->pc = 0x28C800u;
        goto label_28c800;
    }
    ctx->pc = 0x28C7F8u;
    SET_GPR_U32(ctx, 31, 0x28C800u);
    ctx->pc = 0x2704E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2704E0u, 0x28C7F8u, 0x28C800u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28C800u;
label_28c800:
    // 0x28c800: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x28c800u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_28c804:
    // 0x28c804: 0xc09c454  jal         func_271150
label_28c808:
    if (ctx->pc == 0x28C808u) {
        ctx->pc = 0x28C808u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28C804u;
        // 0x28c808: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x28C80Cu;
        goto label_28c80c;
    }
    ctx->pc = 0x28C804u;
    SET_GPR_U32(ctx, 31, 0x28C80Cu);
    ctx->pc = 0x28C808u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28C804u;
    // 0x28c808: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x271150u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x271150u, 0x28C804u, 0x28C80Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28C80Cu;
label_28c80c:
    // 0x28c80c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x28c80cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_28c810:
    // 0x28c810: 0x3e00008  jr          $ra
label_28c814:
    if (ctx->pc == 0x28C814u) {
        ctx->pc = 0x28C814u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28C810u;
        // 0x28c814: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x28C818u;
        goto label_28c818;
    }
    ctx->pc = 0x28C810u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x28C814u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28C810u;
        // 0x28c814: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x28C810u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x28C818u;
label_28c818:
    // 0x28c818: 0x0  nop
    ctx->pc = 0x28c818u;
    // NOP
label_28c81c:
    // 0x28c81c: 0x0  nop
    ctx->pc = 0x28c81cu;
    // NOP
label_28c820:
    // 0x28c820: 0x94850010  lhu         $a1, 0x10($a0)
    ctx->pc = 0x28c820u;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 16)));
label_28c824:
    // 0x28c824: 0xc4810034  lwc1        $f1, 0x34($a0)
    ctx->pc = 0x28c824u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 52)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_28c828:
    // 0x28c828: 0x3c033a83  lui         $v1, 0x3A83
    ctx->pc = 0x28c828u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)14979 << 16));
label_28c82c:
    // 0x28c82c: 0x3463126f  ori         $v1, $v1, 0x126F
    ctx->pc = 0x28c82cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)4719);
label_28c830:
    // 0x28c830: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x28c830u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_28c834:
    // 0x28c834: 0x8f8480d8  lw          $a0, -0x7F28($gp)
    ctx->pc = 0x28c834u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934744)));
label_28c838:
    // 0x28c838: 0x51880  sll         $v1, $a1, 2
    ctx->pc = 0x28c838u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
label_28c83c:
    // 0x28c83c: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x28c83cu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
label_28c840:
    // 0x28c840: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x28c840u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_28c844:
    // 0x28c844: 0xc4612fd8  lwc1        $f1, 0x2FD8($v1)
    ctx->pc = 0x28c844u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 12248)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_28c848:
    // 0x28c848: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x28c848u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
label_28c84c:
    // 0x28c84c: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x28c84cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_28c850:
    // 0x28c850: 0x45010002  bc1t        . + 4 + (0x2 << 2)
label_28c854:
    if (ctx->pc == 0x28C854u) {
        ctx->pc = 0x28C854u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28C850u;
        // 0x28c854: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x28C858u;
        goto label_28c858;
    }
    ctx->pc = 0x28C850u;
    {
        const bool branch_taken_0x28c850 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x28C854u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28C850u;
        // 0x28c854: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28c850) {
            ctx->pc = 0x28C85Cu;
            goto label_28c85c;
        }
    }
    ctx->pc = 0x28C858u;
label_28c858:
    // 0x28c858: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x28c858u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_28c85c:
    // 0x28c85c: 0x3e00008  jr          $ra
label_28c860:
    if (ctx->pc == 0x28C860u) {
        ctx->pc = 0x28C864u;
        goto label_28c864;
    }
    ctx->pc = 0x28C85Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x28C85Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x28C864u;
label_28c864:
    // 0x28c864: 0x0  nop
    ctx->pc = 0x28c864u;
    // NOP
label_28c868:
    // 0x28c868: 0x0  nop
    ctx->pc = 0x28c868u;
    // NOP
label_28c86c:
    // 0x28c86c: 0x0  nop
    ctx->pc = 0x28c86cu;
    // NOP
label_28c870:
    // 0x28c870: 0xc4820018  lwc1        $f2, 0x18($a0)
    ctx->pc = 0x28c870u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
label_28c874:
    // 0x28c874: 0x3c024000  lui         $v0, 0x4000
    ctx->pc = 0x28c874u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16384 << 16));
label_28c878:
    // 0x28c878: 0x44821800  mtc1        $v0, $f3
    ctx->pc = 0x28c878u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
label_28c87c:
    // 0x28c87c: 0x44850000  mtc1        $a1, $f0
    ctx->pc = 0x28c87cu;
    { uint32_t bits = GPR_U32(ctx, 5); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_28c880:
    // 0x28c880: 0xc4810034  lwc1        $f1, 0x34($a0)
    ctx->pc = 0x28c880u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 52)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_28c884:
    // 0x28c884: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x28c884u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
label_28c888:
    // 0x28c888: 0x46031083  div.s       $f2, $f2, $f3
    ctx->pc = 0x28c888u;
    { if (ctx->f[3] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[2] = FPU_DIV_S(ctx->f[2], ctx->f[3]); }
label_28c88c:
    // 0x28c88c: 0x0  nop
    ctx->pc = 0x28c88cu;
    // NOP
label_28c890:
    // 0x28c890: 0x46000841  sub.s       $f1, $f1, $f0
    ctx->pc = 0x28c890u;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
label_28c894:
    // 0x28c894: 0x46020836  c.le.s      $f1, $f2
    ctx->pc = 0x28c894u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_28c898:
    // 0x28c898: 0x45000007  bc1f        . + 4 + (0x7 << 2)
label_28c89c:
    if (ctx->pc == 0x28C89Cu) {
        ctx->pc = 0x28C8A0u;
        goto label_28c8a0;
    }
    ctx->pc = 0x28C898u;
    {
        const bool branch_taken_0x28c898 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x28c898) {
            ctx->pc = 0x28C8B8u;
            goto label_28c8b8;
        }
    }
    ctx->pc = 0x28C8A0u;
label_28c8a0:
    // 0x28c8a0: 0x46001007  neg.s       $f0, $f2
    ctx->pc = 0x28c8a0u;
    ctx->f[0] = FPU_NEG_S(ctx->f[2]);
label_28c8a4:
    // 0x28c8a4: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x28c8a4u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_28c8a8:
    // 0x28c8a8: 0x45010003  bc1t        . + 4 + (0x3 << 2)
label_28c8ac:
    if (ctx->pc == 0x28C8ACu) {
        ctx->pc = 0x28C8B0u;
        goto label_28c8b0;
    }
    ctx->pc = 0x28C8A8u;
    {
        const bool branch_taken_0x28c8a8 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x28c8a8) {
            ctx->pc = 0x28C8B8u;
            goto label_28c8b8;
        }
    }
    ctx->pc = 0x28C8B0u;
label_28c8b0:
    // 0x28c8b0: 0x10000002  b           . + 4 + (0x2 << 2)
label_28c8b4:
    if (ctx->pc == 0x28C8B4u) {
        ctx->pc = 0x28C8B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28C8B0u;
        // 0x28c8b4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x28C8B8u;
        goto label_28c8b8;
    }
    ctx->pc = 0x28C8B0u;
    {
        const bool branch_taken_0x28c8b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x28C8B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28C8B0u;
        // 0x28c8b4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28c8b0) {
            ctx->pc = 0x28C8BCu;
            goto label_28c8bc;
        }
    }
    ctx->pc = 0x28C8B8u;
label_28c8b8:
    // 0x28c8b8: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x28c8b8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_28c8bc:
    // 0x28c8bc: 0x3e00008  jr          $ra
label_28c8c0:
    if (ctx->pc == 0x28C8C0u) {
        ctx->pc = 0x28C8C4u;
        goto label_28c8c4;
    }
    ctx->pc = 0x28C8BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x28C8BCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x28C8C4u;
label_28c8c4:
    // 0x28c8c4: 0x0  nop
    ctx->pc = 0x28c8c4u;
    // NOP
label_28c8c8:
    // 0x28c8c8: 0x0  nop
    ctx->pc = 0x28c8c8u;
    // NOP
label_28c8cc:
    // 0x28c8cc: 0x0  nop
    ctx->pc = 0x28c8ccu;
    // NOP
    ctx->pc = 0x28c8d0u;
}
