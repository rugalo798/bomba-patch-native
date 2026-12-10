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

// Function: sub_001C00A8
// Address: 0x1c00a8 - 0x1c0ab0
void sub_001C00A8_0x1c00a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001C00A8_0x1c00a8");
#endif

    switch (ctx->pc) {
        case 0x1c00a8u: goto label_1c00a8;
        case 0x1c00acu: goto label_1c00ac;
        case 0x1c00b0u: goto label_1c00b0;
        case 0x1c00b4u: goto label_1c00b4;
        case 0x1c00b8u: goto label_1c00b8;
        case 0x1c00bcu: goto label_1c00bc;
        case 0x1c00c0u: goto label_1c00c0;
        case 0x1c00c4u: goto label_1c00c4;
        case 0x1c00c8u: goto label_1c00c8;
        case 0x1c00ccu: goto label_1c00cc;
        case 0x1c00d0u: goto label_1c00d0;
        case 0x1c00d4u: goto label_1c00d4;
        case 0x1c00d8u: goto label_1c00d8;
        case 0x1c00dcu: goto label_1c00dc;
        case 0x1c00e0u: goto label_1c00e0;
        case 0x1c00e4u: goto label_1c00e4;
        case 0x1c00e8u: goto label_1c00e8;
        case 0x1c00ecu: goto label_1c00ec;
        case 0x1c00f0u: goto label_1c00f0;
        case 0x1c00f4u: goto label_1c00f4;
        case 0x1c00f8u: goto label_1c00f8;
        case 0x1c00fcu: goto label_1c00fc;
        case 0x1c0100u: goto label_1c0100;
        case 0x1c0104u: goto label_1c0104;
        case 0x1c0108u: goto label_1c0108;
        case 0x1c010cu: goto label_1c010c;
        case 0x1c0110u: goto label_1c0110;
        case 0x1c0114u: goto label_1c0114;
        case 0x1c0118u: goto label_1c0118;
        case 0x1c011cu: goto label_1c011c;
        case 0x1c0120u: goto label_1c0120;
        case 0x1c0124u: goto label_1c0124;
        case 0x1c0128u: goto label_1c0128;
        case 0x1c012cu: goto label_1c012c;
        case 0x1c0130u: goto label_1c0130;
        case 0x1c0134u: goto label_1c0134;
        case 0x1c0138u: goto label_1c0138;
        case 0x1c013cu: goto label_1c013c;
        case 0x1c0140u: goto label_1c0140;
        case 0x1c0144u: goto label_1c0144;
        case 0x1c0148u: goto label_1c0148;
        case 0x1c014cu: goto label_1c014c;
        case 0x1c0150u: goto label_1c0150;
        case 0x1c0154u: goto label_1c0154;
        case 0x1c0158u: goto label_1c0158;
        case 0x1c015cu: goto label_1c015c;
        case 0x1c0160u: goto label_1c0160;
        case 0x1c0164u: goto label_1c0164;
        case 0x1c0168u: goto label_1c0168;
        case 0x1c016cu: goto label_1c016c;
        case 0x1c0170u: goto label_1c0170;
        case 0x1c0174u: goto label_1c0174;
        case 0x1c0178u: goto label_1c0178;
        case 0x1c017cu: goto label_1c017c;
        case 0x1c0180u: goto label_1c0180;
        case 0x1c0184u: goto label_1c0184;
        case 0x1c0188u: goto label_1c0188;
        case 0x1c018cu: goto label_1c018c;
        case 0x1c0190u: goto label_1c0190;
        case 0x1c0194u: goto label_1c0194;
        case 0x1c0198u: goto label_1c0198;
        case 0x1c019cu: goto label_1c019c;
        case 0x1c01a0u: goto label_1c01a0;
        case 0x1c01a4u: goto label_1c01a4;
        case 0x1c01a8u: goto label_1c01a8;
        case 0x1c01acu: goto label_1c01ac;
        case 0x1c01b0u: goto label_1c01b0;
        case 0x1c01b4u: goto label_1c01b4;
        case 0x1c01b8u: goto label_1c01b8;
        case 0x1c01bcu: goto label_1c01bc;
        case 0x1c01c0u: goto label_1c01c0;
        case 0x1c01c4u: goto label_1c01c4;
        case 0x1c01c8u: goto label_1c01c8;
        case 0x1c01ccu: goto label_1c01cc;
        case 0x1c01d0u: goto label_1c01d0;
        case 0x1c01d4u: goto label_1c01d4;
        case 0x1c01d8u: goto label_1c01d8;
        case 0x1c01dcu: goto label_1c01dc;
        case 0x1c01e0u: goto label_1c01e0;
        case 0x1c01e4u: goto label_1c01e4;
        case 0x1c01e8u: goto label_1c01e8;
        case 0x1c01ecu: goto label_1c01ec;
        case 0x1c01f0u: goto label_1c01f0;
        case 0x1c01f4u: goto label_1c01f4;
        case 0x1c01f8u: goto label_1c01f8;
        case 0x1c01fcu: goto label_1c01fc;
        case 0x1c0200u: goto label_1c0200;
        case 0x1c0204u: goto label_1c0204;
        case 0x1c0208u: goto label_1c0208;
        case 0x1c020cu: goto label_1c020c;
        case 0x1c0210u: goto label_1c0210;
        case 0x1c0214u: goto label_1c0214;
        case 0x1c0218u: goto label_1c0218;
        case 0x1c021cu: goto label_1c021c;
        case 0x1c0220u: goto label_1c0220;
        case 0x1c0224u: goto label_1c0224;
        case 0x1c0228u: goto label_1c0228;
        case 0x1c022cu: goto label_1c022c;
        case 0x1c0230u: goto label_1c0230;
        case 0x1c0234u: goto label_1c0234;
        case 0x1c0238u: goto label_1c0238;
        case 0x1c023cu: goto label_1c023c;
        case 0x1c0240u: goto label_1c0240;
        case 0x1c0244u: goto label_1c0244;
        case 0x1c0248u: goto label_1c0248;
        case 0x1c024cu: goto label_1c024c;
        case 0x1c0250u: goto label_1c0250;
        case 0x1c0254u: goto label_1c0254;
        case 0x1c0258u: goto label_1c0258;
        case 0x1c025cu: goto label_1c025c;
        case 0x1c0260u: goto label_1c0260;
        case 0x1c0264u: goto label_1c0264;
        case 0x1c0268u: goto label_1c0268;
        case 0x1c026cu: goto label_1c026c;
        case 0x1c0270u: goto label_1c0270;
        case 0x1c0274u: goto label_1c0274;
        case 0x1c0278u: goto label_1c0278;
        case 0x1c027cu: goto label_1c027c;
        case 0x1c0280u: goto label_1c0280;
        case 0x1c0284u: goto label_1c0284;
        case 0x1c0288u: goto label_1c0288;
        case 0x1c028cu: goto label_1c028c;
        case 0x1c0290u: goto label_1c0290;
        case 0x1c0294u: goto label_1c0294;
        case 0x1c0298u: goto label_1c0298;
        case 0x1c029cu: goto label_1c029c;
        case 0x1c02a0u: goto label_1c02a0;
        case 0x1c02a4u: goto label_1c02a4;
        case 0x1c02a8u: goto label_1c02a8;
        case 0x1c02acu: goto label_1c02ac;
        case 0x1c02b0u: goto label_1c02b0;
        case 0x1c02b4u: goto label_1c02b4;
        case 0x1c02b8u: goto label_1c02b8;
        case 0x1c02bcu: goto label_1c02bc;
        case 0x1c02c0u: goto label_1c02c0;
        case 0x1c02c4u: goto label_1c02c4;
        case 0x1c02c8u: goto label_1c02c8;
        case 0x1c02ccu: goto label_1c02cc;
        case 0x1c02d0u: goto label_1c02d0;
        case 0x1c02d4u: goto label_1c02d4;
        case 0x1c02d8u: goto label_1c02d8;
        case 0x1c02dcu: goto label_1c02dc;
        case 0x1c02e0u: goto label_1c02e0;
        case 0x1c02e4u: goto label_1c02e4;
        case 0x1c02e8u: goto label_1c02e8;
        case 0x1c02ecu: goto label_1c02ec;
        case 0x1c02f0u: goto label_1c02f0;
        case 0x1c02f4u: goto label_1c02f4;
        case 0x1c02f8u: goto label_1c02f8;
        case 0x1c02fcu: goto label_1c02fc;
        case 0x1c0300u: goto label_1c0300;
        case 0x1c0304u: goto label_1c0304;
        case 0x1c0308u: goto label_1c0308;
        case 0x1c030cu: goto label_1c030c;
        case 0x1c0310u: goto label_1c0310;
        case 0x1c0314u: goto label_1c0314;
        case 0x1c0318u: goto label_1c0318;
        case 0x1c031cu: goto label_1c031c;
        case 0x1c0320u: goto label_1c0320;
        case 0x1c0324u: goto label_1c0324;
        case 0x1c0328u: goto label_1c0328;
        case 0x1c032cu: goto label_1c032c;
        case 0x1c0330u: goto label_1c0330;
        case 0x1c0334u: goto label_1c0334;
        case 0x1c0338u: goto label_1c0338;
        case 0x1c033cu: goto label_1c033c;
        case 0x1c0340u: goto label_1c0340;
        case 0x1c0344u: goto label_1c0344;
        case 0x1c0348u: goto label_1c0348;
        case 0x1c034cu: goto label_1c034c;
        case 0x1c0350u: goto label_1c0350;
        case 0x1c0354u: goto label_1c0354;
        case 0x1c0358u: goto label_1c0358;
        case 0x1c035cu: goto label_1c035c;
        case 0x1c0360u: goto label_1c0360;
        case 0x1c0364u: goto label_1c0364;
        case 0x1c0368u: goto label_1c0368;
        case 0x1c036cu: goto label_1c036c;
        case 0x1c0370u: goto label_1c0370;
        case 0x1c0374u: goto label_1c0374;
        case 0x1c0378u: goto label_1c0378;
        case 0x1c037cu: goto label_1c037c;
        case 0x1c0380u: goto label_1c0380;
        case 0x1c0384u: goto label_1c0384;
        case 0x1c0388u: goto label_1c0388;
        case 0x1c038cu: goto label_1c038c;
        case 0x1c0390u: goto label_1c0390;
        case 0x1c0394u: goto label_1c0394;
        case 0x1c0398u: goto label_1c0398;
        case 0x1c039cu: goto label_1c039c;
        case 0x1c03a0u: goto label_1c03a0;
        case 0x1c03a4u: goto label_1c03a4;
        case 0x1c03a8u: goto label_1c03a8;
        case 0x1c03acu: goto label_1c03ac;
        case 0x1c03b0u: goto label_1c03b0;
        case 0x1c03b4u: goto label_1c03b4;
        case 0x1c03b8u: goto label_1c03b8;
        case 0x1c03bcu: goto label_1c03bc;
        case 0x1c03c0u: goto label_1c03c0;
        case 0x1c03c4u: goto label_1c03c4;
        case 0x1c03c8u: goto label_1c03c8;
        case 0x1c03ccu: goto label_1c03cc;
        case 0x1c03d0u: goto label_1c03d0;
        case 0x1c03d4u: goto label_1c03d4;
        case 0x1c03d8u: goto label_1c03d8;
        case 0x1c03dcu: goto label_1c03dc;
        case 0x1c03e0u: goto label_1c03e0;
        case 0x1c03e4u: goto label_1c03e4;
        case 0x1c03e8u: goto label_1c03e8;
        case 0x1c03ecu: goto label_1c03ec;
        case 0x1c03f0u: goto label_1c03f0;
        case 0x1c03f4u: goto label_1c03f4;
        case 0x1c03f8u: goto label_1c03f8;
        case 0x1c03fcu: goto label_1c03fc;
        case 0x1c0400u: goto label_1c0400;
        case 0x1c0404u: goto label_1c0404;
        case 0x1c0408u: goto label_1c0408;
        case 0x1c040cu: goto label_1c040c;
        case 0x1c0410u: goto label_1c0410;
        case 0x1c0414u: goto label_1c0414;
        case 0x1c0418u: goto label_1c0418;
        case 0x1c041cu: goto label_1c041c;
        case 0x1c0420u: goto label_1c0420;
        case 0x1c0424u: goto label_1c0424;
        case 0x1c0428u: goto label_1c0428;
        case 0x1c042cu: goto label_1c042c;
        case 0x1c0430u: goto label_1c0430;
        case 0x1c0434u: goto label_1c0434;
        case 0x1c0438u: goto label_1c0438;
        case 0x1c043cu: goto label_1c043c;
        case 0x1c0440u: goto label_1c0440;
        case 0x1c0444u: goto label_1c0444;
        case 0x1c0448u: goto label_1c0448;
        case 0x1c044cu: goto label_1c044c;
        case 0x1c0450u: goto label_1c0450;
        case 0x1c0454u: goto label_1c0454;
        case 0x1c0458u: goto label_1c0458;
        case 0x1c045cu: goto label_1c045c;
        case 0x1c0460u: goto label_1c0460;
        case 0x1c0464u: goto label_1c0464;
        case 0x1c0468u: goto label_1c0468;
        case 0x1c046cu: goto label_1c046c;
        case 0x1c0470u: goto label_1c0470;
        case 0x1c0474u: goto label_1c0474;
        case 0x1c0478u: goto label_1c0478;
        case 0x1c047cu: goto label_1c047c;
        case 0x1c0480u: goto label_1c0480;
        case 0x1c0484u: goto label_1c0484;
        case 0x1c0488u: goto label_1c0488;
        case 0x1c048cu: goto label_1c048c;
        case 0x1c0490u: goto label_1c0490;
        case 0x1c0494u: goto label_1c0494;
        case 0x1c0498u: goto label_1c0498;
        case 0x1c049cu: goto label_1c049c;
        case 0x1c04a0u: goto label_1c04a0;
        case 0x1c04a4u: goto label_1c04a4;
        case 0x1c04a8u: goto label_1c04a8;
        case 0x1c04acu: goto label_1c04ac;
        case 0x1c04b0u: goto label_1c04b0;
        case 0x1c04b4u: goto label_1c04b4;
        case 0x1c04b8u: goto label_1c04b8;
        case 0x1c04bcu: goto label_1c04bc;
        case 0x1c04c0u: goto label_1c04c0;
        case 0x1c04c4u: goto label_1c04c4;
        case 0x1c04c8u: goto label_1c04c8;
        case 0x1c04ccu: goto label_1c04cc;
        case 0x1c04d0u: goto label_1c04d0;
        case 0x1c04d4u: goto label_1c04d4;
        case 0x1c04d8u: goto label_1c04d8;
        case 0x1c04dcu: goto label_1c04dc;
        case 0x1c04e0u: goto label_1c04e0;
        case 0x1c04e4u: goto label_1c04e4;
        case 0x1c04e8u: goto label_1c04e8;
        case 0x1c04ecu: goto label_1c04ec;
        case 0x1c04f0u: goto label_1c04f0;
        case 0x1c04f4u: goto label_1c04f4;
        case 0x1c04f8u: goto label_1c04f8;
        case 0x1c04fcu: goto label_1c04fc;
        case 0x1c0500u: goto label_1c0500;
        case 0x1c0504u: goto label_1c0504;
        case 0x1c0508u: goto label_1c0508;
        case 0x1c050cu: goto label_1c050c;
        case 0x1c0510u: goto label_1c0510;
        case 0x1c0514u: goto label_1c0514;
        case 0x1c0518u: goto label_1c0518;
        case 0x1c051cu: goto label_1c051c;
        case 0x1c0520u: goto label_1c0520;
        case 0x1c0524u: goto label_1c0524;
        case 0x1c0528u: goto label_1c0528;
        case 0x1c052cu: goto label_1c052c;
        case 0x1c0530u: goto label_1c0530;
        case 0x1c0534u: goto label_1c0534;
        case 0x1c0538u: goto label_1c0538;
        case 0x1c053cu: goto label_1c053c;
        case 0x1c0540u: goto label_1c0540;
        case 0x1c0544u: goto label_1c0544;
        case 0x1c0548u: goto label_1c0548;
        case 0x1c054cu: goto label_1c054c;
        case 0x1c0550u: goto label_1c0550;
        case 0x1c0554u: goto label_1c0554;
        case 0x1c0558u: goto label_1c0558;
        case 0x1c055cu: goto label_1c055c;
        case 0x1c0560u: goto label_1c0560;
        case 0x1c0564u: goto label_1c0564;
        case 0x1c0568u: goto label_1c0568;
        case 0x1c056cu: goto label_1c056c;
        case 0x1c0570u: goto label_1c0570;
        case 0x1c0574u: goto label_1c0574;
        case 0x1c0578u: goto label_1c0578;
        case 0x1c057cu: goto label_1c057c;
        case 0x1c0580u: goto label_1c0580;
        case 0x1c0584u: goto label_1c0584;
        case 0x1c0588u: goto label_1c0588;
        case 0x1c058cu: goto label_1c058c;
        case 0x1c0590u: goto label_1c0590;
        case 0x1c0594u: goto label_1c0594;
        case 0x1c0598u: goto label_1c0598;
        case 0x1c059cu: goto label_1c059c;
        case 0x1c05a0u: goto label_1c05a0;
        case 0x1c05a4u: goto label_1c05a4;
        case 0x1c05a8u: goto label_1c05a8;
        case 0x1c05acu: goto label_1c05ac;
        case 0x1c05b0u: goto label_1c05b0;
        case 0x1c05b4u: goto label_1c05b4;
        case 0x1c05b8u: goto label_1c05b8;
        case 0x1c05bcu: goto label_1c05bc;
        case 0x1c05c0u: goto label_1c05c0;
        case 0x1c05c4u: goto label_1c05c4;
        case 0x1c05c8u: goto label_1c05c8;
        case 0x1c05ccu: goto label_1c05cc;
        case 0x1c05d0u: goto label_1c05d0;
        case 0x1c05d4u: goto label_1c05d4;
        case 0x1c05d8u: goto label_1c05d8;
        case 0x1c05dcu: goto label_1c05dc;
        case 0x1c05e0u: goto label_1c05e0;
        case 0x1c05e4u: goto label_1c05e4;
        case 0x1c05e8u: goto label_1c05e8;
        case 0x1c05ecu: goto label_1c05ec;
        case 0x1c05f0u: goto label_1c05f0;
        case 0x1c05f4u: goto label_1c05f4;
        case 0x1c05f8u: goto label_1c05f8;
        case 0x1c05fcu: goto label_1c05fc;
        case 0x1c0600u: goto label_1c0600;
        case 0x1c0604u: goto label_1c0604;
        case 0x1c0608u: goto label_1c0608;
        case 0x1c060cu: goto label_1c060c;
        case 0x1c0610u: goto label_1c0610;
        case 0x1c0614u: goto label_1c0614;
        case 0x1c0618u: goto label_1c0618;
        case 0x1c061cu: goto label_1c061c;
        case 0x1c0620u: goto label_1c0620;
        case 0x1c0624u: goto label_1c0624;
        case 0x1c0628u: goto label_1c0628;
        case 0x1c062cu: goto label_1c062c;
        case 0x1c0630u: goto label_1c0630;
        case 0x1c0634u: goto label_1c0634;
        case 0x1c0638u: goto label_1c0638;
        case 0x1c063cu: goto label_1c063c;
        case 0x1c0640u: goto label_1c0640;
        case 0x1c0644u: goto label_1c0644;
        case 0x1c0648u: goto label_1c0648;
        case 0x1c064cu: goto label_1c064c;
        case 0x1c0650u: goto label_1c0650;
        case 0x1c0654u: goto label_1c0654;
        case 0x1c0658u: goto label_1c0658;
        case 0x1c065cu: goto label_1c065c;
        case 0x1c0660u: goto label_1c0660;
        case 0x1c0664u: goto label_1c0664;
        case 0x1c0668u: goto label_1c0668;
        case 0x1c066cu: goto label_1c066c;
        case 0x1c0670u: goto label_1c0670;
        case 0x1c0674u: goto label_1c0674;
        case 0x1c0678u: goto label_1c0678;
        case 0x1c067cu: goto label_1c067c;
        case 0x1c0680u: goto label_1c0680;
        case 0x1c0684u: goto label_1c0684;
        case 0x1c0688u: goto label_1c0688;
        case 0x1c068cu: goto label_1c068c;
        case 0x1c0690u: goto label_1c0690;
        case 0x1c0694u: goto label_1c0694;
        case 0x1c0698u: goto label_1c0698;
        case 0x1c069cu: goto label_1c069c;
        case 0x1c06a0u: goto label_1c06a0;
        case 0x1c06a4u: goto label_1c06a4;
        case 0x1c06a8u: goto label_1c06a8;
        case 0x1c06acu: goto label_1c06ac;
        case 0x1c06b0u: goto label_1c06b0;
        case 0x1c06b4u: goto label_1c06b4;
        case 0x1c06b8u: goto label_1c06b8;
        case 0x1c06bcu: goto label_1c06bc;
        case 0x1c06c0u: goto label_1c06c0;
        case 0x1c06c4u: goto label_1c06c4;
        case 0x1c06c8u: goto label_1c06c8;
        case 0x1c06ccu: goto label_1c06cc;
        case 0x1c06d0u: goto label_1c06d0;
        case 0x1c06d4u: goto label_1c06d4;
        case 0x1c06d8u: goto label_1c06d8;
        case 0x1c06dcu: goto label_1c06dc;
        case 0x1c06e0u: goto label_1c06e0;
        case 0x1c06e4u: goto label_1c06e4;
        case 0x1c06e8u: goto label_1c06e8;
        case 0x1c06ecu: goto label_1c06ec;
        case 0x1c06f0u: goto label_1c06f0;
        case 0x1c06f4u: goto label_1c06f4;
        case 0x1c06f8u: goto label_1c06f8;
        case 0x1c06fcu: goto label_1c06fc;
        case 0x1c0700u: goto label_1c0700;
        case 0x1c0704u: goto label_1c0704;
        case 0x1c0708u: goto label_1c0708;
        case 0x1c070cu: goto label_1c070c;
        case 0x1c0710u: goto label_1c0710;
        case 0x1c0714u: goto label_1c0714;
        case 0x1c0718u: goto label_1c0718;
        case 0x1c071cu: goto label_1c071c;
        case 0x1c0720u: goto label_1c0720;
        case 0x1c0724u: goto label_1c0724;
        case 0x1c0728u: goto label_1c0728;
        case 0x1c072cu: goto label_1c072c;
        case 0x1c0730u: goto label_1c0730;
        case 0x1c0734u: goto label_1c0734;
        case 0x1c0738u: goto label_1c0738;
        case 0x1c073cu: goto label_1c073c;
        case 0x1c0740u: goto label_1c0740;
        case 0x1c0744u: goto label_1c0744;
        case 0x1c0748u: goto label_1c0748;
        case 0x1c074cu: goto label_1c074c;
        case 0x1c0750u: goto label_1c0750;
        case 0x1c0754u: goto label_1c0754;
        case 0x1c0758u: goto label_1c0758;
        case 0x1c075cu: goto label_1c075c;
        case 0x1c0760u: goto label_1c0760;
        case 0x1c0764u: goto label_1c0764;
        case 0x1c0768u: goto label_1c0768;
        case 0x1c076cu: goto label_1c076c;
        case 0x1c0770u: goto label_1c0770;
        case 0x1c0774u: goto label_1c0774;
        case 0x1c0778u: goto label_1c0778;
        case 0x1c077cu: goto label_1c077c;
        case 0x1c0780u: goto label_1c0780;
        case 0x1c0784u: goto label_1c0784;
        case 0x1c0788u: goto label_1c0788;
        case 0x1c078cu: goto label_1c078c;
        case 0x1c0790u: goto label_1c0790;
        case 0x1c0794u: goto label_1c0794;
        case 0x1c0798u: goto label_1c0798;
        case 0x1c079cu: goto label_1c079c;
        case 0x1c07a0u: goto label_1c07a0;
        case 0x1c07a4u: goto label_1c07a4;
        case 0x1c07a8u: goto label_1c07a8;
        case 0x1c07acu: goto label_1c07ac;
        case 0x1c07b0u: goto label_1c07b0;
        case 0x1c07b4u: goto label_1c07b4;
        case 0x1c07b8u: goto label_1c07b8;
        case 0x1c07bcu: goto label_1c07bc;
        case 0x1c07c0u: goto label_1c07c0;
        case 0x1c07c4u: goto label_1c07c4;
        case 0x1c07c8u: goto label_1c07c8;
        case 0x1c07ccu: goto label_1c07cc;
        case 0x1c07d0u: goto label_1c07d0;
        case 0x1c07d4u: goto label_1c07d4;
        case 0x1c07d8u: goto label_1c07d8;
        case 0x1c07dcu: goto label_1c07dc;
        case 0x1c07e0u: goto label_1c07e0;
        case 0x1c07e4u: goto label_1c07e4;
        case 0x1c07e8u: goto label_1c07e8;
        case 0x1c07ecu: goto label_1c07ec;
        case 0x1c07f0u: goto label_1c07f0;
        case 0x1c07f4u: goto label_1c07f4;
        case 0x1c07f8u: goto label_1c07f8;
        case 0x1c07fcu: goto label_1c07fc;
        case 0x1c0800u: goto label_1c0800;
        case 0x1c0804u: goto label_1c0804;
        case 0x1c0808u: goto label_1c0808;
        case 0x1c080cu: goto label_1c080c;
        case 0x1c0810u: goto label_1c0810;
        case 0x1c0814u: goto label_1c0814;
        case 0x1c0818u: goto label_1c0818;
        case 0x1c081cu: goto label_1c081c;
        case 0x1c0820u: goto label_1c0820;
        case 0x1c0824u: goto label_1c0824;
        case 0x1c0828u: goto label_1c0828;
        case 0x1c082cu: goto label_1c082c;
        case 0x1c0830u: goto label_1c0830;
        case 0x1c0834u: goto label_1c0834;
        case 0x1c0838u: goto label_1c0838;
        case 0x1c083cu: goto label_1c083c;
        case 0x1c0840u: goto label_1c0840;
        case 0x1c0844u: goto label_1c0844;
        case 0x1c0848u: goto label_1c0848;
        case 0x1c084cu: goto label_1c084c;
        case 0x1c0850u: goto label_1c0850;
        case 0x1c0854u: goto label_1c0854;
        case 0x1c0858u: goto label_1c0858;
        case 0x1c085cu: goto label_1c085c;
        case 0x1c0860u: goto label_1c0860;
        case 0x1c0864u: goto label_1c0864;
        case 0x1c0868u: goto label_1c0868;
        case 0x1c086cu: goto label_1c086c;
        case 0x1c0870u: goto label_1c0870;
        case 0x1c0874u: goto label_1c0874;
        case 0x1c0878u: goto label_1c0878;
        case 0x1c087cu: goto label_1c087c;
        case 0x1c0880u: goto label_1c0880;
        case 0x1c0884u: goto label_1c0884;
        case 0x1c0888u: goto label_1c0888;
        case 0x1c088cu: goto label_1c088c;
        case 0x1c0890u: goto label_1c0890;
        case 0x1c0894u: goto label_1c0894;
        case 0x1c0898u: goto label_1c0898;
        case 0x1c089cu: goto label_1c089c;
        case 0x1c08a0u: goto label_1c08a0;
        case 0x1c08a4u: goto label_1c08a4;
        case 0x1c08a8u: goto label_1c08a8;
        case 0x1c08acu: goto label_1c08ac;
        case 0x1c08b0u: goto label_1c08b0;
        case 0x1c08b4u: goto label_1c08b4;
        case 0x1c08b8u: goto label_1c08b8;
        case 0x1c08bcu: goto label_1c08bc;
        case 0x1c08c0u: goto label_1c08c0;
        case 0x1c08c4u: goto label_1c08c4;
        case 0x1c08c8u: goto label_1c08c8;
        case 0x1c08ccu: goto label_1c08cc;
        case 0x1c08d0u: goto label_1c08d0;
        case 0x1c08d4u: goto label_1c08d4;
        case 0x1c08d8u: goto label_1c08d8;
        case 0x1c08dcu: goto label_1c08dc;
        case 0x1c08e0u: goto label_1c08e0;
        case 0x1c08e4u: goto label_1c08e4;
        case 0x1c08e8u: goto label_1c08e8;
        case 0x1c08ecu: goto label_1c08ec;
        case 0x1c08f0u: goto label_1c08f0;
        case 0x1c08f4u: goto label_1c08f4;
        case 0x1c08f8u: goto label_1c08f8;
        case 0x1c08fcu: goto label_1c08fc;
        case 0x1c0900u: goto label_1c0900;
        case 0x1c0904u: goto label_1c0904;
        case 0x1c0908u: goto label_1c0908;
        case 0x1c090cu: goto label_1c090c;
        case 0x1c0910u: goto label_1c0910;
        case 0x1c0914u: goto label_1c0914;
        case 0x1c0918u: goto label_1c0918;
        case 0x1c091cu: goto label_1c091c;
        case 0x1c0920u: goto label_1c0920;
        case 0x1c0924u: goto label_1c0924;
        case 0x1c0928u: goto label_1c0928;
        case 0x1c092cu: goto label_1c092c;
        case 0x1c0930u: goto label_1c0930;
        case 0x1c0934u: goto label_1c0934;
        case 0x1c0938u: goto label_1c0938;
        case 0x1c093cu: goto label_1c093c;
        case 0x1c0940u: goto label_1c0940;
        case 0x1c0944u: goto label_1c0944;
        case 0x1c0948u: goto label_1c0948;
        case 0x1c094cu: goto label_1c094c;
        case 0x1c0950u: goto label_1c0950;
        case 0x1c0954u: goto label_1c0954;
        case 0x1c0958u: goto label_1c0958;
        case 0x1c095cu: goto label_1c095c;
        case 0x1c0960u: goto label_1c0960;
        case 0x1c0964u: goto label_1c0964;
        case 0x1c0968u: goto label_1c0968;
        case 0x1c096cu: goto label_1c096c;
        case 0x1c0970u: goto label_1c0970;
        case 0x1c0974u: goto label_1c0974;
        case 0x1c0978u: goto label_1c0978;
        case 0x1c097cu: goto label_1c097c;
        case 0x1c0980u: goto label_1c0980;
        case 0x1c0984u: goto label_1c0984;
        case 0x1c0988u: goto label_1c0988;
        case 0x1c098cu: goto label_1c098c;
        case 0x1c0990u: goto label_1c0990;
        case 0x1c0994u: goto label_1c0994;
        case 0x1c0998u: goto label_1c0998;
        case 0x1c099cu: goto label_1c099c;
        case 0x1c09a0u: goto label_1c09a0;
        case 0x1c09a4u: goto label_1c09a4;
        case 0x1c09a8u: goto label_1c09a8;
        case 0x1c09acu: goto label_1c09ac;
        case 0x1c09b0u: goto label_1c09b0;
        case 0x1c09b4u: goto label_1c09b4;
        case 0x1c09b8u: goto label_1c09b8;
        case 0x1c09bcu: goto label_1c09bc;
        case 0x1c09c0u: goto label_1c09c0;
        case 0x1c09c4u: goto label_1c09c4;
        case 0x1c09c8u: goto label_1c09c8;
        case 0x1c09ccu: goto label_1c09cc;
        case 0x1c09d0u: goto label_1c09d0;
        case 0x1c09d4u: goto label_1c09d4;
        case 0x1c09d8u: goto label_1c09d8;
        case 0x1c09dcu: goto label_1c09dc;
        case 0x1c09e0u: goto label_1c09e0;
        case 0x1c09e4u: goto label_1c09e4;
        case 0x1c09e8u: goto label_1c09e8;
        case 0x1c09ecu: goto label_1c09ec;
        case 0x1c09f0u: goto label_1c09f0;
        case 0x1c09f4u: goto label_1c09f4;
        case 0x1c09f8u: goto label_1c09f8;
        case 0x1c09fcu: goto label_1c09fc;
        case 0x1c0a00u: goto label_1c0a00;
        case 0x1c0a04u: goto label_1c0a04;
        case 0x1c0a08u: goto label_1c0a08;
        case 0x1c0a0cu: goto label_1c0a0c;
        case 0x1c0a10u: goto label_1c0a10;
        case 0x1c0a14u: goto label_1c0a14;
        case 0x1c0a18u: goto label_1c0a18;
        case 0x1c0a1cu: goto label_1c0a1c;
        case 0x1c0a20u: goto label_1c0a20;
        case 0x1c0a24u: goto label_1c0a24;
        case 0x1c0a28u: goto label_1c0a28;
        case 0x1c0a2cu: goto label_1c0a2c;
        case 0x1c0a30u: goto label_1c0a30;
        case 0x1c0a34u: goto label_1c0a34;
        case 0x1c0a38u: goto label_1c0a38;
        case 0x1c0a3cu: goto label_1c0a3c;
        case 0x1c0a40u: goto label_1c0a40;
        case 0x1c0a44u: goto label_1c0a44;
        case 0x1c0a48u: goto label_1c0a48;
        case 0x1c0a4cu: goto label_1c0a4c;
        case 0x1c0a50u: goto label_1c0a50;
        case 0x1c0a54u: goto label_1c0a54;
        case 0x1c0a58u: goto label_1c0a58;
        case 0x1c0a5cu: goto label_1c0a5c;
        case 0x1c0a60u: goto label_1c0a60;
        case 0x1c0a64u: goto label_1c0a64;
        case 0x1c0a68u: goto label_1c0a68;
        case 0x1c0a6cu: goto label_1c0a6c;
        case 0x1c0a70u: goto label_1c0a70;
        case 0x1c0a74u: goto label_1c0a74;
        case 0x1c0a78u: goto label_1c0a78;
        case 0x1c0a7cu: goto label_1c0a7c;
        case 0x1c0a80u: goto label_1c0a80;
        case 0x1c0a84u: goto label_1c0a84;
        case 0x1c0a88u: goto label_1c0a88;
        case 0x1c0a8cu: goto label_1c0a8c;
        case 0x1c0a90u: goto label_1c0a90;
        case 0x1c0a94u: goto label_1c0a94;
        case 0x1c0a98u: goto label_1c0a98;
        case 0x1c0a9cu: goto label_1c0a9c;
        case 0x1c0aa0u: goto label_1c0aa0;
        case 0x1c0aa4u: goto label_1c0aa4;
        case 0x1c0aa8u: goto label_1c0aa8;
        case 0x1c0aacu: goto label_1c0aac;
        default: break;
    }

    ctx->pc = 0x1c00a8u;

label_1c00a8:
    // 0x1c00a8: 0x27bdff40  addiu       $sp, $sp, -0xC0
    ctx->pc = 0x1c00a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967104));
label_1c00ac:
    // 0x1c00ac: 0xffb00070  sd          $s0, 0x70($sp)
    ctx->pc = 0x1c00acu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 16));
label_1c00b0:
    // 0x1c00b0: 0xffb10078  sd          $s1, 0x78($sp)
    ctx->pc = 0x1c00b0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 120), GPR_U64(ctx, 17));
label_1c00b4:
    // 0x1c00b4: 0xffb20080  sd          $s2, 0x80($sp)
    ctx->pc = 0x1c00b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 18));
label_1c00b8:
    // 0x1c00b8: 0xffb30088  sd          $s3, 0x88($sp)
    ctx->pc = 0x1c00b8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 136), GPR_U64(ctx, 19));
label_1c00bc:
    // 0x1c00bc: 0xffb50098  sd          $s5, 0x98($sp)
    ctx->pc = 0x1c00bcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 152), GPR_U64(ctx, 21));
label_1c00c0:
    // 0x1c00c0: 0xffb700a8  sd          $s7, 0xA8($sp)
    ctx->pc = 0x1c00c0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 168), GPR_U64(ctx, 23));
label_1c00c4:
    // 0x1c00c4: 0xffbf00b8  sd          $ra, 0xB8($sp)
    ctx->pc = 0x1c00c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 184), GPR_U64(ctx, 31));
label_1c00c8:
    // 0x1c00c8: 0xafa50000  sw          $a1, 0x0($sp)
    ctx->pc = 0x1c00c8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 5));
label_1c00cc:
    // 0x1c00cc: 0xffb40090  sd          $s4, 0x90($sp)
    ctx->pc = 0x1c00ccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 20));
label_1c00d0:
    // 0x1c00d0: 0xc0a02d  daddu       $s4, $a2, $zero
    ctx->pc = 0x1c00d0u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_1c00d4:
    // 0x1c00d4: 0xffb600a0  sd          $s6, 0xA0($sp)
    ctx->pc = 0x1c00d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 160), GPR_U64(ctx, 22));
label_1c00d8:
    // 0x1c00d8: 0x80b02d  daddu       $s6, $a0, $zero
    ctx->pc = 0x1c00d8u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_1c00dc:
    // 0x1c00dc: 0xffbe00b0  sd          $fp, 0xB0($sp)
    ctx->pc = 0x1c00dcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 176), GPR_U64(ctx, 30));
label_1c00e0:
    // 0x1c00e0: 0xe0f02d  daddu       $fp, $a3, $zero
    ctx->pc = 0x1c00e0u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_1c00e4:
    // 0x1c00e4: 0x32c20007  andi        $v0, $s6, 0x7
    ctx->pc = 0x1c00e4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 22) & (uint64_t)(uint16_t)7);
label_1c00e8:
    // 0x1c00e8: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
label_1c00ec:
    if (ctx->pc == 0x1C00ECu) {
        ctx->pc = 0x1C00ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C00E8u;
        // 0x1c00ec: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C00F0u;
        goto label_1c00f0;
    }
    ctx->pc = 0x1C00E8u;
    {
        const bool branch_taken_0x1c00e8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C00ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C00E8u;
        // 0x1c00ec: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c00e8) {
            ctx->pc = 0x1C0104u;
            goto label_1c0104;
        }
    }
    ctx->pc = 0x1C00F0u;
label_1c00f0:
    // 0x1c00f0: 0x32820007  andi        $v0, $s4, 0x7
    ctx->pc = 0x1c00f0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 20) & (uint64_t)(uint16_t)7);
label_1c00f4:
    // 0x1c00f4: 0x54400003  bnel        $v0, $zero, . + 4 + (0x3 << 2)
label_1c00f8:
    if (ctx->pc == 0x1C00F8u) {
        ctx->pc = 0x1C00F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C00F4u;
        // 0x1c00f8: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C00FCu;
        goto label_1c00fc;
    }
    ctx->pc = 0x1C00F4u;
    {
        const bool branch_taken_0x1c00f4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1c00f4) {
            ctx->pc = 0x1C00F8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1C00F4u;
            // 0x1c00f8: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1C0104u;
            goto label_1c0104;
        }
    }
    ctx->pc = 0x1C00FCu;
label_1c00fc:
    // 0x1c00fc: 0x3a820008  xori        $v0, $s4, 0x8
    ctx->pc = 0x1c00fcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 20) ^ (uint64_t)(uint16_t)8);
label_1c0100:
    // 0x1c0100: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x1c0100u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_1c0104:
    // 0x1c0104: 0xafa20004  sw          $v0, 0x4($sp)
    ctx->pc = 0x1c0104u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
label_1c0108:
    // 0x1c0108: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x1c0108u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_1c010c:
    // 0x1c010c: 0x2c620007  sltiu       $v0, $v1, 0x7
    ctx->pc = 0x1c010cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)7) ? 1 : 0);
label_1c0110:
    // 0x1c0110: 0x10400041  beqz        $v0, . + 4 + (0x41 << 2)
label_1c0114:
    if (ctx->pc == 0x1C0114u) {
        ctx->pc = 0x1C0114u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C0110u;
        // 0x1c0114: 0xafa00008  sw          $zero, 0x8($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C0118u;
        goto label_1c0118;
    }
    ctx->pc = 0x1C0110u;
    {
        const bool branch_taken_0x1c0110 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C0114u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C0110u;
        // 0x1c0114: 0xafa00008  sw          $zero, 0x8($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c0110) {
            ctx->pc = 0x1C0218u;
            goto label_1c0218;
        }
    }
    ctx->pc = 0x1C0118u;
label_1c0118:
    // 0x1c0118: 0x741018  mult        $v0, $v1, $s4
    ctx->pc = 0x1c0118u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 20); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
label_1c011c:
    // 0x1c011c: 0x2d49821  addu        $s3, $s6, $s4
    ctx->pc = 0x1c011cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 20)));
label_1c0120:
    // 0x1c0120: 0x561821  addu        $v1, $v0, $s6
    ctx->pc = 0x1c0120u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 22)));
label_1c0124:
    // 0x1c0124: 0x263102b  sltu        $v0, $s3, $v1
    ctx->pc = 0x1c0124u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
label_1c0128:
    // 0x1c0128: 0x5040024f  beql        $v0, $zero, . + 4 + (0x24F << 2)
label_1c012c:
    if (ctx->pc == 0x1C012Cu) {
        ctx->pc = 0x1C012Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C0128u;
        // 0x1c012c: 0xdfb00070  ld          $s0, 0x70($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C0130u;
        goto label_1c0130;
    }
    ctx->pc = 0x1C0128u;
    {
        const bool branch_taken_0x1c0128 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c0128) {
            ctx->pc = 0x1C012Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1C0128u;
            // 0x1c012c: 0xdfb00070  ld          $s0, 0x70($sp) (Delay Slot)
            SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 112)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1C0A68u;
            goto label_1c0a68;
        }
    }
    ctx->pc = 0x1C0130u;
label_1c0130:
    // 0x1c0130: 0xafa3000c  sw          $v1, 0xC($sp)
    ctx->pc = 0x1c0130u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 3));
label_1c0134:
    // 0x1c0134: 0x1410c2  srl         $v0, $s4, 3
    ctx->pc = 0x1c0134u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 20), 3));
label_1c0138:
    // 0x1c0138: 0x8fa30004  lw          $v1, 0x4($sp)
    ctx->pc = 0x1c0138u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_1c013c:
    // 0x1c013c: 0x2b83c  dsll32      $s7, $v0, 0
    ctx->pc = 0x1c013cu;
    SET_GPR_U64(ctx, 23, GPR_U64(ctx, 2) << (32 + 0));
label_1c0140:
    // 0x1c0140: 0x14903c  dsll32      $s2, $s4, 0
    ctx->pc = 0x1c0140u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 20) << (32 + 0));
label_1c0144:
    // 0x1c0144: 0x28750002  slti        $s5, $v1, 0x2
    ctx->pc = 0x1c0144u;
    SET_GPR_U64(ctx, 21, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)2) ? 1 : 0);
label_1c0148:
    // 0x1c0148: 0x10000022  b           . + 4 + (0x22 << 2)
label_1c014c:
    if (ctx->pc == 0x1C014Cu) {
        ctx->pc = 0x1C014Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C0148u;
        // 0x1c014c: 0x260802d  daddu       $s0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C0150u;
        goto label_1c0150;
    }
    ctx->pc = 0x1C0148u;
    {
        const bool branch_taken_0x1c0148 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C014Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C0148u;
        // 0x1c014c: 0x260802d  daddu       $s0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c0148) {
            ctx->pc = 0x1C01D4u;
            goto label_1c01d4;
        }
    }
    ctx->pc = 0x1C0150u;
label_1c0150:
    // 0x1c0150: 0x14800007  bnez        $a0, . + 4 + (0x7 << 2)
label_1c0154:
    if (ctx->pc == 0x1C0154u) {
        ctx->pc = 0x1C0158u;
        goto label_1c0158;
    }
    ctx->pc = 0x1C0150u;
    {
        const bool branch_taken_0x1c0150 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x1c0150) {
            ctx->pc = 0x1C0170u;
            goto label_1c0170;
        }
    }
    ctx->pc = 0x1C0158u;
label_1c0158:
    // 0x1c0158: 0xde030000  ld          $v1, 0x0($s0)
    ctx->pc = 0x1c0158u;
    SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 16), 0)));
label_1c015c:
    // 0x1c015c: 0xde220000  ld          $v0, 0x0($s1)
    ctx->pc = 0x1c015cu;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 17), 0)));
label_1c0160:
    // 0x1c0160: 0xfe020000  sd          $v0, 0x0($s0)
    ctx->pc = 0x1c0160u;
    WRITE64(ADD32(GPR_U32(ctx, 16), 0), GPR_U64(ctx, 2));
label_1c0164:
    // 0x1c0164: 0x1000001a  b           . + 4 + (0x1A << 2)
label_1c0168:
    if (ctx->pc == 0x1C0168u) {
        ctx->pc = 0x1C0168u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C0164u;
        // 0x1c0168: 0xfe230000  sd          $v1, 0x0($s1) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 17), 0), GPR_U64(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C016Cu;
        goto label_1c016c;
    }
    ctx->pc = 0x1C0164u;
    {
        const bool branch_taken_0x1c0164 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C0168u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C0164u;
        // 0x1c0168: 0xfe230000  sd          $v1, 0x0($s1) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 17), 0), GPR_U64(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c0164) {
            ctx->pc = 0x1C01D0u;
            goto label_1c01d0;
        }
    }
    ctx->pc = 0x1C016Cu;
label_1c016c:
    // 0x1c016c: 0x0  nop
    ctx->pc = 0x1c016cu;
    // NOP
label_1c0170:
    // 0x1c0170: 0x12a0000d  beqz        $s5, . + 4 + (0xD << 2)
label_1c0174:
    if (ctx->pc == 0x1C0174u) {
        ctx->pc = 0x1C0174u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C0170u;
        // 0x1c0174: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C0178u;
        goto label_1c0178;
    }
    ctx->pc = 0x1C0170u;
    {
        const bool branch_taken_0x1c0170 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C0174u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C0170u;
        // 0x1c0174: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c0170) {
            ctx->pc = 0x1C01A8u;
            goto label_1c01a8;
        }
    }
    ctx->pc = 0x1C0178u;
label_1c0178:
    // 0x1c0178: 0x17283e  dsrl32      $a1, $s7, 0
    ctx->pc = 0x1c0178u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 23) >> (32 + 0));
label_1c017c:
    // 0x1c017c: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x1c017cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_1c0180:
    // 0x1c0180: 0xdc830000  ld          $v1, 0x0($a0)
    ctx->pc = 0x1c0180u;
    SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 4), 0)));
label_1c0184:
    // 0x1c0184: 0x64a5ffff  daddiu      $a1, $a1, -0x1
    ctx->pc = 0x1c0184u;
    SET_GPR_S64(ctx, 5, (int64_t)GPR_S64(ctx, 5) + (int64_t)(int32_t)4294967295);
label_1c0188:
    // 0x1c0188: 0xdcc20000  ld          $v0, 0x0($a2)
    ctx->pc = 0x1c0188u;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 6), 0)));
label_1c018c:
    // 0x1c018c: 0xfc820000  sd          $v0, 0x0($a0)
    ctx->pc = 0x1c018cu;
    WRITE64(ADD32(GPR_U32(ctx, 4), 0), GPR_U64(ctx, 2));
label_1c0190:
    // 0x1c0190: 0x24840008  addiu       $a0, $a0, 0x8
    ctx->pc = 0x1c0190u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
label_1c0194:
    // 0x1c0194: 0xfcc30000  sd          $v1, 0x0($a2)
    ctx->pc = 0x1c0194u;
    WRITE64(ADD32(GPR_U32(ctx, 6), 0), GPR_U64(ctx, 3));
label_1c0198:
    // 0x1c0198: 0x1ca0fff9  bgtz        $a1, . + 4 + (-0x7 << 2)
label_1c019c:
    if (ctx->pc == 0x1C019Cu) {
        ctx->pc = 0x1C019Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C0198u;
        // 0x1c019c: 0x24c60008  addiu       $a2, $a2, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C01A0u;
        goto label_1c01a0;
    }
    ctx->pc = 0x1C0198u;
    {
        const bool branch_taken_0x1c0198 = (GPR_S64(ctx, 5) > 0);
        ctx->pc = 0x1C019Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C0198u;
        // 0x1c019c: 0x24c60008  addiu       $a2, $a2, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c0198) {
            ctx->pc = 0x1C0180u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1c0180;
        }
    }
    ctx->pc = 0x1C01A0u;
label_1c01a0:
    // 0x1c01a0: 0x1000000c  b           . + 4 + (0xC << 2)
label_1c01a4:
    if (ctx->pc == 0x1C01A4u) {
        ctx->pc = 0x1C01A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C01A0u;
        // 0x1c01a4: 0x220802d  daddu       $s0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C01A8u;
        goto label_1c01a8;
    }
    ctx->pc = 0x1C01A0u;
    {
        const bool branch_taken_0x1c01a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C01A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C01A0u;
        // 0x1c01a4: 0x220802d  daddu       $s0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c01a0) {
            ctx->pc = 0x1C01D4u;
            goto label_1c01d4;
        }
    }
    ctx->pc = 0x1C01A8u;
label_1c01a8:
    // 0x1c01a8: 0x12283e  dsrl32      $a1, $s2, 0
    ctx->pc = 0x1c01a8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 18) >> (32 + 0));
label_1c01ac:
    // 0x1c01ac: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x1c01acu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_1c01b0:
    // 0x1c01b0: 0x80830000  lb          $v1, 0x0($a0)
    ctx->pc = 0x1c01b0u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
label_1c01b4:
    // 0x1c01b4: 0x64a5ffff  daddiu      $a1, $a1, -0x1
    ctx->pc = 0x1c01b4u;
    SET_GPR_S64(ctx, 5, (int64_t)GPR_S64(ctx, 5) + (int64_t)(int32_t)4294967295);
label_1c01b8:
    // 0x1c01b8: 0x90c20000  lbu         $v0, 0x0($a2)
    ctx->pc = 0x1c01b8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 0)));
label_1c01bc:
    // 0x1c01bc: 0xa0820000  sb          $v0, 0x0($a0)
    ctx->pc = 0x1c01bcu;
    WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 2));
label_1c01c0:
    // 0x1c01c0: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x1c01c0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
label_1c01c4:
    // 0x1c01c4: 0xa0c30000  sb          $v1, 0x0($a2)
    ctx->pc = 0x1c01c4u;
    WRITE8(ADD32(GPR_U32(ctx, 6), 0), (uint8_t)GPR_U32(ctx, 3));
label_1c01c8:
    // 0x1c01c8: 0x1ca0fff9  bgtz        $a1, . + 4 + (-0x7 << 2)
label_1c01cc:
    if (ctx->pc == 0x1C01CCu) {
        ctx->pc = 0x1C01CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C01C8u;
        // 0x1c01cc: 0x24c60001  addiu       $a2, $a2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C01D0u;
        goto label_1c01d0;
    }
    ctx->pc = 0x1C01C8u;
    {
        const bool branch_taken_0x1c01c8 = (GPR_S64(ctx, 5) > 0);
        ctx->pc = 0x1C01CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C01C8u;
        // 0x1c01cc: 0x24c60001  addiu       $a2, $a2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c01c8) {
            ctx->pc = 0x1C01B0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1c01b0;
        }
    }
    ctx->pc = 0x1C01D0u;
label_1c01d0:
    // 0x1c01d0: 0x220802d  daddu       $s0, $s1, $zero
    ctx->pc = 0x1c01d0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_1c01d4:
    // 0x1c01d4: 0x2d0102b  sltu        $v0, $s6, $s0
    ctx->pc = 0x1c01d4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 22) < (uint64_t)GPR_U64(ctx, 16)) ? 1 : 0);
label_1c01d8:
    // 0x1c01d8: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
label_1c01dc:
    if (ctx->pc == 0x1C01DCu) {
        ctx->pc = 0x1C01DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C01D8u;
        // 0x1c01dc: 0x8fa3000c  lw          $v1, 0xC($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C01E0u;
        goto label_1c01e0;
    }
    ctx->pc = 0x1C01D8u;
    {
        const bool branch_taken_0x1c01d8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C01DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C01D8u;
        // 0x1c01dc: 0x8fa3000c  lw          $v1, 0xC($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c01d8) {
            ctx->pc = 0x1C01FCu;
            goto label_1c01fc;
        }
    }
    ctx->pc = 0x1C01E0u;
label_1c01e0:
    // 0x1c01e0: 0x2148823  subu        $s1, $s0, $s4
    ctx->pc = 0x1c01e0u;
    SET_GPR_S32(ctx, 17, (int32_t)SUB32(GPR_U32(ctx, 16), GPR_U32(ctx, 20)));
label_1c01e4:
    // 0x1c01e4: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x1c01e4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1c01e8:
    // 0x1c01e8: 0x3c0f809  jalr        $fp
label_1c01ec:
    if (ctx->pc == 0x1C01ECu) {
        ctx->pc = 0x1C01ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C01E8u;
        // 0x1c01ec: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C01F0u;
        goto label_1c01f0;
    }
    ctx->pc = 0x1C01E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 30);
        SET_GPR_U32(ctx, 31, 0x1C01F0u);
        ctx->pc = 0x1C01ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C01E8u;
        // 0x1c01ec: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C01E8u, 0x1C01F0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1C01F0u;
label_1c01f0:
    // 0x1c01f0: 0x5c40ffd7  bgtzl       $v0, . + 4 + (-0x29 << 2)
label_1c01f4:
    if (ctx->pc == 0x1C01F4u) {
        ctx->pc = 0x1C01F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C01F0u;
        // 0x1c01f4: 0x8fa40004  lw          $a0, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C01F8u;
        goto label_1c01f8;
    }
    ctx->pc = 0x1C01F0u;
    {
        const bool branch_taken_0x1c01f0 = (GPR_S64(ctx, 2) > 0);
        if (branch_taken_0x1c01f0) {
            ctx->pc = 0x1C01F4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1C01F0u;
            // 0x1c01f4: 0x8fa40004  lw          $a0, 0x4($sp) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1C0150u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1c0150;
        }
    }
    ctx->pc = 0x1C01F8u;
label_1c01f8:
    // 0x1c01f8: 0x8fa3000c  lw          $v1, 0xC($sp)
    ctx->pc = 0x1c01f8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
label_1c01fc:
    // 0x1c01fc: 0x2749821  addu        $s3, $s3, $s4
    ctx->pc = 0x1c01fcu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 20)));
label_1c0200:
    // 0x1c0200: 0x263102b  sltu        $v0, $s3, $v1
    ctx->pc = 0x1c0200u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
label_1c0204:
    // 0x1c0204: 0x5440fff3  bnel        $v0, $zero, . + 4 + (-0xD << 2)
label_1c0208:
    if (ctx->pc == 0x1C0208u) {
        ctx->pc = 0x1C0208u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C0204u;
        // 0x1c0208: 0x260802d  daddu       $s0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C020Cu;
        goto label_1c020c;
    }
    ctx->pc = 0x1C0204u;
    {
        const bool branch_taken_0x1c0204 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1c0204) {
            ctx->pc = 0x1C0208u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1C0204u;
            // 0x1c0208: 0x260802d  daddu       $s0, $s3, $zero (Delay Slot)
            SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1C01D4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1c01d4;
        }
    }
    ctx->pc = 0x1C020Cu;
label_1c020c:
    // 0x1c020c: 0x10000216  b           . + 4 + (0x216 << 2)
label_1c0210:
    if (ctx->pc == 0x1C0210u) {
        ctx->pc = 0x1C0210u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C020Cu;
        // 0x1c0210: 0xdfb00070  ld          $s0, 0x70($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C0214u;
        goto label_1c0214;
    }
    ctx->pc = 0x1C020Cu;
    {
        const bool branch_taken_0x1c020c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C0210u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C020Cu;
        // 0x1c0210: 0xdfb00070  ld          $s0, 0x70($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c020c) {
            ctx->pc = 0x1C0A68u;
            goto label_1c0a68;
        }
    }
    ctx->pc = 0x1C0214u;
label_1c0214:
    // 0x1c0214: 0x0  nop
    ctx->pc = 0x1c0214u;
    // NOP
label_1c0218:
    // 0x1c0218: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x1c0218u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_1c021c:
    // 0x1c021c: 0x41042  srl         $v0, $a0, 1
    ctx->pc = 0x1c021cu;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 4), 1));
label_1c0220:
    // 0x1c0220: 0x2c830008  sltiu       $v1, $a0, 0x8
    ctx->pc = 0x1c0220u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
label_1c0224:
    // 0x1c0224: 0x542018  mult        $a0, $v0, $s4
    ctx->pc = 0x1c0224u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 20); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
label_1c0228:
    // 0x1c0228: 0x1460008f  bnez        $v1, . + 4 + (0x8F << 2)
label_1c022c:
    if (ctx->pc == 0x1C022Cu) {
        ctx->pc = 0x1C022Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C0228u;
        // 0x1c022c: 0x969821  addu        $s3, $a0, $s6 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 22)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C0230u;
        goto label_1c0230;
    }
    ctx->pc = 0x1C0228u;
    {
        const bool branch_taken_0x1c0228 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C022Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C0228u;
        // 0x1c022c: 0x969821  addu        $s3, $a0, $s6 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 22)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c0228) {
            ctx->pc = 0x1C0468u;
            goto label_1c0468;
        }
    }
    ctx->pc = 0x1C0230u;
label_1c0230:
    // 0x1c0230: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x1c0230u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_1c0234:
    // 0x1c0234: 0x2c0802d  daddu       $s0, $s6, $zero
    ctx->pc = 0x1c0234u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_1c0238:
    // 0x1c0238: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x1c0238u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_1c023c:
    // 0x1c023c: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x1c023cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_1c0240:
    // 0x1c0240: 0xafa20018  sw          $v0, 0x18($sp)
    ctx->pc = 0x1c0240u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 2));
label_1c0244:
    // 0x1c0244: 0x2c620029  sltiu       $v0, $v1, 0x29
    ctx->pc = 0x1c0244u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)41) ? 1 : 0);
label_1c0248:
    // 0x1c0248: 0x8fa30018  lw          $v1, 0x18($sp)
    ctx->pc = 0x1c0248u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
label_1c024c:
    // 0x1c024c: 0x741818  mult        $v1, $v1, $s4
    ctx->pc = 0x1c024cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 20); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
label_1c0250:
    // 0x1c0250: 0x14400065  bnez        $v0, . + 4 + (0x65 << 2)
label_1c0254:
    if (ctx->pc == 0x1C0254u) {
        ctx->pc = 0x1C0254u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C0250u;
        // 0x1c0254: 0x76a821  addu        $s5, $v1, $s6 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 22)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C0258u;
        goto label_1c0258;
    }
    ctx->pc = 0x1C0250u;
    {
        const bool branch_taken_0x1c0250 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C0254u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C0250u;
        // 0x1c0254: 0x76a821  addu        $s5, $v1, $s6 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 22)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c0250) {
            ctx->pc = 0x1C03E8u;
            goto label_1c03e8;
        }
    }
    ctx->pc = 0x1C0258u;
label_1c0258:
    // 0x1c0258: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x1c0258u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_1c025c:
    // 0x1c025c: 0x410c2  srl         $v0, $a0, 3
    ctx->pc = 0x1c025cu;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 4), 3));
label_1c0260:
    // 0x1c0260: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x1c0260u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_1c0264:
    // 0x1c0264: 0x54b818  mult        $s7, $v0, $s4
    ctx->pc = 0x1c0264u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 20); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 23, (int32_t)result); }
label_1c0268:
    // 0x1c0268: 0x171040  sll         $v0, $s7, 1
    ctx->pc = 0x1c0268u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 23), 1));
label_1c026c:
    // 0x1c026c: 0x2d78021  addu        $s0, $s6, $s7
    ctx->pc = 0x1c026cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 23)));
label_1c0270:
    // 0x1c0270: 0xafa20010  sw          $v0, 0x10($sp)
    ctx->pc = 0x1c0270u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 2));
label_1c0274:
    // 0x1c0274: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x1c0274u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1c0278:
    // 0x1c0278: 0x3c0f809  jalr        $fp
label_1c027c:
    if (ctx->pc == 0x1C027Cu) {
        ctx->pc = 0x1C027Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C0278u;
        // 0x1c027c: 0x568821  addu        $s1, $v0, $s6 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 22)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C0280u;
        goto label_1c0280;
    }
    ctx->pc = 0x1C0278u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 30);
        SET_GPR_U32(ctx, 31, 0x1C0280u);
        ctx->pc = 0x1C027Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C0278u;
        // 0x1c027c: 0x568821  addu        $s1, $v0, $s6 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 22)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C0278u, 0x1C0280u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1C0280u;
label_1c0280:
    // 0x1c0280: 0x441000b  bgez        $v0, . + 4 + (0xB << 2)
label_1c0284:
    if (ctx->pc == 0x1C0284u) {
        ctx->pc = 0x1C0284u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C0280u;
        // 0x1c0284: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C0288u;
        goto label_1c0288;
    }
    ctx->pc = 0x1C0280u;
    {
        const bool branch_taken_0x1c0280 = (GPR_S64(ctx, 2) >= 0);
        ctx->pc = 0x1C0284u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C0280u;
        // 0x1c0284: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c0280) {
            ctx->pc = 0x1C02B0u;
            goto label_1c02b0;
        }
    }
    ctx->pc = 0x1C0288u;
label_1c0288:
    // 0x1c0288: 0x3c0f809  jalr        $fp
label_1c028c:
    if (ctx->pc == 0x1C028Cu) {
        ctx->pc = 0x1C028Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C0288u;
        // 0x1c028c: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C0290u;
        goto label_1c0290;
    }
    ctx->pc = 0x1C0288u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 30);
        SET_GPR_U32(ctx, 31, 0x1C0290u);
        ctx->pc = 0x1C028Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C0288u;
        // 0x1c028c: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C0288u, 0x1C0290u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1C0290u;
label_1c0290:
    // 0x1c0290: 0x4400013  bltz        $v0, . + 4 + (0x13 << 2)
label_1c0294:
    if (ctx->pc == 0x1C0294u) {
        ctx->pc = 0x1C0294u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C0290u;
        // 0x1c0294: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C0298u;
        goto label_1c0298;
    }
    ctx->pc = 0x1C0290u;
    {
        const bool branch_taken_0x1c0290 = (GPR_S64(ctx, 2) < 0);
        ctx->pc = 0x1C0294u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C0290u;
        // 0x1c0294: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c0290) {
            ctx->pc = 0x1C02E0u;
            goto label_1c02e0;
        }
    }
    ctx->pc = 0x1C0298u;
label_1c0298:
    // 0x1c0298: 0x3c0f809  jalr        $fp
label_1c029c:
    if (ctx->pc == 0x1C029Cu) {
        ctx->pc = 0x1C029Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C0298u;
        // 0x1c029c: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C02A0u;
        goto label_1c02a0;
    }
    ctx->pc = 0x1C0298u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 30);
        SET_GPR_U32(ctx, 31, 0x1C02A0u);
        ctx->pc = 0x1C029Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C0298u;
        // 0x1c029c: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C0298u, 0x1C02A0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1C02A0u;
label_1c02a0:
    // 0x1c02a0: 0x220182d  daddu       $v1, $s1, $zero
    ctx->pc = 0x1c02a0u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_1c02a4:
    // 0x1c02a4: 0x28420000  slti        $v0, $v0, 0x0
    ctx->pc = 0x1c02a4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)0) ? 1 : 0);
label_1c02a8:
    // 0x1c02a8: 0x1000000e  b           . + 4 + (0xE << 2)
label_1c02ac:
    if (ctx->pc == 0x1C02ACu) {
        ctx->pc = 0x1C02ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C02A8u;
        // 0x1c02ac: 0x2c2180a  movz        $v1, $s6, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 22));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C02B0u;
        goto label_1c02b0;
    }
    ctx->pc = 0x1C02A8u;
    {
        const bool branch_taken_0x1c02a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C02ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C02A8u;
        // 0x1c02ac: 0x2c2180a  movz        $v1, $s6, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 22));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c02a8) {
            ctx->pc = 0x1C02E4u;
            goto label_1c02e4;
        }
    }
    ctx->pc = 0x1C02B0u;
label_1c02b0:
    // 0x1c02b0: 0x3c0f809  jalr        $fp
label_1c02b4:
    if (ctx->pc == 0x1C02B4u) {
        ctx->pc = 0x1C02B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C02B0u;
        // 0x1c02b4: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C02B8u;
        goto label_1c02b8;
    }
    ctx->pc = 0x1C02B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 30);
        SET_GPR_U32(ctx, 31, 0x1C02B8u);
        ctx->pc = 0x1C02B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C02B0u;
        // 0x1c02b4: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C02B0u, 0x1C02B8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1C02B8u;
label_1c02b8:
    // 0x1c02b8: 0x1c40000a  bgtz        $v0, . + 4 + (0xA << 2)
label_1c02bc:
    if (ctx->pc == 0x1C02BCu) {
        ctx->pc = 0x1C02BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C02B8u;
        // 0x1c02bc: 0x200182d  daddu       $v1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C02C0u;
        goto label_1c02c0;
    }
    ctx->pc = 0x1C02B8u;
    {
        const bool branch_taken_0x1c02b8 = (GPR_S64(ctx, 2) > 0);
        ctx->pc = 0x1C02BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C02B8u;
        // 0x1c02bc: 0x200182d  daddu       $v1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c02b8) {
            ctx->pc = 0x1C02E4u;
            goto label_1c02e4;
        }
    }
    ctx->pc = 0x1C02C0u;
label_1c02c0:
    // 0x1c02c0: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x1c02c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_1c02c4:
    // 0x1c02c4: 0x3c0f809  jalr        $fp
label_1c02c8:
    if (ctx->pc == 0x1C02C8u) {
        ctx->pc = 0x1C02C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C02C4u;
        // 0x1c02c8: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C02CCu;
        goto label_1c02cc;
    }
    ctx->pc = 0x1C02C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 30);
        SET_GPR_U32(ctx, 31, 0x1C02CCu);
        ctx->pc = 0x1C02C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C02C4u;
        // 0x1c02c8: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C02C4u, 0x1C02CCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1C02CCu;
label_1c02cc:
    // 0x1c02cc: 0x2c0182d  daddu       $v1, $s6, $zero
    ctx->pc = 0x1c02ccu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_1c02d0:
    // 0x1c02d0: 0x28420000  slti        $v0, $v0, 0x0
    ctx->pc = 0x1c02d0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)0) ? 1 : 0);
label_1c02d4:
    // 0x1c02d4: 0x10000003  b           . + 4 + (0x3 << 2)
label_1c02d8:
    if (ctx->pc == 0x1C02D8u) {
        ctx->pc = 0x1C02D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C02D4u;
        // 0x1c02d8: 0x222180a  movz        $v1, $s1, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 17));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C02DCu;
        goto label_1c02dc;
    }
    ctx->pc = 0x1C02D4u;
    {
        const bool branch_taken_0x1c02d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C02D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C02D4u;
        // 0x1c02d8: 0x222180a  movz        $v1, $s1, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 17));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c02d4) {
            ctx->pc = 0x1C02E4u;
            goto label_1c02e4;
        }
    }
    ctx->pc = 0x1C02DCu;
label_1c02dc:
    // 0x1c02dc: 0x0  nop
    ctx->pc = 0x1c02dcu;
    // NOP
label_1c02e0:
    // 0x1c02e0: 0x200182d  daddu       $v1, $s0, $zero
    ctx->pc = 0x1c02e0u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1c02e4:
    // 0x1c02e4: 0x2779023  subu        $s2, $s3, $s7
    ctx->pc = 0x1c02e4u;
    SET_GPR_S32(ctx, 18, (int32_t)SUB32(GPR_U32(ctx, 19), GPR_U32(ctx, 23)));
label_1c02e8:
    // 0x1c02e8: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x1c02e8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_1c02ec:
    // 0x1c02ec: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x1c02ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_1c02f0:
    // 0x1c02f0: 0x60802d  daddu       $s0, $v1, $zero
    ctx->pc = 0x1c02f0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_1c02f4:
    // 0x1c02f4: 0x3c0f809  jalr        $fp
label_1c02f8:
    if (ctx->pc == 0x1C02F8u) {
        ctx->pc = 0x1C02F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C02F4u;
        // 0x1c02f8: 0x2778821  addu        $s1, $s3, $s7 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 23)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C02FCu;
        goto label_1c02fc;
    }
    ctx->pc = 0x1C02F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 30);
        SET_GPR_U32(ctx, 31, 0x1C02FCu);
        ctx->pc = 0x1C02F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C02F4u;
        // 0x1c02f8: 0x2778821  addu        $s1, $s3, $s7 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 23)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C02F4u, 0x1C02FCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1C02FCu;
label_1c02fc:
    // 0x1c02fc: 0x441000c  bgez        $v0, . + 4 + (0xC << 2)
label_1c0300:
    if (ctx->pc == 0x1C0300u) {
        ctx->pc = 0x1C0300u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C02FCu;
        // 0x1c0300: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C0304u;
        goto label_1c0304;
    }
    ctx->pc = 0x1C02FCu;
    {
        const bool branch_taken_0x1c02fc = (GPR_S64(ctx, 2) >= 0);
        ctx->pc = 0x1C0300u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C02FCu;
        // 0x1c0300: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c02fc) {
            ctx->pc = 0x1C0330u;
            goto label_1c0330;
        }
    }
    ctx->pc = 0x1C0304u;
label_1c0304:
    // 0x1c0304: 0x3c0f809  jalr        $fp
label_1c0308:
    if (ctx->pc == 0x1C0308u) {
        ctx->pc = 0x1C0308u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C0304u;
        // 0x1c0308: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C030Cu;
        goto label_1c030c;
    }
    ctx->pc = 0x1C0304u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 30);
        SET_GPR_U32(ctx, 31, 0x1C030Cu);
        ctx->pc = 0x1C0308u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C0304u;
        // 0x1c0308: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C0304u, 0x1C030Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1C030Cu;
label_1c030c:
    // 0x1c030c: 0x4400014  bltz        $v0, . + 4 + (0x14 << 2)
label_1c0310:
    if (ctx->pc == 0x1C0310u) {
        ctx->pc = 0x1C0310u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C030Cu;
        // 0x1c0310: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C0314u;
        goto label_1c0314;
    }
    ctx->pc = 0x1C030Cu;
    {
        const bool branch_taken_0x1c030c = (GPR_S64(ctx, 2) < 0);
        ctx->pc = 0x1C0310u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C030Cu;
        // 0x1c0310: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c030c) {
            ctx->pc = 0x1C0360u;
            goto label_1c0360;
        }
    }
    ctx->pc = 0x1C0314u;
label_1c0314:
    // 0x1c0314: 0x3c0f809  jalr        $fp
label_1c0318:
    if (ctx->pc == 0x1C0318u) {
        ctx->pc = 0x1C0318u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C0314u;
        // 0x1c0318: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C031Cu;
        goto label_1c031c;
    }
    ctx->pc = 0x1C0314u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 30);
        SET_GPR_U32(ctx, 31, 0x1C031Cu);
        ctx->pc = 0x1C0318u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C0314u;
        // 0x1c0318: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C0314u, 0x1C031Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1C031Cu;
label_1c031c:
    // 0x1c031c: 0x28420000  slti        $v0, $v0, 0x0
    ctx->pc = 0x1c031cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)0) ? 1 : 0);
label_1c0320:
    // 0x1c0320: 0x242880a  movz        $s1, $s2, $v0
    ctx->pc = 0x1c0320u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 18));
label_1c0324:
    // 0x1c0324: 0x1000000f  b           . + 4 + (0xF << 2)
label_1c0328:
    if (ctx->pc == 0x1C0328u) {
        ctx->pc = 0x1C0328u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C0324u;
        // 0x1c0328: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C032Cu;
        goto label_1c032c;
    }
    ctx->pc = 0x1C0324u;
    {
        const bool branch_taken_0x1c0324 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C0328u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C0324u;
        // 0x1c0328: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c0324) {
            ctx->pc = 0x1C0364u;
            goto label_1c0364;
        }
    }
    ctx->pc = 0x1C032Cu;
label_1c032c:
    // 0x1c032c: 0x0  nop
    ctx->pc = 0x1c032cu;
    // NOP
label_1c0330:
    // 0x1c0330: 0x3c0f809  jalr        $fp
label_1c0334:
    if (ctx->pc == 0x1C0334u) {
        ctx->pc = 0x1C0334u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C0330u;
        // 0x1c0334: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C0338u;
        goto label_1c0338;
    }
    ctx->pc = 0x1C0330u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 30);
        SET_GPR_U32(ctx, 31, 0x1C0338u);
        ctx->pc = 0x1C0334u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C0330u;
        // 0x1c0334: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C0330u, 0x1C0338u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1C0338u;
label_1c0338:
    // 0x1c0338: 0x5c40000a  bgtzl       $v0, . + 4 + (0xA << 2)
label_1c033c:
    if (ctx->pc == 0x1C033Cu) {
        ctx->pc = 0x1C033Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C0338u;
        // 0x1c033c: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C0340u;
        goto label_1c0340;
    }
    ctx->pc = 0x1C0338u;
    {
        const bool branch_taken_0x1c0338 = (GPR_S64(ctx, 2) > 0);
        if (branch_taken_0x1c0338) {
            ctx->pc = 0x1C033Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1C0338u;
            // 0x1c033c: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1C0364u;
            goto label_1c0364;
        }
    }
    ctx->pc = 0x1C0340u;
label_1c0340:
    // 0x1c0340: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x1c0340u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_1c0344:
    // 0x1c0344: 0x3c0f809  jalr        $fp
label_1c0348:
    if (ctx->pc == 0x1C0348u) {
        ctx->pc = 0x1C0348u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C0344u;
        // 0x1c0348: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C034Cu;
        goto label_1c034c;
    }
    ctx->pc = 0x1C0344u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 30);
        SET_GPR_U32(ctx, 31, 0x1C034Cu);
        ctx->pc = 0x1C0348u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C0344u;
        // 0x1c0348: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C0344u, 0x1C034Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1C034Cu;
label_1c034c:
    // 0x1c034c: 0x28420000  slti        $v0, $v0, 0x0
    ctx->pc = 0x1c034cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)0) ? 1 : 0);
label_1c0350:
    // 0x1c0350: 0x222900a  movz        $s2, $s1, $v0
    ctx->pc = 0x1c0350u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 18, GPR_VEC(ctx, 17));
label_1c0354:
    // 0x1c0354: 0x10000003  b           . + 4 + (0x3 << 2)
label_1c0358:
    if (ctx->pc == 0x1C0358u) {
        ctx->pc = 0x1C0358u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C0354u;
        // 0x1c0358: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C035Cu;
        goto label_1c035c;
    }
    ctx->pc = 0x1C0354u;
    {
        const bool branch_taken_0x1c0354 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C0358u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C0354u;
        // 0x1c0358: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c0354) {
            ctx->pc = 0x1C0364u;
            goto label_1c0364;
        }
    }
    ctx->pc = 0x1C035Cu;
label_1c035c:
    // 0x1c035c: 0x0  nop
    ctx->pc = 0x1c035cu;
    // NOP
label_1c0360:
    // 0x1c0360: 0x260102d  daddu       $v0, $s3, $zero
    ctx->pc = 0x1c0360u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_1c0364:
    // 0x1c0364: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x1c0364u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_1c0368:
    // 0x1c0368: 0x2b78823  subu        $s1, $s5, $s7
    ctx->pc = 0x1c0368u;
    SET_GPR_S32(ctx, 17, (int32_t)SUB32(GPR_U32(ctx, 21), GPR_U32(ctx, 23)));
label_1c036c:
    // 0x1c036c: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x1c036cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_1c0370:
    // 0x1c0370: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x1c0370u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1c0374:
    // 0x1c0374: 0x2a39023  subu        $s2, $s5, $v1
    ctx->pc = 0x1c0374u;
    SET_GPR_S32(ctx, 18, (int32_t)SUB32(GPR_U32(ctx, 21), GPR_U32(ctx, 3)));
label_1c0378:
    // 0x1c0378: 0x3c0f809  jalr        $fp
label_1c037c:
    if (ctx->pc == 0x1C037Cu) {
        ctx->pc = 0x1C037Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C0378u;
        // 0x1c037c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C0380u;
        goto label_1c0380;
    }
    ctx->pc = 0x1C0378u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 30);
        SET_GPR_U32(ctx, 31, 0x1C0380u);
        ctx->pc = 0x1C037Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C0378u;
        // 0x1c037c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C0378u, 0x1C0380u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1C0380u;
label_1c0380:
    // 0x1c0380: 0x441000b  bgez        $v0, . + 4 + (0xB << 2)
label_1c0384:
    if (ctx->pc == 0x1C0384u) {
        ctx->pc = 0x1C0384u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C0380u;
        // 0x1c0384: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C0388u;
        goto label_1c0388;
    }
    ctx->pc = 0x1C0380u;
    {
        const bool branch_taken_0x1c0380 = (GPR_S64(ctx, 2) >= 0);
        ctx->pc = 0x1C0384u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C0380u;
        // 0x1c0384: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c0380) {
            ctx->pc = 0x1C03B0u;
            goto label_1c03b0;
        }
    }
    ctx->pc = 0x1C0388u;
label_1c0388:
    // 0x1c0388: 0x3c0f809  jalr        $fp
label_1c038c:
    if (ctx->pc == 0x1C038Cu) {
        ctx->pc = 0x1C038Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C0388u;
        // 0x1c038c: 0x2a0282d  daddu       $a1, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C0390u;
        goto label_1c0390;
    }
    ctx->pc = 0x1C0388u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 30);
        SET_GPR_U32(ctx, 31, 0x1C0390u);
        ctx->pc = 0x1C038Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C0388u;
        // 0x1c038c: 0x2a0282d  daddu       $a1, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C0388u, 0x1C0390u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1C0390u;
label_1c0390:
    // 0x1c0390: 0x4400013  bltz        $v0, . + 4 + (0x13 << 2)
label_1c0394:
    if (ctx->pc == 0x1C0394u) {
        ctx->pc = 0x1C0394u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C0390u;
        // 0x1c0394: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C0398u;
        goto label_1c0398;
    }
    ctx->pc = 0x1C0390u;
    {
        const bool branch_taken_0x1c0390 = (GPR_S64(ctx, 2) < 0);
        ctx->pc = 0x1C0394u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C0390u;
        // 0x1c0394: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c0390) {
            ctx->pc = 0x1C03E0u;
            goto label_1c03e0;
        }
    }
    ctx->pc = 0x1C0398u;
label_1c0398:
    // 0x1c0398: 0x3c0f809  jalr        $fp
label_1c039c:
    if (ctx->pc == 0x1C039Cu) {
        ctx->pc = 0x1C039Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C0398u;
        // 0x1c039c: 0x2a0282d  daddu       $a1, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C03A0u;
        goto label_1c03a0;
    }
    ctx->pc = 0x1C0398u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 30);
        SET_GPR_U32(ctx, 31, 0x1C03A0u);
        ctx->pc = 0x1C039Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C0398u;
        // 0x1c039c: 0x2a0282d  daddu       $a1, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C0398u, 0x1C03A0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1C03A0u;
label_1c03a0:
    // 0x1c03a0: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x1c03a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_1c03a4:
    // 0x1c03a4: 0x28420000  slti        $v0, $v0, 0x0
    ctx->pc = 0x1c03a4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)0) ? 1 : 0);
label_1c03a8:
    // 0x1c03a8: 0x1000000e  b           . + 4 + (0xE << 2)
label_1c03ac:
    if (ctx->pc == 0x1C03ACu) {
        ctx->pc = 0x1C03ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C03A8u;
        // 0x1c03ac: 0x242200a  movz        $a0, $s2, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 18));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C03B0u;
        goto label_1c03b0;
    }
    ctx->pc = 0x1C03A8u;
    {
        const bool branch_taken_0x1c03a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C03ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C03A8u;
        // 0x1c03ac: 0x242200a  movz        $a0, $s2, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 18));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c03a8) {
            ctx->pc = 0x1C03E4u;
            goto label_1c03e4;
        }
    }
    ctx->pc = 0x1C03B0u;
label_1c03b0:
    // 0x1c03b0: 0x3c0f809  jalr        $fp
label_1c03b4:
    if (ctx->pc == 0x1C03B4u) {
        ctx->pc = 0x1C03B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C03B0u;
        // 0x1c03b4: 0x2a0282d  daddu       $a1, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C03B8u;
        goto label_1c03b8;
    }
    ctx->pc = 0x1C03B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 30);
        SET_GPR_U32(ctx, 31, 0x1C03B8u);
        ctx->pc = 0x1C03B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C03B0u;
        // 0x1c03b4: 0x2a0282d  daddu       $a1, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C03B0u, 0x1C03B8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1C03B8u;
label_1c03b8:
    // 0x1c03b8: 0x1c40000a  bgtz        $v0, . + 4 + (0xA << 2)
label_1c03bc:
    if (ctx->pc == 0x1C03BCu) {
        ctx->pc = 0x1C03BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C03B8u;
        // 0x1c03bc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C03C0u;
        goto label_1c03c0;
    }
    ctx->pc = 0x1C03B8u;
    {
        const bool branch_taken_0x1c03b8 = (GPR_S64(ctx, 2) > 0);
        ctx->pc = 0x1C03BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C03B8u;
        // 0x1c03bc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c03b8) {
            ctx->pc = 0x1C03E4u;
            goto label_1c03e4;
        }
    }
    ctx->pc = 0x1C03C0u;
label_1c03c0:
    // 0x1c03c0: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x1c03c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_1c03c4:
    // 0x1c03c4: 0x3c0f809  jalr        $fp
label_1c03c8:
    if (ctx->pc == 0x1C03C8u) {
        ctx->pc = 0x1C03C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C03C4u;
        // 0x1c03c8: 0x2a0282d  daddu       $a1, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C03CCu;
        goto label_1c03cc;
    }
    ctx->pc = 0x1C03C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 30);
        SET_GPR_U32(ctx, 31, 0x1C03CCu);
        ctx->pc = 0x1C03C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C03C4u;
        // 0x1c03c8: 0x2a0282d  daddu       $a1, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C03C4u, 0x1C03CCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1C03CCu;
label_1c03cc:
    // 0x1c03cc: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x1c03ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_1c03d0:
    // 0x1c03d0: 0x28420000  slti        $v0, $v0, 0x0
    ctx->pc = 0x1c03d0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)0) ? 1 : 0);
label_1c03d4:
    // 0x1c03d4: 0x10000003  b           . + 4 + (0x3 << 2)
label_1c03d8:
    if (ctx->pc == 0x1C03D8u) {
        ctx->pc = 0x1C03D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C03D4u;
        // 0x1c03d8: 0x2a2200a  movz        $a0, $s5, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 21));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C03DCu;
        goto label_1c03dc;
    }
    ctx->pc = 0x1C03D4u;
    {
        const bool branch_taken_0x1c03d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C03D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C03D4u;
        // 0x1c03d8: 0x2a2200a  movz        $a0, $s5, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c03d4) {
            ctx->pc = 0x1C03E4u;
            goto label_1c03e4;
        }
    }
    ctx->pc = 0x1C03DCu;
label_1c03dc:
    // 0x1c03dc: 0x0  nop
    ctx->pc = 0x1c03dcu;
    // NOP
label_1c03e0:
    // 0x1c03e0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1c03e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_1c03e4:
    // 0x1c03e4: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x1c03e4u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_1c03e8:
    // 0x1c03e8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1c03e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1c03ec:
    // 0x1c03ec: 0x3c0f809  jalr        $fp
label_1c03f0:
    if (ctx->pc == 0x1C03F0u) {
        ctx->pc = 0x1C03F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C03ECu;
        // 0x1c03f0: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C03F4u;
        goto label_1c03f4;
    }
    ctx->pc = 0x1C03ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 30);
        SET_GPR_U32(ctx, 31, 0x1C03F4u);
        ctx->pc = 0x1C03F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C03ECu;
        // 0x1c03f0: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C03ECu, 0x1C03F4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1C03F4u;
label_1c03f4:
    // 0x1c03f4: 0x441000c  bgez        $v0, . + 4 + (0xC << 2)
label_1c03f8:
    if (ctx->pc == 0x1C03F8u) {
        ctx->pc = 0x1C03F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C03F4u;
        // 0x1c03f8: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C03FCu;
        goto label_1c03fc;
    }
    ctx->pc = 0x1C03F4u;
    {
        const bool branch_taken_0x1c03f4 = (GPR_S64(ctx, 2) >= 0);
        ctx->pc = 0x1C03F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C03F4u;
        // 0x1c03f8: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c03f4) {
            ctx->pc = 0x1C0428u;
            goto label_1c0428;
        }
    }
    ctx->pc = 0x1C03FCu;
label_1c03fc:
    // 0x1c03fc: 0x3c0f809  jalr        $fp
label_1c0400:
    if (ctx->pc == 0x1C0400u) {
        ctx->pc = 0x1C0400u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C03FCu;
        // 0x1c0400: 0x2a0282d  daddu       $a1, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C0404u;
        goto label_1c0404;
    }
    ctx->pc = 0x1C03FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 30);
        SET_GPR_U32(ctx, 31, 0x1C0404u);
        ctx->pc = 0x1C0400u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C03FCu;
        // 0x1c0400: 0x2a0282d  daddu       $a1, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C03FCu, 0x1C0404u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1C0404u;
label_1c0404:
    // 0x1c0404: 0x4400014  bltz        $v0, . + 4 + (0x14 << 2)
label_1c0408:
    if (ctx->pc == 0x1C0408u) {
        ctx->pc = 0x1C0408u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C0404u;
        // 0x1c0408: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C040Cu;
        goto label_1c040c;
    }
    ctx->pc = 0x1C0404u;
    {
        const bool branch_taken_0x1c0404 = (GPR_S64(ctx, 2) < 0);
        ctx->pc = 0x1C0408u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C0404u;
        // 0x1c0408: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c0404) {
            ctx->pc = 0x1C0458u;
            goto label_1c0458;
        }
    }
    ctx->pc = 0x1C040Cu;
label_1c040c:
    // 0x1c040c: 0x3c0f809  jalr        $fp
label_1c0410:
    if (ctx->pc == 0x1C0410u) {
        ctx->pc = 0x1C0410u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C040Cu;
        // 0x1c0410: 0x2a0282d  daddu       $a1, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C0414u;
        goto label_1c0414;
    }
    ctx->pc = 0x1C040Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 30);
        SET_GPR_U32(ctx, 31, 0x1C0414u);
        ctx->pc = 0x1C0410u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C040Cu;
        // 0x1c0410: 0x2a0282d  daddu       $a1, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C040Cu, 0x1C0414u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1C0414u;
label_1c0414:
    // 0x1c0414: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x1c0414u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_1c0418:
    // 0x1c0418: 0x28420000  slti        $v0, $v0, 0x0
    ctx->pc = 0x1c0418u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)0) ? 1 : 0);
label_1c041c:
    // 0x1c041c: 0x1000000f  b           . + 4 + (0xF << 2)
label_1c0420:
    if (ctx->pc == 0x1C0420u) {
        ctx->pc = 0x1C0420u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C041Cu;
        // 0x1c0420: 0x202200a  movz        $a0, $s0, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C0424u;
        goto label_1c0424;
    }
    ctx->pc = 0x1C041Cu;
    {
        const bool branch_taken_0x1c041c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C0420u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C041Cu;
        // 0x1c0420: 0x202200a  movz        $a0, $s0, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c041c) {
            ctx->pc = 0x1C045Cu;
            goto label_1c045c;
        }
    }
    ctx->pc = 0x1C0424u;
label_1c0424:
    // 0x1c0424: 0x0  nop
    ctx->pc = 0x1c0424u;
    // NOP
label_1c0428:
    // 0x1c0428: 0x3c0f809  jalr        $fp
label_1c042c:
    if (ctx->pc == 0x1C042Cu) {
        ctx->pc = 0x1C042Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C0428u;
        // 0x1c042c: 0x2a0282d  daddu       $a1, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C0430u;
        goto label_1c0430;
    }
    ctx->pc = 0x1C0428u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 30);
        SET_GPR_U32(ctx, 31, 0x1C0430u);
        ctx->pc = 0x1C042Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C0428u;
        // 0x1c042c: 0x2a0282d  daddu       $a1, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C0428u, 0x1C0430u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1C0430u;
label_1c0430:
    // 0x1c0430: 0x1c40000a  bgtz        $v0, . + 4 + (0xA << 2)
label_1c0434:
    if (ctx->pc == 0x1C0434u) {
        ctx->pc = 0x1C0434u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C0430u;
        // 0x1c0434: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C0438u;
        goto label_1c0438;
    }
    ctx->pc = 0x1C0430u;
    {
        const bool branch_taken_0x1c0430 = (GPR_S64(ctx, 2) > 0);
        ctx->pc = 0x1C0434u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C0430u;
        // 0x1c0434: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c0430) {
            ctx->pc = 0x1C045Cu;
            goto label_1c045c;
        }
    }
    ctx->pc = 0x1C0438u;
label_1c0438:
    // 0x1c0438: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1c0438u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1c043c:
    // 0x1c043c: 0x3c0f809  jalr        $fp
label_1c0440:
    if (ctx->pc == 0x1C0440u) {
        ctx->pc = 0x1C0440u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C043Cu;
        // 0x1c0440: 0x2a0282d  daddu       $a1, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C0444u;
        goto label_1c0444;
    }
    ctx->pc = 0x1C043Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 30);
        SET_GPR_U32(ctx, 31, 0x1C0444u);
        ctx->pc = 0x1C0440u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C043Cu;
        // 0x1c0440: 0x2a0282d  daddu       $a1, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C043Cu, 0x1C0444u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1C0444u;
label_1c0444:
    // 0x1c0444: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1c0444u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1c0448:
    // 0x1c0448: 0x28420000  slti        $v0, $v0, 0x0
    ctx->pc = 0x1c0448u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)0) ? 1 : 0);
label_1c044c:
    // 0x1c044c: 0x10000003  b           . + 4 + (0x3 << 2)
label_1c0450:
    if (ctx->pc == 0x1C0450u) {
        ctx->pc = 0x1C0450u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C044Cu;
        // 0x1c0450: 0x2a2200a  movz        $a0, $s5, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 21));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C0454u;
        goto label_1c0454;
    }
    ctx->pc = 0x1C044Cu;
    {
        const bool branch_taken_0x1c044c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C0450u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C044Cu;
        // 0x1c0450: 0x2a2200a  movz        $a0, $s5, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c044c) {
            ctx->pc = 0x1C045Cu;
            goto label_1c045c;
        }
    }
    ctx->pc = 0x1C0454u;
label_1c0454:
    // 0x1c0454: 0x0  nop
    ctx->pc = 0x1c0454u;
    // NOP
label_1c0458:
    // 0x1c0458: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x1c0458u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_1c045c:
    // 0x1c045c: 0x10000005  b           . + 4 + (0x5 << 2)
label_1c0460:
    if (ctx->pc == 0x1C0460u) {
        ctx->pc = 0x1C0460u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C045Cu;
        // 0x1c0460: 0x80982d  daddu       $s3, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C0464u;
        goto label_1c0464;
    }
    ctx->pc = 0x1C045Cu;
    {
        const bool branch_taken_0x1c045c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C0460u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C045Cu;
        // 0x1c0460: 0x80982d  daddu       $s3, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c045c) {
            ctx->pc = 0x1C0474u;
            goto label_1c0474;
        }
    }
    ctx->pc = 0x1C0464u;
label_1c0464:
    // 0x1c0464: 0x0  nop
    ctx->pc = 0x1c0464u;
    // NOP
label_1c0468:
    // 0x1c0468: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x1c0468u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_1c046c:
    // 0x1c046c: 0x2484ffff  addiu       $a0, $a0, -0x1
    ctx->pc = 0x1c046cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
label_1c0470:
    // 0x1c0470: 0xafa40018  sw          $a0, 0x18($sp)
    ctx->pc = 0x1c0470u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 4));
label_1c0474:
    // 0x1c0474: 0x8fa20004  lw          $v0, 0x4($sp)
    ctx->pc = 0x1c0474u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_1c0478:
    // 0x1c0478: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
label_1c047c:
    if (ctx->pc == 0x1C047Cu) {
        ctx->pc = 0x1C047Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C0478u;
        // 0x1c047c: 0x8fa30004  lw          $v1, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C0480u;
        goto label_1c0480;
    }
    ctx->pc = 0x1C0478u;
    {
        const bool branch_taken_0x1c0478 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C047Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C0478u;
        // 0x1c047c: 0x8fa30004  lw          $v1, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c0478) {
            ctx->pc = 0x1C0498u;
            goto label_1c0498;
        }
    }
    ctx->pc = 0x1C0480u;
label_1c0480:
    // 0x1c0480: 0xdec30000  ld          $v1, 0x0($s6)
    ctx->pc = 0x1c0480u;
    SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 22), 0)));
label_1c0484:
    // 0x1c0484: 0xde620000  ld          $v0, 0x0($s3)
    ctx->pc = 0x1c0484u;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 19), 0)));
label_1c0488:
    // 0x1c0488: 0xfec20000  sd          $v0, 0x0($s6)
    ctx->pc = 0x1c0488u;
    WRITE64(ADD32(GPR_U32(ctx, 22), 0), GPR_U64(ctx, 2));
label_1c048c:
    // 0x1c048c: 0x10000020  b           . + 4 + (0x20 << 2)
label_1c0490:
    if (ctx->pc == 0x1C0490u) {
        ctx->pc = 0x1C0490u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C048Cu;
        // 0x1c0490: 0xfe630000  sd          $v1, 0x0($s3) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 19), 0), GPR_U64(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C0494u;
        goto label_1c0494;
    }
    ctx->pc = 0x1C048Cu;
    {
        const bool branch_taken_0x1c048c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C0490u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C048Cu;
        // 0x1c0490: 0xfe630000  sd          $v1, 0x0($s3) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 19), 0), GPR_U64(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c048c) {
            ctx->pc = 0x1C0510u;
            goto label_1c0510;
        }
    }
    ctx->pc = 0x1C0494u;
label_1c0494:
    // 0x1c0494: 0x0  nop
    ctx->pc = 0x1c0494u;
    // NOP
label_1c0498:
    // 0x1c0498: 0x28620002  slti        $v0, $v1, 0x2
    ctx->pc = 0x1c0498u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)2) ? 1 : 0);
label_1c049c:
    // 0x1c049c: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
label_1c04a0:
    if (ctx->pc == 0x1C04A0u) {
        ctx->pc = 0x1C04A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C049Cu;
        // 0x1c04a0: 0x14103c  dsll32      $v0, $s4, 0 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 20) << (32 + 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C04A4u;
        goto label_1c04a4;
    }
    ctx->pc = 0x1C049Cu;
    {
        const bool branch_taken_0x1c049c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C04A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C049Cu;
        // 0x1c04a0: 0x14103c  dsll32      $v0, $s4, 0 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 20) << (32 + 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c049c) {
            ctx->pc = 0x1C04E0u;
            goto label_1c04e0;
        }
    }
    ctx->pc = 0x1C04A4u;
label_1c04a4:
    // 0x1c04a4: 0x1410c2  srl         $v0, $s4, 3
    ctx->pc = 0x1c04a4u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 20), 3));
label_1c04a8:
    // 0x1c04a8: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x1c04a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_1c04ac:
    // 0x1c04ac: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x1c04acu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
label_1c04b0:
    // 0x1c04b0: 0x2c0302d  daddu       $a2, $s6, $zero
    ctx->pc = 0x1c04b0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_1c04b4:
    // 0x1c04b4: 0x2383e  dsrl32      $a3, $v0, 0
    ctx->pc = 0x1c04b4u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 2) >> (32 + 0));
label_1c04b8:
    // 0x1c04b8: 0xdcc30000  ld          $v1, 0x0($a2)
    ctx->pc = 0x1c04b8u;
    SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 6), 0)));
label_1c04bc:
    // 0x1c04bc: 0x64e7ffff  daddiu      $a3, $a3, -0x1
    ctx->pc = 0x1c04bcu;
    SET_GPR_S64(ctx, 7, (int64_t)GPR_S64(ctx, 7) + (int64_t)(int32_t)4294967295);
label_1c04c0:
    // 0x1c04c0: 0xdc820000  ld          $v0, 0x0($a0)
    ctx->pc = 0x1c04c0u;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 4), 0)));
label_1c04c4:
    // 0x1c04c4: 0xfcc20000  sd          $v0, 0x0($a2)
    ctx->pc = 0x1c04c4u;
    WRITE64(ADD32(GPR_U32(ctx, 6), 0), GPR_U64(ctx, 2));
label_1c04c8:
    // 0x1c04c8: 0x24c60008  addiu       $a2, $a2, 0x8
    ctx->pc = 0x1c04c8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 8));
label_1c04cc:
    // 0x1c04cc: 0xfc830000  sd          $v1, 0x0($a0)
    ctx->pc = 0x1c04ccu;
    WRITE64(ADD32(GPR_U32(ctx, 4), 0), GPR_U64(ctx, 3));
label_1c04d0:
    // 0x1c04d0: 0x1ce0fff9  bgtz        $a3, . + 4 + (-0x7 << 2)
label_1c04d4:
    if (ctx->pc == 0x1C04D4u) {
        ctx->pc = 0x1C04D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C04D0u;
        // 0x1c04d4: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C04D8u;
        goto label_1c04d8;
    }
    ctx->pc = 0x1C04D0u;
    {
        const bool branch_taken_0x1c04d0 = (GPR_S64(ctx, 7) > 0);
        ctx->pc = 0x1C04D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C04D0u;
        // 0x1c04d4: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c04d0) {
            ctx->pc = 0x1C04B8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1c04b8;
        }
    }
    ctx->pc = 0x1C04D8u;
label_1c04d8:
    // 0x1c04d8: 0x1000000e  b           . + 4 + (0xE << 2)
label_1c04dc:
    if (ctx->pc == 0x1C04DCu) {
        ctx->pc = 0x1C04DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C04D8u;
        // 0x1c04dc: 0x8fa20018  lw          $v0, 0x18($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C04E0u;
        goto label_1c04e0;
    }
    ctx->pc = 0x1C04D8u;
    {
        const bool branch_taken_0x1c04d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C04DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C04D8u;
        // 0x1c04dc: 0x8fa20018  lw          $v0, 0x18($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c04d8) {
            ctx->pc = 0x1C0514u;
            goto label_1c0514;
        }
    }
    ctx->pc = 0x1C04E0u;
label_1c04e0:
    // 0x1c04e0: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x1c04e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_1c04e4:
    // 0x1c04e4: 0x2283e  dsrl32      $a1, $v0, 0
    ctx->pc = 0x1c04e4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) >> (32 + 0));
label_1c04e8:
    // 0x1c04e8: 0x2c0302d  daddu       $a2, $s6, $zero
    ctx->pc = 0x1c04e8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_1c04ec:
    // 0x1c04ec: 0x0  nop
    ctx->pc = 0x1c04ecu;
    // NOP
label_1c04f0:
    // 0x1c04f0: 0x80c30000  lb          $v1, 0x0($a2)
    ctx->pc = 0x1c04f0u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 6), 0)));
label_1c04f4:
    // 0x1c04f4: 0x64a5ffff  daddiu      $a1, $a1, -0x1
    ctx->pc = 0x1c04f4u;
    SET_GPR_S64(ctx, 5, (int64_t)GPR_S64(ctx, 5) + (int64_t)(int32_t)4294967295);
label_1c04f8:
    // 0x1c04f8: 0x90820000  lbu         $v0, 0x0($a0)
    ctx->pc = 0x1c04f8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
label_1c04fc:
    // 0x1c04fc: 0xa0c20000  sb          $v0, 0x0($a2)
    ctx->pc = 0x1c04fcu;
    WRITE8(ADD32(GPR_U32(ctx, 6), 0), (uint8_t)GPR_U32(ctx, 2));
label_1c0500:
    // 0x1c0500: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x1c0500u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
label_1c0504:
    // 0x1c0504: 0xa0830000  sb          $v1, 0x0($a0)
    ctx->pc = 0x1c0504u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 3));
label_1c0508:
    // 0x1c0508: 0x1ca0fff9  bgtz        $a1, . + 4 + (-0x7 << 2)
label_1c050c:
    if (ctx->pc == 0x1C050Cu) {
        ctx->pc = 0x1C050Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C0508u;
        // 0x1c050c: 0x24840001  addiu       $a0, $a0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C0510u;
        goto label_1c0510;
    }
    ctx->pc = 0x1C0508u;
    {
        const bool branch_taken_0x1c0508 = (GPR_S64(ctx, 5) > 0);
        ctx->pc = 0x1C050Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C0508u;
        // 0x1c050c: 0x24840001  addiu       $a0, $a0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c0508) {
            ctx->pc = 0x1C04F0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1c04f0;
        }
    }
    ctx->pc = 0x1C0510u;
label_1c0510:
    // 0x1c0510: 0x8fa20018  lw          $v0, 0x18($sp)
    ctx->pc = 0x1c0510u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
label_1c0514:
    // 0x1c0514: 0x2d48821  addu        $s1, $s6, $s4
    ctx->pc = 0x1c0514u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 20)));
label_1c0518:
    // 0x1c0518: 0x8fa30004  lw          $v1, 0x4($sp)
    ctx->pc = 0x1c0518u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_1c051c:
    // 0x1c051c: 0x220a82d  daddu       $s5, $s1, $zero
    ctx->pc = 0x1c051cu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_1c0520:
    // 0x1c0520: 0x541018  mult        $v0, $v0, $s4
    ctx->pc = 0x1c0520u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 20); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
label_1c0524:
    // 0x1c0524: 0x14483c  dsll32      $t1, $s4, 0
    ctx->pc = 0x1c0524u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 20) << (32 + 0));
label_1c0528:
    // 0x1c0528: 0x286a0002  slti        $t2, $v1, 0x2
    ctx->pc = 0x1c0528u;
    SET_GPR_U64(ctx, 10, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)2) ? 1 : 0);
label_1c052c:
    // 0x1c052c: 0xafb1001c  sw          $s1, 0x1C($sp)
    ctx->pc = 0x1c052cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 28), GPR_U32(ctx, 17));
label_1c0530:
    // 0x1c0530: 0x569821  addu        $s3, $v0, $s6
    ctx->pc = 0x1c0530u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 22)));
label_1c0534:
    // 0x1c0534: 0x1410c2  srl         $v0, $s4, 3
    ctx->pc = 0x1c0534u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 20), 3));
label_1c0538:
    // 0x1c0538: 0x2583c  dsll32      $t3, $v0, 0
    ctx->pc = 0x1c0538u;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 2) << (32 + 0));
label_1c053c:
    // 0x1c053c: 0x1000002a  b           . + 4 + (0x2A << 2)
label_1c0540:
    if (ctx->pc == 0x1C0540u) {
        ctx->pc = 0x1C0540u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C053Cu;
        // 0x1c0540: 0x260902d  daddu       $s2, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C0544u;
        goto label_1c0544;
    }
    ctx->pc = 0x1C053Cu;
    {
        const bool branch_taken_0x1c053c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C0540u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C053Cu;
        // 0x1c0540: 0x260902d  daddu       $s2, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c053c) {
            ctx->pc = 0x1C05E8u;
            goto label_1c05e8;
        }
    }
    ctx->pc = 0x1C0544u;
label_1c0544:
    // 0x1c0544: 0x0  nop
    ctx->pc = 0x1c0544u;
    // NOP
label_1c0548:
    // 0x1c0548: 0x54a00027  bnel        $a1, $zero, . + 4 + (0x27 << 2)
label_1c054c:
    if (ctx->pc == 0x1C054Cu) {
        ctx->pc = 0x1C054Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C0548u;
        // 0x1c054c: 0x2348821  addu        $s1, $s1, $s4 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 20)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C0550u;
        goto label_1c0550;
    }
    ctx->pc = 0x1C0548u;
    {
        const bool branch_taken_0x1c0548 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        if (branch_taken_0x1c0548) {
            ctx->pc = 0x1C054Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1C0548u;
            // 0x1c054c: 0x2348821  addu        $s1, $s1, $s4 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 20)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1C05E8u;
            goto label_1c05e8;
        }
    }
    ctx->pc = 0x1C0550u;
label_1c0550:
    // 0x1c0550: 0x8fa20004  lw          $v0, 0x4($sp)
    ctx->pc = 0x1c0550u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_1c0554:
    // 0x1c0554: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x1c0554u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1c0558:
    // 0x1c0558: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
label_1c055c:
    if (ctx->pc == 0x1C055Cu) {
        ctx->pc = 0x1C055Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C0558u;
        // 0x1c055c: 0xafa40008  sw          $a0, 0x8($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C0560u;
        goto label_1c0560;
    }
    ctx->pc = 0x1C0558u;
    {
        const bool branch_taken_0x1c0558 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C055Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C0558u;
        // 0x1c055c: 0xafa40008  sw          $a0, 0x8($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c0558) {
            ctx->pc = 0x1C0578u;
            goto label_1c0578;
        }
    }
    ctx->pc = 0x1C0560u;
label_1c0560:
    // 0x1c0560: 0xdea30000  ld          $v1, 0x0($s5)
    ctx->pc = 0x1c0560u;
    SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 21), 0)));
label_1c0564:
    // 0x1c0564: 0xde220000  ld          $v0, 0x0($s1)
    ctx->pc = 0x1c0564u;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 17), 0)));
label_1c0568:
    // 0x1c0568: 0xfea20000  sd          $v0, 0x0($s5)
    ctx->pc = 0x1c0568u;
    WRITE64(ADD32(GPR_U32(ctx, 21), 0), GPR_U64(ctx, 2));
label_1c056c:
    // 0x1c056c: 0x1000001c  b           . + 4 + (0x1C << 2)
label_1c0570:
    if (ctx->pc == 0x1C0570u) {
        ctx->pc = 0x1C0570u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C056Cu;
        // 0x1c0570: 0xfe230000  sd          $v1, 0x0($s1) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 17), 0), GPR_U64(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C0574u;
        goto label_1c0574;
    }
    ctx->pc = 0x1C056Cu;
    {
        const bool branch_taken_0x1c056c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C0570u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C056Cu;
        // 0x1c0570: 0xfe230000  sd          $v1, 0x0($s1) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 17), 0), GPR_U64(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c056c) {
            ctx->pc = 0x1C05E0u;
            goto label_1c05e0;
        }
    }
    ctx->pc = 0x1C0574u;
label_1c0574:
    // 0x1c0574: 0x0  nop
    ctx->pc = 0x1c0574u;
    // NOP
label_1c0578:
    // 0x1c0578: 0x1140000d  beqz        $t2, . + 4 + (0xD << 2)
label_1c057c:
    if (ctx->pc == 0x1C057Cu) {
        ctx->pc = 0x1C057Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C0578u;
        // 0x1c057c: 0xb303e  dsrl32      $a2, $t3, 0 (Delay Slot)
        SET_GPR_U64(ctx, 6, GPR_U64(ctx, 11) >> (32 + 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C0580u;
        goto label_1c0580;
    }
    ctx->pc = 0x1C0578u;
    {
        const bool branch_taken_0x1c0578 = (GPR_U64(ctx, 10) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C057Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C0578u;
        // 0x1c057c: 0xb303e  dsrl32      $a2, $t3, 0 (Delay Slot)
        SET_GPR_U64(ctx, 6, GPR_U64(ctx, 11) >> (32 + 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c0578) {
            ctx->pc = 0x1C05B0u;
            goto label_1c05b0;
        }
    }
    ctx->pc = 0x1C0580u;
label_1c0580:
    // 0x1c0580: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x1c0580u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_1c0584:
    // 0x1c0584: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1c0584u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_1c0588:
    // 0x1c0588: 0xdca30000  ld          $v1, 0x0($a1)
    ctx->pc = 0x1c0588u;
    SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 5), 0)));
label_1c058c:
    // 0x1c058c: 0x64c6ffff  daddiu      $a2, $a2, -0x1
    ctx->pc = 0x1c058cu;
    SET_GPR_S64(ctx, 6, (int64_t)GPR_S64(ctx, 6) + (int64_t)(int32_t)4294967295);
label_1c0590:
    // 0x1c0590: 0xdc820000  ld          $v0, 0x0($a0)
    ctx->pc = 0x1c0590u;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 4), 0)));
label_1c0594:
    // 0x1c0594: 0xfca20000  sd          $v0, 0x0($a1)
    ctx->pc = 0x1c0594u;
    WRITE64(ADD32(GPR_U32(ctx, 5), 0), GPR_U64(ctx, 2));
label_1c0598:
    // 0x1c0598: 0x24a50008  addiu       $a1, $a1, 0x8
    ctx->pc = 0x1c0598u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 8));
label_1c059c:
    // 0x1c059c: 0xfc830000  sd          $v1, 0x0($a0)
    ctx->pc = 0x1c059cu;
    WRITE64(ADD32(GPR_U32(ctx, 4), 0), GPR_U64(ctx, 3));
label_1c05a0:
    // 0x1c05a0: 0x1cc0fff9  bgtz        $a2, . + 4 + (-0x7 << 2)
label_1c05a4:
    if (ctx->pc == 0x1C05A4u) {
        ctx->pc = 0x1C05A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C05A0u;
        // 0x1c05a4: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C05A8u;
        goto label_1c05a8;
    }
    ctx->pc = 0x1C05A0u;
    {
        const bool branch_taken_0x1c05a0 = (GPR_S64(ctx, 6) > 0);
        ctx->pc = 0x1C05A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C05A0u;
        // 0x1c05a4: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c05a0) {
            ctx->pc = 0x1C0588u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1c0588;
        }
    }
    ctx->pc = 0x1C05A8u;
label_1c05a8:
    // 0x1c05a8: 0x1000000e  b           . + 4 + (0xE << 2)
label_1c05ac:
    if (ctx->pc == 0x1C05ACu) {
        ctx->pc = 0x1C05ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C05A8u;
        // 0x1c05ac: 0x2b4a821  addu        $s5, $s5, $s4 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 20)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C05B0u;
        goto label_1c05b0;
    }
    ctx->pc = 0x1C05A8u;
    {
        const bool branch_taken_0x1c05a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C05ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C05A8u;
        // 0x1c05ac: 0x2b4a821  addu        $s5, $s5, $s4 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 20)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c05a8) {
            ctx->pc = 0x1C05E4u;
            goto label_1c05e4;
        }
    }
    ctx->pc = 0x1C05B0u;
label_1c05b0:
    // 0x1c05b0: 0x9303e  dsrl32      $a2, $t1, 0
    ctx->pc = 0x1c05b0u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 9) >> (32 + 0));
label_1c05b4:
    // 0x1c05b4: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x1c05b4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_1c05b8:
    // 0x1c05b8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1c05b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_1c05bc:
    // 0x1c05bc: 0x0  nop
    ctx->pc = 0x1c05bcu;
    // NOP
label_1c05c0:
    // 0x1c05c0: 0x80a30000  lb          $v1, 0x0($a1)
    ctx->pc = 0x1c05c0u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
label_1c05c4:
    // 0x1c05c4: 0x64c6ffff  daddiu      $a2, $a2, -0x1
    ctx->pc = 0x1c05c4u;
    SET_GPR_S64(ctx, 6, (int64_t)GPR_S64(ctx, 6) + (int64_t)(int32_t)4294967295);
label_1c05c8:
    // 0x1c05c8: 0x90820000  lbu         $v0, 0x0($a0)
    ctx->pc = 0x1c05c8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
label_1c05cc:
    // 0x1c05cc: 0xa0a20000  sb          $v0, 0x0($a1)
    ctx->pc = 0x1c05ccu;
    WRITE8(ADD32(GPR_U32(ctx, 5), 0), (uint8_t)GPR_U32(ctx, 2));
label_1c05d0:
    // 0x1c05d0: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x1c05d0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
label_1c05d4:
    // 0x1c05d4: 0xa0830000  sb          $v1, 0x0($a0)
    ctx->pc = 0x1c05d4u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 3));
label_1c05d8:
    // 0x1c05d8: 0x1cc0fff9  bgtz        $a2, . + 4 + (-0x7 << 2)
label_1c05dc:
    if (ctx->pc == 0x1C05DCu) {
        ctx->pc = 0x1C05DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C05D8u;
        // 0x1c05dc: 0x24840001  addiu       $a0, $a0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C05E0u;
        goto label_1c05e0;
    }
    ctx->pc = 0x1C05D8u;
    {
        const bool branch_taken_0x1c05d8 = (GPR_S64(ctx, 6) > 0);
        ctx->pc = 0x1C05DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C05D8u;
        // 0x1c05dc: 0x24840001  addiu       $a0, $a0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c05d8) {
            ctx->pc = 0x1C05C0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1c05c0;
        }
    }
    ctx->pc = 0x1C05E0u;
label_1c05e0:
    // 0x1c05e0: 0x2b4a821  addu        $s5, $s5, $s4
    ctx->pc = 0x1c05e0u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 20)));
label_1c05e4:
    // 0x1c05e4: 0x2348821  addu        $s1, $s1, $s4
    ctx->pc = 0x1c05e4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 20)));
label_1c05e8:
    // 0x1c05e8: 0x251802b  sltu        $s0, $s2, $s1
    ctx->pc = 0x1c05e8u;
    SET_GPR_U64(ctx, 16, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)GPR_U64(ctx, 17)) ? 1 : 0);
label_1c05ec:
    // 0x1c05ec: 0x1600000d  bnez        $s0, . + 4 + (0xD << 2)
label_1c05f0:
    if (ctx->pc == 0x1C05F0u) {
        ctx->pc = 0x1C05F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C05ECu;
        // 0x1c05f0: 0x8fa30004  lw          $v1, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C05F4u;
        goto label_1c05f4;
    }
    ctx->pc = 0x1C05ECu;
    {
        const bool branch_taken_0x1c05ec = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C05F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C05ECu;
        // 0x1c05f0: 0x8fa30004  lw          $v1, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c05ec) {
            ctx->pc = 0x1C0624u;
            goto label_1c0624;
        }
    }
    ctx->pc = 0x1C05F4u;
label_1c05f4:
    // 0x1c05f4: 0x7fa90040  sq          $t1, 0x40($sp)
    ctx->pc = 0x1c05f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 9));
label_1c05f8:
    // 0x1c05f8: 0x2c0282d  daddu       $a1, $s6, $zero
    ctx->pc = 0x1c05f8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_1c05fc:
    // 0x1c05fc: 0x7faa0050  sq          $t2, 0x50($sp)
    ctx->pc = 0x1c05fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 10));
label_1c0600:
    // 0x1c0600: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1c0600u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_1c0604:
    // 0x1c0604: 0x3c0f809  jalr        $fp
label_1c0608:
    if (ctx->pc == 0x1C0608u) {
        ctx->pc = 0x1C0608u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C0604u;
        // 0x1c0608: 0x7fab0060  sq          $t3, 0x60($sp) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 11));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C060Cu;
        goto label_1c060c;
    }
    ctx->pc = 0x1C0604u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 30);
        SET_GPR_U32(ctx, 31, 0x1C060Cu);
        ctx->pc = 0x1C0608u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C0604u;
        // 0x1c0608: 0x7fab0060  sq          $t3, 0x60($sp) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 11));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C0604u, 0x1C060Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1C060Cu;
label_1c060c:
    // 0x1c060c: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x1c060cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1c0610:
    // 0x1c0610: 0x7ba90040  lq          $t1, 0x40($sp)
    ctx->pc = 0x1c0610u;
    SET_GPR_VEC(ctx, 9, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_1c0614:
    // 0x1c0614: 0x7baa0050  lq          $t2, 0x50($sp)
    ctx->pc = 0x1c0614u;
    SET_GPR_VEC(ctx, 10, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_1c0618:
    // 0x1c0618: 0x18a0ffcb  blez        $a1, . + 4 + (-0x35 << 2)
label_1c061c:
    if (ctx->pc == 0x1C061Cu) {
        ctx->pc = 0x1C061Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C0618u;
        // 0x1c061c: 0x7bab0060  lq          $t3, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 11, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C0620u;
        goto label_1c0620;
    }
    ctx->pc = 0x1C0618u;
    {
        const bool branch_taken_0x1c0618 = (GPR_S64(ctx, 5) <= 0);
        ctx->pc = 0x1C061Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C0618u;
        // 0x1c061c: 0x7bab0060  lq          $t3, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 11, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c0618) {
            ctx->pc = 0x1C0548u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1c0548;
        }
    }
    ctx->pc = 0x1C0620u;
label_1c0620:
    // 0x1c0620: 0x8fa30004  lw          $v1, 0x4($sp)
    ctx->pc = 0x1c0620u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_1c0624:
    // 0x1c0624: 0x1410c2  srl         $v0, $s4, 3
    ctx->pc = 0x1c0624u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 20), 3));
label_1c0628:
    // 0x1c0628: 0x2383c  dsll32      $a3, $v0, 0
    ctx->pc = 0x1c0628u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 2) << (32 + 0));
label_1c062c:
    // 0x1c062c: 0x14b83c  dsll32      $s7, $s4, 0
    ctx->pc = 0x1c062cu;
    SET_GPR_U64(ctx, 23, GPR_U64(ctx, 20) << (32 + 0));
label_1c0630:
    // 0x1c0630: 0x1000002a  b           . + 4 + (0x2A << 2)
label_1c0634:
    if (ctx->pc == 0x1C0634u) {
        ctx->pc = 0x1C0634u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C0630u;
        // 0x1c0634: 0x28680002  slti        $t0, $v1, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 8, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)2) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C0638u;
        goto label_1c0638;
    }
    ctx->pc = 0x1C0630u;
    {
        const bool branch_taken_0x1c0630 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C0634u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C0630u;
        // 0x1c0634: 0x28680002  slti        $t0, $v1, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 8, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)2) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c0630) {
            ctx->pc = 0x1C06DCu;
            goto label_1c06dc;
        }
    }
    ctx->pc = 0x1C0638u;
label_1c0638:
    // 0x1c0638: 0x54a00027  bnel        $a1, $zero, . + 4 + (0x27 << 2)
label_1c063c:
    if (ctx->pc == 0x1C063Cu) {
        ctx->pc = 0x1C063Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C0638u;
        // 0x1c063c: 0x2549023  subu        $s2, $s2, $s4 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)SUB32(GPR_U32(ctx, 18), GPR_U32(ctx, 20)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C0640u;
        goto label_1c0640;
    }
    ctx->pc = 0x1C0638u;
    {
        const bool branch_taken_0x1c0638 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        if (branch_taken_0x1c0638) {
            ctx->pc = 0x1C063Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1C0638u;
            // 0x1c063c: 0x2549023  subu        $s2, $s2, $s4 (Delay Slot)
            SET_GPR_S32(ctx, 18, (int32_t)SUB32(GPR_U32(ctx, 18), GPR_U32(ctx, 20)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1C06D8u;
            goto label_1c06d8;
        }
    }
    ctx->pc = 0x1C0640u;
label_1c0640:
    // 0x1c0640: 0x8fa20004  lw          $v0, 0x4($sp)
    ctx->pc = 0x1c0640u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_1c0644:
    // 0x1c0644: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x1c0644u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1c0648:
    // 0x1c0648: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
label_1c064c:
    if (ctx->pc == 0x1C064Cu) {
        ctx->pc = 0x1C064Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C0648u;
        // 0x1c064c: 0xafa40008  sw          $a0, 0x8($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C0650u;
        goto label_1c0650;
    }
    ctx->pc = 0x1C0648u;
    {
        const bool branch_taken_0x1c0648 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C064Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C0648u;
        // 0x1c064c: 0xafa40008  sw          $a0, 0x8($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c0648) {
            ctx->pc = 0x1C0668u;
            goto label_1c0668;
        }
    }
    ctx->pc = 0x1C0650u;
label_1c0650:
    // 0x1c0650: 0xde430000  ld          $v1, 0x0($s2)
    ctx->pc = 0x1c0650u;
    SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 18), 0)));
label_1c0654:
    // 0x1c0654: 0xde620000  ld          $v0, 0x0($s3)
    ctx->pc = 0x1c0654u;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 19), 0)));
label_1c0658:
    // 0x1c0658: 0xfe420000  sd          $v0, 0x0($s2)
    ctx->pc = 0x1c0658u;
    WRITE64(ADD32(GPR_U32(ctx, 18), 0), GPR_U64(ctx, 2));
label_1c065c:
    // 0x1c065c: 0x1000001c  b           . + 4 + (0x1C << 2)
label_1c0660:
    if (ctx->pc == 0x1C0660u) {
        ctx->pc = 0x1C0660u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C065Cu;
        // 0x1c0660: 0xfe630000  sd          $v1, 0x0($s3) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 19), 0), GPR_U64(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C0664u;
        goto label_1c0664;
    }
    ctx->pc = 0x1C065Cu;
    {
        const bool branch_taken_0x1c065c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C0660u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C065Cu;
        // 0x1c0660: 0xfe630000  sd          $v1, 0x0($s3) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 19), 0), GPR_U64(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c065c) {
            ctx->pc = 0x1C06D0u;
            goto label_1c06d0;
        }
    }
    ctx->pc = 0x1C0664u;
label_1c0664:
    // 0x1c0664: 0x0  nop
    ctx->pc = 0x1c0664u;
    // NOP
label_1c0668:
    // 0x1c0668: 0x1100000d  beqz        $t0, . + 4 + (0xD << 2)
label_1c066c:
    if (ctx->pc == 0x1C066Cu) {
        ctx->pc = 0x1C066Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C0668u;
        // 0x1c066c: 0x7303e  dsrl32      $a2, $a3, 0 (Delay Slot)
        SET_GPR_U64(ctx, 6, GPR_U64(ctx, 7) >> (32 + 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C0670u;
        goto label_1c0670;
    }
    ctx->pc = 0x1C0668u;
    {
        const bool branch_taken_0x1c0668 = (GPR_U64(ctx, 8) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C066Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C0668u;
        // 0x1c066c: 0x7303e  dsrl32      $a2, $a3, 0 (Delay Slot)
        SET_GPR_U64(ctx, 6, GPR_U64(ctx, 7) >> (32 + 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c0668) {
            ctx->pc = 0x1C06A0u;
            goto label_1c06a0;
        }
    }
    ctx->pc = 0x1C0670u;
label_1c0670:
    // 0x1c0670: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x1c0670u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_1c0674:
    // 0x1c0674: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x1c0674u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_1c0678:
    // 0x1c0678: 0xdca30000  ld          $v1, 0x0($a1)
    ctx->pc = 0x1c0678u;
    SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 5), 0)));
label_1c067c:
    // 0x1c067c: 0x64c6ffff  daddiu      $a2, $a2, -0x1
    ctx->pc = 0x1c067cu;
    SET_GPR_S64(ctx, 6, (int64_t)GPR_S64(ctx, 6) + (int64_t)(int32_t)4294967295);
label_1c0680:
    // 0x1c0680: 0xdc820000  ld          $v0, 0x0($a0)
    ctx->pc = 0x1c0680u;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 4), 0)));
label_1c0684:
    // 0x1c0684: 0xfca20000  sd          $v0, 0x0($a1)
    ctx->pc = 0x1c0684u;
    WRITE64(ADD32(GPR_U32(ctx, 5), 0), GPR_U64(ctx, 2));
label_1c0688:
    // 0x1c0688: 0x24a50008  addiu       $a1, $a1, 0x8
    ctx->pc = 0x1c0688u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 8));
label_1c068c:
    // 0x1c068c: 0xfc830000  sd          $v1, 0x0($a0)
    ctx->pc = 0x1c068cu;
    WRITE64(ADD32(GPR_U32(ctx, 4), 0), GPR_U64(ctx, 3));
label_1c0690:
    // 0x1c0690: 0x1cc0fff9  bgtz        $a2, . + 4 + (-0x7 << 2)
label_1c0694:
    if (ctx->pc == 0x1C0694u) {
        ctx->pc = 0x1C0694u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C0690u;
        // 0x1c0694: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C0698u;
        goto label_1c0698;
    }
    ctx->pc = 0x1C0690u;
    {
        const bool branch_taken_0x1c0690 = (GPR_S64(ctx, 6) > 0);
        ctx->pc = 0x1C0694u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C0690u;
        // 0x1c0694: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c0690) {
            ctx->pc = 0x1C0678u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1c0678;
        }
    }
    ctx->pc = 0x1C0698u;
label_1c0698:
    // 0x1c0698: 0x1000000e  b           . + 4 + (0xE << 2)
label_1c069c:
    if (ctx->pc == 0x1C069Cu) {
        ctx->pc = 0x1C069Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C0698u;
        // 0x1c069c: 0x2749823  subu        $s3, $s3, $s4 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)SUB32(GPR_U32(ctx, 19), GPR_U32(ctx, 20)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C06A0u;
        goto label_1c06a0;
    }
    ctx->pc = 0x1C0698u;
    {
        const bool branch_taken_0x1c0698 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C069Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C0698u;
        // 0x1c069c: 0x2749823  subu        $s3, $s3, $s4 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)SUB32(GPR_U32(ctx, 19), GPR_U32(ctx, 20)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c0698) {
            ctx->pc = 0x1C06D4u;
            goto label_1c06d4;
        }
    }
    ctx->pc = 0x1C06A0u;
label_1c06a0:
    // 0x1c06a0: 0x17303e  dsrl32      $a2, $s7, 0
    ctx->pc = 0x1c06a0u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 23) >> (32 + 0));
label_1c06a4:
    // 0x1c06a4: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x1c06a4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_1c06a8:
    // 0x1c06a8: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x1c06a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_1c06ac:
    // 0x1c06ac: 0x0  nop
    ctx->pc = 0x1c06acu;
    // NOP
label_1c06b0:
    // 0x1c06b0: 0x80a30000  lb          $v1, 0x0($a1)
    ctx->pc = 0x1c06b0u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
label_1c06b4:
    // 0x1c06b4: 0x64c6ffff  daddiu      $a2, $a2, -0x1
    ctx->pc = 0x1c06b4u;
    SET_GPR_S64(ctx, 6, (int64_t)GPR_S64(ctx, 6) + (int64_t)(int32_t)4294967295);
label_1c06b8:
    // 0x1c06b8: 0x90820000  lbu         $v0, 0x0($a0)
    ctx->pc = 0x1c06b8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
label_1c06bc:
    // 0x1c06bc: 0xa0a20000  sb          $v0, 0x0($a1)
    ctx->pc = 0x1c06bcu;
    WRITE8(ADD32(GPR_U32(ctx, 5), 0), (uint8_t)GPR_U32(ctx, 2));
label_1c06c0:
    // 0x1c06c0: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x1c06c0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
label_1c06c4:
    // 0x1c06c4: 0xa0830000  sb          $v1, 0x0($a0)
    ctx->pc = 0x1c06c4u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 3));
label_1c06c8:
    // 0x1c06c8: 0x1cc0fff9  bgtz        $a2, . + 4 + (-0x7 << 2)
label_1c06cc:
    if (ctx->pc == 0x1C06CCu) {
        ctx->pc = 0x1C06CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C06C8u;
        // 0x1c06cc: 0x24840001  addiu       $a0, $a0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C06D0u;
        goto label_1c06d0;
    }
    ctx->pc = 0x1C06C8u;
    {
        const bool branch_taken_0x1c06c8 = (GPR_S64(ctx, 6) > 0);
        ctx->pc = 0x1C06CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C06C8u;
        // 0x1c06cc: 0x24840001  addiu       $a0, $a0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c06c8) {
            ctx->pc = 0x1C06B0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1c06b0;
        }
    }
    ctx->pc = 0x1C06D0u;
label_1c06d0:
    // 0x1c06d0: 0x2749823  subu        $s3, $s3, $s4
    ctx->pc = 0x1c06d0u;
    SET_GPR_S32(ctx, 19, (int32_t)SUB32(GPR_U32(ctx, 19), GPR_U32(ctx, 20)));
label_1c06d4:
    // 0x1c06d4: 0x2549023  subu        $s2, $s2, $s4
    ctx->pc = 0x1c06d4u;
    SET_GPR_S32(ctx, 18, (int32_t)SUB32(GPR_U32(ctx, 18), GPR_U32(ctx, 20)));
label_1c06d8:
    // 0x1c06d8: 0x251802b  sltu        $s0, $s2, $s1
    ctx->pc = 0x1c06d8u;
    SET_GPR_U64(ctx, 16, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)GPR_U64(ctx, 17)) ? 1 : 0);
label_1c06dc:
    // 0x1c06dc: 0x16000038  bnez        $s0, . + 4 + (0x38 << 2)
label_1c06e0:
    if (ctx->pc == 0x1C06E0u) {
        ctx->pc = 0x1C06E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C06DCu;
        // 0x1c06e0: 0x8fa20008  lw          $v0, 0x8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C06E4u;
        goto label_1c06e4;
    }
    ctx->pc = 0x1C06DCu;
    {
        const bool branch_taken_0x1c06dc = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C06E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C06DCu;
        // 0x1c06e0: 0x8fa20008  lw          $v0, 0x8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c06dc) {
            ctx->pc = 0x1C07C0u;
            goto label_1c07c0;
        }
    }
    ctx->pc = 0x1C06E4u;
label_1c06e4:
    // 0x1c06e4: 0x7fa70020  sq          $a3, 0x20($sp)
    ctx->pc = 0x1c06e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 7));
label_1c06e8:
    // 0x1c06e8: 0x2c0282d  daddu       $a1, $s6, $zero
    ctx->pc = 0x1c06e8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_1c06ec:
    // 0x1c06ec: 0x7fa80030  sq          $t0, 0x30($sp)
    ctx->pc = 0x1c06ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 8));
label_1c06f0:
    // 0x1c06f0: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x1c06f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_1c06f4:
    // 0x1c06f4: 0x7fa90040  sq          $t1, 0x40($sp)
    ctx->pc = 0x1c06f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 9));
label_1c06f8:
    // 0x1c06f8: 0x7faa0050  sq          $t2, 0x50($sp)
    ctx->pc = 0x1c06f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 10));
label_1c06fc:
    // 0x1c06fc: 0x3c0f809  jalr        $fp
label_1c0700:
    if (ctx->pc == 0x1C0700u) {
        ctx->pc = 0x1C0700u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C06FCu;
        // 0x1c0700: 0x7fab0060  sq          $t3, 0x60($sp) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 11));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C0704u;
        goto label_1c0704;
    }
    ctx->pc = 0x1C06FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 30);
        SET_GPR_U32(ctx, 31, 0x1C0704u);
        ctx->pc = 0x1C0700u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C06FCu;
        // 0x1c0700: 0x7fab0060  sq          $t3, 0x60($sp) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 11));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C06FCu, 0x1C0704u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1C0704u;
label_1c0704:
    // 0x1c0704: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x1c0704u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1c0708:
    // 0x1c0708: 0x7ba70020  lq          $a3, 0x20($sp)
    ctx->pc = 0x1c0708u;
    SET_GPR_VEC(ctx, 7, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_1c070c:
    // 0x1c070c: 0x7ba80030  lq          $t0, 0x30($sp)
    ctx->pc = 0x1c070cu;
    SET_GPR_VEC(ctx, 8, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_1c0710:
    // 0x1c0710: 0x7ba90040  lq          $t1, 0x40($sp)
    ctx->pc = 0x1c0710u;
    SET_GPR_VEC(ctx, 9, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_1c0714:
    // 0x1c0714: 0x7baa0050  lq          $t2, 0x50($sp)
    ctx->pc = 0x1c0714u;
    SET_GPR_VEC(ctx, 10, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_1c0718:
    // 0x1c0718: 0x4a1ffc7  bgez        $a1, . + 4 + (-0x39 << 2)
label_1c071c:
    if (ctx->pc == 0x1C071Cu) {
        ctx->pc = 0x1C071Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C0718u;
        // 0x1c071c: 0x7bab0060  lq          $t3, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 11, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C0720u;
        goto label_1c0720;
    }
    ctx->pc = 0x1C0718u;
    {
        const bool branch_taken_0x1c0718 = (GPR_S64(ctx, 5) >= 0);
        ctx->pc = 0x1C071Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C0718u;
        // 0x1c071c: 0x7bab0060  lq          $t3, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 11, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c0718) {
            ctx->pc = 0x1C0638u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1c0638;
        }
    }
    ctx->pc = 0x1C0720u;
label_1c0720:
    // 0x1c0720: 0x8fa30004  lw          $v1, 0x4($sp)
    ctx->pc = 0x1c0720u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_1c0724:
    // 0x1c0724: 0x14600006  bnez        $v1, . + 4 + (0x6 << 2)
label_1c0728:
    if (ctx->pc == 0x1C0728u) {
        ctx->pc = 0x1C072Cu;
        goto label_1c072c;
    }
    ctx->pc = 0x1C0724u;
    {
        const bool branch_taken_0x1c0724 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1c0724) {
            ctx->pc = 0x1C0740u;
            goto label_1c0740;
        }
    }
    ctx->pc = 0x1C072Cu;
label_1c072c:
    // 0x1c072c: 0xde230000  ld          $v1, 0x0($s1)
    ctx->pc = 0x1c072cu;
    SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 17), 0)));
label_1c0730:
    // 0x1c0730: 0xde420000  ld          $v0, 0x0($s2)
    ctx->pc = 0x1c0730u;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 18), 0)));
label_1c0734:
    // 0x1c0734: 0xfe220000  sd          $v0, 0x0($s1)
    ctx->pc = 0x1c0734u;
    WRITE64(ADD32(GPR_U32(ctx, 17), 0), GPR_U64(ctx, 2));
label_1c0738:
    // 0x1c0738: 0x1000001b  b           . + 4 + (0x1B << 2)
label_1c073c:
    if (ctx->pc == 0x1C073Cu) {
        ctx->pc = 0x1C073Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C0738u;
        // 0x1c073c: 0xfe430000  sd          $v1, 0x0($s2) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 18), 0), GPR_U64(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C0740u;
        goto label_1c0740;
    }
    ctx->pc = 0x1C0738u;
    {
        const bool branch_taken_0x1c0738 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C073Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C0738u;
        // 0x1c073c: 0xfe430000  sd          $v1, 0x0($s2) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 18), 0), GPR_U64(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c0738) {
            ctx->pc = 0x1C07A8u;
            goto label_1c07a8;
        }
    }
    ctx->pc = 0x1C0740u;
label_1c0740:
    // 0x1c0740: 0x1140000d  beqz        $t2, . + 4 + (0xD << 2)
label_1c0744:
    if (ctx->pc == 0x1C0744u) {
        ctx->pc = 0x1C0744u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C0740u;
        // 0x1c0744: 0xb303e  dsrl32      $a2, $t3, 0 (Delay Slot)
        SET_GPR_U64(ctx, 6, GPR_U64(ctx, 11) >> (32 + 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C0748u;
        goto label_1c0748;
    }
    ctx->pc = 0x1C0740u;
    {
        const bool branch_taken_0x1c0740 = (GPR_U64(ctx, 10) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C0744u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C0740u;
        // 0x1c0744: 0xb303e  dsrl32      $a2, $t3, 0 (Delay Slot)
        SET_GPR_U64(ctx, 6, GPR_U64(ctx, 11) >> (32 + 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c0740) {
            ctx->pc = 0x1C0778u;
            goto label_1c0778;
        }
    }
    ctx->pc = 0x1C0748u;
label_1c0748:
    // 0x1c0748: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x1c0748u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_1c074c:
    // 0x1c074c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x1c074cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_1c0750:
    // 0x1c0750: 0xdca30000  ld          $v1, 0x0($a1)
    ctx->pc = 0x1c0750u;
    SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 5), 0)));
label_1c0754:
    // 0x1c0754: 0x64c6ffff  daddiu      $a2, $a2, -0x1
    ctx->pc = 0x1c0754u;
    SET_GPR_S64(ctx, 6, (int64_t)GPR_S64(ctx, 6) + (int64_t)(int32_t)4294967295);
label_1c0758:
    // 0x1c0758: 0xdc820000  ld          $v0, 0x0($a0)
    ctx->pc = 0x1c0758u;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 4), 0)));
label_1c075c:
    // 0x1c075c: 0xfca20000  sd          $v0, 0x0($a1)
    ctx->pc = 0x1c075cu;
    WRITE64(ADD32(GPR_U32(ctx, 5), 0), GPR_U64(ctx, 2));
label_1c0760:
    // 0x1c0760: 0x24a50008  addiu       $a1, $a1, 0x8
    ctx->pc = 0x1c0760u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 8));
label_1c0764:
    // 0x1c0764: 0xfc830000  sd          $v1, 0x0($a0)
    ctx->pc = 0x1c0764u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 0), GPR_U64(ctx, 3));
label_1c0768:
    // 0x1c0768: 0x1cc0fff9  bgtz        $a2, . + 4 + (-0x7 << 2)
label_1c076c:
    if (ctx->pc == 0x1C076Cu) {
        ctx->pc = 0x1C076Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C0768u;
        // 0x1c076c: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C0770u;
        goto label_1c0770;
    }
    ctx->pc = 0x1C0768u;
    {
        const bool branch_taken_0x1c0768 = (GPR_S64(ctx, 6) > 0);
        ctx->pc = 0x1C076Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C0768u;
        // 0x1c076c: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c0768) {
            ctx->pc = 0x1C0750u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1c0750;
        }
    }
    ctx->pc = 0x1C0770u;
label_1c0770:
    // 0x1c0770: 0x1000000e  b           . + 4 + (0xE << 2)
label_1c0774:
    if (ctx->pc == 0x1C0774u) {
        ctx->pc = 0x1C0774u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C0770u;
        // 0x1c0774: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C0778u;
        goto label_1c0778;
    }
    ctx->pc = 0x1C0770u;
    {
        const bool branch_taken_0x1c0770 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C0774u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C0770u;
        // 0x1c0774: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c0770) {
            ctx->pc = 0x1C07ACu;
            goto label_1c07ac;
        }
    }
    ctx->pc = 0x1C0778u;
label_1c0778:
    // 0x1c0778: 0x9303e  dsrl32      $a2, $t1, 0
    ctx->pc = 0x1c0778u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 9) >> (32 + 0));
label_1c077c:
    // 0x1c077c: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x1c077cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_1c0780:
    // 0x1c0780: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x1c0780u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_1c0784:
    // 0x1c0784: 0x0  nop
    ctx->pc = 0x1c0784u;
    // NOP
label_1c0788:
    // 0x1c0788: 0x80a30000  lb          $v1, 0x0($a1)
    ctx->pc = 0x1c0788u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
label_1c078c:
    // 0x1c078c: 0x64c6ffff  daddiu      $a2, $a2, -0x1
    ctx->pc = 0x1c078cu;
    SET_GPR_S64(ctx, 6, (int64_t)GPR_S64(ctx, 6) + (int64_t)(int32_t)4294967295);
label_1c0790:
    // 0x1c0790: 0x90820000  lbu         $v0, 0x0($a0)
    ctx->pc = 0x1c0790u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
label_1c0794:
    // 0x1c0794: 0xa0a20000  sb          $v0, 0x0($a1)
    ctx->pc = 0x1c0794u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 0), (uint8_t)GPR_U32(ctx, 2));
label_1c0798:
    // 0x1c0798: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x1c0798u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
label_1c079c:
    // 0x1c079c: 0xa0830000  sb          $v1, 0x0($a0)
    ctx->pc = 0x1c079cu;
    WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 3));
label_1c07a0:
    // 0x1c07a0: 0x1cc0fff9  bgtz        $a2, . + 4 + (-0x7 << 2)
label_1c07a4:
    if (ctx->pc == 0x1C07A4u) {
        ctx->pc = 0x1C07A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C07A0u;
        // 0x1c07a4: 0x24840001  addiu       $a0, $a0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C07A8u;
        goto label_1c07a8;
    }
    ctx->pc = 0x1C07A0u;
    {
        const bool branch_taken_0x1c07a0 = (GPR_S64(ctx, 6) > 0);
        ctx->pc = 0x1C07A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C07A0u;
        // 0x1c07a4: 0x24840001  addiu       $a0, $a0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c07a0) {
            ctx->pc = 0x1C0788u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1c0788;
        }
    }
    ctx->pc = 0x1C07A8u;
label_1c07a8:
    // 0x1c07a8: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x1c07a8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1c07ac:
    // 0x1c07ac: 0x2348821  addu        $s1, $s1, $s4
    ctx->pc = 0x1c07acu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 20)));
label_1c07b0:
    // 0x1c07b0: 0xafa40008  sw          $a0, 0x8($sp)
    ctx->pc = 0x1c07b0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 4));
label_1c07b4:
    // 0x1c07b4: 0x1000ff8c  b           . + 4 + (-0x74 << 2)
label_1c07b8:
    if (ctx->pc == 0x1C07B8u) {
        ctx->pc = 0x1C07B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C07B4u;
        // 0x1c07b8: 0x2549023  subu        $s2, $s2, $s4 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)SUB32(GPR_U32(ctx, 18), GPR_U32(ctx, 20)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C07BCu;
        goto label_1c07bc;
    }
    ctx->pc = 0x1C07B4u;
    {
        const bool branch_taken_0x1c07b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C07B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C07B4u;
        // 0x1c07b8: 0x2549023  subu        $s2, $s2, $s4 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)SUB32(GPR_U32(ctx, 18), GPR_U32(ctx, 20)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c07b4) {
            ctx->pc = 0x1C05E8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1c05e8;
        }
    }
    ctx->pc = 0x1C07BCu;
label_1c07bc:
    // 0x1c07bc: 0x0  nop
    ctx->pc = 0x1c07bcu;
    // NOP
label_1c07c0:
    // 0x1c07c0: 0x14400043  bnez        $v0, . + 4 + (0x43 << 2)
label_1c07c4:
    if (ctx->pc == 0x1C07C4u) {
        ctx->pc = 0x1C07C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C07C0u;
        // 0x1c07c4: 0x2352823  subu        $a1, $s1, $s5 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 17), GPR_U32(ctx, 21)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C07C8u;
        goto label_1c07c8;
    }
    ctx->pc = 0x1C07C0u;
    {
        const bool branch_taken_0x1c07c0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C07C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C07C0u;
        // 0x1c07c4: 0x2352823  subu        $a1, $s1, $s5 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 17), GPR_U32(ctx, 21)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c07c0) {
            ctx->pc = 0x1C08D0u;
            goto label_1c08d0;
        }
    }
    ctx->pc = 0x1C07C8u;
label_1c07c8:
    // 0x1c07c8: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x1c07c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_1c07cc:
    // 0x1c07cc: 0x8fb3001c  lw          $s3, 0x1C($sp)
    ctx->pc = 0x1c07ccu;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 28)));
label_1c07d0:
    // 0x1c07d0: 0x541018  mult        $v0, $v0, $s4
    ctx->pc = 0x1c07d0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 20); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
label_1c07d4:
    // 0x1c07d4: 0x561821  addu        $v1, $v0, $s6
    ctx->pc = 0x1c07d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 22)));
label_1c07d8:
    // 0x1c07d8: 0x263102b  sltu        $v0, $s3, $v1
    ctx->pc = 0x1c07d8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
label_1c07dc:
    // 0x1c07dc: 0x504000a2  beql        $v0, $zero, . + 4 + (0xA2 << 2)
label_1c07e0:
    if (ctx->pc == 0x1C07E0u) {
        ctx->pc = 0x1C07E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C07DCu;
        // 0x1c07e0: 0xdfb00070  ld          $s0, 0x70($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C07E4u;
        goto label_1c07e4;
    }
    ctx->pc = 0x1C07DCu;
    {
        const bool branch_taken_0x1c07dc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c07dc) {
            ctx->pc = 0x1C07E0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1C07DCu;
            // 0x1c07e0: 0xdfb00070  ld          $s0, 0x70($sp) (Delay Slot)
            SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 112)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1C0A68u;
            goto label_1c0a68;
        }
    }
    ctx->pc = 0x1C07E4u;
label_1c07e4:
    // 0x1c07e4: 0xafa30014  sw          $v1, 0x14($sp)
    ctx->pc = 0x1c07e4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 3));
label_1c07e8:
    // 0x1c07e8: 0x1410c2  srl         $v0, $s4, 3
    ctx->pc = 0x1c07e8u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 20), 3));
label_1c07ec:
    // 0x1c07ec: 0x8fa30004  lw          $v1, 0x4($sp)
    ctx->pc = 0x1c07ecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_1c07f0:
    // 0x1c07f0: 0x2b83c  dsll32      $s7, $v0, 0
    ctx->pc = 0x1c07f0u;
    SET_GPR_U64(ctx, 23, GPR_U64(ctx, 2) << (32 + 0));
label_1c07f4:
    // 0x1c07f4: 0x14903c  dsll32      $s2, $s4, 0
    ctx->pc = 0x1c07f4u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 20) << (32 + 0));
label_1c07f8:
    // 0x1c07f8: 0x28750002  slti        $s5, $v1, 0x2
    ctx->pc = 0x1c07f8u;
    SET_GPR_U64(ctx, 21, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)2) ? 1 : 0);
label_1c07fc:
    // 0x1c07fc: 0x10000023  b           . + 4 + (0x23 << 2)
label_1c0800:
    if (ctx->pc == 0x1C0800u) {
        ctx->pc = 0x1C0800u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C07FCu;
        // 0x1c0800: 0x260802d  daddu       $s0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C0804u;
        goto label_1c0804;
    }
    ctx->pc = 0x1C07FCu;
    {
        const bool branch_taken_0x1c07fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C0800u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C07FCu;
        // 0x1c0800: 0x260802d  daddu       $s0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c07fc) {
            ctx->pc = 0x1C088Cu;
            goto label_1c088c;
        }
    }
    ctx->pc = 0x1C0804u;
label_1c0804:
    // 0x1c0804: 0x0  nop
    ctx->pc = 0x1c0804u;
    // NOP
label_1c0808:
    // 0x1c0808: 0x14800007  bnez        $a0, . + 4 + (0x7 << 2)
label_1c080c:
    if (ctx->pc == 0x1C080Cu) {
        ctx->pc = 0x1C0810u;
        goto label_1c0810;
    }
    ctx->pc = 0x1C0808u;
    {
        const bool branch_taken_0x1c0808 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x1c0808) {
            ctx->pc = 0x1C0828u;
            goto label_1c0828;
        }
    }
    ctx->pc = 0x1C0810u;
label_1c0810:
    // 0x1c0810: 0xde030000  ld          $v1, 0x0($s0)
    ctx->pc = 0x1c0810u;
    SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 16), 0)));
label_1c0814:
    // 0x1c0814: 0xde220000  ld          $v0, 0x0($s1)
    ctx->pc = 0x1c0814u;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 17), 0)));
label_1c0818:
    // 0x1c0818: 0xfe020000  sd          $v0, 0x0($s0)
    ctx->pc = 0x1c0818u;
    WRITE64(ADD32(GPR_U32(ctx, 16), 0), GPR_U64(ctx, 2));
label_1c081c:
    // 0x1c081c: 0x1000001a  b           . + 4 + (0x1A << 2)
label_1c0820:
    if (ctx->pc == 0x1C0820u) {
        ctx->pc = 0x1C0820u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C081Cu;
        // 0x1c0820: 0xfe230000  sd          $v1, 0x0($s1) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 17), 0), GPR_U64(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C0824u;
        goto label_1c0824;
    }
    ctx->pc = 0x1C081Cu;
    {
        const bool branch_taken_0x1c081c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C0820u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C081Cu;
        // 0x1c0820: 0xfe230000  sd          $v1, 0x0($s1) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 17), 0), GPR_U64(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c081c) {
            ctx->pc = 0x1C0888u;
            goto label_1c0888;
        }
    }
    ctx->pc = 0x1C0824u;
label_1c0824:
    // 0x1c0824: 0x0  nop
    ctx->pc = 0x1c0824u;
    // NOP
label_1c0828:
    // 0x1c0828: 0x12a0000d  beqz        $s5, . + 4 + (0xD << 2)
label_1c082c:
    if (ctx->pc == 0x1C082Cu) {
        ctx->pc = 0x1C082Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C0828u;
        // 0x1c082c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C0830u;
        goto label_1c0830;
    }
    ctx->pc = 0x1C0828u;
    {
        const bool branch_taken_0x1c0828 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C082Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C0828u;
        // 0x1c082c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c0828) {
            ctx->pc = 0x1C0860u;
            goto label_1c0860;
        }
    }
    ctx->pc = 0x1C0830u;
label_1c0830:
    // 0x1c0830: 0x17283e  dsrl32      $a1, $s7, 0
    ctx->pc = 0x1c0830u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 23) >> (32 + 0));
label_1c0834:
    // 0x1c0834: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x1c0834u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_1c0838:
    // 0x1c0838: 0xdc830000  ld          $v1, 0x0($a0)
    ctx->pc = 0x1c0838u;
    SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 4), 0)));
label_1c083c:
    // 0x1c083c: 0x64a5ffff  daddiu      $a1, $a1, -0x1
    ctx->pc = 0x1c083cu;
    SET_GPR_S64(ctx, 5, (int64_t)GPR_S64(ctx, 5) + (int64_t)(int32_t)4294967295);
label_1c0840:
    // 0x1c0840: 0xdcc20000  ld          $v0, 0x0($a2)
    ctx->pc = 0x1c0840u;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 6), 0)));
label_1c0844:
    // 0x1c0844: 0xfc820000  sd          $v0, 0x0($a0)
    ctx->pc = 0x1c0844u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 0), GPR_U64(ctx, 2));
label_1c0848:
    // 0x1c0848: 0x24840008  addiu       $a0, $a0, 0x8
    ctx->pc = 0x1c0848u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
label_1c084c:
    // 0x1c084c: 0xfcc30000  sd          $v1, 0x0($a2)
    ctx->pc = 0x1c084cu;
    WRITE64(ADD32(GPR_U32(ctx, 6), 0), GPR_U64(ctx, 3));
label_1c0850:
    // 0x1c0850: 0x1ca0fff9  bgtz        $a1, . + 4 + (-0x7 << 2)
label_1c0854:
    if (ctx->pc == 0x1C0854u) {
        ctx->pc = 0x1C0854u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C0850u;
        // 0x1c0854: 0x24c60008  addiu       $a2, $a2, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C0858u;
        goto label_1c0858;
    }
    ctx->pc = 0x1C0850u;
    {
        const bool branch_taken_0x1c0850 = (GPR_S64(ctx, 5) > 0);
        ctx->pc = 0x1C0854u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C0850u;
        // 0x1c0854: 0x24c60008  addiu       $a2, $a2, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c0850) {
            ctx->pc = 0x1C0838u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1c0838;
        }
    }
    ctx->pc = 0x1C0858u;
label_1c0858:
    // 0x1c0858: 0x1000000c  b           . + 4 + (0xC << 2)
label_1c085c:
    if (ctx->pc == 0x1C085Cu) {
        ctx->pc = 0x1C085Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C0858u;
        // 0x1c085c: 0x220802d  daddu       $s0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C0860u;
        goto label_1c0860;
    }
    ctx->pc = 0x1C0858u;
    {
        const bool branch_taken_0x1c0858 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C085Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C0858u;
        // 0x1c085c: 0x220802d  daddu       $s0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c0858) {
            ctx->pc = 0x1C088Cu;
            goto label_1c088c;
        }
    }
    ctx->pc = 0x1C0860u;
label_1c0860:
    // 0x1c0860: 0x12283e  dsrl32      $a1, $s2, 0
    ctx->pc = 0x1c0860u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 18) >> (32 + 0));
label_1c0864:
    // 0x1c0864: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x1c0864u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_1c0868:
    // 0x1c0868: 0x80830000  lb          $v1, 0x0($a0)
    ctx->pc = 0x1c0868u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
label_1c086c:
    // 0x1c086c: 0x64a5ffff  daddiu      $a1, $a1, -0x1
    ctx->pc = 0x1c086cu;
    SET_GPR_S64(ctx, 5, (int64_t)GPR_S64(ctx, 5) + (int64_t)(int32_t)4294967295);
label_1c0870:
    // 0x1c0870: 0x90c20000  lbu         $v0, 0x0($a2)
    ctx->pc = 0x1c0870u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 0)));
label_1c0874:
    // 0x1c0874: 0xa0820000  sb          $v0, 0x0($a0)
    ctx->pc = 0x1c0874u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 2));
label_1c0878:
    // 0x1c0878: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x1c0878u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
label_1c087c:
    // 0x1c087c: 0xa0c30000  sb          $v1, 0x0($a2)
    ctx->pc = 0x1c087cu;
    WRITE8(ADD32(GPR_U32(ctx, 6), 0), (uint8_t)GPR_U32(ctx, 3));
label_1c0880:
    // 0x1c0880: 0x1ca0fff9  bgtz        $a1, . + 4 + (-0x7 << 2)
label_1c0884:
    if (ctx->pc == 0x1C0884u) {
        ctx->pc = 0x1C0884u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C0880u;
        // 0x1c0884: 0x24c60001  addiu       $a2, $a2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C0888u;
        goto label_1c0888;
    }
    ctx->pc = 0x1C0880u;
    {
        const bool branch_taken_0x1c0880 = (GPR_S64(ctx, 5) > 0);
        ctx->pc = 0x1C0884u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C0880u;
        // 0x1c0884: 0x24c60001  addiu       $a2, $a2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c0880) {
            ctx->pc = 0x1C0868u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1c0868;
        }
    }
    ctx->pc = 0x1C0888u;
label_1c0888:
    // 0x1c0888: 0x220802d  daddu       $s0, $s1, $zero
    ctx->pc = 0x1c0888u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_1c088c:
    // 0x1c088c: 0x2d0102b  sltu        $v0, $s6, $s0
    ctx->pc = 0x1c088cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 22) < (uint64_t)GPR_U64(ctx, 16)) ? 1 : 0);
label_1c0890:
    // 0x1c0890: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
label_1c0894:
    if (ctx->pc == 0x1C0894u) {
        ctx->pc = 0x1C0894u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C0890u;
        // 0x1c0894: 0x8fa30014  lw          $v1, 0x14($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C0898u;
        goto label_1c0898;
    }
    ctx->pc = 0x1C0890u;
    {
        const bool branch_taken_0x1c0890 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C0894u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C0890u;
        // 0x1c0894: 0x8fa30014  lw          $v1, 0x14($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c0890) {
            ctx->pc = 0x1C08B4u;
            goto label_1c08b4;
        }
    }
    ctx->pc = 0x1C0898u;
label_1c0898:
    // 0x1c0898: 0x2148823  subu        $s1, $s0, $s4
    ctx->pc = 0x1c0898u;
    SET_GPR_S32(ctx, 17, (int32_t)SUB32(GPR_U32(ctx, 16), GPR_U32(ctx, 20)));
label_1c089c:
    // 0x1c089c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x1c089cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1c08a0:
    // 0x1c08a0: 0x3c0f809  jalr        $fp
label_1c08a4:
    if (ctx->pc == 0x1C08A4u) {
        ctx->pc = 0x1C08A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C08A0u;
        // 0x1c08a4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C08A8u;
        goto label_1c08a8;
    }
    ctx->pc = 0x1C08A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 30);
        SET_GPR_U32(ctx, 31, 0x1C08A8u);
        ctx->pc = 0x1C08A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C08A0u;
        // 0x1c08a4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C08A0u, 0x1C08A8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1C08A8u;
label_1c08a8:
    // 0x1c08a8: 0x5c40ffd7  bgtzl       $v0, . + 4 + (-0x29 << 2)
label_1c08ac:
    if (ctx->pc == 0x1C08ACu) {
        ctx->pc = 0x1C08ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C08A8u;
        // 0x1c08ac: 0x8fa40004  lw          $a0, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C08B0u;
        goto label_1c08b0;
    }
    ctx->pc = 0x1C08A8u;
    {
        const bool branch_taken_0x1c08a8 = (GPR_S64(ctx, 2) > 0);
        if (branch_taken_0x1c08a8) {
            ctx->pc = 0x1C08ACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1C08A8u;
            // 0x1c08ac: 0x8fa40004  lw          $a0, 0x4($sp) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1C0808u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1c0808;
        }
    }
    ctx->pc = 0x1C08B0u;
label_1c08b0:
    // 0x1c08b0: 0x8fa30014  lw          $v1, 0x14($sp)
    ctx->pc = 0x1c08b0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
label_1c08b4:
    // 0x1c08b4: 0x2749821  addu        $s3, $s3, $s4
    ctx->pc = 0x1c08b4u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 20)));
label_1c08b8:
    // 0x1c08b8: 0x263102b  sltu        $v0, $s3, $v1
    ctx->pc = 0x1c08b8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
label_1c08bc:
    // 0x1c08bc: 0x5440fff3  bnel        $v0, $zero, . + 4 + (-0xD << 2)
label_1c08c0:
    if (ctx->pc == 0x1C08C0u) {
        ctx->pc = 0x1C08C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C08BCu;
        // 0x1c08c0: 0x260802d  daddu       $s0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C08C4u;
        goto label_1c08c4;
    }
    ctx->pc = 0x1C08BCu;
    {
        const bool branch_taken_0x1c08bc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1c08bc) {
            ctx->pc = 0x1C08C0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1C08BCu;
            // 0x1c08c0: 0x260802d  daddu       $s0, $s3, $zero (Delay Slot)
            SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1C088Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1c088c;
        }
    }
    ctx->pc = 0x1C08C4u;
label_1c08c4:
    // 0x1c08c4: 0x10000068  b           . + 4 + (0x68 << 2)
label_1c08c8:
    if (ctx->pc == 0x1C08C8u) {
        ctx->pc = 0x1C08C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C08C4u;
        // 0x1c08c8: 0xdfb00070  ld          $s0, 0x70($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C08CCu;
        goto label_1c08cc;
    }
    ctx->pc = 0x1C08C4u;
    {
        const bool branch_taken_0x1c08c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C08C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C08C4u;
        // 0x1c08c8: 0xdfb00070  ld          $s0, 0x70($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c08c4) {
            ctx->pc = 0x1C0A68u;
            goto label_1c0a68;
        }
    }
    ctx->pc = 0x1C08CCu;
label_1c08cc:
    // 0x1c08cc: 0x0  nop
    ctx->pc = 0x1c08ccu;
    // NOP
label_1c08d0:
    // 0x1c08d0: 0x2b61023  subu        $v0, $s5, $s6
    ctx->pc = 0x1c08d0u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 21), GPR_U32(ctx, 22)));
label_1c08d4:
    // 0x1c08d4: 0x45182a  slt         $v1, $v0, $a1
    ctx->pc = 0x1c08d4u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
label_1c08d8:
    // 0x1c08d8: 0xa0382d  daddu       $a3, $a1, $zero
    ctx->pc = 0x1c08d8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_1c08dc:
    // 0x1c08dc: 0x43280b  movn        $a1, $v0, $v1
    ctx->pc = 0x1c08dcu;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 5, GPR_VEC(ctx, 2));
label_1c08e0:
    // 0x1c08e0: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x1c08e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_1c08e4:
    // 0x1c08e4: 0x541018  mult        $v0, $v0, $s4
    ctx->pc = 0x1c08e4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 20); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
label_1c08e8:
    // 0x1c08e8: 0x18a00021  blez        $a1, . + 4 + (0x21 << 2)
label_1c08ec:
    if (ctx->pc == 0x1C08ECu) {
        ctx->pc = 0x1C08ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C08E8u;
        // 0x1c08ec: 0x56a821  addu        $s5, $v0, $s6 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 22)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C08F0u;
        goto label_1c08f0;
    }
    ctx->pc = 0x1C08E8u;
    {
        const bool branch_taken_0x1c08e8 = (GPR_S64(ctx, 5) <= 0);
        ctx->pc = 0x1C08ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C08E8u;
        // 0x1c08ec: 0x56a821  addu        $s5, $v0, $s6 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 22)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c08e8) {
            ctx->pc = 0x1C0970u;
            goto label_1c0970;
        }
    }
    ctx->pc = 0x1C08F0u;
label_1c08f0:
    // 0x1c08f0: 0x8fa30004  lw          $v1, 0x4($sp)
    ctx->pc = 0x1c08f0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_1c08f4:
    // 0x1c08f4: 0x28620002  slti        $v0, $v1, 0x2
    ctx->pc = 0x1c08f4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)2) ? 1 : 0);
label_1c08f8:
    // 0x1c08f8: 0x10400011  beqz        $v0, . + 4 + (0x11 << 2)
label_1c08fc:
    if (ctx->pc == 0x1C08FCu) {
        ctx->pc = 0x1C08FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C08F8u;
        // 0x1c08fc: 0x2251823  subu        $v1, $s1, $a1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 17), GPR_U32(ctx, 5)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C0900u;
        goto label_1c0900;
    }
    ctx->pc = 0x1C08F8u;
    {
        const bool branch_taken_0x1c08f8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C08FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C08F8u;
        // 0x1c08fc: 0x2251823  subu        $v1, $s1, $a1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 17), GPR_U32(ctx, 5)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c08f8) {
            ctx->pc = 0x1C0940u;
            goto label_1c0940;
        }
    }
    ctx->pc = 0x1C0900u;
label_1c0900:
    // 0x1c0900: 0x510c2  srl         $v0, $a1, 3
    ctx->pc = 0x1c0900u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 5), 3));
label_1c0904:
    // 0x1c0904: 0x60302d  daddu       $a2, $v1, $zero
    ctx->pc = 0x1c0904u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_1c0908:
    // 0x1c0908: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x1c0908u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
label_1c090c:
    // 0x1c090c: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x1c090cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_1c0910:
    // 0x1c0910: 0x2283e  dsrl32      $a1, $v0, 0
    ctx->pc = 0x1c0910u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) >> (32 + 0));
label_1c0914:
    // 0x1c0914: 0x0  nop
    ctx->pc = 0x1c0914u;
    // NOP
label_1c0918:
    // 0x1c0918: 0xdc830000  ld          $v1, 0x0($a0)
    ctx->pc = 0x1c0918u;
    SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 4), 0)));
label_1c091c:
    // 0x1c091c: 0x64a5ffff  daddiu      $a1, $a1, -0x1
    ctx->pc = 0x1c091cu;
    SET_GPR_S64(ctx, 5, (int64_t)GPR_S64(ctx, 5) + (int64_t)(int32_t)4294967295);
label_1c0920:
    // 0x1c0920: 0xdcc20000  ld          $v0, 0x0($a2)
    ctx->pc = 0x1c0920u;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 6), 0)));
label_1c0924:
    // 0x1c0924: 0xfc820000  sd          $v0, 0x0($a0)
    ctx->pc = 0x1c0924u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 0), GPR_U64(ctx, 2));
label_1c0928:
    // 0x1c0928: 0x24840008  addiu       $a0, $a0, 0x8
    ctx->pc = 0x1c0928u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
label_1c092c:
    // 0x1c092c: 0xfcc30000  sd          $v1, 0x0($a2)
    ctx->pc = 0x1c092cu;
    WRITE64(ADD32(GPR_U32(ctx, 6), 0), GPR_U64(ctx, 3));
label_1c0930:
    // 0x1c0930: 0x1ca0fff9  bgtz        $a1, . + 4 + (-0x7 << 2)
label_1c0934:
    if (ctx->pc == 0x1C0934u) {
        ctx->pc = 0x1C0934u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C0930u;
        // 0x1c0934: 0x24c60008  addiu       $a2, $a2, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C0938u;
        goto label_1c0938;
    }
    ctx->pc = 0x1C0930u;
    {
        const bool branch_taken_0x1c0930 = (GPR_S64(ctx, 5) > 0);
        ctx->pc = 0x1C0934u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C0930u;
        // 0x1c0934: 0x24c60008  addiu       $a2, $a2, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c0930) {
            ctx->pc = 0x1C0918u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1c0918;
        }
    }
    ctx->pc = 0x1C0938u;
label_1c0938:
    // 0x1c0938: 0x1000000e  b           . + 4 + (0xE << 2)
label_1c093c:
    if (ctx->pc == 0x1C093Cu) {
        ctx->pc = 0x1C093Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C0938u;
        // 0x1c093c: 0x2b31823  subu        $v1, $s5, $s3 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 21), GPR_U32(ctx, 19)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C0940u;
        goto label_1c0940;
    }
    ctx->pc = 0x1C0938u;
    {
        const bool branch_taken_0x1c0938 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C093Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C0938u;
        // 0x1c093c: 0x2b31823  subu        $v1, $s5, $s3 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 21), GPR_U32(ctx, 19)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c0938) {
            ctx->pc = 0x1C0974u;
            goto label_1c0974;
        }
    }
    ctx->pc = 0x1C0940u;
label_1c0940:
    // 0x1c0940: 0x5103c  dsll32      $v0, $a1, 0
    ctx->pc = 0x1c0940u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) << (32 + 0));
label_1c0944:
    // 0x1c0944: 0x60302d  daddu       $a2, $v1, $zero
    ctx->pc = 0x1c0944u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_1c0948:
    // 0x1c0948: 0x2283e  dsrl32      $a1, $v0, 0
    ctx->pc = 0x1c0948u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) >> (32 + 0));
label_1c094c:
    // 0x1c094c: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x1c094cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_1c0950:
    // 0x1c0950: 0x80830000  lb          $v1, 0x0($a0)
    ctx->pc = 0x1c0950u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
label_1c0954:
    // 0x1c0954: 0x64a5ffff  daddiu      $a1, $a1, -0x1
    ctx->pc = 0x1c0954u;
    SET_GPR_S64(ctx, 5, (int64_t)GPR_S64(ctx, 5) + (int64_t)(int32_t)4294967295);
label_1c0958:
    // 0x1c0958: 0x90c20000  lbu         $v0, 0x0($a2)
    ctx->pc = 0x1c0958u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 0)));
label_1c095c:
    // 0x1c095c: 0xa0820000  sb          $v0, 0x0($a0)
    ctx->pc = 0x1c095cu;
    WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 2));
label_1c0960:
    // 0x1c0960: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x1c0960u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
label_1c0964:
    // 0x1c0964: 0xa0c30000  sb          $v1, 0x0($a2)
    ctx->pc = 0x1c0964u;
    WRITE8(ADD32(GPR_U32(ctx, 6), 0), (uint8_t)GPR_U32(ctx, 3));
label_1c0968:
    // 0x1c0968: 0x1ca0fff9  bgtz        $a1, . + 4 + (-0x7 << 2)
label_1c096c:
    if (ctx->pc == 0x1C096Cu) {
        ctx->pc = 0x1C096Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C0968u;
        // 0x1c096c: 0x24c60001  addiu       $a2, $a2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C0970u;
        goto label_1c0970;
    }
    ctx->pc = 0x1C0968u;
    {
        const bool branch_taken_0x1c0968 = (GPR_S64(ctx, 5) > 0);
        ctx->pc = 0x1C096Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C0968u;
        // 0x1c096c: 0x24c60001  addiu       $a2, $a2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c0968) {
            ctx->pc = 0x1C0950u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1c0950;
        }
    }
    ctx->pc = 0x1C0970u;
label_1c0970:
    // 0x1c0970: 0x2b31823  subu        $v1, $s5, $s3
    ctx->pc = 0x1c0970u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 21), GPR_U32(ctx, 19)));
label_1c0974:
    // 0x1c0974: 0x2728023  subu        $s0, $s3, $s2
    ctx->pc = 0x1c0974u;
    SET_GPR_S32(ctx, 16, (int32_t)SUB32(GPR_U32(ctx, 19), GPR_U32(ctx, 18)));
label_1c0978:
    // 0x1c0978: 0x742823  subu        $a1, $v1, $s4
    ctx->pc = 0x1c0978u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 20)));
label_1c097c:
    // 0x1c097c: 0x205102b  sltu        $v0, $s0, $a1
    ctx->pc = 0x1c097cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 5)) ? 1 : 0);
label_1c0980:
    // 0x1c0980: 0x202280b  movn        $a1, $s0, $v0
    ctx->pc = 0x1c0980u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 5, GPR_VEC(ctx, 16));
label_1c0984:
    // 0x1c0984: 0x58a00021  blezl       $a1, . + 4 + (0x21 << 2)
label_1c0988:
    if (ctx->pc == 0x1C0988u) {
        ctx->pc = 0x1C0988u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C0984u;
        // 0x1c0988: 0xe0282d  daddu       $a1, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C098Cu;
        goto label_1c098c;
    }
    ctx->pc = 0x1C0984u;
    {
        const bool branch_taken_0x1c0984 = (GPR_S64(ctx, 5) <= 0);
        if (branch_taken_0x1c0984) {
            ctx->pc = 0x1C0988u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1C0984u;
            // 0x1c0988: 0xe0282d  daddu       $a1, $a3, $zero (Delay Slot)
            SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1C0A0Cu;
            goto label_1c0a0c;
        }
    }
    ctx->pc = 0x1C098Cu;
label_1c098c:
    // 0x1c098c: 0x8fa40004  lw          $a0, 0x4($sp)
    ctx->pc = 0x1c098cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_1c0990:
    // 0x1c0990: 0x28820002  slti        $v0, $a0, 0x2
    ctx->pc = 0x1c0990u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)2) ? 1 : 0);
label_1c0994:
    // 0x1c0994: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
label_1c0998:
    if (ctx->pc == 0x1C0998u) {
        ctx->pc = 0x1C0998u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C0994u;
        // 0x1c0998: 0x2a51823  subu        $v1, $s5, $a1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 21), GPR_U32(ctx, 5)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C099Cu;
        goto label_1c099c;
    }
    ctx->pc = 0x1C0994u;
    {
        const bool branch_taken_0x1c0994 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C0998u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C0994u;
        // 0x1c0998: 0x2a51823  subu        $v1, $s5, $a1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 21), GPR_U32(ctx, 5)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c0994) {
            ctx->pc = 0x1C09D8u;
            goto label_1c09d8;
        }
    }
    ctx->pc = 0x1C099Cu;
label_1c099c:
    // 0x1c099c: 0x510c2  srl         $v0, $a1, 3
    ctx->pc = 0x1c099cu;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 5), 3));
label_1c09a0:
    // 0x1c09a0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1c09a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_1c09a4:
    // 0x1c09a4: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x1c09a4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
label_1c09a8:
    // 0x1c09a8: 0x60302d  daddu       $a2, $v1, $zero
    ctx->pc = 0x1c09a8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_1c09ac:
    // 0x1c09ac: 0x2283e  dsrl32      $a1, $v0, 0
    ctx->pc = 0x1c09acu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) >> (32 + 0));
label_1c09b0:
    // 0x1c09b0: 0xdc830000  ld          $v1, 0x0($a0)
    ctx->pc = 0x1c09b0u;
    SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 4), 0)));
label_1c09b4:
    // 0x1c09b4: 0x64a5ffff  daddiu      $a1, $a1, -0x1
    ctx->pc = 0x1c09b4u;
    SET_GPR_S64(ctx, 5, (int64_t)GPR_S64(ctx, 5) + (int64_t)(int32_t)4294967295);
label_1c09b8:
    // 0x1c09b8: 0xdcc20000  ld          $v0, 0x0($a2)
    ctx->pc = 0x1c09b8u;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 6), 0)));
label_1c09bc:
    // 0x1c09bc: 0xfc820000  sd          $v0, 0x0($a0)
    ctx->pc = 0x1c09bcu;
    WRITE64(ADD32(GPR_U32(ctx, 4), 0), GPR_U64(ctx, 2));
label_1c09c0:
    // 0x1c09c0: 0x24840008  addiu       $a0, $a0, 0x8
    ctx->pc = 0x1c09c0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
label_1c09c4:
    // 0x1c09c4: 0xfcc30000  sd          $v1, 0x0($a2)
    ctx->pc = 0x1c09c4u;
    WRITE64(ADD32(GPR_U32(ctx, 6), 0), GPR_U64(ctx, 3));
label_1c09c8:
    // 0x1c09c8: 0x1ca0fff9  bgtz        $a1, . + 4 + (-0x7 << 2)
label_1c09cc:
    if (ctx->pc == 0x1C09CCu) {
        ctx->pc = 0x1C09CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C09C8u;
        // 0x1c09cc: 0x24c60008  addiu       $a2, $a2, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C09D0u;
        goto label_1c09d0;
    }
    ctx->pc = 0x1C09C8u;
    {
        const bool branch_taken_0x1c09c8 = (GPR_S64(ctx, 5) > 0);
        ctx->pc = 0x1C09CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C09C8u;
        // 0x1c09cc: 0x24c60008  addiu       $a2, $a2, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c09c8) {
            ctx->pc = 0x1C09B0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1c09b0;
        }
    }
    ctx->pc = 0x1C09D0u;
label_1c09d0:
    // 0x1c09d0: 0x1000000e  b           . + 4 + (0xE << 2)
label_1c09d4:
    if (ctx->pc == 0x1C09D4u) {
        ctx->pc = 0x1C09D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C09D0u;
        // 0x1c09d4: 0xe0282d  daddu       $a1, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C09D8u;
        goto label_1c09d8;
    }
    ctx->pc = 0x1C09D0u;
    {
        const bool branch_taken_0x1c09d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C09D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C09D0u;
        // 0x1c09d4: 0xe0282d  daddu       $a1, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c09d0) {
            ctx->pc = 0x1C0A0Cu;
            goto label_1c0a0c;
        }
    }
    ctx->pc = 0x1C09D8u;
label_1c09d8:
    // 0x1c09d8: 0x5103c  dsll32      $v0, $a1, 0
    ctx->pc = 0x1c09d8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) << (32 + 0));
label_1c09dc:
    // 0x1c09dc: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1c09dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_1c09e0:
    // 0x1c09e0: 0x2283e  dsrl32      $a1, $v0, 0
    ctx->pc = 0x1c09e0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) >> (32 + 0));
label_1c09e4:
    // 0x1c09e4: 0x60302d  daddu       $a2, $v1, $zero
    ctx->pc = 0x1c09e4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_1c09e8:
    // 0x1c09e8: 0x80830000  lb          $v1, 0x0($a0)
    ctx->pc = 0x1c09e8u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
label_1c09ec:
    // 0x1c09ec: 0x64a5ffff  daddiu      $a1, $a1, -0x1
    ctx->pc = 0x1c09ecu;
    SET_GPR_S64(ctx, 5, (int64_t)GPR_S64(ctx, 5) + (int64_t)(int32_t)4294967295);
label_1c09f0:
    // 0x1c09f0: 0x90c20000  lbu         $v0, 0x0($a2)
    ctx->pc = 0x1c09f0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 0)));
label_1c09f4:
    // 0x1c09f4: 0xa0820000  sb          $v0, 0x0($a0)
    ctx->pc = 0x1c09f4u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 2));
label_1c09f8:
    // 0x1c09f8: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x1c09f8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
label_1c09fc:
    // 0x1c09fc: 0xa0c30000  sb          $v1, 0x0($a2)
    ctx->pc = 0x1c09fcu;
    WRITE8(ADD32(GPR_U32(ctx, 6), 0), (uint8_t)GPR_U32(ctx, 3));
label_1c0a00:
    // 0x1c0a00: 0x1ca0fff9  bgtz        $a1, . + 4 + (-0x7 << 2)
label_1c0a04:
    if (ctx->pc == 0x1C0A04u) {
        ctx->pc = 0x1C0A04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C0A00u;
        // 0x1c0a04: 0x24c60001  addiu       $a2, $a2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C0A08u;
        goto label_1c0a08;
    }
    ctx->pc = 0x1C0A00u;
    {
        const bool branch_taken_0x1c0a00 = (GPR_S64(ctx, 5) > 0);
        ctx->pc = 0x1C0A04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C0A00u;
        // 0x1c0a04: 0x24c60001  addiu       $a2, $a2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c0a00) {
            ctx->pc = 0x1C09E8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1c09e8;
        }
    }
    ctx->pc = 0x1C0A08u;
label_1c0a08:
    // 0x1c0a08: 0xe0282d  daddu       $a1, $a3, $zero
    ctx->pc = 0x1c0a08u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_1c0a0c:
    // 0x1c0a0c: 0x285102b  sltu        $v0, $s4, $a1
    ctx->pc = 0x1c0a0cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 20) < (uint64_t)GPR_U64(ctx, 5)) ? 1 : 0);
label_1c0a10:
    // 0x1c0a10: 0x5040000b  beql        $v0, $zero, . + 4 + (0xB << 2)
label_1c0a14:
    if (ctx->pc == 0x1C0A14u) {
        ctx->pc = 0x1C0A14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C0A10u;
        // 0x1c0a14: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C0A18u;
        goto label_1c0a18;
    }
    ctx->pc = 0x1C0A10u;
    {
        const bool branch_taken_0x1c0a10 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c0a10) {
            ctx->pc = 0x1C0A14u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1C0A10u;
            // 0x1c0a14: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1C0A40u;
            goto label_1c0a40;
        }
    }
    ctx->pc = 0x1C0A18u;
label_1c0a18:
    // 0x1c0a18: 0xb4001b  divu        $zero, $a1, $s4
    ctx->pc = 0x1c0a18u;
    { uint32_t divisor = GPR_U32(ctx, 20); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 5) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 5) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,5); } }
label_1c0a1c:
    // 0x1c0a1c: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x1c0a1cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_1c0a20:
    // 0x1c0a20: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x1c0a20u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_1c0a24:
    // 0x1c0a24: 0x3c0382d  daddu       $a3, $fp, $zero
    ctx->pc = 0x1c0a24u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
label_1c0a28:
    // 0x1c0a28: 0x52800001  beql        $s4, $zero, . + 4 + (0x1 << 2)
label_1c0a2c:
    if (ctx->pc == 0x1C0A2Cu) {
        ctx->pc = 0x1C0A2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C0A28u;
        // 0x1c0a2c: 0x1cd  break       0, 7 (Delay Slot)
        runtime->handleBreak(rdram, ctx);
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C0A30u;
        goto label_1c0a30;
    }
    ctx->pc = 0x1C0A28u;
    {
        const bool branch_taken_0x1c0a28 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c0a28) {
            ctx->pc = 0x1C0A2Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1C0A28u;
            // 0x1c0a2c: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x1C0A30u;
            goto label_1c0a30;
        }
    }
    ctx->pc = 0x1C0A30u;
label_1c0a30:
    // 0x1c0a30: 0x2812  mflo        $a1
    ctx->pc = 0x1c0a30u;
    SET_GPR_U64(ctx, 5, ctx->lo);
label_1c0a34:
    // 0x1c0a34: 0xc07002a  jal         func_1C00A8
label_1c0a38:
    if (ctx->pc == 0x1C0A38u) {
        ctx->pc = 0x1C0A3Cu;
        goto label_1c0a3c;
    }
    ctx->pc = 0x1C0A34u;
    SET_GPR_U32(ctx, 31, 0x1C0A3Cu);
    ctx->pc = 0x1C00A8u;
    goto label_1c00a8;
    ctx->pc = 0x1C0A3Cu;
label_1c0a3c:
    // 0x1c0a3c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x1c0a3cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1c0a40:
    // 0x1c0a40: 0x285102b  sltu        $v0, $s4, $a1
    ctx->pc = 0x1c0a40u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 20) < (uint64_t)GPR_U64(ctx, 5)) ? 1 : 0);
label_1c0a44:
    // 0x1c0a44: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
label_1c0a48:
    if (ctx->pc == 0x1C0A48u) {
        ctx->pc = 0x1C0A48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C0A44u;
        // 0x1c0a48: 0xdfb00070  ld          $s0, 0x70($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C0A4Cu;
        goto label_1c0a4c;
    }
    ctx->pc = 0x1C0A44u;
    {
        const bool branch_taken_0x1c0a44 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C0A48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C0A44u;
        // 0x1c0a48: 0xdfb00070  ld          $s0, 0x70($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c0a44) {
            ctx->pc = 0x1C0A68u;
            goto label_1c0a68;
        }
    }
    ctx->pc = 0x1C0A4Cu;
label_1c0a4c:
    // 0x1c0a4c: 0xb4001b  divu        $zero, $a1, $s4
    ctx->pc = 0x1c0a4cu;
    { uint32_t divisor = GPR_U32(ctx, 20); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 5) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 5) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,5); } }
label_1c0a50:
    // 0x1c0a50: 0x52800001  beql        $s4, $zero, . + 4 + (0x1 << 2)
label_1c0a54:
    if (ctx->pc == 0x1C0A54u) {
        ctx->pc = 0x1C0A54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C0A50u;
        // 0x1c0a54: 0x1cd  break       0, 7 (Delay Slot)
        runtime->handleBreak(rdram, ctx);
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C0A58u;
        goto label_1c0a58;
    }
    ctx->pc = 0x1C0A50u;
    {
        const bool branch_taken_0x1c0a50 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c0a50) {
            ctx->pc = 0x1C0A54u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1C0A50u;
            // 0x1c0a54: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x1C0A58u;
            goto label_1c0a58;
        }
    }
    ctx->pc = 0x1C0A58u;
label_1c0a58:
    // 0x1c0a58: 0x2a5b023  subu        $s6, $s5, $a1
    ctx->pc = 0x1c0a58u;
    SET_GPR_S32(ctx, 22, (int32_t)SUB32(GPR_U32(ctx, 21), GPR_U32(ctx, 5)));
label_1c0a5c:
    // 0x1c0a5c: 0x1012  mflo        $v0
    ctx->pc = 0x1c0a5cu;
    SET_GPR_U64(ctx, 2, ctx->lo);
label_1c0a60:
    // 0x1c0a60: 0x1000fda0  b           . + 4 + (-0x260 << 2)
label_1c0a64:
    if (ctx->pc == 0x1C0A64u) {
        ctx->pc = 0x1C0A64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C0A60u;
        // 0x1c0a64: 0xafa20000  sw          $v0, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C0A68u;
        goto label_1c0a68;
    }
    ctx->pc = 0x1C0A60u;
    {
        const bool branch_taken_0x1c0a60 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C0A64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C0A60u;
        // 0x1c0a64: 0xafa20000  sw          $v0, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c0a60) {
            ctx->pc = 0x1C00E4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1c00e4;
        }
    }
    ctx->pc = 0x1C0A68u;
label_1c0a68:
    // 0x1c0a68: 0xdfb10078  ld          $s1, 0x78($sp)
    ctx->pc = 0x1c0a68u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 120)));
label_1c0a6c:
    // 0x1c0a6c: 0xdfb20080  ld          $s2, 0x80($sp)
    ctx->pc = 0x1c0a6cu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 128)));
label_1c0a70:
    // 0x1c0a70: 0xdfb30088  ld          $s3, 0x88($sp)
    ctx->pc = 0x1c0a70u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 136)));
label_1c0a74:
    // 0x1c0a74: 0xdfb40090  ld          $s4, 0x90($sp)
    ctx->pc = 0x1c0a74u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 144)));
label_1c0a78:
    // 0x1c0a78: 0xdfb50098  ld          $s5, 0x98($sp)
    ctx->pc = 0x1c0a78u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 152)));
label_1c0a7c:
    // 0x1c0a7c: 0xdfb600a0  ld          $s6, 0xA0($sp)
    ctx->pc = 0x1c0a7cu;
    SET_GPR_U64(ctx, 22, READ64(ADD32(GPR_U32(ctx, 29), 160)));
label_1c0a80:
    // 0x1c0a80: 0xdfb700a8  ld          $s7, 0xA8($sp)
    ctx->pc = 0x1c0a80u;
    SET_GPR_U64(ctx, 23, READ64(ADD32(GPR_U32(ctx, 29), 168)));
label_1c0a84:
    // 0x1c0a84: 0xdfbe00b0  ld          $fp, 0xB0($sp)
    ctx->pc = 0x1c0a84u;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 176)));
label_1c0a88:
    // 0x1c0a88: 0xdfbf00b8  ld          $ra, 0xB8($sp)
    ctx->pc = 0x1c0a88u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 184)));
label_1c0a8c:
    // 0x1c0a8c: 0x3e00008  jr          $ra
label_1c0a90:
    if (ctx->pc == 0x1C0A90u) {
        ctx->pc = 0x1C0A90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C0A8Cu;
        // 0x1c0a90: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C0A94u;
        goto label_1c0a94;
    }
    ctx->pc = 0x1C0A8Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1C0A90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C0A8Cu;
        // 0x1c0a90: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C0A8Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1C0A94u;
label_1c0a94:
    // 0x1c0a94: 0x0  nop
    ctx->pc = 0x1c0a94u;
    // NOP
label_1c0a98:
    // 0x1c0a98: 0x3c020038  lui         $v0, 0x38
    ctx->pc = 0x1c0a98u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)56 << 16));
label_1c0a9c:
    // 0x1c0a9c: 0x4203c  dsll32      $a0, $a0, 0
    ctx->pc = 0x1c0a9cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << (32 + 0));
label_1c0aa0:
    // 0x1c0aa0: 0x8c43b1a8  lw          $v1, -0x4E58($v0)
    ctx->pc = 0x1c0aa0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294947240)));
label_1c0aa4:
    // 0x1c0aa4: 0x4203e  dsrl32      $a0, $a0, 0
    ctx->pc = 0x1c0aa4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) >> (32 + 0));
label_1c0aa8:
    // 0x1c0aa8: 0x3e00008  jr          $ra
label_1c0aac:
    if (ctx->pc == 0x1C0AACu) {
        ctx->pc = 0x1C0AACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C0AA8u;
        // 0x1c0aac: 0xfc6400a8  sd          $a0, 0xA8($v1) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 3), 168), GPR_U64(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C0AB0u;
        goto label_fallthrough_0x1c0aa8;
    }
    ctx->pc = 0x1C0AA8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1C0AACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C0AA8u;
        // 0x1c0aac: 0xfc6400a8  sd          $a0, 0xA8($v1) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 3), 168), GPR_U64(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C0AA8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x1c0aa8:
    ctx->pc = 0x1C0AB0u;
}
