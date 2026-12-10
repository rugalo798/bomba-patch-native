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

// Function: sub_002EE170
// Address: 0x2ee170 - 0x2ee900
void sub_002EE170_0x2ee170(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002EE170_0x2ee170");
#endif

    switch (ctx->pc) {
        case 0x2ee170u: goto label_2ee170;
        case 0x2ee174u: goto label_2ee174;
        case 0x2ee178u: goto label_2ee178;
        case 0x2ee17cu: goto label_2ee17c;
        case 0x2ee180u: goto label_2ee180;
        case 0x2ee184u: goto label_2ee184;
        case 0x2ee188u: goto label_2ee188;
        case 0x2ee18cu: goto label_2ee18c;
        case 0x2ee190u: goto label_2ee190;
        case 0x2ee194u: goto label_2ee194;
        case 0x2ee198u: goto label_2ee198;
        case 0x2ee19cu: goto label_2ee19c;
        case 0x2ee1a0u: goto label_2ee1a0;
        case 0x2ee1a4u: goto label_2ee1a4;
        case 0x2ee1a8u: goto label_2ee1a8;
        case 0x2ee1acu: goto label_2ee1ac;
        case 0x2ee1b0u: goto label_2ee1b0;
        case 0x2ee1b4u: goto label_2ee1b4;
        case 0x2ee1b8u: goto label_2ee1b8;
        case 0x2ee1bcu: goto label_2ee1bc;
        case 0x2ee1c0u: goto label_2ee1c0;
        case 0x2ee1c4u: goto label_2ee1c4;
        case 0x2ee1c8u: goto label_2ee1c8;
        case 0x2ee1ccu: goto label_2ee1cc;
        case 0x2ee1d0u: goto label_2ee1d0;
        case 0x2ee1d4u: goto label_2ee1d4;
        case 0x2ee1d8u: goto label_2ee1d8;
        case 0x2ee1dcu: goto label_2ee1dc;
        case 0x2ee1e0u: goto label_2ee1e0;
        case 0x2ee1e4u: goto label_2ee1e4;
        case 0x2ee1e8u: goto label_2ee1e8;
        case 0x2ee1ecu: goto label_2ee1ec;
        case 0x2ee1f0u: goto label_2ee1f0;
        case 0x2ee1f4u: goto label_2ee1f4;
        case 0x2ee1f8u: goto label_2ee1f8;
        case 0x2ee1fcu: goto label_2ee1fc;
        case 0x2ee200u: goto label_2ee200;
        case 0x2ee204u: goto label_2ee204;
        case 0x2ee208u: goto label_2ee208;
        case 0x2ee20cu: goto label_2ee20c;
        case 0x2ee210u: goto label_2ee210;
        case 0x2ee214u: goto label_2ee214;
        case 0x2ee218u: goto label_2ee218;
        case 0x2ee21cu: goto label_2ee21c;
        case 0x2ee220u: goto label_2ee220;
        case 0x2ee224u: goto label_2ee224;
        case 0x2ee228u: goto label_2ee228;
        case 0x2ee22cu: goto label_2ee22c;
        case 0x2ee230u: goto label_2ee230;
        case 0x2ee234u: goto label_2ee234;
        case 0x2ee238u: goto label_2ee238;
        case 0x2ee23cu: goto label_2ee23c;
        case 0x2ee240u: goto label_2ee240;
        case 0x2ee244u: goto label_2ee244;
        case 0x2ee248u: goto label_2ee248;
        case 0x2ee24cu: goto label_2ee24c;
        case 0x2ee250u: goto label_2ee250;
        case 0x2ee254u: goto label_2ee254;
        case 0x2ee258u: goto label_2ee258;
        case 0x2ee25cu: goto label_2ee25c;
        case 0x2ee260u: goto label_2ee260;
        case 0x2ee264u: goto label_2ee264;
        case 0x2ee268u: goto label_2ee268;
        case 0x2ee26cu: goto label_2ee26c;
        case 0x2ee270u: goto label_2ee270;
        case 0x2ee274u: goto label_2ee274;
        case 0x2ee278u: goto label_2ee278;
        case 0x2ee27cu: goto label_2ee27c;
        case 0x2ee280u: goto label_2ee280;
        case 0x2ee284u: goto label_2ee284;
        case 0x2ee288u: goto label_2ee288;
        case 0x2ee28cu: goto label_2ee28c;
        case 0x2ee290u: goto label_2ee290;
        case 0x2ee294u: goto label_2ee294;
        case 0x2ee298u: goto label_2ee298;
        case 0x2ee29cu: goto label_2ee29c;
        case 0x2ee2a0u: goto label_2ee2a0;
        case 0x2ee2a4u: goto label_2ee2a4;
        case 0x2ee2a8u: goto label_2ee2a8;
        case 0x2ee2acu: goto label_2ee2ac;
        case 0x2ee2b0u: goto label_2ee2b0;
        case 0x2ee2b4u: goto label_2ee2b4;
        case 0x2ee2b8u: goto label_2ee2b8;
        case 0x2ee2bcu: goto label_2ee2bc;
        case 0x2ee2c0u: goto label_2ee2c0;
        case 0x2ee2c4u: goto label_2ee2c4;
        case 0x2ee2c8u: goto label_2ee2c8;
        case 0x2ee2ccu: goto label_2ee2cc;
        case 0x2ee2d0u: goto label_2ee2d0;
        case 0x2ee2d4u: goto label_2ee2d4;
        case 0x2ee2d8u: goto label_2ee2d8;
        case 0x2ee2dcu: goto label_2ee2dc;
        case 0x2ee2e0u: goto label_2ee2e0;
        case 0x2ee2e4u: goto label_2ee2e4;
        case 0x2ee2e8u: goto label_2ee2e8;
        case 0x2ee2ecu: goto label_2ee2ec;
        case 0x2ee2f0u: goto label_2ee2f0;
        case 0x2ee2f4u: goto label_2ee2f4;
        case 0x2ee2f8u: goto label_2ee2f8;
        case 0x2ee2fcu: goto label_2ee2fc;
        case 0x2ee300u: goto label_2ee300;
        case 0x2ee304u: goto label_2ee304;
        case 0x2ee308u: goto label_2ee308;
        case 0x2ee30cu: goto label_2ee30c;
        case 0x2ee310u: goto label_2ee310;
        case 0x2ee314u: goto label_2ee314;
        case 0x2ee318u: goto label_2ee318;
        case 0x2ee31cu: goto label_2ee31c;
        case 0x2ee320u: goto label_2ee320;
        case 0x2ee324u: goto label_2ee324;
        case 0x2ee328u: goto label_2ee328;
        case 0x2ee32cu: goto label_2ee32c;
        case 0x2ee330u: goto label_2ee330;
        case 0x2ee334u: goto label_2ee334;
        case 0x2ee338u: goto label_2ee338;
        case 0x2ee33cu: goto label_2ee33c;
        case 0x2ee340u: goto label_2ee340;
        case 0x2ee344u: goto label_2ee344;
        case 0x2ee348u: goto label_2ee348;
        case 0x2ee34cu: goto label_2ee34c;
        case 0x2ee350u: goto label_2ee350;
        case 0x2ee354u: goto label_2ee354;
        case 0x2ee358u: goto label_2ee358;
        case 0x2ee35cu: goto label_2ee35c;
        case 0x2ee360u: goto label_2ee360;
        case 0x2ee364u: goto label_2ee364;
        case 0x2ee368u: goto label_2ee368;
        case 0x2ee36cu: goto label_2ee36c;
        case 0x2ee370u: goto label_2ee370;
        case 0x2ee374u: goto label_2ee374;
        case 0x2ee378u: goto label_2ee378;
        case 0x2ee37cu: goto label_2ee37c;
        case 0x2ee380u: goto label_2ee380;
        case 0x2ee384u: goto label_2ee384;
        case 0x2ee388u: goto label_2ee388;
        case 0x2ee38cu: goto label_2ee38c;
        case 0x2ee390u: goto label_2ee390;
        case 0x2ee394u: goto label_2ee394;
        case 0x2ee398u: goto label_2ee398;
        case 0x2ee39cu: goto label_2ee39c;
        case 0x2ee3a0u: goto label_2ee3a0;
        case 0x2ee3a4u: goto label_2ee3a4;
        case 0x2ee3a8u: goto label_2ee3a8;
        case 0x2ee3acu: goto label_2ee3ac;
        case 0x2ee3b0u: goto label_2ee3b0;
        case 0x2ee3b4u: goto label_2ee3b4;
        case 0x2ee3b8u: goto label_2ee3b8;
        case 0x2ee3bcu: goto label_2ee3bc;
        case 0x2ee3c0u: goto label_2ee3c0;
        case 0x2ee3c4u: goto label_2ee3c4;
        case 0x2ee3c8u: goto label_2ee3c8;
        case 0x2ee3ccu: goto label_2ee3cc;
        case 0x2ee3d0u: goto label_2ee3d0;
        case 0x2ee3d4u: goto label_2ee3d4;
        case 0x2ee3d8u: goto label_2ee3d8;
        case 0x2ee3dcu: goto label_2ee3dc;
        case 0x2ee3e0u: goto label_2ee3e0;
        case 0x2ee3e4u: goto label_2ee3e4;
        case 0x2ee3e8u: goto label_2ee3e8;
        case 0x2ee3ecu: goto label_2ee3ec;
        case 0x2ee3f0u: goto label_2ee3f0;
        case 0x2ee3f4u: goto label_2ee3f4;
        case 0x2ee3f8u: goto label_2ee3f8;
        case 0x2ee3fcu: goto label_2ee3fc;
        case 0x2ee400u: goto label_2ee400;
        case 0x2ee404u: goto label_2ee404;
        case 0x2ee408u: goto label_2ee408;
        case 0x2ee40cu: goto label_2ee40c;
        case 0x2ee410u: goto label_2ee410;
        case 0x2ee414u: goto label_2ee414;
        case 0x2ee418u: goto label_2ee418;
        case 0x2ee41cu: goto label_2ee41c;
        case 0x2ee420u: goto label_2ee420;
        case 0x2ee424u: goto label_2ee424;
        case 0x2ee428u: goto label_2ee428;
        case 0x2ee42cu: goto label_2ee42c;
        case 0x2ee430u: goto label_2ee430;
        case 0x2ee434u: goto label_2ee434;
        case 0x2ee438u: goto label_2ee438;
        case 0x2ee43cu: goto label_2ee43c;
        case 0x2ee440u: goto label_2ee440;
        case 0x2ee444u: goto label_2ee444;
        case 0x2ee448u: goto label_2ee448;
        case 0x2ee44cu: goto label_2ee44c;
        case 0x2ee450u: goto label_2ee450;
        case 0x2ee454u: goto label_2ee454;
        case 0x2ee458u: goto label_2ee458;
        case 0x2ee45cu: goto label_2ee45c;
        case 0x2ee460u: goto label_2ee460;
        case 0x2ee464u: goto label_2ee464;
        case 0x2ee468u: goto label_2ee468;
        case 0x2ee46cu: goto label_2ee46c;
        case 0x2ee470u: goto label_2ee470;
        case 0x2ee474u: goto label_2ee474;
        case 0x2ee478u: goto label_2ee478;
        case 0x2ee47cu: goto label_2ee47c;
        case 0x2ee480u: goto label_2ee480;
        case 0x2ee484u: goto label_2ee484;
        case 0x2ee488u: goto label_2ee488;
        case 0x2ee48cu: goto label_2ee48c;
        case 0x2ee490u: goto label_2ee490;
        case 0x2ee494u: goto label_2ee494;
        case 0x2ee498u: goto label_2ee498;
        case 0x2ee49cu: goto label_2ee49c;
        case 0x2ee4a0u: goto label_2ee4a0;
        case 0x2ee4a4u: goto label_2ee4a4;
        case 0x2ee4a8u: goto label_2ee4a8;
        case 0x2ee4acu: goto label_2ee4ac;
        case 0x2ee4b0u: goto label_2ee4b0;
        case 0x2ee4b4u: goto label_2ee4b4;
        case 0x2ee4b8u: goto label_2ee4b8;
        case 0x2ee4bcu: goto label_2ee4bc;
        case 0x2ee4c0u: goto label_2ee4c0;
        case 0x2ee4c4u: goto label_2ee4c4;
        case 0x2ee4c8u: goto label_2ee4c8;
        case 0x2ee4ccu: goto label_2ee4cc;
        case 0x2ee4d0u: goto label_2ee4d0;
        case 0x2ee4d4u: goto label_2ee4d4;
        case 0x2ee4d8u: goto label_2ee4d8;
        case 0x2ee4dcu: goto label_2ee4dc;
        case 0x2ee4e0u: goto label_2ee4e0;
        case 0x2ee4e4u: goto label_2ee4e4;
        case 0x2ee4e8u: goto label_2ee4e8;
        case 0x2ee4ecu: goto label_2ee4ec;
        case 0x2ee4f0u: goto label_2ee4f0;
        case 0x2ee4f4u: goto label_2ee4f4;
        case 0x2ee4f8u: goto label_2ee4f8;
        case 0x2ee4fcu: goto label_2ee4fc;
        case 0x2ee500u: goto label_2ee500;
        case 0x2ee504u: goto label_2ee504;
        case 0x2ee508u: goto label_2ee508;
        case 0x2ee50cu: goto label_2ee50c;
        case 0x2ee510u: goto label_2ee510;
        case 0x2ee514u: goto label_2ee514;
        case 0x2ee518u: goto label_2ee518;
        case 0x2ee51cu: goto label_2ee51c;
        case 0x2ee520u: goto label_2ee520;
        case 0x2ee524u: goto label_2ee524;
        case 0x2ee528u: goto label_2ee528;
        case 0x2ee52cu: goto label_2ee52c;
        case 0x2ee530u: goto label_2ee530;
        case 0x2ee534u: goto label_2ee534;
        case 0x2ee538u: goto label_2ee538;
        case 0x2ee53cu: goto label_2ee53c;
        case 0x2ee540u: goto label_2ee540;
        case 0x2ee544u: goto label_2ee544;
        case 0x2ee548u: goto label_2ee548;
        case 0x2ee54cu: goto label_2ee54c;
        case 0x2ee550u: goto label_2ee550;
        case 0x2ee554u: goto label_2ee554;
        case 0x2ee558u: goto label_2ee558;
        case 0x2ee55cu: goto label_2ee55c;
        case 0x2ee560u: goto label_2ee560;
        case 0x2ee564u: goto label_2ee564;
        case 0x2ee568u: goto label_2ee568;
        case 0x2ee56cu: goto label_2ee56c;
        case 0x2ee570u: goto label_2ee570;
        case 0x2ee574u: goto label_2ee574;
        case 0x2ee578u: goto label_2ee578;
        case 0x2ee57cu: goto label_2ee57c;
        case 0x2ee580u: goto label_2ee580;
        case 0x2ee584u: goto label_2ee584;
        case 0x2ee588u: goto label_2ee588;
        case 0x2ee58cu: goto label_2ee58c;
        case 0x2ee590u: goto label_2ee590;
        case 0x2ee594u: goto label_2ee594;
        case 0x2ee598u: goto label_2ee598;
        case 0x2ee59cu: goto label_2ee59c;
        case 0x2ee5a0u: goto label_2ee5a0;
        case 0x2ee5a4u: goto label_2ee5a4;
        case 0x2ee5a8u: goto label_2ee5a8;
        case 0x2ee5acu: goto label_2ee5ac;
        case 0x2ee5b0u: goto label_2ee5b0;
        case 0x2ee5b4u: goto label_2ee5b4;
        case 0x2ee5b8u: goto label_2ee5b8;
        case 0x2ee5bcu: goto label_2ee5bc;
        case 0x2ee5c0u: goto label_2ee5c0;
        case 0x2ee5c4u: goto label_2ee5c4;
        case 0x2ee5c8u: goto label_2ee5c8;
        case 0x2ee5ccu: goto label_2ee5cc;
        case 0x2ee5d0u: goto label_2ee5d0;
        case 0x2ee5d4u: goto label_2ee5d4;
        case 0x2ee5d8u: goto label_2ee5d8;
        case 0x2ee5dcu: goto label_2ee5dc;
        case 0x2ee5e0u: goto label_2ee5e0;
        case 0x2ee5e4u: goto label_2ee5e4;
        case 0x2ee5e8u: goto label_2ee5e8;
        case 0x2ee5ecu: goto label_2ee5ec;
        case 0x2ee5f0u: goto label_2ee5f0;
        case 0x2ee5f4u: goto label_2ee5f4;
        case 0x2ee5f8u: goto label_2ee5f8;
        case 0x2ee5fcu: goto label_2ee5fc;
        case 0x2ee600u: goto label_2ee600;
        case 0x2ee604u: goto label_2ee604;
        case 0x2ee608u: goto label_2ee608;
        case 0x2ee60cu: goto label_2ee60c;
        case 0x2ee610u: goto label_2ee610;
        case 0x2ee614u: goto label_2ee614;
        case 0x2ee618u: goto label_2ee618;
        case 0x2ee61cu: goto label_2ee61c;
        case 0x2ee620u: goto label_2ee620;
        case 0x2ee624u: goto label_2ee624;
        case 0x2ee628u: goto label_2ee628;
        case 0x2ee62cu: goto label_2ee62c;
        case 0x2ee630u: goto label_2ee630;
        case 0x2ee634u: goto label_2ee634;
        case 0x2ee638u: goto label_2ee638;
        case 0x2ee63cu: goto label_2ee63c;
        case 0x2ee640u: goto label_2ee640;
        case 0x2ee644u: goto label_2ee644;
        case 0x2ee648u: goto label_2ee648;
        case 0x2ee64cu: goto label_2ee64c;
        case 0x2ee650u: goto label_2ee650;
        case 0x2ee654u: goto label_2ee654;
        case 0x2ee658u: goto label_2ee658;
        case 0x2ee65cu: goto label_2ee65c;
        case 0x2ee660u: goto label_2ee660;
        case 0x2ee664u: goto label_2ee664;
        case 0x2ee668u: goto label_2ee668;
        case 0x2ee66cu: goto label_2ee66c;
        case 0x2ee670u: goto label_2ee670;
        case 0x2ee674u: goto label_2ee674;
        case 0x2ee678u: goto label_2ee678;
        case 0x2ee67cu: goto label_2ee67c;
        case 0x2ee680u: goto label_2ee680;
        case 0x2ee684u: goto label_2ee684;
        case 0x2ee688u: goto label_2ee688;
        case 0x2ee68cu: goto label_2ee68c;
        case 0x2ee690u: goto label_2ee690;
        case 0x2ee694u: goto label_2ee694;
        case 0x2ee698u: goto label_2ee698;
        case 0x2ee69cu: goto label_2ee69c;
        case 0x2ee6a0u: goto label_2ee6a0;
        case 0x2ee6a4u: goto label_2ee6a4;
        case 0x2ee6a8u: goto label_2ee6a8;
        case 0x2ee6acu: goto label_2ee6ac;
        case 0x2ee6b0u: goto label_2ee6b0;
        case 0x2ee6b4u: goto label_2ee6b4;
        case 0x2ee6b8u: goto label_2ee6b8;
        case 0x2ee6bcu: goto label_2ee6bc;
        case 0x2ee6c0u: goto label_2ee6c0;
        case 0x2ee6c4u: goto label_2ee6c4;
        case 0x2ee6c8u: goto label_2ee6c8;
        case 0x2ee6ccu: goto label_2ee6cc;
        case 0x2ee6d0u: goto label_2ee6d0;
        case 0x2ee6d4u: goto label_2ee6d4;
        case 0x2ee6d8u: goto label_2ee6d8;
        case 0x2ee6dcu: goto label_2ee6dc;
        case 0x2ee6e0u: goto label_2ee6e0;
        case 0x2ee6e4u: goto label_2ee6e4;
        case 0x2ee6e8u: goto label_2ee6e8;
        case 0x2ee6ecu: goto label_2ee6ec;
        case 0x2ee6f0u: goto label_2ee6f0;
        case 0x2ee6f4u: goto label_2ee6f4;
        case 0x2ee6f8u: goto label_2ee6f8;
        case 0x2ee6fcu: goto label_2ee6fc;
        case 0x2ee700u: goto label_2ee700;
        case 0x2ee704u: goto label_2ee704;
        case 0x2ee708u: goto label_2ee708;
        case 0x2ee70cu: goto label_2ee70c;
        case 0x2ee710u: goto label_2ee710;
        case 0x2ee714u: goto label_2ee714;
        case 0x2ee718u: goto label_2ee718;
        case 0x2ee71cu: goto label_2ee71c;
        case 0x2ee720u: goto label_2ee720;
        case 0x2ee724u: goto label_2ee724;
        case 0x2ee728u: goto label_2ee728;
        case 0x2ee72cu: goto label_2ee72c;
        case 0x2ee730u: goto label_2ee730;
        case 0x2ee734u: goto label_2ee734;
        case 0x2ee738u: goto label_2ee738;
        case 0x2ee73cu: goto label_2ee73c;
        case 0x2ee740u: goto label_2ee740;
        case 0x2ee744u: goto label_2ee744;
        case 0x2ee748u: goto label_2ee748;
        case 0x2ee74cu: goto label_2ee74c;
        case 0x2ee750u: goto label_2ee750;
        case 0x2ee754u: goto label_2ee754;
        case 0x2ee758u: goto label_2ee758;
        case 0x2ee75cu: goto label_2ee75c;
        case 0x2ee760u: goto label_2ee760;
        case 0x2ee764u: goto label_2ee764;
        case 0x2ee768u: goto label_2ee768;
        case 0x2ee76cu: goto label_2ee76c;
        case 0x2ee770u: goto label_2ee770;
        case 0x2ee774u: goto label_2ee774;
        case 0x2ee778u: goto label_2ee778;
        case 0x2ee77cu: goto label_2ee77c;
        case 0x2ee780u: goto label_2ee780;
        case 0x2ee784u: goto label_2ee784;
        case 0x2ee788u: goto label_2ee788;
        case 0x2ee78cu: goto label_2ee78c;
        case 0x2ee790u: goto label_2ee790;
        case 0x2ee794u: goto label_2ee794;
        case 0x2ee798u: goto label_2ee798;
        case 0x2ee79cu: goto label_2ee79c;
        case 0x2ee7a0u: goto label_2ee7a0;
        case 0x2ee7a4u: goto label_2ee7a4;
        case 0x2ee7a8u: goto label_2ee7a8;
        case 0x2ee7acu: goto label_2ee7ac;
        case 0x2ee7b0u: goto label_2ee7b0;
        case 0x2ee7b4u: goto label_2ee7b4;
        case 0x2ee7b8u: goto label_2ee7b8;
        case 0x2ee7bcu: goto label_2ee7bc;
        case 0x2ee7c0u: goto label_2ee7c0;
        case 0x2ee7c4u: goto label_2ee7c4;
        case 0x2ee7c8u: goto label_2ee7c8;
        case 0x2ee7ccu: goto label_2ee7cc;
        case 0x2ee7d0u: goto label_2ee7d0;
        case 0x2ee7d4u: goto label_2ee7d4;
        case 0x2ee7d8u: goto label_2ee7d8;
        case 0x2ee7dcu: goto label_2ee7dc;
        case 0x2ee7e0u: goto label_2ee7e0;
        case 0x2ee7e4u: goto label_2ee7e4;
        case 0x2ee7e8u: goto label_2ee7e8;
        case 0x2ee7ecu: goto label_2ee7ec;
        case 0x2ee7f0u: goto label_2ee7f0;
        case 0x2ee7f4u: goto label_2ee7f4;
        case 0x2ee7f8u: goto label_2ee7f8;
        case 0x2ee7fcu: goto label_2ee7fc;
        case 0x2ee800u: goto label_2ee800;
        case 0x2ee804u: goto label_2ee804;
        case 0x2ee808u: goto label_2ee808;
        case 0x2ee80cu: goto label_2ee80c;
        case 0x2ee810u: goto label_2ee810;
        case 0x2ee814u: goto label_2ee814;
        case 0x2ee818u: goto label_2ee818;
        case 0x2ee81cu: goto label_2ee81c;
        case 0x2ee820u: goto label_2ee820;
        case 0x2ee824u: goto label_2ee824;
        case 0x2ee828u: goto label_2ee828;
        case 0x2ee82cu: goto label_2ee82c;
        case 0x2ee830u: goto label_2ee830;
        case 0x2ee834u: goto label_2ee834;
        case 0x2ee838u: goto label_2ee838;
        case 0x2ee83cu: goto label_2ee83c;
        case 0x2ee840u: goto label_2ee840;
        case 0x2ee844u: goto label_2ee844;
        case 0x2ee848u: goto label_2ee848;
        case 0x2ee84cu: goto label_2ee84c;
        case 0x2ee850u: goto label_2ee850;
        case 0x2ee854u: goto label_2ee854;
        case 0x2ee858u: goto label_2ee858;
        case 0x2ee85cu: goto label_2ee85c;
        case 0x2ee860u: goto label_2ee860;
        case 0x2ee864u: goto label_2ee864;
        case 0x2ee868u: goto label_2ee868;
        case 0x2ee86cu: goto label_2ee86c;
        case 0x2ee870u: goto label_2ee870;
        case 0x2ee874u: goto label_2ee874;
        case 0x2ee878u: goto label_2ee878;
        case 0x2ee87cu: goto label_2ee87c;
        case 0x2ee880u: goto label_2ee880;
        case 0x2ee884u: goto label_2ee884;
        case 0x2ee888u: goto label_2ee888;
        case 0x2ee88cu: goto label_2ee88c;
        case 0x2ee890u: goto label_2ee890;
        case 0x2ee894u: goto label_2ee894;
        case 0x2ee898u: goto label_2ee898;
        case 0x2ee89cu: goto label_2ee89c;
        case 0x2ee8a0u: goto label_2ee8a0;
        case 0x2ee8a4u: goto label_2ee8a4;
        case 0x2ee8a8u: goto label_2ee8a8;
        case 0x2ee8acu: goto label_2ee8ac;
        case 0x2ee8b0u: goto label_2ee8b0;
        case 0x2ee8b4u: goto label_2ee8b4;
        case 0x2ee8b8u: goto label_2ee8b8;
        case 0x2ee8bcu: goto label_2ee8bc;
        case 0x2ee8c0u: goto label_2ee8c0;
        case 0x2ee8c4u: goto label_2ee8c4;
        case 0x2ee8c8u: goto label_2ee8c8;
        case 0x2ee8ccu: goto label_2ee8cc;
        case 0x2ee8d0u: goto label_2ee8d0;
        case 0x2ee8d4u: goto label_2ee8d4;
        case 0x2ee8d8u: goto label_2ee8d8;
        case 0x2ee8dcu: goto label_2ee8dc;
        case 0x2ee8e0u: goto label_2ee8e0;
        case 0x2ee8e4u: goto label_2ee8e4;
        case 0x2ee8e8u: goto label_2ee8e8;
        case 0x2ee8ecu: goto label_2ee8ec;
        case 0x2ee8f0u: goto label_2ee8f0;
        case 0x2ee8f4u: goto label_2ee8f4;
        case 0x2ee8f8u: goto label_2ee8f8;
        case 0x2ee8fcu: goto label_2ee8fc;
        default: break;
    }

    ctx->pc = 0x2ee170u;

label_2ee170:
    // 0x2ee170: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x2ee170u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
label_2ee174:
    // 0x2ee174: 0x3c02004f  lui         $v0, 0x4F
    ctx->pc = 0x2ee174u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)79 << 16));
label_2ee178:
    // 0x2ee178: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x2ee178u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
label_2ee17c:
    // 0x2ee17c: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x2ee17cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
label_2ee180:
    // 0x2ee180: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x2ee180u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
label_2ee184:
    // 0x2ee184: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x2ee184u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_2ee188:
    // 0x2ee188: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2ee188u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_2ee18c:
    // 0x2ee18c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2ee18cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
label_2ee190:
    // 0x2ee190: 0x8c430a50  lw          $v1, 0xA50($v0)
    ctx->pc = 0x2ee190u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 2640)));
label_2ee194:
    // 0x2ee194: 0x8c920018  lw          $s2, 0x18($a0)
    ctx->pc = 0x2ee194u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
label_2ee198:
    // 0x2ee198: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x2ee198u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_2ee19c:
    // 0x2ee19c: 0x10620006  beq         $v1, $v0, . + 4 + (0x6 << 2)
label_2ee1a0:
    if (ctx->pc == 0x2EE1A0u) {
        ctx->pc = 0x2EE1A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EE19Cu;
        // 0x2ee1a0: 0x80a02d  daddu       $s4, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EE1A4u;
        goto label_2ee1a4;
    }
    ctx->pc = 0x2EE19Cu;
    {
        const bool branch_taken_0x2ee19c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x2EE1A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EE19Cu;
        // 0x2ee1a0: 0x80a02d  daddu       $s4, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ee19c) {
            ctx->pc = 0x2EE1B8u;
            goto label_2ee1b8;
        }
    }
    ctx->pc = 0x2EE1A4u;
label_2ee1a4:
    // 0x2ee1a4: 0x24020009  addiu       $v0, $zero, 0x9
    ctx->pc = 0x2ee1a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
label_2ee1a8:
    // 0x2ee1a8: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
label_2ee1ac:
    if (ctx->pc == 0x2EE1ACu) {
        ctx->pc = 0x2EE1B0u;
        goto label_2ee1b0;
    }
    ctx->pc = 0x2EE1A8u;
    {
        const bool branch_taken_0x2ee1a8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2ee1a8) {
            ctx->pc = 0x2EE1B8u;
            goto label_2ee1b8;
        }
    }
    ctx->pc = 0x2EE1B0u;
label_2ee1b0:
    // 0x2ee1b0: 0x10000168  b           . + 4 + (0x168 << 2)
label_2ee1b4:
    if (ctx->pc == 0x2EE1B4u) {
        ctx->pc = 0x2EE1B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EE1B0u;
        // 0x2ee1b4: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EE1B8u;
        goto label_2ee1b8;
    }
    ctx->pc = 0x2EE1B0u;
    {
        const bool branch_taken_0x2ee1b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2EE1B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EE1B0u;
        // 0x2ee1b4: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ee1b0) {
            ctx->pc = 0x2EE754u;
            goto label_2ee754;
        }
    }
    ctx->pc = 0x2EE1B8u;
label_2ee1b8:
    // 0x2ee1b8: 0x3c020090  lui         $v0, 0x90
    ctx->pc = 0x2ee1b8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
label_2ee1bc:
    // 0x2ee1bc: 0x8c4236dc  lw          $v0, 0x36DC($v0)
    ctx->pc = 0x2ee1bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 14044)));
label_2ee1c0:
    // 0x2ee1c0: 0x5440000c  bnel        $v0, $zero, . + 4 + (0xC << 2)
label_2ee1c4:
    if (ctx->pc == 0x2EE1C4u) {
        ctx->pc = 0x2EE1C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EE1C0u;
        // 0x2ee1c4: 0x2413ffff  addiu       $s3, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EE1C8u;
        goto label_2ee1c8;
    }
    ctx->pc = 0x2EE1C0u;
    {
        const bool branch_taken_0x2ee1c0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2ee1c0) {
            ctx->pc = 0x2EE1C4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2EE1C0u;
            // 0x2ee1c4: 0x2413ffff  addiu       $s3, $zero, -0x1 (Delay Slot)
            SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2EE1F4u;
            goto label_2ee1f4;
        }
    }
    ctx->pc = 0x2EE1C8u;
label_2ee1c8:
    // 0x2ee1c8: 0x9383a1f4  lbu         $v1, -0x5E0C($gp)
    ctx->pc = 0x2ee1c8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294943220)));
label_2ee1cc:
    // 0x2ee1cc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2ee1ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2ee1d0:
    // 0x2ee1d0: 0x1062015f  beq         $v1, $v0, . + 4 + (0x15F << 2)
label_2ee1d4:
    if (ctx->pc == 0x2EE1D4u) {
        ctx->pc = 0x2EE1D8u;
        goto label_2ee1d8;
    }
    ctx->pc = 0x2EE1D0u;
    {
        const bool branch_taken_0x2ee1d0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2ee1d0) {
            ctx->pc = 0x2EE750u;
            goto label_2ee750;
        }
    }
    ctx->pc = 0x2EE1D8u;
label_2ee1d8:
    // 0x2ee1d8: 0x3c05002f  lui         $a1, 0x2F
    ctx->pc = 0x2ee1d8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)47 << 16));
label_2ee1dc:
    // 0x2ee1dc: 0xa2420054  sb          $v0, 0x54($s2)
    ctx->pc = 0x2ee1dcu;
    WRITE8(ADD32(GPR_U32(ctx, 18), 84), (uint8_t)GPR_U32(ctx, 2));
label_2ee1e0:
    // 0x2ee1e0: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x2ee1e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_2ee1e4:
    // 0x2ee1e4: 0xc0bbb44  jal         func_2EED10
label_2ee1e8:
    if (ctx->pc == 0x2EE1E8u) {
        ctx->pc = 0x2EE1E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EE1E4u;
        // 0x2ee1e8: 0x24a5d8a0  addiu       $a1, $a1, -0x2760 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294957216));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EE1ECu;
        goto label_2ee1ec;
    }
    ctx->pc = 0x2EE1E4u;
    SET_GPR_U32(ctx, 31, 0x2EE1ECu);
    ctx->pc = 0x2EE1E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2EE1E4u;
    // 0x2ee1e8: 0x24a5d8a0  addiu       $a1, $a1, -0x2760 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294957216));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2EED10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2EED10u, 0x2EE1E4u, 0x2EE1ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2EE1ECu;
label_2ee1ec:
    // 0x2ee1ec: 0x100001bb  b           . + 4 + (0x1BB << 2)
label_2ee1f0:
    if (ctx->pc == 0x2EE1F0u) {
        ctx->pc = 0x2EE1F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EE1ECu;
        // 0x2ee1f0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EE1F4u;
        goto label_2ee1f4;
    }
    ctx->pc = 0x2EE1ECu;
    {
        const bool branch_taken_0x2ee1ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2EE1F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EE1ECu;
        // 0x2ee1f0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ee1ec) {
            ctx->pc = 0x2EE8DCu;
            goto label_2ee8dc;
        }
    }
    ctx->pc = 0x2EE1F4u;
label_2ee1f4:
    // 0x2ee1f4: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x2ee1f4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2ee1f8:
    // 0x2ee1f8: 0x240802d  daddu       $s0, $s2, $zero
    ctx->pc = 0x2ee1f8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_2ee1fc:
    // 0x2ee1fc: 0x8e020008  lw          $v0, 0x8($s0)
    ctx->pc = 0x2ee1fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_2ee200:
    // 0x2ee200: 0x10400187  beqz        $v0, . + 4 + (0x187 << 2)
label_2ee204:
    if (ctx->pc == 0x2EE204u) {
        ctx->pc = 0x2EE208u;
        goto label_2ee208;
    }
    ctx->pc = 0x2EE200u;
    {
        const bool branch_taken_0x2ee200 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2ee200) {
            ctx->pc = 0x2EE820u;
            goto label_2ee820;
        }
    }
    ctx->pc = 0x2EE208u;
label_2ee208:
    // 0x2ee208: 0x40f809  jalr        $v0
label_2ee20c:
    if (ctx->pc == 0x2EE20Cu) {
        ctx->pc = 0x2EE20Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EE208u;
        // 0x2ee20c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EE210u;
        goto label_2ee210;
    }
    ctx->pc = 0x2EE208u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2EE210u);
        ctx->pc = 0x2EE20Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EE208u;
        // 0x2ee20c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2EE208u, 0x2EE210u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2EE210u;
label_2ee210:
    // 0x2ee210: 0x10400183  beqz        $v0, . + 4 + (0x183 << 2)
label_2ee214:
    if (ctx->pc == 0x2EE214u) {
        ctx->pc = 0x2EE218u;
        goto label_2ee218;
    }
    ctx->pc = 0x2EE210u;
    {
        const bool branch_taken_0x2ee210 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2ee210) {
            ctx->pc = 0x2EE820u;
            goto label_2ee820;
        }
    }
    ctx->pc = 0x2EE218u;
label_2ee218:
    // 0x2ee218: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2ee218u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2ee21c:
    // 0x2ee21c: 0x1040014a  beqz        $v0, . + 4 + (0x14A << 2)
label_2ee220:
    if (ctx->pc == 0x2EE220u) {
        ctx->pc = 0x2EE224u;
        goto label_2ee224;
    }
    ctx->pc = 0x2EE21Cu;
    {
        const bool branch_taken_0x2ee21c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2ee21c) {
            ctx->pc = 0x2EE748u;
            goto label_2ee748;
        }
    }
    ctx->pc = 0x2EE224u;
label_2ee224:
    // 0x2ee224: 0x8e430038  lw          $v1, 0x38($s2)
    ctx->pc = 0x2ee224u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 56)));
label_2ee228:
    // 0x2ee228: 0x8e42003c  lw          $v0, 0x3C($s2)
    ctx->pc = 0x2ee228u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 60)));
label_2ee22c:
    // 0x2ee22c: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x2ee22cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_2ee230:
    // 0x2ee230: 0x104000d6  beqz        $v0, . + 4 + (0xD6 << 2)
label_2ee234:
    if (ctx->pc == 0x2EE234u) {
        ctx->pc = 0x2EE238u;
        goto label_2ee238;
    }
    ctx->pc = 0x2EE230u;
    {
        const bool branch_taken_0x2ee230 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2ee230) {
            ctx->pc = 0x2EE58Cu;
            goto label_2ee58c;
        }
    }
    ctx->pc = 0x2EE238u;
label_2ee238:
    // 0x2ee238: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x2ee238u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_2ee23c:
    // 0x2ee23c: 0x526200bf  beql        $s3, $v0, . + 4 + (0xBF << 2)
label_2ee240:
    if (ctx->pc == 0x2EE240u) {
        ctx->pc = 0x2EE240u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EE23Cu;
        // 0x2ee240: 0xa2400056  sb          $zero, 0x56($s2) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 18), 86), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EE244u;
        goto label_2ee244;
    }
    ctx->pc = 0x2EE23Cu;
    {
        const bool branch_taken_0x2ee23c = (GPR_U64(ctx, 19) == GPR_U64(ctx, 2));
        if (branch_taken_0x2ee23c) {
            ctx->pc = 0x2EE240u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2EE23Cu;
            // 0x2ee240: 0xa2400056  sb          $zero, 0x56($s2) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 18), 86), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2EE53Cu;
            goto label_2ee53c;
        }
    }
    ctx->pc = 0x2EE244u;
label_2ee244:
    // 0x2ee244: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x2ee244u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_2ee248:
    // 0x2ee248: 0x12620024  beq         $s3, $v0, . + 4 + (0x24 << 2)
label_2ee24c:
    if (ctx->pc == 0x2EE24Cu) {
        ctx->pc = 0x2EE250u;
        goto label_2ee250;
    }
    ctx->pc = 0x2EE248u;
    {
        const bool branch_taken_0x2ee248 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 2));
        if (branch_taken_0x2ee248) {
            ctx->pc = 0x2EE2DCu;
            goto label_2ee2dc;
        }
    }
    ctx->pc = 0x2EE250u;
label_2ee250:
    // 0x2ee250: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x2ee250u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_2ee254:
    // 0x2ee254: 0x1262001c  beq         $s3, $v0, . + 4 + (0x1C << 2)
label_2ee258:
    if (ctx->pc == 0x2EE258u) {
        ctx->pc = 0x2EE25Cu;
        goto label_2ee25c;
    }
    ctx->pc = 0x2EE254u;
    {
        const bool branch_taken_0x2ee254 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 2));
        if (branch_taken_0x2ee254) {
            ctx->pc = 0x2EE2C8u;
            goto label_2ee2c8;
        }
    }
    ctx->pc = 0x2EE25Cu;
label_2ee25c:
    // 0x2ee25c: 0x2402000e  addiu       $v0, $zero, 0xE
    ctx->pc = 0x2ee25cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
label_2ee260:
    // 0x2ee260: 0x12620003  beq         $s3, $v0, . + 4 + (0x3 << 2)
label_2ee264:
    if (ctx->pc == 0x2EE264u) {
        ctx->pc = 0x2EE268u;
        goto label_2ee268;
    }
    ctx->pc = 0x2EE260u;
    {
        const bool branch_taken_0x2ee260 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 2));
        if (branch_taken_0x2ee260) {
            ctx->pc = 0x2EE270u;
            goto label_2ee270;
        }
    }
    ctx->pc = 0x2EE268u;
label_2ee268:
    // 0x2ee268: 0x1000006b  b           . + 4 + (0x6B << 2)
label_2ee26c:
    if (ctx->pc == 0x2EE26Cu) {
        ctx->pc = 0x2EE26Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EE268u;
        // 0x2ee26c: 0x3c020057  lui         $v0, 0x57 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EE270u;
        goto label_2ee270;
    }
    ctx->pc = 0x2EE268u;
    {
        const bool branch_taken_0x2ee268 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2EE26Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EE268u;
        // 0x2ee26c: 0x3c020057  lui         $v0, 0x57 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ee268) {
            ctx->pc = 0x2EE418u;
            goto label_2ee418;
        }
    }
    ctx->pc = 0x2EE270u;
label_2ee270:
    // 0x2ee270: 0xc2e92e8  jal         func_BA4BA0
label_2ee274:
    if (ctx->pc == 0x2EE274u) {
        ctx->pc = 0x2EE278u;
        goto label_2ee278;
    }
    ctx->pc = 0x2EE270u;
    SET_GPR_U32(ctx, 31, 0x2EE278u);
    ctx->pc = 0xBA4BA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBA4BA0u, 0x2EE270u, 0x2EE278u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2EE278u;
label_2ee278:
    // 0x2ee278: 0x1040016f  beqz        $v0, . + 4 + (0x16F << 2)
label_2ee27c:
    if (ctx->pc == 0x2EE27Cu) {
        ctx->pc = 0x2EE280u;
        goto label_2ee280;
    }
    ctx->pc = 0x2EE278u;
    {
        const bool branch_taken_0x2ee278 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2ee278) {
            ctx->pc = 0x2EE838u;
            goto label_2ee838;
        }
    }
    ctx->pc = 0x2EE280u;
label_2ee280:
    // 0x2ee280: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x2ee280u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
label_2ee284:
    // 0x2ee284: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x2ee284u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
label_2ee288:
    // 0x2ee288: 0x90441864  lbu         $a0, 0x1864($v0)
    ctx->pc = 0x2ee288u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 6244)));
label_2ee28c:
    // 0x2ee28c: 0x50830004  beql        $a0, $v1, . + 4 + (0x4 << 2)
label_2ee290:
    if (ctx->pc == 0x2EE290u) {
        ctx->pc = 0x2EE290u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EE28Cu;
        // 0x2ee290: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EE294u;
        goto label_2ee294;
    }
    ctx->pc = 0x2EE28Cu;
    {
        const bool branch_taken_0x2ee28c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x2ee28c) {
            ctx->pc = 0x2EE290u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2EE28Cu;
            // 0x2ee290: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2EE2A0u;
            goto label_2ee2a0;
        }
    }
    ctx->pc = 0x2EE294u;
label_2ee294:
    // 0x2ee294: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x2ee294u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
label_2ee298:
    // 0x2ee298: 0x82001a  div         $zero, $a0, $v0
    ctx->pc = 0x2ee298u;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 4);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
label_2ee29c:
    // 0x2ee29c: 0x2010  mfhi        $a0
    ctx->pc = 0x2ee29cu;
    SET_GPR_U64(ctx, 4, ctx->hi);
label_2ee2a0:
    // 0x2ee2a0: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x2ee2a0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
label_2ee2a4:
    // 0x2ee2a4: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x2ee2a4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
label_2ee2a8:
    // 0x2ee2a8: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x2ee2a8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_2ee2ac:
    // 0x2ee2ac: 0x2442dfb0  addiu       $v0, $v0, -0x2050
    ctx->pc = 0x2ee2acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294959024));
label_2ee2b0:
    // 0x2ee2b0: 0x31980  sll         $v1, $v1, 6
    ctx->pc = 0x2ee2b0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 6));
label_2ee2b4:
    // 0x2ee2b4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2ee2b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_2ee2b8:
    // 0x2ee2b8: 0x90420012  lbu         $v0, 0x12($v0)
    ctx->pc = 0x2ee2b8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 18)));
label_2ee2bc:
    // 0x2ee2bc: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x2ee2bcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
label_2ee2c0:
    // 0x2ee2c0: 0x1000009e  b           . + 4 + (0x9E << 2)
label_2ee2c4:
    if (ctx->pc == 0x2EE2C4u) {
        ctx->pc = 0x2EE2C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EE2C0u;
        // 0x2ee2c4: 0xa2420056  sb          $v0, 0x56($s2) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 18), 86), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EE2C8u;
        goto label_2ee2c8;
    }
    ctx->pc = 0x2EE2C0u;
    {
        const bool branch_taken_0x2ee2c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2EE2C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EE2C0u;
        // 0x2ee2c4: 0xa2420056  sb          $v0, 0x56($s2) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 18), 86), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ee2c0) {
            ctx->pc = 0x2EE53Cu;
            goto label_2ee53c;
        }
    }
    ctx->pc = 0x2EE2C8u;
label_2ee2c8:
    // 0x2ee2c8: 0x3c0200c8  lui         $v0, 0xC8
    ctx->pc = 0x2ee2c8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)200 << 16));
label_2ee2cc:
    // 0x2ee2cc: 0x9042e77d  lbu         $v0, -0x1883($v0)
    ctx->pc = 0x2ee2ccu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 4294961021)));
label_2ee2d0:
    // 0x2ee2d0: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x2ee2d0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
label_2ee2d4:
    // 0x2ee2d4: 0x10000099  b           . + 4 + (0x99 << 2)
label_2ee2d8:
    if (ctx->pc == 0x2EE2D8u) {
        ctx->pc = 0x2EE2D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EE2D4u;
        // 0x2ee2d8: 0xa2420056  sb          $v0, 0x56($s2) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 18), 86), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EE2DCu;
        goto label_2ee2dc;
    }
    ctx->pc = 0x2EE2D4u;
    {
        const bool branch_taken_0x2ee2d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2EE2D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EE2D4u;
        // 0x2ee2d8: 0xa2420056  sb          $v0, 0x56($s2) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 18), 86), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ee2d4) {
            ctx->pc = 0x2EE53Cu;
            goto label_2ee53c;
        }
    }
    ctx->pc = 0x2EE2DCu;
label_2ee2dc:
    // 0x2ee2dc: 0xc2f0128  jal         func_BC04A0
label_2ee2e0:
    if (ctx->pc == 0x2EE2E0u) {
        ctx->pc = 0x2EE2E4u;
        goto label_2ee2e4;
    }
    ctx->pc = 0x2EE2DCu;
    SET_GPR_U32(ctx, 31, 0x2EE2E4u);
    ctx->pc = 0xBC04A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBC04A0u, 0x2EE2DCu, 0x2EE2E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2EE2E4u;
label_2ee2e4:
    // 0x2ee2e4: 0x10400169  beqz        $v0, . + 4 + (0x169 << 2)
label_2ee2e8:
    if (ctx->pc == 0x2EE2E8u) {
        ctx->pc = 0x2EE2ECu;
        goto label_2ee2ec;
    }
    ctx->pc = 0x2EE2E4u;
    {
        const bool branch_taken_0x2ee2e4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2ee2e4) {
            ctx->pc = 0x2EE88Cu;
            goto label_2ee88c;
        }
    }
    ctx->pc = 0x2EE2ECu;
label_2ee2ec:
    // 0x2ee2ec: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x2ee2ecu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
label_2ee2f0:
    // 0x2ee2f0: 0x904215c2  lbu         $v0, 0x15C2($v0)
    ctx->pc = 0x2ee2f0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 5570)));
label_2ee2f4:
    // 0x2ee2f4: 0x50400015  beql        $v0, $zero, . + 4 + (0x15 << 2)
label_2ee2f8:
    if (ctx->pc == 0x2EE2F8u) {
        ctx->pc = 0x2EE2F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EE2F4u;
        // 0x2ee2f8: 0x92430056  lbu         $v1, 0x56($s2) (Delay Slot)
        SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 86)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EE2FCu;
        goto label_2ee2fc;
    }
    ctx->pc = 0x2EE2F4u;
    {
        const bool branch_taken_0x2ee2f4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2ee2f4) {
            ctx->pc = 0x2EE2F8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2EE2F4u;
            // 0x2ee2f8: 0x92430056  lbu         $v1, 0x56($s2) (Delay Slot)
            SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 86)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2EE34Cu;
            goto label_2ee34c;
        }
    }
    ctx->pc = 0x2EE2FCu;
label_2ee2fc:
    // 0x2ee2fc: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x2ee2fcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2ee300:
    // 0x2ee300: 0x50450003  beql        $v0, $a1, . + 4 + (0x3 << 2)
label_2ee304:
    if (ctx->pc == 0x2EE304u) {
        ctx->pc = 0x2EE304u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EE300u;
        // 0x2ee304: 0x24040064  addiu       $a0, $zero, 0x64 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EE308u;
        goto label_2ee308;
    }
    ctx->pc = 0x2EE300u;
    {
        const bool branch_taken_0x2ee300 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 5));
        if (branch_taken_0x2ee300) {
            ctx->pc = 0x2EE304u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2EE300u;
            // 0x2ee304: 0x24040064  addiu       $a0, $zero, 0x64 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2EE310u;
            goto label_2ee310;
        }
    }
    ctx->pc = 0x2EE308u;
label_2ee308:
    // 0x2ee308: 0x10000014  b           . + 4 + (0x14 << 2)
label_2ee30c:
    if (ctx->pc == 0x2EE30Cu) {
        ctx->pc = 0x2EE30Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EE308u;
        // 0x2ee30c: 0x3c020057  lui         $v0, 0x57 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EE310u;
        goto label_2ee310;
    }
    ctx->pc = 0x2EE308u;
    {
        const bool branch_taken_0x2ee308 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2EE30Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EE308u;
        // 0x2ee30c: 0x3c020057  lui         $v0, 0x57 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ee308) {
            ctx->pc = 0x2EE35Cu;
            goto label_2ee35c;
        }
    }
    ctx->pc = 0x2EE310u;
label_2ee310:
    // 0x2ee310: 0xc0534c8  jal         func_14D320
label_2ee314:
    if (ctx->pc == 0x2EE314u) {
        ctx->pc = 0x2EE318u;
        goto label_2ee318;
    }
    ctx->pc = 0x2EE310u;
    SET_GPR_U32(ctx, 31, 0x2EE318u);
    ctx->pc = 0x14D320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14D320u, 0x2EE310u, 0x2EE318u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2EE318u;
label_2ee318:
    // 0x2ee318: 0x3050ffff  andi        $s0, $v0, 0xFFFF
    ctx->pc = 0x2ee318u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_2ee31c:
    // 0x2ee31c: 0xc0534c8  jal         func_14D320
label_2ee320:
    if (ctx->pc == 0x2EE320u) {
        ctx->pc = 0x2EE320u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EE31Cu;
        // 0x2ee320: 0x24040064  addiu       $a0, $zero, 0x64 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EE324u;
        goto label_2ee324;
    }
    ctx->pc = 0x2EE31Cu;
    SET_GPR_U32(ctx, 31, 0x2EE324u);
    ctx->pc = 0x2EE320u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2EE31Cu;
    // 0x2ee320: 0x24040064  addiu       $a0, $zero, 0x64 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14D320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14D320u, 0x2EE31Cu, 0x2EE324u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2EE324u;
label_2ee324:
    // 0x2ee324: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x2ee324u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_2ee328:
    // 0x2ee328: 0x2021818  mult        $v1, $s0, $v0
    ctx->pc = 0x2ee328u;
    { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
label_2ee32c:
    // 0x2ee32c: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x2ee32cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_2ee330:
    // 0x2ee330: 0x62001a  div         $zero, $v1, $v0
    ctx->pc = 0x2ee330u;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 3);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
label_2ee334:
    // 0x2ee334: 0x2010  mfhi        $a0
    ctx->pc = 0x2ee334u;
    SET_GPR_U64(ctx, 4, ctx->hi);
label_2ee338:
    // 0x2ee338: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x2ee338u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2ee33c:
    // 0x2ee33c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2ee33cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2ee340:
    // 0x2ee340: 0x44180b  movn        $v1, $v0, $a0
    ctx->pc = 0x2ee340u;
    if (GPR_U64(ctx, 4) != 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 2));
label_2ee344:
    // 0x2ee344: 0x1000007d  b           . + 4 + (0x7D << 2)
label_2ee348:
    if (ctx->pc == 0x2EE348u) {
        ctx->pc = 0x2EE348u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EE344u;
        // 0x2ee348: 0xa2430056  sb          $v1, 0x56($s2) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 18), 86), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EE34Cu;
        goto label_2ee34c;
    }
    ctx->pc = 0x2EE344u;
    {
        const bool branch_taken_0x2ee344 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2EE348u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EE344u;
        // 0x2ee348: 0xa2430056  sb          $v1, 0x56($s2) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 18), 86), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ee344) {
            ctx->pc = 0x2EE53Cu;
            goto label_2ee53c;
        }
    }
    ctx->pc = 0x2EE34Cu;
label_2ee34c:
    // 0x2ee34c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2ee34cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2ee350:
    // 0x2ee350: 0x3100b  movn        $v0, $zero, $v1
    ctx->pc = 0x2ee350u;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 0));
label_2ee354:
    // 0x2ee354: 0x10000079  b           . + 4 + (0x79 << 2)
label_2ee358:
    if (ctx->pc == 0x2EE358u) {
        ctx->pc = 0x2EE358u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EE354u;
        // 0x2ee358: 0xa2420056  sb          $v0, 0x56($s2) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 18), 86), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EE35Cu;
        goto label_2ee35c;
    }
    ctx->pc = 0x2EE354u;
    {
        const bool branch_taken_0x2ee354 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2EE358u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EE354u;
        // 0x2ee358: 0xa2420056  sb          $v0, 0x56($s2) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 18), 86), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ee354) {
            ctx->pc = 0x2EE53Cu;
            goto label_2ee53c;
        }
    }
    ctx->pc = 0x2EE35Cu;
label_2ee35c:
    // 0x2ee35c: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x2ee35cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_2ee360:
    // 0x2ee360: 0x9044192c  lbu         $a0, 0x192C($v0)
    ctx->pc = 0x2ee360u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 6444)));
label_2ee364:
    // 0x2ee364: 0x5083001e  beql        $a0, $v1, . + 4 + (0x1E << 2)
label_2ee368:
    if (ctx->pc == 0x2EE368u) {
        ctx->pc = 0x2EE368u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EE364u;
        // 0x2ee368: 0x24040064  addiu       $a0, $zero, 0x64 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EE36Cu;
        goto label_2ee36c;
    }
    ctx->pc = 0x2EE364u;
    {
        const bool branch_taken_0x2ee364 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x2ee364) {
            ctx->pc = 0x2EE368u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2EE364u;
            // 0x2ee368: 0x24040064  addiu       $a0, $zero, 0x64 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2EE3E0u;
            goto label_2ee3e0;
        }
    }
    ctx->pc = 0x2EE36Cu;
label_2ee36c:
    // 0x2ee36c: 0x5085000d  beql        $a0, $a1, . + 4 + (0xD << 2)
label_2ee370:
    if (ctx->pc == 0x2EE370u) {
        ctx->pc = 0x2EE370u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EE36Cu;
        // 0x2ee370: 0x24040064  addiu       $a0, $zero, 0x64 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EE374u;
        goto label_2ee374;
    }
    ctx->pc = 0x2EE36Cu;
    {
        const bool branch_taken_0x2ee36c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 5));
        if (branch_taken_0x2ee36c) {
            ctx->pc = 0x2EE370u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2EE36Cu;
            // 0x2ee370: 0x24040064  addiu       $a0, $zero, 0x64 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2EE3A4u;
            goto label_2ee3a4;
        }
    }
    ctx->pc = 0x2EE374u;
label_2ee374:
    // 0x2ee374: 0x10800006  beqz        $a0, . + 4 + (0x6 << 2)
label_2ee378:
    if (ctx->pc == 0x2EE378u) {
        ctx->pc = 0x2EE37Cu;
        goto label_2ee37c;
    }
    ctx->pc = 0x2EE374u;
    {
        const bool branch_taken_0x2ee374 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x2ee374) {
            ctx->pc = 0x2EE390u;
            goto label_2ee390;
        }
    }
    ctx->pc = 0x2EE37Cu;
label_2ee37c:
    // 0x2ee37c: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x2ee37cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_2ee380:
    // 0x2ee380: 0x10820003  beq         $a0, $v0, . + 4 + (0x3 << 2)
label_2ee384:
    if (ctx->pc == 0x2EE384u) {
        ctx->pc = 0x2EE388u;
        goto label_2ee388;
    }
    ctx->pc = 0x2EE380u;
    {
        const bool branch_taken_0x2ee380 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x2ee380) {
            ctx->pc = 0x2EE390u;
            goto label_2ee390;
        }
    }
    ctx->pc = 0x2EE388u;
label_2ee388:
    // 0x2ee388: 0x1000006c  b           . + 4 + (0x6C << 2)
label_2ee38c:
    if (ctx->pc == 0x2EE38Cu) {
        ctx->pc = 0x2EE390u;
        goto label_2ee390;
    }
    ctx->pc = 0x2EE388u;
    {
        const bool branch_taken_0x2ee388 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2ee388) {
            ctx->pc = 0x2EE53Cu;
            goto label_2ee53c;
        }
    }
    ctx->pc = 0x2EE390u;
label_2ee390:
    // 0x2ee390: 0x92430056  lbu         $v1, 0x56($s2)
    ctx->pc = 0x2ee390u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 86)));
label_2ee394:
    // 0x2ee394: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2ee394u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2ee398:
    // 0x2ee398: 0x3100b  movn        $v0, $zero, $v1
    ctx->pc = 0x2ee398u;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 0));
label_2ee39c:
    // 0x2ee39c: 0x10000067  b           . + 4 + (0x67 << 2)
label_2ee3a0:
    if (ctx->pc == 0x2EE3A0u) {
        ctx->pc = 0x2EE3A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EE39Cu;
        // 0x2ee3a0: 0xa2420056  sb          $v0, 0x56($s2) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 18), 86), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EE3A4u;
        goto label_2ee3a4;
    }
    ctx->pc = 0x2EE39Cu;
    {
        const bool branch_taken_0x2ee39c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2EE3A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EE39Cu;
        // 0x2ee3a0: 0xa2420056  sb          $v0, 0x56($s2) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 18), 86), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ee39c) {
            ctx->pc = 0x2EE53Cu;
            goto label_2ee53c;
        }
    }
    ctx->pc = 0x2EE3A4u;
label_2ee3a4:
    // 0x2ee3a4: 0xc0534c8  jal         func_14D320
label_2ee3a8:
    if (ctx->pc == 0x2EE3A8u) {
        ctx->pc = 0x2EE3ACu;
        goto label_2ee3ac;
    }
    ctx->pc = 0x2EE3A4u;
    SET_GPR_U32(ctx, 31, 0x2EE3ACu);
    ctx->pc = 0x14D320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14D320u, 0x2EE3A4u, 0x2EE3ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2EE3ACu;
label_2ee3ac:
    // 0x2ee3ac: 0x3050ffff  andi        $s0, $v0, 0xFFFF
    ctx->pc = 0x2ee3acu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_2ee3b0:
    // 0x2ee3b0: 0xc0534c8  jal         func_14D320
label_2ee3b4:
    if (ctx->pc == 0x2EE3B4u) {
        ctx->pc = 0x2EE3B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EE3B0u;
        // 0x2ee3b4: 0x24040064  addiu       $a0, $zero, 0x64 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EE3B8u;
        goto label_2ee3b8;
    }
    ctx->pc = 0x2EE3B0u;
    SET_GPR_U32(ctx, 31, 0x2EE3B8u);
    ctx->pc = 0x2EE3B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2EE3B0u;
    // 0x2ee3b4: 0x24040064  addiu       $a0, $zero, 0x64 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14D320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14D320u, 0x2EE3B0u, 0x2EE3B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2EE3B8u;
label_2ee3b8:
    // 0x2ee3b8: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x2ee3b8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_2ee3bc:
    // 0x2ee3bc: 0x2021818  mult        $v1, $s0, $v0
    ctx->pc = 0x2ee3bcu;
    { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
label_2ee3c0:
    // 0x2ee3c0: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x2ee3c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_2ee3c4:
    // 0x2ee3c4: 0x62001a  div         $zero, $v1, $v0
    ctx->pc = 0x2ee3c4u;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 3);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
label_2ee3c8:
    // 0x2ee3c8: 0x2010  mfhi        $a0
    ctx->pc = 0x2ee3c8u;
    SET_GPR_U64(ctx, 4, ctx->hi);
label_2ee3cc:
    // 0x2ee3cc: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x2ee3ccu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2ee3d0:
    // 0x2ee3d0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2ee3d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2ee3d4:
    // 0x2ee3d4: 0x44180b  movn        $v1, $v0, $a0
    ctx->pc = 0x2ee3d4u;
    if (GPR_U64(ctx, 4) != 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 2));
label_2ee3d8:
    // 0x2ee3d8: 0x10000058  b           . + 4 + (0x58 << 2)
label_2ee3dc:
    if (ctx->pc == 0x2EE3DCu) {
        ctx->pc = 0x2EE3DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EE3D8u;
        // 0x2ee3dc: 0xa2430056  sb          $v1, 0x56($s2) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 18), 86), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EE3E0u;
        goto label_2ee3e0;
    }
    ctx->pc = 0x2EE3D8u;
    {
        const bool branch_taken_0x2ee3d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2EE3DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EE3D8u;
        // 0x2ee3dc: 0xa2430056  sb          $v1, 0x56($s2) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 18), 86), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ee3d8) {
            ctx->pc = 0x2EE53Cu;
            goto label_2ee53c;
        }
    }
    ctx->pc = 0x2EE3E0u;
label_2ee3e0:
    // 0x2ee3e0: 0xc0534c8  jal         func_14D320
label_2ee3e4:
    if (ctx->pc == 0x2EE3E4u) {
        ctx->pc = 0x2EE3E8u;
        goto label_2ee3e8;
    }
    ctx->pc = 0x2EE3E0u;
    SET_GPR_U32(ctx, 31, 0x2EE3E8u);
    ctx->pc = 0x14D320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14D320u, 0x2EE3E0u, 0x2EE3E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2EE3E8u;
label_2ee3e8:
    // 0x2ee3e8: 0x3050ffff  andi        $s0, $v0, 0xFFFF
    ctx->pc = 0x2ee3e8u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_2ee3ec:
    // 0x2ee3ec: 0xc0534c8  jal         func_14D320
label_2ee3f0:
    if (ctx->pc == 0x2EE3F0u) {
        ctx->pc = 0x2EE3F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EE3ECu;
        // 0x2ee3f0: 0x24040064  addiu       $a0, $zero, 0x64 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EE3F4u;
        goto label_2ee3f4;
    }
    ctx->pc = 0x2EE3ECu;
    SET_GPR_U32(ctx, 31, 0x2EE3F4u);
    ctx->pc = 0x2EE3F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2EE3ECu;
    // 0x2ee3f0: 0x24040064  addiu       $a0, $zero, 0x64 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14D320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14D320u, 0x2EE3ECu, 0x2EE3F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2EE3F4u;
label_2ee3f4:
    // 0x2ee3f4: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x2ee3f4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_2ee3f8:
    // 0x2ee3f8: 0x2021818  mult        $v1, $s0, $v0
    ctx->pc = 0x2ee3f8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
label_2ee3fc:
    // 0x2ee3fc: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x2ee3fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_2ee400:
    // 0x2ee400: 0x62001a  div         $zero, $v1, $v0
    ctx->pc = 0x2ee400u;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 3);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
label_2ee404:
    // 0x2ee404: 0x1810  mfhi        $v1
    ctx->pc = 0x2ee404u;
    SET_GPR_U64(ctx, 3, ctx->hi);
label_2ee408:
    // 0x2ee408: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2ee408u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2ee40c:
    // 0x2ee40c: 0x3100b  movn        $v0, $zero, $v1
    ctx->pc = 0x2ee40cu;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 0));
label_2ee410:
    // 0x2ee410: 0x1000004a  b           . + 4 + (0x4A << 2)
label_2ee414:
    if (ctx->pc == 0x2EE414u) {
        ctx->pc = 0x2EE414u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EE410u;
        // 0x2ee414: 0xa2420056  sb          $v0, 0x56($s2) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 18), 86), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EE418u;
        goto label_2ee418;
    }
    ctx->pc = 0x2EE410u;
    {
        const bool branch_taken_0x2ee410 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2EE414u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EE410u;
        // 0x2ee414: 0xa2420056  sb          $v0, 0x56($s2) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 18), 86), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ee410) {
            ctx->pc = 0x2EE53Cu;
            goto label_2ee53c;
        }
    }
    ctx->pc = 0x2EE418u;
label_2ee418:
    // 0x2ee418: 0x904215c2  lbu         $v0, 0x15C2($v0)
    ctx->pc = 0x2ee418u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 5570)));
label_2ee41c:
    // 0x2ee41c: 0x50400015  beql        $v0, $zero, . + 4 + (0x15 << 2)
label_2ee420:
    if (ctx->pc == 0x2EE420u) {
        ctx->pc = 0x2EE420u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EE41Cu;
        // 0x2ee420: 0x92430056  lbu         $v1, 0x56($s2) (Delay Slot)
        SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 86)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EE424u;
        goto label_2ee424;
    }
    ctx->pc = 0x2EE41Cu;
    {
        const bool branch_taken_0x2ee41c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2ee41c) {
            ctx->pc = 0x2EE420u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2EE41Cu;
            // 0x2ee420: 0x92430056  lbu         $v1, 0x56($s2) (Delay Slot)
            SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 86)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2EE474u;
            goto label_2ee474;
        }
    }
    ctx->pc = 0x2EE424u;
label_2ee424:
    // 0x2ee424: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x2ee424u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2ee428:
    // 0x2ee428: 0x50450003  beql        $v0, $a1, . + 4 + (0x3 << 2)
label_2ee42c:
    if (ctx->pc == 0x2EE42Cu) {
        ctx->pc = 0x2EE42Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EE428u;
        // 0x2ee42c: 0x24040064  addiu       $a0, $zero, 0x64 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EE430u;
        goto label_2ee430;
    }
    ctx->pc = 0x2EE428u;
    {
        const bool branch_taken_0x2ee428 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 5));
        if (branch_taken_0x2ee428) {
            ctx->pc = 0x2EE42Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2EE428u;
            // 0x2ee42c: 0x24040064  addiu       $a0, $zero, 0x64 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2EE438u;
            goto label_2ee438;
        }
    }
    ctx->pc = 0x2EE430u;
label_2ee430:
    // 0x2ee430: 0x10000014  b           . + 4 + (0x14 << 2)
label_2ee434:
    if (ctx->pc == 0x2EE434u) {
        ctx->pc = 0x2EE434u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EE430u;
        // 0x2ee434: 0x3c020057  lui         $v0, 0x57 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EE438u;
        goto label_2ee438;
    }
    ctx->pc = 0x2EE430u;
    {
        const bool branch_taken_0x2ee430 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2EE434u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EE430u;
        // 0x2ee434: 0x3c020057  lui         $v0, 0x57 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ee430) {
            ctx->pc = 0x2EE484u;
            goto label_2ee484;
        }
    }
    ctx->pc = 0x2EE438u;
label_2ee438:
    // 0x2ee438: 0xc0534c8  jal         func_14D320
label_2ee43c:
    if (ctx->pc == 0x2EE43Cu) {
        ctx->pc = 0x2EE440u;
        goto label_2ee440;
    }
    ctx->pc = 0x2EE438u;
    SET_GPR_U32(ctx, 31, 0x2EE440u);
    ctx->pc = 0x14D320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14D320u, 0x2EE438u, 0x2EE440u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2EE440u;
label_2ee440:
    // 0x2ee440: 0x3050ffff  andi        $s0, $v0, 0xFFFF
    ctx->pc = 0x2ee440u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_2ee444:
    // 0x2ee444: 0xc0534c8  jal         func_14D320
label_2ee448:
    if (ctx->pc == 0x2EE448u) {
        ctx->pc = 0x2EE448u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EE444u;
        // 0x2ee448: 0x24040064  addiu       $a0, $zero, 0x64 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EE44Cu;
        goto label_2ee44c;
    }
    ctx->pc = 0x2EE444u;
    SET_GPR_U32(ctx, 31, 0x2EE44Cu);
    ctx->pc = 0x2EE448u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2EE444u;
    // 0x2ee448: 0x24040064  addiu       $a0, $zero, 0x64 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14D320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14D320u, 0x2EE444u, 0x2EE44Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2EE44Cu;
label_2ee44c:
    // 0x2ee44c: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x2ee44cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_2ee450:
    // 0x2ee450: 0x2021818  mult        $v1, $s0, $v0
    ctx->pc = 0x2ee450u;
    { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
label_2ee454:
    // 0x2ee454: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x2ee454u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_2ee458:
    // 0x2ee458: 0x62001a  div         $zero, $v1, $v0
    ctx->pc = 0x2ee458u;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 3);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
label_2ee45c:
    // 0x2ee45c: 0x2010  mfhi        $a0
    ctx->pc = 0x2ee45cu;
    SET_GPR_U64(ctx, 4, ctx->hi);
label_2ee460:
    // 0x2ee460: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x2ee460u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2ee464:
    // 0x2ee464: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2ee464u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2ee468:
    // 0x2ee468: 0x44180b  movn        $v1, $v0, $a0
    ctx->pc = 0x2ee468u;
    if (GPR_U64(ctx, 4) != 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 2));
label_2ee46c:
    // 0x2ee46c: 0x10000033  b           . + 4 + (0x33 << 2)
label_2ee470:
    if (ctx->pc == 0x2EE470u) {
        ctx->pc = 0x2EE470u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EE46Cu;
        // 0x2ee470: 0xa2430056  sb          $v1, 0x56($s2) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 18), 86), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EE474u;
        goto label_2ee474;
    }
    ctx->pc = 0x2EE46Cu;
    {
        const bool branch_taken_0x2ee46c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2EE470u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EE46Cu;
        // 0x2ee470: 0xa2430056  sb          $v1, 0x56($s2) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 18), 86), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ee46c) {
            ctx->pc = 0x2EE53Cu;
            goto label_2ee53c;
        }
    }
    ctx->pc = 0x2EE474u;
label_2ee474:
    // 0x2ee474: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2ee474u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2ee478:
    // 0x2ee478: 0x3100b  movn        $v0, $zero, $v1
    ctx->pc = 0x2ee478u;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 0));
label_2ee47c:
    // 0x2ee47c: 0x1000002f  b           . + 4 + (0x2F << 2)
label_2ee480:
    if (ctx->pc == 0x2EE480u) {
        ctx->pc = 0x2EE480u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EE47Cu;
        // 0x2ee480: 0xa2420056  sb          $v0, 0x56($s2) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 18), 86), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EE484u;
        goto label_2ee484;
    }
    ctx->pc = 0x2EE47Cu;
    {
        const bool branch_taken_0x2ee47c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2EE480u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EE47Cu;
        // 0x2ee480: 0xa2420056  sb          $v0, 0x56($s2) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 18), 86), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ee47c) {
            ctx->pc = 0x2EE53Cu;
            goto label_2ee53c;
        }
    }
    ctx->pc = 0x2EE484u;
label_2ee484:
    // 0x2ee484: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x2ee484u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_2ee488:
    // 0x2ee488: 0x9044192c  lbu         $a0, 0x192C($v0)
    ctx->pc = 0x2ee488u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 6444)));
label_2ee48c:
    // 0x2ee48c: 0x5083001e  beql        $a0, $v1, . + 4 + (0x1E << 2)
label_2ee490:
    if (ctx->pc == 0x2EE490u) {
        ctx->pc = 0x2EE490u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EE48Cu;
        // 0x2ee490: 0x24040064  addiu       $a0, $zero, 0x64 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EE494u;
        goto label_2ee494;
    }
    ctx->pc = 0x2EE48Cu;
    {
        const bool branch_taken_0x2ee48c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x2ee48c) {
            ctx->pc = 0x2EE490u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2EE48Cu;
            // 0x2ee490: 0x24040064  addiu       $a0, $zero, 0x64 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2EE508u;
            goto label_2ee508;
        }
    }
    ctx->pc = 0x2EE494u;
label_2ee494:
    // 0x2ee494: 0x5085000d  beql        $a0, $a1, . + 4 + (0xD << 2)
label_2ee498:
    if (ctx->pc == 0x2EE498u) {
        ctx->pc = 0x2EE498u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EE494u;
        // 0x2ee498: 0x24040064  addiu       $a0, $zero, 0x64 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EE49Cu;
        goto label_2ee49c;
    }
    ctx->pc = 0x2EE494u;
    {
        const bool branch_taken_0x2ee494 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 5));
        if (branch_taken_0x2ee494) {
            ctx->pc = 0x2EE498u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2EE494u;
            // 0x2ee498: 0x24040064  addiu       $a0, $zero, 0x64 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2EE4CCu;
            goto label_2ee4cc;
        }
    }
    ctx->pc = 0x2EE49Cu;
label_2ee49c:
    // 0x2ee49c: 0x10800006  beqz        $a0, . + 4 + (0x6 << 2)
label_2ee4a0:
    if (ctx->pc == 0x2EE4A0u) {
        ctx->pc = 0x2EE4A4u;
        goto label_2ee4a4;
    }
    ctx->pc = 0x2EE49Cu;
    {
        const bool branch_taken_0x2ee49c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x2ee49c) {
            ctx->pc = 0x2EE4B8u;
            goto label_2ee4b8;
        }
    }
    ctx->pc = 0x2EE4A4u;
label_2ee4a4:
    // 0x2ee4a4: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x2ee4a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_2ee4a8:
    // 0x2ee4a8: 0x10820003  beq         $a0, $v0, . + 4 + (0x3 << 2)
label_2ee4ac:
    if (ctx->pc == 0x2EE4ACu) {
        ctx->pc = 0x2EE4B0u;
        goto label_2ee4b0;
    }
    ctx->pc = 0x2EE4A8u;
    {
        const bool branch_taken_0x2ee4a8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x2ee4a8) {
            ctx->pc = 0x2EE4B8u;
            goto label_2ee4b8;
        }
    }
    ctx->pc = 0x2EE4B0u;
label_2ee4b0:
    // 0x2ee4b0: 0x10000022  b           . + 4 + (0x22 << 2)
label_2ee4b4:
    if (ctx->pc == 0x2EE4B4u) {
        ctx->pc = 0x2EE4B8u;
        goto label_2ee4b8;
    }
    ctx->pc = 0x2EE4B0u;
    {
        const bool branch_taken_0x2ee4b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2ee4b0) {
            ctx->pc = 0x2EE53Cu;
            goto label_2ee53c;
        }
    }
    ctx->pc = 0x2EE4B8u;
label_2ee4b8:
    // 0x2ee4b8: 0x92430056  lbu         $v1, 0x56($s2)
    ctx->pc = 0x2ee4b8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 86)));
label_2ee4bc:
    // 0x2ee4bc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2ee4bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2ee4c0:
    // 0x2ee4c0: 0x3100b  movn        $v0, $zero, $v1
    ctx->pc = 0x2ee4c0u;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 0));
label_2ee4c4:
    // 0x2ee4c4: 0x1000001d  b           . + 4 + (0x1D << 2)
label_2ee4c8:
    if (ctx->pc == 0x2EE4C8u) {
        ctx->pc = 0x2EE4C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EE4C4u;
        // 0x2ee4c8: 0xa2420056  sb          $v0, 0x56($s2) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 18), 86), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EE4CCu;
        goto label_2ee4cc;
    }
    ctx->pc = 0x2EE4C4u;
    {
        const bool branch_taken_0x2ee4c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2EE4C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EE4C4u;
        // 0x2ee4c8: 0xa2420056  sb          $v0, 0x56($s2) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 18), 86), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ee4c4) {
            ctx->pc = 0x2EE53Cu;
            goto label_2ee53c;
        }
    }
    ctx->pc = 0x2EE4CCu;
label_2ee4cc:
    // 0x2ee4cc: 0xc0534c8  jal         func_14D320
label_2ee4d0:
    if (ctx->pc == 0x2EE4D0u) {
        ctx->pc = 0x2EE4D4u;
        goto label_2ee4d4;
    }
    ctx->pc = 0x2EE4CCu;
    SET_GPR_U32(ctx, 31, 0x2EE4D4u);
    ctx->pc = 0x14D320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14D320u, 0x2EE4CCu, 0x2EE4D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2EE4D4u;
label_2ee4d4:
    // 0x2ee4d4: 0x3050ffff  andi        $s0, $v0, 0xFFFF
    ctx->pc = 0x2ee4d4u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_2ee4d8:
    // 0x2ee4d8: 0xc0534c8  jal         func_14D320
label_2ee4dc:
    if (ctx->pc == 0x2EE4DCu) {
        ctx->pc = 0x2EE4DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EE4D8u;
        // 0x2ee4dc: 0x24040064  addiu       $a0, $zero, 0x64 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EE4E0u;
        goto label_2ee4e0;
    }
    ctx->pc = 0x2EE4D8u;
    SET_GPR_U32(ctx, 31, 0x2EE4E0u);
    ctx->pc = 0x2EE4DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2EE4D8u;
    // 0x2ee4dc: 0x24040064  addiu       $a0, $zero, 0x64 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14D320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14D320u, 0x2EE4D8u, 0x2EE4E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2EE4E0u;
label_2ee4e0:
    // 0x2ee4e0: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x2ee4e0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_2ee4e4:
    // 0x2ee4e4: 0x2021818  mult        $v1, $s0, $v0
    ctx->pc = 0x2ee4e4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
label_2ee4e8:
    // 0x2ee4e8: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x2ee4e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_2ee4ec:
    // 0x2ee4ec: 0x62001a  div         $zero, $v1, $v0
    ctx->pc = 0x2ee4ecu;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 3);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
label_2ee4f0:
    // 0x2ee4f0: 0x2010  mfhi        $a0
    ctx->pc = 0x2ee4f0u;
    SET_GPR_U64(ctx, 4, ctx->hi);
label_2ee4f4:
    // 0x2ee4f4: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x2ee4f4u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2ee4f8:
    // 0x2ee4f8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2ee4f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2ee4fc:
    // 0x2ee4fc: 0x44180b  movn        $v1, $v0, $a0
    ctx->pc = 0x2ee4fcu;
    if (GPR_U64(ctx, 4) != 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 2));
label_2ee500:
    // 0x2ee500: 0x1000000e  b           . + 4 + (0xE << 2)
label_2ee504:
    if (ctx->pc == 0x2EE504u) {
        ctx->pc = 0x2EE504u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EE500u;
        // 0x2ee504: 0xa2430056  sb          $v1, 0x56($s2) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 18), 86), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EE508u;
        goto label_2ee508;
    }
    ctx->pc = 0x2EE500u;
    {
        const bool branch_taken_0x2ee500 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2EE504u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EE500u;
        // 0x2ee504: 0xa2430056  sb          $v1, 0x56($s2) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 18), 86), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ee500) {
            ctx->pc = 0x2EE53Cu;
            goto label_2ee53c;
        }
    }
    ctx->pc = 0x2EE508u;
label_2ee508:
    // 0x2ee508: 0xc0534c8  jal         func_14D320
label_2ee50c:
    if (ctx->pc == 0x2EE50Cu) {
        ctx->pc = 0x2EE510u;
        goto label_2ee510;
    }
    ctx->pc = 0x2EE508u;
    SET_GPR_U32(ctx, 31, 0x2EE510u);
    ctx->pc = 0x14D320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14D320u, 0x2EE508u, 0x2EE510u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2EE510u;
label_2ee510:
    // 0x2ee510: 0x3050ffff  andi        $s0, $v0, 0xFFFF
    ctx->pc = 0x2ee510u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_2ee514:
    // 0x2ee514: 0xc0534c8  jal         func_14D320
label_2ee518:
    if (ctx->pc == 0x2EE518u) {
        ctx->pc = 0x2EE518u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EE514u;
        // 0x2ee518: 0x24040064  addiu       $a0, $zero, 0x64 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EE51Cu;
        goto label_2ee51c;
    }
    ctx->pc = 0x2EE514u;
    SET_GPR_U32(ctx, 31, 0x2EE51Cu);
    ctx->pc = 0x2EE518u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2EE514u;
    // 0x2ee518: 0x24040064  addiu       $a0, $zero, 0x64 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14D320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14D320u, 0x2EE514u, 0x2EE51Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2EE51Cu;
label_2ee51c:
    // 0x2ee51c: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x2ee51cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_2ee520:
    // 0x2ee520: 0x2021818  mult        $v1, $s0, $v0
    ctx->pc = 0x2ee520u;
    { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
label_2ee524:
    // 0x2ee524: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x2ee524u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_2ee528:
    // 0x2ee528: 0x62001a  div         $zero, $v1, $v0
    ctx->pc = 0x2ee528u;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 3);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
label_2ee52c:
    // 0x2ee52c: 0x1810  mfhi        $v1
    ctx->pc = 0x2ee52cu;
    SET_GPR_U64(ctx, 3, ctx->hi);
label_2ee530:
    // 0x2ee530: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2ee530u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2ee534:
    // 0x2ee534: 0x3100b  movn        $v0, $zero, $v1
    ctx->pc = 0x2ee534u;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 0));
label_2ee538:
    // 0x2ee538: 0xa2420056  sb          $v0, 0x56($s2)
    ctx->pc = 0x2ee538u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 86), (uint8_t)GPR_U32(ctx, 2));
label_2ee53c:
    // 0x2ee53c: 0xc262228  jal         func_9888A0
label_2ee540:
    if (ctx->pc == 0x2EE540u) {
        ctx->pc = 0x2EE544u;
        goto label_2ee544;
    }
    ctx->pc = 0x2EE53Cu;
    SET_GPR_U32(ctx, 31, 0x2EE544u);
    ctx->pc = 0x9888A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x9888A0u, 0x2EE53Cu, 0x2EE544u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2EE544u;
label_2ee544:
    // 0x2ee544: 0x10400011  beqz        $v0, . + 4 + (0x11 << 2)
label_2ee548:
    if (ctx->pc == 0x2EE548u) {
        ctx->pc = 0x2EE54Cu;
        goto label_2ee54c;
    }
    ctx->pc = 0x2EE544u;
    {
        const bool branch_taken_0x2ee544 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2ee544) {
            ctx->pc = 0x2EE58Cu;
            goto label_2ee58c;
        }
    }
    ctx->pc = 0x2EE54Cu;
label_2ee54c:
    // 0x2ee54c: 0xc262240  jal         func_988900
label_2ee550:
    if (ctx->pc == 0x2EE550u) {
        ctx->pc = 0x2EE554u;
        goto label_2ee554;
    }
    ctx->pc = 0x2EE54Cu;
    SET_GPR_U32(ctx, 31, 0x2EE554u);
    ctx->pc = 0x988900u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x988900u, 0x2EE54Cu, 0x2EE554u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2EE554u;
label_2ee554:
    // 0x2ee554: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x2ee554u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_2ee558:
    // 0x2ee558: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x2ee558u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
label_2ee55c:
    // 0x2ee55c: 0x10620008  beq         $v1, $v0, . + 4 + (0x8 << 2)
label_2ee560:
    if (ctx->pc == 0x2EE560u) {
        ctx->pc = 0x2EE564u;
        goto label_2ee564;
    }
    ctx->pc = 0x2EE55Cu;
    {
        const bool branch_taken_0x2ee55c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2ee55c) {
            ctx->pc = 0x2EE580u;
            goto label_2ee580;
        }
    }
    ctx->pc = 0x2EE564u;
label_2ee564:
    // 0x2ee564: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x2ee564u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_2ee568:
    // 0x2ee568: 0x10620005  beq         $v1, $v0, . + 4 + (0x5 << 2)
label_2ee56c:
    if (ctx->pc == 0x2EE56Cu) {
        ctx->pc = 0x2EE570u;
        goto label_2ee570;
    }
    ctx->pc = 0x2EE568u;
    {
        const bool branch_taken_0x2ee568 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2ee568) {
            ctx->pc = 0x2EE580u;
            goto label_2ee580;
        }
    }
    ctx->pc = 0x2EE570u;
label_2ee570:
    // 0x2ee570: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
label_2ee574:
    if (ctx->pc == 0x2EE574u) {
        ctx->pc = 0x2EE578u;
        goto label_2ee578;
    }
    ctx->pc = 0x2EE570u;
    {
        const bool branch_taken_0x2ee570 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x2ee570) {
            ctx->pc = 0x2EE580u;
            goto label_2ee580;
        }
    }
    ctx->pc = 0x2EE578u;
label_2ee578:
    // 0x2ee578: 0x10000004  b           . + 4 + (0x4 << 2)
label_2ee57c:
    if (ctx->pc == 0x2EE57Cu) {
        ctx->pc = 0x2EE580u;
        goto label_2ee580;
    }
    ctx->pc = 0x2EE578u;
    {
        const bool branch_taken_0x2ee578 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2ee578) {
            ctx->pc = 0x2EE58Cu;
            goto label_2ee58c;
        }
    }
    ctx->pc = 0x2EE580u;
label_2ee580:
    // 0x2ee580: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x2ee580u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
label_2ee584:
    // 0x2ee584: 0x90421eb0  lbu         $v0, 0x1EB0($v0)
    ctx->pc = 0x2ee584u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 7856)));
label_2ee588:
    // 0x2ee588: 0xa2420056  sb          $v0, 0x56($s2)
    ctx->pc = 0x2ee588u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 86), (uint8_t)GPR_U32(ctx, 2));
label_2ee58c:
    // 0x2ee58c: 0xc0b0b5c  jal         func_2C2D70
label_2ee590:
    if (ctx->pc == 0x2EE590u) {
        ctx->pc = 0x2EE594u;
        goto label_2ee594;
    }
    ctx->pc = 0x2EE58Cu;
    SET_GPR_U32(ctx, 31, 0x2EE594u);
    ctx->pc = 0x2C2D70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C2D70u, 0x2EE58Cu, 0x2EE594u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2EE594u;
label_2ee594:
    // 0x2ee594: 0x504000c1  beql        $v0, $zero, . + 4 + (0xC1 << 2)
label_2ee598:
    if (ctx->pc == 0x2EE598u) {
        ctx->pc = 0x2EE598u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EE594u;
        // 0x2ee598: 0x92420056  lbu         $v0, 0x56($s2) (Delay Slot)
        SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 86)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EE59Cu;
        goto label_2ee59c;
    }
    ctx->pc = 0x2EE594u;
    {
        const bool branch_taken_0x2ee594 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2ee594) {
            ctx->pc = 0x2EE598u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2EE594u;
            // 0x2ee598: 0x92420056  lbu         $v0, 0x56($s2) (Delay Slot)
            SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 86)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2EE89Cu;
            goto label_2ee89c;
        }
    }
    ctx->pc = 0x2EE59Cu;
label_2ee59c:
    // 0x2ee59c: 0x92420056  lbu         $v0, 0x56($s2)
    ctx->pc = 0x2ee59cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 86)));
label_2ee5a0:
    // 0x2ee5a0: 0x521821  addu        $v1, $v0, $s2
    ctx->pc = 0x2ee5a0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
label_2ee5a4:
    // 0x2ee5a4: 0x90620034  lbu         $v0, 0x34($v1)
    ctx->pc = 0x2ee5a4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 52)));
label_2ee5a8:
    // 0x2ee5a8: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x2ee5a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_2ee5ac:
    // 0x2ee5ac: 0xa0620034  sb          $v0, 0x34($v1)
    ctx->pc = 0x2ee5acu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 52), (uint8_t)GPR_U32(ctx, 2));
label_2ee5b0:
    // 0x2ee5b0: 0x92420056  lbu         $v0, 0x56($s2)
    ctx->pc = 0x2ee5b0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 86)));
label_2ee5b4:
    // 0x2ee5b4: 0x522821  addu        $a1, $v0, $s2
    ctx->pc = 0x2ee5b4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
label_2ee5b8:
    // 0x2ee5b8: 0x90a30036  lbu         $v1, 0x36($a1)
    ctx->pc = 0x2ee5b8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 54)));
label_2ee5bc:
    // 0x2ee5bc: 0x90a20034  lbu         $v0, 0x34($a1)
    ctx->pc = 0x2ee5bcu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 52)));
label_2ee5c0:
    // 0x2ee5c0: 0x43001b  divu        $zero, $v0, $v1
    ctx->pc = 0x2ee5c0u;
    { uint32_t divisor = GPR_U32(ctx, 3); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,2); } }
label_2ee5c4:
    // 0x2ee5c4: 0x2010  mfhi        $a0
    ctx->pc = 0x2ee5c4u;
    SET_GPR_U64(ctx, 4, ctx->hi);
label_2ee5c8:
    // 0x2ee5c8: 0x3c02004f  lui         $v0, 0x4F
    ctx->pc = 0x2ee5c8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)79 << 16));
label_2ee5cc:
    // 0x2ee5cc: 0x24030009  addiu       $v1, $zero, 0x9
    ctx->pc = 0x2ee5ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
label_2ee5d0:
    // 0x2ee5d0: 0xa0a40034  sb          $a0, 0x34($a1)
    ctx->pc = 0x2ee5d0u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 52), (uint8_t)GPR_U32(ctx, 4));
label_2ee5d4:
    // 0x2ee5d4: 0x92440056  lbu         $a0, 0x56($s2)
    ctx->pc = 0x2ee5d4u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 86)));
label_2ee5d8:
    // 0x2ee5d8: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x2ee5d8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_2ee5dc:
    // 0x2ee5dc: 0x922821  addu        $a1, $a0, $s2
    ctx->pc = 0x2ee5dcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 18)));
label_2ee5e0:
    // 0x2ee5e0: 0x8ca40038  lw          $a0, 0x38($a1)
    ctx->pc = 0x2ee5e0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 56)));
label_2ee5e4:
    // 0x2ee5e4: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x2ee5e4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
label_2ee5e8:
    // 0x2ee5e8: 0xaca40038  sw          $a0, 0x38($a1)
    ctx->pc = 0x2ee5e8u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 56), GPR_U32(ctx, 4));
label_2ee5ec:
    // 0x2ee5ec: 0xae400028  sw          $zero, 0x28($s2)
    ctx->pc = 0x2ee5ecu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 40), GPR_U32(ctx, 0));
label_2ee5f0:
    // 0x2ee5f0: 0xa2400057  sb          $zero, 0x57($s2)
    ctx->pc = 0x2ee5f0u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 87), (uint8_t)GPR_U32(ctx, 0));
label_2ee5f4:
    // 0x2ee5f4: 0xae400008  sw          $zero, 0x8($s2)
    ctx->pc = 0x2ee5f4u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 8), GPR_U32(ctx, 0));
label_2ee5f8:
    // 0x2ee5f8: 0xae40000c  sw          $zero, 0xC($s2)
    ctx->pc = 0x2ee5f8u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 12), GPR_U32(ctx, 0));
label_2ee5fc:
    // 0x2ee5fc: 0xae400010  sw          $zero, 0x10($s2)
    ctx->pc = 0x2ee5fcu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 16), GPR_U32(ctx, 0));
label_2ee600:
    // 0x2ee600: 0xae400014  sw          $zero, 0x14($s2)
    ctx->pc = 0x2ee600u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 20), GPR_U32(ctx, 0));
label_2ee604:
    // 0x2ee604: 0xae400018  sw          $zero, 0x18($s2)
    ctx->pc = 0x2ee604u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 24), GPR_U32(ctx, 0));
label_2ee608:
    // 0x2ee608: 0xae40001c  sw          $zero, 0x1C($s2)
    ctx->pc = 0x2ee608u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 28), GPR_U32(ctx, 0));
label_2ee60c:
    // 0x2ee60c: 0xae400020  sw          $zero, 0x20($s2)
    ctx->pc = 0x2ee60cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 32), GPR_U32(ctx, 0));
label_2ee610:
    // 0x2ee610: 0xae400024  sw          $zero, 0x24($s2)
    ctx->pc = 0x2ee610u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 36), GPR_U32(ctx, 0));
label_2ee614:
    // 0x2ee614: 0xae400000  sw          $zero, 0x0($s2)
    ctx->pc = 0x2ee614u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 0));
label_2ee618:
    // 0x2ee618: 0x8c420a50  lw          $v0, 0xA50($v0)
    ctx->pc = 0x2ee618u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 2640)));
label_2ee61c:
    // 0x2ee61c: 0x54430018  bnel        $v0, $v1, . + 4 + (0x18 << 2)
label_2ee620:
    if (ctx->pc == 0x2EE620u) {
        ctx->pc = 0x2EE620u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EE61Cu;
        // 0x2ee620: 0x24020005  addiu       $v0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EE624u;
        goto label_2ee624;
    }
    ctx->pc = 0x2EE61Cu;
    {
        const bool branch_taken_0x2ee61c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x2ee61c) {
            ctx->pc = 0x2EE620u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2EE61Cu;
            // 0x2ee620: 0x24020005  addiu       $v0, $zero, 0x5 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2EE680u;
            goto label_2ee680;
        }
    }
    ctx->pc = 0x2EE624u;
label_2ee624:
    // 0x2ee624: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x2ee624u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_2ee628:
    // 0x2ee628: 0x28410008  slti        $at, $v0, 0x8
    ctx->pc = 0x2ee628u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)8) ? 1 : 0);
label_2ee62c:
    // 0x2ee62c: 0x10200042  beqz        $at, . + 4 + (0x42 << 2)
label_2ee630:
    if (ctx->pc == 0x2EE630u) {
        ctx->pc = 0x2EE634u;
        goto label_2ee634;
    }
    ctx->pc = 0x2EE62Cu;
    {
        const bool branch_taken_0x2ee62c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2ee62c) {
            ctx->pc = 0x2EE738u;
            goto label_2ee738;
        }
    }
    ctx->pc = 0x2EE634u;
label_2ee634:
    // 0x2ee634: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2ee634u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2ee638:
    // 0x2ee638: 0x240182d  daddu       $v1, $s2, $zero
    ctx->pc = 0x2ee638u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_2ee63c:
    // 0x2ee63c: 0x8c620008  lw          $v0, 0x8($v1)
    ctx->pc = 0x2ee63cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
label_2ee640:
    // 0x2ee640: 0x5440000a  bnel        $v0, $zero, . + 4 + (0xA << 2)
label_2ee644:
    if (ctx->pc == 0x2EE644u) {
        ctx->pc = 0x2EE644u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EE640u;
        // 0x2ee644: 0x24840001  addiu       $a0, $a0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EE648u;
        goto label_2ee648;
    }
    ctx->pc = 0x2EE640u;
    {
        const bool branch_taken_0x2ee640 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2ee640) {
            ctx->pc = 0x2EE644u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2EE640u;
            // 0x2ee644: 0x24840001  addiu       $a0, $a0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2EE66Cu;
            goto label_2ee66c;
        }
    }
    ctx->pc = 0x2EE648u;
label_2ee648:
    // 0x2ee648: 0x41080  sll         $v0, $a0, 2
    ctx->pc = 0x2ee648u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_2ee64c:
    // 0x2ee64c: 0x3c03002f  lui         $v1, 0x2F
    ctx->pc = 0x2ee64cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)47 << 16));
label_2ee650:
    // 0x2ee650: 0x2463cdd0  addiu       $v1, $v1, -0x3230
    ctx->pc = 0x2ee650u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294954448));
label_2ee654:
    // 0x2ee654: 0x521021  addu        $v0, $v0, $s2
    ctx->pc = 0x2ee654u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
label_2ee658:
    // 0x2ee658: 0xac430008  sw          $v1, 0x8($v0)
    ctx->pc = 0x2ee658u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 3));
label_2ee65c:
    // 0x2ee65c: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x2ee65cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_2ee660:
    // 0x2ee660: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x2ee660u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_2ee664:
    // 0x2ee664: 0x10000034  b           . + 4 + (0x34 << 2)
label_2ee668:
    if (ctx->pc == 0x2EE668u) {
        ctx->pc = 0x2EE668u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EE664u;
        // 0x2ee668: 0xae420000  sw          $v0, 0x0($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EE66Cu;
        goto label_2ee66c;
    }
    ctx->pc = 0x2EE664u;
    {
        const bool branch_taken_0x2ee664 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2EE668u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EE664u;
        // 0x2ee668: 0xae420000  sw          $v0, 0x0($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ee664) {
            ctx->pc = 0x2EE738u;
            goto label_2ee738;
        }
    }
    ctx->pc = 0x2EE66Cu;
label_2ee66c:
    // 0x2ee66c: 0x28820008  slti        $v0, $a0, 0x8
    ctx->pc = 0x2ee66cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)8) ? 1 : 0);
label_2ee670:
    // 0x2ee670: 0x1440fff2  bnez        $v0, . + 4 + (-0xE << 2)
label_2ee674:
    if (ctx->pc == 0x2EE674u) {
        ctx->pc = 0x2EE674u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EE670u;
        // 0x2ee674: 0x24630004  addiu       $v1, $v1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EE678u;
        goto label_2ee678;
    }
    ctx->pc = 0x2EE670u;
    {
        const bool branch_taken_0x2ee670 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2EE674u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EE670u;
        // 0x2ee674: 0x24630004  addiu       $v1, $v1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ee670) {
            ctx->pc = 0x2EE63Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2ee63c;
        }
    }
    ctx->pc = 0x2EE678u;
label_2ee678:
    // 0x2ee678: 0x1000002f  b           . + 4 + (0x2F << 2)
label_2ee67c:
    if (ctx->pc == 0x2EE67Cu) {
        ctx->pc = 0x2EE680u;
        goto label_2ee680;
    }
    ctx->pc = 0x2EE678u;
    {
        const bool branch_taken_0x2ee678 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2ee678) {
            ctx->pc = 0x2EE738u;
            goto label_2ee738;
        }
    }
    ctx->pc = 0x2EE680u;
label_2ee680:
    // 0x2ee680: 0x56620092  bnel        $s3, $v0, . + 4 + (0x92 << 2)
label_2ee684:
    if (ctx->pc == 0x2EE684u) {
        ctx->pc = 0x2EE684u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EE680u;
        // 0x2ee684: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EE688u;
        goto label_2ee688;
    }
    ctx->pc = 0x2EE680u;
    {
        const bool branch_taken_0x2ee680 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 2));
        if (branch_taken_0x2ee680) {
            ctx->pc = 0x2EE684u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2EE680u;
            // 0x2ee684: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2EE8CCu;
            goto label_2ee8cc;
        }
    }
    ctx->pc = 0x2EE688u;
label_2ee688:
    // 0x2ee688: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x2ee688u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_2ee68c:
    // 0x2ee68c: 0x28410008  slti        $at, $v0, 0x8
    ctx->pc = 0x2ee68cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)8) ? 1 : 0);
label_2ee690:
    // 0x2ee690: 0x10200013  beqz        $at, . + 4 + (0x13 << 2)
label_2ee694:
    if (ctx->pc == 0x2EE694u) {
        ctx->pc = 0x2EE698u;
        goto label_2ee698;
    }
    ctx->pc = 0x2EE690u;
    {
        const bool branch_taken_0x2ee690 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2ee690) {
            ctx->pc = 0x2EE6E0u;
            goto label_2ee6e0;
        }
    }
    ctx->pc = 0x2EE698u;
label_2ee698:
    // 0x2ee698: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2ee698u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2ee69c:
    // 0x2ee69c: 0x240182d  daddu       $v1, $s2, $zero
    ctx->pc = 0x2ee69cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_2ee6a0:
    // 0x2ee6a0: 0x8c620008  lw          $v0, 0x8($v1)
    ctx->pc = 0x2ee6a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
label_2ee6a4:
    // 0x2ee6a4: 0x5440000a  bnel        $v0, $zero, . + 4 + (0xA << 2)
label_2ee6a8:
    if (ctx->pc == 0x2EE6A8u) {
        ctx->pc = 0x2EE6A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EE6A4u;
        // 0x2ee6a8: 0x24840001  addiu       $a0, $a0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EE6ACu;
        goto label_2ee6ac;
    }
    ctx->pc = 0x2EE6A4u;
    {
        const bool branch_taken_0x2ee6a4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2ee6a4) {
            ctx->pc = 0x2EE6A8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2EE6A4u;
            // 0x2ee6a8: 0x24840001  addiu       $a0, $a0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2EE6D0u;
            goto label_2ee6d0;
        }
    }
    ctx->pc = 0x2EE6ACu;
label_2ee6ac:
    // 0x2ee6ac: 0x41080  sll         $v0, $a0, 2
    ctx->pc = 0x2ee6acu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_2ee6b0:
    // 0x2ee6b0: 0x3c03002f  lui         $v1, 0x2F
    ctx->pc = 0x2ee6b0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)47 << 16));
label_2ee6b4:
    // 0x2ee6b4: 0x2463cd00  addiu       $v1, $v1, -0x3300
    ctx->pc = 0x2ee6b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294954240));
label_2ee6b8:
    // 0x2ee6b8: 0x521021  addu        $v0, $v0, $s2
    ctx->pc = 0x2ee6b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
label_2ee6bc:
    // 0x2ee6bc: 0xac430008  sw          $v1, 0x8($v0)
    ctx->pc = 0x2ee6bcu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 3));
label_2ee6c0:
    // 0x2ee6c0: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x2ee6c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_2ee6c4:
    // 0x2ee6c4: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x2ee6c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_2ee6c8:
    // 0x2ee6c8: 0x10000005  b           . + 4 + (0x5 << 2)
label_2ee6cc:
    if (ctx->pc == 0x2EE6CCu) {
        ctx->pc = 0x2EE6CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EE6C8u;
        // 0x2ee6cc: 0xae420000  sw          $v0, 0x0($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EE6D0u;
        goto label_2ee6d0;
    }
    ctx->pc = 0x2EE6C8u;
    {
        const bool branch_taken_0x2ee6c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2EE6CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EE6C8u;
        // 0x2ee6cc: 0xae420000  sw          $v0, 0x0($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ee6c8) {
            ctx->pc = 0x2EE6E0u;
            goto label_2ee6e0;
        }
    }
    ctx->pc = 0x2EE6D0u;
label_2ee6d0:
    // 0x2ee6d0: 0x28820008  slti        $v0, $a0, 0x8
    ctx->pc = 0x2ee6d0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)8) ? 1 : 0);
label_2ee6d4:
    // 0x2ee6d4: 0x1440fff2  bnez        $v0, . + 4 + (-0xE << 2)
label_2ee6d8:
    if (ctx->pc == 0x2EE6D8u) {
        ctx->pc = 0x2EE6D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EE6D4u;
        // 0x2ee6d8: 0x24630004  addiu       $v1, $v1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EE6DCu;
        goto label_2ee6dc;
    }
    ctx->pc = 0x2EE6D4u;
    {
        const bool branch_taken_0x2ee6d4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2EE6D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EE6D4u;
        // 0x2ee6d8: 0x24630004  addiu       $v1, $v1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ee6d4) {
            ctx->pc = 0x2EE6A0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2ee6a0;
        }
    }
    ctx->pc = 0x2EE6DCu;
label_2ee6dc:
    // 0x2ee6dc: 0x0  nop
    ctx->pc = 0x2ee6dcu;
    // NOP
label_2ee6e0:
    // 0x2ee6e0: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x2ee6e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_2ee6e4:
    // 0x2ee6e4: 0x28410008  slti        $at, $v0, 0x8
    ctx->pc = 0x2ee6e4u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)8) ? 1 : 0);
label_2ee6e8:
    // 0x2ee6e8: 0x10200013  beqz        $at, . + 4 + (0x13 << 2)
label_2ee6ec:
    if (ctx->pc == 0x2EE6ECu) {
        ctx->pc = 0x2EE6F0u;
        goto label_2ee6f0;
    }
    ctx->pc = 0x2EE6E8u;
    {
        const bool branch_taken_0x2ee6e8 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2ee6e8) {
            ctx->pc = 0x2EE738u;
            goto label_2ee738;
        }
    }
    ctx->pc = 0x2EE6F0u;
label_2ee6f0:
    // 0x2ee6f0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2ee6f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2ee6f4:
    // 0x2ee6f4: 0x240182d  daddu       $v1, $s2, $zero
    ctx->pc = 0x2ee6f4u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_2ee6f8:
    // 0x2ee6f8: 0x8c620008  lw          $v0, 0x8($v1)
    ctx->pc = 0x2ee6f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
label_2ee6fc:
    // 0x2ee6fc: 0x5440000a  bnel        $v0, $zero, . + 4 + (0xA << 2)
label_2ee700:
    if (ctx->pc == 0x2EE700u) {
        ctx->pc = 0x2EE700u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EE6FCu;
        // 0x2ee700: 0x24840001  addiu       $a0, $a0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EE704u;
        goto label_2ee704;
    }
    ctx->pc = 0x2EE6FCu;
    {
        const bool branch_taken_0x2ee6fc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2ee6fc) {
            ctx->pc = 0x2EE700u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2EE6FCu;
            // 0x2ee700: 0x24840001  addiu       $a0, $a0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2EE728u;
            goto label_2ee728;
        }
    }
    ctx->pc = 0x2EE704u;
label_2ee704:
    // 0x2ee704: 0x41080  sll         $v0, $a0, 2
    ctx->pc = 0x2ee704u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_2ee708:
    // 0x2ee708: 0x3c03002f  lui         $v1, 0x2F
    ctx->pc = 0x2ee708u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)47 << 16));
label_2ee70c:
    // 0x2ee70c: 0x2463cc10  addiu       $v1, $v1, -0x33F0
    ctx->pc = 0x2ee70cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294954000));
label_2ee710:
    // 0x2ee710: 0x521021  addu        $v0, $v0, $s2
    ctx->pc = 0x2ee710u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
label_2ee714:
    // 0x2ee714: 0xac430008  sw          $v1, 0x8($v0)
    ctx->pc = 0x2ee714u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 3));
label_2ee718:
    // 0x2ee718: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x2ee718u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_2ee71c:
    // 0x2ee71c: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x2ee71cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_2ee720:
    // 0x2ee720: 0x10000005  b           . + 4 + (0x5 << 2)
label_2ee724:
    if (ctx->pc == 0x2EE724u) {
        ctx->pc = 0x2EE724u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EE720u;
        // 0x2ee724: 0xae420000  sw          $v0, 0x0($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EE728u;
        goto label_2ee728;
    }
    ctx->pc = 0x2EE720u;
    {
        const bool branch_taken_0x2ee720 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2EE724u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EE720u;
        // 0x2ee724: 0xae420000  sw          $v0, 0x0($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ee720) {
            ctx->pc = 0x2EE738u;
            goto label_2ee738;
        }
    }
    ctx->pc = 0x2EE728u;
label_2ee728:
    // 0x2ee728: 0x28820008  slti        $v0, $a0, 0x8
    ctx->pc = 0x2ee728u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)8) ? 1 : 0);
label_2ee72c:
    // 0x2ee72c: 0x1440fff2  bnez        $v0, . + 4 + (-0xE << 2)
label_2ee730:
    if (ctx->pc == 0x2EE730u) {
        ctx->pc = 0x2EE730u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EE72Cu;
        // 0x2ee730: 0x24630004  addiu       $v1, $v1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EE734u;
        goto label_2ee734;
    }
    ctx->pc = 0x2EE72Cu;
    {
        const bool branch_taken_0x2ee72c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2EE730u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EE72Cu;
        // 0x2ee730: 0x24630004  addiu       $v1, $v1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ee72c) {
            ctx->pc = 0x2EE6F8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2ee6f8;
        }
    }
    ctx->pc = 0x2EE734u;
label_2ee734:
    // 0x2ee734: 0x0  nop
    ctx->pc = 0x2ee734u;
    // NOP
label_2ee738:
    // 0x2ee738: 0x3c05002f  lui         $a1, 0x2F
    ctx->pc = 0x2ee738u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)47 << 16));
label_2ee73c:
    // 0x2ee73c: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x2ee73cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_2ee740:
    // 0x2ee740: 0xc0bbb44  jal         func_2EED10
label_2ee744:
    if (ctx->pc == 0x2EE744u) {
        ctx->pc = 0x2EE744u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EE740u;
        // 0x2ee744: 0x24a5de20  addiu       $a1, $a1, -0x21E0 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294958624));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EE748u;
        goto label_2ee748;
    }
    ctx->pc = 0x2EE740u;
    SET_GPR_U32(ctx, 31, 0x2EE748u);
    ctx->pc = 0x2EE744u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2EE740u;
    // 0x2ee744: 0x24a5de20  addiu       $a1, $a1, -0x21E0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294958624));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2EED10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2EED10u, 0x2EE740u, 0x2EE748u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2EE748u;
label_2ee748:
    // 0x2ee748: 0x10000064  b           . + 4 + (0x64 << 2)
label_2ee74c:
    if (ctx->pc == 0x2EE74Cu) {
        ctx->pc = 0x2EE74Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EE748u;
        // 0x2ee74c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EE750u;
        goto label_2ee750;
    }
    ctx->pc = 0x2EE748u;
    {
        const bool branch_taken_0x2ee748 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2EE74Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EE748u;
        // 0x2ee74c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ee748) {
            ctx->pc = 0x2EE8DCu;
            goto label_2ee8dc;
        }
    }
    ctx->pc = 0x2EE750u;
label_2ee750:
    // 0x2ee750: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x2ee750u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2ee754:
    // 0x2ee754: 0xc26d06c  jal         func_9B41B0
label_2ee758:
    if (ctx->pc == 0x2EE758u) {
        ctx->pc = 0x2EE75Cu;
        goto label_2ee75c;
    }
    ctx->pc = 0x2EE754u;
    SET_GPR_U32(ctx, 31, 0x2EE75Cu);
    ctx->pc = 0x9B41B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x9B41B0u, 0x2EE754u, 0x2EE75Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2EE75Cu;
label_2ee75c:
    // 0x2ee75c: 0x305300ff  andi        $s3, $v0, 0xFF
    ctx->pc = 0x2ee75cu;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_2ee760:
    // 0x2ee760: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x2ee760u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_2ee764:
    // 0x2ee764: 0x12620003  beq         $s3, $v0, . + 4 + (0x3 << 2)
label_2ee768:
    if (ctx->pc == 0x2EE768u) {
        ctx->pc = 0x2EE76Cu;
        goto label_2ee76c;
    }
    ctx->pc = 0x2EE764u;
    {
        const bool branch_taken_0x2ee764 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 2));
        if (branch_taken_0x2ee764) {
            ctx->pc = 0x2EE774u;
            goto label_2ee774;
        }
    }
    ctx->pc = 0x2EE76Cu;
label_2ee76c:
    // 0x2ee76c: 0x1000fea2  b           . + 4 + (-0x15E << 2)
label_2ee770:
    if (ctx->pc == 0x2EE770u) {
        ctx->pc = 0x2EE770u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EE76Cu;
        // 0x2ee770: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EE774u;
        goto label_2ee774;
    }
    ctx->pc = 0x2EE76Cu;
    {
        const bool branch_taken_0x2ee76c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2EE770u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EE76Cu;
        // 0x2ee770: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ee76c) {
            ctx->pc = 0x2EE1F8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2ee1f8;
        }
    }
    ctx->pc = 0x2EE774u;
label_2ee774:
    // 0x2ee774: 0xc2f0128  jal         func_BC04A0
label_2ee778:
    if (ctx->pc == 0x2EE778u) {
        ctx->pc = 0x2EE77Cu;
        goto label_2ee77c;
    }
    ctx->pc = 0x2EE774u;
    SET_GPR_U32(ctx, 31, 0x2EE77Cu);
    ctx->pc = 0xBC04A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBC04A0u, 0x2EE774u, 0x2EE77Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2EE77Cu;
label_2ee77c:
    // 0x2ee77c: 0x24030010  addiu       $v1, $zero, 0x10
    ctx->pc = 0x2ee77cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
label_2ee780:
    // 0x2ee780: 0x50430016  beql        $v0, $v1, . + 4 + (0x16 << 2)
label_2ee784:
    if (ctx->pc == 0x2EE784u) {
        ctx->pc = 0x2EE784u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EE780u;
        // 0x2ee784: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EE788u;
        goto label_2ee788;
    }
    ctx->pc = 0x2EE780u;
    {
        const bool branch_taken_0x2ee780 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x2ee780) {
            ctx->pc = 0x2EE784u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2EE780u;
            // 0x2ee784: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2EE7DCu;
            goto label_2ee7dc;
        }
    }
    ctx->pc = 0x2EE788u;
label_2ee788:
    // 0x2ee788: 0x50400003  beql        $v0, $zero, . + 4 + (0x3 << 2)
label_2ee78c:
    if (ctx->pc == 0x2EE78Cu) {
        ctx->pc = 0x2EE78Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EE788u;
        // 0x2ee78c: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EE790u;
        goto label_2ee790;
    }
    ctx->pc = 0x2EE788u;
    {
        const bool branch_taken_0x2ee788 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2ee788) {
            ctx->pc = 0x2EE78Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2EE788u;
            // 0x2ee78c: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2EE798u;
            goto label_2ee798;
        }
    }
    ctx->pc = 0x2EE790u;
label_2ee790:
    // 0x2ee790: 0x1000fe98  b           . + 4 + (-0x168 << 2)
label_2ee794:
    if (ctx->pc == 0x2EE794u) {
        ctx->pc = 0x2EE798u;
        goto label_2ee798;
    }
    ctx->pc = 0x2EE790u;
    {
        const bool branch_taken_0x2ee790 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2ee790) {
            ctx->pc = 0x2EE1F4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2ee1f4;
        }
    }
    ctx->pc = 0x2EE798u;
label_2ee798:
    // 0x2ee798: 0xc0b0514  jal         func_2C1450
label_2ee79c:
    if (ctx->pc == 0x2EE79Cu) {
        ctx->pc = 0x2EE7A0u;
        goto label_2ee7a0;
    }
    ctx->pc = 0x2EE798u;
    SET_GPR_U32(ctx, 31, 0x2EE7A0u);
    ctx->pc = 0x2C1450u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C1450u, 0x2EE798u, 0x2EE7A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2EE7A0u;
label_2ee7a0:
    // 0x2ee7a0: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
label_2ee7a4:
    if (ctx->pc == 0x2EE7A4u) {
        ctx->pc = 0x2EE7A8u;
        goto label_2ee7a8;
    }
    ctx->pc = 0x2EE7A0u;
    {
        const bool branch_taken_0x2ee7a0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2ee7a0) {
            ctx->pc = 0x2EE7C4u;
            goto label_2ee7c4;
        }
    }
    ctx->pc = 0x2EE7A8u;
label_2ee7a8:
    // 0x2ee7a8: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x2ee7a8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
label_2ee7ac:
    // 0x2ee7ac: 0x34039c40  ori         $v1, $zero, 0x9C40
    ctx->pc = 0x2ee7acu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)40000);
label_2ee7b0:
    // 0x2ee7b0: 0x904215e4  lbu         $v0, 0x15E4($v0)
    ctx->pc = 0x2ee7b0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 5604)));
label_2ee7b4:
    // 0x2ee7b4: 0x62001a  div         $zero, $v1, $v0
    ctx->pc = 0x2ee7b4u;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 3);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
label_2ee7b8:
    // 0x2ee7b8: 0x2812  mflo        $a1
    ctx->pc = 0x2ee7b8u;
    SET_GPR_U64(ctx, 5, ctx->lo);
label_2ee7bc:
    // 0x2ee7bc: 0xc0b0518  jal         func_2C1460
label_2ee7c0:
    if (ctx->pc == 0x2EE7C0u) {
        ctx->pc = 0x2EE7C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EE7BCu;
        // 0x2ee7c0: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EE7C4u;
        goto label_2ee7c4;
    }
    ctx->pc = 0x2EE7BCu;
    SET_GPR_U32(ctx, 31, 0x2EE7C4u);
    ctx->pc = 0x2EE7C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2EE7BCu;
    // 0x2ee7c0: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C1460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C1460u, 0x2EE7BCu, 0x2EE7C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2EE7C4u;
label_2ee7c4:
    // 0x2ee7c4: 0x3c05002f  lui         $a1, 0x2F
    ctx->pc = 0x2ee7c4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)47 << 16));
label_2ee7c8:
    // 0x2ee7c8: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x2ee7c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_2ee7cc:
    // 0x2ee7cc: 0xc0bbb44  jal         func_2EED10
label_2ee7d0:
    if (ctx->pc == 0x2EE7D0u) {
        ctx->pc = 0x2EE7D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EE7CCu;
        // 0x2ee7d0: 0x24a5dba0  addiu       $a1, $a1, -0x2460 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294957984));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EE7D4u;
        goto label_2ee7d4;
    }
    ctx->pc = 0x2EE7CCu;
    SET_GPR_U32(ctx, 31, 0x2EE7D4u);
    ctx->pc = 0x2EE7D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2EE7CCu;
    // 0x2ee7d0: 0x24a5dba0  addiu       $a1, $a1, -0x2460 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294957984));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2EED10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2EED10u, 0x2EE7CCu, 0x2EE7D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2EE7D4u;
label_2ee7d4:
    // 0x2ee7d4: 0x10000041  b           . + 4 + (0x41 << 2)
label_2ee7d8:
    if (ctx->pc == 0x2EE7D8u) {
        ctx->pc = 0x2EE7D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EE7D4u;
        // 0x2ee7d8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EE7DCu;
        goto label_2ee7dc;
    }
    ctx->pc = 0x2EE7D4u;
    {
        const bool branch_taken_0x2ee7d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2EE7D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EE7D4u;
        // 0x2ee7d8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ee7d4) {
            ctx->pc = 0x2EE8DCu;
            goto label_2ee8dc;
        }
    }
    ctx->pc = 0x2EE7DCu;
label_2ee7dc:
    // 0x2ee7dc: 0xc0b0514  jal         func_2C1450
label_2ee7e0:
    if (ctx->pc == 0x2EE7E0u) {
        ctx->pc = 0x2EE7E4u;
        goto label_2ee7e4;
    }
    ctx->pc = 0x2EE7DCu;
    SET_GPR_U32(ctx, 31, 0x2EE7E4u);
    ctx->pc = 0x2C1450u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C1450u, 0x2EE7DCu, 0x2EE7E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2EE7E4u;
label_2ee7e4:
    // 0x2ee7e4: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
label_2ee7e8:
    if (ctx->pc == 0x2EE7E8u) {
        ctx->pc = 0x2EE7ECu;
        goto label_2ee7ec;
    }
    ctx->pc = 0x2EE7E4u;
    {
        const bool branch_taken_0x2ee7e4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2ee7e4) {
            ctx->pc = 0x2EE808u;
            goto label_2ee808;
        }
    }
    ctx->pc = 0x2EE7ECu;
label_2ee7ec:
    // 0x2ee7ec: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x2ee7ecu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
label_2ee7f0:
    // 0x2ee7f0: 0x34039c40  ori         $v1, $zero, 0x9C40
    ctx->pc = 0x2ee7f0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)40000);
label_2ee7f4:
    // 0x2ee7f4: 0x904215e4  lbu         $v0, 0x15E4($v0)
    ctx->pc = 0x2ee7f4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 5604)));
label_2ee7f8:
    // 0x2ee7f8: 0x62001a  div         $zero, $v1, $v0
    ctx->pc = 0x2ee7f8u;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 3);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
label_2ee7fc:
    // 0x2ee7fc: 0x2812  mflo        $a1
    ctx->pc = 0x2ee7fcu;
    SET_GPR_U64(ctx, 5, ctx->lo);
label_2ee800:
    // 0x2ee800: 0xc0b0518  jal         func_2C1460
label_2ee804:
    if (ctx->pc == 0x2EE804u) {
        ctx->pc = 0x2EE804u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EE800u;
        // 0x2ee804: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EE808u;
        goto label_2ee808;
    }
    ctx->pc = 0x2EE800u;
    SET_GPR_U32(ctx, 31, 0x2EE808u);
    ctx->pc = 0x2EE804u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2EE800u;
    // 0x2ee804: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C1460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C1460u, 0x2EE800u, 0x2EE808u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2EE808u;
label_2ee808:
    // 0x2ee808: 0x3c05002f  lui         $a1, 0x2F
    ctx->pc = 0x2ee808u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)47 << 16));
label_2ee80c:
    // 0x2ee80c: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x2ee80cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_2ee810:
    // 0x2ee810: 0xc0bbb44  jal         func_2EED10
label_2ee814:
    if (ctx->pc == 0x2EE814u) {
        ctx->pc = 0x2EE814u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EE810u;
        // 0x2ee814: 0x24a5dba0  addiu       $a1, $a1, -0x2460 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294957984));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EE818u;
        goto label_2ee818;
    }
    ctx->pc = 0x2EE810u;
    SET_GPR_U32(ctx, 31, 0x2EE818u);
    ctx->pc = 0x2EE814u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2EE810u;
    // 0x2ee814: 0x24a5dba0  addiu       $a1, $a1, -0x2460 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294957984));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2EED10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2EED10u, 0x2EE810u, 0x2EE818u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2EE818u;
label_2ee818:
    // 0x2ee818: 0x10000030  b           . + 4 + (0x30 << 2)
label_2ee81c:
    if (ctx->pc == 0x2EE81Cu) {
        ctx->pc = 0x2EE81Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EE818u;
        // 0x2ee81c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EE820u;
        goto label_2ee820;
    }
    ctx->pc = 0x2EE818u;
    {
        const bool branch_taken_0x2ee818 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2EE81Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EE818u;
        // 0x2ee81c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ee818) {
            ctx->pc = 0x2EE8DCu;
            goto label_2ee8dc;
        }
    }
    ctx->pc = 0x2EE820u;
label_2ee820:
    // 0x2ee820: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x2ee820u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_2ee824:
    // 0x2ee824: 0x2a220008  slti        $v0, $s1, 0x8
    ctx->pc = 0x2ee824u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)8) ? 1 : 0);
label_2ee828:
    // 0x2ee828: 0x1440fe74  bnez        $v0, . + 4 + (-0x18C << 2)
label_2ee82c:
    if (ctx->pc == 0x2EE82Cu) {
        ctx->pc = 0x2EE82Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EE828u;
        // 0x2ee82c: 0x26100004  addiu       $s0, $s0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EE830u;
        goto label_2ee830;
    }
    ctx->pc = 0x2EE828u;
    {
        const bool branch_taken_0x2ee828 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2EE82Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EE828u;
        // 0x2ee82c: 0x26100004  addiu       $s0, $s0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ee828) {
            ctx->pc = 0x2EE1FCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2ee1fc;
        }
    }
    ctx->pc = 0x2EE830u;
label_2ee830:
    // 0x2ee830: 0x1000fe7a  b           . + 4 + (-0x186 << 2)
label_2ee834:
    if (ctx->pc == 0x2EE834u) {
        ctx->pc = 0x2EE834u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EE830u;
        // 0x2ee834: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EE838u;
        goto label_2ee838;
    }
    ctx->pc = 0x2EE830u;
    {
        const bool branch_taken_0x2ee830 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2EE834u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EE830u;
        // 0x2ee834: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ee830) {
            ctx->pc = 0x2EE21Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2ee21c;
        }
    }
    ctx->pc = 0x2EE838u;
label_2ee838:
    // 0x2ee838: 0xc2e9308  jal         func_BA4C20
label_2ee83c:
    if (ctx->pc == 0x2EE83Cu) {
        ctx->pc = 0x2EE840u;
        goto label_2ee840;
    }
    ctx->pc = 0x2EE838u;
    SET_GPR_U32(ctx, 31, 0x2EE840u);
    ctx->pc = 0xBA4C20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBA4C20u, 0x2EE838u, 0x2EE840u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2EE840u;
label_2ee840:
    // 0x2ee840: 0x1040ff3e  beqz        $v0, . + 4 + (-0xC2 << 2)
label_2ee844:
    if (ctx->pc == 0x2EE844u) {
        ctx->pc = 0x2EE848u;
        goto label_2ee848;
    }
    ctx->pc = 0x2EE840u;
    {
        const bool branch_taken_0x2ee840 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2ee840) {
            ctx->pc = 0x2EE53Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2ee53c;
        }
    }
    ctx->pc = 0x2EE848u;
label_2ee848:
    // 0x2ee848: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x2ee848u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
label_2ee84c:
    // 0x2ee84c: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x2ee84cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
label_2ee850:
    // 0x2ee850: 0x9044184d  lbu         $a0, 0x184D($v0)
    ctx->pc = 0x2ee850u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 6221)));
label_2ee854:
    // 0x2ee854: 0x50830004  beql        $a0, $v1, . + 4 + (0x4 << 2)
label_2ee858:
    if (ctx->pc == 0x2EE858u) {
        ctx->pc = 0x2EE858u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EE854u;
        // 0x2ee858: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EE85Cu;
        goto label_2ee85c;
    }
    ctx->pc = 0x2EE854u;
    {
        const bool branch_taken_0x2ee854 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x2ee854) {
            ctx->pc = 0x2EE858u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2EE854u;
            // 0x2ee858: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2EE868u;
            goto label_2ee868;
        }
    }
    ctx->pc = 0x2EE85Cu;
label_2ee85c:
    // 0x2ee85c: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x2ee85cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
label_2ee860:
    // 0x2ee860: 0x82001a  div         $zero, $a0, $v0
    ctx->pc = 0x2ee860u;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 4);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
label_2ee864:
    // 0x2ee864: 0x2010  mfhi        $a0
    ctx->pc = 0x2ee864u;
    SET_GPR_U64(ctx, 4, ctx->hi);
label_2ee868:
    // 0x2ee868: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x2ee868u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
label_2ee86c:
    // 0x2ee86c: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x2ee86cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
label_2ee870:
    // 0x2ee870: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x2ee870u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_2ee874:
    // 0x2ee874: 0x2442dfb0  addiu       $v0, $v0, -0x2050
    ctx->pc = 0x2ee874u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294959024));
label_2ee878:
    // 0x2ee878: 0x31980  sll         $v1, $v1, 6
    ctx->pc = 0x2ee878u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 6));
label_2ee87c:
    // 0x2ee87c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2ee87cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_2ee880:
    // 0x2ee880: 0x90420012  lbu         $v0, 0x12($v0)
    ctx->pc = 0x2ee880u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 18)));
label_2ee884:
    // 0x2ee884: 0x1000ff2d  b           . + 4 + (-0xD3 << 2)
label_2ee888:
    if (ctx->pc == 0x2EE888u) {
        ctx->pc = 0x2EE888u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EE884u;
        // 0x2ee888: 0xa2420056  sb          $v0, 0x56($s2) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 18), 86), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EE88Cu;
        goto label_2ee88c;
    }
    ctx->pc = 0x2EE884u;
    {
        const bool branch_taken_0x2ee884 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2EE888u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EE884u;
        // 0x2ee888: 0xa2420056  sb          $v0, 0x56($s2) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 18), 86), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ee884) {
            ctx->pc = 0x2EE53Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2ee53c;
        }
    }
    ctx->pc = 0x2EE88Cu;
label_2ee88c:
    // 0x2ee88c: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x2ee88cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
label_2ee890:
    // 0x2ee890: 0x90421eb0  lbu         $v0, 0x1EB0($v0)
    ctx->pc = 0x2ee890u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 7856)));
label_2ee894:
    // 0x2ee894: 0x1000ff29  b           . + 4 + (-0xD7 << 2)
label_2ee898:
    if (ctx->pc == 0x2EE898u) {
        ctx->pc = 0x2EE898u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EE894u;
        // 0x2ee898: 0xa2420056  sb          $v0, 0x56($s2) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 18), 86), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EE89Cu;
        goto label_2ee89c;
    }
    ctx->pc = 0x2EE894u;
    {
        const bool branch_taken_0x2ee894 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2EE898u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EE894u;
        // 0x2ee898: 0xa2420056  sb          $v0, 0x56($s2) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 18), 86), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ee894) {
            ctx->pc = 0x2EE53Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2ee53c;
        }
    }
    ctx->pc = 0x2EE89Cu;
label_2ee89c:
    // 0x2ee89c: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x2ee89cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_2ee8a0:
    // 0x2ee8a0: 0x24060002  addiu       $a2, $zero, 0x2
    ctx->pc = 0x2ee8a0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_2ee8a4:
    // 0x2ee8a4: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x2ee8a4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2ee8a8:
    // 0x2ee8a8: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x2ee8a8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_2ee8ac:
    // 0x2ee8ac: 0x521021  addu        $v0, $v0, $s2
    ctx->pc = 0x2ee8acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
label_2ee8b0:
    // 0x2ee8b0: 0x722021  addu        $a0, $v1, $s2
    ctx->pc = 0x2ee8b0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 18)));
label_2ee8b4:
    // 0x2ee8b4: 0x90430034  lbu         $v1, 0x34($v0)
    ctx->pc = 0x2ee8b4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 52)));
label_2ee8b8:
    // 0x2ee8b8: 0x8c82002c  lw          $v0, 0x2C($a0)
    ctx->pc = 0x2ee8b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 44)));
label_2ee8bc:
    // 0x2ee8bc: 0xc0b051c  jal         func_2C1470
label_2ee8c0:
    if (ctx->pc == 0x2EE8C0u) {
        ctx->pc = 0x2EE8C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EE8BCu;
        // 0x2ee8c0: 0x432021  addu        $a0, $v0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EE8C4u;
        goto label_2ee8c4;
    }
    ctx->pc = 0x2EE8BCu;
    SET_GPR_U32(ctx, 31, 0x2EE8C4u);
    ctx->pc = 0x2EE8C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2EE8BCu;
    // 0x2ee8c0: 0x432021  addu        $a0, $v0, $v1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C1470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C1470u, 0x2EE8BCu, 0x2EE8C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2EE8C4u;
label_2ee8c4:
    // 0x2ee8c4: 0x1000ff36  b           . + 4 + (-0xCA << 2)
label_2ee8c8:
    if (ctx->pc == 0x2EE8C8u) {
        ctx->pc = 0x2EE8C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EE8C4u;
        // 0x2ee8c8: 0x92420056  lbu         $v0, 0x56($s2) (Delay Slot)
        SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 86)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EE8CCu;
        goto label_2ee8cc;
    }
    ctx->pc = 0x2EE8C4u;
    {
        const bool branch_taken_0x2ee8c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2EE8C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EE8C4u;
        // 0x2ee8c8: 0x92420056  lbu         $v0, 0x56($s2) (Delay Slot)
        SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 86)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ee8c4) {
            ctx->pc = 0x2EE5A0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2ee5a0;
        }
    }
    ctx->pc = 0x2EE8CCu;
label_2ee8cc:
    // 0x2ee8cc: 0xc0bb38c  jal         func_2ECE30
label_2ee8d0:
    if (ctx->pc == 0x2EE8D0u) {
        ctx->pc = 0x2EE8D4u;
        goto label_2ee8d4;
    }
    ctx->pc = 0x2EE8CCu;
    SET_GPR_U32(ctx, 31, 0x2EE8D4u);
    ctx->pc = 0x2ECE30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2ECE30u, 0x2EE8CCu, 0x2EE8D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2EE8D4u;
label_2ee8d4:
    // 0x2ee8d4: 0x1000ff98  b           . + 4 + (-0x68 << 2)
label_2ee8d8:
    if (ctx->pc == 0x2EE8D8u) {
        ctx->pc = 0x2EE8DCu;
        goto label_2ee8dc;
    }
    ctx->pc = 0x2EE8D4u;
    {
        const bool branch_taken_0x2ee8d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2ee8d4) {
            ctx->pc = 0x2EE738u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2ee738;
        }
    }
    ctx->pc = 0x2EE8DCu;
label_2ee8dc:
    // 0x2ee8dc: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x2ee8dcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
label_2ee8e0:
    // 0x2ee8e0: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x2ee8e0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_2ee8e4:
    // 0x2ee8e4: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x2ee8e4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_2ee8e8:
    // 0x2ee8e8: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x2ee8e8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_2ee8ec:
    // 0x2ee8ec: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2ee8ecu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_2ee8f0:
    // 0x2ee8f0: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2ee8f0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
label_2ee8f4:
    // 0x2ee8f4: 0x3e00008  jr          $ra
label_2ee8f8:
    if (ctx->pc == 0x2EE8F8u) {
        ctx->pc = 0x2EE8F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EE8F4u;
        // 0x2ee8f8: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EE8FCu;
        goto label_2ee8fc;
    }
    ctx->pc = 0x2EE8F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2EE8F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EE8F4u;
        // 0x2ee8f8: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2EE8F4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2EE8FCu;
label_2ee8fc:
    // 0x2ee8fc: 0x0  nop
    ctx->pc = 0x2ee8fcu;
    // NOP
    ctx->pc = 0x2ee900u;
}
