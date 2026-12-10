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

// Function: sub_001CED10
// Address: 0x1ced10 - 0x1cf7e0
void sub_001CED10_0x1ced10(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001CED10_0x1ced10");
#endif

    switch (ctx->pc) {
        case 0x1ced10u: goto label_1ced10;
        case 0x1ced14u: goto label_1ced14;
        case 0x1ced18u: goto label_1ced18;
        case 0x1ced1cu: goto label_1ced1c;
        case 0x1ced20u: goto label_1ced20;
        case 0x1ced24u: goto label_1ced24;
        case 0x1ced28u: goto label_1ced28;
        case 0x1ced2cu: goto label_1ced2c;
        case 0x1ced30u: goto label_1ced30;
        case 0x1ced34u: goto label_1ced34;
        case 0x1ced38u: goto label_1ced38;
        case 0x1ced3cu: goto label_1ced3c;
        case 0x1ced40u: goto label_1ced40;
        case 0x1ced44u: goto label_1ced44;
        case 0x1ced48u: goto label_1ced48;
        case 0x1ced4cu: goto label_1ced4c;
        case 0x1ced50u: goto label_1ced50;
        case 0x1ced54u: goto label_1ced54;
        case 0x1ced58u: goto label_1ced58;
        case 0x1ced5cu: goto label_1ced5c;
        case 0x1ced60u: goto label_1ced60;
        case 0x1ced64u: goto label_1ced64;
        case 0x1ced68u: goto label_1ced68;
        case 0x1ced6cu: goto label_1ced6c;
        case 0x1ced70u: goto label_1ced70;
        case 0x1ced74u: goto label_1ced74;
        case 0x1ced78u: goto label_1ced78;
        case 0x1ced7cu: goto label_1ced7c;
        case 0x1ced80u: goto label_1ced80;
        case 0x1ced84u: goto label_1ced84;
        case 0x1ced88u: goto label_1ced88;
        case 0x1ced8cu: goto label_1ced8c;
        case 0x1ced90u: goto label_1ced90;
        case 0x1ced94u: goto label_1ced94;
        case 0x1ced98u: goto label_1ced98;
        case 0x1ced9cu: goto label_1ced9c;
        case 0x1ceda0u: goto label_1ceda0;
        case 0x1ceda4u: goto label_1ceda4;
        case 0x1ceda8u: goto label_1ceda8;
        case 0x1cedacu: goto label_1cedac;
        case 0x1cedb0u: goto label_1cedb0;
        case 0x1cedb4u: goto label_1cedb4;
        case 0x1cedb8u: goto label_1cedb8;
        case 0x1cedbcu: goto label_1cedbc;
        case 0x1cedc0u: goto label_1cedc0;
        case 0x1cedc4u: goto label_1cedc4;
        case 0x1cedc8u: goto label_1cedc8;
        case 0x1cedccu: goto label_1cedcc;
        case 0x1cedd0u: goto label_1cedd0;
        case 0x1cedd4u: goto label_1cedd4;
        case 0x1cedd8u: goto label_1cedd8;
        case 0x1ceddcu: goto label_1ceddc;
        case 0x1cede0u: goto label_1cede0;
        case 0x1cede4u: goto label_1cede4;
        case 0x1cede8u: goto label_1cede8;
        case 0x1cedecu: goto label_1cedec;
        case 0x1cedf0u: goto label_1cedf0;
        case 0x1cedf4u: goto label_1cedf4;
        case 0x1cedf8u: goto label_1cedf8;
        case 0x1cedfcu: goto label_1cedfc;
        case 0x1cee00u: goto label_1cee00;
        case 0x1cee04u: goto label_1cee04;
        case 0x1cee08u: goto label_1cee08;
        case 0x1cee0cu: goto label_1cee0c;
        case 0x1cee10u: goto label_1cee10;
        case 0x1cee14u: goto label_1cee14;
        case 0x1cee18u: goto label_1cee18;
        case 0x1cee1cu: goto label_1cee1c;
        case 0x1cee20u: goto label_1cee20;
        case 0x1cee24u: goto label_1cee24;
        case 0x1cee28u: goto label_1cee28;
        case 0x1cee2cu: goto label_1cee2c;
        case 0x1cee30u: goto label_1cee30;
        case 0x1cee34u: goto label_1cee34;
        case 0x1cee38u: goto label_1cee38;
        case 0x1cee3cu: goto label_1cee3c;
        case 0x1cee40u: goto label_1cee40;
        case 0x1cee44u: goto label_1cee44;
        case 0x1cee48u: goto label_1cee48;
        case 0x1cee4cu: goto label_1cee4c;
        case 0x1cee50u: goto label_1cee50;
        case 0x1cee54u: goto label_1cee54;
        case 0x1cee58u: goto label_1cee58;
        case 0x1cee5cu: goto label_1cee5c;
        case 0x1cee60u: goto label_1cee60;
        case 0x1cee64u: goto label_1cee64;
        case 0x1cee68u: goto label_1cee68;
        case 0x1cee6cu: goto label_1cee6c;
        case 0x1cee70u: goto label_1cee70;
        case 0x1cee74u: goto label_1cee74;
        case 0x1cee78u: goto label_1cee78;
        case 0x1cee7cu: goto label_1cee7c;
        case 0x1cee80u: goto label_1cee80;
        case 0x1cee84u: goto label_1cee84;
        case 0x1cee88u: goto label_1cee88;
        case 0x1cee8cu: goto label_1cee8c;
        case 0x1cee90u: goto label_1cee90;
        case 0x1cee94u: goto label_1cee94;
        case 0x1cee98u: goto label_1cee98;
        case 0x1cee9cu: goto label_1cee9c;
        case 0x1ceea0u: goto label_1ceea0;
        case 0x1ceea4u: goto label_1ceea4;
        case 0x1ceea8u: goto label_1ceea8;
        case 0x1ceeacu: goto label_1ceeac;
        case 0x1ceeb0u: goto label_1ceeb0;
        case 0x1ceeb4u: goto label_1ceeb4;
        case 0x1ceeb8u: goto label_1ceeb8;
        case 0x1ceebcu: goto label_1ceebc;
        case 0x1ceec0u: goto label_1ceec0;
        case 0x1ceec4u: goto label_1ceec4;
        case 0x1ceec8u: goto label_1ceec8;
        case 0x1ceeccu: goto label_1ceecc;
        case 0x1ceed0u: goto label_1ceed0;
        case 0x1ceed4u: goto label_1ceed4;
        case 0x1ceed8u: goto label_1ceed8;
        case 0x1ceedcu: goto label_1ceedc;
        case 0x1ceee0u: goto label_1ceee0;
        case 0x1ceee4u: goto label_1ceee4;
        case 0x1ceee8u: goto label_1ceee8;
        case 0x1ceeecu: goto label_1ceeec;
        case 0x1ceef0u: goto label_1ceef0;
        case 0x1ceef4u: goto label_1ceef4;
        case 0x1ceef8u: goto label_1ceef8;
        case 0x1ceefcu: goto label_1ceefc;
        case 0x1cef00u: goto label_1cef00;
        case 0x1cef04u: goto label_1cef04;
        case 0x1cef08u: goto label_1cef08;
        case 0x1cef0cu: goto label_1cef0c;
        case 0x1cef10u: goto label_1cef10;
        case 0x1cef14u: goto label_1cef14;
        case 0x1cef18u: goto label_1cef18;
        case 0x1cef1cu: goto label_1cef1c;
        case 0x1cef20u: goto label_1cef20;
        case 0x1cef24u: goto label_1cef24;
        case 0x1cef28u: goto label_1cef28;
        case 0x1cef2cu: goto label_1cef2c;
        case 0x1cef30u: goto label_1cef30;
        case 0x1cef34u: goto label_1cef34;
        case 0x1cef38u: goto label_1cef38;
        case 0x1cef3cu: goto label_1cef3c;
        case 0x1cef40u: goto label_1cef40;
        case 0x1cef44u: goto label_1cef44;
        case 0x1cef48u: goto label_1cef48;
        case 0x1cef4cu: goto label_1cef4c;
        case 0x1cef50u: goto label_1cef50;
        case 0x1cef54u: goto label_1cef54;
        case 0x1cef58u: goto label_1cef58;
        case 0x1cef5cu: goto label_1cef5c;
        case 0x1cef60u: goto label_1cef60;
        case 0x1cef64u: goto label_1cef64;
        case 0x1cef68u: goto label_1cef68;
        case 0x1cef6cu: goto label_1cef6c;
        case 0x1cef70u: goto label_1cef70;
        case 0x1cef74u: goto label_1cef74;
        case 0x1cef78u: goto label_1cef78;
        case 0x1cef7cu: goto label_1cef7c;
        case 0x1cef80u: goto label_1cef80;
        case 0x1cef84u: goto label_1cef84;
        case 0x1cef88u: goto label_1cef88;
        case 0x1cef8cu: goto label_1cef8c;
        case 0x1cef90u: goto label_1cef90;
        case 0x1cef94u: goto label_1cef94;
        case 0x1cef98u: goto label_1cef98;
        case 0x1cef9cu: goto label_1cef9c;
        case 0x1cefa0u: goto label_1cefa0;
        case 0x1cefa4u: goto label_1cefa4;
        case 0x1cefa8u: goto label_1cefa8;
        case 0x1cefacu: goto label_1cefac;
        case 0x1cefb0u: goto label_1cefb0;
        case 0x1cefb4u: goto label_1cefb4;
        case 0x1cefb8u: goto label_1cefb8;
        case 0x1cefbcu: goto label_1cefbc;
        case 0x1cefc0u: goto label_1cefc0;
        case 0x1cefc4u: goto label_1cefc4;
        case 0x1cefc8u: goto label_1cefc8;
        case 0x1cefccu: goto label_1cefcc;
        case 0x1cefd0u: goto label_1cefd0;
        case 0x1cefd4u: goto label_1cefd4;
        case 0x1cefd8u: goto label_1cefd8;
        case 0x1cefdcu: goto label_1cefdc;
        case 0x1cefe0u: goto label_1cefe0;
        case 0x1cefe4u: goto label_1cefe4;
        case 0x1cefe8u: goto label_1cefe8;
        case 0x1cefecu: goto label_1cefec;
        case 0x1ceff0u: goto label_1ceff0;
        case 0x1ceff4u: goto label_1ceff4;
        case 0x1ceff8u: goto label_1ceff8;
        case 0x1ceffcu: goto label_1ceffc;
        case 0x1cf000u: goto label_1cf000;
        case 0x1cf004u: goto label_1cf004;
        case 0x1cf008u: goto label_1cf008;
        case 0x1cf00cu: goto label_1cf00c;
        case 0x1cf010u: goto label_1cf010;
        case 0x1cf014u: goto label_1cf014;
        case 0x1cf018u: goto label_1cf018;
        case 0x1cf01cu: goto label_1cf01c;
        case 0x1cf020u: goto label_1cf020;
        case 0x1cf024u: goto label_1cf024;
        case 0x1cf028u: goto label_1cf028;
        case 0x1cf02cu: goto label_1cf02c;
        case 0x1cf030u: goto label_1cf030;
        case 0x1cf034u: goto label_1cf034;
        case 0x1cf038u: goto label_1cf038;
        case 0x1cf03cu: goto label_1cf03c;
        case 0x1cf040u: goto label_1cf040;
        case 0x1cf044u: goto label_1cf044;
        case 0x1cf048u: goto label_1cf048;
        case 0x1cf04cu: goto label_1cf04c;
        case 0x1cf050u: goto label_1cf050;
        case 0x1cf054u: goto label_1cf054;
        case 0x1cf058u: goto label_1cf058;
        case 0x1cf05cu: goto label_1cf05c;
        case 0x1cf060u: goto label_1cf060;
        case 0x1cf064u: goto label_1cf064;
        case 0x1cf068u: goto label_1cf068;
        case 0x1cf06cu: goto label_1cf06c;
        case 0x1cf070u: goto label_1cf070;
        case 0x1cf074u: goto label_1cf074;
        case 0x1cf078u: goto label_1cf078;
        case 0x1cf07cu: goto label_1cf07c;
        case 0x1cf080u: goto label_1cf080;
        case 0x1cf084u: goto label_1cf084;
        case 0x1cf088u: goto label_1cf088;
        case 0x1cf08cu: goto label_1cf08c;
        case 0x1cf090u: goto label_1cf090;
        case 0x1cf094u: goto label_1cf094;
        case 0x1cf098u: goto label_1cf098;
        case 0x1cf09cu: goto label_1cf09c;
        case 0x1cf0a0u: goto label_1cf0a0;
        case 0x1cf0a4u: goto label_1cf0a4;
        case 0x1cf0a8u: goto label_1cf0a8;
        case 0x1cf0acu: goto label_1cf0ac;
        case 0x1cf0b0u: goto label_1cf0b0;
        case 0x1cf0b4u: goto label_1cf0b4;
        case 0x1cf0b8u: goto label_1cf0b8;
        case 0x1cf0bcu: goto label_1cf0bc;
        case 0x1cf0c0u: goto label_1cf0c0;
        case 0x1cf0c4u: goto label_1cf0c4;
        case 0x1cf0c8u: goto label_1cf0c8;
        case 0x1cf0ccu: goto label_1cf0cc;
        case 0x1cf0d0u: goto label_1cf0d0;
        case 0x1cf0d4u: goto label_1cf0d4;
        case 0x1cf0d8u: goto label_1cf0d8;
        case 0x1cf0dcu: goto label_1cf0dc;
        case 0x1cf0e0u: goto label_1cf0e0;
        case 0x1cf0e4u: goto label_1cf0e4;
        case 0x1cf0e8u: goto label_1cf0e8;
        case 0x1cf0ecu: goto label_1cf0ec;
        case 0x1cf0f0u: goto label_1cf0f0;
        case 0x1cf0f4u: goto label_1cf0f4;
        case 0x1cf0f8u: goto label_1cf0f8;
        case 0x1cf0fcu: goto label_1cf0fc;
        case 0x1cf100u: goto label_1cf100;
        case 0x1cf104u: goto label_1cf104;
        case 0x1cf108u: goto label_1cf108;
        case 0x1cf10cu: goto label_1cf10c;
        case 0x1cf110u: goto label_1cf110;
        case 0x1cf114u: goto label_1cf114;
        case 0x1cf118u: goto label_1cf118;
        case 0x1cf11cu: goto label_1cf11c;
        case 0x1cf120u: goto label_1cf120;
        case 0x1cf124u: goto label_1cf124;
        case 0x1cf128u: goto label_1cf128;
        case 0x1cf12cu: goto label_1cf12c;
        case 0x1cf130u: goto label_1cf130;
        case 0x1cf134u: goto label_1cf134;
        case 0x1cf138u: goto label_1cf138;
        case 0x1cf13cu: goto label_1cf13c;
        case 0x1cf140u: goto label_1cf140;
        case 0x1cf144u: goto label_1cf144;
        case 0x1cf148u: goto label_1cf148;
        case 0x1cf14cu: goto label_1cf14c;
        case 0x1cf150u: goto label_1cf150;
        case 0x1cf154u: goto label_1cf154;
        case 0x1cf158u: goto label_1cf158;
        case 0x1cf15cu: goto label_1cf15c;
        case 0x1cf160u: goto label_1cf160;
        case 0x1cf164u: goto label_1cf164;
        case 0x1cf168u: goto label_1cf168;
        case 0x1cf16cu: goto label_1cf16c;
        case 0x1cf170u: goto label_1cf170;
        case 0x1cf174u: goto label_1cf174;
        case 0x1cf178u: goto label_1cf178;
        case 0x1cf17cu: goto label_1cf17c;
        case 0x1cf180u: goto label_1cf180;
        case 0x1cf184u: goto label_1cf184;
        case 0x1cf188u: goto label_1cf188;
        case 0x1cf18cu: goto label_1cf18c;
        case 0x1cf190u: goto label_1cf190;
        case 0x1cf194u: goto label_1cf194;
        case 0x1cf198u: goto label_1cf198;
        case 0x1cf19cu: goto label_1cf19c;
        case 0x1cf1a0u: goto label_1cf1a0;
        case 0x1cf1a4u: goto label_1cf1a4;
        case 0x1cf1a8u: goto label_1cf1a8;
        case 0x1cf1acu: goto label_1cf1ac;
        case 0x1cf1b0u: goto label_1cf1b0;
        case 0x1cf1b4u: goto label_1cf1b4;
        case 0x1cf1b8u: goto label_1cf1b8;
        case 0x1cf1bcu: goto label_1cf1bc;
        case 0x1cf1c0u: goto label_1cf1c0;
        case 0x1cf1c4u: goto label_1cf1c4;
        case 0x1cf1c8u: goto label_1cf1c8;
        case 0x1cf1ccu: goto label_1cf1cc;
        case 0x1cf1d0u: goto label_1cf1d0;
        case 0x1cf1d4u: goto label_1cf1d4;
        case 0x1cf1d8u: goto label_1cf1d8;
        case 0x1cf1dcu: goto label_1cf1dc;
        case 0x1cf1e0u: goto label_1cf1e0;
        case 0x1cf1e4u: goto label_1cf1e4;
        case 0x1cf1e8u: goto label_1cf1e8;
        case 0x1cf1ecu: goto label_1cf1ec;
        case 0x1cf1f0u: goto label_1cf1f0;
        case 0x1cf1f4u: goto label_1cf1f4;
        case 0x1cf1f8u: goto label_1cf1f8;
        case 0x1cf1fcu: goto label_1cf1fc;
        case 0x1cf200u: goto label_1cf200;
        case 0x1cf204u: goto label_1cf204;
        case 0x1cf208u: goto label_1cf208;
        case 0x1cf20cu: goto label_1cf20c;
        case 0x1cf210u: goto label_1cf210;
        case 0x1cf214u: goto label_1cf214;
        case 0x1cf218u: goto label_1cf218;
        case 0x1cf21cu: goto label_1cf21c;
        case 0x1cf220u: goto label_1cf220;
        case 0x1cf224u: goto label_1cf224;
        case 0x1cf228u: goto label_1cf228;
        case 0x1cf22cu: goto label_1cf22c;
        case 0x1cf230u: goto label_1cf230;
        case 0x1cf234u: goto label_1cf234;
        case 0x1cf238u: goto label_1cf238;
        case 0x1cf23cu: goto label_1cf23c;
        case 0x1cf240u: goto label_1cf240;
        case 0x1cf244u: goto label_1cf244;
        case 0x1cf248u: goto label_1cf248;
        case 0x1cf24cu: goto label_1cf24c;
        case 0x1cf250u: goto label_1cf250;
        case 0x1cf254u: goto label_1cf254;
        case 0x1cf258u: goto label_1cf258;
        case 0x1cf25cu: goto label_1cf25c;
        case 0x1cf260u: goto label_1cf260;
        case 0x1cf264u: goto label_1cf264;
        case 0x1cf268u: goto label_1cf268;
        case 0x1cf26cu: goto label_1cf26c;
        case 0x1cf270u: goto label_1cf270;
        case 0x1cf274u: goto label_1cf274;
        case 0x1cf278u: goto label_1cf278;
        case 0x1cf27cu: goto label_1cf27c;
        case 0x1cf280u: goto label_1cf280;
        case 0x1cf284u: goto label_1cf284;
        case 0x1cf288u: goto label_1cf288;
        case 0x1cf28cu: goto label_1cf28c;
        case 0x1cf290u: goto label_1cf290;
        case 0x1cf294u: goto label_1cf294;
        case 0x1cf298u: goto label_1cf298;
        case 0x1cf29cu: goto label_1cf29c;
        case 0x1cf2a0u: goto label_1cf2a0;
        case 0x1cf2a4u: goto label_1cf2a4;
        case 0x1cf2a8u: goto label_1cf2a8;
        case 0x1cf2acu: goto label_1cf2ac;
        case 0x1cf2b0u: goto label_1cf2b0;
        case 0x1cf2b4u: goto label_1cf2b4;
        case 0x1cf2b8u: goto label_1cf2b8;
        case 0x1cf2bcu: goto label_1cf2bc;
        case 0x1cf2c0u: goto label_1cf2c0;
        case 0x1cf2c4u: goto label_1cf2c4;
        case 0x1cf2c8u: goto label_1cf2c8;
        case 0x1cf2ccu: goto label_1cf2cc;
        case 0x1cf2d0u: goto label_1cf2d0;
        case 0x1cf2d4u: goto label_1cf2d4;
        case 0x1cf2d8u: goto label_1cf2d8;
        case 0x1cf2dcu: goto label_1cf2dc;
        case 0x1cf2e0u: goto label_1cf2e0;
        case 0x1cf2e4u: goto label_1cf2e4;
        case 0x1cf2e8u: goto label_1cf2e8;
        case 0x1cf2ecu: goto label_1cf2ec;
        case 0x1cf2f0u: goto label_1cf2f0;
        case 0x1cf2f4u: goto label_1cf2f4;
        case 0x1cf2f8u: goto label_1cf2f8;
        case 0x1cf2fcu: goto label_1cf2fc;
        case 0x1cf300u: goto label_1cf300;
        case 0x1cf304u: goto label_1cf304;
        case 0x1cf308u: goto label_1cf308;
        case 0x1cf30cu: goto label_1cf30c;
        case 0x1cf310u: goto label_1cf310;
        case 0x1cf314u: goto label_1cf314;
        case 0x1cf318u: goto label_1cf318;
        case 0x1cf31cu: goto label_1cf31c;
        case 0x1cf320u: goto label_1cf320;
        case 0x1cf324u: goto label_1cf324;
        case 0x1cf328u: goto label_1cf328;
        case 0x1cf32cu: goto label_1cf32c;
        case 0x1cf330u: goto label_1cf330;
        case 0x1cf334u: goto label_1cf334;
        case 0x1cf338u: goto label_1cf338;
        case 0x1cf33cu: goto label_1cf33c;
        case 0x1cf340u: goto label_1cf340;
        case 0x1cf344u: goto label_1cf344;
        case 0x1cf348u: goto label_1cf348;
        case 0x1cf34cu: goto label_1cf34c;
        case 0x1cf350u: goto label_1cf350;
        case 0x1cf354u: goto label_1cf354;
        case 0x1cf358u: goto label_1cf358;
        case 0x1cf35cu: goto label_1cf35c;
        case 0x1cf360u: goto label_1cf360;
        case 0x1cf364u: goto label_1cf364;
        case 0x1cf368u: goto label_1cf368;
        case 0x1cf36cu: goto label_1cf36c;
        case 0x1cf370u: goto label_1cf370;
        case 0x1cf374u: goto label_1cf374;
        case 0x1cf378u: goto label_1cf378;
        case 0x1cf37cu: goto label_1cf37c;
        case 0x1cf380u: goto label_1cf380;
        case 0x1cf384u: goto label_1cf384;
        case 0x1cf388u: goto label_1cf388;
        case 0x1cf38cu: goto label_1cf38c;
        case 0x1cf390u: goto label_1cf390;
        case 0x1cf394u: goto label_1cf394;
        case 0x1cf398u: goto label_1cf398;
        case 0x1cf39cu: goto label_1cf39c;
        case 0x1cf3a0u: goto label_1cf3a0;
        case 0x1cf3a4u: goto label_1cf3a4;
        case 0x1cf3a8u: goto label_1cf3a8;
        case 0x1cf3acu: goto label_1cf3ac;
        case 0x1cf3b0u: goto label_1cf3b0;
        case 0x1cf3b4u: goto label_1cf3b4;
        case 0x1cf3b8u: goto label_1cf3b8;
        case 0x1cf3bcu: goto label_1cf3bc;
        case 0x1cf3c0u: goto label_1cf3c0;
        case 0x1cf3c4u: goto label_1cf3c4;
        case 0x1cf3c8u: goto label_1cf3c8;
        case 0x1cf3ccu: goto label_1cf3cc;
        case 0x1cf3d0u: goto label_1cf3d0;
        case 0x1cf3d4u: goto label_1cf3d4;
        case 0x1cf3d8u: goto label_1cf3d8;
        case 0x1cf3dcu: goto label_1cf3dc;
        case 0x1cf3e0u: goto label_1cf3e0;
        case 0x1cf3e4u: goto label_1cf3e4;
        case 0x1cf3e8u: goto label_1cf3e8;
        case 0x1cf3ecu: goto label_1cf3ec;
        case 0x1cf3f0u: goto label_1cf3f0;
        case 0x1cf3f4u: goto label_1cf3f4;
        case 0x1cf3f8u: goto label_1cf3f8;
        case 0x1cf3fcu: goto label_1cf3fc;
        case 0x1cf400u: goto label_1cf400;
        case 0x1cf404u: goto label_1cf404;
        case 0x1cf408u: goto label_1cf408;
        case 0x1cf40cu: goto label_1cf40c;
        case 0x1cf410u: goto label_1cf410;
        case 0x1cf414u: goto label_1cf414;
        case 0x1cf418u: goto label_1cf418;
        case 0x1cf41cu: goto label_1cf41c;
        case 0x1cf420u: goto label_1cf420;
        case 0x1cf424u: goto label_1cf424;
        case 0x1cf428u: goto label_1cf428;
        case 0x1cf42cu: goto label_1cf42c;
        case 0x1cf430u: goto label_1cf430;
        case 0x1cf434u: goto label_1cf434;
        case 0x1cf438u: goto label_1cf438;
        case 0x1cf43cu: goto label_1cf43c;
        case 0x1cf440u: goto label_1cf440;
        case 0x1cf444u: goto label_1cf444;
        case 0x1cf448u: goto label_1cf448;
        case 0x1cf44cu: goto label_1cf44c;
        case 0x1cf450u: goto label_1cf450;
        case 0x1cf454u: goto label_1cf454;
        case 0x1cf458u: goto label_1cf458;
        case 0x1cf45cu: goto label_1cf45c;
        case 0x1cf460u: goto label_1cf460;
        case 0x1cf464u: goto label_1cf464;
        case 0x1cf468u: goto label_1cf468;
        case 0x1cf46cu: goto label_1cf46c;
        case 0x1cf470u: goto label_1cf470;
        case 0x1cf474u: goto label_1cf474;
        case 0x1cf478u: goto label_1cf478;
        case 0x1cf47cu: goto label_1cf47c;
        case 0x1cf480u: goto label_1cf480;
        case 0x1cf484u: goto label_1cf484;
        case 0x1cf488u: goto label_1cf488;
        case 0x1cf48cu: goto label_1cf48c;
        case 0x1cf490u: goto label_1cf490;
        case 0x1cf494u: goto label_1cf494;
        case 0x1cf498u: goto label_1cf498;
        case 0x1cf49cu: goto label_1cf49c;
        case 0x1cf4a0u: goto label_1cf4a0;
        case 0x1cf4a4u: goto label_1cf4a4;
        case 0x1cf4a8u: goto label_1cf4a8;
        case 0x1cf4acu: goto label_1cf4ac;
        case 0x1cf4b0u: goto label_1cf4b0;
        case 0x1cf4b4u: goto label_1cf4b4;
        case 0x1cf4b8u: goto label_1cf4b8;
        case 0x1cf4bcu: goto label_1cf4bc;
        case 0x1cf4c0u: goto label_1cf4c0;
        case 0x1cf4c4u: goto label_1cf4c4;
        case 0x1cf4c8u: goto label_1cf4c8;
        case 0x1cf4ccu: goto label_1cf4cc;
        case 0x1cf4d0u: goto label_1cf4d0;
        case 0x1cf4d4u: goto label_1cf4d4;
        case 0x1cf4d8u: goto label_1cf4d8;
        case 0x1cf4dcu: goto label_1cf4dc;
        case 0x1cf4e0u: goto label_1cf4e0;
        case 0x1cf4e4u: goto label_1cf4e4;
        case 0x1cf4e8u: goto label_1cf4e8;
        case 0x1cf4ecu: goto label_1cf4ec;
        case 0x1cf4f0u: goto label_1cf4f0;
        case 0x1cf4f4u: goto label_1cf4f4;
        case 0x1cf4f8u: goto label_1cf4f8;
        case 0x1cf4fcu: goto label_1cf4fc;
        case 0x1cf500u: goto label_1cf500;
        case 0x1cf504u: goto label_1cf504;
        case 0x1cf508u: goto label_1cf508;
        case 0x1cf50cu: goto label_1cf50c;
        case 0x1cf510u: goto label_1cf510;
        case 0x1cf514u: goto label_1cf514;
        case 0x1cf518u: goto label_1cf518;
        case 0x1cf51cu: goto label_1cf51c;
        case 0x1cf520u: goto label_1cf520;
        case 0x1cf524u: goto label_1cf524;
        case 0x1cf528u: goto label_1cf528;
        case 0x1cf52cu: goto label_1cf52c;
        case 0x1cf530u: goto label_1cf530;
        case 0x1cf534u: goto label_1cf534;
        case 0x1cf538u: goto label_1cf538;
        case 0x1cf53cu: goto label_1cf53c;
        case 0x1cf540u: goto label_1cf540;
        case 0x1cf544u: goto label_1cf544;
        case 0x1cf548u: goto label_1cf548;
        case 0x1cf54cu: goto label_1cf54c;
        case 0x1cf550u: goto label_1cf550;
        case 0x1cf554u: goto label_1cf554;
        case 0x1cf558u: goto label_1cf558;
        case 0x1cf55cu: goto label_1cf55c;
        case 0x1cf560u: goto label_1cf560;
        case 0x1cf564u: goto label_1cf564;
        case 0x1cf568u: goto label_1cf568;
        case 0x1cf56cu: goto label_1cf56c;
        case 0x1cf570u: goto label_1cf570;
        case 0x1cf574u: goto label_1cf574;
        case 0x1cf578u: goto label_1cf578;
        case 0x1cf57cu: goto label_1cf57c;
        case 0x1cf580u: goto label_1cf580;
        case 0x1cf584u: goto label_1cf584;
        case 0x1cf588u: goto label_1cf588;
        case 0x1cf58cu: goto label_1cf58c;
        case 0x1cf590u: goto label_1cf590;
        case 0x1cf594u: goto label_1cf594;
        case 0x1cf598u: goto label_1cf598;
        case 0x1cf59cu: goto label_1cf59c;
        case 0x1cf5a0u: goto label_1cf5a0;
        case 0x1cf5a4u: goto label_1cf5a4;
        case 0x1cf5a8u: goto label_1cf5a8;
        case 0x1cf5acu: goto label_1cf5ac;
        case 0x1cf5b0u: goto label_1cf5b0;
        case 0x1cf5b4u: goto label_1cf5b4;
        case 0x1cf5b8u: goto label_1cf5b8;
        case 0x1cf5bcu: goto label_1cf5bc;
        case 0x1cf5c0u: goto label_1cf5c0;
        case 0x1cf5c4u: goto label_1cf5c4;
        case 0x1cf5c8u: goto label_1cf5c8;
        case 0x1cf5ccu: goto label_1cf5cc;
        case 0x1cf5d0u: goto label_1cf5d0;
        case 0x1cf5d4u: goto label_1cf5d4;
        case 0x1cf5d8u: goto label_1cf5d8;
        case 0x1cf5dcu: goto label_1cf5dc;
        case 0x1cf5e0u: goto label_1cf5e0;
        case 0x1cf5e4u: goto label_1cf5e4;
        case 0x1cf5e8u: goto label_1cf5e8;
        case 0x1cf5ecu: goto label_1cf5ec;
        case 0x1cf5f0u: goto label_1cf5f0;
        case 0x1cf5f4u: goto label_1cf5f4;
        case 0x1cf5f8u: goto label_1cf5f8;
        case 0x1cf5fcu: goto label_1cf5fc;
        case 0x1cf600u: goto label_1cf600;
        case 0x1cf604u: goto label_1cf604;
        case 0x1cf608u: goto label_1cf608;
        case 0x1cf60cu: goto label_1cf60c;
        case 0x1cf610u: goto label_1cf610;
        case 0x1cf614u: goto label_1cf614;
        case 0x1cf618u: goto label_1cf618;
        case 0x1cf61cu: goto label_1cf61c;
        case 0x1cf620u: goto label_1cf620;
        case 0x1cf624u: goto label_1cf624;
        case 0x1cf628u: goto label_1cf628;
        case 0x1cf62cu: goto label_1cf62c;
        case 0x1cf630u: goto label_1cf630;
        case 0x1cf634u: goto label_1cf634;
        case 0x1cf638u: goto label_1cf638;
        case 0x1cf63cu: goto label_1cf63c;
        case 0x1cf640u: goto label_1cf640;
        case 0x1cf644u: goto label_1cf644;
        case 0x1cf648u: goto label_1cf648;
        case 0x1cf64cu: goto label_1cf64c;
        case 0x1cf650u: goto label_1cf650;
        case 0x1cf654u: goto label_1cf654;
        case 0x1cf658u: goto label_1cf658;
        case 0x1cf65cu: goto label_1cf65c;
        case 0x1cf660u: goto label_1cf660;
        case 0x1cf664u: goto label_1cf664;
        case 0x1cf668u: goto label_1cf668;
        case 0x1cf66cu: goto label_1cf66c;
        case 0x1cf670u: goto label_1cf670;
        case 0x1cf674u: goto label_1cf674;
        case 0x1cf678u: goto label_1cf678;
        case 0x1cf67cu: goto label_1cf67c;
        case 0x1cf680u: goto label_1cf680;
        case 0x1cf684u: goto label_1cf684;
        case 0x1cf688u: goto label_1cf688;
        case 0x1cf68cu: goto label_1cf68c;
        case 0x1cf690u: goto label_1cf690;
        case 0x1cf694u: goto label_1cf694;
        case 0x1cf698u: goto label_1cf698;
        case 0x1cf69cu: goto label_1cf69c;
        case 0x1cf6a0u: goto label_1cf6a0;
        case 0x1cf6a4u: goto label_1cf6a4;
        case 0x1cf6a8u: goto label_1cf6a8;
        case 0x1cf6acu: goto label_1cf6ac;
        case 0x1cf6b0u: goto label_1cf6b0;
        case 0x1cf6b4u: goto label_1cf6b4;
        case 0x1cf6b8u: goto label_1cf6b8;
        case 0x1cf6bcu: goto label_1cf6bc;
        case 0x1cf6c0u: goto label_1cf6c0;
        case 0x1cf6c4u: goto label_1cf6c4;
        case 0x1cf6c8u: goto label_1cf6c8;
        case 0x1cf6ccu: goto label_1cf6cc;
        case 0x1cf6d0u: goto label_1cf6d0;
        case 0x1cf6d4u: goto label_1cf6d4;
        case 0x1cf6d8u: goto label_1cf6d8;
        case 0x1cf6dcu: goto label_1cf6dc;
        case 0x1cf6e0u: goto label_1cf6e0;
        case 0x1cf6e4u: goto label_1cf6e4;
        case 0x1cf6e8u: goto label_1cf6e8;
        case 0x1cf6ecu: goto label_1cf6ec;
        case 0x1cf6f0u: goto label_1cf6f0;
        case 0x1cf6f4u: goto label_1cf6f4;
        case 0x1cf6f8u: goto label_1cf6f8;
        case 0x1cf6fcu: goto label_1cf6fc;
        case 0x1cf700u: goto label_1cf700;
        case 0x1cf704u: goto label_1cf704;
        case 0x1cf708u: goto label_1cf708;
        case 0x1cf70cu: goto label_1cf70c;
        case 0x1cf710u: goto label_1cf710;
        case 0x1cf714u: goto label_1cf714;
        case 0x1cf718u: goto label_1cf718;
        case 0x1cf71cu: goto label_1cf71c;
        case 0x1cf720u: goto label_1cf720;
        case 0x1cf724u: goto label_1cf724;
        case 0x1cf728u: goto label_1cf728;
        case 0x1cf72cu: goto label_1cf72c;
        case 0x1cf730u: goto label_1cf730;
        case 0x1cf734u: goto label_1cf734;
        case 0x1cf738u: goto label_1cf738;
        case 0x1cf73cu: goto label_1cf73c;
        case 0x1cf740u: goto label_1cf740;
        case 0x1cf744u: goto label_1cf744;
        case 0x1cf748u: goto label_1cf748;
        case 0x1cf74cu: goto label_1cf74c;
        case 0x1cf750u: goto label_1cf750;
        case 0x1cf754u: goto label_1cf754;
        case 0x1cf758u: goto label_1cf758;
        case 0x1cf75cu: goto label_1cf75c;
        case 0x1cf760u: goto label_1cf760;
        case 0x1cf764u: goto label_1cf764;
        case 0x1cf768u: goto label_1cf768;
        case 0x1cf76cu: goto label_1cf76c;
        case 0x1cf770u: goto label_1cf770;
        case 0x1cf774u: goto label_1cf774;
        case 0x1cf778u: goto label_1cf778;
        case 0x1cf77cu: goto label_1cf77c;
        case 0x1cf780u: goto label_1cf780;
        case 0x1cf784u: goto label_1cf784;
        case 0x1cf788u: goto label_1cf788;
        case 0x1cf78cu: goto label_1cf78c;
        case 0x1cf790u: goto label_1cf790;
        case 0x1cf794u: goto label_1cf794;
        case 0x1cf798u: goto label_1cf798;
        case 0x1cf79cu: goto label_1cf79c;
        case 0x1cf7a0u: goto label_1cf7a0;
        case 0x1cf7a4u: goto label_1cf7a4;
        case 0x1cf7a8u: goto label_1cf7a8;
        case 0x1cf7acu: goto label_1cf7ac;
        case 0x1cf7b0u: goto label_1cf7b0;
        case 0x1cf7b4u: goto label_1cf7b4;
        case 0x1cf7b8u: goto label_1cf7b8;
        case 0x1cf7bcu: goto label_1cf7bc;
        case 0x1cf7c0u: goto label_1cf7c0;
        case 0x1cf7c4u: goto label_1cf7c4;
        case 0x1cf7c8u: goto label_1cf7c8;
        case 0x1cf7ccu: goto label_1cf7cc;
        case 0x1cf7d0u: goto label_1cf7d0;
        case 0x1cf7d4u: goto label_1cf7d4;
        case 0x1cf7d8u: goto label_1cf7d8;
        case 0x1cf7dcu: goto label_1cf7dc;
        default: break;
    }

    ctx->pc = 0x1ced10u;

label_1ced10:
    // 0x1ced10: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x1ced10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
label_1ced14:
    // 0x1ced14: 0xffbf0090  sd          $ra, 0x90($sp)
    ctx->pc = 0x1ced14u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 31));
label_1ced18:
    // 0x1ced18: 0x7fbe0080  sq          $fp, 0x80($sp)
    ctx->pc = 0x1ced18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 30));
label_1ced1c:
    // 0x1ced1c: 0x7fb70070  sq          $s7, 0x70($sp)
    ctx->pc = 0x1ced1cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 23));
label_1ced20:
    // 0x1ced20: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x1ced20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
label_1ced24:
    // 0x1ced24: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x1ced24u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
label_1ced28:
    // 0x1ced28: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x1ced28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
label_1ced2c:
    // 0x1ced2c: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x1ced2cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
label_1ced30:
    // 0x1ced30: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x1ced30u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_1ced34:
    // 0x1ced34: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1ced34u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_1ced38:
    // 0x1ced38: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x1ced38u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_1ced3c:
    // 0x1ced3c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1ced3cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_1ced40:
    // 0x1ced40: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1ced40u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
label_1ced44:
    // 0x1ced44: 0x90a40054  lbu         $a0, 0x54($a1)
    ctx->pc = 0x1ced44u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 84)));
label_1ced48:
    // 0x1ced48: 0x8cb7002c  lw          $s7, 0x2C($a1)
    ctx->pc = 0x1ced48u;
    SET_GPR_S32(ctx, 23, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 44)));
label_1ced4c:
    // 0x1ced4c: 0x4800004  bltz        $a0, . + 4 + (0x4 << 2)
label_1ced50:
    if (ctx->pc == 0x1CED50u) {
        ctx->pc = 0x1CED50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CED4Cu;
        // 0x1ced50: 0x2663005c  addiu       $v1, $s3, 0x5C (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 19), 92));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1CED54u;
        goto label_1ced54;
    }
    ctx->pc = 0x1CED4Cu;
    {
        const bool branch_taken_0x1ced4c = (GPR_S64(ctx, 4) < 0);
        ctx->pc = 0x1CED50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CED4Cu;
        // 0x1ced50: 0x2663005c  addiu       $v1, $s3, 0x5C (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 19), 92));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ced4c) {
            ctx->pc = 0x1CED60u;
            goto label_1ced60;
        }
    }
    ctx->pc = 0x1CED54u;
label_1ced54:
    // 0x1ced54: 0x44840000  mtc1        $a0, $f0
    ctx->pc = 0x1ced54u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_1ced58:
    // 0x1ced58: 0x10000008  b           . + 4 + (0x8 << 2)
label_1ced5c:
    if (ctx->pc == 0x1CED5Cu) {
        ctx->pc = 0x1CED5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CED58u;
        // 0x1ced5c: 0x468000a0  cvt.s.w     $f2, $f0 (Delay Slot)
        { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
        ctx->in_delay_slot = false;
        ctx->pc = 0x1CED60u;
        goto label_1ced60;
    }
    ctx->pc = 0x1CED58u;
    {
        const bool branch_taken_0x1ced58 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CED5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CED58u;
        // 0x1ced5c: 0x468000a0  cvt.s.w     $f2, $f0 (Delay Slot)
        { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ced58) {
            ctx->pc = 0x1CED7Cu;
            goto label_1ced7c;
        }
    }
    ctx->pc = 0x1CED60u;
label_1ced60:
    // 0x1ced60: 0x42842  srl         $a1, $a0, 1
    ctx->pc = 0x1ced60u;
    SET_GPR_S32(ctx, 5, (int32_t)SRL32(GPR_U32(ctx, 4), 1));
label_1ced64:
    // 0x1ced64: 0x30840001  andi        $a0, $a0, 0x1
    ctx->pc = 0x1ced64u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)1);
label_1ced68:
    // 0x1ced68: 0xa42825  or          $a1, $a1, $a0
    ctx->pc = 0x1ced68u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | GPR_U64(ctx, 4));
label_1ced6c:
    // 0x1ced6c: 0x44850000  mtc1        $a1, $f0
    ctx->pc = 0x1ced6cu;
    { uint32_t bits = GPR_U32(ctx, 5); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_1ced70:
    // 0x1ced70: 0x0  nop
    ctx->pc = 0x1ced70u;
    // NOP
label_1ced74:
    // 0x1ced74: 0x468000a0  cvt.s.w     $f2, $f0
    ctx->pc = 0x1ced74u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
label_1ced78:
    // 0x1ced78: 0x46021080  add.s       $f2, $f2, $f2
    ctx->pc = 0x1ced78u;
    ctx->f[2] = FPU_ADD_S(ctx->f[2], ctx->f[2]);
label_1ced7c:
    // 0x1ced7c: 0xc4600000  lwc1        $f0, 0x0($v1)
    ctx->pc = 0x1ced7cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_1ced80:
    // 0x1ced80: 0x3c044300  lui         $a0, 0x4300
    ctx->pc = 0x1ced80u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)17152 << 16));
label_1ced84:
    // 0x1ced84: 0x44840800  mtc1        $a0, $f1
    ctx->pc = 0x1ced84u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
label_1ced88:
    // 0x1ced88: 0x0  nop
    ctx->pc = 0x1ced88u;
    // NOP
label_1ced8c:
    // 0x1ced8c: 0x46001002  mul.s       $f0, $f2, $f0
    ctx->pc = 0x1ced8cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[2], ctx->f[0]);
label_1ced90:
    // 0x1ced90: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x1ced90u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_1ced94:
    // 0x1ced94: 0x45010003  bc1t        . + 4 + (0x3 << 2)
label_1ced98:
    if (ctx->pc == 0x1CED98u) {
        ctx->pc = 0x1CED9Cu;
        goto label_1ced9c;
    }
    ctx->pc = 0x1CED94u;
    {
        const bool branch_taken_0x1ced94 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x1ced94) {
            ctx->pc = 0x1CEDA4u;
            goto label_1ceda4;
        }
    }
    ctx->pc = 0x1CED9Cu;
label_1ced9c:
    // 0x1ced9c: 0x1000000a  b           . + 4 + (0xA << 2)
label_1ceda0:
    if (ctx->pc == 0x1CEDA0u) {
        ctx->pc = 0x1CEDA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CED9Cu;
        // 0x1ceda0: 0x3c044f00  lui         $a0, 0x4F00 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)20224 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1CEDA4u;
        goto label_1ceda4;
    }
    ctx->pc = 0x1CED9Cu;
    {
        const bool branch_taken_0x1ced9c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CEDA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CED9Cu;
        // 0x1ceda0: 0x3c044f00  lui         $a0, 0x4F00 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)20224 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ced9c) {
            ctx->pc = 0x1CEDC8u;
            goto label_1cedc8;
        }
    }
    ctx->pc = 0x1CEDA4u;
label_1ceda4:
    // 0x1ceda4: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x1ceda4u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
label_1ceda8:
    // 0x1ceda8: 0x0  nop
    ctx->pc = 0x1ceda8u;
    // NOP
label_1cedac:
    // 0x1cedac: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x1cedacu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_1cedb0:
    // 0x1cedb0: 0x45000003  bc1f        . + 4 + (0x3 << 2)
label_1cedb4:
    if (ctx->pc == 0x1CEDB4u) {
        ctx->pc = 0x1CEDB8u;
        goto label_1cedb8;
    }
    ctx->pc = 0x1CEDB0u;
    {
        const bool branch_taken_0x1cedb0 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1cedb0) {
            ctx->pc = 0x1CEDC0u;
            goto label_1cedc0;
        }
    }
    ctx->pc = 0x1CEDB8u;
label_1cedb8:
    // 0x1cedb8: 0x10000002  b           . + 4 + (0x2 << 2)
label_1cedbc:
    if (ctx->pc == 0x1CEDBCu) {
        ctx->pc = 0x1CEDC0u;
        goto label_1cedc0;
    }
    ctx->pc = 0x1CEDB8u;
    {
        const bool branch_taken_0x1cedb8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cedb8) {
            ctx->pc = 0x1CEDC4u;
            goto label_1cedc4;
        }
    }
    ctx->pc = 0x1CEDC0u;
label_1cedc0:
    // 0x1cedc0: 0x46000046  mov.s       $f1, $f0
    ctx->pc = 0x1cedc0u;
    ctx->f[1] = FPU_MOV_S(ctx->f[0]);
label_1cedc4:
    // 0x1cedc4: 0x3c044f00  lui         $a0, 0x4F00
    ctx->pc = 0x1cedc4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)20224 << 16));
label_1cedc8:
    // 0x1cedc8: 0x44840000  mtc1        $a0, $f0
    ctx->pc = 0x1cedc8u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_1cedcc:
    // 0x1cedcc: 0x0  nop
    ctx->pc = 0x1cedccu;
    // NOP
label_1cedd0:
    // 0x1cedd0: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x1cedd0u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_1cedd4:
    // 0x1cedd4: 0x45010005  bc1t        . + 4 + (0x5 << 2)
label_1cedd8:
    if (ctx->pc == 0x1CEDD8u) {
        ctx->pc = 0x1CEDDCu;
        goto label_1ceddc;
    }
    ctx->pc = 0x1CEDD4u;
    {
        const bool branch_taken_0x1cedd4 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x1cedd4) {
            ctx->pc = 0x1CEDECu;
            goto label_1cedec;
        }
    }
    ctx->pc = 0x1CEDDCu;
label_1ceddc:
    // 0x1ceddc: 0x46000824  .word       0x46000824                   # cvt.w.s     $f0, $f1 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x1ceddcu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[1]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
label_1cede0:
    // 0x1cede0: 0x44050000  mfc1        $a1, $f0
    ctx->pc = 0x1cede0u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 5, bits); }
label_1cede4:
    // 0x1cede4: 0x10000008  b           . + 4 + (0x8 << 2)
label_1cede8:
    if (ctx->pc == 0x1CEDE8u) {
        ctx->pc = 0x1CEDE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CEDE4u;
        // 0x1cede8: 0x30a500ff  andi        $a1, $a1, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        ctx->pc = 0x1CEDECu;
        goto label_1cedec;
    }
    ctx->pc = 0x1CEDE4u;
    {
        const bool branch_taken_0x1cede4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CEDE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CEDE4u;
        // 0x1cede8: 0x30a500ff  andi        $a1, $a1, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cede4) {
            ctx->pc = 0x1CEE08u;
            goto label_1cee08;
        }
    }
    ctx->pc = 0x1CEDECu;
label_1cedec:
    // 0x1cedec: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x1cedecu;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
label_1cedf0:
    // 0x1cedf0: 0x3c048000  lui         $a0, 0x8000
    ctx->pc = 0x1cedf0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)32768 << 16));
label_1cedf4:
    // 0x1cedf4: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x1cedf4u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
label_1cedf8:
    // 0x1cedf8: 0x44050000  mfc1        $a1, $f0
    ctx->pc = 0x1cedf8u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 5, bits); }
label_1cedfc:
    // 0x1cedfc: 0x0  nop
    ctx->pc = 0x1cedfcu;
    // NOP
label_1cee00:
    // 0x1cee00: 0xa42825  or          $a1, $a1, $a0
    ctx->pc = 0x1cee00u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | GPR_U64(ctx, 4));
label_1cee04:
    // 0x1cee04: 0x30a500ff  andi        $a1, $a1, 0xFF
    ctx->pc = 0x1cee04u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
label_1cee08:
    // 0x1cee08: 0x92640055  lbu         $a0, 0x55($s3)
    ctx->pc = 0x1cee08u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 85)));
label_1cee0c:
    // 0x1cee0c: 0x4800004  bltz        $a0, . + 4 + (0x4 << 2)
label_1cee10:
    if (ctx->pc == 0x1CEE10u) {
        ctx->pc = 0x1CEE10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CEE0Cu;
        // 0x1cee10: 0xa3a500a8  sb          $a1, 0xA8($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 168), (uint8_t)GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1CEE14u;
        goto label_1cee14;
    }
    ctx->pc = 0x1CEE0Cu;
    {
        const bool branch_taken_0x1cee0c = (GPR_S64(ctx, 4) < 0);
        ctx->pc = 0x1CEE10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CEE0Cu;
        // 0x1cee10: 0xa3a500a8  sb          $a1, 0xA8($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 168), (uint8_t)GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cee0c) {
            ctx->pc = 0x1CEE20u;
            goto label_1cee20;
        }
    }
    ctx->pc = 0x1CEE14u;
label_1cee14:
    // 0x1cee14: 0x44840000  mtc1        $a0, $f0
    ctx->pc = 0x1cee14u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_1cee18:
    // 0x1cee18: 0x10000008  b           . + 4 + (0x8 << 2)
label_1cee1c:
    if (ctx->pc == 0x1CEE1Cu) {
        ctx->pc = 0x1CEE1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CEE18u;
        // 0x1cee1c: 0x468000a0  cvt.s.w     $f2, $f0 (Delay Slot)
        { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
        ctx->in_delay_slot = false;
        ctx->pc = 0x1CEE20u;
        goto label_1cee20;
    }
    ctx->pc = 0x1CEE18u;
    {
        const bool branch_taken_0x1cee18 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CEE1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CEE18u;
        // 0x1cee1c: 0x468000a0  cvt.s.w     $f2, $f0 (Delay Slot)
        { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cee18) {
            ctx->pc = 0x1CEE3Cu;
            goto label_1cee3c;
        }
    }
    ctx->pc = 0x1CEE20u;
label_1cee20:
    // 0x1cee20: 0x42842  srl         $a1, $a0, 1
    ctx->pc = 0x1cee20u;
    SET_GPR_S32(ctx, 5, (int32_t)SRL32(GPR_U32(ctx, 4), 1));
label_1cee24:
    // 0x1cee24: 0x30840001  andi        $a0, $a0, 0x1
    ctx->pc = 0x1cee24u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)1);
label_1cee28:
    // 0x1cee28: 0xa42825  or          $a1, $a1, $a0
    ctx->pc = 0x1cee28u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | GPR_U64(ctx, 4));
label_1cee2c:
    // 0x1cee2c: 0x44850000  mtc1        $a1, $f0
    ctx->pc = 0x1cee2cu;
    { uint32_t bits = GPR_U32(ctx, 5); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_1cee30:
    // 0x1cee30: 0x0  nop
    ctx->pc = 0x1cee30u;
    // NOP
label_1cee34:
    // 0x1cee34: 0x468000a0  cvt.s.w     $f2, $f0
    ctx->pc = 0x1cee34u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
label_1cee38:
    // 0x1cee38: 0x46021080  add.s       $f2, $f2, $f2
    ctx->pc = 0x1cee38u;
    ctx->f[2] = FPU_ADD_S(ctx->f[2], ctx->f[2]);
label_1cee3c:
    // 0x1cee3c: 0xc4600004  lwc1        $f0, 0x4($v1)
    ctx->pc = 0x1cee3cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_1cee40:
    // 0x1cee40: 0x3c044300  lui         $a0, 0x4300
    ctx->pc = 0x1cee40u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)17152 << 16));
label_1cee44:
    // 0x1cee44: 0x44840800  mtc1        $a0, $f1
    ctx->pc = 0x1cee44u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
label_1cee48:
    // 0x1cee48: 0x0  nop
    ctx->pc = 0x1cee48u;
    // NOP
label_1cee4c:
    // 0x1cee4c: 0x46001002  mul.s       $f0, $f2, $f0
    ctx->pc = 0x1cee4cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[2], ctx->f[0]);
label_1cee50:
    // 0x1cee50: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x1cee50u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_1cee54:
    // 0x1cee54: 0x45010003  bc1t        . + 4 + (0x3 << 2)
label_1cee58:
    if (ctx->pc == 0x1CEE58u) {
        ctx->pc = 0x1CEE5Cu;
        goto label_1cee5c;
    }
    ctx->pc = 0x1CEE54u;
    {
        const bool branch_taken_0x1cee54 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x1cee54) {
            ctx->pc = 0x1CEE64u;
            goto label_1cee64;
        }
    }
    ctx->pc = 0x1CEE5Cu;
label_1cee5c:
    // 0x1cee5c: 0x1000000a  b           . + 4 + (0xA << 2)
label_1cee60:
    if (ctx->pc == 0x1CEE60u) {
        ctx->pc = 0x1CEE60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CEE5Cu;
        // 0x1cee60: 0x3c044f00  lui         $a0, 0x4F00 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)20224 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1CEE64u;
        goto label_1cee64;
    }
    ctx->pc = 0x1CEE5Cu;
    {
        const bool branch_taken_0x1cee5c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CEE60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CEE5Cu;
        // 0x1cee60: 0x3c044f00  lui         $a0, 0x4F00 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)20224 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cee5c) {
            ctx->pc = 0x1CEE88u;
            goto label_1cee88;
        }
    }
    ctx->pc = 0x1CEE64u;
label_1cee64:
    // 0x1cee64: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x1cee64u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
label_1cee68:
    // 0x1cee68: 0x0  nop
    ctx->pc = 0x1cee68u;
    // NOP
label_1cee6c:
    // 0x1cee6c: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x1cee6cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_1cee70:
    // 0x1cee70: 0x45000003  bc1f        . + 4 + (0x3 << 2)
label_1cee74:
    if (ctx->pc == 0x1CEE74u) {
        ctx->pc = 0x1CEE78u;
        goto label_1cee78;
    }
    ctx->pc = 0x1CEE70u;
    {
        const bool branch_taken_0x1cee70 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1cee70) {
            ctx->pc = 0x1CEE80u;
            goto label_1cee80;
        }
    }
    ctx->pc = 0x1CEE78u;
label_1cee78:
    // 0x1cee78: 0x10000002  b           . + 4 + (0x2 << 2)
label_1cee7c:
    if (ctx->pc == 0x1CEE7Cu) {
        ctx->pc = 0x1CEE80u;
        goto label_1cee80;
    }
    ctx->pc = 0x1CEE78u;
    {
        const bool branch_taken_0x1cee78 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cee78) {
            ctx->pc = 0x1CEE84u;
            goto label_1cee84;
        }
    }
    ctx->pc = 0x1CEE80u;
label_1cee80:
    // 0x1cee80: 0x46000046  mov.s       $f1, $f0
    ctx->pc = 0x1cee80u;
    ctx->f[1] = FPU_MOV_S(ctx->f[0]);
label_1cee84:
    // 0x1cee84: 0x3c044f00  lui         $a0, 0x4F00
    ctx->pc = 0x1cee84u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)20224 << 16));
label_1cee88:
    // 0x1cee88: 0x44840000  mtc1        $a0, $f0
    ctx->pc = 0x1cee88u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_1cee8c:
    // 0x1cee8c: 0x0  nop
    ctx->pc = 0x1cee8cu;
    // NOP
label_1cee90:
    // 0x1cee90: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x1cee90u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_1cee94:
    // 0x1cee94: 0x45010005  bc1t        . + 4 + (0x5 << 2)
label_1cee98:
    if (ctx->pc == 0x1CEE98u) {
        ctx->pc = 0x1CEE98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CEE94u;
        // 0x1cee98: 0x27be00a9  addiu       $fp, $sp, 0xA9 (Delay Slot)
        SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 29), 169));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1CEE9Cu;
        goto label_1cee9c;
    }
    ctx->pc = 0x1CEE94u;
    {
        const bool branch_taken_0x1cee94 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x1CEE98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CEE94u;
        // 0x1cee98: 0x27be00a9  addiu       $fp, $sp, 0xA9 (Delay Slot)
        SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 29), 169));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cee94) {
            ctx->pc = 0x1CEEACu;
            goto label_1ceeac;
        }
    }
    ctx->pc = 0x1CEE9Cu;
label_1cee9c:
    // 0x1cee9c: 0x46000824  .word       0x46000824                   # cvt.w.s     $f0, $f1 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x1cee9cu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[1]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
label_1ceea0:
    // 0x1ceea0: 0x44050000  mfc1        $a1, $f0
    ctx->pc = 0x1ceea0u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 5, bits); }
label_1ceea4:
    // 0x1ceea4: 0x10000008  b           . + 4 + (0x8 << 2)
label_1ceea8:
    if (ctx->pc == 0x1CEEA8u) {
        ctx->pc = 0x1CEEA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CEEA4u;
        // 0x1ceea8: 0x30a500ff  andi        $a1, $a1, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        ctx->pc = 0x1CEEACu;
        goto label_1ceeac;
    }
    ctx->pc = 0x1CEEA4u;
    {
        const bool branch_taken_0x1ceea4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CEEA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CEEA4u;
        // 0x1ceea8: 0x30a500ff  andi        $a1, $a1, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ceea4) {
            ctx->pc = 0x1CEEC8u;
            goto label_1ceec8;
        }
    }
    ctx->pc = 0x1CEEACu;
label_1ceeac:
    // 0x1ceeac: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x1ceeacu;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
label_1ceeb0:
    // 0x1ceeb0: 0x3c048000  lui         $a0, 0x8000
    ctx->pc = 0x1ceeb0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)32768 << 16));
label_1ceeb4:
    // 0x1ceeb4: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x1ceeb4u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
label_1ceeb8:
    // 0x1ceeb8: 0x44050000  mfc1        $a1, $f0
    ctx->pc = 0x1ceeb8u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 5, bits); }
label_1ceebc:
    // 0x1ceebc: 0x0  nop
    ctx->pc = 0x1ceebcu;
    // NOP
label_1ceec0:
    // 0x1ceec0: 0xa42825  or          $a1, $a1, $a0
    ctx->pc = 0x1ceec0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | GPR_U64(ctx, 4));
label_1ceec4:
    // 0x1ceec4: 0x30a500ff  andi        $a1, $a1, 0xFF
    ctx->pc = 0x1ceec4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
label_1ceec8:
    // 0x1ceec8: 0x92640056  lbu         $a0, 0x56($s3)
    ctx->pc = 0x1ceec8u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 86)));
label_1ceecc:
    // 0x1ceecc: 0x4800004  bltz        $a0, . + 4 + (0x4 << 2)
label_1ceed0:
    if (ctx->pc == 0x1CEED0u) {
        ctx->pc = 0x1CEED0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CEECCu;
        // 0x1ceed0: 0xa3c50000  sb          $a1, 0x0($fp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 30), 0), (uint8_t)GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1CEED4u;
        goto label_1ceed4;
    }
    ctx->pc = 0x1CEECCu;
    {
        const bool branch_taken_0x1ceecc = (GPR_S64(ctx, 4) < 0);
        ctx->pc = 0x1CEED0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CEECCu;
        // 0x1ceed0: 0xa3c50000  sb          $a1, 0x0($fp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 30), 0), (uint8_t)GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ceecc) {
            ctx->pc = 0x1CEEE0u;
            goto label_1ceee0;
        }
    }
    ctx->pc = 0x1CEED4u;
label_1ceed4:
    // 0x1ceed4: 0x44840000  mtc1        $a0, $f0
    ctx->pc = 0x1ceed4u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_1ceed8:
    // 0x1ceed8: 0x10000008  b           . + 4 + (0x8 << 2)
label_1ceedc:
    if (ctx->pc == 0x1CEEDCu) {
        ctx->pc = 0x1CEEDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CEED8u;
        // 0x1ceedc: 0x468000a0  cvt.s.w     $f2, $f0 (Delay Slot)
        { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
        ctx->in_delay_slot = false;
        ctx->pc = 0x1CEEE0u;
        goto label_1ceee0;
    }
    ctx->pc = 0x1CEED8u;
    {
        const bool branch_taken_0x1ceed8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CEEDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CEED8u;
        // 0x1ceedc: 0x468000a0  cvt.s.w     $f2, $f0 (Delay Slot)
        { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ceed8) {
            ctx->pc = 0x1CEEFCu;
            goto label_1ceefc;
        }
    }
    ctx->pc = 0x1CEEE0u;
label_1ceee0:
    // 0x1ceee0: 0x42842  srl         $a1, $a0, 1
    ctx->pc = 0x1ceee0u;
    SET_GPR_S32(ctx, 5, (int32_t)SRL32(GPR_U32(ctx, 4), 1));
label_1ceee4:
    // 0x1ceee4: 0x30840001  andi        $a0, $a0, 0x1
    ctx->pc = 0x1ceee4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)1);
label_1ceee8:
    // 0x1ceee8: 0xa42825  or          $a1, $a1, $a0
    ctx->pc = 0x1ceee8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | GPR_U64(ctx, 4));
label_1ceeec:
    // 0x1ceeec: 0x44850000  mtc1        $a1, $f0
    ctx->pc = 0x1ceeecu;
    { uint32_t bits = GPR_U32(ctx, 5); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_1ceef0:
    // 0x1ceef0: 0x0  nop
    ctx->pc = 0x1ceef0u;
    // NOP
label_1ceef4:
    // 0x1ceef4: 0x468000a0  cvt.s.w     $f2, $f0
    ctx->pc = 0x1ceef4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
label_1ceef8:
    // 0x1ceef8: 0x46021080  add.s       $f2, $f2, $f2
    ctx->pc = 0x1ceef8u;
    ctx->f[2] = FPU_ADD_S(ctx->f[2], ctx->f[2]);
label_1ceefc:
    // 0x1ceefc: 0xc4600008  lwc1        $f0, 0x8($v1)
    ctx->pc = 0x1ceefcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_1cef00:
    // 0x1cef00: 0x3c044300  lui         $a0, 0x4300
    ctx->pc = 0x1cef00u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)17152 << 16));
label_1cef04:
    // 0x1cef04: 0x44840800  mtc1        $a0, $f1
    ctx->pc = 0x1cef04u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
label_1cef08:
    // 0x1cef08: 0x0  nop
    ctx->pc = 0x1cef08u;
    // NOP
label_1cef0c:
    // 0x1cef0c: 0x46001002  mul.s       $f0, $f2, $f0
    ctx->pc = 0x1cef0cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[2], ctx->f[0]);
label_1cef10:
    // 0x1cef10: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x1cef10u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_1cef14:
    // 0x1cef14: 0x45010003  bc1t        . + 4 + (0x3 << 2)
label_1cef18:
    if (ctx->pc == 0x1CEF18u) {
        ctx->pc = 0x1CEF1Cu;
        goto label_1cef1c;
    }
    ctx->pc = 0x1CEF14u;
    {
        const bool branch_taken_0x1cef14 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x1cef14) {
            ctx->pc = 0x1CEF24u;
            goto label_1cef24;
        }
    }
    ctx->pc = 0x1CEF1Cu;
label_1cef1c:
    // 0x1cef1c: 0x1000000a  b           . + 4 + (0xA << 2)
label_1cef20:
    if (ctx->pc == 0x1CEF20u) {
        ctx->pc = 0x1CEF20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CEF1Cu;
        // 0x1cef20: 0x3c044f00  lui         $a0, 0x4F00 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)20224 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1CEF24u;
        goto label_1cef24;
    }
    ctx->pc = 0x1CEF1Cu;
    {
        const bool branch_taken_0x1cef1c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CEF20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CEF1Cu;
        // 0x1cef20: 0x3c044f00  lui         $a0, 0x4F00 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)20224 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cef1c) {
            ctx->pc = 0x1CEF48u;
            goto label_1cef48;
        }
    }
    ctx->pc = 0x1CEF24u;
label_1cef24:
    // 0x1cef24: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x1cef24u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
label_1cef28:
    // 0x1cef28: 0x0  nop
    ctx->pc = 0x1cef28u;
    // NOP
label_1cef2c:
    // 0x1cef2c: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x1cef2cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_1cef30:
    // 0x1cef30: 0x45000003  bc1f        . + 4 + (0x3 << 2)
label_1cef34:
    if (ctx->pc == 0x1CEF34u) {
        ctx->pc = 0x1CEF38u;
        goto label_1cef38;
    }
    ctx->pc = 0x1CEF30u;
    {
        const bool branch_taken_0x1cef30 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1cef30) {
            ctx->pc = 0x1CEF40u;
            goto label_1cef40;
        }
    }
    ctx->pc = 0x1CEF38u;
label_1cef38:
    // 0x1cef38: 0x10000002  b           . + 4 + (0x2 << 2)
label_1cef3c:
    if (ctx->pc == 0x1CEF3Cu) {
        ctx->pc = 0x1CEF40u;
        goto label_1cef40;
    }
    ctx->pc = 0x1CEF38u;
    {
        const bool branch_taken_0x1cef38 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cef38) {
            ctx->pc = 0x1CEF44u;
            goto label_1cef44;
        }
    }
    ctx->pc = 0x1CEF40u;
label_1cef40:
    // 0x1cef40: 0x46000046  mov.s       $f1, $f0
    ctx->pc = 0x1cef40u;
    ctx->f[1] = FPU_MOV_S(ctx->f[0]);
label_1cef44:
    // 0x1cef44: 0x3c044f00  lui         $a0, 0x4F00
    ctx->pc = 0x1cef44u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)20224 << 16));
label_1cef48:
    // 0x1cef48: 0x44840000  mtc1        $a0, $f0
    ctx->pc = 0x1cef48u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_1cef4c:
    // 0x1cef4c: 0x0  nop
    ctx->pc = 0x1cef4cu;
    // NOP
label_1cef50:
    // 0x1cef50: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x1cef50u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_1cef54:
    // 0x1cef54: 0x45010005  bc1t        . + 4 + (0x5 << 2)
label_1cef58:
    if (ctx->pc == 0x1CEF58u) {
        ctx->pc = 0x1CEF5Cu;
        goto label_1cef5c;
    }
    ctx->pc = 0x1CEF54u;
    {
        const bool branch_taken_0x1cef54 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x1cef54) {
            ctx->pc = 0x1CEF6Cu;
            goto label_1cef6c;
        }
    }
    ctx->pc = 0x1CEF5Cu;
label_1cef5c:
    // 0x1cef5c: 0x46000824  .word       0x46000824                   # cvt.w.s     $f0, $f1 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x1cef5cu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[1]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
label_1cef60:
    // 0x1cef60: 0x44050000  mfc1        $a1, $f0
    ctx->pc = 0x1cef60u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 5, bits); }
label_1cef64:
    // 0x1cef64: 0x10000008  b           . + 4 + (0x8 << 2)
label_1cef68:
    if (ctx->pc == 0x1CEF68u) {
        ctx->pc = 0x1CEF68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CEF64u;
        // 0x1cef68: 0x30a500ff  andi        $a1, $a1, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        ctx->pc = 0x1CEF6Cu;
        goto label_1cef6c;
    }
    ctx->pc = 0x1CEF64u;
    {
        const bool branch_taken_0x1cef64 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CEF68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CEF64u;
        // 0x1cef68: 0x30a500ff  andi        $a1, $a1, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cef64) {
            ctx->pc = 0x1CEF88u;
            goto label_1cef88;
        }
    }
    ctx->pc = 0x1CEF6Cu;
label_1cef6c:
    // 0x1cef6c: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x1cef6cu;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
label_1cef70:
    // 0x1cef70: 0x3c048000  lui         $a0, 0x8000
    ctx->pc = 0x1cef70u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)32768 << 16));
label_1cef74:
    // 0x1cef74: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x1cef74u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
label_1cef78:
    // 0x1cef78: 0x44050000  mfc1        $a1, $f0
    ctx->pc = 0x1cef78u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 5, bits); }
label_1cef7c:
    // 0x1cef7c: 0x0  nop
    ctx->pc = 0x1cef7cu;
    // NOP
label_1cef80:
    // 0x1cef80: 0xa42825  or          $a1, $a1, $a0
    ctx->pc = 0x1cef80u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | GPR_U64(ctx, 4));
label_1cef84:
    // 0x1cef84: 0x30a500ff  andi        $a1, $a1, 0xFF
    ctx->pc = 0x1cef84u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
label_1cef88:
    // 0x1cef88: 0x27a400aa  addiu       $a0, $sp, 0xAA
    ctx->pc = 0x1cef88u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 170));
label_1cef8c:
    // 0x1cef8c: 0xa0850000  sb          $a1, 0x0($a0)
    ctx->pc = 0x1cef8cu;
    WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 5));
label_1cef90:
    // 0x1cef90: 0x92640057  lbu         $a0, 0x57($s3)
    ctx->pc = 0x1cef90u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 87)));
label_1cef94:
    // 0x1cef94: 0x4800004  bltz        $a0, . + 4 + (0x4 << 2)
label_1cef98:
    if (ctx->pc == 0x1CEF98u) {
        ctx->pc = 0x1CEF9Cu;
        goto label_1cef9c;
    }
    ctx->pc = 0x1CEF94u;
    {
        const bool branch_taken_0x1cef94 = (GPR_S64(ctx, 4) < 0);
        if (branch_taken_0x1cef94) {
            ctx->pc = 0x1CEFA8u;
            goto label_1cefa8;
        }
    }
    ctx->pc = 0x1CEF9Cu;
label_1cef9c:
    // 0x1cef9c: 0x44840000  mtc1        $a0, $f0
    ctx->pc = 0x1cef9cu;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_1cefa0:
    // 0x1cefa0: 0x10000008  b           . + 4 + (0x8 << 2)
label_1cefa4:
    if (ctx->pc == 0x1CEFA4u) {
        ctx->pc = 0x1CEFA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CEFA0u;
        // 0x1cefa4: 0x468000a0  cvt.s.w     $f2, $f0 (Delay Slot)
        { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
        ctx->in_delay_slot = false;
        ctx->pc = 0x1CEFA8u;
        goto label_1cefa8;
    }
    ctx->pc = 0x1CEFA0u;
    {
        const bool branch_taken_0x1cefa0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CEFA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CEFA0u;
        // 0x1cefa4: 0x468000a0  cvt.s.w     $f2, $f0 (Delay Slot)
        { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cefa0) {
            ctx->pc = 0x1CEFC4u;
            goto label_1cefc4;
        }
    }
    ctx->pc = 0x1CEFA8u;
label_1cefa8:
    // 0x1cefa8: 0x42842  srl         $a1, $a0, 1
    ctx->pc = 0x1cefa8u;
    SET_GPR_S32(ctx, 5, (int32_t)SRL32(GPR_U32(ctx, 4), 1));
label_1cefac:
    // 0x1cefac: 0x30840001  andi        $a0, $a0, 0x1
    ctx->pc = 0x1cefacu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)1);
label_1cefb0:
    // 0x1cefb0: 0xa42825  or          $a1, $a1, $a0
    ctx->pc = 0x1cefb0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | GPR_U64(ctx, 4));
label_1cefb4:
    // 0x1cefb4: 0x44850000  mtc1        $a1, $f0
    ctx->pc = 0x1cefb4u;
    { uint32_t bits = GPR_U32(ctx, 5); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_1cefb8:
    // 0x1cefb8: 0x0  nop
    ctx->pc = 0x1cefb8u;
    // NOP
label_1cefbc:
    // 0x1cefbc: 0x468000a0  cvt.s.w     $f2, $f0
    ctx->pc = 0x1cefbcu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
label_1cefc0:
    // 0x1cefc0: 0x46021080  add.s       $f2, $f2, $f2
    ctx->pc = 0x1cefc0u;
    ctx->f[2] = FPU_ADD_S(ctx->f[2], ctx->f[2]);
label_1cefc4:
    // 0x1cefc4: 0xc460000c  lwc1        $f0, 0xC($v1)
    ctx->pc = 0x1cefc4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_1cefc8:
    // 0x1cefc8: 0x46001002  mul.s       $f0, $f2, $f0
    ctx->pc = 0x1cefc8u;
    ctx->f[0] = FPU_MUL_S(ctx->f[2], ctx->f[0]);
label_1cefcc:
    // 0x1cefcc: 0x3c034300  lui         $v1, 0x4300
    ctx->pc = 0x1cefccu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17152 << 16));
label_1cefd0:
    // 0x1cefd0: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x1cefd0u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
label_1cefd4:
    // 0x1cefd4: 0x0  nop
    ctx->pc = 0x1cefd4u;
    // NOP
label_1cefd8:
    // 0x1cefd8: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x1cefd8u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_1cefdc:
    // 0x1cefdc: 0x45010003  bc1t        . + 4 + (0x3 << 2)
label_1cefe0:
    if (ctx->pc == 0x1CEFE0u) {
        ctx->pc = 0x1CEFE4u;
        goto label_1cefe4;
    }
    ctx->pc = 0x1CEFDCu;
    {
        const bool branch_taken_0x1cefdc = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x1cefdc) {
            ctx->pc = 0x1CEFECu;
            goto label_1cefec;
        }
    }
    ctx->pc = 0x1CEFE4u;
label_1cefe4:
    // 0x1cefe4: 0x1000000a  b           . + 4 + (0xA << 2)
label_1cefe8:
    if (ctx->pc == 0x1CEFE8u) {
        ctx->pc = 0x1CEFE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CEFE4u;
        // 0x1cefe8: 0x3c034f00  lui         $v1, 0x4F00 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)20224 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1CEFECu;
        goto label_1cefec;
    }
    ctx->pc = 0x1CEFE4u;
    {
        const bool branch_taken_0x1cefe4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CEFE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CEFE4u;
        // 0x1cefe8: 0x3c034f00  lui         $v1, 0x4F00 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)20224 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cefe4) {
            ctx->pc = 0x1CF010u;
            goto label_1cf010;
        }
    }
    ctx->pc = 0x1CEFECu;
label_1cefec:
    // 0x1cefec: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x1cefecu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
label_1ceff0:
    // 0x1ceff0: 0x0  nop
    ctx->pc = 0x1ceff0u;
    // NOP
label_1ceff4:
    // 0x1ceff4: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x1ceff4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_1ceff8:
    // 0x1ceff8: 0x45000003  bc1f        . + 4 + (0x3 << 2)
label_1ceffc:
    if (ctx->pc == 0x1CEFFCu) {
        ctx->pc = 0x1CF000u;
        goto label_1cf000;
    }
    ctx->pc = 0x1CEFF8u;
    {
        const bool branch_taken_0x1ceff8 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1ceff8) {
            ctx->pc = 0x1CF008u;
            goto label_1cf008;
        }
    }
    ctx->pc = 0x1CF000u;
label_1cf000:
    // 0x1cf000: 0x10000002  b           . + 4 + (0x2 << 2)
label_1cf004:
    if (ctx->pc == 0x1CF004u) {
        ctx->pc = 0x1CF008u;
        goto label_1cf008;
    }
    ctx->pc = 0x1CF000u;
    {
        const bool branch_taken_0x1cf000 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cf000) {
            ctx->pc = 0x1CF00Cu;
            goto label_1cf00c;
        }
    }
    ctx->pc = 0x1CF008u;
label_1cf008:
    // 0x1cf008: 0x46000046  mov.s       $f1, $f0
    ctx->pc = 0x1cf008u;
    ctx->f[1] = FPU_MOV_S(ctx->f[0]);
label_1cf00c:
    // 0x1cf00c: 0x3c034f00  lui         $v1, 0x4F00
    ctx->pc = 0x1cf00cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)20224 << 16));
label_1cf010:
    // 0x1cf010: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x1cf010u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_1cf014:
    // 0x1cf014: 0x0  nop
    ctx->pc = 0x1cf014u;
    // NOP
label_1cf018:
    // 0x1cf018: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x1cf018u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_1cf01c:
    // 0x1cf01c: 0x45010005  bc1t        . + 4 + (0x5 << 2)
label_1cf020:
    if (ctx->pc == 0x1CF020u) {
        ctx->pc = 0x1CF024u;
        goto label_1cf024;
    }
    ctx->pc = 0x1CF01Cu;
    {
        const bool branch_taken_0x1cf01c = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x1cf01c) {
            ctx->pc = 0x1CF034u;
            goto label_1cf034;
        }
    }
    ctx->pc = 0x1CF024u;
label_1cf024:
    // 0x1cf024: 0x46000824  .word       0x46000824                   # cvt.w.s     $f0, $f1 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x1cf024u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[1]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
label_1cf028:
    // 0x1cf028: 0x44040000  mfc1        $a0, $f0
    ctx->pc = 0x1cf028u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 4, bits); }
label_1cf02c:
    // 0x1cf02c: 0x10000008  b           . + 4 + (0x8 << 2)
label_1cf030:
    if (ctx->pc == 0x1CF030u) {
        ctx->pc = 0x1CF030u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CF02Cu;
        // 0x1cf030: 0x308400ff  andi        $a0, $a0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        ctx->pc = 0x1CF034u;
        goto label_1cf034;
    }
    ctx->pc = 0x1CF02Cu;
    {
        const bool branch_taken_0x1cf02c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CF030u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CF02Cu;
        // 0x1cf030: 0x308400ff  andi        $a0, $a0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cf02c) {
            ctx->pc = 0x1CF050u;
            goto label_1cf050;
        }
    }
    ctx->pc = 0x1CF034u;
label_1cf034:
    // 0x1cf034: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x1cf034u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
label_1cf038:
    // 0x1cf038: 0x3c038000  lui         $v1, 0x8000
    ctx->pc = 0x1cf038u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)32768 << 16));
label_1cf03c:
    // 0x1cf03c: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x1cf03cu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
label_1cf040:
    // 0x1cf040: 0x44040000  mfc1        $a0, $f0
    ctx->pc = 0x1cf040u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 4, bits); }
label_1cf044:
    // 0x1cf044: 0x0  nop
    ctx->pc = 0x1cf044u;
    // NOP
label_1cf048:
    // 0x1cf048: 0x832025  or          $a0, $a0, $v1
    ctx->pc = 0x1cf048u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
label_1cf04c:
    // 0x1cf04c: 0x308400ff  andi        $a0, $a0, 0xFF
    ctx->pc = 0x1cf04cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
label_1cf050:
    // 0x1cf050: 0x27a300ab  addiu       $v1, $sp, 0xAB
    ctx->pc = 0x1cf050u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 171));
label_1cf054:
    // 0x1cf054: 0x8e71001c  lw          $s1, 0x1C($s3)
    ctx->pc = 0x1cf054u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 28)));
label_1cf058:
    // 0x1cf058: 0xa0640000  sb          $a0, 0x0($v1)
    ctx->pc = 0x1cf058u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 4));
label_1cf05c:
    // 0x1cf05c: 0x8e630058  lw          $v1, 0x58($s3)
    ctx->pc = 0x1cf05cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 88)));
label_1cf060:
    // 0x1cf060: 0x8e720028  lw          $s2, 0x28($s3)
    ctx->pc = 0x1cf060u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 40)));
label_1cf064:
    // 0x1cf064: 0xafa300ac  sw          $v1, 0xAC($sp)
    ctx->pc = 0x1cf064u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 172), GPR_U32(ctx, 3));
label_1cf068:
    // 0x1cf068: 0x92230000  lbu         $v1, 0x0($s1)
    ctx->pc = 0x1cf068u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
label_1cf06c:
    // 0x1cf06c: 0x3082a  slt         $at, $zero, $v1
    ctx->pc = 0x1cf06cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
label_1cf070:
    // 0x1cf070: 0x102001cd  beqz        $at, . + 4 + (0x1CD << 2)
label_1cf074:
    if (ctx->pc == 0x1CF074u) {
        ctx->pc = 0x1CF074u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CF070u;
        // 0x1cf074: 0xa82d  daddu       $s5, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1CF078u;
        goto label_1cf078;
    }
    ctx->pc = 0x1CF070u;
    {
        const bool branch_taken_0x1cf070 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CF074u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CF070u;
        // 0x1cf074: 0xa82d  daddu       $s5, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cf070) {
            ctx->pc = 0x1CF7A8u;
            goto label_1cf7a8;
        }
    }
    ctx->pc = 0x1CF078u;
label_1cf078:
    // 0x1cf078: 0xb02d  daddu       $s6, $zero, $zero
    ctx->pc = 0x1cf078u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1cf07c:
    // 0x1cf07c: 0x92430012  lbu         $v1, 0x12($s2)
    ctx->pc = 0x1cf07cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 18)));
label_1cf080:
    // 0x1cf080: 0x146000f5  bnez        $v1, . + 4 + (0xF5 << 2)
label_1cf084:
    if (ctx->pc == 0x1CF084u) {
        ctx->pc = 0x1CF088u;
        goto label_1cf088;
    }
    ctx->pc = 0x1CF080u;
    {
        const bool branch_taken_0x1cf080 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1cf080) {
            ctx->pc = 0x1CF458u;
            goto label_1cf458;
        }
    }
    ctx->pc = 0x1CF088u;
label_1cf088:
    // 0x1cf088: 0x8e23000c  lw          $v1, 0xC($s1)
    ctx->pc = 0x1cf088u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
label_1cf08c:
    // 0x1cf08c: 0x8e450008  lw          $a1, 0x8($s2)
    ctx->pc = 0x1cf08cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
label_1cf090:
    // 0x1cf090: 0x8f829c74  lw          $v0, -0x638C($gp)
    ctx->pc = 0x1cf090u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941812)));
label_1cf094:
    // 0x1cf094: 0x761821  addu        $v1, $v1, $s6
    ctx->pc = 0x1cf094u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 22)));
label_1cf098:
    // 0x1cf098: 0x8c700000  lw          $s0, 0x0($v1)
    ctx->pc = 0x1cf098u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_1cf09c:
    // 0x1cf09c: 0x96060004  lhu         $a2, 0x4($s0)
    ctx->pc = 0x1cf09cu;
    SET_GPR_ZE32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 4)));
label_1cf0a0:
    // 0x1cf0a0: 0x40f809  jalr        $v0
label_1cf0a4:
    if (ctx->pc == 0x1CF0A4u) {
        ctx->pc = 0x1CF0A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CF0A0u;
        // 0x1cf0a4: 0x8e440004  lw          $a0, 0x4($s2) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1CF0A8u;
        goto label_1cf0a8;
    }
    ctx->pc = 0x1CF0A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1CF0A8u);
        ctx->pc = 0x1CF0A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CF0A0u;
        // 0x1cf0a4: 0x8e440004  lw          $a0, 0x4($s2) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1CF0A0u, 0x1CF0A8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1CF0A8u;
label_1cf0a8:
    // 0x1cf0a8: 0x926500a9  lbu         $a1, 0xA9($s3)
    ctx->pc = 0x1cf0a8u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 169)));
label_1cf0ac:
    // 0x1cf0ac: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1cf0acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1cf0b0:
    // 0x1cf0b0: 0x8e4b0008  lw          $t3, 0x8($s2)
    ctx->pc = 0x1cf0b0u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
label_1cf0b4:
    // 0x1cf0b4: 0x10a30005  beq         $a1, $v1, . + 4 + (0x5 << 2)
label_1cf0b8:
    if (ctx->pc == 0x1CF0B8u) {
        ctx->pc = 0x1CF0B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CF0B4u;
        // 0x1cf0b8: 0x502d  daddu       $t2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1CF0BCu;
        goto label_1cf0bc;
    }
    ctx->pc = 0x1CF0B4u;
    {
        const bool branch_taken_0x1cf0b4 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 3));
        ctx->pc = 0x1CF0B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CF0B4u;
        // 0x1cf0b8: 0x502d  daddu       $t2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cf0b4) {
            ctx->pc = 0x1CF0CCu;
            goto label_1cf0cc;
        }
    }
    ctx->pc = 0x1CF0BCu;
label_1cf0bc:
    // 0x1cf0bc: 0x92030002  lbu         $v1, 0x2($s0)
    ctx->pc = 0x1cf0bcu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 2)));
label_1cf0c0:
    // 0x1cf0c0: 0x106000ed  beqz        $v1, . + 4 + (0xED << 2)
label_1cf0c4:
    if (ctx->pc == 0x1CF0C4u) {
        ctx->pc = 0x1CF0C8u;
        goto label_1cf0c8;
    }
    ctx->pc = 0x1CF0C0u;
    {
        const bool branch_taken_0x1cf0c0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cf0c0) {
            ctx->pc = 0x1CF478u;
            goto label_1cf478;
        }
    }
    ctx->pc = 0x1CF0C8u;
label_1cf0c8:
    // 0x1cf0c8: 0x8e0a0018  lw          $t2, 0x18($s0)
    ctx->pc = 0x1cf0c8u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
label_1cf0cc:
    // 0x1cf0cc: 0x92050003  lbu         $a1, 0x3($s0)
    ctx->pc = 0x1cf0ccu;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 3)));
label_1cf0d0:
    // 0x1cf0d0: 0x24030006  addiu       $v1, $zero, 0x6
    ctx->pc = 0x1cf0d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_1cf0d4:
    // 0x1cf0d4: 0x8ee40014  lw          $a0, 0x14($s7)
    ctx->pc = 0x1cf0d4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 20)));
label_1cf0d8:
    // 0x1cf0d8: 0x8e49000c  lw          $t1, 0xC($s2)
    ctx->pc = 0x1cf0d8u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
label_1cf0dc:
    // 0x1cf0dc: 0x8e860000  lw          $a2, 0x0($s4)
    ctx->pc = 0x1cf0dcu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
label_1cf0e0:
    // 0x1cf0e0: 0x528c0  sll         $a1, $a1, 3
    ctx->pc = 0x1cf0e0u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
label_1cf0e4:
    // 0x1cf0e4: 0x852021  addu        $a0, $a0, $a1
    ctx->pc = 0x1cf0e4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
label_1cf0e8:
    // 0x1cf0e8: 0x8c840004  lw          $a0, 0x4($a0)
    ctx->pc = 0x1cf0e8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
label_1cf0ec:
    // 0x1cf0ec: 0xdc840010  ld          $a0, 0x10($a0)
    ctx->pc = 0x1cf0ecu;
    SET_GPR_U64(ctx, 4, READ64(ADD32(GPR_U32(ctx, 4), 16)));
label_1cf0f0:
    // 0x1cf0f0: 0xfcc40000  sd          $a0, 0x0($a2)
    ctx->pc = 0x1cf0f0u;
    WRITE64(ADD32(GPR_U32(ctx, 6), 0), GPR_U64(ctx, 4));
label_1cf0f4:
    // 0x1cf0f4: 0xfcc30008  sd          $v1, 0x8($a2)
    ctx->pc = 0x1cf0f4u;
    WRITE64(ADD32(GPR_U32(ctx, 6), 8), GPR_U64(ctx, 3));
label_1cf0f8:
    // 0x1cf0f8: 0x8e830000  lw          $v1, 0x0($s4)
    ctx->pc = 0x1cf0f8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
label_1cf0fc:
    // 0x1cf0fc: 0x24630010  addiu       $v1, $v1, 0x10
    ctx->pc = 0x1cf0fcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16));
label_1cf100:
    // 0x1cf100: 0xae830000  sw          $v1, 0x0($s4)
    ctx->pc = 0x1cf100u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 3));
label_1cf104:
    // 0x1cf104: 0x960e0004  lhu         $t6, 0x4($s0)
    ctx->pc = 0x1cf104u;
    SET_GPR_ZE32(ctx, 14, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 4)));
label_1cf108:
    // 0x1cf108: 0x8e880000  lw          $t0, 0x0($s4)
    ctx->pc = 0x1cf108u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
label_1cf10c:
    // 0x1cf10c: 0xe082a  slt         $at, $zero, $t6
    ctx->pc = 0x1cf10cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 14)) ? 1 : 0);
label_1cf110:
    // 0x1cf110: 0x102000cb  beqz        $at, . + 4 + (0xCB << 2)
label_1cf114:
    if (ctx->pc == 0x1CF114u) {
        ctx->pc = 0x1CF114u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CF110u;
        // 0x1cf114: 0x602d  daddu       $t4, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1CF118u;
        goto label_1cf118;
    }
    ctx->pc = 0x1CF110u;
    {
        const bool branch_taken_0x1cf110 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CF114u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CF110u;
        // 0x1cf114: 0x602d  daddu       $t4, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cf110) {
            ctx->pc = 0x1CF440u;
            goto label_1cf440;
        }
    }
    ctx->pc = 0x1CF118u;
label_1cf118:
    // 0x1cf118: 0x3c044300  lui         $a0, 0x4300
    ctx->pc = 0x1cf118u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)17152 << 16));
label_1cf11c:
    // 0x1cf11c: 0x3c034f00  lui         $v1, 0x4F00
    ctx->pc = 0x1cf11cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)20224 << 16));
label_1cf120:
    // 0x1cf120: 0x44842000  mtc1        $a0, $f4
    ctx->pc = 0x1cf120u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[4], &bits, sizeof(bits)); }
label_1cf124:
    // 0x1cf124: 0x3c058000  lui         $a1, 0x8000
    ctx->pc = 0x1cf124u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)32768 << 16));
label_1cf128:
    // 0x1cf128: 0x44831000  mtc1        $v1, $f2
    ctx->pc = 0x1cf128u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
label_1cf12c:
    // 0x1cf12c: 0x2667005c  addiu       $a3, $s3, 0x5C
    ctx->pc = 0x1cf12cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 19), 92));
label_1cf130:
    // 0x1cf130: 0x44801800  mtc1        $zero, $f3
    ctx->pc = 0x1cf130u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
label_1cf134:
    // 0x1cf134: 0x24060003  addiu       $a2, $zero, 0x3
    ctx->pc = 0x1cf134u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_1cf138:
    // 0x1cf138: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x1cf138u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_1cf13c:
    // 0x1cf13c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1cf13cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1cf140:
    // 0x1cf140: 0x24180005  addiu       $t8, $zero, 0x5
    ctx->pc = 0x1cf140u;
    SET_GPR_S32(ctx, 24, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_1cf144:
    // 0x1cf144: 0x240f000d  addiu       $t7, $zero, 0xD
    ctx->pc = 0x1cf144u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
label_1cf148:
    // 0x1cf148: 0x114000a6  beqz        $t2, . + 4 + (0xA6 << 2)
label_1cf14c:
    if (ctx->pc == 0x1CF14Cu) {
        ctx->pc = 0x1CF150u;
        goto label_1cf150;
    }
    ctx->pc = 0x1CF148u;
    {
        const bool branch_taken_0x1cf148 = (GPR_U64(ctx, 10) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cf148) {
            ctx->pc = 0x1CF3E4u;
            goto label_1cf3e4;
        }
    }
    ctx->pc = 0x1CF150u;
label_1cf150:
    // 0x1cf150: 0x926d00a9  lbu         $t5, 0xA9($s3)
    ctx->pc = 0x1cf150u;
    SET_GPR_ZE32(ctx, 13, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 169)));
label_1cf154:
    // 0x1cf154: 0x11a60077  beq         $t5, $a2, . + 4 + (0x77 << 2)
label_1cf158:
    if (ctx->pc == 0x1CF158u) {
        ctx->pc = 0x1CF15Cu;
        goto label_1cf15c;
    }
    ctx->pc = 0x1CF154u;
    {
        const bool branch_taken_0x1cf154 = (GPR_U64(ctx, 13) == GPR_U64(ctx, 6));
        if (branch_taken_0x1cf154) {
            ctx->pc = 0x1CF334u;
            goto label_1cf334;
        }
    }
    ctx->pc = 0x1CF15Cu;
label_1cf15c:
    // 0x1cf15c: 0x914d0000  lbu         $t5, 0x0($t2)
    ctx->pc = 0x1cf15cu;
    SET_GPR_ZE32(ctx, 13, (uint8_t)READ8(ADD32(GPR_U32(ctx, 10), 0)));
label_1cf160:
    // 0x1cf160: 0x5a00004  bltz        $t5, . + 4 + (0x4 << 2)
label_1cf164:
    if (ctx->pc == 0x1CF164u) {
        ctx->pc = 0x1CF168u;
        goto label_1cf168;
    }
    ctx->pc = 0x1CF160u;
    {
        const bool branch_taken_0x1cf160 = (GPR_S64(ctx, 13) < 0);
        if (branch_taken_0x1cf160) {
            ctx->pc = 0x1CF174u;
            goto label_1cf174;
        }
    }
    ctx->pc = 0x1CF168u;
label_1cf168:
    // 0x1cf168: 0x448d0000  mtc1        $t5, $f0
    ctx->pc = 0x1cf168u;
    { uint32_t bits = GPR_U32(ctx, 13); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_1cf16c:
    // 0x1cf16c: 0x10000008  b           . + 4 + (0x8 << 2)
label_1cf170:
    if (ctx->pc == 0x1CF170u) {
        ctx->pc = 0x1CF170u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CF16Cu;
        // 0x1cf170: 0x46800060  cvt.s.w     $f1, $f0 (Delay Slot)
        { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
        ctx->in_delay_slot = false;
        ctx->pc = 0x1CF174u;
        goto label_1cf174;
    }
    ctx->pc = 0x1CF16Cu;
    {
        const bool branch_taken_0x1cf16c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CF170u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CF16Cu;
        // 0x1cf170: 0x46800060  cvt.s.w     $f1, $f0 (Delay Slot)
        { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cf16c) {
            ctx->pc = 0x1CF190u;
            goto label_1cf190;
        }
    }
    ctx->pc = 0x1CF174u;
label_1cf174:
    // 0x1cf174: 0xd7042  srl         $t6, $t5, 1
    ctx->pc = 0x1cf174u;
    SET_GPR_S32(ctx, 14, (int32_t)SRL32(GPR_U32(ctx, 13), 1));
label_1cf178:
    // 0x1cf178: 0x31ad0001  andi        $t5, $t5, 0x1
    ctx->pc = 0x1cf178u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) & (uint64_t)(uint16_t)1);
label_1cf17c:
    // 0x1cf17c: 0x1cd7025  or          $t6, $t6, $t5
    ctx->pc = 0x1cf17cu;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | GPR_U64(ctx, 13));
label_1cf180:
    // 0x1cf180: 0x448e0000  mtc1        $t6, $f0
    ctx->pc = 0x1cf180u;
    { uint32_t bits = GPR_U32(ctx, 14); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_1cf184:
    // 0x1cf184: 0x0  nop
    ctx->pc = 0x1cf184u;
    // NOP
label_1cf188:
    // 0x1cf188: 0x46800060  cvt.s.w     $f1, $f0
    ctx->pc = 0x1cf188u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
label_1cf18c:
    // 0x1cf18c: 0x46010840  add.s       $f1, $f1, $f1
    ctx->pc = 0x1cf18cu;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[1]);
label_1cf190:
    // 0x1cf190: 0xc4e00000  lwc1        $f0, 0x0($a3)
    ctx->pc = 0x1cf190u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 7), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_1cf194:
    // 0x1cf194: 0x46000802  mul.s       $f0, $f1, $f0
    ctx->pc = 0x1cf194u;
    ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
label_1cf198:
    // 0x1cf198: 0x46040036  c.le.s      $f0, $f4
    ctx->pc = 0x1cf198u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[4])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_1cf19c:
    // 0x1cf19c: 0x45010003  bc1t        . + 4 + (0x3 << 2)
label_1cf1a0:
    if (ctx->pc == 0x1CF1A0u) {
        ctx->pc = 0x1CF1A4u;
        goto label_1cf1a4;
    }
    ctx->pc = 0x1CF19Cu;
    {
        const bool branch_taken_0x1cf19c = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x1cf19c) {
            ctx->pc = 0x1CF1ACu;
            goto label_1cf1ac;
        }
    }
    ctx->pc = 0x1CF1A4u;
label_1cf1a4:
    // 0x1cf1a4: 0x10000006  b           . + 4 + (0x6 << 2)
label_1cf1a8:
    if (ctx->pc == 0x1CF1A8u) {
        ctx->pc = 0x1CF1A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CF1A4u;
        // 0x1cf1a8: 0x46002006  mov.s       $f0, $f4 (Delay Slot)
        ctx->f[0] = FPU_MOV_S(ctx->f[4]);
        ctx->in_delay_slot = false;
        ctx->pc = 0x1CF1ACu;
        goto label_1cf1ac;
    }
    ctx->pc = 0x1CF1A4u;
    {
        const bool branch_taken_0x1cf1a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CF1A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CF1A4u;
        // 0x1cf1a8: 0x46002006  mov.s       $f0, $f4 (Delay Slot)
        ctx->f[0] = FPU_MOV_S(ctx->f[4]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cf1a4) {
            ctx->pc = 0x1CF1C0u;
            goto label_1cf1c0;
        }
    }
    ctx->pc = 0x1CF1ACu;
label_1cf1ac:
    // 0x1cf1ac: 0x46030034  c.lt.s      $f0, $f3
    ctx->pc = 0x1cf1acu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[3])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_1cf1b0:
    // 0x1cf1b0: 0x45000003  bc1f        . + 4 + (0x3 << 2)
label_1cf1b4:
    if (ctx->pc == 0x1CF1B4u) {
        ctx->pc = 0x1CF1B8u;
        goto label_1cf1b8;
    }
    ctx->pc = 0x1CF1B0u;
    {
        const bool branch_taken_0x1cf1b0 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1cf1b0) {
            ctx->pc = 0x1CF1C0u;
            goto label_1cf1c0;
        }
    }
    ctx->pc = 0x1CF1B8u;
label_1cf1b8:
    // 0x1cf1b8: 0x10000001  b           . + 4 + (0x1 << 2)
label_1cf1bc:
    if (ctx->pc == 0x1CF1BCu) {
        ctx->pc = 0x1CF1BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CF1B8u;
        // 0x1cf1bc: 0x46001806  mov.s       $f0, $f3 (Delay Slot)
        ctx->f[0] = FPU_MOV_S(ctx->f[3]);
        ctx->in_delay_slot = false;
        ctx->pc = 0x1CF1C0u;
        goto label_1cf1c0;
    }
    ctx->pc = 0x1CF1B8u;
    {
        const bool branch_taken_0x1cf1b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CF1BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CF1B8u;
        // 0x1cf1bc: 0x46001806  mov.s       $f0, $f3 (Delay Slot)
        ctx->f[0] = FPU_MOV_S(ctx->f[3]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cf1b8) {
            ctx->pc = 0x1CF1C0u;
            goto label_1cf1c0;
        }
    }
    ctx->pc = 0x1CF1C0u;
label_1cf1c0:
    // 0x1cf1c0: 0x46001036  c.le.s      $f2, $f0
    ctx->pc = 0x1cf1c0u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[2], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_1cf1c4:
    // 0x1cf1c4: 0x45010005  bc1t        . + 4 + (0x5 << 2)
label_1cf1c8:
    if (ctx->pc == 0x1CF1C8u) {
        ctx->pc = 0x1CF1CCu;
        goto label_1cf1cc;
    }
    ctx->pc = 0x1CF1C4u;
    {
        const bool branch_taken_0x1cf1c4 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x1cf1c4) {
            ctx->pc = 0x1CF1DCu;
            goto label_1cf1dc;
        }
    }
    ctx->pc = 0x1CF1CCu;
label_1cf1cc:
    // 0x1cf1cc: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x1cf1ccu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
label_1cf1d0:
    // 0x1cf1d0: 0x440d0000  mfc1        $t5, $f0
    ctx->pc = 0x1cf1d0u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 13, bits); }
label_1cf1d4:
    // 0x1cf1d4: 0x10000007  b           . + 4 + (0x7 << 2)
label_1cf1d8:
    if (ctx->pc == 0x1CF1D8u) {
        ctx->pc = 0x1CF1D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CF1D4u;
        // 0x1cf1d8: 0x31ad00ff  andi        $t5, $t5, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        ctx->pc = 0x1CF1DCu;
        goto label_1cf1dc;
    }
    ctx->pc = 0x1CF1D4u;
    {
        const bool branch_taken_0x1cf1d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CF1D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CF1D4u;
        // 0x1cf1d8: 0x31ad00ff  andi        $t5, $t5, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cf1d4) {
            ctx->pc = 0x1CF1F4u;
            goto label_1cf1f4;
        }
    }
    ctx->pc = 0x1CF1DCu;
label_1cf1dc:
    // 0x1cf1dc: 0x46020001  sub.s       $f0, $f0, $f2
    ctx->pc = 0x1cf1dcu;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[2]);
label_1cf1e0:
    // 0x1cf1e0: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x1cf1e0u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
label_1cf1e4:
    // 0x1cf1e4: 0x440d0000  mfc1        $t5, $f0
    ctx->pc = 0x1cf1e4u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 13, bits); }
label_1cf1e8:
    // 0x1cf1e8: 0x0  nop
    ctx->pc = 0x1cf1e8u;
    // NOP
label_1cf1ec:
    // 0x1cf1ec: 0x1a56825  or          $t5, $t5, $a1
    ctx->pc = 0x1cf1ecu;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) | GPR_U64(ctx, 5));
label_1cf1f0:
    // 0x1cf1f0: 0x31ad00ff  andi        $t5, $t5, 0xFF
    ctx->pc = 0x1cf1f0u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) & (uint64_t)(uint16_t)255);
label_1cf1f4:
    // 0x1cf1f4: 0xa3ad00a8  sb          $t5, 0xA8($sp)
    ctx->pc = 0x1cf1f4u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 168), (uint8_t)GPR_U32(ctx, 13));
label_1cf1f8:
    // 0x1cf1f8: 0x914d0001  lbu         $t5, 0x1($t2)
    ctx->pc = 0x1cf1f8u;
    SET_GPR_ZE32(ctx, 13, (uint8_t)READ8(ADD32(GPR_U32(ctx, 10), 1)));
label_1cf1fc:
    // 0x1cf1fc: 0x5a00004  bltz        $t5, . + 4 + (0x4 << 2)
label_1cf200:
    if (ctx->pc == 0x1CF200u) {
        ctx->pc = 0x1CF204u;
        goto label_1cf204;
    }
    ctx->pc = 0x1CF1FCu;
    {
        const bool branch_taken_0x1cf1fc = (GPR_S64(ctx, 13) < 0);
        if (branch_taken_0x1cf1fc) {
            ctx->pc = 0x1CF210u;
            goto label_1cf210;
        }
    }
    ctx->pc = 0x1CF204u;
label_1cf204:
    // 0x1cf204: 0x448d0000  mtc1        $t5, $f0
    ctx->pc = 0x1cf204u;
    { uint32_t bits = GPR_U32(ctx, 13); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_1cf208:
    // 0x1cf208: 0x10000008  b           . + 4 + (0x8 << 2)
label_1cf20c:
    if (ctx->pc == 0x1CF20Cu) {
        ctx->pc = 0x1CF20Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CF208u;
        // 0x1cf20c: 0x46800060  cvt.s.w     $f1, $f0 (Delay Slot)
        { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
        ctx->in_delay_slot = false;
        ctx->pc = 0x1CF210u;
        goto label_1cf210;
    }
    ctx->pc = 0x1CF208u;
    {
        const bool branch_taken_0x1cf208 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CF20Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CF208u;
        // 0x1cf20c: 0x46800060  cvt.s.w     $f1, $f0 (Delay Slot)
        { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cf208) {
            ctx->pc = 0x1CF22Cu;
            goto label_1cf22c;
        }
    }
    ctx->pc = 0x1CF210u;
label_1cf210:
    // 0x1cf210: 0xd7042  srl         $t6, $t5, 1
    ctx->pc = 0x1cf210u;
    SET_GPR_S32(ctx, 14, (int32_t)SRL32(GPR_U32(ctx, 13), 1));
label_1cf214:
    // 0x1cf214: 0x31ad0001  andi        $t5, $t5, 0x1
    ctx->pc = 0x1cf214u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) & (uint64_t)(uint16_t)1);
label_1cf218:
    // 0x1cf218: 0x1cd7025  or          $t6, $t6, $t5
    ctx->pc = 0x1cf218u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | GPR_U64(ctx, 13));
label_1cf21c:
    // 0x1cf21c: 0x448e0000  mtc1        $t6, $f0
    ctx->pc = 0x1cf21cu;
    { uint32_t bits = GPR_U32(ctx, 14); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_1cf220:
    // 0x1cf220: 0x0  nop
    ctx->pc = 0x1cf220u;
    // NOP
label_1cf224:
    // 0x1cf224: 0x46800060  cvt.s.w     $f1, $f0
    ctx->pc = 0x1cf224u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
label_1cf228:
    // 0x1cf228: 0x46010840  add.s       $f1, $f1, $f1
    ctx->pc = 0x1cf228u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[1]);
label_1cf22c:
    // 0x1cf22c: 0xc4e00004  lwc1        $f0, 0x4($a3)
    ctx->pc = 0x1cf22cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 7), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_1cf230:
    // 0x1cf230: 0x46000802  mul.s       $f0, $f1, $f0
    ctx->pc = 0x1cf230u;
    ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
label_1cf234:
    // 0x1cf234: 0x46040036  c.le.s      $f0, $f4
    ctx->pc = 0x1cf234u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[4])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_1cf238:
    // 0x1cf238: 0x45010003  bc1t        . + 4 + (0x3 << 2)
label_1cf23c:
    if (ctx->pc == 0x1CF23Cu) {
        ctx->pc = 0x1CF240u;
        goto label_1cf240;
    }
    ctx->pc = 0x1CF238u;
    {
        const bool branch_taken_0x1cf238 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x1cf238) {
            ctx->pc = 0x1CF248u;
            goto label_1cf248;
        }
    }
    ctx->pc = 0x1CF240u;
label_1cf240:
    // 0x1cf240: 0x10000006  b           . + 4 + (0x6 << 2)
label_1cf244:
    if (ctx->pc == 0x1CF244u) {
        ctx->pc = 0x1CF244u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CF240u;
        // 0x1cf244: 0x46002006  mov.s       $f0, $f4 (Delay Slot)
        ctx->f[0] = FPU_MOV_S(ctx->f[4]);
        ctx->in_delay_slot = false;
        ctx->pc = 0x1CF248u;
        goto label_1cf248;
    }
    ctx->pc = 0x1CF240u;
    {
        const bool branch_taken_0x1cf240 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CF244u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CF240u;
        // 0x1cf244: 0x46002006  mov.s       $f0, $f4 (Delay Slot)
        ctx->f[0] = FPU_MOV_S(ctx->f[4]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cf240) {
            ctx->pc = 0x1CF25Cu;
            goto label_1cf25c;
        }
    }
    ctx->pc = 0x1CF248u;
label_1cf248:
    // 0x1cf248: 0x46030034  c.lt.s      $f0, $f3
    ctx->pc = 0x1cf248u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[3])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_1cf24c:
    // 0x1cf24c: 0x45000003  bc1f        . + 4 + (0x3 << 2)
label_1cf250:
    if (ctx->pc == 0x1CF250u) {
        ctx->pc = 0x1CF254u;
        goto label_1cf254;
    }
    ctx->pc = 0x1CF24Cu;
    {
        const bool branch_taken_0x1cf24c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1cf24c) {
            ctx->pc = 0x1CF25Cu;
            goto label_1cf25c;
        }
    }
    ctx->pc = 0x1CF254u;
label_1cf254:
    // 0x1cf254: 0x10000001  b           . + 4 + (0x1 << 2)
label_1cf258:
    if (ctx->pc == 0x1CF258u) {
        ctx->pc = 0x1CF258u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CF254u;
        // 0x1cf258: 0x46001806  mov.s       $f0, $f3 (Delay Slot)
        ctx->f[0] = FPU_MOV_S(ctx->f[3]);
        ctx->in_delay_slot = false;
        ctx->pc = 0x1CF25Cu;
        goto label_1cf25c;
    }
    ctx->pc = 0x1CF254u;
    {
        const bool branch_taken_0x1cf254 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CF258u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CF254u;
        // 0x1cf258: 0x46001806  mov.s       $f0, $f3 (Delay Slot)
        ctx->f[0] = FPU_MOV_S(ctx->f[3]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cf254) {
            ctx->pc = 0x1CF25Cu;
            goto label_1cf25c;
        }
    }
    ctx->pc = 0x1CF25Cu;
label_1cf25c:
    // 0x1cf25c: 0x46001036  c.le.s      $f2, $f0
    ctx->pc = 0x1cf25cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[2], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_1cf260:
    // 0x1cf260: 0x45010005  bc1t        . + 4 + (0x5 << 2)
label_1cf264:
    if (ctx->pc == 0x1CF264u) {
        ctx->pc = 0x1CF268u;
        goto label_1cf268;
    }
    ctx->pc = 0x1CF260u;
    {
        const bool branch_taken_0x1cf260 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x1cf260) {
            ctx->pc = 0x1CF278u;
            goto label_1cf278;
        }
    }
    ctx->pc = 0x1CF268u;
label_1cf268:
    // 0x1cf268: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x1cf268u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
label_1cf26c:
    // 0x1cf26c: 0x440d0000  mfc1        $t5, $f0
    ctx->pc = 0x1cf26cu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 13, bits); }
label_1cf270:
    // 0x1cf270: 0x10000007  b           . + 4 + (0x7 << 2)
label_1cf274:
    if (ctx->pc == 0x1CF274u) {
        ctx->pc = 0x1CF274u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CF270u;
        // 0x1cf274: 0x31ad00ff  andi        $t5, $t5, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        ctx->pc = 0x1CF278u;
        goto label_1cf278;
    }
    ctx->pc = 0x1CF270u;
    {
        const bool branch_taken_0x1cf270 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CF274u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CF270u;
        // 0x1cf274: 0x31ad00ff  andi        $t5, $t5, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cf270) {
            ctx->pc = 0x1CF290u;
            goto label_1cf290;
        }
    }
    ctx->pc = 0x1CF278u;
label_1cf278:
    // 0x1cf278: 0x46020001  sub.s       $f0, $f0, $f2
    ctx->pc = 0x1cf278u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[2]);
label_1cf27c:
    // 0x1cf27c: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x1cf27cu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
label_1cf280:
    // 0x1cf280: 0x440d0000  mfc1        $t5, $f0
    ctx->pc = 0x1cf280u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 13, bits); }
label_1cf284:
    // 0x1cf284: 0x0  nop
    ctx->pc = 0x1cf284u;
    // NOP
label_1cf288:
    // 0x1cf288: 0x1a56825  or          $t5, $t5, $a1
    ctx->pc = 0x1cf288u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) | GPR_U64(ctx, 5));
label_1cf28c:
    // 0x1cf28c: 0x31ad00ff  andi        $t5, $t5, 0xFF
    ctx->pc = 0x1cf28cu;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) & (uint64_t)(uint16_t)255);
label_1cf290:
    // 0x1cf290: 0xa3cd0000  sb          $t5, 0x0($fp)
    ctx->pc = 0x1cf290u;
    WRITE8(ADD32(GPR_U32(ctx, 30), 0), (uint8_t)GPR_U32(ctx, 13));
label_1cf294:
    // 0x1cf294: 0x914d0002  lbu         $t5, 0x2($t2)
    ctx->pc = 0x1cf294u;
    SET_GPR_ZE32(ctx, 13, (uint8_t)READ8(ADD32(GPR_U32(ctx, 10), 2)));
label_1cf298:
    // 0x1cf298: 0x5a00004  bltz        $t5, . + 4 + (0x4 << 2)
label_1cf29c:
    if (ctx->pc == 0x1CF29Cu) {
        ctx->pc = 0x1CF2A0u;
        goto label_1cf2a0;
    }
    ctx->pc = 0x1CF298u;
    {
        const bool branch_taken_0x1cf298 = (GPR_S64(ctx, 13) < 0);
        if (branch_taken_0x1cf298) {
            ctx->pc = 0x1CF2ACu;
            goto label_1cf2ac;
        }
    }
    ctx->pc = 0x1CF2A0u;
label_1cf2a0:
    // 0x1cf2a0: 0x448d0000  mtc1        $t5, $f0
    ctx->pc = 0x1cf2a0u;
    { uint32_t bits = GPR_U32(ctx, 13); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_1cf2a4:
    // 0x1cf2a4: 0x10000008  b           . + 4 + (0x8 << 2)
label_1cf2a8:
    if (ctx->pc == 0x1CF2A8u) {
        ctx->pc = 0x1CF2A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CF2A4u;
        // 0x1cf2a8: 0x46800060  cvt.s.w     $f1, $f0 (Delay Slot)
        { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
        ctx->in_delay_slot = false;
        ctx->pc = 0x1CF2ACu;
        goto label_1cf2ac;
    }
    ctx->pc = 0x1CF2A4u;
    {
        const bool branch_taken_0x1cf2a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CF2A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CF2A4u;
        // 0x1cf2a8: 0x46800060  cvt.s.w     $f1, $f0 (Delay Slot)
        { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cf2a4) {
            ctx->pc = 0x1CF2C8u;
            goto label_1cf2c8;
        }
    }
    ctx->pc = 0x1CF2ACu;
label_1cf2ac:
    // 0x1cf2ac: 0xd7042  srl         $t6, $t5, 1
    ctx->pc = 0x1cf2acu;
    SET_GPR_S32(ctx, 14, (int32_t)SRL32(GPR_U32(ctx, 13), 1));
label_1cf2b0:
    // 0x1cf2b0: 0x31ad0001  andi        $t5, $t5, 0x1
    ctx->pc = 0x1cf2b0u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) & (uint64_t)(uint16_t)1);
label_1cf2b4:
    // 0x1cf2b4: 0x1cd7025  or          $t6, $t6, $t5
    ctx->pc = 0x1cf2b4u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | GPR_U64(ctx, 13));
label_1cf2b8:
    // 0x1cf2b8: 0x448e0000  mtc1        $t6, $f0
    ctx->pc = 0x1cf2b8u;
    { uint32_t bits = GPR_U32(ctx, 14); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_1cf2bc:
    // 0x1cf2bc: 0x0  nop
    ctx->pc = 0x1cf2bcu;
    // NOP
label_1cf2c0:
    // 0x1cf2c0: 0x46800060  cvt.s.w     $f1, $f0
    ctx->pc = 0x1cf2c0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
label_1cf2c4:
    // 0x1cf2c4: 0x46010840  add.s       $f1, $f1, $f1
    ctx->pc = 0x1cf2c4u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[1]);
label_1cf2c8:
    // 0x1cf2c8: 0xc4e00008  lwc1        $f0, 0x8($a3)
    ctx->pc = 0x1cf2c8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 7), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_1cf2cc:
    // 0x1cf2cc: 0x46000802  mul.s       $f0, $f1, $f0
    ctx->pc = 0x1cf2ccu;
    ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
label_1cf2d0:
    // 0x1cf2d0: 0x46040036  c.le.s      $f0, $f4
    ctx->pc = 0x1cf2d0u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[4])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_1cf2d4:
    // 0x1cf2d4: 0x45010003  bc1t        . + 4 + (0x3 << 2)
label_1cf2d8:
    if (ctx->pc == 0x1CF2D8u) {
        ctx->pc = 0x1CF2DCu;
        goto label_1cf2dc;
    }
    ctx->pc = 0x1CF2D4u;
    {
        const bool branch_taken_0x1cf2d4 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x1cf2d4) {
            ctx->pc = 0x1CF2E4u;
            goto label_1cf2e4;
        }
    }
    ctx->pc = 0x1CF2DCu;
label_1cf2dc:
    // 0x1cf2dc: 0x10000006  b           . + 4 + (0x6 << 2)
label_1cf2e0:
    if (ctx->pc == 0x1CF2E0u) {
        ctx->pc = 0x1CF2E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CF2DCu;
        // 0x1cf2e0: 0x46002006  mov.s       $f0, $f4 (Delay Slot)
        ctx->f[0] = FPU_MOV_S(ctx->f[4]);
        ctx->in_delay_slot = false;
        ctx->pc = 0x1CF2E4u;
        goto label_1cf2e4;
    }
    ctx->pc = 0x1CF2DCu;
    {
        const bool branch_taken_0x1cf2dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CF2E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CF2DCu;
        // 0x1cf2e0: 0x46002006  mov.s       $f0, $f4 (Delay Slot)
        ctx->f[0] = FPU_MOV_S(ctx->f[4]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cf2dc) {
            ctx->pc = 0x1CF2F8u;
            goto label_1cf2f8;
        }
    }
    ctx->pc = 0x1CF2E4u;
label_1cf2e4:
    // 0x1cf2e4: 0x46030034  c.lt.s      $f0, $f3
    ctx->pc = 0x1cf2e4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[3])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_1cf2e8:
    // 0x1cf2e8: 0x45000003  bc1f        . + 4 + (0x3 << 2)
label_1cf2ec:
    if (ctx->pc == 0x1CF2ECu) {
        ctx->pc = 0x1CF2F0u;
        goto label_1cf2f0;
    }
    ctx->pc = 0x1CF2E8u;
    {
        const bool branch_taken_0x1cf2e8 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1cf2e8) {
            ctx->pc = 0x1CF2F8u;
            goto label_1cf2f8;
        }
    }
    ctx->pc = 0x1CF2F0u;
label_1cf2f0:
    // 0x1cf2f0: 0x10000001  b           . + 4 + (0x1 << 2)
label_1cf2f4:
    if (ctx->pc == 0x1CF2F4u) {
        ctx->pc = 0x1CF2F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CF2F0u;
        // 0x1cf2f4: 0x46001806  mov.s       $f0, $f3 (Delay Slot)
        ctx->f[0] = FPU_MOV_S(ctx->f[3]);
        ctx->in_delay_slot = false;
        ctx->pc = 0x1CF2F8u;
        goto label_1cf2f8;
    }
    ctx->pc = 0x1CF2F0u;
    {
        const bool branch_taken_0x1cf2f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CF2F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CF2F0u;
        // 0x1cf2f4: 0x46001806  mov.s       $f0, $f3 (Delay Slot)
        ctx->f[0] = FPU_MOV_S(ctx->f[3]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cf2f0) {
            ctx->pc = 0x1CF2F8u;
            goto label_1cf2f8;
        }
    }
    ctx->pc = 0x1CF2F8u;
label_1cf2f8:
    // 0x1cf2f8: 0x46001036  c.le.s      $f2, $f0
    ctx->pc = 0x1cf2f8u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[2], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_1cf2fc:
    // 0x1cf2fc: 0x45010005  bc1t        . + 4 + (0x5 << 2)
label_1cf300:
    if (ctx->pc == 0x1CF300u) {
        ctx->pc = 0x1CF304u;
        goto label_1cf304;
    }
    ctx->pc = 0x1CF2FCu;
    {
        const bool branch_taken_0x1cf2fc = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x1cf2fc) {
            ctx->pc = 0x1CF314u;
            goto label_1cf314;
        }
    }
    ctx->pc = 0x1CF304u;
label_1cf304:
    // 0x1cf304: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x1cf304u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
label_1cf308:
    // 0x1cf308: 0x440e0000  mfc1        $t6, $f0
    ctx->pc = 0x1cf308u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 14, bits); }
label_1cf30c:
    // 0x1cf30c: 0x10000007  b           . + 4 + (0x7 << 2)
label_1cf310:
    if (ctx->pc == 0x1CF310u) {
        ctx->pc = 0x1CF310u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CF30Cu;
        // 0x1cf310: 0x31ce00ff  andi        $t6, $t6, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        ctx->pc = 0x1CF314u;
        goto label_1cf314;
    }
    ctx->pc = 0x1CF30Cu;
    {
        const bool branch_taken_0x1cf30c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CF310u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CF30Cu;
        // 0x1cf310: 0x31ce00ff  andi        $t6, $t6, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cf30c) {
            ctx->pc = 0x1CF32Cu;
            goto label_1cf32c;
        }
    }
    ctx->pc = 0x1CF314u;
label_1cf314:
    // 0x1cf314: 0x46020001  sub.s       $f0, $f0, $f2
    ctx->pc = 0x1cf314u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[2]);
label_1cf318:
    // 0x1cf318: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x1cf318u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
label_1cf31c:
    // 0x1cf31c: 0x440e0000  mfc1        $t6, $f0
    ctx->pc = 0x1cf31cu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 14, bits); }
label_1cf320:
    // 0x1cf320: 0x0  nop
    ctx->pc = 0x1cf320u;
    // NOP
label_1cf324:
    // 0x1cf324: 0x1c57025  or          $t6, $t6, $a1
    ctx->pc = 0x1cf324u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | GPR_U64(ctx, 5));
label_1cf328:
    // 0x1cf328: 0x31ce00ff  andi        $t6, $t6, 0xFF
    ctx->pc = 0x1cf328u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) & (uint64_t)(uint16_t)255);
label_1cf32c:
    // 0x1cf32c: 0x27ad00aa  addiu       $t5, $sp, 0xAA
    ctx->pc = 0x1cf32cu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 29), 170));
label_1cf330:
    // 0x1cf330: 0xa1ae0000  sb          $t6, 0x0($t5)
    ctx->pc = 0x1cf330u;
    WRITE8(ADD32(GPR_U32(ctx, 13), 0), (uint8_t)GPR_U32(ctx, 14));
label_1cf334:
    // 0x1cf334: 0x926d00a9  lbu         $t5, 0xA9($s3)
    ctx->pc = 0x1cf334u;
    SET_GPR_ZE32(ctx, 13, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 169)));
label_1cf338:
    // 0x1cf338: 0x11a40029  beq         $t5, $a0, . + 4 + (0x29 << 2)
label_1cf33c:
    if (ctx->pc == 0x1CF33Cu) {
        ctx->pc = 0x1CF340u;
        goto label_1cf340;
    }
    ctx->pc = 0x1CF338u;
    {
        const bool branch_taken_0x1cf338 = (GPR_U64(ctx, 13) == GPR_U64(ctx, 4));
        if (branch_taken_0x1cf338) {
            ctx->pc = 0x1CF3E0u;
            goto label_1cf3e0;
        }
    }
    ctx->pc = 0x1CF340u;
label_1cf340:
    // 0x1cf340: 0x914d0003  lbu         $t5, 0x3($t2)
    ctx->pc = 0x1cf340u;
    SET_GPR_ZE32(ctx, 13, (uint8_t)READ8(ADD32(GPR_U32(ctx, 10), 3)));
label_1cf344:
    // 0x1cf344: 0x5a00004  bltz        $t5, . + 4 + (0x4 << 2)
label_1cf348:
    if (ctx->pc == 0x1CF348u) {
        ctx->pc = 0x1CF34Cu;
        goto label_1cf34c;
    }
    ctx->pc = 0x1CF344u;
    {
        const bool branch_taken_0x1cf344 = (GPR_S64(ctx, 13) < 0);
        if (branch_taken_0x1cf344) {
            ctx->pc = 0x1CF358u;
            goto label_1cf358;
        }
    }
    ctx->pc = 0x1CF34Cu;
label_1cf34c:
    // 0x1cf34c: 0x448d0000  mtc1        $t5, $f0
    ctx->pc = 0x1cf34cu;
    { uint32_t bits = GPR_U32(ctx, 13); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_1cf350:
    // 0x1cf350: 0x10000008  b           . + 4 + (0x8 << 2)
label_1cf354:
    if (ctx->pc == 0x1CF354u) {
        ctx->pc = 0x1CF354u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CF350u;
        // 0x1cf354: 0x46800060  cvt.s.w     $f1, $f0 (Delay Slot)
        { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
        ctx->in_delay_slot = false;
        ctx->pc = 0x1CF358u;
        goto label_1cf358;
    }
    ctx->pc = 0x1CF350u;
    {
        const bool branch_taken_0x1cf350 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CF354u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CF350u;
        // 0x1cf354: 0x46800060  cvt.s.w     $f1, $f0 (Delay Slot)
        { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cf350) {
            ctx->pc = 0x1CF374u;
            goto label_1cf374;
        }
    }
    ctx->pc = 0x1CF358u;
label_1cf358:
    // 0x1cf358: 0xd7042  srl         $t6, $t5, 1
    ctx->pc = 0x1cf358u;
    SET_GPR_S32(ctx, 14, (int32_t)SRL32(GPR_U32(ctx, 13), 1));
label_1cf35c:
    // 0x1cf35c: 0x31ad0001  andi        $t5, $t5, 0x1
    ctx->pc = 0x1cf35cu;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) & (uint64_t)(uint16_t)1);
label_1cf360:
    // 0x1cf360: 0x1cd7025  or          $t6, $t6, $t5
    ctx->pc = 0x1cf360u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | GPR_U64(ctx, 13));
label_1cf364:
    // 0x1cf364: 0x448e0000  mtc1        $t6, $f0
    ctx->pc = 0x1cf364u;
    { uint32_t bits = GPR_U32(ctx, 14); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_1cf368:
    // 0x1cf368: 0x0  nop
    ctx->pc = 0x1cf368u;
    // NOP
label_1cf36c:
    // 0x1cf36c: 0x46800060  cvt.s.w     $f1, $f0
    ctx->pc = 0x1cf36cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
label_1cf370:
    // 0x1cf370: 0x46010840  add.s       $f1, $f1, $f1
    ctx->pc = 0x1cf370u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[1]);
label_1cf374:
    // 0x1cf374: 0xc4e0000c  lwc1        $f0, 0xC($a3)
    ctx->pc = 0x1cf374u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 7), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_1cf378:
    // 0x1cf378: 0x46000802  mul.s       $f0, $f1, $f0
    ctx->pc = 0x1cf378u;
    ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
label_1cf37c:
    // 0x1cf37c: 0x46040036  c.le.s      $f0, $f4
    ctx->pc = 0x1cf37cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[4])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_1cf380:
    // 0x1cf380: 0x45010003  bc1t        . + 4 + (0x3 << 2)
label_1cf384:
    if (ctx->pc == 0x1CF384u) {
        ctx->pc = 0x1CF388u;
        goto label_1cf388;
    }
    ctx->pc = 0x1CF380u;
    {
        const bool branch_taken_0x1cf380 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x1cf380) {
            ctx->pc = 0x1CF390u;
            goto label_1cf390;
        }
    }
    ctx->pc = 0x1CF388u;
label_1cf388:
    // 0x1cf388: 0x10000006  b           . + 4 + (0x6 << 2)
label_1cf38c:
    if (ctx->pc == 0x1CF38Cu) {
        ctx->pc = 0x1CF38Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CF388u;
        // 0x1cf38c: 0x46002006  mov.s       $f0, $f4 (Delay Slot)
        ctx->f[0] = FPU_MOV_S(ctx->f[4]);
        ctx->in_delay_slot = false;
        ctx->pc = 0x1CF390u;
        goto label_1cf390;
    }
    ctx->pc = 0x1CF388u;
    {
        const bool branch_taken_0x1cf388 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CF38Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CF388u;
        // 0x1cf38c: 0x46002006  mov.s       $f0, $f4 (Delay Slot)
        ctx->f[0] = FPU_MOV_S(ctx->f[4]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cf388) {
            ctx->pc = 0x1CF3A4u;
            goto label_1cf3a4;
        }
    }
    ctx->pc = 0x1CF390u;
label_1cf390:
    // 0x1cf390: 0x46030034  c.lt.s      $f0, $f3
    ctx->pc = 0x1cf390u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[3])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_1cf394:
    // 0x1cf394: 0x45000003  bc1f        . + 4 + (0x3 << 2)
label_1cf398:
    if (ctx->pc == 0x1CF398u) {
        ctx->pc = 0x1CF39Cu;
        goto label_1cf39c;
    }
    ctx->pc = 0x1CF394u;
    {
        const bool branch_taken_0x1cf394 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1cf394) {
            ctx->pc = 0x1CF3A4u;
            goto label_1cf3a4;
        }
    }
    ctx->pc = 0x1CF39Cu;
label_1cf39c:
    // 0x1cf39c: 0x10000001  b           . + 4 + (0x1 << 2)
label_1cf3a0:
    if (ctx->pc == 0x1CF3A0u) {
        ctx->pc = 0x1CF3A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CF39Cu;
        // 0x1cf3a0: 0x46001806  mov.s       $f0, $f3 (Delay Slot)
        ctx->f[0] = FPU_MOV_S(ctx->f[3]);
        ctx->in_delay_slot = false;
        ctx->pc = 0x1CF3A4u;
        goto label_1cf3a4;
    }
    ctx->pc = 0x1CF39Cu;
    {
        const bool branch_taken_0x1cf39c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CF3A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CF39Cu;
        // 0x1cf3a0: 0x46001806  mov.s       $f0, $f3 (Delay Slot)
        ctx->f[0] = FPU_MOV_S(ctx->f[3]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cf39c) {
            ctx->pc = 0x1CF3A4u;
            goto label_1cf3a4;
        }
    }
    ctx->pc = 0x1CF3A4u;
label_1cf3a4:
    // 0x1cf3a4: 0x46001036  c.le.s      $f2, $f0
    ctx->pc = 0x1cf3a4u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[2], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_1cf3a8:
    // 0x1cf3a8: 0x45010005  bc1t        . + 4 + (0x5 << 2)
label_1cf3ac:
    if (ctx->pc == 0x1CF3ACu) {
        ctx->pc = 0x1CF3B0u;
        goto label_1cf3b0;
    }
    ctx->pc = 0x1CF3A8u;
    {
        const bool branch_taken_0x1cf3a8 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x1cf3a8) {
            ctx->pc = 0x1CF3C0u;
            goto label_1cf3c0;
        }
    }
    ctx->pc = 0x1CF3B0u;
label_1cf3b0:
    // 0x1cf3b0: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x1cf3b0u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
label_1cf3b4:
    // 0x1cf3b4: 0x440e0000  mfc1        $t6, $f0
    ctx->pc = 0x1cf3b4u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 14, bits); }
label_1cf3b8:
    // 0x1cf3b8: 0x10000007  b           . + 4 + (0x7 << 2)
label_1cf3bc:
    if (ctx->pc == 0x1CF3BCu) {
        ctx->pc = 0x1CF3BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CF3B8u;
        // 0x1cf3bc: 0x31ce00ff  andi        $t6, $t6, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        ctx->pc = 0x1CF3C0u;
        goto label_1cf3c0;
    }
    ctx->pc = 0x1CF3B8u;
    {
        const bool branch_taken_0x1cf3b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CF3BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CF3B8u;
        // 0x1cf3bc: 0x31ce00ff  andi        $t6, $t6, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cf3b8) {
            ctx->pc = 0x1CF3D8u;
            goto label_1cf3d8;
        }
    }
    ctx->pc = 0x1CF3C0u;
label_1cf3c0:
    // 0x1cf3c0: 0x46020001  sub.s       $f0, $f0, $f2
    ctx->pc = 0x1cf3c0u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[2]);
label_1cf3c4:
    // 0x1cf3c4: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x1cf3c4u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
label_1cf3c8:
    // 0x1cf3c8: 0x440e0000  mfc1        $t6, $f0
    ctx->pc = 0x1cf3c8u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 14, bits); }
label_1cf3cc:
    // 0x1cf3cc: 0x0  nop
    ctx->pc = 0x1cf3ccu;
    // NOP
label_1cf3d0:
    // 0x1cf3d0: 0x1c57025  or          $t6, $t6, $a1
    ctx->pc = 0x1cf3d0u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | GPR_U64(ctx, 5));
label_1cf3d4:
    // 0x1cf3d4: 0x31ce00ff  andi        $t6, $t6, 0xFF
    ctx->pc = 0x1cf3d4u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) & (uint64_t)(uint16_t)255);
label_1cf3d8:
    // 0x1cf3d8: 0x27ad00ab  addiu       $t5, $sp, 0xAB
    ctx->pc = 0x1cf3d8u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 29), 171));
label_1cf3dc:
    // 0x1cf3dc: 0xa1ae0000  sb          $t6, 0x0($t5)
    ctx->pc = 0x1cf3dcu;
    WRITE8(ADD32(GPR_U32(ctx, 13), 0), (uint8_t)GPR_U32(ctx, 14));
label_1cf3e0:
    // 0x1cf3e0: 0x254a0004  addiu       $t2, $t2, 0x4
    ctx->pc = 0x1cf3e0u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 4));
label_1cf3e4:
    // 0x1cf3e4: 0xdfad00a8  ld          $t5, 0xA8($sp)
    ctx->pc = 0x1cf3e4u;
    SET_GPR_U64(ctx, 13, READ64(ADD32(GPR_U32(ctx, 29), 168)));
label_1cf3e8:
    // 0x1cf3e8: 0x29810002  slti        $at, $t4, 0x2
    ctx->pc = 0x1cf3e8u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 12) < (int64_t)(int32_t)2) ? 1 : 0);
label_1cf3ec:
    // 0x1cf3ec: 0xfd0d0000  sd          $t5, 0x0($t0)
    ctx->pc = 0x1cf3ecu;
    WRITE64(ADD32(GPR_U32(ctx, 8), 0), GPR_U64(ctx, 13));
label_1cf3f0:
    // 0x1cf3f0: 0xfd030008  sd          $v1, 0x8($t0)
    ctx->pc = 0x1cf3f0u;
    WRITE64(ADD32(GPR_U32(ctx, 8), 8), GPR_U64(ctx, 3));
label_1cf3f4:
    // 0x1cf3f4: 0xdd2d0000  ld          $t5, 0x0($t1)
    ctx->pc = 0x1cf3f4u;
    SET_GPR_U64(ctx, 13, READ64(ADD32(GPR_U32(ctx, 9), 0)));
label_1cf3f8:
    // 0x1cf3f8: 0xfd0d0010  sd          $t5, 0x10($t0)
    ctx->pc = 0x1cf3f8u;
    WRITE64(ADD32(GPR_U32(ctx, 8), 16), GPR_U64(ctx, 13));
label_1cf3fc:
    // 0x1cf3fc: 0xfd040018  sd          $a0, 0x18($t0)
    ctx->pc = 0x1cf3fcu;
    WRITE64(ADD32(GPR_U32(ctx, 8), 24), GPR_U64(ctx, 4));
label_1cf400:
    // 0x1cf400: 0xdd6d0000  ld          $t5, 0x0($t3)
    ctx->pc = 0x1cf400u;
    SET_GPR_U64(ctx, 13, READ64(ADD32(GPR_U32(ctx, 11), 0)));
label_1cf404:
    // 0x1cf404: 0x10200003  beqz        $at, . + 4 + (0x3 << 2)
label_1cf408:
    if (ctx->pc == 0x1CF408u) {
        ctx->pc = 0x1CF408u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CF404u;
        // 0x1cf408: 0xfd0d0020  sd          $t5, 0x20($t0) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 8), 32), GPR_U64(ctx, 13));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1CF40Cu;
        goto label_1cf40c;
    }
    ctx->pc = 0x1CF404u;
    {
        const bool branch_taken_0x1cf404 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CF408u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CF404u;
        // 0x1cf408: 0xfd0d0020  sd          $t5, 0x20($t0) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 8), 32), GPR_U64(ctx, 13));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cf404) {
            ctx->pc = 0x1CF414u;
            goto label_1cf414;
        }
    }
    ctx->pc = 0x1CF40Cu;
label_1cf40c:
    // 0x1cf40c: 0x10000002  b           . + 4 + (0x2 << 2)
label_1cf410:
    if (ctx->pc == 0x1CF410u) {
        ctx->pc = 0x1CF410u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CF40Cu;
        // 0x1cf410: 0x1e0682d  daddu       $t5, $t7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1CF414u;
        goto label_1cf414;
    }
    ctx->pc = 0x1CF40Cu;
    {
        const bool branch_taken_0x1cf40c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CF410u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CF40Cu;
        // 0x1cf410: 0x1e0682d  daddu       $t5, $t7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cf40c) {
            ctx->pc = 0x1CF418u;
            goto label_1cf418;
        }
    }
    ctx->pc = 0x1CF414u;
label_1cf414:
    // 0x1cf414: 0x300682d  daddu       $t5, $t8, $zero
    ctx->pc = 0x1cf414u;
    SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 24) + (uint64_t)GPR_U64(ctx, 0));
label_1cf418:
    // 0x1cf418: 0xd683c  dsll32      $t5, $t5, 0
    ctx->pc = 0x1cf418u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) << (32 + 0));
label_1cf41c:
    // 0x1cf41c: 0x258c0001  addiu       $t4, $t4, 0x1
    ctx->pc = 0x1cf41cu;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 1));
label_1cf420:
    // 0x1cf420: 0xd683f  dsra32      $t5, $t5, 0
    ctx->pc = 0x1cf420u;
    SET_GPR_S64(ctx, 13, GPR_S64(ctx, 13) >> (32 + 0));
label_1cf424:
    // 0x1cf424: 0x256b0008  addiu       $t3, $t3, 0x8
    ctx->pc = 0x1cf424u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), 8));
label_1cf428:
    // 0x1cf428: 0xfd0d0028  sd          $t5, 0x28($t0)
    ctx->pc = 0x1cf428u;
    WRITE64(ADD32(GPR_U32(ctx, 8), 40), GPR_U64(ctx, 13));
label_1cf42c:
    // 0x1cf42c: 0x25290008  addiu       $t1, $t1, 0x8
    ctx->pc = 0x1cf42cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 8));
label_1cf430:
    // 0x1cf430: 0x960e0004  lhu         $t6, 0x4($s0)
    ctx->pc = 0x1cf430u;
    SET_GPR_ZE32(ctx, 14, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 4)));
label_1cf434:
    // 0x1cf434: 0x18e682a  slt         $t5, $t4, $t6
    ctx->pc = 0x1cf434u;
    SET_GPR_U64(ctx, 13, ((int64_t)GPR_S64(ctx, 12) < (int64_t)GPR_S64(ctx, 14)) ? 1 : 0);
label_1cf438:
    // 0x1cf438: 0x15a0ff43  bnez        $t5, . + 4 + (-0xBD << 2)
label_1cf43c:
    if (ctx->pc == 0x1CF43Cu) {
        ctx->pc = 0x1CF43Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CF438u;
        // 0x1cf43c: 0x25080030  addiu       $t0, $t0, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1CF440u;
        goto label_1cf440;
    }
    ctx->pc = 0x1CF438u;
    {
        const bool branch_taken_0x1cf438 = (GPR_U64(ctx, 13) != GPR_U64(ctx, 0));
        ctx->pc = 0x1CF43Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CF438u;
        // 0x1cf43c: 0x25080030  addiu       $t0, $t0, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 48));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cf438) {
            ctx->pc = 0x1CF148u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1cf148;
        }
    }
    ctx->pc = 0x1CF440u;
label_1cf440:
    // 0x1cf440: 0x8e830000  lw          $v1, 0x0($s4)
    ctx->pc = 0x1cf440u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
label_1cf444:
    // 0x1cf444: 0xe2040  sll         $a0, $t6, 1
    ctx->pc = 0x1cf444u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 14), 1));
label_1cf448:
    // 0x1cf448: 0x8e2021  addu        $a0, $a0, $t6
    ctx->pc = 0x1cf448u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 14)));
label_1cf44c:
    // 0x1cf44c: 0x42100  sll         $a0, $a0, 4
    ctx->pc = 0x1cf44cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 4));
label_1cf450:
    // 0x1cf450: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1cf450u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_1cf454:
    // 0x1cf454: 0xae830000  sw          $v1, 0x0($s4)
    ctx->pc = 0x1cf454u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 3));
label_1cf458:
    // 0x1cf458: 0x92230000  lbu         $v1, 0x0($s1)
    ctx->pc = 0x1cf458u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
label_1cf45c:
    // 0x1cf45c: 0x26b50001  addiu       $s5, $s5, 0x1
    ctx->pc = 0x1cf45cu;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
label_1cf460:
    // 0x1cf460: 0x26d60004  addiu       $s6, $s6, 0x4
    ctx->pc = 0x1cf460u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 4));
label_1cf464:
    // 0x1cf464: 0x2a3182a  slt         $v1, $s5, $v1
    ctx->pc = 0x1cf464u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 21) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
label_1cf468:
    // 0x1cf468: 0x1460ff04  bnez        $v1, . + 4 + (-0xFC << 2)
label_1cf46c:
    if (ctx->pc == 0x1CF46Cu) {
        ctx->pc = 0x1CF46Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CF468u;
        // 0x1cf46c: 0x26520014  addiu       $s2, $s2, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 20));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1CF470u;
        goto label_1cf470;
    }
    ctx->pc = 0x1CF468u;
    {
        const bool branch_taken_0x1cf468 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1CF46Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CF468u;
        // 0x1cf46c: 0x26520014  addiu       $s2, $s2, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cf468) {
            ctx->pc = 0x1CF07Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1cf07c;
        }
    }
    ctx->pc = 0x1CF470u;
label_1cf470:
    // 0x1cf470: 0x100000ce  b           . + 4 + (0xCE << 2)
label_1cf474:
    if (ctx->pc == 0x1CF474u) {
        ctx->pc = 0x1CF474u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CF470u;
        // 0x1cf474: 0xdfbf0090  ld          $ra, 0x90($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1CF478u;
        goto label_1cf478;
    }
    ctx->pc = 0x1CF470u;
    {
        const bool branch_taken_0x1cf470 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CF474u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CF470u;
        // 0x1cf474: 0xdfbf0090  ld          $ra, 0x90($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cf470) {
            ctx->pc = 0x1CF7ACu;
            goto label_1cf7ac;
        }
    }
    ctx->pc = 0x1CF478u;
label_1cf478:
    // 0x1cf478: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x1cf478u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_1cf47c:
    // 0x1cf47c: 0x10a40093  beq         $a1, $a0, . + 4 + (0x93 << 2)
label_1cf480:
    if (ctx->pc == 0x1CF480u) {
        ctx->pc = 0x1CF480u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CF47Cu;
        // 0x1cf480: 0x2663005c  addiu       $v1, $s3, 0x5C (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 19), 92));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1CF484u;
        goto label_1cf484;
    }
    ctx->pc = 0x1CF47Cu;
    {
        const bool branch_taken_0x1cf47c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 4));
        ctx->pc = 0x1CF480u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CF47Cu;
        // 0x1cf480: 0x2663005c  addiu       $v1, $s3, 0x5C (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 19), 92));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cf47c) {
            ctx->pc = 0x1CF6CCu;
            goto label_1cf6cc;
        }
    }
    ctx->pc = 0x1CF484u;
label_1cf484:
    // 0x1cf484: 0x92040006  lbu         $a0, 0x6($s0)
    ctx->pc = 0x1cf484u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 6)));
label_1cf488:
    // 0x1cf488: 0x4800004  bltz        $a0, . + 4 + (0x4 << 2)
label_1cf48c:
    if (ctx->pc == 0x1CF48Cu) {
        ctx->pc = 0x1CF490u;
        goto label_1cf490;
    }
    ctx->pc = 0x1CF488u;
    {
        const bool branch_taken_0x1cf488 = (GPR_S64(ctx, 4) < 0);
        if (branch_taken_0x1cf488) {
            ctx->pc = 0x1CF49Cu;
            goto label_1cf49c;
        }
    }
    ctx->pc = 0x1CF490u;
label_1cf490:
    // 0x1cf490: 0x44840000  mtc1        $a0, $f0
    ctx->pc = 0x1cf490u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_1cf494:
    // 0x1cf494: 0x10000008  b           . + 4 + (0x8 << 2)
label_1cf498:
    if (ctx->pc == 0x1CF498u) {
        ctx->pc = 0x1CF498u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CF494u;
        // 0x1cf498: 0x468000a0  cvt.s.w     $f2, $f0 (Delay Slot)
        { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
        ctx->in_delay_slot = false;
        ctx->pc = 0x1CF49Cu;
        goto label_1cf49c;
    }
    ctx->pc = 0x1CF494u;
    {
        const bool branch_taken_0x1cf494 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CF498u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CF494u;
        // 0x1cf498: 0x468000a0  cvt.s.w     $f2, $f0 (Delay Slot)
        { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cf494) {
            ctx->pc = 0x1CF4B8u;
            goto label_1cf4b8;
        }
    }
    ctx->pc = 0x1CF49Cu;
label_1cf49c:
    // 0x1cf49c: 0x42842  srl         $a1, $a0, 1
    ctx->pc = 0x1cf49cu;
    SET_GPR_S32(ctx, 5, (int32_t)SRL32(GPR_U32(ctx, 4), 1));
label_1cf4a0:
    // 0x1cf4a0: 0x30840001  andi        $a0, $a0, 0x1
    ctx->pc = 0x1cf4a0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)1);
label_1cf4a4:
    // 0x1cf4a4: 0xa42825  or          $a1, $a1, $a0
    ctx->pc = 0x1cf4a4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | GPR_U64(ctx, 4));
label_1cf4a8:
    // 0x1cf4a8: 0x44850000  mtc1        $a1, $f0
    ctx->pc = 0x1cf4a8u;
    { uint32_t bits = GPR_U32(ctx, 5); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_1cf4ac:
    // 0x1cf4ac: 0x0  nop
    ctx->pc = 0x1cf4acu;
    // NOP
label_1cf4b0:
    // 0x1cf4b0: 0x468000a0  cvt.s.w     $f2, $f0
    ctx->pc = 0x1cf4b0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
label_1cf4b4:
    // 0x1cf4b4: 0x46021080  add.s       $f2, $f2, $f2
    ctx->pc = 0x1cf4b4u;
    ctx->f[2] = FPU_ADD_S(ctx->f[2], ctx->f[2]);
label_1cf4b8:
    // 0x1cf4b8: 0xc4600000  lwc1        $f0, 0x0($v1)
    ctx->pc = 0x1cf4b8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_1cf4bc:
    // 0x1cf4bc: 0x3c044300  lui         $a0, 0x4300
    ctx->pc = 0x1cf4bcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)17152 << 16));
label_1cf4c0:
    // 0x1cf4c0: 0x44840800  mtc1        $a0, $f1
    ctx->pc = 0x1cf4c0u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
label_1cf4c4:
    // 0x1cf4c4: 0x0  nop
    ctx->pc = 0x1cf4c4u;
    // NOP
label_1cf4c8:
    // 0x1cf4c8: 0x46001002  mul.s       $f0, $f2, $f0
    ctx->pc = 0x1cf4c8u;
    ctx->f[0] = FPU_MUL_S(ctx->f[2], ctx->f[0]);
label_1cf4cc:
    // 0x1cf4cc: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x1cf4ccu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_1cf4d0:
    // 0x1cf4d0: 0x45010003  bc1t        . + 4 + (0x3 << 2)
label_1cf4d4:
    if (ctx->pc == 0x1CF4D4u) {
        ctx->pc = 0x1CF4D8u;
        goto label_1cf4d8;
    }
    ctx->pc = 0x1CF4D0u;
    {
        const bool branch_taken_0x1cf4d0 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x1cf4d0) {
            ctx->pc = 0x1CF4E0u;
            goto label_1cf4e0;
        }
    }
    ctx->pc = 0x1CF4D8u;
label_1cf4d8:
    // 0x1cf4d8: 0x1000000a  b           . + 4 + (0xA << 2)
label_1cf4dc:
    if (ctx->pc == 0x1CF4DCu) {
        ctx->pc = 0x1CF4DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CF4D8u;
        // 0x1cf4dc: 0x3c044f00  lui         $a0, 0x4F00 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)20224 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1CF4E0u;
        goto label_1cf4e0;
    }
    ctx->pc = 0x1CF4D8u;
    {
        const bool branch_taken_0x1cf4d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CF4DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CF4D8u;
        // 0x1cf4dc: 0x3c044f00  lui         $a0, 0x4F00 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)20224 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cf4d8) {
            ctx->pc = 0x1CF504u;
            goto label_1cf504;
        }
    }
    ctx->pc = 0x1CF4E0u;
label_1cf4e0:
    // 0x1cf4e0: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x1cf4e0u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
label_1cf4e4:
    // 0x1cf4e4: 0x0  nop
    ctx->pc = 0x1cf4e4u;
    // NOP
label_1cf4e8:
    // 0x1cf4e8: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x1cf4e8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_1cf4ec:
    // 0x1cf4ec: 0x45000003  bc1f        . + 4 + (0x3 << 2)
label_1cf4f0:
    if (ctx->pc == 0x1CF4F0u) {
        ctx->pc = 0x1CF4F4u;
        goto label_1cf4f4;
    }
    ctx->pc = 0x1CF4ECu;
    {
        const bool branch_taken_0x1cf4ec = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1cf4ec) {
            ctx->pc = 0x1CF4FCu;
            goto label_1cf4fc;
        }
    }
    ctx->pc = 0x1CF4F4u;
label_1cf4f4:
    // 0x1cf4f4: 0x10000002  b           . + 4 + (0x2 << 2)
label_1cf4f8:
    if (ctx->pc == 0x1CF4F8u) {
        ctx->pc = 0x1CF4FCu;
        goto label_1cf4fc;
    }
    ctx->pc = 0x1CF4F4u;
    {
        const bool branch_taken_0x1cf4f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cf4f4) {
            ctx->pc = 0x1CF500u;
            goto label_1cf500;
        }
    }
    ctx->pc = 0x1CF4FCu;
label_1cf4fc:
    // 0x1cf4fc: 0x46000046  mov.s       $f1, $f0
    ctx->pc = 0x1cf4fcu;
    ctx->f[1] = FPU_MOV_S(ctx->f[0]);
label_1cf500:
    // 0x1cf500: 0x3c044f00  lui         $a0, 0x4F00
    ctx->pc = 0x1cf500u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)20224 << 16));
label_1cf504:
    // 0x1cf504: 0x44840000  mtc1        $a0, $f0
    ctx->pc = 0x1cf504u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_1cf508:
    // 0x1cf508: 0x0  nop
    ctx->pc = 0x1cf508u;
    // NOP
label_1cf50c:
    // 0x1cf50c: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x1cf50cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_1cf510:
    // 0x1cf510: 0x45010005  bc1t        . + 4 + (0x5 << 2)
label_1cf514:
    if (ctx->pc == 0x1CF514u) {
        ctx->pc = 0x1CF518u;
        goto label_1cf518;
    }
    ctx->pc = 0x1CF510u;
    {
        const bool branch_taken_0x1cf510 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x1cf510) {
            ctx->pc = 0x1CF528u;
            goto label_1cf528;
        }
    }
    ctx->pc = 0x1CF518u;
label_1cf518:
    // 0x1cf518: 0x46000824  .word       0x46000824                   # cvt.w.s     $f0, $f1 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x1cf518u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[1]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
label_1cf51c:
    // 0x1cf51c: 0x44050000  mfc1        $a1, $f0
    ctx->pc = 0x1cf51cu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 5, bits); }
label_1cf520:
    // 0x1cf520: 0x10000008  b           . + 4 + (0x8 << 2)
label_1cf524:
    if (ctx->pc == 0x1CF524u) {
        ctx->pc = 0x1CF524u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CF520u;
        // 0x1cf524: 0x30a500ff  andi        $a1, $a1, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        ctx->pc = 0x1CF528u;
        goto label_1cf528;
    }
    ctx->pc = 0x1CF520u;
    {
        const bool branch_taken_0x1cf520 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CF524u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CF520u;
        // 0x1cf524: 0x30a500ff  andi        $a1, $a1, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cf520) {
            ctx->pc = 0x1CF544u;
            goto label_1cf544;
        }
    }
    ctx->pc = 0x1CF528u;
label_1cf528:
    // 0x1cf528: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x1cf528u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
label_1cf52c:
    // 0x1cf52c: 0x3c048000  lui         $a0, 0x8000
    ctx->pc = 0x1cf52cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)32768 << 16));
label_1cf530:
    // 0x1cf530: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x1cf530u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
label_1cf534:
    // 0x1cf534: 0x44050000  mfc1        $a1, $f0
    ctx->pc = 0x1cf534u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 5, bits); }
label_1cf538:
    // 0x1cf538: 0x0  nop
    ctx->pc = 0x1cf538u;
    // NOP
label_1cf53c:
    // 0x1cf53c: 0xa42825  or          $a1, $a1, $a0
    ctx->pc = 0x1cf53cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | GPR_U64(ctx, 4));
label_1cf540:
    // 0x1cf540: 0x30a500ff  andi        $a1, $a1, 0xFF
    ctx->pc = 0x1cf540u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
label_1cf544:
    // 0x1cf544: 0x92040007  lbu         $a0, 0x7($s0)
    ctx->pc = 0x1cf544u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 7)));
label_1cf548:
    // 0x1cf548: 0x4800004  bltz        $a0, . + 4 + (0x4 << 2)
label_1cf54c:
    if (ctx->pc == 0x1CF54Cu) {
        ctx->pc = 0x1CF54Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CF548u;
        // 0x1cf54c: 0xa3a500a8  sb          $a1, 0xA8($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 168), (uint8_t)GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1CF550u;
        goto label_1cf550;
    }
    ctx->pc = 0x1CF548u;
    {
        const bool branch_taken_0x1cf548 = (GPR_S64(ctx, 4) < 0);
        ctx->pc = 0x1CF54Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CF548u;
        // 0x1cf54c: 0xa3a500a8  sb          $a1, 0xA8($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 168), (uint8_t)GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cf548) {
            ctx->pc = 0x1CF55Cu;
            goto label_1cf55c;
        }
    }
    ctx->pc = 0x1CF550u;
label_1cf550:
    // 0x1cf550: 0x44840000  mtc1        $a0, $f0
    ctx->pc = 0x1cf550u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_1cf554:
    // 0x1cf554: 0x10000008  b           . + 4 + (0x8 << 2)
label_1cf558:
    if (ctx->pc == 0x1CF558u) {
        ctx->pc = 0x1CF558u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CF554u;
        // 0x1cf558: 0x468000a0  cvt.s.w     $f2, $f0 (Delay Slot)
        { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
        ctx->in_delay_slot = false;
        ctx->pc = 0x1CF55Cu;
        goto label_1cf55c;
    }
    ctx->pc = 0x1CF554u;
    {
        const bool branch_taken_0x1cf554 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CF558u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CF554u;
        // 0x1cf558: 0x468000a0  cvt.s.w     $f2, $f0 (Delay Slot)
        { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cf554) {
            ctx->pc = 0x1CF578u;
            goto label_1cf578;
        }
    }
    ctx->pc = 0x1CF55Cu;
label_1cf55c:
    // 0x1cf55c: 0x42842  srl         $a1, $a0, 1
    ctx->pc = 0x1cf55cu;
    SET_GPR_S32(ctx, 5, (int32_t)SRL32(GPR_U32(ctx, 4), 1));
label_1cf560:
    // 0x1cf560: 0x30840001  andi        $a0, $a0, 0x1
    ctx->pc = 0x1cf560u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)1);
label_1cf564:
    // 0x1cf564: 0xa42825  or          $a1, $a1, $a0
    ctx->pc = 0x1cf564u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | GPR_U64(ctx, 4));
label_1cf568:
    // 0x1cf568: 0x44850000  mtc1        $a1, $f0
    ctx->pc = 0x1cf568u;
    { uint32_t bits = GPR_U32(ctx, 5); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_1cf56c:
    // 0x1cf56c: 0x0  nop
    ctx->pc = 0x1cf56cu;
    // NOP
label_1cf570:
    // 0x1cf570: 0x468000a0  cvt.s.w     $f2, $f0
    ctx->pc = 0x1cf570u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
label_1cf574:
    // 0x1cf574: 0x46021080  add.s       $f2, $f2, $f2
    ctx->pc = 0x1cf574u;
    ctx->f[2] = FPU_ADD_S(ctx->f[2], ctx->f[2]);
label_1cf578:
    // 0x1cf578: 0xc4600004  lwc1        $f0, 0x4($v1)
    ctx->pc = 0x1cf578u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_1cf57c:
    // 0x1cf57c: 0x3c044300  lui         $a0, 0x4300
    ctx->pc = 0x1cf57cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)17152 << 16));
label_1cf580:
    // 0x1cf580: 0x44840800  mtc1        $a0, $f1
    ctx->pc = 0x1cf580u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
label_1cf584:
    // 0x1cf584: 0x0  nop
    ctx->pc = 0x1cf584u;
    // NOP
label_1cf588:
    // 0x1cf588: 0x46001002  mul.s       $f0, $f2, $f0
    ctx->pc = 0x1cf588u;
    ctx->f[0] = FPU_MUL_S(ctx->f[2], ctx->f[0]);
label_1cf58c:
    // 0x1cf58c: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x1cf58cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_1cf590:
    // 0x1cf590: 0x45010003  bc1t        . + 4 + (0x3 << 2)
label_1cf594:
    if (ctx->pc == 0x1CF594u) {
        ctx->pc = 0x1CF598u;
        goto label_1cf598;
    }
    ctx->pc = 0x1CF590u;
    {
        const bool branch_taken_0x1cf590 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x1cf590) {
            ctx->pc = 0x1CF5A0u;
            goto label_1cf5a0;
        }
    }
    ctx->pc = 0x1CF598u;
label_1cf598:
    // 0x1cf598: 0x1000000a  b           . + 4 + (0xA << 2)
label_1cf59c:
    if (ctx->pc == 0x1CF59Cu) {
        ctx->pc = 0x1CF59Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CF598u;
        // 0x1cf59c: 0x3c044f00  lui         $a0, 0x4F00 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)20224 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1CF5A0u;
        goto label_1cf5a0;
    }
    ctx->pc = 0x1CF598u;
    {
        const bool branch_taken_0x1cf598 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CF59Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CF598u;
        // 0x1cf59c: 0x3c044f00  lui         $a0, 0x4F00 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)20224 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cf598) {
            ctx->pc = 0x1CF5C4u;
            goto label_1cf5c4;
        }
    }
    ctx->pc = 0x1CF5A0u;
label_1cf5a0:
    // 0x1cf5a0: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x1cf5a0u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
label_1cf5a4:
    // 0x1cf5a4: 0x0  nop
    ctx->pc = 0x1cf5a4u;
    // NOP
label_1cf5a8:
    // 0x1cf5a8: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x1cf5a8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_1cf5ac:
    // 0x1cf5ac: 0x45000003  bc1f        . + 4 + (0x3 << 2)
label_1cf5b0:
    if (ctx->pc == 0x1CF5B0u) {
        ctx->pc = 0x1CF5B4u;
        goto label_1cf5b4;
    }
    ctx->pc = 0x1CF5ACu;
    {
        const bool branch_taken_0x1cf5ac = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1cf5ac) {
            ctx->pc = 0x1CF5BCu;
            goto label_1cf5bc;
        }
    }
    ctx->pc = 0x1CF5B4u;
label_1cf5b4:
    // 0x1cf5b4: 0x10000002  b           . + 4 + (0x2 << 2)
label_1cf5b8:
    if (ctx->pc == 0x1CF5B8u) {
        ctx->pc = 0x1CF5BCu;
        goto label_1cf5bc;
    }
    ctx->pc = 0x1CF5B4u;
    {
        const bool branch_taken_0x1cf5b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cf5b4) {
            ctx->pc = 0x1CF5C0u;
            goto label_1cf5c0;
        }
    }
    ctx->pc = 0x1CF5BCu;
label_1cf5bc:
    // 0x1cf5bc: 0x46000046  mov.s       $f1, $f0
    ctx->pc = 0x1cf5bcu;
    ctx->f[1] = FPU_MOV_S(ctx->f[0]);
label_1cf5c0:
    // 0x1cf5c0: 0x3c044f00  lui         $a0, 0x4F00
    ctx->pc = 0x1cf5c0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)20224 << 16));
label_1cf5c4:
    // 0x1cf5c4: 0x44840000  mtc1        $a0, $f0
    ctx->pc = 0x1cf5c4u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_1cf5c8:
    // 0x1cf5c8: 0x0  nop
    ctx->pc = 0x1cf5c8u;
    // NOP
label_1cf5cc:
    // 0x1cf5cc: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x1cf5ccu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_1cf5d0:
    // 0x1cf5d0: 0x45010005  bc1t        . + 4 + (0x5 << 2)
label_1cf5d4:
    if (ctx->pc == 0x1CF5D4u) {
        ctx->pc = 0x1CF5D8u;
        goto label_1cf5d8;
    }
    ctx->pc = 0x1CF5D0u;
    {
        const bool branch_taken_0x1cf5d0 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x1cf5d0) {
            ctx->pc = 0x1CF5E8u;
            goto label_1cf5e8;
        }
    }
    ctx->pc = 0x1CF5D8u;
label_1cf5d8:
    // 0x1cf5d8: 0x46000824  .word       0x46000824                   # cvt.w.s     $f0, $f1 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x1cf5d8u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[1]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
label_1cf5dc:
    // 0x1cf5dc: 0x44050000  mfc1        $a1, $f0
    ctx->pc = 0x1cf5dcu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 5, bits); }
label_1cf5e0:
    // 0x1cf5e0: 0x10000008  b           . + 4 + (0x8 << 2)
label_1cf5e4:
    if (ctx->pc == 0x1CF5E4u) {
        ctx->pc = 0x1CF5E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CF5E0u;
        // 0x1cf5e4: 0x30a500ff  andi        $a1, $a1, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        ctx->pc = 0x1CF5E8u;
        goto label_1cf5e8;
    }
    ctx->pc = 0x1CF5E0u;
    {
        const bool branch_taken_0x1cf5e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CF5E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CF5E0u;
        // 0x1cf5e4: 0x30a500ff  andi        $a1, $a1, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cf5e0) {
            ctx->pc = 0x1CF604u;
            goto label_1cf604;
        }
    }
    ctx->pc = 0x1CF5E8u;
label_1cf5e8:
    // 0x1cf5e8: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x1cf5e8u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
label_1cf5ec:
    // 0x1cf5ec: 0x3c048000  lui         $a0, 0x8000
    ctx->pc = 0x1cf5ecu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)32768 << 16));
label_1cf5f0:
    // 0x1cf5f0: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x1cf5f0u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
label_1cf5f4:
    // 0x1cf5f4: 0x44050000  mfc1        $a1, $f0
    ctx->pc = 0x1cf5f4u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 5, bits); }
label_1cf5f8:
    // 0x1cf5f8: 0x0  nop
    ctx->pc = 0x1cf5f8u;
    // NOP
label_1cf5fc:
    // 0x1cf5fc: 0xa42825  or          $a1, $a1, $a0
    ctx->pc = 0x1cf5fcu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | GPR_U64(ctx, 4));
label_1cf600:
    // 0x1cf600: 0x30a500ff  andi        $a1, $a1, 0xFF
    ctx->pc = 0x1cf600u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
label_1cf604:
    // 0x1cf604: 0x92040008  lbu         $a0, 0x8($s0)
    ctx->pc = 0x1cf604u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 8)));
label_1cf608:
    // 0x1cf608: 0x4800004  bltz        $a0, . + 4 + (0x4 << 2)
label_1cf60c:
    if (ctx->pc == 0x1CF60Cu) {
        ctx->pc = 0x1CF60Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CF608u;
        // 0x1cf60c: 0xa3c50000  sb          $a1, 0x0($fp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 30), 0), (uint8_t)GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1CF610u;
        goto label_1cf610;
    }
    ctx->pc = 0x1CF608u;
    {
        const bool branch_taken_0x1cf608 = (GPR_S64(ctx, 4) < 0);
        ctx->pc = 0x1CF60Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CF608u;
        // 0x1cf60c: 0xa3c50000  sb          $a1, 0x0($fp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 30), 0), (uint8_t)GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cf608) {
            ctx->pc = 0x1CF61Cu;
            goto label_1cf61c;
        }
    }
    ctx->pc = 0x1CF610u;
label_1cf610:
    // 0x1cf610: 0x44840000  mtc1        $a0, $f0
    ctx->pc = 0x1cf610u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_1cf614:
    // 0x1cf614: 0x10000008  b           . + 4 + (0x8 << 2)
label_1cf618:
    if (ctx->pc == 0x1CF618u) {
        ctx->pc = 0x1CF618u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CF614u;
        // 0x1cf618: 0x468000a0  cvt.s.w     $f2, $f0 (Delay Slot)
        { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
        ctx->in_delay_slot = false;
        ctx->pc = 0x1CF61Cu;
        goto label_1cf61c;
    }
    ctx->pc = 0x1CF614u;
    {
        const bool branch_taken_0x1cf614 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CF618u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CF614u;
        // 0x1cf618: 0x468000a0  cvt.s.w     $f2, $f0 (Delay Slot)
        { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cf614) {
            ctx->pc = 0x1CF638u;
            goto label_1cf638;
        }
    }
    ctx->pc = 0x1CF61Cu;
label_1cf61c:
    // 0x1cf61c: 0x42842  srl         $a1, $a0, 1
    ctx->pc = 0x1cf61cu;
    SET_GPR_S32(ctx, 5, (int32_t)SRL32(GPR_U32(ctx, 4), 1));
label_1cf620:
    // 0x1cf620: 0x30840001  andi        $a0, $a0, 0x1
    ctx->pc = 0x1cf620u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)1);
label_1cf624:
    // 0x1cf624: 0xa42825  or          $a1, $a1, $a0
    ctx->pc = 0x1cf624u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | GPR_U64(ctx, 4));
label_1cf628:
    // 0x1cf628: 0x44850000  mtc1        $a1, $f0
    ctx->pc = 0x1cf628u;
    { uint32_t bits = GPR_U32(ctx, 5); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_1cf62c:
    // 0x1cf62c: 0x0  nop
    ctx->pc = 0x1cf62cu;
    // NOP
label_1cf630:
    // 0x1cf630: 0x468000a0  cvt.s.w     $f2, $f0
    ctx->pc = 0x1cf630u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
label_1cf634:
    // 0x1cf634: 0x46021080  add.s       $f2, $f2, $f2
    ctx->pc = 0x1cf634u;
    ctx->f[2] = FPU_ADD_S(ctx->f[2], ctx->f[2]);
label_1cf638:
    // 0x1cf638: 0xc4600008  lwc1        $f0, 0x8($v1)
    ctx->pc = 0x1cf638u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_1cf63c:
    // 0x1cf63c: 0x3c044300  lui         $a0, 0x4300
    ctx->pc = 0x1cf63cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)17152 << 16));
label_1cf640:
    // 0x1cf640: 0x44840800  mtc1        $a0, $f1
    ctx->pc = 0x1cf640u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
label_1cf644:
    // 0x1cf644: 0x0  nop
    ctx->pc = 0x1cf644u;
    // NOP
label_1cf648:
    // 0x1cf648: 0x46001002  mul.s       $f0, $f2, $f0
    ctx->pc = 0x1cf648u;
    ctx->f[0] = FPU_MUL_S(ctx->f[2], ctx->f[0]);
label_1cf64c:
    // 0x1cf64c: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x1cf64cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_1cf650:
    // 0x1cf650: 0x45010003  bc1t        . + 4 + (0x3 << 2)
label_1cf654:
    if (ctx->pc == 0x1CF654u) {
        ctx->pc = 0x1CF658u;
        goto label_1cf658;
    }
    ctx->pc = 0x1CF650u;
    {
        const bool branch_taken_0x1cf650 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x1cf650) {
            ctx->pc = 0x1CF660u;
            goto label_1cf660;
        }
    }
    ctx->pc = 0x1CF658u;
label_1cf658:
    // 0x1cf658: 0x1000000a  b           . + 4 + (0xA << 2)
label_1cf65c:
    if (ctx->pc == 0x1CF65Cu) {
        ctx->pc = 0x1CF65Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CF658u;
        // 0x1cf65c: 0x3c044f00  lui         $a0, 0x4F00 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)20224 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1CF660u;
        goto label_1cf660;
    }
    ctx->pc = 0x1CF658u;
    {
        const bool branch_taken_0x1cf658 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CF65Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CF658u;
        // 0x1cf65c: 0x3c044f00  lui         $a0, 0x4F00 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)20224 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cf658) {
            ctx->pc = 0x1CF684u;
            goto label_1cf684;
        }
    }
    ctx->pc = 0x1CF660u;
label_1cf660:
    // 0x1cf660: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x1cf660u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
label_1cf664:
    // 0x1cf664: 0x0  nop
    ctx->pc = 0x1cf664u;
    // NOP
label_1cf668:
    // 0x1cf668: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x1cf668u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_1cf66c:
    // 0x1cf66c: 0x45000003  bc1f        . + 4 + (0x3 << 2)
label_1cf670:
    if (ctx->pc == 0x1CF670u) {
        ctx->pc = 0x1CF674u;
        goto label_1cf674;
    }
    ctx->pc = 0x1CF66Cu;
    {
        const bool branch_taken_0x1cf66c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1cf66c) {
            ctx->pc = 0x1CF67Cu;
            goto label_1cf67c;
        }
    }
    ctx->pc = 0x1CF674u;
label_1cf674:
    // 0x1cf674: 0x10000002  b           . + 4 + (0x2 << 2)
label_1cf678:
    if (ctx->pc == 0x1CF678u) {
        ctx->pc = 0x1CF67Cu;
        goto label_1cf67c;
    }
    ctx->pc = 0x1CF674u;
    {
        const bool branch_taken_0x1cf674 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cf674) {
            ctx->pc = 0x1CF680u;
            goto label_1cf680;
        }
    }
    ctx->pc = 0x1CF67Cu;
label_1cf67c:
    // 0x1cf67c: 0x46000046  mov.s       $f1, $f0
    ctx->pc = 0x1cf67cu;
    ctx->f[1] = FPU_MOV_S(ctx->f[0]);
label_1cf680:
    // 0x1cf680: 0x3c044f00  lui         $a0, 0x4F00
    ctx->pc = 0x1cf680u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)20224 << 16));
label_1cf684:
    // 0x1cf684: 0x44840000  mtc1        $a0, $f0
    ctx->pc = 0x1cf684u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_1cf688:
    // 0x1cf688: 0x0  nop
    ctx->pc = 0x1cf688u;
    // NOP
label_1cf68c:
    // 0x1cf68c: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x1cf68cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_1cf690:
    // 0x1cf690: 0x45010005  bc1t        . + 4 + (0x5 << 2)
label_1cf694:
    if (ctx->pc == 0x1CF694u) {
        ctx->pc = 0x1CF698u;
        goto label_1cf698;
    }
    ctx->pc = 0x1CF690u;
    {
        const bool branch_taken_0x1cf690 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x1cf690) {
            ctx->pc = 0x1CF6A8u;
            goto label_1cf6a8;
        }
    }
    ctx->pc = 0x1CF698u;
label_1cf698:
    // 0x1cf698: 0x46000824  .word       0x46000824                   # cvt.w.s     $f0, $f1 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x1cf698u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[1]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
label_1cf69c:
    // 0x1cf69c: 0x44050000  mfc1        $a1, $f0
    ctx->pc = 0x1cf69cu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 5, bits); }
label_1cf6a0:
    // 0x1cf6a0: 0x10000008  b           . + 4 + (0x8 << 2)
label_1cf6a4:
    if (ctx->pc == 0x1CF6A4u) {
        ctx->pc = 0x1CF6A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CF6A0u;
        // 0x1cf6a4: 0x30a500ff  andi        $a1, $a1, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        ctx->pc = 0x1CF6A8u;
        goto label_1cf6a8;
    }
    ctx->pc = 0x1CF6A0u;
    {
        const bool branch_taken_0x1cf6a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CF6A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CF6A0u;
        // 0x1cf6a4: 0x30a500ff  andi        $a1, $a1, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cf6a0) {
            ctx->pc = 0x1CF6C4u;
            goto label_1cf6c4;
        }
    }
    ctx->pc = 0x1CF6A8u;
label_1cf6a8:
    // 0x1cf6a8: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x1cf6a8u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
label_1cf6ac:
    // 0x1cf6ac: 0x3c048000  lui         $a0, 0x8000
    ctx->pc = 0x1cf6acu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)32768 << 16));
label_1cf6b0:
    // 0x1cf6b0: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x1cf6b0u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
label_1cf6b4:
    // 0x1cf6b4: 0x44050000  mfc1        $a1, $f0
    ctx->pc = 0x1cf6b4u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 5, bits); }
label_1cf6b8:
    // 0x1cf6b8: 0x0  nop
    ctx->pc = 0x1cf6b8u;
    // NOP
label_1cf6bc:
    // 0x1cf6bc: 0xa42825  or          $a1, $a1, $a0
    ctx->pc = 0x1cf6bcu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | GPR_U64(ctx, 4));
label_1cf6c0:
    // 0x1cf6c0: 0x30a500ff  andi        $a1, $a1, 0xFF
    ctx->pc = 0x1cf6c0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
label_1cf6c4:
    // 0x1cf6c4: 0x27a400aa  addiu       $a0, $sp, 0xAA
    ctx->pc = 0x1cf6c4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 170));
label_1cf6c8:
    // 0x1cf6c8: 0xa0850000  sb          $a1, 0x0($a0)
    ctx->pc = 0x1cf6c8u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 5));
label_1cf6cc:
    // 0x1cf6cc: 0x926500a9  lbu         $a1, 0xA9($s3)
    ctx->pc = 0x1cf6ccu;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 169)));
label_1cf6d0:
    // 0x1cf6d0: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x1cf6d0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_1cf6d4:
    // 0x1cf6d4: 0x10a4fe7d  beq         $a1, $a0, . + 4 + (-0x183 << 2)
label_1cf6d8:
    if (ctx->pc == 0x1CF6D8u) {
        ctx->pc = 0x1CF6DCu;
        goto label_1cf6dc;
    }
    ctx->pc = 0x1CF6D4u;
    {
        const bool branch_taken_0x1cf6d4 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 4));
        if (branch_taken_0x1cf6d4) {
            ctx->pc = 0x1CF0CCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1cf0cc;
        }
    }
    ctx->pc = 0x1CF6DCu;
label_1cf6dc:
    // 0x1cf6dc: 0x92040009  lbu         $a0, 0x9($s0)
    ctx->pc = 0x1cf6dcu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 9)));
label_1cf6e0:
    // 0x1cf6e0: 0x4800004  bltz        $a0, . + 4 + (0x4 << 2)
label_1cf6e4:
    if (ctx->pc == 0x1CF6E4u) {
        ctx->pc = 0x1CF6E8u;
        goto label_1cf6e8;
    }
    ctx->pc = 0x1CF6E0u;
    {
        const bool branch_taken_0x1cf6e0 = (GPR_S64(ctx, 4) < 0);
        if (branch_taken_0x1cf6e0) {
            ctx->pc = 0x1CF6F4u;
            goto label_1cf6f4;
        }
    }
    ctx->pc = 0x1CF6E8u;
label_1cf6e8:
    // 0x1cf6e8: 0x44840000  mtc1        $a0, $f0
    ctx->pc = 0x1cf6e8u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_1cf6ec:
    // 0x1cf6ec: 0x10000008  b           . + 4 + (0x8 << 2)
label_1cf6f0:
    if (ctx->pc == 0x1CF6F0u) {
        ctx->pc = 0x1CF6F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CF6ECu;
        // 0x1cf6f0: 0x468000a0  cvt.s.w     $f2, $f0 (Delay Slot)
        { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
        ctx->in_delay_slot = false;
        ctx->pc = 0x1CF6F4u;
        goto label_1cf6f4;
    }
    ctx->pc = 0x1CF6ECu;
    {
        const bool branch_taken_0x1cf6ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CF6F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CF6ECu;
        // 0x1cf6f0: 0x468000a0  cvt.s.w     $f2, $f0 (Delay Slot)
        { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cf6ec) {
            ctx->pc = 0x1CF710u;
            goto label_1cf710;
        }
    }
    ctx->pc = 0x1CF6F4u;
label_1cf6f4:
    // 0x1cf6f4: 0x42842  srl         $a1, $a0, 1
    ctx->pc = 0x1cf6f4u;
    SET_GPR_S32(ctx, 5, (int32_t)SRL32(GPR_U32(ctx, 4), 1));
label_1cf6f8:
    // 0x1cf6f8: 0x30840001  andi        $a0, $a0, 0x1
    ctx->pc = 0x1cf6f8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)1);
label_1cf6fc:
    // 0x1cf6fc: 0xa42825  or          $a1, $a1, $a0
    ctx->pc = 0x1cf6fcu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | GPR_U64(ctx, 4));
label_1cf700:
    // 0x1cf700: 0x44850000  mtc1        $a1, $f0
    ctx->pc = 0x1cf700u;
    { uint32_t bits = GPR_U32(ctx, 5); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_1cf704:
    // 0x1cf704: 0x0  nop
    ctx->pc = 0x1cf704u;
    // NOP
label_1cf708:
    // 0x1cf708: 0x468000a0  cvt.s.w     $f2, $f0
    ctx->pc = 0x1cf708u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
label_1cf70c:
    // 0x1cf70c: 0x46021080  add.s       $f2, $f2, $f2
    ctx->pc = 0x1cf70cu;
    ctx->f[2] = FPU_ADD_S(ctx->f[2], ctx->f[2]);
label_1cf710:
    // 0x1cf710: 0xc460000c  lwc1        $f0, 0xC($v1)
    ctx->pc = 0x1cf710u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_1cf714:
    // 0x1cf714: 0x46001002  mul.s       $f0, $f2, $f0
    ctx->pc = 0x1cf714u;
    ctx->f[0] = FPU_MUL_S(ctx->f[2], ctx->f[0]);
label_1cf718:
    // 0x1cf718: 0x3c034300  lui         $v1, 0x4300
    ctx->pc = 0x1cf718u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17152 << 16));
label_1cf71c:
    // 0x1cf71c: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x1cf71cu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
label_1cf720:
    // 0x1cf720: 0x0  nop
    ctx->pc = 0x1cf720u;
    // NOP
label_1cf724:
    // 0x1cf724: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x1cf724u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_1cf728:
    // 0x1cf728: 0x45010003  bc1t        . + 4 + (0x3 << 2)
label_1cf72c:
    if (ctx->pc == 0x1CF72Cu) {
        ctx->pc = 0x1CF730u;
        goto label_1cf730;
    }
    ctx->pc = 0x1CF728u;
    {
        const bool branch_taken_0x1cf728 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x1cf728) {
            ctx->pc = 0x1CF738u;
            goto label_1cf738;
        }
    }
    ctx->pc = 0x1CF730u;
label_1cf730:
    // 0x1cf730: 0x1000000a  b           . + 4 + (0xA << 2)
label_1cf734:
    if (ctx->pc == 0x1CF734u) {
        ctx->pc = 0x1CF734u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CF730u;
        // 0x1cf734: 0x3c034f00  lui         $v1, 0x4F00 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)20224 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1CF738u;
        goto label_1cf738;
    }
    ctx->pc = 0x1CF730u;
    {
        const bool branch_taken_0x1cf730 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CF734u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CF730u;
        // 0x1cf734: 0x3c034f00  lui         $v1, 0x4F00 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)20224 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cf730) {
            ctx->pc = 0x1CF75Cu;
            goto label_1cf75c;
        }
    }
    ctx->pc = 0x1CF738u;
label_1cf738:
    // 0x1cf738: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x1cf738u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
label_1cf73c:
    // 0x1cf73c: 0x0  nop
    ctx->pc = 0x1cf73cu;
    // NOP
label_1cf740:
    // 0x1cf740: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x1cf740u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_1cf744:
    // 0x1cf744: 0x45000003  bc1f        . + 4 + (0x3 << 2)
label_1cf748:
    if (ctx->pc == 0x1CF748u) {
        ctx->pc = 0x1CF74Cu;
        goto label_1cf74c;
    }
    ctx->pc = 0x1CF744u;
    {
        const bool branch_taken_0x1cf744 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1cf744) {
            ctx->pc = 0x1CF754u;
            goto label_1cf754;
        }
    }
    ctx->pc = 0x1CF74Cu;
label_1cf74c:
    // 0x1cf74c: 0x10000002  b           . + 4 + (0x2 << 2)
label_1cf750:
    if (ctx->pc == 0x1CF750u) {
        ctx->pc = 0x1CF754u;
        goto label_1cf754;
    }
    ctx->pc = 0x1CF74Cu;
    {
        const bool branch_taken_0x1cf74c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cf74c) {
            ctx->pc = 0x1CF758u;
            goto label_1cf758;
        }
    }
    ctx->pc = 0x1CF754u;
label_1cf754:
    // 0x1cf754: 0x46000046  mov.s       $f1, $f0
    ctx->pc = 0x1cf754u;
    ctx->f[1] = FPU_MOV_S(ctx->f[0]);
label_1cf758:
    // 0x1cf758: 0x3c034f00  lui         $v1, 0x4F00
    ctx->pc = 0x1cf758u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)20224 << 16));
label_1cf75c:
    // 0x1cf75c: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x1cf75cu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_1cf760:
    // 0x1cf760: 0x0  nop
    ctx->pc = 0x1cf760u;
    // NOP
label_1cf764:
    // 0x1cf764: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x1cf764u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_1cf768:
    // 0x1cf768: 0x45010005  bc1t        . + 4 + (0x5 << 2)
label_1cf76c:
    if (ctx->pc == 0x1CF76Cu) {
        ctx->pc = 0x1CF770u;
        goto label_1cf770;
    }
    ctx->pc = 0x1CF768u;
    {
        const bool branch_taken_0x1cf768 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x1cf768) {
            ctx->pc = 0x1CF780u;
            goto label_1cf780;
        }
    }
    ctx->pc = 0x1CF770u;
label_1cf770:
    // 0x1cf770: 0x46000824  .word       0x46000824                   # cvt.w.s     $f0, $f1 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x1cf770u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[1]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
label_1cf774:
    // 0x1cf774: 0x44040000  mfc1        $a0, $f0
    ctx->pc = 0x1cf774u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 4, bits); }
label_1cf778:
    // 0x1cf778: 0x10000008  b           . + 4 + (0x8 << 2)
label_1cf77c:
    if (ctx->pc == 0x1CF77Cu) {
        ctx->pc = 0x1CF77Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CF778u;
        // 0x1cf77c: 0x308400ff  andi        $a0, $a0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        ctx->pc = 0x1CF780u;
        goto label_1cf780;
    }
    ctx->pc = 0x1CF778u;
    {
        const bool branch_taken_0x1cf778 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CF77Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CF778u;
        // 0x1cf77c: 0x308400ff  andi        $a0, $a0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cf778) {
            ctx->pc = 0x1CF79Cu;
            goto label_1cf79c;
        }
    }
    ctx->pc = 0x1CF780u;
label_1cf780:
    // 0x1cf780: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x1cf780u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
label_1cf784:
    // 0x1cf784: 0x3c038000  lui         $v1, 0x8000
    ctx->pc = 0x1cf784u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)32768 << 16));
label_1cf788:
    // 0x1cf788: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x1cf788u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
label_1cf78c:
    // 0x1cf78c: 0x44040000  mfc1        $a0, $f0
    ctx->pc = 0x1cf78cu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 4, bits); }
label_1cf790:
    // 0x1cf790: 0x0  nop
    ctx->pc = 0x1cf790u;
    // NOP
label_1cf794:
    // 0x1cf794: 0x832025  or          $a0, $a0, $v1
    ctx->pc = 0x1cf794u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
label_1cf798:
    // 0x1cf798: 0x308400ff  andi        $a0, $a0, 0xFF
    ctx->pc = 0x1cf798u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
label_1cf79c:
    // 0x1cf79c: 0x27a300ab  addiu       $v1, $sp, 0xAB
    ctx->pc = 0x1cf79cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 171));
label_1cf7a0:
    // 0x1cf7a0: 0x1000fe4a  b           . + 4 + (-0x1B6 << 2)
label_1cf7a4:
    if (ctx->pc == 0x1CF7A4u) {
        ctx->pc = 0x1CF7A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CF7A0u;
        // 0x1cf7a4: 0xa0640000  sb          $a0, 0x0($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1CF7A8u;
        goto label_1cf7a8;
    }
    ctx->pc = 0x1CF7A0u;
    {
        const bool branch_taken_0x1cf7a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CF7A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CF7A0u;
        // 0x1cf7a4: 0xa0640000  sb          $a0, 0x0($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cf7a0) {
            ctx->pc = 0x1CF0CCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1cf0cc;
        }
    }
    ctx->pc = 0x1CF7A8u;
label_1cf7a8:
    // 0x1cf7a8: 0xdfbf0090  ld          $ra, 0x90($sp)
    ctx->pc = 0x1cf7a8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 144)));
label_1cf7ac:
    // 0x1cf7ac: 0x7bbe0080  lq          $fp, 0x80($sp)
    ctx->pc = 0x1cf7acu;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_1cf7b0:
    // 0x1cf7b0: 0x7bb70070  lq          $s7, 0x70($sp)
    ctx->pc = 0x1cf7b0u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_1cf7b4:
    // 0x1cf7b4: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x1cf7b4u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_1cf7b8:
    // 0x1cf7b8: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x1cf7b8u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_1cf7bc:
    // 0x1cf7bc: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x1cf7bcu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_1cf7c0:
    // 0x1cf7c0: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x1cf7c0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_1cf7c4:
    // 0x1cf7c4: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1cf7c4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_1cf7c8:
    // 0x1cf7c8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1cf7c8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_1cf7cc:
    // 0x1cf7cc: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1cf7ccu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
label_1cf7d0:
    // 0x1cf7d0: 0x3e00008  jr          $ra
label_1cf7d4:
    if (ctx->pc == 0x1CF7D4u) {
        ctx->pc = 0x1CF7D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CF7D0u;
        // 0x1cf7d4: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1CF7D8u;
        goto label_1cf7d8;
    }
    ctx->pc = 0x1CF7D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1CF7D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CF7D0u;
        // 0x1cf7d4: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1CF7D0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1CF7D8u;
label_1cf7d8:
    // 0x1cf7d8: 0x0  nop
    ctx->pc = 0x1cf7d8u;
    // NOP
label_1cf7dc:
    // 0x1cf7dc: 0x0  nop
    ctx->pc = 0x1cf7dcu;
    // NOP
    ctx->pc = 0x1cf7e0u;
}
