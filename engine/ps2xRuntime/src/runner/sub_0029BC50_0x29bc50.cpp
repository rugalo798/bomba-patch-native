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

// Function: sub_0029BC50
// Address: 0x29bc50 - 0x29c910
void sub_0029BC50_0x29bc50(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0029BC50_0x29bc50");
#endif

    switch (ctx->pc) {
        case 0x29bc50u: goto label_29bc50;
        case 0x29bc54u: goto label_29bc54;
        case 0x29bc58u: goto label_29bc58;
        case 0x29bc5cu: goto label_29bc5c;
        case 0x29bc60u: goto label_29bc60;
        case 0x29bc64u: goto label_29bc64;
        case 0x29bc68u: goto label_29bc68;
        case 0x29bc6cu: goto label_29bc6c;
        case 0x29bc70u: goto label_29bc70;
        case 0x29bc74u: goto label_29bc74;
        case 0x29bc78u: goto label_29bc78;
        case 0x29bc7cu: goto label_29bc7c;
        case 0x29bc80u: goto label_29bc80;
        case 0x29bc84u: goto label_29bc84;
        case 0x29bc88u: goto label_29bc88;
        case 0x29bc8cu: goto label_29bc8c;
        case 0x29bc90u: goto label_29bc90;
        case 0x29bc94u: goto label_29bc94;
        case 0x29bc98u: goto label_29bc98;
        case 0x29bc9cu: goto label_29bc9c;
        case 0x29bca0u: goto label_29bca0;
        case 0x29bca4u: goto label_29bca4;
        case 0x29bca8u: goto label_29bca8;
        case 0x29bcacu: goto label_29bcac;
        case 0x29bcb0u: goto label_29bcb0;
        case 0x29bcb4u: goto label_29bcb4;
        case 0x29bcb8u: goto label_29bcb8;
        case 0x29bcbcu: goto label_29bcbc;
        case 0x29bcc0u: goto label_29bcc0;
        case 0x29bcc4u: goto label_29bcc4;
        case 0x29bcc8u: goto label_29bcc8;
        case 0x29bcccu: goto label_29bccc;
        case 0x29bcd0u: goto label_29bcd0;
        case 0x29bcd4u: goto label_29bcd4;
        case 0x29bcd8u: goto label_29bcd8;
        case 0x29bcdcu: goto label_29bcdc;
        case 0x29bce0u: goto label_29bce0;
        case 0x29bce4u: goto label_29bce4;
        case 0x29bce8u: goto label_29bce8;
        case 0x29bcecu: goto label_29bcec;
        case 0x29bcf0u: goto label_29bcf0;
        case 0x29bcf4u: goto label_29bcf4;
        case 0x29bcf8u: goto label_29bcf8;
        case 0x29bcfcu: goto label_29bcfc;
        case 0x29bd00u: goto label_29bd00;
        case 0x29bd04u: goto label_29bd04;
        case 0x29bd08u: goto label_29bd08;
        case 0x29bd0cu: goto label_29bd0c;
        case 0x29bd10u: goto label_29bd10;
        case 0x29bd14u: goto label_29bd14;
        case 0x29bd18u: goto label_29bd18;
        case 0x29bd1cu: goto label_29bd1c;
        case 0x29bd20u: goto label_29bd20;
        case 0x29bd24u: goto label_29bd24;
        case 0x29bd28u: goto label_29bd28;
        case 0x29bd2cu: goto label_29bd2c;
        case 0x29bd30u: goto label_29bd30;
        case 0x29bd34u: goto label_29bd34;
        case 0x29bd38u: goto label_29bd38;
        case 0x29bd3cu: goto label_29bd3c;
        case 0x29bd40u: goto label_29bd40;
        case 0x29bd44u: goto label_29bd44;
        case 0x29bd48u: goto label_29bd48;
        case 0x29bd4cu: goto label_29bd4c;
        case 0x29bd50u: goto label_29bd50;
        case 0x29bd54u: goto label_29bd54;
        case 0x29bd58u: goto label_29bd58;
        case 0x29bd5cu: goto label_29bd5c;
        case 0x29bd60u: goto label_29bd60;
        case 0x29bd64u: goto label_29bd64;
        case 0x29bd68u: goto label_29bd68;
        case 0x29bd6cu: goto label_29bd6c;
        case 0x29bd70u: goto label_29bd70;
        case 0x29bd74u: goto label_29bd74;
        case 0x29bd78u: goto label_29bd78;
        case 0x29bd7cu: goto label_29bd7c;
        case 0x29bd80u: goto label_29bd80;
        case 0x29bd84u: goto label_29bd84;
        case 0x29bd88u: goto label_29bd88;
        case 0x29bd8cu: goto label_29bd8c;
        case 0x29bd90u: goto label_29bd90;
        case 0x29bd94u: goto label_29bd94;
        case 0x29bd98u: goto label_29bd98;
        case 0x29bd9cu: goto label_29bd9c;
        case 0x29bda0u: goto label_29bda0;
        case 0x29bda4u: goto label_29bda4;
        case 0x29bda8u: goto label_29bda8;
        case 0x29bdacu: goto label_29bdac;
        case 0x29bdb0u: goto label_29bdb0;
        case 0x29bdb4u: goto label_29bdb4;
        case 0x29bdb8u: goto label_29bdb8;
        case 0x29bdbcu: goto label_29bdbc;
        case 0x29bdc0u: goto label_29bdc0;
        case 0x29bdc4u: goto label_29bdc4;
        case 0x29bdc8u: goto label_29bdc8;
        case 0x29bdccu: goto label_29bdcc;
        case 0x29bdd0u: goto label_29bdd0;
        case 0x29bdd4u: goto label_29bdd4;
        case 0x29bdd8u: goto label_29bdd8;
        case 0x29bddcu: goto label_29bddc;
        case 0x29bde0u: goto label_29bde0;
        case 0x29bde4u: goto label_29bde4;
        case 0x29bde8u: goto label_29bde8;
        case 0x29bdecu: goto label_29bdec;
        case 0x29bdf0u: goto label_29bdf0;
        case 0x29bdf4u: goto label_29bdf4;
        case 0x29bdf8u: goto label_29bdf8;
        case 0x29bdfcu: goto label_29bdfc;
        case 0x29be00u: goto label_29be00;
        case 0x29be04u: goto label_29be04;
        case 0x29be08u: goto label_29be08;
        case 0x29be0cu: goto label_29be0c;
        case 0x29be10u: goto label_29be10;
        case 0x29be14u: goto label_29be14;
        case 0x29be18u: goto label_29be18;
        case 0x29be1cu: goto label_29be1c;
        case 0x29be20u: goto label_29be20;
        case 0x29be24u: goto label_29be24;
        case 0x29be28u: goto label_29be28;
        case 0x29be2cu: goto label_29be2c;
        case 0x29be30u: goto label_29be30;
        case 0x29be34u: goto label_29be34;
        case 0x29be38u: goto label_29be38;
        case 0x29be3cu: goto label_29be3c;
        case 0x29be40u: goto label_29be40;
        case 0x29be44u: goto label_29be44;
        case 0x29be48u: goto label_29be48;
        case 0x29be4cu: goto label_29be4c;
        case 0x29be50u: goto label_29be50;
        case 0x29be54u: goto label_29be54;
        case 0x29be58u: goto label_29be58;
        case 0x29be5cu: goto label_29be5c;
        case 0x29be60u: goto label_29be60;
        case 0x29be64u: goto label_29be64;
        case 0x29be68u: goto label_29be68;
        case 0x29be6cu: goto label_29be6c;
        case 0x29be70u: goto label_29be70;
        case 0x29be74u: goto label_29be74;
        case 0x29be78u: goto label_29be78;
        case 0x29be7cu: goto label_29be7c;
        case 0x29be80u: goto label_29be80;
        case 0x29be84u: goto label_29be84;
        case 0x29be88u: goto label_29be88;
        case 0x29be8cu: goto label_29be8c;
        case 0x29be90u: goto label_29be90;
        case 0x29be94u: goto label_29be94;
        case 0x29be98u: goto label_29be98;
        case 0x29be9cu: goto label_29be9c;
        case 0x29bea0u: goto label_29bea0;
        case 0x29bea4u: goto label_29bea4;
        case 0x29bea8u: goto label_29bea8;
        case 0x29beacu: goto label_29beac;
        case 0x29beb0u: goto label_29beb0;
        case 0x29beb4u: goto label_29beb4;
        case 0x29beb8u: goto label_29beb8;
        case 0x29bebcu: goto label_29bebc;
        case 0x29bec0u: goto label_29bec0;
        case 0x29bec4u: goto label_29bec4;
        case 0x29bec8u: goto label_29bec8;
        case 0x29beccu: goto label_29becc;
        case 0x29bed0u: goto label_29bed0;
        case 0x29bed4u: goto label_29bed4;
        case 0x29bed8u: goto label_29bed8;
        case 0x29bedcu: goto label_29bedc;
        case 0x29bee0u: goto label_29bee0;
        case 0x29bee4u: goto label_29bee4;
        case 0x29bee8u: goto label_29bee8;
        case 0x29beecu: goto label_29beec;
        case 0x29bef0u: goto label_29bef0;
        case 0x29bef4u: goto label_29bef4;
        case 0x29bef8u: goto label_29bef8;
        case 0x29befcu: goto label_29befc;
        case 0x29bf00u: goto label_29bf00;
        case 0x29bf04u: goto label_29bf04;
        case 0x29bf08u: goto label_29bf08;
        case 0x29bf0cu: goto label_29bf0c;
        case 0x29bf10u: goto label_29bf10;
        case 0x29bf14u: goto label_29bf14;
        case 0x29bf18u: goto label_29bf18;
        case 0x29bf1cu: goto label_29bf1c;
        case 0x29bf20u: goto label_29bf20;
        case 0x29bf24u: goto label_29bf24;
        case 0x29bf28u: goto label_29bf28;
        case 0x29bf2cu: goto label_29bf2c;
        case 0x29bf30u: goto label_29bf30;
        case 0x29bf34u: goto label_29bf34;
        case 0x29bf38u: goto label_29bf38;
        case 0x29bf3cu: goto label_29bf3c;
        case 0x29bf40u: goto label_29bf40;
        case 0x29bf44u: goto label_29bf44;
        case 0x29bf48u: goto label_29bf48;
        case 0x29bf4cu: goto label_29bf4c;
        case 0x29bf50u: goto label_29bf50;
        case 0x29bf54u: goto label_29bf54;
        case 0x29bf58u: goto label_29bf58;
        case 0x29bf5cu: goto label_29bf5c;
        case 0x29bf60u: goto label_29bf60;
        case 0x29bf64u: goto label_29bf64;
        case 0x29bf68u: goto label_29bf68;
        case 0x29bf6cu: goto label_29bf6c;
        case 0x29bf70u: goto label_29bf70;
        case 0x29bf74u: goto label_29bf74;
        case 0x29bf78u: goto label_29bf78;
        case 0x29bf7cu: goto label_29bf7c;
        case 0x29bf80u: goto label_29bf80;
        case 0x29bf84u: goto label_29bf84;
        case 0x29bf88u: goto label_29bf88;
        case 0x29bf8cu: goto label_29bf8c;
        case 0x29bf90u: goto label_29bf90;
        case 0x29bf94u: goto label_29bf94;
        case 0x29bf98u: goto label_29bf98;
        case 0x29bf9cu: goto label_29bf9c;
        case 0x29bfa0u: goto label_29bfa0;
        case 0x29bfa4u: goto label_29bfa4;
        case 0x29bfa8u: goto label_29bfa8;
        case 0x29bfacu: goto label_29bfac;
        case 0x29bfb0u: goto label_29bfb0;
        case 0x29bfb4u: goto label_29bfb4;
        case 0x29bfb8u: goto label_29bfb8;
        case 0x29bfbcu: goto label_29bfbc;
        case 0x29bfc0u: goto label_29bfc0;
        case 0x29bfc4u: goto label_29bfc4;
        case 0x29bfc8u: goto label_29bfc8;
        case 0x29bfccu: goto label_29bfcc;
        case 0x29bfd0u: goto label_29bfd0;
        case 0x29bfd4u: goto label_29bfd4;
        case 0x29bfd8u: goto label_29bfd8;
        case 0x29bfdcu: goto label_29bfdc;
        case 0x29bfe0u: goto label_29bfe0;
        case 0x29bfe4u: goto label_29bfe4;
        case 0x29bfe8u: goto label_29bfe8;
        case 0x29bfecu: goto label_29bfec;
        case 0x29bff0u: goto label_29bff0;
        case 0x29bff4u: goto label_29bff4;
        case 0x29bff8u: goto label_29bff8;
        case 0x29bffcu: goto label_29bffc;
        case 0x29c000u: goto label_29c000;
        case 0x29c004u: goto label_29c004;
        case 0x29c008u: goto label_29c008;
        case 0x29c00cu: goto label_29c00c;
        case 0x29c010u: goto label_29c010;
        case 0x29c014u: goto label_29c014;
        case 0x29c018u: goto label_29c018;
        case 0x29c01cu: goto label_29c01c;
        case 0x29c020u: goto label_29c020;
        case 0x29c024u: goto label_29c024;
        case 0x29c028u: goto label_29c028;
        case 0x29c02cu: goto label_29c02c;
        case 0x29c030u: goto label_29c030;
        case 0x29c034u: goto label_29c034;
        case 0x29c038u: goto label_29c038;
        case 0x29c03cu: goto label_29c03c;
        case 0x29c040u: goto label_29c040;
        case 0x29c044u: goto label_29c044;
        case 0x29c048u: goto label_29c048;
        case 0x29c04cu: goto label_29c04c;
        case 0x29c050u: goto label_29c050;
        case 0x29c054u: goto label_29c054;
        case 0x29c058u: goto label_29c058;
        case 0x29c05cu: goto label_29c05c;
        case 0x29c060u: goto label_29c060;
        case 0x29c064u: goto label_29c064;
        case 0x29c068u: goto label_29c068;
        case 0x29c06cu: goto label_29c06c;
        case 0x29c070u: goto label_29c070;
        case 0x29c074u: goto label_29c074;
        case 0x29c078u: goto label_29c078;
        case 0x29c07cu: goto label_29c07c;
        case 0x29c080u: goto label_29c080;
        case 0x29c084u: goto label_29c084;
        case 0x29c088u: goto label_29c088;
        case 0x29c08cu: goto label_29c08c;
        case 0x29c090u: goto label_29c090;
        case 0x29c094u: goto label_29c094;
        case 0x29c098u: goto label_29c098;
        case 0x29c09cu: goto label_29c09c;
        case 0x29c0a0u: goto label_29c0a0;
        case 0x29c0a4u: goto label_29c0a4;
        case 0x29c0a8u: goto label_29c0a8;
        case 0x29c0acu: goto label_29c0ac;
        case 0x29c0b0u: goto label_29c0b0;
        case 0x29c0b4u: goto label_29c0b4;
        case 0x29c0b8u: goto label_29c0b8;
        case 0x29c0bcu: goto label_29c0bc;
        case 0x29c0c0u: goto label_29c0c0;
        case 0x29c0c4u: goto label_29c0c4;
        case 0x29c0c8u: goto label_29c0c8;
        case 0x29c0ccu: goto label_29c0cc;
        case 0x29c0d0u: goto label_29c0d0;
        case 0x29c0d4u: goto label_29c0d4;
        case 0x29c0d8u: goto label_29c0d8;
        case 0x29c0dcu: goto label_29c0dc;
        case 0x29c0e0u: goto label_29c0e0;
        case 0x29c0e4u: goto label_29c0e4;
        case 0x29c0e8u: goto label_29c0e8;
        case 0x29c0ecu: goto label_29c0ec;
        case 0x29c0f0u: goto label_29c0f0;
        case 0x29c0f4u: goto label_29c0f4;
        case 0x29c0f8u: goto label_29c0f8;
        case 0x29c0fcu: goto label_29c0fc;
        case 0x29c100u: goto label_29c100;
        case 0x29c104u: goto label_29c104;
        case 0x29c108u: goto label_29c108;
        case 0x29c10cu: goto label_29c10c;
        case 0x29c110u: goto label_29c110;
        case 0x29c114u: goto label_29c114;
        case 0x29c118u: goto label_29c118;
        case 0x29c11cu: goto label_29c11c;
        case 0x29c120u: goto label_29c120;
        case 0x29c124u: goto label_29c124;
        case 0x29c128u: goto label_29c128;
        case 0x29c12cu: goto label_29c12c;
        case 0x29c130u: goto label_29c130;
        case 0x29c134u: goto label_29c134;
        case 0x29c138u: goto label_29c138;
        case 0x29c13cu: goto label_29c13c;
        case 0x29c140u: goto label_29c140;
        case 0x29c144u: goto label_29c144;
        case 0x29c148u: goto label_29c148;
        case 0x29c14cu: goto label_29c14c;
        case 0x29c150u: goto label_29c150;
        case 0x29c154u: goto label_29c154;
        case 0x29c158u: goto label_29c158;
        case 0x29c15cu: goto label_29c15c;
        case 0x29c160u: goto label_29c160;
        case 0x29c164u: goto label_29c164;
        case 0x29c168u: goto label_29c168;
        case 0x29c16cu: goto label_29c16c;
        case 0x29c170u: goto label_29c170;
        case 0x29c174u: goto label_29c174;
        case 0x29c178u: goto label_29c178;
        case 0x29c17cu: goto label_29c17c;
        case 0x29c180u: goto label_29c180;
        case 0x29c184u: goto label_29c184;
        case 0x29c188u: goto label_29c188;
        case 0x29c18cu: goto label_29c18c;
        case 0x29c190u: goto label_29c190;
        case 0x29c194u: goto label_29c194;
        case 0x29c198u: goto label_29c198;
        case 0x29c19cu: goto label_29c19c;
        case 0x29c1a0u: goto label_29c1a0;
        case 0x29c1a4u: goto label_29c1a4;
        case 0x29c1a8u: goto label_29c1a8;
        case 0x29c1acu: goto label_29c1ac;
        case 0x29c1b0u: goto label_29c1b0;
        case 0x29c1b4u: goto label_29c1b4;
        case 0x29c1b8u: goto label_29c1b8;
        case 0x29c1bcu: goto label_29c1bc;
        case 0x29c1c0u: goto label_29c1c0;
        case 0x29c1c4u: goto label_29c1c4;
        case 0x29c1c8u: goto label_29c1c8;
        case 0x29c1ccu: goto label_29c1cc;
        case 0x29c1d0u: goto label_29c1d0;
        case 0x29c1d4u: goto label_29c1d4;
        case 0x29c1d8u: goto label_29c1d8;
        case 0x29c1dcu: goto label_29c1dc;
        case 0x29c1e0u: goto label_29c1e0;
        case 0x29c1e4u: goto label_29c1e4;
        case 0x29c1e8u: goto label_29c1e8;
        case 0x29c1ecu: goto label_29c1ec;
        case 0x29c1f0u: goto label_29c1f0;
        case 0x29c1f4u: goto label_29c1f4;
        case 0x29c1f8u: goto label_29c1f8;
        case 0x29c1fcu: goto label_29c1fc;
        case 0x29c200u: goto label_29c200;
        case 0x29c204u: goto label_29c204;
        case 0x29c208u: goto label_29c208;
        case 0x29c20cu: goto label_29c20c;
        case 0x29c210u: goto label_29c210;
        case 0x29c214u: goto label_29c214;
        case 0x29c218u: goto label_29c218;
        case 0x29c21cu: goto label_29c21c;
        case 0x29c220u: goto label_29c220;
        case 0x29c224u: goto label_29c224;
        case 0x29c228u: goto label_29c228;
        case 0x29c22cu: goto label_29c22c;
        case 0x29c230u: goto label_29c230;
        case 0x29c234u: goto label_29c234;
        case 0x29c238u: goto label_29c238;
        case 0x29c23cu: goto label_29c23c;
        case 0x29c240u: goto label_29c240;
        case 0x29c244u: goto label_29c244;
        case 0x29c248u: goto label_29c248;
        case 0x29c24cu: goto label_29c24c;
        case 0x29c250u: goto label_29c250;
        case 0x29c254u: goto label_29c254;
        case 0x29c258u: goto label_29c258;
        case 0x29c25cu: goto label_29c25c;
        case 0x29c260u: goto label_29c260;
        case 0x29c264u: goto label_29c264;
        case 0x29c268u: goto label_29c268;
        case 0x29c26cu: goto label_29c26c;
        case 0x29c270u: goto label_29c270;
        case 0x29c274u: goto label_29c274;
        case 0x29c278u: goto label_29c278;
        case 0x29c27cu: goto label_29c27c;
        case 0x29c280u: goto label_29c280;
        case 0x29c284u: goto label_29c284;
        case 0x29c288u: goto label_29c288;
        case 0x29c28cu: goto label_29c28c;
        case 0x29c290u: goto label_29c290;
        case 0x29c294u: goto label_29c294;
        case 0x29c298u: goto label_29c298;
        case 0x29c29cu: goto label_29c29c;
        case 0x29c2a0u: goto label_29c2a0;
        case 0x29c2a4u: goto label_29c2a4;
        case 0x29c2a8u: goto label_29c2a8;
        case 0x29c2acu: goto label_29c2ac;
        case 0x29c2b0u: goto label_29c2b0;
        case 0x29c2b4u: goto label_29c2b4;
        case 0x29c2b8u: goto label_29c2b8;
        case 0x29c2bcu: goto label_29c2bc;
        case 0x29c2c0u: goto label_29c2c0;
        case 0x29c2c4u: goto label_29c2c4;
        case 0x29c2c8u: goto label_29c2c8;
        case 0x29c2ccu: goto label_29c2cc;
        case 0x29c2d0u: goto label_29c2d0;
        case 0x29c2d4u: goto label_29c2d4;
        case 0x29c2d8u: goto label_29c2d8;
        case 0x29c2dcu: goto label_29c2dc;
        case 0x29c2e0u: goto label_29c2e0;
        case 0x29c2e4u: goto label_29c2e4;
        case 0x29c2e8u: goto label_29c2e8;
        case 0x29c2ecu: goto label_29c2ec;
        case 0x29c2f0u: goto label_29c2f0;
        case 0x29c2f4u: goto label_29c2f4;
        case 0x29c2f8u: goto label_29c2f8;
        case 0x29c2fcu: goto label_29c2fc;
        case 0x29c300u: goto label_29c300;
        case 0x29c304u: goto label_29c304;
        case 0x29c308u: goto label_29c308;
        case 0x29c30cu: goto label_29c30c;
        case 0x29c310u: goto label_29c310;
        case 0x29c314u: goto label_29c314;
        case 0x29c318u: goto label_29c318;
        case 0x29c31cu: goto label_29c31c;
        case 0x29c320u: goto label_29c320;
        case 0x29c324u: goto label_29c324;
        case 0x29c328u: goto label_29c328;
        case 0x29c32cu: goto label_29c32c;
        case 0x29c330u: goto label_29c330;
        case 0x29c334u: goto label_29c334;
        case 0x29c338u: goto label_29c338;
        case 0x29c33cu: goto label_29c33c;
        case 0x29c340u: goto label_29c340;
        case 0x29c344u: goto label_29c344;
        case 0x29c348u: goto label_29c348;
        case 0x29c34cu: goto label_29c34c;
        case 0x29c350u: goto label_29c350;
        case 0x29c354u: goto label_29c354;
        case 0x29c358u: goto label_29c358;
        case 0x29c35cu: goto label_29c35c;
        case 0x29c360u: goto label_29c360;
        case 0x29c364u: goto label_29c364;
        case 0x29c368u: goto label_29c368;
        case 0x29c36cu: goto label_29c36c;
        case 0x29c370u: goto label_29c370;
        case 0x29c374u: goto label_29c374;
        case 0x29c378u: goto label_29c378;
        case 0x29c37cu: goto label_29c37c;
        case 0x29c380u: goto label_29c380;
        case 0x29c384u: goto label_29c384;
        case 0x29c388u: goto label_29c388;
        case 0x29c38cu: goto label_29c38c;
        case 0x29c390u: goto label_29c390;
        case 0x29c394u: goto label_29c394;
        case 0x29c398u: goto label_29c398;
        case 0x29c39cu: goto label_29c39c;
        case 0x29c3a0u: goto label_29c3a0;
        case 0x29c3a4u: goto label_29c3a4;
        case 0x29c3a8u: goto label_29c3a8;
        case 0x29c3acu: goto label_29c3ac;
        case 0x29c3b0u: goto label_29c3b0;
        case 0x29c3b4u: goto label_29c3b4;
        case 0x29c3b8u: goto label_29c3b8;
        case 0x29c3bcu: goto label_29c3bc;
        case 0x29c3c0u: goto label_29c3c0;
        case 0x29c3c4u: goto label_29c3c4;
        case 0x29c3c8u: goto label_29c3c8;
        case 0x29c3ccu: goto label_29c3cc;
        case 0x29c3d0u: goto label_29c3d0;
        case 0x29c3d4u: goto label_29c3d4;
        case 0x29c3d8u: goto label_29c3d8;
        case 0x29c3dcu: goto label_29c3dc;
        case 0x29c3e0u: goto label_29c3e0;
        case 0x29c3e4u: goto label_29c3e4;
        case 0x29c3e8u: goto label_29c3e8;
        case 0x29c3ecu: goto label_29c3ec;
        case 0x29c3f0u: goto label_29c3f0;
        case 0x29c3f4u: goto label_29c3f4;
        case 0x29c3f8u: goto label_29c3f8;
        case 0x29c3fcu: goto label_29c3fc;
        case 0x29c400u: goto label_29c400;
        case 0x29c404u: goto label_29c404;
        case 0x29c408u: goto label_29c408;
        case 0x29c40cu: goto label_29c40c;
        case 0x29c410u: goto label_29c410;
        case 0x29c414u: goto label_29c414;
        case 0x29c418u: goto label_29c418;
        case 0x29c41cu: goto label_29c41c;
        case 0x29c420u: goto label_29c420;
        case 0x29c424u: goto label_29c424;
        case 0x29c428u: goto label_29c428;
        case 0x29c42cu: goto label_29c42c;
        case 0x29c430u: goto label_29c430;
        case 0x29c434u: goto label_29c434;
        case 0x29c438u: goto label_29c438;
        case 0x29c43cu: goto label_29c43c;
        case 0x29c440u: goto label_29c440;
        case 0x29c444u: goto label_29c444;
        case 0x29c448u: goto label_29c448;
        case 0x29c44cu: goto label_29c44c;
        case 0x29c450u: goto label_29c450;
        case 0x29c454u: goto label_29c454;
        case 0x29c458u: goto label_29c458;
        case 0x29c45cu: goto label_29c45c;
        case 0x29c460u: goto label_29c460;
        case 0x29c464u: goto label_29c464;
        case 0x29c468u: goto label_29c468;
        case 0x29c46cu: goto label_29c46c;
        case 0x29c470u: goto label_29c470;
        case 0x29c474u: goto label_29c474;
        case 0x29c478u: goto label_29c478;
        case 0x29c47cu: goto label_29c47c;
        case 0x29c480u: goto label_29c480;
        case 0x29c484u: goto label_29c484;
        case 0x29c488u: goto label_29c488;
        case 0x29c48cu: goto label_29c48c;
        case 0x29c490u: goto label_29c490;
        case 0x29c494u: goto label_29c494;
        case 0x29c498u: goto label_29c498;
        case 0x29c49cu: goto label_29c49c;
        case 0x29c4a0u: goto label_29c4a0;
        case 0x29c4a4u: goto label_29c4a4;
        case 0x29c4a8u: goto label_29c4a8;
        case 0x29c4acu: goto label_29c4ac;
        case 0x29c4b0u: goto label_29c4b0;
        case 0x29c4b4u: goto label_29c4b4;
        case 0x29c4b8u: goto label_29c4b8;
        case 0x29c4bcu: goto label_29c4bc;
        case 0x29c4c0u: goto label_29c4c0;
        case 0x29c4c4u: goto label_29c4c4;
        case 0x29c4c8u: goto label_29c4c8;
        case 0x29c4ccu: goto label_29c4cc;
        case 0x29c4d0u: goto label_29c4d0;
        case 0x29c4d4u: goto label_29c4d4;
        case 0x29c4d8u: goto label_29c4d8;
        case 0x29c4dcu: goto label_29c4dc;
        case 0x29c4e0u: goto label_29c4e0;
        case 0x29c4e4u: goto label_29c4e4;
        case 0x29c4e8u: goto label_29c4e8;
        case 0x29c4ecu: goto label_29c4ec;
        case 0x29c4f0u: goto label_29c4f0;
        case 0x29c4f4u: goto label_29c4f4;
        case 0x29c4f8u: goto label_29c4f8;
        case 0x29c4fcu: goto label_29c4fc;
        case 0x29c500u: goto label_29c500;
        case 0x29c504u: goto label_29c504;
        case 0x29c508u: goto label_29c508;
        case 0x29c50cu: goto label_29c50c;
        case 0x29c510u: goto label_29c510;
        case 0x29c514u: goto label_29c514;
        case 0x29c518u: goto label_29c518;
        case 0x29c51cu: goto label_29c51c;
        case 0x29c520u: goto label_29c520;
        case 0x29c524u: goto label_29c524;
        case 0x29c528u: goto label_29c528;
        case 0x29c52cu: goto label_29c52c;
        case 0x29c530u: goto label_29c530;
        case 0x29c534u: goto label_29c534;
        case 0x29c538u: goto label_29c538;
        case 0x29c53cu: goto label_29c53c;
        case 0x29c540u: goto label_29c540;
        case 0x29c544u: goto label_29c544;
        case 0x29c548u: goto label_29c548;
        case 0x29c54cu: goto label_29c54c;
        case 0x29c550u: goto label_29c550;
        case 0x29c554u: goto label_29c554;
        case 0x29c558u: goto label_29c558;
        case 0x29c55cu: goto label_29c55c;
        case 0x29c560u: goto label_29c560;
        case 0x29c564u: goto label_29c564;
        case 0x29c568u: goto label_29c568;
        case 0x29c56cu: goto label_29c56c;
        case 0x29c570u: goto label_29c570;
        case 0x29c574u: goto label_29c574;
        case 0x29c578u: goto label_29c578;
        case 0x29c57cu: goto label_29c57c;
        case 0x29c580u: goto label_29c580;
        case 0x29c584u: goto label_29c584;
        case 0x29c588u: goto label_29c588;
        case 0x29c58cu: goto label_29c58c;
        case 0x29c590u: goto label_29c590;
        case 0x29c594u: goto label_29c594;
        case 0x29c598u: goto label_29c598;
        case 0x29c59cu: goto label_29c59c;
        case 0x29c5a0u: goto label_29c5a0;
        case 0x29c5a4u: goto label_29c5a4;
        case 0x29c5a8u: goto label_29c5a8;
        case 0x29c5acu: goto label_29c5ac;
        case 0x29c5b0u: goto label_29c5b0;
        case 0x29c5b4u: goto label_29c5b4;
        case 0x29c5b8u: goto label_29c5b8;
        case 0x29c5bcu: goto label_29c5bc;
        case 0x29c5c0u: goto label_29c5c0;
        case 0x29c5c4u: goto label_29c5c4;
        case 0x29c5c8u: goto label_29c5c8;
        case 0x29c5ccu: goto label_29c5cc;
        case 0x29c5d0u: goto label_29c5d0;
        case 0x29c5d4u: goto label_29c5d4;
        case 0x29c5d8u: goto label_29c5d8;
        case 0x29c5dcu: goto label_29c5dc;
        case 0x29c5e0u: goto label_29c5e0;
        case 0x29c5e4u: goto label_29c5e4;
        case 0x29c5e8u: goto label_29c5e8;
        case 0x29c5ecu: goto label_29c5ec;
        case 0x29c5f0u: goto label_29c5f0;
        case 0x29c5f4u: goto label_29c5f4;
        case 0x29c5f8u: goto label_29c5f8;
        case 0x29c5fcu: goto label_29c5fc;
        case 0x29c600u: goto label_29c600;
        case 0x29c604u: goto label_29c604;
        case 0x29c608u: goto label_29c608;
        case 0x29c60cu: goto label_29c60c;
        case 0x29c610u: goto label_29c610;
        case 0x29c614u: goto label_29c614;
        case 0x29c618u: goto label_29c618;
        case 0x29c61cu: goto label_29c61c;
        case 0x29c620u: goto label_29c620;
        case 0x29c624u: goto label_29c624;
        case 0x29c628u: goto label_29c628;
        case 0x29c62cu: goto label_29c62c;
        case 0x29c630u: goto label_29c630;
        case 0x29c634u: goto label_29c634;
        case 0x29c638u: goto label_29c638;
        case 0x29c63cu: goto label_29c63c;
        case 0x29c640u: goto label_29c640;
        case 0x29c644u: goto label_29c644;
        case 0x29c648u: goto label_29c648;
        case 0x29c64cu: goto label_29c64c;
        case 0x29c650u: goto label_29c650;
        case 0x29c654u: goto label_29c654;
        case 0x29c658u: goto label_29c658;
        case 0x29c65cu: goto label_29c65c;
        case 0x29c660u: goto label_29c660;
        case 0x29c664u: goto label_29c664;
        case 0x29c668u: goto label_29c668;
        case 0x29c66cu: goto label_29c66c;
        case 0x29c670u: goto label_29c670;
        case 0x29c674u: goto label_29c674;
        case 0x29c678u: goto label_29c678;
        case 0x29c67cu: goto label_29c67c;
        case 0x29c680u: goto label_29c680;
        case 0x29c684u: goto label_29c684;
        case 0x29c688u: goto label_29c688;
        case 0x29c68cu: goto label_29c68c;
        case 0x29c690u: goto label_29c690;
        case 0x29c694u: goto label_29c694;
        case 0x29c698u: goto label_29c698;
        case 0x29c69cu: goto label_29c69c;
        case 0x29c6a0u: goto label_29c6a0;
        case 0x29c6a4u: goto label_29c6a4;
        case 0x29c6a8u: goto label_29c6a8;
        case 0x29c6acu: goto label_29c6ac;
        case 0x29c6b0u: goto label_29c6b0;
        case 0x29c6b4u: goto label_29c6b4;
        case 0x29c6b8u: goto label_29c6b8;
        case 0x29c6bcu: goto label_29c6bc;
        case 0x29c6c0u: goto label_29c6c0;
        case 0x29c6c4u: goto label_29c6c4;
        case 0x29c6c8u: goto label_29c6c8;
        case 0x29c6ccu: goto label_29c6cc;
        case 0x29c6d0u: goto label_29c6d0;
        case 0x29c6d4u: goto label_29c6d4;
        case 0x29c6d8u: goto label_29c6d8;
        case 0x29c6dcu: goto label_29c6dc;
        case 0x29c6e0u: goto label_29c6e0;
        case 0x29c6e4u: goto label_29c6e4;
        case 0x29c6e8u: goto label_29c6e8;
        case 0x29c6ecu: goto label_29c6ec;
        case 0x29c6f0u: goto label_29c6f0;
        case 0x29c6f4u: goto label_29c6f4;
        case 0x29c6f8u: goto label_29c6f8;
        case 0x29c6fcu: goto label_29c6fc;
        case 0x29c700u: goto label_29c700;
        case 0x29c704u: goto label_29c704;
        case 0x29c708u: goto label_29c708;
        case 0x29c70cu: goto label_29c70c;
        case 0x29c710u: goto label_29c710;
        case 0x29c714u: goto label_29c714;
        case 0x29c718u: goto label_29c718;
        case 0x29c71cu: goto label_29c71c;
        case 0x29c720u: goto label_29c720;
        case 0x29c724u: goto label_29c724;
        case 0x29c728u: goto label_29c728;
        case 0x29c72cu: goto label_29c72c;
        case 0x29c730u: goto label_29c730;
        case 0x29c734u: goto label_29c734;
        case 0x29c738u: goto label_29c738;
        case 0x29c73cu: goto label_29c73c;
        case 0x29c740u: goto label_29c740;
        case 0x29c744u: goto label_29c744;
        case 0x29c748u: goto label_29c748;
        case 0x29c74cu: goto label_29c74c;
        case 0x29c750u: goto label_29c750;
        case 0x29c754u: goto label_29c754;
        case 0x29c758u: goto label_29c758;
        case 0x29c75cu: goto label_29c75c;
        case 0x29c760u: goto label_29c760;
        case 0x29c764u: goto label_29c764;
        case 0x29c768u: goto label_29c768;
        case 0x29c76cu: goto label_29c76c;
        case 0x29c770u: goto label_29c770;
        case 0x29c774u: goto label_29c774;
        case 0x29c778u: goto label_29c778;
        case 0x29c77cu: goto label_29c77c;
        case 0x29c780u: goto label_29c780;
        case 0x29c784u: goto label_29c784;
        case 0x29c788u: goto label_29c788;
        case 0x29c78cu: goto label_29c78c;
        case 0x29c790u: goto label_29c790;
        case 0x29c794u: goto label_29c794;
        case 0x29c798u: goto label_29c798;
        case 0x29c79cu: goto label_29c79c;
        case 0x29c7a0u: goto label_29c7a0;
        case 0x29c7a4u: goto label_29c7a4;
        case 0x29c7a8u: goto label_29c7a8;
        case 0x29c7acu: goto label_29c7ac;
        case 0x29c7b0u: goto label_29c7b0;
        case 0x29c7b4u: goto label_29c7b4;
        case 0x29c7b8u: goto label_29c7b8;
        case 0x29c7bcu: goto label_29c7bc;
        case 0x29c7c0u: goto label_29c7c0;
        case 0x29c7c4u: goto label_29c7c4;
        case 0x29c7c8u: goto label_29c7c8;
        case 0x29c7ccu: goto label_29c7cc;
        case 0x29c7d0u: goto label_29c7d0;
        case 0x29c7d4u: goto label_29c7d4;
        case 0x29c7d8u: goto label_29c7d8;
        case 0x29c7dcu: goto label_29c7dc;
        case 0x29c7e0u: goto label_29c7e0;
        case 0x29c7e4u: goto label_29c7e4;
        case 0x29c7e8u: goto label_29c7e8;
        case 0x29c7ecu: goto label_29c7ec;
        case 0x29c7f0u: goto label_29c7f0;
        case 0x29c7f4u: goto label_29c7f4;
        case 0x29c7f8u: goto label_29c7f8;
        case 0x29c7fcu: goto label_29c7fc;
        case 0x29c800u: goto label_29c800;
        case 0x29c804u: goto label_29c804;
        case 0x29c808u: goto label_29c808;
        case 0x29c80cu: goto label_29c80c;
        case 0x29c810u: goto label_29c810;
        case 0x29c814u: goto label_29c814;
        case 0x29c818u: goto label_29c818;
        case 0x29c81cu: goto label_29c81c;
        case 0x29c820u: goto label_29c820;
        case 0x29c824u: goto label_29c824;
        case 0x29c828u: goto label_29c828;
        case 0x29c82cu: goto label_29c82c;
        case 0x29c830u: goto label_29c830;
        case 0x29c834u: goto label_29c834;
        case 0x29c838u: goto label_29c838;
        case 0x29c83cu: goto label_29c83c;
        case 0x29c840u: goto label_29c840;
        case 0x29c844u: goto label_29c844;
        case 0x29c848u: goto label_29c848;
        case 0x29c84cu: goto label_29c84c;
        case 0x29c850u: goto label_29c850;
        case 0x29c854u: goto label_29c854;
        case 0x29c858u: goto label_29c858;
        case 0x29c85cu: goto label_29c85c;
        case 0x29c860u: goto label_29c860;
        case 0x29c864u: goto label_29c864;
        case 0x29c868u: goto label_29c868;
        case 0x29c86cu: goto label_29c86c;
        case 0x29c870u: goto label_29c870;
        case 0x29c874u: goto label_29c874;
        case 0x29c878u: goto label_29c878;
        case 0x29c87cu: goto label_29c87c;
        case 0x29c880u: goto label_29c880;
        case 0x29c884u: goto label_29c884;
        case 0x29c888u: goto label_29c888;
        case 0x29c88cu: goto label_29c88c;
        case 0x29c890u: goto label_29c890;
        case 0x29c894u: goto label_29c894;
        case 0x29c898u: goto label_29c898;
        case 0x29c89cu: goto label_29c89c;
        case 0x29c8a0u: goto label_29c8a0;
        case 0x29c8a4u: goto label_29c8a4;
        case 0x29c8a8u: goto label_29c8a8;
        case 0x29c8acu: goto label_29c8ac;
        case 0x29c8b0u: goto label_29c8b0;
        case 0x29c8b4u: goto label_29c8b4;
        case 0x29c8b8u: goto label_29c8b8;
        case 0x29c8bcu: goto label_29c8bc;
        case 0x29c8c0u: goto label_29c8c0;
        case 0x29c8c4u: goto label_29c8c4;
        case 0x29c8c8u: goto label_29c8c8;
        case 0x29c8ccu: goto label_29c8cc;
        case 0x29c8d0u: goto label_29c8d0;
        case 0x29c8d4u: goto label_29c8d4;
        case 0x29c8d8u: goto label_29c8d8;
        case 0x29c8dcu: goto label_29c8dc;
        case 0x29c8e0u: goto label_29c8e0;
        case 0x29c8e4u: goto label_29c8e4;
        case 0x29c8e8u: goto label_29c8e8;
        case 0x29c8ecu: goto label_29c8ec;
        case 0x29c8f0u: goto label_29c8f0;
        case 0x29c8f4u: goto label_29c8f4;
        case 0x29c8f8u: goto label_29c8f8;
        case 0x29c8fcu: goto label_29c8fc;
        case 0x29c900u: goto label_29c900;
        case 0x29c904u: goto label_29c904;
        case 0x29c908u: goto label_29c908;
        case 0x29c90cu: goto label_29c90c;
        default: break;
    }

    ctx->pc = 0x29bc50u;

label_29bc50:
    // 0x29bc50: 0x27bdff10  addiu       $sp, $sp, -0xF0
    ctx->pc = 0x29bc50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967056));
label_29bc54:
    // 0x29bc54: 0x24030005  addiu       $v1, $zero, 0x5
    ctx->pc = 0x29bc54u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_29bc58:
    // 0x29bc58: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x29bc58u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
label_29bc5c:
    // 0x29bc5c: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x29bc5cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
label_29bc60:
    // 0x29bc60: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x29bc60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
label_29bc64:
    // 0x29bc64: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x29bc64u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_29bc68:
    // 0x29bc68: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x29bc68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_29bc6c:
    // 0x29bc6c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x29bc6cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_29bc70:
    // 0x29bc70: 0xe7b50004  swc1        $f21, 0x4($sp)
    ctx->pc = 0x29bc70u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
label_29bc74:
    // 0x29bc74: 0xe7b40000  swc1        $f20, 0x0($sp)
    ctx->pc = 0x29bc74u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
label_29bc78:
    // 0x29bc78: 0x90840002  lbu         $a0, 0x2($a0)
    ctx->pc = 0x29bc78u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 2)));
label_29bc7c:
    // 0x29bc7c: 0x3084000f  andi        $a0, $a0, 0xF
    ctx->pc = 0x29bc7cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)15);
label_29bc80:
    // 0x29bc80: 0x5483004f  bnel        $a0, $v1, . + 4 + (0x4F << 2)
label_29bc84:
    if (ctx->pc == 0x29BC84u) {
        ctx->pc = 0x29BC84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29BC80u;
        // 0x29bc84: 0x24030004  addiu       $v1, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x29BC88u;
        goto label_29bc88;
    }
    ctx->pc = 0x29BC80u;
    {
        const bool branch_taken_0x29bc80 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x29bc80) {
            ctx->pc = 0x29BC84u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x29BC80u;
            // 0x29bc84: 0x24030004  addiu       $v1, $zero, 0x4 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
            ctx->in_delay_slot = false;
            ctx->pc = 0x29BDC0u;
            goto label_29bdc0;
        }
    }
    ctx->pc = 0x29BC88u;
label_29bc88:
    // 0x29bc88: 0x8f8580d8  lw          $a1, -0x7F28($gp)
    ctx->pc = 0x29bc88u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934744)));
label_29bc8c:
    // 0x29bc8c: 0x3c044270  lui         $a0, 0x4270
    ctx->pc = 0x29bc8cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)17008 << 16));
label_29bc90:
    // 0x29bc90: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x29bc90u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
label_29bc94:
    // 0x29bc94: 0x96710000  lhu         $s1, 0x0($s3)
    ctx->pc = 0x29bc94u;
    SET_GPR_ZE32(ctx, 17, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 0)));
label_29bc98:
    // 0x29bc98: 0x907213b0  lbu         $s2, 0x13B0($v1)
    ctx->pc = 0x29bc98u;
    SET_GPR_ZE32(ctx, 18, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 5040)));
label_29bc9c:
    // 0x29bc9c: 0xc6620200  lwc1        $f2, 0x200($s3)
    ctx->pc = 0x29bc9cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 512)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
label_29bca0:
    // 0x29bca0: 0x44840000  mtc1        $a0, $f0
    ctx->pc = 0x29bca0u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_29bca4:
    // 0x29bca4: 0xc4a10000  lwc1        $f1, 0x0($a1)
    ctx->pc = 0x29bca4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_29bca8:
    // 0x29bca8: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x29bca8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
label_29bcac:
    // 0x29bcac: 0x24631370  addiu       $v1, $v1, 0x1370
    ctx->pc = 0x29bcacu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4976));
label_29bcb0:
    // 0x29bcb0: 0x718021  addu        $s0, $v1, $s1
    ctx->pc = 0x29bcb0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 17)));
label_29bcb4:
    // 0x29bcb4: 0x92030000  lbu         $v1, 0x0($s0)
    ctx->pc = 0x29bcb4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
label_29bcb8:
    // 0x29bcb8: 0x46011042  mul.s       $f1, $f2, $f1
    ctx->pc = 0x29bcb8u;
    ctx->f[1] = FPU_MUL_S(ctx->f[2], ctx->f[1]);
label_29bcbc:
    // 0x29bcbc: 0x46000b03  div.s       $f12, $f1, $f0
    ctx->pc = 0x29bcbcu;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[12] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
label_29bcc0:
    // 0x29bcc0: 0x0  nop
    ctx->pc = 0x29bcc0u;
    // NOP
label_29bcc4:
    // 0x29bcc4: 0x0  nop
    ctx->pc = 0x29bcc4u;
    // NOP
label_29bcc8:
    // 0x29bcc8: 0x10720017  beq         $v1, $s2, . + 4 + (0x17 << 2)
label_29bccc:
    if (ctx->pc == 0x29BCCCu) {
        ctx->pc = 0x29BCD0u;
        goto label_29bcd0;
    }
    ctx->pc = 0x29BCC8u;
    {
        const bool branch_taken_0x29bcc8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 18));
        if (branch_taken_0x29bcc8) {
            ctx->pc = 0x29BD28u;
            goto label_29bd28;
        }
    }
    ctx->pc = 0x29BCD0u;
label_29bcd0:
    // 0x29bcd0: 0x112080  sll         $a0, $s1, 2
    ctx->pc = 0x29bcd0u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
label_29bcd4:
    // 0x29bcd4: 0x3c030039  lui         $v1, 0x39
    ctx->pc = 0x29bcd4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)57 << 16));
label_29bcd8:
    // 0x29bcd8: 0x912021  addu        $a0, $a0, $s1
    ctx->pc = 0x29bcd8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 17)));
label_29bcdc:
    // 0x29bcdc: 0x2463e680  addiu       $v1, $v1, -0x1980
    ctx->pc = 0x29bcdcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294960768));
label_29bce0:
    // 0x29bce0: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x29bce0u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_29bce4:
    // 0x29bce4: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x29bce4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_29bce8:
    // 0x29bce8: 0x8c690000  lw          $t1, 0x0($v1)
    ctx->pc = 0x29bce8u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_29bcec:
    // 0x29bcec: 0x11200020  beqz        $t1, . + 4 + (0x20 << 2)
label_29bcf0:
    if (ctx->pc == 0x29BCF0u) {
        ctx->pc = 0x29BCF4u;
        goto label_29bcf4;
    }
    ctx->pc = 0x29BCECu;
    {
        const bool branch_taken_0x29bcec = (GPR_U64(ctx, 9) == GPR_U64(ctx, 0));
        if (branch_taken_0x29bcec) {
            ctx->pc = 0x29BD70u;
            goto label_29bd70;
        }
    }
    ctx->pc = 0x29BCF4u;
label_29bcf4:
    // 0x29bcf4: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x29bcf4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
label_29bcf8:
    // 0x29bcf8: 0x111900  sll         $v1, $s1, 4
    ctx->pc = 0x29bcf8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 17), 4));
label_29bcfc:
    // 0x29bcfc: 0x244210c0  addiu       $v0, $v0, 0x10C0
    ctx->pc = 0x29bcfcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4288));
label_29bd00:
    // 0x29bd00: 0x26650060  addiu       $a1, $s3, 0x60
    ctx->pc = 0x29bd00u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), 96));
label_29bd04:
    // 0x29bd04: 0x432021  addu        $a0, $v0, $v1
    ctx->pc = 0x29bd04u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_29bd08:
    // 0x29bd08: 0x26660070  addiu       $a2, $s3, 0x70
    ctx->pc = 0x29bd08u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 19), 112));
label_29bd0c:
    // 0x29bd0c: 0x3c02c000  lui         $v0, 0xC000
    ctx->pc = 0x29bd0cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49152 << 16));
label_29bd10:
    // 0x29bd10: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x29bd10u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_29bd14:
    // 0x29bd14: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x29bd14u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
label_29bd18:
    // 0x29bd18: 0x120f809  jalr        $t1
label_29bd1c:
    if (ctx->pc == 0x29BD1Cu) {
        ctx->pc = 0x29BD1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29BD18u;
        // 0x29bd1c: 0x240402d  daddu       $t0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x29BD20u;
        goto label_29bd20;
    }
    ctx->pc = 0x29BD18u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 9);
        SET_GPR_U32(ctx, 31, 0x29BD20u);
        ctx->pc = 0x29BD1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29BD18u;
        // 0x29bd1c: 0x240402d  daddu       $t0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x29BD18u, 0x29BD20u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x29BD20u;
label_29bd20:
    // 0x29bd20: 0x10000013  b           . + 4 + (0x13 << 2)
label_29bd24:
    if (ctx->pc == 0x29BD24u) {
        ctx->pc = 0x29BD28u;
        goto label_29bd28;
    }
    ctx->pc = 0x29BD20u;
    {
        const bool branch_taken_0x29bd20 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x29bd20) {
            ctx->pc = 0x29BD70u;
            goto label_29bd70;
        }
    }
    ctx->pc = 0x29BD28u;
label_29bd28:
    // 0x29bd28: 0x112080  sll         $a0, $s1, 2
    ctx->pc = 0x29bd28u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
label_29bd2c:
    // 0x29bd2c: 0x3c030039  lui         $v1, 0x39
    ctx->pc = 0x29bd2cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)57 << 16));
label_29bd30:
    // 0x29bd30: 0x912021  addu        $a0, $a0, $s1
    ctx->pc = 0x29bd30u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 17)));
label_29bd34:
    // 0x29bd34: 0x2463e680  addiu       $v1, $v1, -0x1980
    ctx->pc = 0x29bd34u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294960768));
label_29bd38:
    // 0x29bd38: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x29bd38u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_29bd3c:
    // 0x29bd3c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x29bd3cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_29bd40:
    // 0x29bd40: 0x8c690000  lw          $t1, 0x0($v1)
    ctx->pc = 0x29bd40u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_29bd44:
    // 0x29bd44: 0x1120000a  beqz        $t1, . + 4 + (0xA << 2)
label_29bd48:
    if (ctx->pc == 0x29BD48u) {
        ctx->pc = 0x29BD4Cu;
        goto label_29bd4c;
    }
    ctx->pc = 0x29BD44u;
    {
        const bool branch_taken_0x29bd44 = (GPR_U64(ctx, 9) == GPR_U64(ctx, 0));
        if (branch_taken_0x29bd44) {
            ctx->pc = 0x29BD70u;
            goto label_29bd70;
        }
    }
    ctx->pc = 0x29BD4Cu;
label_29bd4c:
    // 0x29bd4c: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x29bd4cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
label_29bd50:
    // 0x29bd50: 0x111900  sll         $v1, $s1, 4
    ctx->pc = 0x29bd50u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 17), 4));
label_29bd54:
    // 0x29bd54: 0x244210c0  addiu       $v0, $v0, 0x10C0
    ctx->pc = 0x29bd54u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4288));
label_29bd58:
    // 0x29bd58: 0x26650060  addiu       $a1, $s3, 0x60
    ctx->pc = 0x29bd58u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), 96));
label_29bd5c:
    // 0x29bd5c: 0x432021  addu        $a0, $v0, $v1
    ctx->pc = 0x29bd5cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_29bd60:
    // 0x29bd60: 0x26660070  addiu       $a2, $s3, 0x70
    ctx->pc = 0x29bd60u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 19), 112));
label_29bd64:
    // 0x29bd64: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x29bd64u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_29bd68:
    // 0x29bd68: 0x120f809  jalr        $t1
label_29bd6c:
    if (ctx->pc == 0x29BD6Cu) {
        ctx->pc = 0x29BD6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29BD68u;
        // 0x29bd6c: 0x240402d  daddu       $t0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x29BD70u;
        goto label_29bd70;
    }
    ctx->pc = 0x29BD68u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 9);
        SET_GPR_U32(ctx, 31, 0x29BD70u);
        ctx->pc = 0x29BD6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29BD68u;
        // 0x29bd6c: 0x240402d  daddu       $t0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x29BD68u, 0x29BD70u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x29BD70u;
label_29bd70:
    // 0x29bd70: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x29bd70u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
label_29bd74:
    // 0x29bd74: 0x112100  sll         $a0, $s1, 4
    ctx->pc = 0x29bd74u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 17), 4));
label_29bd78:
    // 0x29bd78: 0x246310c0  addiu       $v1, $v1, 0x10C0
    ctx->pc = 0x29bd78u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4288));
label_29bd7c:
    // 0x29bd7c: 0xa2120000  sb          $s2, 0x0($s0)
    ctx->pc = 0x29bd7cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 18));
label_29bd80:
    // 0x29bd80: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x29bd80u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_29bd84:
    // 0x29bd84: 0x3c06005c  lui         $a2, 0x5C
    ctx->pc = 0x29bd84u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)92 << 16));
label_29bd88:
    // 0x29bd88: 0x78670000  lq          $a3, 0x0($v1)
    ctx->pc = 0x29bd88u;
    SET_GPR_VEC(ctx, 7, READ128(ADD32(GPR_U32(ctx, 3), 0)));
label_29bd8c:
    // 0x29bd8c: 0x3c05005c  lui         $a1, 0x5C
    ctx->pc = 0x29bd8cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)92 << 16));
label_29bd90:
    // 0x29bd90: 0x3c04005c  lui         $a0, 0x5C
    ctx->pc = 0x29bd90u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)92 << 16));
label_29bd94:
    // 0x29bd94: 0x7e670050  sq          $a3, 0x50($s3)
    ctx->pc = 0x29bd94u;
    WRITE128(ADD32(GPR_U32(ctx, 19), 80), GPR_VEC(ctx, 7));
label_29bd98:
    // 0x29bd98: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x29bd98u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
label_29bd9c:
    // 0x29bd9c: 0x7a670010  lq          $a3, 0x10($s3)
    ctx->pc = 0x29bd9cu;
    SET_GPR_VEC(ctx, 7, READ128(ADD32(GPR_U32(ctx, 19), 16)));
label_29bda0:
    // 0x29bda0: 0x7cc71d00  sq          $a3, 0x1D00($a2)
    ctx->pc = 0x29bda0u;
    WRITE128(ADD32(GPR_U32(ctx, 6), 7424), GPR_VEC(ctx, 7));
label_29bda4:
    // 0x29bda4: 0x7a660050  lq          $a2, 0x50($s3)
    ctx->pc = 0x29bda4u;
    SET_GPR_VEC(ctx, 6, READ128(ADD32(GPR_U32(ctx, 19), 80)));
label_29bda8:
    // 0x29bda8: 0x7ca61d10  sq          $a2, 0x1D10($a1)
    ctx->pc = 0x29bda8u;
    WRITE128(ADD32(GPR_U32(ctx, 5), 7440), GPR_VEC(ctx, 6));
label_29bdac:
    // 0x29bdac: 0xc6600090  lwc1        $f0, 0x90($s3)
    ctx->pc = 0x29bdacu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 144)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_29bdb0:
    // 0x29bdb0: 0xe4801d24  swc1        $f0, 0x1D24($a0)
    ctx->pc = 0x29bdb0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 7460), bits); }
label_29bdb4:
    // 0x29bdb4: 0xc66000c4  lwc1        $f0, 0xC4($s3)
    ctx->pc = 0x29bdb4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 196)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_29bdb8:
    // 0x29bdb8: 0x10000218  b           . + 4 + (0x218 << 2)
label_29bdbc:
    if (ctx->pc == 0x29BDBCu) {
        ctx->pc = 0x29BDBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29BDB8u;
        // 0x29bdbc: 0xe4601d20  swc1        $f0, 0x1D20($v1) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 7456), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = 0x29BDC0u;
        goto label_29bdc0;
    }
    ctx->pc = 0x29BDB8u;
    {
        const bool branch_taken_0x29bdb8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x29BDBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29BDB8u;
        // 0x29bdbc: 0xe4601d20  swc1        $f0, 0x1D20($v1) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 7456), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x29bdb8) {
            ctx->pc = 0x29C61Cu;
            goto label_29c61c;
        }
    }
    ctx->pc = 0x29BDC0u;
label_29bdc0:
    // 0x29bdc0: 0x5083000c  beql        $a0, $v1, . + 4 + (0xC << 2)
label_29bdc4:
    if (ctx->pc == 0x29BDC4u) {
        ctx->pc = 0x29BDC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29BDC0u;
        // 0x29bdc4: 0x92650234  lbu         $a1, 0x234($s3) (Delay Slot)
        SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 564)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x29BDC8u;
        goto label_29bdc8;
    }
    ctx->pc = 0x29BDC0u;
    {
        const bool branch_taken_0x29bdc0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x29bdc0) {
            ctx->pc = 0x29BDC4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x29BDC0u;
            // 0x29bdc4: 0x92650234  lbu         $a1, 0x234($s3) (Delay Slot)
            SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 564)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x29BDF4u;
            goto label_29bdf4;
        }
    }
    ctx->pc = 0x29BDC8u;
label_29bdc8:
    // 0x29bdc8: 0x92650234  lbu         $a1, 0x234($s3)
    ctx->pc = 0x29bdc8u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 564)));
label_29bdcc:
    // 0x29bdcc: 0xc6610208  lwc1        $f1, 0x208($s3)
    ctx->pc = 0x29bdccu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 520)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_29bdd0:
    // 0x29bdd0: 0xc6600204  lwc1        $f0, 0x204($s3)
    ctx->pc = 0x29bdd0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 516)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_29bdd4:
    // 0x29bdd4: 0x51880  sll         $v1, $a1, 2
    ctx->pc = 0x29bdd4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
label_29bdd8:
    // 0x29bdd8: 0x731821  addu        $v1, $v1, $s3
    ctx->pc = 0x29bdd8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 19)));
label_29bddc:
    // 0x29bddc: 0xc462021c  lwc1        $f2, 0x21C($v1)
    ctx->pc = 0x29bddcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 540)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
label_29bde0:
    // 0x29bde0: 0x46011043  div.s       $f1, $f2, $f1
    ctx->pc = 0x29bde0u;
    { if (ctx->f[1] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = FPU_DIV_S(ctx->f[2], ctx->f[1]); }
label_29bde4:
    // 0x29bde4: 0x0  nop
    ctx->pc = 0x29bde4u;
    // NOP
label_29bde8:
    // 0x29bde8: 0x0  nop
    ctx->pc = 0x29bde8u;
    // NOP
label_29bdec:
    // 0x29bdec: 0x10000008  b           . + 4 + (0x8 << 2)
label_29bdf0:
    if (ctx->pc == 0x29BDF0u) {
        ctx->pc = 0x29BDF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29BDECu;
        // 0x29bdf0: 0x46010502  mul.s       $f20, $f0, $f1 (Delay Slot)
        ctx->f[20] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
        ctx->in_delay_slot = false;
        ctx->pc = 0x29BDF4u;
        goto label_29bdf4;
    }
    ctx->pc = 0x29BDECu;
    {
        const bool branch_taken_0x29bdec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x29BDF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29BDECu;
        // 0x29bdf0: 0x46010502  mul.s       $f20, $f0, $f1 (Delay Slot)
        ctx->f[20] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x29bdec) {
            ctx->pc = 0x29BE10u;
            goto label_29be10;
        }
    }
    ctx->pc = 0x29BDF4u;
label_29bdf4:
    // 0x29bdf4: 0xc6600204  lwc1        $f0, 0x204($s3)
    ctx->pc = 0x29bdf4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 516)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_29bdf8:
    // 0x29bdf8: 0x51880  sll         $v1, $a1, 2
    ctx->pc = 0x29bdf8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
label_29bdfc:
    // 0x29bdfc: 0x731821  addu        $v1, $v1, $s3
    ctx->pc = 0x29bdfcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 19)));
label_29be00:
    // 0x29be00: 0xc474021c  lwc1        $f20, 0x21C($v1)
    ctx->pc = 0x29be00u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 540)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
label_29be04:
    // 0x29be04: 0x46140036  c.le.s      $f0, $f20
    ctx->pc = 0x29be04u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_29be08:
    // 0x29be08: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
label_29be0c:
    if (ctx->pc == 0x29BE0Cu) {
        ctx->pc = 0x29BE0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29BE08u;
        // 0x29be0c: 0x46000506  mov.s       $f20, $f0 (Delay Slot)
        ctx->f[20] = FPU_MOV_S(ctx->f[0]);
        ctx->in_delay_slot = false;
        ctx->pc = 0x29BE10u;
        goto label_29be10;
    }
    ctx->pc = 0x29BE08u;
    {
        const bool branch_taken_0x29be08 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x29be08) {
            ctx->pc = 0x29BE0Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x29BE08u;
            // 0x29be0c: 0x46000506  mov.s       $f20, $f0 (Delay Slot)
            ctx->f[20] = FPU_MOV_S(ctx->f[0]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x29BE10u;
            goto label_29be10;
        }
    }
    ctx->pc = 0x29BE10u;
label_29be10:
    // 0x29be10: 0x92640235  lbu         $a0, 0x235($s3)
    ctx->pc = 0x29be10u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 565)));
label_29be14:
    // 0x29be14: 0x10800006  beqz        $a0, . + 4 + (0x6 << 2)
label_29be18:
    if (ctx->pc == 0x29BE18u) {
        ctx->pc = 0x29BE1Cu;
        goto label_29be1c;
    }
    ctx->pc = 0x29BE14u;
    {
        const bool branch_taken_0x29be14 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x29be14) {
            ctx->pc = 0x29BE30u;
            goto label_29be30;
        }
    }
    ctx->pc = 0x29BE1Cu;
label_29be1c:
    // 0x29be1c: 0x308300ff  andi        $v1, $a0, 0xFF
    ctx->pc = 0x29be1cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
label_29be20:
    // 0x29be20: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x29be20u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_29be24:
    // 0x29be24: 0x731821  addu        $v1, $v1, $s3
    ctx->pc = 0x29be24u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 19)));
label_29be28:
    // 0x29be28: 0x10000002  b           . + 4 + (0x2 << 2)
label_29be2c:
    if (ctx->pc == 0x29BE2Cu) {
        ctx->pc = 0x29BE2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29BE28u;
        // 0x29be2c: 0xc475021c  lwc1        $f21, 0x21C($v1) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 540)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
        ctx->in_delay_slot = false;
        ctx->pc = 0x29BE30u;
        goto label_29be30;
    }
    ctx->pc = 0x29BE28u;
    {
        const bool branch_taken_0x29be28 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x29BE2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29BE28u;
        // 0x29be2c: 0xc475021c  lwc1        $f21, 0x21C($v1) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 540)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x29be28) {
            ctx->pc = 0x29BE34u;
            goto label_29be34;
        }
    }
    ctx->pc = 0x29BE30u;
label_29be30:
    // 0x29be30: 0x4480a800  mtc1        $zero, $f21
    ctx->pc = 0x29be30u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[21], &bits, sizeof(bits)); }
label_29be34:
    // 0x29be34: 0x308400ff  andi        $a0, $a0, 0xFF
    ctx->pc = 0x29be34u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
label_29be38:
    // 0x29be38: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x29be38u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_29be3c:
    // 0x29be3c: 0x731821  addu        $v1, $v1, $s3
    ctx->pc = 0x29be3cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 19)));
label_29be40:
    // 0x29be40: 0x4615a034  c.lt.s      $f20, $f21
    ctx->pc = 0x29be40u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[21])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_29be44:
    // 0x29be44: 0x45000016  bc1f        . + 4 + (0x16 << 2)
label_29be48:
    if (ctx->pc == 0x29BE48u) {
        ctx->pc = 0x29BE48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29BE44u;
        // 0x29be48: 0xc4600220  lwc1        $f0, 0x220($v1) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 544)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        ctx->pc = 0x29BE4Cu;
        goto label_29be4c;
    }
    ctx->pc = 0x29BE44u;
    {
        const bool branch_taken_0x29be44 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x29BE48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29BE44u;
        // 0x29be48: 0xc4600220  lwc1        $f0, 0x220($v1) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 544)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x29be44) {
            ctx->pc = 0x29BEA0u;
            goto label_29bea0;
        }
    }
    ctx->pc = 0x29BE4Cu;
label_29be4c:
    // 0x29be4c: 0x2483ffff  addiu       $v1, $a0, -0x1
    ctx->pc = 0x29be4cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
label_29be50:
    // 0x29be50: 0x31080  sll         $v0, $v1, 2
    ctx->pc = 0x29be50u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_29be54:
    // 0x29be54: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x29be54u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_29be58:
    // 0x29be58: 0x2621021  addu        $v0, $s3, $v0
    ctx->pc = 0x29be58u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 2)));
label_29be5c:
    // 0x29be5c: 0x50600002  beql        $v1, $zero, . + 4 + (0x2 << 2)
label_29be60:
    if (ctx->pc == 0x29BE60u) {
        ctx->pc = 0x29BE60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29BE5Cu;
        // 0x29be60: 0x46000546  mov.s       $f21, $f0 (Delay Slot)
        ctx->f[21] = FPU_MOV_S(ctx->f[0]);
        ctx->in_delay_slot = false;
        ctx->pc = 0x29BE64u;
        goto label_29be64;
    }
    ctx->pc = 0x29BE5Cu;
    {
        const bool branch_taken_0x29be5c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x29be5c) {
            ctx->pc = 0x29BE60u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x29BE5Cu;
            // 0x29be60: 0x46000546  mov.s       $f21, $f0 (Delay Slot)
            ctx->f[21] = FPU_MOV_S(ctx->f[0]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x29BE68u;
            goto label_29be68;
        }
    }
    ctx->pc = 0x29BE64u;
label_29be64:
    // 0x29be64: 0xc455021c  lwc1        $f21, 0x21C($v0)
    ctx->pc = 0x29be64u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 540)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
label_29be68:
    // 0x29be68: 0x4615a034  c.lt.s      $f20, $f21
    ctx->pc = 0x29be68u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[21])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_29be6c:
    // 0x29be6c: 0x45020004  bc1fl       . + 4 + (0x4 << 2)
label_29be70:
    if (ctx->pc == 0x29BE70u) {
        ctx->pc = 0x29BE70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29BE6Cu;
        // 0x29be70: 0xa2630235  sb          $v1, 0x235($s3) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 19), 565), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x29BE74u;
        goto label_29be74;
    }
    ctx->pc = 0x29BE6Cu;
    {
        const bool branch_taken_0x29be6c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x29be6c) {
            ctx->pc = 0x29BE70u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x29BE6Cu;
            // 0x29be70: 0xa2630235  sb          $v1, 0x235($s3) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 19), 565), (uint8_t)GPR_U32(ctx, 3));
            ctx->in_delay_slot = false;
            ctx->pc = 0x29BE80u;
            goto label_29be80;
        }
    }
    ctx->pc = 0x29BE74u;
label_29be74:
    // 0x29be74: 0x2442fffc  addiu       $v0, $v0, -0x4
    ctx->pc = 0x29be74u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967292));
label_29be78:
    // 0x29be78: 0x1000fff8  b           . + 4 + (-0x8 << 2)
label_29be7c:
    if (ctx->pc == 0x29BE7Cu) {
        ctx->pc = 0x29BE7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29BE78u;
        // 0x29be7c: 0x2463ffff  addiu       $v1, $v1, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x29BE80u;
        goto label_29be80;
    }
    ctx->pc = 0x29BE78u;
    {
        const bool branch_taken_0x29be78 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x29BE7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29BE78u;
        // 0x29be7c: 0x2463ffff  addiu       $v1, $v1, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29be78) {
            ctx->pc = 0x29BE5Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_29be5c;
        }
    }
    ctx->pc = 0x29BE80u;
label_29be80:
    // 0x29be80: 0x92620235  lbu         $v0, 0x235($s3)
    ctx->pc = 0x29be80u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 565)));
label_29be84:
    // 0x29be84: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x29be84u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_29be88:
    // 0x29be88: 0x531021  addu        $v0, $v0, $s3
    ctx->pc = 0x29be88u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 19)));
label_29be8c:
    // 0x29be8c: 0x8c45020c  lw          $a1, 0x20C($v0)
    ctx->pc = 0x29be8cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 524)));
label_29be90:
    // 0x29be90: 0xc0a73b0  jal         func_29CEC0
label_29be94:
    if (ctx->pc == 0x29BE94u) {
        ctx->pc = 0x29BE94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29BE90u;
        // 0x29be94: 0x92640002  lbu         $a0, 0x2($s3) (Delay Slot)
        SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 2)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x29BE98u;
        goto label_29be98;
    }
    ctx->pc = 0x29BE90u;
    SET_GPR_U32(ctx, 31, 0x29BE98u);
    ctx->pc = 0x29BE94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29BE90u;
    // 0x29be94: 0x92640002  lbu         $a0, 0x2($s3) (Delay Slot)
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x29CEC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x29CEC0u, 0x29BE90u, 0x29BE98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29BE98u;
label_29be98:
    // 0x29be98: 0x1000001c  b           . + 4 + (0x1C << 2)
label_29be9c:
    if (ctx->pc == 0x29BE9Cu) {
        ctx->pc = 0x29BE9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29BE98u;
        // 0x29be9c: 0x92650235  lbu         $a1, 0x235($s3) (Delay Slot)
        SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 565)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x29BEA0u;
        goto label_29bea0;
    }
    ctx->pc = 0x29BE98u;
    {
        const bool branch_taken_0x29be98 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x29BE9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29BE98u;
        // 0x29be9c: 0x92650235  lbu         $a1, 0x235($s3) (Delay Slot)
        SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 565)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29be98) {
            ctx->pc = 0x29BF0Cu;
            goto label_29bf0c;
        }
    }
    ctx->pc = 0x29BEA0u;
label_29bea0:
    // 0x29bea0: 0x46140034  c.lt.s      $f0, $f20
    ctx->pc = 0x29bea0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_29bea4:
    // 0x29bea4: 0x45000018  bc1f        . + 4 + (0x18 << 2)
label_29bea8:
    if (ctx->pc == 0x29BEA8u) {
        ctx->pc = 0x29BEACu;
        goto label_29beac;
    }
    ctx->pc = 0x29BEA4u;
    {
        const bool branch_taken_0x29bea4 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x29bea4) {
            ctx->pc = 0x29BF08u;
            goto label_29bf08;
        }
    }
    ctx->pc = 0x29BEACu;
label_29beac:
    // 0x29beac: 0x24830001  addiu       $v1, $a0, 0x1
    ctx->pc = 0x29beacu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
label_29beb0:
    // 0x29beb0: 0x65082a  slt         $at, $v1, $a1
    ctx->pc = 0x29beb0u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
label_29beb4:
    // 0x29beb4: 0x1020000c  beqz        $at, . + 4 + (0xC << 2)
label_29beb8:
    if (ctx->pc == 0x29BEB8u) {
        ctx->pc = 0x29BEBCu;
        goto label_29bebc;
    }
    ctx->pc = 0x29BEB4u;
    {
        const bool branch_taken_0x29beb4 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x29beb4) {
            ctx->pc = 0x29BEE8u;
            goto label_29bee8;
        }
    }
    ctx->pc = 0x29BEBCu;
label_29bebc:
    // 0x29bebc: 0x31080  sll         $v0, $v1, 2
    ctx->pc = 0x29bebcu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_29bec0:
    // 0x29bec0: 0x2622021  addu        $a0, $s3, $v0
    ctx->pc = 0x29bec0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 2)));
label_29bec4:
    // 0x29bec4: 0xc4800220  lwc1        $f0, 0x220($a0)
    ctx->pc = 0x29bec4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 544)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_29bec8:
    // 0x29bec8: 0x4600a036  c.le.s      $f20, $f0
    ctx->pc = 0x29bec8u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_29becc:
    // 0x29becc: 0x45010006  bc1t        . + 4 + (0x6 << 2)
label_29bed0:
    if (ctx->pc == 0x29BED0u) {
        ctx->pc = 0x29BED4u;
        goto label_29bed4;
    }
    ctx->pc = 0x29BECCu;
    {
        const bool branch_taken_0x29becc = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x29becc) {
            ctx->pc = 0x29BEE8u;
            goto label_29bee8;
        }
    }
    ctx->pc = 0x29BED4u;
label_29bed4:
    // 0x29bed4: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x29bed4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
label_29bed8:
    // 0x29bed8: 0x65102a  slt         $v0, $v1, $a1
    ctx->pc = 0x29bed8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
label_29bedc:
    // 0x29bedc: 0x1440fff9  bnez        $v0, . + 4 + (-0x7 << 2)
label_29bee0:
    if (ctx->pc == 0x29BEE0u) {
        ctx->pc = 0x29BEE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29BEDCu;
        // 0x29bee0: 0x24840004  addiu       $a0, $a0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x29BEE4u;
        goto label_29bee4;
    }
    ctx->pc = 0x29BEDCu;
    {
        const bool branch_taken_0x29bedc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x29BEE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29BEDCu;
        // 0x29bee0: 0x24840004  addiu       $a0, $a0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29bedc) {
            ctx->pc = 0x29BEC4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_29bec4;
        }
    }
    ctx->pc = 0x29BEE4u;
label_29bee4:
    // 0x29bee4: 0x0  nop
    ctx->pc = 0x29bee4u;
    // NOP
label_29bee8:
    // 0x29bee8: 0xa2630235  sb          $v1, 0x235($s3)
    ctx->pc = 0x29bee8u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 565), (uint8_t)GPR_U32(ctx, 3));
label_29beec:
    // 0x29beec: 0x92620235  lbu         $v0, 0x235($s3)
    ctx->pc = 0x29beecu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 565)));
label_29bef0:
    // 0x29bef0: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x29bef0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_29bef4:
    // 0x29bef4: 0x531021  addu        $v0, $v0, $s3
    ctx->pc = 0x29bef4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 19)));
label_29bef8:
    // 0x29bef8: 0xc455021c  lwc1        $f21, 0x21C($v0)
    ctx->pc = 0x29bef8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 540)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
label_29befc:
    // 0x29befc: 0x8c45020c  lw          $a1, 0x20C($v0)
    ctx->pc = 0x29befcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 524)));
label_29bf00:
    // 0x29bf00: 0xc0a73b0  jal         func_29CEC0
label_29bf04:
    if (ctx->pc == 0x29BF04u) {
        ctx->pc = 0x29BF04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29BF00u;
        // 0x29bf04: 0x92640002  lbu         $a0, 0x2($s3) (Delay Slot)
        SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 2)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x29BF08u;
        goto label_29bf08;
    }
    ctx->pc = 0x29BF00u;
    SET_GPR_U32(ctx, 31, 0x29BF08u);
    ctx->pc = 0x29BF04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29BF00u;
    // 0x29bf04: 0x92640002  lbu         $a0, 0x2($s3) (Delay Slot)
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x29CEC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x29CEC0u, 0x29BF00u, 0x29BF08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29BF08u;
label_29bf08:
    // 0x29bf08: 0x92650235  lbu         $a1, 0x235($s3)
    ctx->pc = 0x29bf08u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 565)));
label_29bf0c:
    // 0x29bf0c: 0x4615a501  sub.s       $f20, $f20, $f21
    ctx->pc = 0x29bf0cu;
    ctx->f[20] = FPU_SUB_S(ctx->f[20], ctx->f[21]);
label_29bf10:
    // 0x29bf10: 0x92640002  lbu         $a0, 0x2($s3)
    ctx->pc = 0x29bf10u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 2)));
label_29bf14:
    // 0x29bf14: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x29bf14u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_29bf18:
    // 0x29bf18: 0x52880  sll         $a1, $a1, 2
    ctx->pc = 0x29bf18u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
label_29bf1c:
    // 0x29bf1c: 0xb32821  addu        $a1, $a1, $s3
    ctx->pc = 0x29bf1cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 19)));
label_29bf20:
    // 0x29bf20: 0x3084000f  andi        $a0, $a0, 0xF
    ctx->pc = 0x29bf20u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)15);
label_29bf24:
    // 0x29bf24: 0xc4a00220  lwc1        $f0, 0x220($a1)
    ctx->pc = 0x29bf24u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 544)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_29bf28:
    // 0x29bf28: 0x1083016c  beq         $a0, $v1, . + 4 + (0x16C << 2)
label_29bf2c:
    if (ctx->pc == 0x29BF2Cu) {
        ctx->pc = 0x29BF2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29BF28u;
        // 0x29bf2c: 0x461500c1  sub.s       $f3, $f0, $f21 (Delay Slot)
        ctx->f[3] = FPU_SUB_S(ctx->f[0], ctx->f[21]);
        ctx->in_delay_slot = false;
        ctx->pc = 0x29BF30u;
        goto label_29bf30;
    }
    ctx->pc = 0x29BF28u;
    {
        const bool branch_taken_0x29bf28 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        ctx->pc = 0x29BF2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29BF28u;
        // 0x29bf2c: 0x461500c1  sub.s       $f3, $f0, $f21 (Delay Slot)
        ctx->f[3] = FPU_SUB_S(ctx->f[0], ctx->f[21]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x29bf28) {
            ctx->pc = 0x29C4DCu;
            goto label_29c4dc;
        }
    }
    ctx->pc = 0x29BF30u;
label_29bf30:
    // 0x29bf30: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x29bf30u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_29bf34:
    // 0x29bf34: 0x1083008f  beq         $a0, $v1, . + 4 + (0x8F << 2)
label_29bf38:
    if (ctx->pc == 0x29BF38u) {
        ctx->pc = 0x29BF3Cu;
        goto label_29bf3c;
    }
    ctx->pc = 0x29BF34u;
    {
        const bool branch_taken_0x29bf34 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x29bf34) {
            ctx->pc = 0x29C174u;
            goto label_29c174;
        }
    }
    ctx->pc = 0x29BF3Cu;
label_29bf3c:
    // 0x29bf3c: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x29bf3cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_29bf40:
    // 0x29bf40: 0x1083008c  beq         $a0, $v1, . + 4 + (0x8C << 2)
label_29bf44:
    if (ctx->pc == 0x29BF44u) {
        ctx->pc = 0x29BF48u;
        goto label_29bf48;
    }
    ctx->pc = 0x29BF40u;
    {
        const bool branch_taken_0x29bf40 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x29bf40) {
            ctx->pc = 0x29C174u;
            goto label_29c174;
        }
    }
    ctx->pc = 0x29BF48u;
label_29bf48:
    // 0x29bf48: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x29bf48u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_29bf4c:
    // 0x29bf4c: 0x50830018  beql        $a0, $v1, . + 4 + (0x18 << 2)
label_29bf50:
    if (ctx->pc == 0x29BF50u) {
        ctx->pc = 0x29BF50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29BF4Cu;
        // 0x29bf50: 0x92630005  lbu         $v1, 0x5($s3) (Delay Slot)
        SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 5)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x29BF54u;
        goto label_29bf54;
    }
    ctx->pc = 0x29BF4Cu;
    {
        const bool branch_taken_0x29bf4c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x29bf4c) {
            ctx->pc = 0x29BF50u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x29BF4Cu;
            // 0x29bf50: 0x92630005  lbu         $v1, 0x5($s3) (Delay Slot)
            SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 5)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x29BFB0u;
            goto label_29bfb0;
        }
    }
    ctx->pc = 0x29BF54u;
label_29bf54:
    // 0x29bf54: 0x7a670010  lq          $a3, 0x10($s3)
    ctx->pc = 0x29bf54u;
    SET_GPR_VEC(ctx, 7, READ128(ADD32(GPR_U32(ctx, 19), 16)));
label_29bf58:
    // 0x29bf58: 0x3c06005c  lui         $a2, 0x5C
    ctx->pc = 0x29bf58u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)92 << 16));
label_29bf5c:
    // 0x29bf5c: 0x3c05005c  lui         $a1, 0x5C
    ctx->pc = 0x29bf5cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)92 << 16));
label_29bf60:
    // 0x29bf60: 0x3c04005c  lui         $a0, 0x5C
    ctx->pc = 0x29bf60u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)92 << 16));
label_29bf64:
    // 0x29bf64: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x29bf64u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
label_29bf68:
    // 0x29bf68: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x29bf68u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_29bf6c:
    // 0x29bf6c: 0x7cc71d00  sq          $a3, 0x1D00($a2)
    ctx->pc = 0x29bf6cu;
    WRITE128(ADD32(GPR_U32(ctx, 6), 7424), GPR_VEC(ctx, 7));
label_29bf70:
    // 0x29bf70: 0x7a660050  lq          $a2, 0x50($s3)
    ctx->pc = 0x29bf70u;
    SET_GPR_VEC(ctx, 6, READ128(ADD32(GPR_U32(ctx, 19), 80)));
label_29bf74:
    // 0x29bf74: 0x7ca61d10  sq          $a2, 0x1D10($a1)
    ctx->pc = 0x29bf74u;
    WRITE128(ADD32(GPR_U32(ctx, 5), 7440), GPR_VEC(ctx, 6));
label_29bf78:
    // 0x29bf78: 0xc6610090  lwc1        $f1, 0x90($s3)
    ctx->pc = 0x29bf78u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 144)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_29bf7c:
    // 0x29bf7c: 0xe4811d24  swc1        $f1, 0x1D24($a0)
    ctx->pc = 0x29bf7cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 7460), bits); }
label_29bf80:
    // 0x29bf80: 0xc66100c4  lwc1        $f1, 0xC4($s3)
    ctx->pc = 0x29bf80u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 196)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_29bf84:
    // 0x29bf84: 0xe4611d20  swc1        $f1, 0x1D20($v1)
    ctx->pc = 0x29bf84u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 7456), bits); }
label_29bf88:
    // 0x29bf88: 0xc66100c0  lwc1        $f1, 0xC0($s3)
    ctx->pc = 0x29bf88u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 192)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_29bf8c:
    // 0x29bf8c: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x29bf8cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_29bf90:
    // 0x29bf90: 0x45010182  bc1t        . + 4 + (0x182 << 2)
label_29bf94:
    if (ctx->pc == 0x29BF94u) {
        ctx->pc = 0x29BF98u;
        goto label_29bf98;
    }
    ctx->pc = 0x29BF90u;
    {
        const bool branch_taken_0x29bf90 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x29bf90) {
            ctx->pc = 0x29C59Cu;
            goto label_29c59c;
        }
    }
    ctx->pc = 0x29BF98u;
label_29bf98:
    // 0x29bf98: 0x3c04005c  lui         $a0, 0x5C
    ctx->pc = 0x29bf98u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)92 << 16));
label_29bf9c:
    // 0x29bf9c: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x29bf9cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
label_29bfa0:
    // 0x29bfa0: 0xe4811c10  swc1        $f1, 0x1C10($a0)
    ctx->pc = 0x29bfa0u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 7184), bits); }
label_29bfa4:
    // 0x29bfa4: 0xc66000b0  lwc1        $f0, 0xB0($s3)
    ctx->pc = 0x29bfa4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 176)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_29bfa8:
    // 0x29bfa8: 0x1000017c  b           . + 4 + (0x17C << 2)
label_29bfac:
    if (ctx->pc == 0x29BFACu) {
        ctx->pc = 0x29BFACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29BFA8u;
        // 0x29bfac: 0xe4601c0c  swc1        $f0, 0x1C0C($v1) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 7180), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = 0x29BFB0u;
        goto label_29bfb0;
    }
    ctx->pc = 0x29BFA8u;
    {
        const bool branch_taken_0x29bfa8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x29BFACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29BFA8u;
        // 0x29bfac: 0xe4601c0c  swc1        $f0, 0x1C0C($v1) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 7180), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x29bfa8) {
            ctx->pc = 0x29C59Cu;
            goto label_29c59c;
        }
    }
    ctx->pc = 0x29BFB0u;
label_29bfb0:
    // 0x29bfb0: 0x46141801  sub.s       $f0, $f3, $f20
    ctx->pc = 0x29bfb0u;
    ctx->f[0] = FPU_SUB_S(ctx->f[3], ctx->f[20]);
label_29bfb4:
    // 0x29bfb4: 0x30630004  andi        $v1, $v1, 0x4
    ctx->pc = 0x29bfb4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)4);
label_29bfb8:
    // 0x29bfb8: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
label_29bfbc:
    if (ctx->pc == 0x29BFBCu) {
        ctx->pc = 0x29BFBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29BFB8u;
        // 0x29bfbc: 0x46000086  mov.s       $f2, $f0 (Delay Slot)
        ctx->f[2] = FPU_MOV_S(ctx->f[0]);
        ctx->in_delay_slot = false;
        ctx->pc = 0x29BFC0u;
        goto label_29bfc0;
    }
    ctx->pc = 0x29BFB8u;
    {
        const bool branch_taken_0x29bfb8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x29BFBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29BFB8u;
        // 0x29bfbc: 0x46000086  mov.s       $f2, $f0 (Delay Slot)
        ctx->f[2] = FPU_MOV_S(ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x29bfb8) {
            ctx->pc = 0x29BFC8u;
            goto label_29bfc8;
        }
    }
    ctx->pc = 0x29BFC0u;
label_29bfc0:
    // 0x29bfc0: 0x4600a086  mov.s       $f2, $f20
    ctx->pc = 0x29bfc0u;
    ctx->f[2] = FPU_MOV_S(ctx->f[20]);
label_29bfc4:
    // 0x29bfc4: 0x46000506  mov.s       $f20, $f0
    ctx->pc = 0x29bfc4u;
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
label_29bfc8:
    // 0x29bfc8: 0x3c033f80  lui         $v1, 0x3F80
    ctx->pc = 0x29bfc8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
label_29bfcc:
    // 0x29bfcc: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x29bfccu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
label_29bfd0:
    // 0x29bfd0: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x29bfd0u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_29bfd4:
    // 0x29bfd4: 0x0  nop
    ctx->pc = 0x29bfd4u;
    // NOP
label_29bfd8:
    // 0x29bfd8: 0x46030843  div.s       $f1, $f1, $f3
    ctx->pc = 0x29bfd8u;
    { if (ctx->f[3] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = FPU_DIV_S(ctx->f[1], ctx->f[3]); }
label_29bfdc:
    // 0x29bfdc: 0x0  nop
    ctx->pc = 0x29bfdcu;
    // NOP
label_29bfe0:
    // 0x29bfe0: 0x0  nop
    ctx->pc = 0x29bfe0u;
    // NOP
label_29bfe4:
    // 0x29bfe4: 0x46001032  c.eq.s      $f2, $f0
    ctx->pc = 0x29bfe4u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[2], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_29bfe8:
    // 0x29bfe8: 0x4500000b  bc1f        . + 4 + (0xB << 2)
label_29bfec:
    if (ctx->pc == 0x29BFECu) {
        ctx->pc = 0x29BFF0u;
        goto label_29bff0;
    }
    ctx->pc = 0x29BFE8u;
    {
        const bool branch_taken_0x29bfe8 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x29bfe8) {
            ctx->pc = 0x29C018u;
            goto label_29c018;
        }
    }
    ctx->pc = 0x29BFF0u;
label_29bff0:
    // 0x29bff0: 0x7a660020  lq          $a2, 0x20($s3)
    ctx->pc = 0x29bff0u;
    SET_GPR_VEC(ctx, 6, READ128(ADD32(GPR_U32(ctx, 19), 32)));
label_29bff4:
    // 0x29bff4: 0x3c05005c  lui         $a1, 0x5C
    ctx->pc = 0x29bff4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)92 << 16));
label_29bff8:
    // 0x29bff8: 0x3c04005c  lui         $a0, 0x5C
    ctx->pc = 0x29bff8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)92 << 16));
label_29bffc:
    // 0x29bffc: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x29bffcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
label_29c000:
    // 0x29c000: 0x7ca61d00  sq          $a2, 0x1D00($a1)
    ctx->pc = 0x29c000u;
    WRITE128(ADD32(GPR_U32(ctx, 5), 7424), GPR_VEC(ctx, 6));
label_29c004:
    // 0x29c004: 0x7a650060  lq          $a1, 0x60($s3)
    ctx->pc = 0x29c004u;
    SET_GPR_VEC(ctx, 5, READ128(ADD32(GPR_U32(ctx, 19), 96)));
label_29c008:
    // 0x29c008: 0x7c851d10  sq          $a1, 0x1D10($a0)
    ctx->pc = 0x29c008u;
    WRITE128(ADD32(GPR_U32(ctx, 4), 7440), GPR_VEC(ctx, 5));
label_29c00c:
    // 0x29c00c: 0xc6600094  lwc1        $f0, 0x94($s3)
    ctx->pc = 0x29c00cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 148)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_29c010:
    // 0x29c010: 0x10000045  b           . + 4 + (0x45 << 2)
label_29c014:
    if (ctx->pc == 0x29C014u) {
        ctx->pc = 0x29C014u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29C010u;
        // 0x29c014: 0xe4601d24  swc1        $f0, 0x1D24($v1) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 7460), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = 0x29C018u;
        goto label_29c018;
    }
    ctx->pc = 0x29C010u;
    {
        const bool branch_taken_0x29c010 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x29C014u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29C010u;
        // 0x29c014: 0xe4601d24  swc1        $f0, 0x1D24($v1) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 7460), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x29c010) {
            ctx->pc = 0x29C128u;
            goto label_29c128;
        }
    }
    ctx->pc = 0x29C018u;
label_29c018:
    // 0x29c018: 0x4600a032  c.eq.s      $f20, $f0
    ctx->pc = 0x29c018u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_29c01c:
    // 0x29c01c: 0x4502000b  bc1fl       . + 4 + (0xB << 2)
label_29c020:
    if (ctx->pc == 0x29C020u) {
        ctx->pc = 0x29C020u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29C01Cu;
        // 0x29c020: 0xc6630010  lwc1        $f3, 0x10($s3) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
        ctx->in_delay_slot = false;
        ctx->pc = 0x29C024u;
        goto label_29c024;
    }
    ctx->pc = 0x29C01Cu;
    {
        const bool branch_taken_0x29c01c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x29c01c) {
            ctx->pc = 0x29C020u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x29C01Cu;
            // 0x29c020: 0xc6630010  lwc1        $f3, 0x10($s3) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x29C04Cu;
            goto label_29c04c;
        }
    }
    ctx->pc = 0x29C024u;
label_29c024:
    // 0x29c024: 0x7a660010  lq          $a2, 0x10($s3)
    ctx->pc = 0x29c024u;
    SET_GPR_VEC(ctx, 6, READ128(ADD32(GPR_U32(ctx, 19), 16)));
label_29c028:
    // 0x29c028: 0x3c05005c  lui         $a1, 0x5C
    ctx->pc = 0x29c028u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)92 << 16));
label_29c02c:
    // 0x29c02c: 0x3c04005c  lui         $a0, 0x5C
    ctx->pc = 0x29c02cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)92 << 16));
label_29c030:
    // 0x29c030: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x29c030u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
label_29c034:
    // 0x29c034: 0x7ca61d00  sq          $a2, 0x1D00($a1)
    ctx->pc = 0x29c034u;
    WRITE128(ADD32(GPR_U32(ctx, 5), 7424), GPR_VEC(ctx, 6));
label_29c038:
    // 0x29c038: 0x7a650050  lq          $a1, 0x50($s3)
    ctx->pc = 0x29c038u;
    SET_GPR_VEC(ctx, 5, READ128(ADD32(GPR_U32(ctx, 19), 80)));
label_29c03c:
    // 0x29c03c: 0x7c851d10  sq          $a1, 0x1D10($a0)
    ctx->pc = 0x29c03cu;
    WRITE128(ADD32(GPR_U32(ctx, 4), 7440), GPR_VEC(ctx, 5));
label_29c040:
    // 0x29c040: 0xc6600090  lwc1        $f0, 0x90($s3)
    ctx->pc = 0x29c040u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 144)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_29c044:
    // 0x29c044: 0x10000038  b           . + 4 + (0x38 << 2)
label_29c048:
    if (ctx->pc == 0x29C048u) {
        ctx->pc = 0x29C048u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29C044u;
        // 0x29c048: 0xe4601d24  swc1        $f0, 0x1D24($v1) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 7460), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = 0x29C04Cu;
        goto label_29c04c;
    }
    ctx->pc = 0x29C044u;
    {
        const bool branch_taken_0x29c044 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x29C048u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29C044u;
        // 0x29c048: 0xe4601d24  swc1        $f0, 0x1D24($v1) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 7460), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x29c044) {
            ctx->pc = 0x29C128u;
            goto label_29c128;
        }
    }
    ctx->pc = 0x29C04Cu;
label_29c04c:
    // 0x29c04c: 0x3c09005c  lui         $t1, 0x5C
    ctx->pc = 0x29c04cu;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)92 << 16));
label_29c050:
    // 0x29c050: 0xc6640020  lwc1        $f4, 0x20($s3)
    ctx->pc = 0x29c050u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
label_29c054:
    // 0x29c054: 0x3c08005c  lui         $t0, 0x5C
    ctx->pc = 0x29c054u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)92 << 16));
label_29c058:
    // 0x29c058: 0x3c07005c  lui         $a3, 0x5C
    ctx->pc = 0x29c058u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)92 << 16));
label_29c05c:
    // 0x29c05c: 0x3c06005c  lui         $a2, 0x5C
    ctx->pc = 0x29c05cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)92 << 16));
label_29c060:
    // 0x29c060: 0x3c05005c  lui         $a1, 0x5C
    ctx->pc = 0x29c060u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)92 << 16));
label_29c064:
    // 0x29c064: 0x3c04005c  lui         $a0, 0x5C
    ctx->pc = 0x29c064u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)92 << 16));
label_29c068:
    // 0x29c068: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x29c068u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
label_29c06c:
    // 0x29c06c: 0x460218c2  mul.s       $f3, $f3, $f2
    ctx->pc = 0x29c06cu;
    ctx->f[3] = FPU_MUL_S(ctx->f[3], ctx->f[2]);
label_29c070:
    // 0x29c070: 0x46030018  adda.s      $f0, $f3
    ctx->pc = 0x29c070u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[0], ctx->f[3]));
label_29c074:
    // 0x29c074: 0x461420dc  madd.s      $f3, $f4, $f20
    ctx->pc = 0x29c074u;
    ctx->f[3] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[4], ctx->f[20]));
label_29c078:
    // 0x29c078: 0x460308c2  mul.s       $f3, $f1, $f3
    ctx->pc = 0x29c078u;
    ctx->f[3] = FPU_MUL_S(ctx->f[1], ctx->f[3]);
label_29c07c:
    // 0x29c07c: 0xe5231d00  swc1        $f3, 0x1D00($t1)
    ctx->pc = 0x29c07cu;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 9), 7424), bits); }
label_29c080:
    // 0x29c080: 0xc6630014  lwc1        $f3, 0x14($s3)
    ctx->pc = 0x29c080u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
label_29c084:
    // 0x29c084: 0xc6640024  lwc1        $f4, 0x24($s3)
    ctx->pc = 0x29c084u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
label_29c088:
    // 0x29c088: 0x460218c2  mul.s       $f3, $f3, $f2
    ctx->pc = 0x29c088u;
    ctx->f[3] = FPU_MUL_S(ctx->f[3], ctx->f[2]);
label_29c08c:
    // 0x29c08c: 0x46030018  adda.s      $f0, $f3
    ctx->pc = 0x29c08cu;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[0], ctx->f[3]));
label_29c090:
    // 0x29c090: 0x461420dc  madd.s      $f3, $f4, $f20
    ctx->pc = 0x29c090u;
    ctx->f[3] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[4], ctx->f[20]));
label_29c094:
    // 0x29c094: 0x460308c2  mul.s       $f3, $f1, $f3
    ctx->pc = 0x29c094u;
    ctx->f[3] = FPU_MUL_S(ctx->f[1], ctx->f[3]);
label_29c098:
    // 0x29c098: 0xe5031d04  swc1        $f3, 0x1D04($t0)
    ctx->pc = 0x29c098u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 8), 7428), bits); }
label_29c09c:
    // 0x29c09c: 0xc6630018  lwc1        $f3, 0x18($s3)
    ctx->pc = 0x29c09cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
label_29c0a0:
    // 0x29c0a0: 0xc6640028  lwc1        $f4, 0x28($s3)
    ctx->pc = 0x29c0a0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
label_29c0a4:
    // 0x29c0a4: 0x460218c2  mul.s       $f3, $f3, $f2
    ctx->pc = 0x29c0a4u;
    ctx->f[3] = FPU_MUL_S(ctx->f[3], ctx->f[2]);
label_29c0a8:
    // 0x29c0a8: 0x46030018  adda.s      $f0, $f3
    ctx->pc = 0x29c0a8u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[0], ctx->f[3]));
label_29c0ac:
    // 0x29c0ac: 0x461420dc  madd.s      $f3, $f4, $f20
    ctx->pc = 0x29c0acu;
    ctx->f[3] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[4], ctx->f[20]));
label_29c0b0:
    // 0x29c0b0: 0x460308c2  mul.s       $f3, $f1, $f3
    ctx->pc = 0x29c0b0u;
    ctx->f[3] = FPU_MUL_S(ctx->f[1], ctx->f[3]);
label_29c0b4:
    // 0x29c0b4: 0xe4e31d08  swc1        $f3, 0x1D08($a3)
    ctx->pc = 0x29c0b4u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 7), 7432), bits); }
label_29c0b8:
    // 0x29c0b8: 0xc6630050  lwc1        $f3, 0x50($s3)
    ctx->pc = 0x29c0b8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 80)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
label_29c0bc:
    // 0x29c0bc: 0xc6640060  lwc1        $f4, 0x60($s3)
    ctx->pc = 0x29c0bcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 96)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
label_29c0c0:
    // 0x29c0c0: 0x460218c2  mul.s       $f3, $f3, $f2
    ctx->pc = 0x29c0c0u;
    ctx->f[3] = FPU_MUL_S(ctx->f[3], ctx->f[2]);
label_29c0c4:
    // 0x29c0c4: 0x46030018  adda.s      $f0, $f3
    ctx->pc = 0x29c0c4u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[0], ctx->f[3]));
label_29c0c8:
    // 0x29c0c8: 0x461420dc  madd.s      $f3, $f4, $f20
    ctx->pc = 0x29c0c8u;
    ctx->f[3] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[4], ctx->f[20]));
label_29c0cc:
    // 0x29c0cc: 0x460308c2  mul.s       $f3, $f1, $f3
    ctx->pc = 0x29c0ccu;
    ctx->f[3] = FPU_MUL_S(ctx->f[1], ctx->f[3]);
label_29c0d0:
    // 0x29c0d0: 0xe4c31d10  swc1        $f3, 0x1D10($a2)
    ctx->pc = 0x29c0d0u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 6), 7440), bits); }
label_29c0d4:
    // 0x29c0d4: 0xc6630054  lwc1        $f3, 0x54($s3)
    ctx->pc = 0x29c0d4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 84)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
label_29c0d8:
    // 0x29c0d8: 0xc6640064  lwc1        $f4, 0x64($s3)
    ctx->pc = 0x29c0d8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 100)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
label_29c0dc:
    // 0x29c0dc: 0x460218c2  mul.s       $f3, $f3, $f2
    ctx->pc = 0x29c0dcu;
    ctx->f[3] = FPU_MUL_S(ctx->f[3], ctx->f[2]);
label_29c0e0:
    // 0x29c0e0: 0x46030018  adda.s      $f0, $f3
    ctx->pc = 0x29c0e0u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[0], ctx->f[3]));
label_29c0e4:
    // 0x29c0e4: 0x461420dc  madd.s      $f3, $f4, $f20
    ctx->pc = 0x29c0e4u;
    ctx->f[3] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[4], ctx->f[20]));
label_29c0e8:
    // 0x29c0e8: 0x460308c2  mul.s       $f3, $f1, $f3
    ctx->pc = 0x29c0e8u;
    ctx->f[3] = FPU_MUL_S(ctx->f[1], ctx->f[3]);
label_29c0ec:
    // 0x29c0ec: 0xe4a31d14  swc1        $f3, 0x1D14($a1)
    ctx->pc = 0x29c0ecu;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 7444), bits); }
label_29c0f0:
    // 0x29c0f0: 0xc6630058  lwc1        $f3, 0x58($s3)
    ctx->pc = 0x29c0f0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 88)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
label_29c0f4:
    // 0x29c0f4: 0xc6640068  lwc1        $f4, 0x68($s3)
    ctx->pc = 0x29c0f4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 104)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
label_29c0f8:
    // 0x29c0f8: 0x460218c2  mul.s       $f3, $f3, $f2
    ctx->pc = 0x29c0f8u;
    ctx->f[3] = FPU_MUL_S(ctx->f[3], ctx->f[2]);
label_29c0fc:
    // 0x29c0fc: 0x46030018  adda.s      $f0, $f3
    ctx->pc = 0x29c0fcu;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[0], ctx->f[3]));
label_29c100:
    // 0x29c100: 0x461420dc  madd.s      $f3, $f4, $f20
    ctx->pc = 0x29c100u;
    ctx->f[3] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[4], ctx->f[20]));
label_29c104:
    // 0x29c104: 0x460308c2  mul.s       $f3, $f1, $f3
    ctx->pc = 0x29c104u;
    ctx->f[3] = FPU_MUL_S(ctx->f[1], ctx->f[3]);
label_29c108:
    // 0x29c108: 0xe4831d18  swc1        $f3, 0x1D18($a0)
    ctx->pc = 0x29c108u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 7448), bits); }
label_29c10c:
    // 0x29c10c: 0xc6630090  lwc1        $f3, 0x90($s3)
    ctx->pc = 0x29c10cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 144)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
label_29c110:
    // 0x29c110: 0xc6640094  lwc1        $f4, 0x94($s3)
    ctx->pc = 0x29c110u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 148)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
label_29c114:
    // 0x29c114: 0x460218c2  mul.s       $f3, $f3, $f2
    ctx->pc = 0x29c114u;
    ctx->f[3] = FPU_MUL_S(ctx->f[3], ctx->f[2]);
label_29c118:
    // 0x29c118: 0x46030018  adda.s      $f0, $f3
    ctx->pc = 0x29c118u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[0], ctx->f[3]));
label_29c11c:
    // 0x29c11c: 0x4614201c  madd.s      $f0, $f4, $f20
    ctx->pc = 0x29c11cu;
    ctx->f[0] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[4], ctx->f[20]));
label_29c120:
    // 0x29c120: 0x46000802  mul.s       $f0, $f1, $f0
    ctx->pc = 0x29c120u;
    ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
label_29c124:
    // 0x29c124: 0xe4601d24  swc1        $f0, 0x1D24($v1)
    ctx->pc = 0x29c124u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 7460), bits); }
label_29c128:
    // 0x29c128: 0xc66000c4  lwc1        $f0, 0xC4($s3)
    ctx->pc = 0x29c128u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 196)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_29c12c:
    // 0x29c12c: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x29c12cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
label_29c130:
    // 0x29c130: 0x44802000  mtc1        $zero, $f4
    ctx->pc = 0x29c130u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[4], &bits, sizeof(bits)); }
label_29c134:
    // 0x29c134: 0xe4601d20  swc1        $f0, 0x1D20($v1)
    ctx->pc = 0x29c134u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 7456), bits); }
label_29c138:
    // 0x29c138: 0xc66000c0  lwc1        $f0, 0xC0($s3)
    ctx->pc = 0x29c138u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 192)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_29c13c:
    // 0x29c13c: 0x46040036  c.le.s      $f0, $f4
    ctx->pc = 0x29c13cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[4])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_29c140:
    // 0x29c140: 0x45010116  bc1t        . + 4 + (0x116 << 2)
label_29c144:
    if (ctx->pc == 0x29C144u) {
        ctx->pc = 0x29C148u;
        goto label_29c148;
    }
    ctx->pc = 0x29C140u;
    {
        const bool branch_taken_0x29c140 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x29c140) {
            ctx->pc = 0x29C59Cu;
            goto label_29c59c;
        }
    }
    ctx->pc = 0x29C148u;
label_29c148:
    // 0x29c148: 0x3c04005c  lui         $a0, 0x5C
    ctx->pc = 0x29c148u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)92 << 16));
label_29c14c:
    // 0x29c14c: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x29c14cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
label_29c150:
    // 0x29c150: 0xe4801c10  swc1        $f0, 0x1C10($a0)
    ctx->pc = 0x29c150u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 7184), bits); }
label_29c154:
    // 0x29c154: 0xc66000b0  lwc1        $f0, 0xB0($s3)
    ctx->pc = 0x29c154u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 176)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_29c158:
    // 0x29c158: 0xc66300b4  lwc1        $f3, 0xB4($s3)
    ctx->pc = 0x29c158u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 180)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
label_29c15c:
    // 0x29c15c: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->pc = 0x29c15cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
label_29c160:
    // 0x29c160: 0x46002018  adda.s      $f4, $f0
    ctx->pc = 0x29c160u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[4], ctx->f[0]));
label_29c164:
    // 0x29c164: 0x4614181c  madd.s      $f0, $f3, $f20
    ctx->pc = 0x29c164u;
    ctx->f[0] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[3], ctx->f[20]));
label_29c168:
    // 0x29c168: 0x46000802  mul.s       $f0, $f1, $f0
    ctx->pc = 0x29c168u;
    ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
label_29c16c:
    // 0x29c16c: 0x1000010b  b           . + 4 + (0x10B << 2)
label_29c170:
    if (ctx->pc == 0x29C170u) {
        ctx->pc = 0x29C170u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29C16Cu;
        // 0x29c170: 0xe4601c0c  swc1        $f0, 0x1C0C($v1) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 7180), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = 0x29C174u;
        goto label_29c174;
    }
    ctx->pc = 0x29C16Cu;
    {
        const bool branch_taken_0x29c16c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x29C170u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29C16Cu;
        // 0x29c170: 0xe4601c0c  swc1        $f0, 0x1C0C($v1) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 7180), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x29c16c) {
            ctx->pc = 0x29C59Cu;
            goto label_29c59c;
        }
    }
    ctx->pc = 0x29C174u;
label_29c174:
    // 0x29c174: 0x0  nop
    ctx->pc = 0x29c174u;
    // NOP
label_29c178:
    // 0x29c178: 0x0  nop
    ctx->pc = 0x29c178u;
    // NOP
label_29c17c:
    // 0x29c17c: 0x4603a503  div.s       $f20, $f20, $f3
    ctx->pc = 0x29c17cu;
    { if (ctx->f[3] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[20] = FPU_DIV_S(ctx->f[20], ctx->f[3]); }
label_29c180:
    // 0x29c180: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x29c180u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
label_29c184:
    // 0x29c184: 0x90431732  lbu         $v1, 0x1732($v0)
    ctx->pc = 0x29c184u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 5938)));
label_29c188:
    // 0x29c188: 0x92620005  lbu         $v0, 0x5($s3)
    ctx->pc = 0x29c188u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 5)));
label_29c18c:
    // 0x29c18c: 0x3063000f  andi        $v1, $v1, 0xF
    ctx->pc = 0x29c18cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)15);
label_29c190:
    // 0x29c190: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x29c190u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
label_29c194:
    // 0x29c194: 0x30420004  andi        $v0, $v0, 0x4
    ctx->pc = 0x29c194u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4);
label_29c198:
    // 0x29c198: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
label_29c19c:
    if (ctx->pc == 0x29C19Cu) {
        ctx->pc = 0x29C19Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29C198u;
        // 0x29c19c: 0x307000ff  andi        $s0, $v1, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 16, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        ctx->pc = 0x29C1A0u;
        goto label_29c1a0;
    }
    ctx->pc = 0x29C198u;
    {
        const bool branch_taken_0x29c198 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x29C19Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29C198u;
        // 0x29c19c: 0x307000ff  andi        $s0, $v1, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 16, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x29c198) {
            ctx->pc = 0x29C1B0u;
            goto label_29c1b0;
        }
    }
    ctx->pc = 0x29C1A0u;
label_29c1a0:
    // 0x29c1a0: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x29c1a0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
label_29c1a4:
    // 0x29c1a4: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x29c1a4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_29c1a8:
    // 0x29c1a8: 0x0  nop
    ctx->pc = 0x29c1a8u;
    // NOP
label_29c1ac:
    // 0x29c1ac: 0x46140501  sub.s       $f20, $f0, $f20
    ctx->pc = 0x29c1acu;
    ctx->f[20] = FPU_SUB_S(ctx->f[0], ctx->f[20]);
label_29c1b0:
    // 0x29c1b0: 0x2604ffff  addiu       $a0, $s0, -0x1
    ctx->pc = 0x29c1b0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
label_29c1b4:
    // 0x29c1b4: 0x4082a  slt         $at, $zero, $a0
    ctx->pc = 0x29c1b4u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
label_29c1b8:
    // 0x29c1b8: 0x1020001d  beqz        $at, . + 4 + (0x1D << 2)
label_29c1bc:
    if (ctx->pc == 0x29C1BCu) {
        ctx->pc = 0x29C1BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29C1B8u;
        // 0x29c1bc: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x29C1C0u;
        goto label_29c1c0;
    }
    ctx->pc = 0x29C1B8u;
    {
        const bool branch_taken_0x29c1b8 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x29C1BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29C1B8u;
        // 0x29c1bc: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29c1b8) {
            ctx->pc = 0x29C230u;
            goto label_29c230;
        }
    }
    ctx->pc = 0x29C1C0u;
label_29c1c0:
    // 0x29c1c0: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x29c1c0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_29c1c4:
    // 0x29c1c4: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x29c1c4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_29c1c8:
    // 0x29c1c8: 0xc4c000a4  lwc1        $f0, 0xA4($a2)
    ctx->pc = 0x29c1c8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 164)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_29c1cc:
    // 0x29c1cc: 0x4600a036  c.le.s      $f20, $f0
    ctx->pc = 0x29c1ccu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_29c1d0:
    // 0x29c1d0: 0x45010002  bc1t        . + 4 + (0x2 << 2)
label_29c1d4:
    if (ctx->pc == 0x29C1D4u) {
        ctx->pc = 0x29C1D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29C1D0u;
        // 0x29c1d4: 0x60102d  daddu       $v0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x29C1D8u;
        goto label_29c1d8;
    }
    ctx->pc = 0x29C1D0u;
    {
        const bool branch_taken_0x29c1d0 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x29C1D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29C1D0u;
        // 0x29c1d4: 0x60102d  daddu       $v0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29c1d0) {
            ctx->pc = 0x29C1DCu;
            goto label_29c1dc;
        }
    }
    ctx->pc = 0x29C1D8u;
label_29c1d8:
    // 0x29c1d8: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x29c1d8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_29c1dc:
    // 0x29c1dc: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x29c1dcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
label_29c1e0:
    // 0x29c1e0: 0x5440000f  bnel        $v0, $zero, . + 4 + (0xF << 2)
label_29c1e4:
    if (ctx->pc == 0x29C1E4u) {
        ctx->pc = 0x29C1E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29C1E0u;
        // 0x29c1e4: 0x24a50001  addiu       $a1, $a1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x29C1E8u;
        goto label_29c1e8;
    }
    ctx->pc = 0x29C1E0u;
    {
        const bool branch_taken_0x29c1e0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x29c1e0) {
            ctx->pc = 0x29C1E4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x29C1E0u;
            // 0x29c1e4: 0x24a50001  addiu       $a1, $a1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x29C220u;
            goto label_29c220;
        }
    }
    ctx->pc = 0x29C1E8u;
label_29c1e8:
    // 0x29c1e8: 0x51080  sll         $v0, $a1, 2
    ctx->pc = 0x29c1e8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
label_29c1ec:
    // 0x29c1ec: 0x531021  addu        $v0, $v0, $s3
    ctx->pc = 0x29c1ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 19)));
label_29c1f0:
    // 0x29c1f0: 0xc44300a0  lwc1        $f3, 0xA0($v0)
    ctx->pc = 0x29c1f0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 160)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
label_29c1f4:
    // 0x29c1f4: 0xc44100a4  lwc1        $f1, 0xA4($v0)
    ctx->pc = 0x29c1f4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 164)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_29c1f8:
    // 0x29c1f8: 0x44850000  mtc1        $a1, $f0
    ctx->pc = 0x29c1f8u;
    { uint32_t bits = GPR_U32(ctx, 5); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_29c1fc:
    // 0x29c1fc: 0x0  nop
    ctx->pc = 0x29c1fcu;
    // NOP
label_29c200:
    // 0x29c200: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x29c200u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
label_29c204:
    // 0x29c204: 0x46030881  sub.s       $f2, $f1, $f3
    ctx->pc = 0x29c204u;
    ctx->f[2] = FPU_SUB_S(ctx->f[1], ctx->f[3]);
label_29c208:
    // 0x29c208: 0x4603a041  sub.s       $f1, $f20, $f3
    ctx->pc = 0x29c208u;
    ctx->f[1] = FPU_SUB_S(ctx->f[20], ctx->f[3]);
label_29c20c:
    // 0x29c20c: 0x46020843  div.s       $f1, $f1, $f2
    ctx->pc = 0x29c20cu;
    { if (ctx->f[2] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = FPU_DIV_S(ctx->f[1], ctx->f[2]); }
label_29c210:
    // 0x29c210: 0x0  nop
    ctx->pc = 0x29c210u;
    // NOP
label_29c214:
    // 0x29c214: 0x0  nop
    ctx->pc = 0x29c214u;
    // NOP
label_29c218:
    // 0x29c218: 0x10000005  b           . + 4 + (0x5 << 2)
label_29c21c:
    if (ctx->pc == 0x29C21Cu) {
        ctx->pc = 0x29C21Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29C218u;
        // 0x29c21c: 0x46010500  add.s       $f20, $f0, $f1 (Delay Slot)
        ctx->f[20] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
        ctx->in_delay_slot = false;
        ctx->pc = 0x29C220u;
        goto label_29c220;
    }
    ctx->pc = 0x29C218u;
    {
        const bool branch_taken_0x29c218 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x29C21Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29C218u;
        // 0x29c21c: 0x46010500  add.s       $f20, $f0, $f1 (Delay Slot)
        ctx->f[20] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x29c218) {
            ctx->pc = 0x29C230u;
            goto label_29c230;
        }
    }
    ctx->pc = 0x29C220u;
label_29c220:
    // 0x29c220: 0xa4102a  slt         $v0, $a1, $a0
    ctx->pc = 0x29c220u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
label_29c224:
    // 0x29c224: 0x1440ffe8  bnez        $v0, . + 4 + (-0x18 << 2)
label_29c228:
    if (ctx->pc == 0x29C228u) {
        ctx->pc = 0x29C228u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29C224u;
        // 0x29c228: 0x24c60004  addiu       $a2, $a2, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x29C22Cu;
        goto label_29c22c;
    }
    ctx->pc = 0x29C224u;
    {
        const bool branch_taken_0x29c224 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x29C228u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29C224u;
        // 0x29c228: 0x24c60004  addiu       $a2, $a2, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29c224) {
            ctx->pc = 0x29C1C8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_29c1c8;
        }
    }
    ctx->pc = 0x29C22Cu;
label_29c22c:
    // 0x29c22c: 0x0  nop
    ctx->pc = 0x29c22cu;
    // NOP
label_29c230:
    // 0x29c230: 0x3c06005c  lui         $a2, 0x5C
    ctx->pc = 0x29c230u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)92 << 16));
label_29c234:
    // 0x29c234: 0x26640050  addiu       $a0, $s3, 0x50
    ctx->pc = 0x29c234u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 80));
label_29c238:
    // 0x29c238: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x29c238u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_29c23c:
    // 0x29c23c: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x29c23cu;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
label_29c240:
    // 0x29c240: 0xc0a3b5c  jal         func_28ED70
label_29c244:
    if (ctx->pc == 0x29C244u) {
        ctx->pc = 0x29C244u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29C240u;
        // 0x29c244: 0x24c61d10  addiu       $a2, $a2, 0x1D10 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 7440));
        ctx->in_delay_slot = false;
        ctx->pc = 0x29C248u;
        goto label_29c248;
    }
    ctx->pc = 0x29C240u;
    SET_GPR_U32(ctx, 31, 0x29C248u);
    ctx->pc = 0x29C244u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29C240u;
    // 0x29c244: 0x24c61d10  addiu       $a2, $a2, 0x1D10 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 7440));
    ctx->in_delay_slot = false;
    ctx->pc = 0x28ED70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x28ED70u, 0x29C240u, 0x29C248u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29C248u;
label_29c248:
    // 0x29c248: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x29c248u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
label_29c24c:
    // 0x29c24c: 0x904213dc  lbu         $v0, 0x13DC($v0)
    ctx->pc = 0x29c24cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 5084)));
label_29c250:
    // 0x29c250: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x29c250u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
label_29c254:
    // 0x29c254: 0x14400010  bnez        $v0, . + 4 + (0x10 << 2)
label_29c258:
    if (ctx->pc == 0x29C258u) {
        ctx->pc = 0x29C25Cu;
        goto label_29c25c;
    }
    ctx->pc = 0x29C254u;
    {
        const bool branch_taken_0x29c254 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x29c254) {
            ctx->pc = 0x29C298u;
            goto label_29c298;
        }
    }
    ctx->pc = 0x29C25Cu;
label_29c25c:
    // 0x29c25c: 0x10082a  slt         $at, $zero, $s0
    ctx->pc = 0x29c25cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
label_29c260:
    // 0x29c260: 0x1020000d  beqz        $at, . + 4 + (0xD << 2)
label_29c264:
    if (ctx->pc == 0x29C264u) {
        ctx->pc = 0x29C264u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29C260u;
        // 0x29c264: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x29C268u;
        goto label_29c268;
    }
    ctx->pc = 0x29C260u;
    {
        const bool branch_taken_0x29c260 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x29C264u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29C260u;
        // 0x29c264: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29c260) {
            ctx->pc = 0x29C298u;
            goto label_29c298;
        }
    }
    ctx->pc = 0x29C268u;
label_29c268:
    // 0x29c268: 0x41100  sll         $v0, $a0, 4
    ctx->pc = 0x29c268u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 4));
label_29c26c:
    // 0x29c26c: 0x5d1821  addu        $v1, $v0, $sp
    ctx->pc = 0x29c26cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
label_29c270:
    // 0x29c270: 0x2621021  addu        $v0, $s3, $v0
    ctx->pc = 0x29c270u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 2)));
label_29c274:
    // 0x29c274: 0x24630060  addiu       $v1, $v1, 0x60
    ctx->pc = 0x29c274u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 96));
label_29c278:
    // 0x29c278: 0xd8440010  lqc2        $vf4, 0x10($v0)
    ctx->pc = 0x29c278u;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 2), 16)));
label_29c27c:
    // 0x29c27c: 0xd8450050  lqc2        $vf5, 0x50($v0)
    ctx->pc = 0x29c27cu;
    ctx->vu0_vf[5] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 2), 80)));
label_29c280:
    // 0x29c280: 0x4be521ac  vsub.xyzw   $vf6, $vf4, $vf5
    ctx->pc = 0x29c280u;
    { __m128 res = PS2_VSUB(ctx->vu0_vf[4], ctx->vu0_vf[5]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[6] = PS2_VBLEND(ctx->vu0_vf[6], res, _mm_castsi128_ps(mask)); }
label_29c284:
    // 0x29c284: 0xf8660000  sqc2        $vf6, 0x0($v1)
    ctx->pc = 0x29c284u;
    WRITE128(ADD32(GPR_U32(ctx, 3), 0), _mm_castps_si128(ctx->vu0_vf[6]));
label_29c288:
    // 0x29c288: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x29c288u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
label_29c28c:
    // 0x29c28c: 0x90102a  slt         $v0, $a0, $s0
    ctx->pc = 0x29c28cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
label_29c290:
    // 0x29c290: 0x1440fff5  bnez        $v0, . + 4 + (-0xB << 2)
label_29c294:
    if (ctx->pc == 0x29C294u) {
        ctx->pc = 0x29C298u;
        goto label_29c298;
    }
    ctx->pc = 0x29C290u;
    {
        const bool branch_taken_0x29c290 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x29c290) {
            ctx->pc = 0x29C268u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_29c268;
        }
    }
    ctx->pc = 0x29C298u;
label_29c298:
    // 0x29c298: 0x3c06005c  lui         $a2, 0x5C
    ctx->pc = 0x29c298u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)92 << 16));
label_29c29c:
    // 0x29c29c: 0x27a40060  addiu       $a0, $sp, 0x60
    ctx->pc = 0x29c29cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
label_29c2a0:
    // 0x29c2a0: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x29c2a0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_29c2a4:
    // 0x29c2a4: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x29c2a4u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
label_29c2a8:
    // 0x29c2a8: 0xc0a3b5c  jal         func_28ED70
label_29c2ac:
    if (ctx->pc == 0x29C2ACu) {
        ctx->pc = 0x29C2ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29C2A8u;
        // 0x29c2ac: 0x24c61d00  addiu       $a2, $a2, 0x1D00 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 7424));
        ctx->in_delay_slot = false;
        ctx->pc = 0x29C2B0u;
        goto label_29c2b0;
    }
    ctx->pc = 0x29C2A8u;
    SET_GPR_U32(ctx, 31, 0x29C2B0u);
    ctx->pc = 0x29C2ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29C2A8u;
    // 0x29c2ac: 0x24c61d00  addiu       $a2, $a2, 0x1D00 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 7424));
    ctx->in_delay_slot = false;
    ctx->pc = 0x28ED70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x28ED70u, 0x29C2A8u, 0x29C2B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29C2B0u;
label_29c2b0:
    // 0x29c2b0: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x29c2b0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
label_29c2b4:
    // 0x29c2b4: 0x904213dc  lbu         $v0, 0x13DC($v0)
    ctx->pc = 0x29c2b4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 5084)));
label_29c2b8:
    // 0x29c2b8: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x29c2b8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
label_29c2bc:
    // 0x29c2bc: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
label_29c2c0:
    if (ctx->pc == 0x29C2C0u) {
        ctx->pc = 0x29C2C4u;
        goto label_29c2c4;
    }
    ctx->pc = 0x29C2BCu;
    {
        const bool branch_taken_0x29c2bc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x29c2bc) {
            ctx->pc = 0x29C2E4u;
            goto label_29c2e4;
        }
    }
    ctx->pc = 0x29C2C4u;
label_29c2c4:
    // 0x29c2c4: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x29c2c4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
label_29c2c8:
    // 0x29c2c8: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x29c2c8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
label_29c2cc:
    // 0x29c2cc: 0x24631d00  addiu       $v1, $v1, 0x1D00
    ctx->pc = 0x29c2ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 7424));
label_29c2d0:
    // 0x29c2d0: 0x24421d10  addiu       $v0, $v0, 0x1D10
    ctx->pc = 0x29c2d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 7440));
label_29c2d4:
    // 0x29c2d4: 0xd8640000  lqc2        $vf4, 0x0($v1)
    ctx->pc = 0x29c2d4u;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 3), 0)));
label_29c2d8:
    // 0x29c2d8: 0xd8450000  lqc2        $vf5, 0x0($v0)
    ctx->pc = 0x29c2d8u;
    ctx->vu0_vf[5] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 2), 0)));
label_29c2dc:
    // 0x29c2dc: 0x4be521a8  vadd.xyzw   $vf6, $vf4, $vf5
    ctx->pc = 0x29c2dcu;
    { __m128 res = PS2_VADD(ctx->vu0_vf[4], ctx->vu0_vf[5]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[6] = PS2_VBLEND(ctx->vu0_vf[6], res, _mm_castsi128_ps(mask)); }
label_29c2e0:
    // 0x29c2e0: 0xf8660000  sqc2        $vf6, 0x0($v1)
    ctx->pc = 0x29c2e0u;
    WRITE128(ADD32(GPR_U32(ctx, 3), 0), _mm_castps_si128(ctx->vu0_vf[6]));
label_29c2e4:
    // 0x29c2e4: 0x10082a  slt         $at, $zero, $s0
    ctx->pc = 0x29c2e4u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
label_29c2e8:
    // 0x29c2e8: 0x10200055  beqz        $at, . + 4 + (0x55 << 2)
label_29c2ec:
    if (ctx->pc == 0x29C2ECu) {
        ctx->pc = 0x29C2ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29C2E8u;
        // 0x29c2ec: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x29C2F0u;
        goto label_29c2f0;
    }
    ctx->pc = 0x29C2E8u;
    {
        const bool branch_taken_0x29c2e8 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x29C2ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29C2E8u;
        // 0x29c2ec: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29c2e8) {
            ctx->pc = 0x29C440u;
            goto label_29c440;
        }
    }
    ctx->pc = 0x29C2F0u;
label_29c2f0:
    // 0x29c2f0: 0x2a010009  slti        $at, $s0, 0x9
    ctx->pc = 0x29c2f0u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)9) ? 1 : 0);
label_29c2f4:
    // 0x29c2f4: 0x14200040  bnez        $at, . + 4 + (0x40 << 2)
label_29c2f8:
    if (ctx->pc == 0x29C2F8u) {
        ctx->pc = 0x29C2F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29C2F4u;
        // 0x29c2f8: 0x2603fff8  addiu       $v1, $s0, -0x8 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967288));
        ctx->in_delay_slot = false;
        ctx->pc = 0x29C2FCu;
        goto label_29c2fc;
    }
    ctx->pc = 0x29C2F4u;
    {
        const bool branch_taken_0x29c2f4 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        ctx->pc = 0x29C2F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29C2F4u;
        // 0x29c2f8: 0x2603fff8  addiu       $v1, $s0, -0x8 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967288));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29c2f4) {
            ctx->pc = 0x29C3F8u;
            goto label_29c3f8;
        }
    }
    ctx->pc = 0x29C2FCu;
label_29c2fc:
    // 0x29c2fc: 0x200082a  slt         $at, $s0, $zero
    ctx->pc = 0x29c2fcu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 0)) ? 1 : 0);
label_29c300:
    // 0x29c300: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x29c300u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_29c304:
    // 0x29c304: 0x14200007  bnez        $at, . + 4 + (0x7 << 2)
label_29c308:
    if (ctx->pc == 0x29C308u) {
        ctx->pc = 0x29C308u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29C304u;
        // 0x29c308: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x29C30Cu;
        goto label_29c30c;
    }
    ctx->pc = 0x29C304u;
    {
        const bool branch_taken_0x29c304 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        ctx->pc = 0x29C308u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29C304u;
        // 0x29c308: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29c304) {
            ctx->pc = 0x29C324u;
            goto label_29c324;
        }
    }
    ctx->pc = 0x29C30Cu;
label_29c30c:
    // 0x29c30c: 0x3c017fff  lui         $at, 0x7FFF
    ctx->pc = 0x29c30cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)32767 << 16));
label_29c310:
    // 0x29c310: 0x3421ffff  ori         $at, $at, 0xFFFF
    ctx->pc = 0x29c310u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)65535);
label_29c314:
    // 0x29c314: 0x201082a  slt         $at, $s0, $at
    ctx->pc = 0x29c314u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 1)) ? 1 : 0);
label_29c318:
    // 0x29c318: 0x10200002  beqz        $at, . + 4 + (0x2 << 2)
label_29c31c:
    if (ctx->pc == 0x29C31Cu) {
        ctx->pc = 0x29C320u;
        goto label_29c320;
    }
    ctx->pc = 0x29C318u;
    {
        const bool branch_taken_0x29c318 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x29c318) {
            ctx->pc = 0x29C324u;
            goto label_29c324;
        }
    }
    ctx->pc = 0x29C320u;
label_29c320:
    // 0x29c320: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x29c320u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_29c324:
    // 0x29c324: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
label_29c328:
    if (ctx->pc == 0x29C328u) {
        ctx->pc = 0x29C32Cu;
        goto label_29c32c;
    }
    ctx->pc = 0x29C324u;
    {
        const bool branch_taken_0x29c324 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x29c324) {
            ctx->pc = 0x29C354u;
            goto label_29c354;
        }
    }
    ctx->pc = 0x29C32Cu;
label_29c32c:
    // 0x29c32c: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x29c32cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
label_29c330:
    // 0x29c330: 0x2021024  and         $v0, $s0, $v0
    ctx->pc = 0x29c330u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & GPR_U64(ctx, 2));
label_29c334:
    // 0x29c334: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
label_29c338:
    if (ctx->pc == 0x29C338u) {
        ctx->pc = 0x29C338u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29C334u;
        // 0x29c338: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x29C33Cu;
        goto label_29c33c;
    }
    ctx->pc = 0x29C334u;
    {
        const bool branch_taken_0x29c334 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x29C338u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29C334u;
        // 0x29c338: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29c334) {
            ctx->pc = 0x29C348u;
            goto label_29c348;
        }
    }
    ctx->pc = 0x29C33Cu;
label_29c33c:
    // 0x29c33c: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
label_29c340:
    if (ctx->pc == 0x29C340u) {
        ctx->pc = 0x29C344u;
        goto label_29c344;
    }
    ctx->pc = 0x29C33Cu;
    {
        const bool branch_taken_0x29c33c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x29c33c) {
            ctx->pc = 0x29C348u;
            goto label_29c348;
        }
    }
    ctx->pc = 0x29C344u;
label_29c344:
    // 0x29c344: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x29c344u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_29c348:
    // 0x29c348: 0x10a00002  beqz        $a1, . + 4 + (0x2 << 2)
label_29c34c:
    if (ctx->pc == 0x29C34Cu) {
        ctx->pc = 0x29C350u;
        goto label_29c350;
    }
    ctx->pc = 0x29C348u;
    {
        const bool branch_taken_0x29c348 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x29c348) {
            ctx->pc = 0x29C354u;
            goto label_29c354;
        }
    }
    ctx->pc = 0x29C350u;
label_29c350:
    // 0x29c350: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x29c350u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_29c354:
    // 0x29c354: 0x10c00028  beqz        $a2, . + 4 + (0x28 << 2)
label_29c358:
    if (ctx->pc == 0x29C358u) {
        ctx->pc = 0x29C35Cu;
        goto label_29c35c;
    }
    ctx->pc = 0x29C354u;
    {
        const bool branch_taken_0x29c354 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x29c354) {
            ctx->pc = 0x29C3F8u;
            goto label_29c3f8;
        }
    }
    ctx->pc = 0x29C35Cu;
label_29c35c:
    // 0x29c35c: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x29c35cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_29c360:
    // 0x29c360: 0x27a500b0  addiu       $a1, $sp, 0xB0
    ctx->pc = 0x29c360u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
label_29c364:
    // 0x29c364: 0xc4c00090  lwc1        $f0, 0x90($a2)
    ctx->pc = 0x29c364u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 144)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_29c368:
    // 0x29c368: 0x24840008  addiu       $a0, $a0, 0x8
    ctx->pc = 0x29c368u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
label_29c36c:
    // 0x29c36c: 0x83102a  slt         $v0, $a0, $v1
    ctx->pc = 0x29c36cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
label_29c370:
    // 0x29c370: 0xe4a00000  swc1        $f0, 0x0($a1)
    ctx->pc = 0x29c370u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 0), bits); }
label_29c374:
    // 0x29c374: 0xc4c000b0  lwc1        $f0, 0xB0($a2)
    ctx->pc = 0x29c374u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 176)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_29c378:
    // 0x29c378: 0xe4a00004  swc1        $f0, 0x4($a1)
    ctx->pc = 0x29c378u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 4), bits); }
label_29c37c:
    // 0x29c37c: 0xc4c00094  lwc1        $f0, 0x94($a2)
    ctx->pc = 0x29c37cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 148)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_29c380:
    // 0x29c380: 0xe4a00008  swc1        $f0, 0x8($a1)
    ctx->pc = 0x29c380u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 8), bits); }
label_29c384:
    // 0x29c384: 0xc4c000b4  lwc1        $f0, 0xB4($a2)
    ctx->pc = 0x29c384u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 180)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_29c388:
    // 0x29c388: 0xe4a0000c  swc1        $f0, 0xC($a1)
    ctx->pc = 0x29c388u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 12), bits); }
label_29c38c:
    // 0x29c38c: 0xc4c00098  lwc1        $f0, 0x98($a2)
    ctx->pc = 0x29c38cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 152)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_29c390:
    // 0x29c390: 0xe4a00010  swc1        $f0, 0x10($a1)
    ctx->pc = 0x29c390u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 16), bits); }
label_29c394:
    // 0x29c394: 0xc4c000b8  lwc1        $f0, 0xB8($a2)
    ctx->pc = 0x29c394u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 184)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_29c398:
    // 0x29c398: 0xe4a00014  swc1        $f0, 0x14($a1)
    ctx->pc = 0x29c398u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 20), bits); }
label_29c39c:
    // 0x29c39c: 0xc4c0009c  lwc1        $f0, 0x9C($a2)
    ctx->pc = 0x29c39cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 156)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_29c3a0:
    // 0x29c3a0: 0xe4a00018  swc1        $f0, 0x18($a1)
    ctx->pc = 0x29c3a0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 24), bits); }
label_29c3a4:
    // 0x29c3a4: 0xc4c000bc  lwc1        $f0, 0xBC($a2)
    ctx->pc = 0x29c3a4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 188)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_29c3a8:
    // 0x29c3a8: 0xe4a0001c  swc1        $f0, 0x1C($a1)
    ctx->pc = 0x29c3a8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 28), bits); }
label_29c3ac:
    // 0x29c3ac: 0xc4c000a0  lwc1        $f0, 0xA0($a2)
    ctx->pc = 0x29c3acu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 160)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_29c3b0:
    // 0x29c3b0: 0xe4a00020  swc1        $f0, 0x20($a1)
    ctx->pc = 0x29c3b0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 32), bits); }
label_29c3b4:
    // 0x29c3b4: 0xc4c000c0  lwc1        $f0, 0xC0($a2)
    ctx->pc = 0x29c3b4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 192)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_29c3b8:
    // 0x29c3b8: 0xe4a00024  swc1        $f0, 0x24($a1)
    ctx->pc = 0x29c3b8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 36), bits); }
label_29c3bc:
    // 0x29c3bc: 0xc4c000a4  lwc1        $f0, 0xA4($a2)
    ctx->pc = 0x29c3bcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 164)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_29c3c0:
    // 0x29c3c0: 0xe4a00028  swc1        $f0, 0x28($a1)
    ctx->pc = 0x29c3c0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 40), bits); }
label_29c3c4:
    // 0x29c3c4: 0xc4c000c4  lwc1        $f0, 0xC4($a2)
    ctx->pc = 0x29c3c4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 196)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_29c3c8:
    // 0x29c3c8: 0xe4a0002c  swc1        $f0, 0x2C($a1)
    ctx->pc = 0x29c3c8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 44), bits); }
label_29c3cc:
    // 0x29c3cc: 0xc4c000a8  lwc1        $f0, 0xA8($a2)
    ctx->pc = 0x29c3ccu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 168)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_29c3d0:
    // 0x29c3d0: 0xe4a00030  swc1        $f0, 0x30($a1)
    ctx->pc = 0x29c3d0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 48), bits); }
label_29c3d4:
    // 0x29c3d4: 0xc4c000c8  lwc1        $f0, 0xC8($a2)
    ctx->pc = 0x29c3d4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 200)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_29c3d8:
    // 0x29c3d8: 0xe4a00034  swc1        $f0, 0x34($a1)
    ctx->pc = 0x29c3d8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 52), bits); }
label_29c3dc:
    // 0x29c3dc: 0xc4c000ac  lwc1        $f0, 0xAC($a2)
    ctx->pc = 0x29c3dcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 172)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_29c3e0:
    // 0x29c3e0: 0xe4a00038  swc1        $f0, 0x38($a1)
    ctx->pc = 0x29c3e0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 56), bits); }
label_29c3e4:
    // 0x29c3e4: 0xc4c000cc  lwc1        $f0, 0xCC($a2)
    ctx->pc = 0x29c3e4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 204)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_29c3e8:
    // 0x29c3e8: 0xe4a0003c  swc1        $f0, 0x3C($a1)
    ctx->pc = 0x29c3e8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 60), bits); }
label_29c3ec:
    // 0x29c3ec: 0x24c60020  addiu       $a2, $a2, 0x20
    ctx->pc = 0x29c3ecu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 32));
label_29c3f0:
    // 0x29c3f0: 0x1440ffdc  bnez        $v0, . + 4 + (-0x24 << 2)
label_29c3f4:
    if (ctx->pc == 0x29C3F4u) {
        ctx->pc = 0x29C3F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29C3F0u;
        // 0x29c3f4: 0x24a50040  addiu       $a1, $a1, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x29C3F8u;
        goto label_29c3f8;
    }
    ctx->pc = 0x29C3F0u;
    {
        const bool branch_taken_0x29c3f0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x29C3F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29C3F0u;
        // 0x29c3f4: 0x24a50040  addiu       $a1, $a1, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 64));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29c3f0) {
            ctx->pc = 0x29C364u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_29c364;
        }
    }
    ctx->pc = 0x29C3F8u;
label_29c3f8:
    // 0x29c3f8: 0x90082a  slt         $at, $a0, $s0
    ctx->pc = 0x29c3f8u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
label_29c3fc:
    // 0x29c3fc: 0x10200010  beqz        $at, . + 4 + (0x10 << 2)
label_29c400:
    if (ctx->pc == 0x29C400u) {
        ctx->pc = 0x29C404u;
        goto label_29c404;
    }
    ctx->pc = 0x29C3FCu;
    {
        const bool branch_taken_0x29c3fc = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x29c3fc) {
            ctx->pc = 0x29C440u;
            goto label_29c440;
        }
    }
    ctx->pc = 0x29C404u;
label_29c404:
    // 0x29c404: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x29c404u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_29c408:
    // 0x29c408: 0x410c0  sll         $v0, $a0, 3
    ctx->pc = 0x29c408u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
label_29c40c:
    // 0x29c40c: 0x2632821  addu        $a1, $s3, $v1
    ctx->pc = 0x29c40cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 3)));
label_29c410:
    // 0x29c410: 0x5d1021  addu        $v0, $v0, $sp
    ctx->pc = 0x29c410u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
label_29c414:
    // 0x29c414: 0x244300b0  addiu       $v1, $v0, 0xB0
    ctx->pc = 0x29c414u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 176));
label_29c418:
    // 0x29c418: 0xc4a00090  lwc1        $f0, 0x90($a1)
    ctx->pc = 0x29c418u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 144)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_29c41c:
    // 0x29c41c: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x29c41cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
label_29c420:
    // 0x29c420: 0x90102a  slt         $v0, $a0, $s0
    ctx->pc = 0x29c420u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
label_29c424:
    // 0x29c424: 0xe4600000  swc1        $f0, 0x0($v1)
    ctx->pc = 0x29c424u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 0), bits); }
label_29c428:
    // 0x29c428: 0xc4a000b0  lwc1        $f0, 0xB0($a1)
    ctx->pc = 0x29c428u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 176)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_29c42c:
    // 0x29c42c: 0xe4600004  swc1        $f0, 0x4($v1)
    ctx->pc = 0x29c42cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 4), bits); }
label_29c430:
    // 0x29c430: 0x24a50004  addiu       $a1, $a1, 0x4
    ctx->pc = 0x29c430u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4));
label_29c434:
    // 0x29c434: 0x1440fff8  bnez        $v0, . + 4 + (-0x8 << 2)
label_29c438:
    if (ctx->pc == 0x29C438u) {
        ctx->pc = 0x29C438u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29C434u;
        // 0x29c438: 0x24630008  addiu       $v1, $v1, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x29C43Cu;
        goto label_29c43c;
    }
    ctx->pc = 0x29C434u;
    {
        const bool branch_taken_0x29c434 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x29C438u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29C434u;
        // 0x29c438: 0x24630008  addiu       $v1, $v1, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29c434) {
            ctx->pc = 0x29C418u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_29c418;
        }
    }
    ctx->pc = 0x29C43Cu;
label_29c43c:
    // 0x29c43c: 0x0  nop
    ctx->pc = 0x29c43cu;
    // NOP
label_29c440:
    // 0x29c440: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x29c440u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_29c444:
    // 0x29c444: 0x27b000d0  addiu       $s0, $sp, 0xD0
    ctx->pc = 0x29c444u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
label_29c448:
    // 0x29c448: 0x27a400b0  addiu       $a0, $sp, 0xB0
    ctx->pc = 0x29c448u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
label_29c44c:
    // 0x29c44c: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x29c44cu;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
label_29c450:
    // 0x29c450: 0xc0a3c94  jal         func_28F250
label_29c454:
    if (ctx->pc == 0x29C454u) {
        ctx->pc = 0x29C454u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29C450u;
        // 0x29c454: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x29C458u;
        goto label_29c458;
    }
    ctx->pc = 0x29C450u;
    SET_GPR_U32(ctx, 31, 0x29C458u);
    ctx->pc = 0x29C454u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29C450u;
    // 0x29c454: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x28F250u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x28F250u, 0x29C450u, 0x29C458u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29C458u;
label_29c458:
    // 0x29c458: 0xc6620090  lwc1        $f2, 0x90($s3)
    ctx->pc = 0x29c458u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 144)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
label_29c45c:
    // 0x29c45c: 0xc6010000  lwc1        $f1, 0x0($s0)
    ctx->pc = 0x29c45cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_29c460:
    // 0x29c460: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x29c460u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_29c464:
    // 0x29c464: 0x0  nop
    ctx->pc = 0x29c464u;
    // NOP
label_29c468:
    // 0x29c468: 0x46020842  mul.s       $f1, $f1, $f2
    ctx->pc = 0x29c468u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[2]);
label_29c46c:
    // 0x29c46c: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x29c46cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_29c470:
    // 0x29c470: 0x45000008  bc1f        . + 4 + (0x8 << 2)
label_29c474:
    if (ctx->pc == 0x29C474u) {
        ctx->pc = 0x29C478u;
        goto label_29c478;
    }
    ctx->pc = 0x29C470u;
    {
        const bool branch_taken_0x29c470 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x29c470) {
            ctx->pc = 0x29C494u;
            goto label_29c494;
        }
    }
    ctx->pc = 0x29C478u;
label_29c478:
    // 0x29c478: 0x46001036  c.le.s      $f2, $f0
    ctx->pc = 0x29c478u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[2], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_29c47c:
    // 0x29c47c: 0x45030004  bc1tl       . + 4 + (0x4 << 2)
label_29c480:
    if (ctx->pc == 0x29C480u) {
        ctx->pc = 0x29C480u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29C47Cu;
        // 0x29c480: 0x3c03c348  lui         $v1, 0xC348 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)49992 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x29C484u;
        goto label_29c484;
    }
    ctx->pc = 0x29C47Cu;
    {
        const bool branch_taken_0x29c47c = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x29c47c) {
            ctx->pc = 0x29C480u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x29C47Cu;
            // 0x29c480: 0x3c03c348  lui         $v1, 0xC348 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)49992 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x29C490u;
            goto label_29c490;
        }
    }
    ctx->pc = 0x29C484u;
label_29c484:
    // 0x29c484: 0x3c034348  lui         $v1, 0x4348
    ctx->pc = 0x29c484u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17224 << 16));
label_29c488:
    // 0x29c488: 0x10000002  b           . + 4 + (0x2 << 2)
label_29c48c:
    if (ctx->pc == 0x29C48Cu) {
        ctx->pc = 0x29C48Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29C488u;
        // 0x29c48c: 0xae030000  sw          $v1, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x29C490u;
        goto label_29c490;
    }
    ctx->pc = 0x29C488u;
    {
        const bool branch_taken_0x29c488 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x29C48Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29C488u;
        // 0x29c48c: 0xae030000  sw          $v1, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29c488) {
            ctx->pc = 0x29C494u;
            goto label_29c494;
        }
    }
    ctx->pc = 0x29C490u;
label_29c490:
    // 0x29c490: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x29c490u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
label_29c494:
    // 0x29c494: 0xc6010000  lwc1        $f1, 0x0($s0)
    ctx->pc = 0x29c494u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_29c498:
    // 0x29c498: 0x3c04005c  lui         $a0, 0x5C
    ctx->pc = 0x29c498u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)92 << 16));
label_29c49c:
    // 0x29c49c: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x29c49cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
label_29c4a0:
    // 0x29c4a0: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x29c4a0u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_29c4a4:
    // 0x29c4a4: 0x0  nop
    ctx->pc = 0x29c4a4u;
    // NOP
label_29c4a8:
    // 0x29c4a8: 0xe4811d24  swc1        $f1, 0x1D24($a0)
    ctx->pc = 0x29c4a8u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 7460), bits); }
label_29c4ac:
    // 0x29c4ac: 0xc66100c4  lwc1        $f1, 0xC4($s3)
    ctx->pc = 0x29c4acu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 196)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_29c4b0:
    // 0x29c4b0: 0xe4611d20  swc1        $f1, 0x1D20($v1)
    ctx->pc = 0x29c4b0u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 7456), bits); }
label_29c4b4:
    // 0x29c4b4: 0xc66100c0  lwc1        $f1, 0xC0($s3)
    ctx->pc = 0x29c4b4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 192)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_29c4b8:
    // 0x29c4b8: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x29c4b8u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_29c4bc:
    // 0x29c4bc: 0x45010037  bc1t        . + 4 + (0x37 << 2)
label_29c4c0:
    if (ctx->pc == 0x29C4C0u) {
        ctx->pc = 0x29C4C4u;
        goto label_29c4c4;
    }
    ctx->pc = 0x29C4BCu;
    {
        const bool branch_taken_0x29c4bc = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x29c4bc) {
            ctx->pc = 0x29C59Cu;
            goto label_29c59c;
        }
    }
    ctx->pc = 0x29C4C4u;
label_29c4c4:
    // 0x29c4c4: 0xc7a000d4  lwc1        $f0, 0xD4($sp)
    ctx->pc = 0x29c4c4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 212)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_29c4c8:
    // 0x29c4c8: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x29c4c8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
label_29c4cc:
    // 0x29c4cc: 0xe4611c10  swc1        $f1, 0x1C10($v1)
    ctx->pc = 0x29c4ccu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 7184), bits); }
label_29c4d0:
    // 0x29c4d0: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x29c4d0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
label_29c4d4:
    // 0x29c4d4: 0x10000031  b           . + 4 + (0x31 << 2)
label_29c4d8:
    if (ctx->pc == 0x29C4D8u) {
        ctx->pc = 0x29C4D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29C4D4u;
        // 0x29c4d8: 0xe4601c0c  swc1        $f0, 0x1C0C($v1) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 7180), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = 0x29C4DCu;
        goto label_29c4dc;
    }
    ctx->pc = 0x29C4D4u;
    {
        const bool branch_taken_0x29c4d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x29C4D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29C4D4u;
        // 0x29c4d8: 0xe4601c0c  swc1        $f0, 0x1C0C($v1) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 7180), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x29c4d4) {
            ctx->pc = 0x29C59Cu;
            goto label_29c59c;
        }
    }
    ctx->pc = 0x29C4DCu;
label_29c4dc:
    // 0x29c4dc: 0x92620005  lbu         $v0, 0x5($s3)
    ctx->pc = 0x29c4dcu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 5)));
label_29c4e0:
    // 0x29c4e0: 0x30420004  andi        $v0, $v0, 0x4
    ctx->pc = 0x29c4e0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4);
label_29c4e4:
    // 0x29c4e4: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
label_29c4e8:
    if (ctx->pc == 0x29C4E8u) {
        ctx->pc = 0x29C4ECu;
        goto label_29c4ec;
    }
    ctx->pc = 0x29C4E4u;
    {
        const bool branch_taken_0x29c4e4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x29c4e4) {
            ctx->pc = 0x29C4F0u;
            goto label_29c4f0;
        }
    }
    ctx->pc = 0x29C4ECu;
label_29c4ec:
    // 0x29c4ec: 0x46141d01  sub.s       $f20, $f3, $f20
    ctx->pc = 0x29c4ecu;
    ctx->f[20] = FPU_SUB_S(ctx->f[3], ctx->f[20]);
label_29c4f0:
    // 0x29c4f0: 0xc78c8194  lwc1        $f12, -0x7E6C($gp)
    ctx->pc = 0x29c4f0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294934932)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
label_29c4f4:
    // 0x29c4f4: 0x266400d0  addiu       $a0, $s3, 0xD0
    ctx->pc = 0x29c4f4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 208));
label_29c4f8:
    // 0x29c4f8: 0x4600a346  mov.s       $f13, $f20
    ctx->pc = 0x29c4f8u;
    ctx->f[13] = FPU_MOV_S(ctx->f[20]);
label_29c4fc:
    // 0x29c4fc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x29c4fcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_29c500:
    // 0x29c500: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x29c500u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_29c504:
    // 0x29c504: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x29c504u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_29c508:
    // 0x29c508: 0xc067d64  jal         func_19F590
label_29c50c:
    if (ctx->pc == 0x29C50Cu) {
        ctx->pc = 0x29C50Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29C508u;
        // 0x29c50c: 0x24080005  addiu       $t0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        ctx->pc = 0x29C510u;
        goto label_29c510;
    }
    ctx->pc = 0x29C508u;
    SET_GPR_U32(ctx, 31, 0x29C510u);
    ctx->pc = 0x29C50Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29C508u;
    // 0x29c50c: 0x24080005  addiu       $t0, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19F590u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19F590u, 0x29C508u, 0x29C510u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29C510u;
label_29c510:
    // 0x29c510: 0xc06821c  jal         func_1A0870
label_29c514:
    if (ctx->pc == 0x29C514u) {
        ctx->pc = 0x29C514u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29C510u;
        // 0x29c514: 0x27a400e0  addiu       $a0, $sp, 0xE0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
        ctx->in_delay_slot = false;
        ctx->pc = 0x29C518u;
        goto label_29c518;
    }
    ctx->pc = 0x29C510u;
    SET_GPR_U32(ctx, 31, 0x29C518u);
    ctx->pc = 0x29C514u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29C510u;
    // 0x29c514: 0x27a400e0  addiu       $a0, $sp, 0xE0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A0870u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A0870u, 0x29C510u, 0x29C518u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29C518u;
label_29c518:
    // 0x29c518: 0x27b100e4  addiu       $s1, $sp, 0xE4
    ctx->pc = 0x29c518u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 228));
label_29c51c:
    // 0x29c51c: 0x27b000e8  addiu       $s0, $sp, 0xE8
    ctx->pc = 0x29c51cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 232));
label_29c520:
    // 0x29c520: 0xc7a200e0  lwc1        $f2, 0xE0($sp)
    ctx->pc = 0x29c520u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 224)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
label_29c524:
    // 0x29c524: 0x3c05005c  lui         $a1, 0x5C
    ctx->pc = 0x29c524u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)92 << 16));
label_29c528:
    // 0x29c528: 0xc6210000  lwc1        $f1, 0x0($s1)
    ctx->pc = 0x29c528u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_29c52c:
    // 0x29c52c: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x29c52cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
label_29c530:
    // 0x29c530: 0xc6000000  lwc1        $f0, 0x0($s0)
    ctx->pc = 0x29c530u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_29c534:
    // 0x29c534: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x29c534u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
label_29c538:
    // 0x29c538: 0x27a400e0  addiu       $a0, $sp, 0xE0
    ctx->pc = 0x29c538u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
label_29c53c:
    // 0x29c53c: 0xe4a21d00  swc1        $f2, 0x1D00($a1)
    ctx->pc = 0x29c53cu;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 7424), bits); }
label_29c540:
    // 0x29c540: 0xe4611d04  swc1        $f1, 0x1D04($v1)
    ctx->pc = 0x29c540u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 7428), bits); }
label_29c544:
    // 0x29c544: 0xc068250  jal         func_1A0940
label_29c548:
    if (ctx->pc == 0x29C548u) {
        ctx->pc = 0x29C548u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29C544u;
        // 0x29c548: 0xe4401d08  swc1        $f0, 0x1D08($v0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 7432), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = 0x29C54Cu;
        goto label_29c54c;
    }
    ctx->pc = 0x29C544u;
    SET_GPR_U32(ctx, 31, 0x29C54Cu);
    ctx->pc = 0x29C548u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29C544u;
    // 0x29c548: 0xe4401d08  swc1        $f0, 0x1D08($v0) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 7432), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A0940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A0940u, 0x29C544u, 0x29C54Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29C54Cu;
label_29c54c:
    // 0x29c54c: 0xc6210000  lwc1        $f1, 0x0($s1)
    ctx->pc = 0x29c54cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_29c550:
    // 0x29c550: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x29c550u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
label_29c554:
    // 0x29c554: 0xc7a200e0  lwc1        $f2, 0xE0($sp)
    ctx->pc = 0x29c554u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 224)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
label_29c558:
    // 0x29c558: 0x3c04005c  lui         $a0, 0x5C
    ctx->pc = 0x29c558u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)92 << 16));
label_29c55c:
    // 0x29c55c: 0xc6000000  lwc1        $f0, 0x0($s0)
    ctx->pc = 0x29c55cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_29c560:
    // 0x29c560: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x29c560u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
label_29c564:
    // 0x29c564: 0xe4611d14  swc1        $f1, 0x1D14($v1)
    ctx->pc = 0x29c564u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 7444), bits); }
label_29c568:
    // 0x29c568: 0xe4821d10  swc1        $f2, 0x1D10($a0)
    ctx->pc = 0x29c568u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 7440), bits); }
label_29c56c:
    // 0x29c56c: 0xc068278  jal         func_1A09E0
label_29c570:
    if (ctx->pc == 0x29C570u) {
        ctx->pc = 0x29C570u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29C56Cu;
        // 0x29c570: 0xe4401d18  swc1        $f0, 0x1D18($v0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 7448), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = 0x29C574u;
        goto label_29c574;
    }
    ctx->pc = 0x29C56Cu;
    SET_GPR_U32(ctx, 31, 0x29C574u);
    ctx->pc = 0x29C570u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29C56Cu;
    // 0x29c570: 0xe4401d18  swc1        $f0, 0x1D18($v0) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 7448), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A09E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A09E0u, 0x29C56Cu, 0x29C574u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29C574u;
label_29c574:
    // 0x29c574: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x29c574u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
label_29c578:
    // 0x29c578: 0xc067f04  jal         func_19FC10
label_29c57c:
    if (ctx->pc == 0x29C57Cu) {
        ctx->pc = 0x29C57Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29C578u;
        // 0x29c57c: 0xe4401d24  swc1        $f0, 0x1D24($v0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 7460), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = 0x29C580u;
        goto label_29c580;
    }
    ctx->pc = 0x29C578u;
    SET_GPR_U32(ctx, 31, 0x29C580u);
    ctx->pc = 0x29C57Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29C578u;
    // 0x29c57c: 0xe4401d24  swc1        $f0, 0x1D24($v0) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 7460), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x19FC10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19FC10u, 0x29C578u, 0x29C580u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29C580u;
label_29c580:
    // 0x29c580: 0x3c044265  lui         $a0, 0x4265
    ctx->pc = 0x29c580u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)16997 << 16));
label_29c584:
    // 0x29c584: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x29c584u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
label_29c588:
    // 0x29c588: 0x34842ee0  ori         $a0, $a0, 0x2EE0
    ctx->pc = 0x29c588u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)12000);
label_29c58c:
    // 0x29c58c: 0x44840800  mtc1        $a0, $f1
    ctx->pc = 0x29c58cu;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
label_29c590:
    // 0x29c590: 0x0  nop
    ctx->pc = 0x29c590u;
    // NOP
label_29c594:
    // 0x29c594: 0x46000802  mul.s       $f0, $f1, $f0
    ctx->pc = 0x29c594u;
    ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
label_29c598:
    // 0x29c598: 0xe4601d20  swc1        $f0, 0x1D20($v1)
    ctx->pc = 0x29c598u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 7456), bits); }
label_29c59c:
    // 0x29c59c: 0x92630005  lbu         $v1, 0x5($s3)
    ctx->pc = 0x29c59cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 5)));
label_29c5a0:
    // 0x29c5a0: 0x30630001  andi        $v1, $v1, 0x1
    ctx->pc = 0x29c5a0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
label_29c5a4:
    // 0x29c5a4: 0x1060000d  beqz        $v1, . + 4 + (0xD << 2)
label_29c5a8:
    if (ctx->pc == 0x29C5A8u) {
        ctx->pc = 0x29C5ACu;
        goto label_29c5ac;
    }
    ctx->pc = 0x29C5A4u;
    {
        const bool branch_taken_0x29c5a4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x29c5a4) {
            ctx->pc = 0x29C5DCu;
            goto label_29c5dc;
        }
    }
    ctx->pc = 0x29C5ACu;
label_29c5ac:
    // 0x29c5ac: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x29c5acu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
label_29c5b0:
    // 0x29c5b0: 0x3c04bf80  lui         $a0, 0xBF80
    ctx->pc = 0x29c5b0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)49024 << 16));
label_29c5b4:
    // 0x29c5b4: 0xc4611d18  lwc1        $f1, 0x1D18($v1)
    ctx->pc = 0x29c5b4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 7448)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_29c5b8:
    // 0x29c5b8: 0x44841000  mtc1        $a0, $f2
    ctx->pc = 0x29c5b8u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
label_29c5bc:
    // 0x29c5bc: 0x3c04005c  lui         $a0, 0x5C
    ctx->pc = 0x29c5bcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)92 << 16));
label_29c5c0:
    // 0x29c5c0: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x29c5c0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
label_29c5c4:
    // 0x29c5c4: 0xc4601d08  lwc1        $f0, 0x1D08($v1)
    ctx->pc = 0x29c5c4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 7432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_29c5c8:
    // 0x29c5c8: 0x46020842  mul.s       $f1, $f1, $f2
    ctx->pc = 0x29c5c8u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[2]);
label_29c5cc:
    // 0x29c5cc: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->pc = 0x29c5ccu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
label_29c5d0:
    // 0x29c5d0: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x29c5d0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
label_29c5d4:
    // 0x29c5d4: 0xe4811d18  swc1        $f1, 0x1D18($a0)
    ctx->pc = 0x29c5d4u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 7448), bits); }
label_29c5d8:
    // 0x29c5d8: 0xe4601d08  swc1        $f0, 0x1D08($v1)
    ctx->pc = 0x29c5d8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 7432), bits); }
label_29c5dc:
    // 0x29c5dc: 0x92630005  lbu         $v1, 0x5($s3)
    ctx->pc = 0x29c5dcu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 5)));
label_29c5e0:
    // 0x29c5e0: 0x30630002  andi        $v1, $v1, 0x2
    ctx->pc = 0x29c5e0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)2);
label_29c5e4:
    // 0x29c5e4: 0x1060000d  beqz        $v1, . + 4 + (0xD << 2)
label_29c5e8:
    if (ctx->pc == 0x29C5E8u) {
        ctx->pc = 0x29C5ECu;
        goto label_29c5ec;
    }
    ctx->pc = 0x29C5E4u;
    {
        const bool branch_taken_0x29c5e4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x29c5e4) {
            ctx->pc = 0x29C61Cu;
            goto label_29c61c;
        }
    }
    ctx->pc = 0x29C5ECu;
label_29c5ec:
    // 0x29c5ec: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x29c5ecu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
label_29c5f0:
    // 0x29c5f0: 0x3c04bf80  lui         $a0, 0xBF80
    ctx->pc = 0x29c5f0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)49024 << 16));
label_29c5f4:
    // 0x29c5f4: 0xc4611d10  lwc1        $f1, 0x1D10($v1)
    ctx->pc = 0x29c5f4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 7440)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_29c5f8:
    // 0x29c5f8: 0x44841000  mtc1        $a0, $f2
    ctx->pc = 0x29c5f8u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
label_29c5fc:
    // 0x29c5fc: 0x3c04005c  lui         $a0, 0x5C
    ctx->pc = 0x29c5fcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)92 << 16));
label_29c600:
    // 0x29c600: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x29c600u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
label_29c604:
    // 0x29c604: 0xc4601d00  lwc1        $f0, 0x1D00($v1)
    ctx->pc = 0x29c604u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 7424)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_29c608:
    // 0x29c608: 0x46020842  mul.s       $f1, $f1, $f2
    ctx->pc = 0x29c608u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[2]);
label_29c60c:
    // 0x29c60c: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->pc = 0x29c60cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
label_29c610:
    // 0x29c610: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x29c610u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
label_29c614:
    // 0x29c614: 0xe4811d10  swc1        $f1, 0x1D10($a0)
    ctx->pc = 0x29c614u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 7440), bits); }
label_29c618:
    // 0x29c618: 0xe4601d00  swc1        $f0, 0x1D00($v1)
    ctx->pc = 0x29c618u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 7424), bits); }
label_29c61c:
    // 0x29c61c: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x29c61cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
label_29c620:
    // 0x29c620: 0xc7b50004  lwc1        $f21, 0x4($sp)
    ctx->pc = 0x29c620u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
label_29c624:
    // 0x29c624: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x29c624u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_29c628:
    // 0x29c628: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x29c628u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
label_29c62c:
    // 0x29c62c: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x29c62cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_29c630:
    // 0x29c630: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x29c630u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_29c634:
    // 0x29c634: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x29c634u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_29c638:
    // 0x29c638: 0x3e00008  jr          $ra
label_29c63c:
    if (ctx->pc == 0x29C63Cu) {
        ctx->pc = 0x29C63Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29C638u;
        // 0x29c63c: 0x27bd00f0  addiu       $sp, $sp, 0xF0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
        ctx->in_delay_slot = false;
        ctx->pc = 0x29C640u;
        goto label_29c640;
    }
    ctx->pc = 0x29C638u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x29C63Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29C638u;
        // 0x29c63c: 0x27bd00f0  addiu       $sp, $sp, 0xF0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x29C638u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x29C640u;
label_29c640:
    // 0x29c640: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x29c640u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_29c644:
    // 0x29c644: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x29c644u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
label_29c648:
    // 0x29c648: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x29c648u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
label_29c64c:
    // 0x29c64c: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x29c64cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
label_29c650:
    // 0x29c650: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x29c650u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_29c654:
    // 0x29c654: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x29c654u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
label_29c658:
    // 0x29c658: 0x8c6313a0  lw          $v1, 0x13A0($v1)
    ctx->pc = 0x29c658u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 5024)));
label_29c65c:
    // 0x29c65c: 0x34630400  ori         $v1, $v1, 0x400
    ctx->pc = 0x29c65cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)1024);
label_29c660:
    // 0x29c660: 0xac4313a0  sw          $v1, 0x13A0($v0)
    ctx->pc = 0x29c660u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 5024), GPR_U32(ctx, 3));
label_29c664:
    // 0x29c664: 0x30620002  andi        $v0, $v1, 0x2
    ctx->pc = 0x29c664u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)2);
label_29c668:
    // 0x29c668: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
label_29c66c:
    if (ctx->pc == 0x29C66Cu) {
        ctx->pc = 0x29C66Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29C668u;
        // 0x29c66c: 0xa3a4003f  sb          $a0, 0x3F($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 63), (uint8_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x29C670u;
        goto label_29c670;
    }
    ctx->pc = 0x29C668u;
    {
        const bool branch_taken_0x29c668 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x29C66Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29C668u;
        // 0x29c66c: 0xa3a4003f  sb          $a0, 0x3F($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 63), (uint8_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29c668) {
            ctx->pc = 0x29C680u;
            goto label_29c680;
        }
    }
    ctx->pc = 0x29C670u;
label_29c670:
    // 0x29c670: 0xc067f00  jal         func_19FC00
label_29c674:
    if (ctx->pc == 0x29C674u) {
        ctx->pc = 0x29C674u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29C670u;
        // 0x29c674: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x29C678u;
        goto label_29c678;
    }
    ctx->pc = 0x29C670u;
    SET_GPR_U32(ctx, 31, 0x29C678u);
    ctx->pc = 0x29C674u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29C670u;
    // 0x29c674: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19FC00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19FC00u, 0x29C670u, 0x29C678u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29C678u;
label_29c678:
    // 0x29c678: 0x10000004  b           . + 4 + (0x4 << 2)
label_29c67c:
    if (ctx->pc == 0x29C67Cu) {
        ctx->pc = 0x29C67Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29C678u;
        // 0x29c67c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x29C680u;
        goto label_29c680;
    }
    ctx->pc = 0x29C678u;
    {
        const bool branch_taken_0x29c678 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x29C67Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29C678u;
        // 0x29c67c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29c678) {
            ctx->pc = 0x29C68Cu;
            goto label_29c68c;
        }
    }
    ctx->pc = 0x29C680u;
label_29c680:
    // 0x29c680: 0xc067f00  jal         func_19FC00
label_29c684:
    if (ctx->pc == 0x29C684u) {
        ctx->pc = 0x29C684u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29C680u;
        // 0x29c684: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x29C688u;
        goto label_29c688;
    }
    ctx->pc = 0x29C680u;
    SET_GPR_U32(ctx, 31, 0x29C688u);
    ctx->pc = 0x29C684u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29C680u;
    // 0x29c684: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19FC00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19FC00u, 0x29C680u, 0x29C688u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29C688u;
label_29c688:
    // 0x29c688: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x29c688u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_29c68c:
    // 0x29c68c: 0xc0a784c  jal         func_29E130
label_29c690:
    if (ctx->pc == 0x29C690u) {
        ctx->pc = 0x29C694u;
        goto label_29c694;
    }
    ctx->pc = 0x29C68Cu;
    SET_GPR_U32(ctx, 31, 0x29C694u);
    ctx->pc = 0x29E130u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x29E130u, 0x29C68Cu, 0x29C694u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29C694u;
label_29c694:
    // 0x29c694: 0x3c034561  lui         $v1, 0x4561
    ctx->pc = 0x29c694u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17761 << 16));
label_29c698:
    // 0x29c698: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x29c698u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
label_29c69c:
    // 0x29c69c: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x29c69cu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
label_29c6a0:
    // 0x29c6a0: 0xac431938  sw          $v1, 0x1938($v0)
    ctx->pc = 0x29c6a0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 6456), GPR_U32(ctx, 3));
label_29c6a4:
    // 0x29c6a4: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x29c6a4u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_29c6a8:
    // 0x29c6a8: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x29c6a8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
label_29c6ac:
    // 0x29c6ac: 0x46010032  c.eq.s      $f0, $f1
    ctx->pc = 0x29c6acu;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_29c6b0:
    // 0x29c6b0: 0x4501008f  bc1t        . + 4 + (0x8F << 2)
label_29c6b4:
    if (ctx->pc == 0x29C6B4u) {
        ctx->pc = 0x29C6B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29C6B0u;
        // 0x29c6b4: 0xac401934  sw          $zero, 0x1934($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 6452), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x29C6B8u;
        goto label_29c6b8;
    }
    ctx->pc = 0x29C6B0u;
    {
        const bool branch_taken_0x29c6b0 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x29C6B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29C6B0u;
        // 0x29c6b4: 0xac401934  sw          $zero, 0x1934($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 6452), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29c6b0) {
            ctx->pc = 0x29C8F0u;
            goto label_29c8f0;
        }
    }
    ctx->pc = 0x29C6B8u;
label_29c6b8:
    // 0x29c6b8: 0x24040005  addiu       $a0, $zero, 0x5
    ctx->pc = 0x29c6b8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_29c6bc:
    // 0x29c6bc: 0xc0a7380  jal         func_29CE00
label_29c6c0:
    if (ctx->pc == 0x29C6C0u) {
        ctx->pc = 0x29C6C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29C6BCu;
        // 0x29c6c0: 0x27a5003f  addiu       $a1, $sp, 0x3F (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 63));
        ctx->in_delay_slot = false;
        ctx->pc = 0x29C6C4u;
        goto label_29c6c4;
    }
    ctx->pc = 0x29C6BCu;
    SET_GPR_U32(ctx, 31, 0x29C6C4u);
    ctx->pc = 0x29C6C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29C6BCu;
    // 0x29c6c0: 0x27a5003f  addiu       $a1, $sp, 0x3F (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 63));
    ctx->in_delay_slot = false;
    ctx->pc = 0x29CE00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x29CE00u, 0x29C6BCu, 0x29C6C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29C6C4u;
label_29c6c4:
    // 0x29c6c4: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x29c6c4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
label_29c6c8:
    // 0x29c6c8: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x29c6c8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_29c6cc:
    // 0x29c6cc: 0xa0401735  sb          $zero, 0x1735($v0)
    ctx->pc = 0x29c6ccu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 5941), (uint8_t)GPR_U32(ctx, 0));
label_29c6d0:
    // 0x29c6d0: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x29c6d0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_29c6d4:
    // 0x29c6d4: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x29c6d4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
label_29c6d8:
    // 0x29c6d8: 0xa0431733  sb          $v1, 0x1733($v0)
    ctx->pc = 0x29c6d8u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 5939), (uint8_t)GPR_U32(ctx, 3));
label_29c6dc:
    // 0x29c6dc: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x29c6dcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
label_29c6e0:
    // 0x29c6e0: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x29c6e0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
label_29c6e4:
    // 0x29c6e4: 0x8c4513a0  lw          $a1, 0x13A0($v0)
    ctx->pc = 0x29c6e4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 5024)));
label_29c6e8:
    // 0x29c6e8: 0xa0641734  sb          $a0, 0x1734($v1)
    ctx->pc = 0x29c6e8u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 5940), (uint8_t)GPR_U32(ctx, 4));
label_29c6ec:
    // 0x29c6ec: 0x2403feff  addiu       $v1, $zero, -0x101
    ctx->pc = 0x29c6ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967039));
label_29c6f0:
    // 0x29c6f0: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x29c6f0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
label_29c6f4:
    // 0x29c6f4: 0xa31824  and         $v1, $a1, $v1
    ctx->pc = 0x29c6f4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & GPR_U64(ctx, 3));
label_29c6f8:
    // 0x29c6f8: 0xac4313a0  sw          $v1, 0x13A0($v0)
    ctx->pc = 0x29c6f8u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 5024), GPR_U32(ctx, 3));
label_29c6fc:
    // 0x29c6fc: 0x30620002  andi        $v0, $v1, 0x2
    ctx->pc = 0x29c6fcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)2);
label_29c700:
    // 0x29c700: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
label_29c704:
    if (ctx->pc == 0x29C704u) {
        ctx->pc = 0x29C704u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29C700u;
        // 0x29c704: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x29C708u;
        goto label_29c708;
    }
    ctx->pc = 0x29C700u;
    {
        const bool branch_taken_0x29c700 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x29c700) {
            ctx->pc = 0x29C704u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x29C700u;
            // 0x29c704: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x29C718u;
            goto label_29c718;
        }
    }
    ctx->pc = 0x29C708u;
label_29c708:
    // 0x29c708: 0xc067f00  jal         func_19FC00
label_29c70c:
    if (ctx->pc == 0x29C70Cu) {
        ctx->pc = 0x29C710u;
        goto label_29c710;
    }
    ctx->pc = 0x29C708u;
    SET_GPR_U32(ctx, 31, 0x29C710u);
    ctx->pc = 0x19FC00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19FC00u, 0x29C708u, 0x29C710u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29C710u;
label_29c710:
    // 0x29c710: 0x10000004  b           . + 4 + (0x4 << 2)
label_29c714:
    if (ctx->pc == 0x29C714u) {
        ctx->pc = 0x29C714u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29C710u;
        // 0x29c714: 0x3c034000  lui         $v1, 0x4000 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16384 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x29C718u;
        goto label_29c718;
    }
    ctx->pc = 0x29C710u;
    {
        const bool branch_taken_0x29c710 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x29C714u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29C710u;
        // 0x29c714: 0x3c034000  lui         $v1, 0x4000 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16384 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29c710) {
            ctx->pc = 0x29C724u;
            goto label_29c724;
        }
    }
    ctx->pc = 0x29C718u;
label_29c718:
    // 0x29c718: 0xc067f00  jal         func_19FC00
label_29c71c:
    if (ctx->pc == 0x29C71Cu) {
        ctx->pc = 0x29C720u;
        goto label_29c720;
    }
    ctx->pc = 0x29C718u;
    SET_GPR_U32(ctx, 31, 0x29C720u);
    ctx->pc = 0x19FC00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19FC00u, 0x29C718u, 0x29C720u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29C720u;
label_29c720:
    // 0x29c720: 0x3c034000  lui         $v1, 0x4000
    ctx->pc = 0x29c720u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16384 << 16));
label_29c724:
    // 0x29c724: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x29c724u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
label_29c728:
    // 0x29c728: 0xac431c10  sw          $v1, 0x1C10($v0)
    ctx->pc = 0x29c728u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 7184), GPR_U32(ctx, 3));
label_29c72c:
    // 0x29c72c: 0x3c100057  lui         $s0, 0x57
    ctx->pc = 0x29c72cu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)87 << 16));
label_29c730:
    // 0x29c730: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x29c730u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
label_29c734:
    // 0x29c734: 0x2610dfb0  addiu       $s0, $s0, -0x2050
    ctx->pc = 0x29c734u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294959024));
label_29c738:
    // 0x29c738: 0xac401720  sw          $zero, 0x1720($v0)
    ctx->pc = 0x29c738u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 5920), GPR_U32(ctx, 0));
label_29c73c:
    // 0x29c73c: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x29c73cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_29c740:
    // 0x29c740: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x29c740u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
label_29c744:
    // 0x29c744: 0xa0401b30  sb          $zero, 0x1B30($v0)
    ctx->pc = 0x29c744u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 6960), (uint8_t)GPR_U32(ctx, 0));
label_29c748:
    // 0x29c748: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x29c748u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
label_29c74c:
    // 0x29c74c: 0xa0401b31  sb          $zero, 0x1B31($v0)
    ctx->pc = 0x29c74cu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 6961), (uint8_t)GPR_U32(ctx, 0));
label_29c750:
    // 0x29c750: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x29c750u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
label_29c754:
    // 0x29c754: 0xa0401b32  sb          $zero, 0x1B32($v0)
    ctx->pc = 0x29c754u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 6962), (uint8_t)GPR_U32(ctx, 0));
label_29c758:
    // 0x29c758: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x29c758u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
label_29c75c:
    // 0x29c75c: 0xa0401b33  sb          $zero, 0x1B33($v0)
    ctx->pc = 0x29c75cu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 6963), (uint8_t)GPR_U32(ctx, 0));
label_29c760:
    // 0x29c760: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x29c760u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
label_29c764:
    // 0x29c764: 0xac401ba0  sw          $zero, 0x1BA0($v0)
    ctx->pc = 0x29c764u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 7072), GPR_U32(ctx, 0));
label_29c768:
    // 0x29c768: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x29c768u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
label_29c76c:
    // 0x29c76c: 0xac401c08  sw          $zero, 0x1C08($v0)
    ctx->pc = 0x29c76cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 7176), GPR_U32(ctx, 0));
label_29c770:
    // 0x29c770: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x29c770u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
label_29c774:
    // 0x29c774: 0xac4013e0  sw          $zero, 0x13E0($v0)
    ctx->pc = 0x29c774u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 5088), GPR_U32(ctx, 0));
label_29c778:
    // 0x29c778: 0xc07fc28  jal         func_1FF0A0
label_29c77c:
    if (ctx->pc == 0x29C77Cu) {
        ctx->pc = 0x29C77Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29C778u;
        // 0x29c77c: 0x8e040004  lw          $a0, 0x4($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x29C780u;
        goto label_29c780;
    }
    ctx->pc = 0x29C778u;
    SET_GPR_U32(ctx, 31, 0x29C780u);
    ctx->pc = 0x29C77Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29C778u;
    // 0x29c77c: 0x8e040004  lw          $a0, 0x4($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FF0A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FF0A0u, 0x29C778u, 0x29C780u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29C780u;
label_29c780:
    // 0x29c780: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x29c780u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_29c784:
    // 0x29c784: 0xc06ac3c  jal         func_1AB0F0
label_29c788:
    if (ctx->pc == 0x29C788u) {
        ctx->pc = 0x29C788u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29C784u;
        // 0x29c788: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x29C78Cu;
        goto label_29c78c;
    }
    ctx->pc = 0x29C784u;
    SET_GPR_U32(ctx, 31, 0x29C78Cu);
    ctx->pc = 0x29C788u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29C784u;
    // 0x29c788: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1AB0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1AB0F0u, 0x29C784u, 0x29C78Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29C78Cu;
label_29c78c:
    // 0x29c78c: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x29c78cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_29c790:
    // 0x29c790: 0x2a220017  slti        $v0, $s1, 0x17
    ctx->pc = 0x29c790u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)23) ? 1 : 0);
label_29c794:
    // 0x29c794: 0x1440fff8  bnez        $v0, . + 4 + (-0x8 << 2)
label_29c798:
    if (ctx->pc == 0x29C798u) {
        ctx->pc = 0x29C798u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29C794u;
        // 0x29c798: 0x26100240  addiu       $s0, $s0, 0x240 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 576));
        ctx->in_delay_slot = false;
        ctx->pc = 0x29C79Cu;
        goto label_29c79c;
    }
    ctx->pc = 0x29C794u;
    {
        const bool branch_taken_0x29c794 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x29C798u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29C794u;
        // 0x29c798: 0x26100240  addiu       $s0, $s0, 0x240 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 576));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29c794) {
            ctx->pc = 0x29C778u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_29c778;
        }
    }
    ctx->pc = 0x29C79Cu;
label_29c79c:
    // 0x29c79c: 0xc0a9a78  jal         func_2A69E0
label_29c7a0:
    if (ctx->pc == 0x29C7A0u) {
        ctx->pc = 0x29C7A4u;
        goto label_29c7a4;
    }
    ctx->pc = 0x29C79Cu;
    SET_GPR_U32(ctx, 31, 0x29C7A4u);
    ctx->pc = 0x2A69E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2A69E0u, 0x29C79Cu, 0x29C7A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29C7A4u;
label_29c7a4:
    // 0x29c7a4: 0xc09bda4  jal         func_26F690
label_29c7a8:
    if (ctx->pc == 0x29C7A8u) {
        ctx->pc = 0x29C7ACu;
        goto label_29c7ac;
    }
    ctx->pc = 0x29C7A4u;
    SET_GPR_U32(ctx, 31, 0x29C7ACu);
    ctx->pc = 0x26F690u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x26F690u, 0x29C7A4u, 0x29C7ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29C7ACu;
label_29c7ac:
    // 0x29c7ac: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x29c7acu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
label_29c7b0:
    // 0x29c7b0: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x29c7b0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
label_29c7b4:
    // 0x29c7b4: 0x8c6313a0  lw          $v1, 0x13A0($v1)
    ctx->pc = 0x29c7b4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 5024)));
label_29c7b8:
    // 0x29c7b8: 0x34630001  ori         $v1, $v1, 0x1
    ctx->pc = 0x29c7b8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)1);
label_29c7bc:
    // 0x29c7bc: 0xac4313a0  sw          $v1, 0x13A0($v0)
    ctx->pc = 0x29c7bcu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 5024), GPR_U32(ctx, 3));
label_29c7c0:
    // 0x29c7c0: 0x30620002  andi        $v0, $v1, 0x2
    ctx->pc = 0x29c7c0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)2);
label_29c7c4:
    // 0x29c7c4: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
label_29c7c8:
    if (ctx->pc == 0x29C7C8u) {
        ctx->pc = 0x29C7C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29C7C4u;
        // 0x29c7c8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x29C7CCu;
        goto label_29c7cc;
    }
    ctx->pc = 0x29C7C4u;
    {
        const bool branch_taken_0x29c7c4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x29c7c4) {
            ctx->pc = 0x29C7C8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x29C7C4u;
            // 0x29c7c8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x29C7DCu;
            goto label_29c7dc;
        }
    }
    ctx->pc = 0x29C7CCu;
label_29c7cc:
    // 0x29c7cc: 0xc067f00  jal         func_19FC00
label_29c7d0:
    if (ctx->pc == 0x29C7D0u) {
        ctx->pc = 0x29C7D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29C7CCu;
        // 0x29c7d0: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x29C7D4u;
        goto label_29c7d4;
    }
    ctx->pc = 0x29C7CCu;
    SET_GPR_U32(ctx, 31, 0x29C7D4u);
    ctx->pc = 0x29C7D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29C7CCu;
    // 0x29c7d0: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19FC00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19FC00u, 0x29C7CCu, 0x29C7D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29C7D4u;
label_29c7d4:
    // 0x29c7d4: 0x10000003  b           . + 4 + (0x3 << 2)
label_29c7d8:
    if (ctx->pc == 0x29C7D8u) {
        ctx->pc = 0x29C7DCu;
        goto label_29c7dc;
    }
    ctx->pc = 0x29C7D4u;
    {
        const bool branch_taken_0x29c7d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x29c7d4) {
            ctx->pc = 0x29C7E4u;
            goto label_29c7e4;
        }
    }
    ctx->pc = 0x29C7DCu;
label_29c7dc:
    // 0x29c7dc: 0xc067f00  jal         func_19FC00
label_29c7e0:
    if (ctx->pc == 0x29C7E0u) {
        ctx->pc = 0x29C7E4u;
        goto label_29c7e4;
    }
    ctx->pc = 0x29C7DCu;
    SET_GPR_U32(ctx, 31, 0x29C7E4u);
    ctx->pc = 0x19FC00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19FC00u, 0x29C7DCu, 0x29C7E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29C7E4u;
label_29c7e4:
    // 0x29c7e4: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x29c7e4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
label_29c7e8:
    // 0x29c7e8: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x29c7e8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
label_29c7ec:
    // 0x29c7ec: 0xa4401702  sh          $zero, 0x1702($v0)
    ctx->pc = 0x29c7ecu;
    WRITE16(ADD32(GPR_U32(ctx, 2), 5890), (uint16_t)GPR_U32(ctx, 0));
label_29c7f0:
    // 0x29c7f0: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x29c7f0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
label_29c7f4:
    // 0x29c7f4: 0xac601710  sw          $zero, 0x1710($v1)
    ctx->pc = 0x29c7f4u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 5904), GPR_U32(ctx, 0));
label_29c7f8:
    // 0x29c7f8: 0xac401714  sw          $zero, 0x1714($v0)
    ctx->pc = 0x29c7f8u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 5908), GPR_U32(ctx, 0));
label_29c7fc:
    // 0x29c7fc: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x29c7fcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
label_29c800:
    // 0x29c800: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x29c800u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
label_29c804:
    // 0x29c804: 0xac40171c  sw          $zero, 0x171C($v0)
    ctx->pc = 0x29c804u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 5916), GPR_U32(ctx, 0));
label_29c808:
    // 0x29c808: 0x93a2003f  lbu         $v0, 0x3F($sp)
    ctx->pc = 0x29c808u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 63)));
label_29c80c:
    // 0x29c80c: 0x2c410021  sltiu       $at, $v0, 0x21
    ctx->pc = 0x29c80cu;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)33) ? 1 : 0);
label_29c810:
    // 0x29c810: 0x1020001c  beqz        $at, . + 4 + (0x1C << 2)
label_29c814:
    if (ctx->pc == 0x29C814u) {
        ctx->pc = 0x29C814u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29C810u;
        // 0x29c814: 0xac601718  sw          $zero, 0x1718($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 5912), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x29C818u;
        goto label_29c818;
    }
    ctx->pc = 0x29C810u;
    {
        const bool branch_taken_0x29c810 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x29C814u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29C810u;
        // 0x29c814: 0xac601718  sw          $zero, 0x1718($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 5912), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29c810) {
            ctx->pc = 0x29C884u;
            goto label_29c884;
        }
    }
    ctx->pc = 0x29C818u;
label_29c818:
    // 0x29c818: 0x3c03003c  lui         $v1, 0x3C
    ctx->pc = 0x29c818u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)60 << 16));
label_29c81c:
    // 0x29c81c: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x29c81cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_29c820:
    // 0x29c820: 0x2463ae30  addiu       $v1, $v1, -0x51D0
    ctx->pc = 0x29c820u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294946352));
label_29c824:
    // 0x29c824: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x29c824u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_29c828:
    // 0x29c828: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x29c828u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_29c82c:
    // 0x29c82c: 0x400008  jr          $v0
label_29c830:
    if (ctx->pc == 0x29C830u) {
        ctx->pc = 0x29C834u;
        goto label_29c834;
    }
    ctx->pc = 0x29C82Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x29C834u: goto label_29c834;
            case 0x29C844u: goto label_29c844;
            case 0x29C854u: goto label_29c854;
            case 0x29C864u: goto label_29c864;
            case 0x29C874u: goto label_29c874;
            case 0x29C884u: goto label_29c884;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x29C82Cu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x29C834u;
label_29c834:
    // 0x29c834: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x29c834u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_29c838:
    // 0x29c838: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x29c838u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
label_29c83c:
    // 0x29c83c: 0x10000013  b           . + 4 + (0x13 << 2)
label_29c840:
    if (ctx->pc == 0x29C840u) {
        ctx->pc = 0x29C840u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29C83Cu;
        // 0x29c840: 0xa4431700  sh          $v1, 0x1700($v0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 2), 5888), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x29C844u;
        goto label_29c844;
    }
    ctx->pc = 0x29C83Cu;
    {
        const bool branch_taken_0x29c83c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x29C840u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29C83Cu;
        // 0x29c840: 0xa4431700  sh          $v1, 0x1700($v0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 2), 5888), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29c83c) {
            ctx->pc = 0x29C88Cu;
            goto label_29c88c;
        }
    }
    ctx->pc = 0x29C844u;
label_29c844:
    // 0x29c844: 0x24030008  addiu       $v1, $zero, 0x8
    ctx->pc = 0x29c844u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
label_29c848:
    // 0x29c848: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x29c848u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
label_29c84c:
    // 0x29c84c: 0x1000000f  b           . + 4 + (0xF << 2)
label_29c850:
    if (ctx->pc == 0x29C850u) {
        ctx->pc = 0x29C850u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29C84Cu;
        // 0x29c850: 0xa4431700  sh          $v1, 0x1700($v0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 2), 5888), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x29C854u;
        goto label_29c854;
    }
    ctx->pc = 0x29C84Cu;
    {
        const bool branch_taken_0x29c84c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x29C850u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29C84Cu;
        // 0x29c850: 0xa4431700  sh          $v1, 0x1700($v0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 2), 5888), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29c84c) {
            ctx->pc = 0x29C88Cu;
            goto label_29c88c;
        }
    }
    ctx->pc = 0x29C854u;
label_29c854:
    // 0x29c854: 0x24030010  addiu       $v1, $zero, 0x10
    ctx->pc = 0x29c854u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
label_29c858:
    // 0x29c858: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x29c858u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
label_29c85c:
    // 0x29c85c: 0x1000000b  b           . + 4 + (0xB << 2)
label_29c860:
    if (ctx->pc == 0x29C860u) {
        ctx->pc = 0x29C860u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29C85Cu;
        // 0x29c860: 0xa4431700  sh          $v1, 0x1700($v0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 2), 5888), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x29C864u;
        goto label_29c864;
    }
    ctx->pc = 0x29C85Cu;
    {
        const bool branch_taken_0x29c85c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x29C860u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29C85Cu;
        // 0x29c860: 0xa4431700  sh          $v1, 0x1700($v0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 2), 5888), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29c85c) {
            ctx->pc = 0x29C88Cu;
            goto label_29c88c;
        }
    }
    ctx->pc = 0x29C864u;
label_29c864:
    // 0x29c864: 0x24030020  addiu       $v1, $zero, 0x20
    ctx->pc = 0x29c864u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
label_29c868:
    // 0x29c868: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x29c868u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
label_29c86c:
    // 0x29c86c: 0x10000007  b           . + 4 + (0x7 << 2)
label_29c870:
    if (ctx->pc == 0x29C870u) {
        ctx->pc = 0x29C870u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29C86Cu;
        // 0x29c870: 0xa4431700  sh          $v1, 0x1700($v0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 2), 5888), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x29C874u;
        goto label_29c874;
    }
    ctx->pc = 0x29C86Cu;
    {
        const bool branch_taken_0x29c86c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x29C870u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29C86Cu;
        // 0x29c870: 0xa4431700  sh          $v1, 0x1700($v0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 2), 5888), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29c86c) {
            ctx->pc = 0x29C88Cu;
            goto label_29c88c;
        }
    }
    ctx->pc = 0x29C874u;
label_29c874:
    // 0x29c874: 0x24030040  addiu       $v1, $zero, 0x40
    ctx->pc = 0x29c874u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
label_29c878:
    // 0x29c878: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x29c878u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
label_29c87c:
    // 0x29c87c: 0x10000003  b           . + 4 + (0x3 << 2)
label_29c880:
    if (ctx->pc == 0x29C880u) {
        ctx->pc = 0x29C880u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29C87Cu;
        // 0x29c880: 0xa4431700  sh          $v1, 0x1700($v0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 2), 5888), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x29C884u;
        goto label_29c884;
    }
    ctx->pc = 0x29C87Cu;
    {
        const bool branch_taken_0x29c87c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x29C880u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29C87Cu;
        // 0x29c880: 0xa4431700  sh          $v1, 0x1700($v0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 2), 5888), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29c87c) {
            ctx->pc = 0x29C88Cu;
            goto label_29c88c;
        }
    }
    ctx->pc = 0x29C884u;
label_29c884:
    // 0x29c884: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x29c884u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
label_29c888:
    // 0x29c888: 0xa4401700  sh          $zero, 0x1700($v0)
    ctx->pc = 0x29c888u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 5888), (uint16_t)GPR_U32(ctx, 0));
label_29c88c:
    // 0x29c88c: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x29c88cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
label_29c890:
    // 0x29c890: 0x2403efff  addiu       $v1, $zero, -0x1001
    ctx->pc = 0x29c890u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294963199));
label_29c894:
    // 0x29c894: 0x8c4413a0  lw          $a0, 0x13A0($v0)
    ctx->pc = 0x29c894u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 5024)));
label_29c898:
    // 0x29c898: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x29c898u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
label_29c89c:
    // 0x29c89c: 0x831824  and         $v1, $a0, $v1
    ctx->pc = 0x29c89cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & GPR_U64(ctx, 3));
label_29c8a0:
    // 0x29c8a0: 0xac4313a0  sw          $v1, 0x13A0($v0)
    ctx->pc = 0x29c8a0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 5024), GPR_U32(ctx, 3));
label_29c8a4:
    // 0x29c8a4: 0x30620002  andi        $v0, $v1, 0x2
    ctx->pc = 0x29c8a4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)2);
label_29c8a8:
    // 0x29c8a8: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
label_29c8ac:
    if (ctx->pc == 0x29C8ACu) {
        ctx->pc = 0x29C8ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29C8A8u;
        // 0x29c8ac: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x29C8B0u;
        goto label_29c8b0;
    }
    ctx->pc = 0x29C8A8u;
    {
        const bool branch_taken_0x29c8a8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x29c8a8) {
            ctx->pc = 0x29C8ACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x29C8A8u;
            // 0x29c8ac: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x29C8C0u;
            goto label_29c8c0;
        }
    }
    ctx->pc = 0x29C8B0u;
label_29c8b0:
    // 0x29c8b0: 0xc067f00  jal         func_19FC00
label_29c8b4:
    if (ctx->pc == 0x29C8B4u) {
        ctx->pc = 0x29C8B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29C8B0u;
        // 0x29c8b4: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x29C8B8u;
        goto label_29c8b8;
    }
    ctx->pc = 0x29C8B0u;
    SET_GPR_U32(ctx, 31, 0x29C8B8u);
    ctx->pc = 0x29C8B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29C8B0u;
    // 0x29c8b4: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19FC00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19FC00u, 0x29C8B0u, 0x29C8B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29C8B8u;
label_29c8b8:
    // 0x29c8b8: 0x10000003  b           . + 4 + (0x3 << 2)
label_29c8bc:
    if (ctx->pc == 0x29C8BCu) {
        ctx->pc = 0x29C8C0u;
        goto label_29c8c0;
    }
    ctx->pc = 0x29C8B8u;
    {
        const bool branch_taken_0x29c8b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x29c8b8) {
            ctx->pc = 0x29C8C8u;
            goto label_29c8c8;
        }
    }
    ctx->pc = 0x29C8C0u;
label_29c8c0:
    // 0x29c8c0: 0xc067f00  jal         func_19FC00
label_29c8c4:
    if (ctx->pc == 0x29C8C4u) {
        ctx->pc = 0x29C8C8u;
        goto label_29c8c8;
    }
    ctx->pc = 0x29C8C0u;
    SET_GPR_U32(ctx, 31, 0x29C8C8u);
    ctx->pc = 0x19FC00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19FC00u, 0x29C8C0u, 0x29C8C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29C8C8u;
label_29c8c8:
    // 0x29c8c8: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x29c8c8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
label_29c8cc:
    // 0x29c8cc: 0x3c034248  lui         $v1, 0x4248
    ctx->pc = 0x29c8ccu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16968 << 16));
label_29c8d0:
    // 0x29c8d0: 0xac4013a4  sw          $zero, 0x13A4($v0)
    ctx->pc = 0x29c8d0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 5028), GPR_U32(ctx, 0));
label_29c8d4:
    // 0x29c8d4: 0x44836000  mtc1        $v1, $f12
    ctx->pc = 0x29c8d4u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
label_29c8d8:
    // 0x29c8d8: 0x3c02467a  lui         $v0, 0x467A
    ctx->pc = 0x29c8d8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)18042 << 16));
label_29c8dc:
    // 0x29c8dc: 0x44826800  mtc1        $v0, $f13
    ctx->pc = 0x29c8dcu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
label_29c8e0:
    // 0x29c8e0: 0xc068294  jal         func_1A0A50
label_29c8e4:
    if (ctx->pc == 0x29C8E4u) {
        ctx->pc = 0x29C8E8u;
        goto label_29c8e8;
    }
    ctx->pc = 0x29C8E0u;
    SET_GPR_U32(ctx, 31, 0x29C8E8u);
    ctx->pc = 0x1A0A50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A0A50u, 0x29C8E0u, 0x29C8E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29C8E8u;
label_29c8e8:
    // 0x29c8e8: 0x10000005  b           . + 4 + (0x5 << 2)
label_29c8ec:
    if (ctx->pc == 0x29C8ECu) {
        ctx->pc = 0x29C8ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29C8E8u;
        // 0x29c8ec: 0xdfbf0020  ld          $ra, 0x20($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x29C8F0u;
        goto label_29c8f0;
    }
    ctx->pc = 0x29C8E8u;
    {
        const bool branch_taken_0x29c8e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x29C8ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29C8E8u;
        // 0x29c8ec: 0xdfbf0020  ld          $ra, 0x20($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29c8e8) {
            ctx->pc = 0x29C900u;
            goto label_29c900;
        }
    }
    ctx->pc = 0x29C8F0u;
label_29c8f0:
    // 0x29c8f0: 0x3c033f80  lui         $v1, 0x3F80
    ctx->pc = 0x29c8f0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
label_29c8f4:
    // 0x29c8f4: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x29c8f4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
label_29c8f8:
    // 0x29c8f8: 0x1000ff6f  b           . + 4 + (-0x91 << 2)
label_29c8fc:
    if (ctx->pc == 0x29C8FCu) {
        ctx->pc = 0x29C8FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29C8F8u;
        // 0x29c8fc: 0xac431938  sw          $v1, 0x1938($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 6456), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x29C900u;
        goto label_29c900;
    }
    ctx->pc = 0x29C8F8u;
    {
        const bool branch_taken_0x29c8f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x29C8FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29C8F8u;
        // 0x29c8fc: 0xac431938  sw          $v1, 0x1938($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 6456), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29c8f8) {
            ctx->pc = 0x29C6B8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_29c6b8;
        }
    }
    ctx->pc = 0x29C900u;
label_29c900:
    // 0x29c900: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x29c900u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_29c904:
    // 0x29c904: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x29c904u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
label_29c908:
    // 0x29c908: 0x3e00008  jr          $ra
label_29c90c:
    if (ctx->pc == 0x29C90Cu) {
        ctx->pc = 0x29C90Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29C908u;
        // 0x29c90c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x29C910u;
        goto label_fallthrough_0x29c908;
    }
    ctx->pc = 0x29C908u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x29C90Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29C908u;
        // 0x29c90c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x29C908u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x29c908:
    ctx->pc = 0x29C910u;
}
