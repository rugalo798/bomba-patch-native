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

// Function: sub_00354A70
// Address: 0x354a70 - 0x355380
void sub_00354A70_0x354a70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00354A70_0x354a70");
#endif

    switch (ctx->pc) {
        case 0x354a70u: goto label_354a70;
        case 0x354a74u: goto label_354a74;
        case 0x354a78u: goto label_354a78;
        case 0x354a7cu: goto label_354a7c;
        case 0x354a80u: goto label_354a80;
        case 0x354a84u: goto label_354a84;
        case 0x354a88u: goto label_354a88;
        case 0x354a8cu: goto label_354a8c;
        case 0x354a90u: goto label_354a90;
        case 0x354a94u: goto label_354a94;
        case 0x354a98u: goto label_354a98;
        case 0x354a9cu: goto label_354a9c;
        case 0x354aa0u: goto label_354aa0;
        case 0x354aa4u: goto label_354aa4;
        case 0x354aa8u: goto label_354aa8;
        case 0x354aacu: goto label_354aac;
        case 0x354ab0u: goto label_354ab0;
        case 0x354ab4u: goto label_354ab4;
        case 0x354ab8u: goto label_354ab8;
        case 0x354abcu: goto label_354abc;
        case 0x354ac0u: goto label_354ac0;
        case 0x354ac4u: goto label_354ac4;
        case 0x354ac8u: goto label_354ac8;
        case 0x354accu: goto label_354acc;
        case 0x354ad0u: goto label_354ad0;
        case 0x354ad4u: goto label_354ad4;
        case 0x354ad8u: goto label_354ad8;
        case 0x354adcu: goto label_354adc;
        case 0x354ae0u: goto label_354ae0;
        case 0x354ae4u: goto label_354ae4;
        case 0x354ae8u: goto label_354ae8;
        case 0x354aecu: goto label_354aec;
        case 0x354af0u: goto label_354af0;
        case 0x354af4u: goto label_354af4;
        case 0x354af8u: goto label_354af8;
        case 0x354afcu: goto label_354afc;
        case 0x354b00u: goto label_354b00;
        case 0x354b04u: goto label_354b04;
        case 0x354b08u: goto label_354b08;
        case 0x354b0cu: goto label_354b0c;
        case 0x354b10u: goto label_354b10;
        case 0x354b14u: goto label_354b14;
        case 0x354b18u: goto label_354b18;
        case 0x354b1cu: goto label_354b1c;
        case 0x354b20u: goto label_354b20;
        case 0x354b24u: goto label_354b24;
        case 0x354b28u: goto label_354b28;
        case 0x354b2cu: goto label_354b2c;
        case 0x354b30u: goto label_354b30;
        case 0x354b34u: goto label_354b34;
        case 0x354b38u: goto label_354b38;
        case 0x354b3cu: goto label_354b3c;
        case 0x354b40u: goto label_354b40;
        case 0x354b44u: goto label_354b44;
        case 0x354b48u: goto label_354b48;
        case 0x354b4cu: goto label_354b4c;
        case 0x354b50u: goto label_354b50;
        case 0x354b54u: goto label_354b54;
        case 0x354b58u: goto label_354b58;
        case 0x354b5cu: goto label_354b5c;
        case 0x354b60u: goto label_354b60;
        case 0x354b64u: goto label_354b64;
        case 0x354b68u: goto label_354b68;
        case 0x354b6cu: goto label_354b6c;
        case 0x354b70u: goto label_354b70;
        case 0x354b74u: goto label_354b74;
        case 0x354b78u: goto label_354b78;
        case 0x354b7cu: goto label_354b7c;
        case 0x354b80u: goto label_354b80;
        case 0x354b84u: goto label_354b84;
        case 0x354b88u: goto label_354b88;
        case 0x354b8cu: goto label_354b8c;
        case 0x354b90u: goto label_354b90;
        case 0x354b94u: goto label_354b94;
        case 0x354b98u: goto label_354b98;
        case 0x354b9cu: goto label_354b9c;
        case 0x354ba0u: goto label_354ba0;
        case 0x354ba4u: goto label_354ba4;
        case 0x354ba8u: goto label_354ba8;
        case 0x354bacu: goto label_354bac;
        case 0x354bb0u: goto label_354bb0;
        case 0x354bb4u: goto label_354bb4;
        case 0x354bb8u: goto label_354bb8;
        case 0x354bbcu: goto label_354bbc;
        case 0x354bc0u: goto label_354bc0;
        case 0x354bc4u: goto label_354bc4;
        case 0x354bc8u: goto label_354bc8;
        case 0x354bccu: goto label_354bcc;
        case 0x354bd0u: goto label_354bd0;
        case 0x354bd4u: goto label_354bd4;
        case 0x354bd8u: goto label_354bd8;
        case 0x354bdcu: goto label_354bdc;
        case 0x354be0u: goto label_354be0;
        case 0x354be4u: goto label_354be4;
        case 0x354be8u: goto label_354be8;
        case 0x354becu: goto label_354bec;
        case 0x354bf0u: goto label_354bf0;
        case 0x354bf4u: goto label_354bf4;
        case 0x354bf8u: goto label_354bf8;
        case 0x354bfcu: goto label_354bfc;
        case 0x354c00u: goto label_354c00;
        case 0x354c04u: goto label_354c04;
        case 0x354c08u: goto label_354c08;
        case 0x354c0cu: goto label_354c0c;
        case 0x354c10u: goto label_354c10;
        case 0x354c14u: goto label_354c14;
        case 0x354c18u: goto label_354c18;
        case 0x354c1cu: goto label_354c1c;
        case 0x354c20u: goto label_354c20;
        case 0x354c24u: goto label_354c24;
        case 0x354c28u: goto label_354c28;
        case 0x354c2cu: goto label_354c2c;
        case 0x354c30u: goto label_354c30;
        case 0x354c34u: goto label_354c34;
        case 0x354c38u: goto label_354c38;
        case 0x354c3cu: goto label_354c3c;
        case 0x354c40u: goto label_354c40;
        case 0x354c44u: goto label_354c44;
        case 0x354c48u: goto label_354c48;
        case 0x354c4cu: goto label_354c4c;
        case 0x354c50u: goto label_354c50;
        case 0x354c54u: goto label_354c54;
        case 0x354c58u: goto label_354c58;
        case 0x354c5cu: goto label_354c5c;
        case 0x354c60u: goto label_354c60;
        case 0x354c64u: goto label_354c64;
        case 0x354c68u: goto label_354c68;
        case 0x354c6cu: goto label_354c6c;
        case 0x354c70u: goto label_354c70;
        case 0x354c74u: goto label_354c74;
        case 0x354c78u: goto label_354c78;
        case 0x354c7cu: goto label_354c7c;
        case 0x354c80u: goto label_354c80;
        case 0x354c84u: goto label_354c84;
        case 0x354c88u: goto label_354c88;
        case 0x354c8cu: goto label_354c8c;
        case 0x354c90u: goto label_354c90;
        case 0x354c94u: goto label_354c94;
        case 0x354c98u: goto label_354c98;
        case 0x354c9cu: goto label_354c9c;
        case 0x354ca0u: goto label_354ca0;
        case 0x354ca4u: goto label_354ca4;
        case 0x354ca8u: goto label_354ca8;
        case 0x354cacu: goto label_354cac;
        case 0x354cb0u: goto label_354cb0;
        case 0x354cb4u: goto label_354cb4;
        case 0x354cb8u: goto label_354cb8;
        case 0x354cbcu: goto label_354cbc;
        case 0x354cc0u: goto label_354cc0;
        case 0x354cc4u: goto label_354cc4;
        case 0x354cc8u: goto label_354cc8;
        case 0x354cccu: goto label_354ccc;
        case 0x354cd0u: goto label_354cd0;
        case 0x354cd4u: goto label_354cd4;
        case 0x354cd8u: goto label_354cd8;
        case 0x354cdcu: goto label_354cdc;
        case 0x354ce0u: goto label_354ce0;
        case 0x354ce4u: goto label_354ce4;
        case 0x354ce8u: goto label_354ce8;
        case 0x354cecu: goto label_354cec;
        case 0x354cf0u: goto label_354cf0;
        case 0x354cf4u: goto label_354cf4;
        case 0x354cf8u: goto label_354cf8;
        case 0x354cfcu: goto label_354cfc;
        case 0x354d00u: goto label_354d00;
        case 0x354d04u: goto label_354d04;
        case 0x354d08u: goto label_354d08;
        case 0x354d0cu: goto label_354d0c;
        case 0x354d10u: goto label_354d10;
        case 0x354d14u: goto label_354d14;
        case 0x354d18u: goto label_354d18;
        case 0x354d1cu: goto label_354d1c;
        case 0x354d20u: goto label_354d20;
        case 0x354d24u: goto label_354d24;
        case 0x354d28u: goto label_354d28;
        case 0x354d2cu: goto label_354d2c;
        case 0x354d30u: goto label_354d30;
        case 0x354d34u: goto label_354d34;
        case 0x354d38u: goto label_354d38;
        case 0x354d3cu: goto label_354d3c;
        case 0x354d40u: goto label_354d40;
        case 0x354d44u: goto label_354d44;
        case 0x354d48u: goto label_354d48;
        case 0x354d4cu: goto label_354d4c;
        case 0x354d50u: goto label_354d50;
        case 0x354d54u: goto label_354d54;
        case 0x354d58u: goto label_354d58;
        case 0x354d5cu: goto label_354d5c;
        case 0x354d60u: goto label_354d60;
        case 0x354d64u: goto label_354d64;
        case 0x354d68u: goto label_354d68;
        case 0x354d6cu: goto label_354d6c;
        case 0x354d70u: goto label_354d70;
        case 0x354d74u: goto label_354d74;
        case 0x354d78u: goto label_354d78;
        case 0x354d7cu: goto label_354d7c;
        case 0x354d80u: goto label_354d80;
        case 0x354d84u: goto label_354d84;
        case 0x354d88u: goto label_354d88;
        case 0x354d8cu: goto label_354d8c;
        case 0x354d90u: goto label_354d90;
        case 0x354d94u: goto label_354d94;
        case 0x354d98u: goto label_354d98;
        case 0x354d9cu: goto label_354d9c;
        case 0x354da0u: goto label_354da0;
        case 0x354da4u: goto label_354da4;
        case 0x354da8u: goto label_354da8;
        case 0x354dacu: goto label_354dac;
        case 0x354db0u: goto label_354db0;
        case 0x354db4u: goto label_354db4;
        case 0x354db8u: goto label_354db8;
        case 0x354dbcu: goto label_354dbc;
        case 0x354dc0u: goto label_354dc0;
        case 0x354dc4u: goto label_354dc4;
        case 0x354dc8u: goto label_354dc8;
        case 0x354dccu: goto label_354dcc;
        case 0x354dd0u: goto label_354dd0;
        case 0x354dd4u: goto label_354dd4;
        case 0x354dd8u: goto label_354dd8;
        case 0x354ddcu: goto label_354ddc;
        case 0x354de0u: goto label_354de0;
        case 0x354de4u: goto label_354de4;
        case 0x354de8u: goto label_354de8;
        case 0x354decu: goto label_354dec;
        case 0x354df0u: goto label_354df0;
        case 0x354df4u: goto label_354df4;
        case 0x354df8u: goto label_354df8;
        case 0x354dfcu: goto label_354dfc;
        case 0x354e00u: goto label_354e00;
        case 0x354e04u: goto label_354e04;
        case 0x354e08u: goto label_354e08;
        case 0x354e0cu: goto label_354e0c;
        case 0x354e10u: goto label_354e10;
        case 0x354e14u: goto label_354e14;
        case 0x354e18u: goto label_354e18;
        case 0x354e1cu: goto label_354e1c;
        case 0x354e20u: goto label_354e20;
        case 0x354e24u: goto label_354e24;
        case 0x354e28u: goto label_354e28;
        case 0x354e2cu: goto label_354e2c;
        case 0x354e30u: goto label_354e30;
        case 0x354e34u: goto label_354e34;
        case 0x354e38u: goto label_354e38;
        case 0x354e3cu: goto label_354e3c;
        case 0x354e40u: goto label_354e40;
        case 0x354e44u: goto label_354e44;
        case 0x354e48u: goto label_354e48;
        case 0x354e4cu: goto label_354e4c;
        case 0x354e50u: goto label_354e50;
        case 0x354e54u: goto label_354e54;
        case 0x354e58u: goto label_354e58;
        case 0x354e5cu: goto label_354e5c;
        case 0x354e60u: goto label_354e60;
        case 0x354e64u: goto label_354e64;
        case 0x354e68u: goto label_354e68;
        case 0x354e6cu: goto label_354e6c;
        case 0x354e70u: goto label_354e70;
        case 0x354e74u: goto label_354e74;
        case 0x354e78u: goto label_354e78;
        case 0x354e7cu: goto label_354e7c;
        case 0x354e80u: goto label_354e80;
        case 0x354e84u: goto label_354e84;
        case 0x354e88u: goto label_354e88;
        case 0x354e8cu: goto label_354e8c;
        case 0x354e90u: goto label_354e90;
        case 0x354e94u: goto label_354e94;
        case 0x354e98u: goto label_354e98;
        case 0x354e9cu: goto label_354e9c;
        case 0x354ea0u: goto label_354ea0;
        case 0x354ea4u: goto label_354ea4;
        case 0x354ea8u: goto label_354ea8;
        case 0x354eacu: goto label_354eac;
        case 0x354eb0u: goto label_354eb0;
        case 0x354eb4u: goto label_354eb4;
        case 0x354eb8u: goto label_354eb8;
        case 0x354ebcu: goto label_354ebc;
        case 0x354ec0u: goto label_354ec0;
        case 0x354ec4u: goto label_354ec4;
        case 0x354ec8u: goto label_354ec8;
        case 0x354eccu: goto label_354ecc;
        case 0x354ed0u: goto label_354ed0;
        case 0x354ed4u: goto label_354ed4;
        case 0x354ed8u: goto label_354ed8;
        case 0x354edcu: goto label_354edc;
        case 0x354ee0u: goto label_354ee0;
        case 0x354ee4u: goto label_354ee4;
        case 0x354ee8u: goto label_354ee8;
        case 0x354eecu: goto label_354eec;
        case 0x354ef0u: goto label_354ef0;
        case 0x354ef4u: goto label_354ef4;
        case 0x354ef8u: goto label_354ef8;
        case 0x354efcu: goto label_354efc;
        case 0x354f00u: goto label_354f00;
        case 0x354f04u: goto label_354f04;
        case 0x354f08u: goto label_354f08;
        case 0x354f0cu: goto label_354f0c;
        case 0x354f10u: goto label_354f10;
        case 0x354f14u: goto label_354f14;
        case 0x354f18u: goto label_354f18;
        case 0x354f1cu: goto label_354f1c;
        case 0x354f20u: goto label_354f20;
        case 0x354f24u: goto label_354f24;
        case 0x354f28u: goto label_354f28;
        case 0x354f2cu: goto label_354f2c;
        case 0x354f30u: goto label_354f30;
        case 0x354f34u: goto label_354f34;
        case 0x354f38u: goto label_354f38;
        case 0x354f3cu: goto label_354f3c;
        case 0x354f40u: goto label_354f40;
        case 0x354f44u: goto label_354f44;
        case 0x354f48u: goto label_354f48;
        case 0x354f4cu: goto label_354f4c;
        case 0x354f50u: goto label_354f50;
        case 0x354f54u: goto label_354f54;
        case 0x354f58u: goto label_354f58;
        case 0x354f5cu: goto label_354f5c;
        case 0x354f60u: goto label_354f60;
        case 0x354f64u: goto label_354f64;
        case 0x354f68u: goto label_354f68;
        case 0x354f6cu: goto label_354f6c;
        case 0x354f70u: goto label_354f70;
        case 0x354f74u: goto label_354f74;
        case 0x354f78u: goto label_354f78;
        case 0x354f7cu: goto label_354f7c;
        case 0x354f80u: goto label_354f80;
        case 0x354f84u: goto label_354f84;
        case 0x354f88u: goto label_354f88;
        case 0x354f8cu: goto label_354f8c;
        case 0x354f90u: goto label_354f90;
        case 0x354f94u: goto label_354f94;
        case 0x354f98u: goto label_354f98;
        case 0x354f9cu: goto label_354f9c;
        case 0x354fa0u: goto label_354fa0;
        case 0x354fa4u: goto label_354fa4;
        case 0x354fa8u: goto label_354fa8;
        case 0x354facu: goto label_354fac;
        case 0x354fb0u: goto label_354fb0;
        case 0x354fb4u: goto label_354fb4;
        case 0x354fb8u: goto label_354fb8;
        case 0x354fbcu: goto label_354fbc;
        case 0x354fc0u: goto label_354fc0;
        case 0x354fc4u: goto label_354fc4;
        case 0x354fc8u: goto label_354fc8;
        case 0x354fccu: goto label_354fcc;
        case 0x354fd0u: goto label_354fd0;
        case 0x354fd4u: goto label_354fd4;
        case 0x354fd8u: goto label_354fd8;
        case 0x354fdcu: goto label_354fdc;
        case 0x354fe0u: goto label_354fe0;
        case 0x354fe4u: goto label_354fe4;
        case 0x354fe8u: goto label_354fe8;
        case 0x354fecu: goto label_354fec;
        case 0x354ff0u: goto label_354ff0;
        case 0x354ff4u: goto label_354ff4;
        case 0x354ff8u: goto label_354ff8;
        case 0x354ffcu: goto label_354ffc;
        case 0x355000u: goto label_355000;
        case 0x355004u: goto label_355004;
        case 0x355008u: goto label_355008;
        case 0x35500cu: goto label_35500c;
        case 0x355010u: goto label_355010;
        case 0x355014u: goto label_355014;
        case 0x355018u: goto label_355018;
        case 0x35501cu: goto label_35501c;
        case 0x355020u: goto label_355020;
        case 0x355024u: goto label_355024;
        case 0x355028u: goto label_355028;
        case 0x35502cu: goto label_35502c;
        case 0x355030u: goto label_355030;
        case 0x355034u: goto label_355034;
        case 0x355038u: goto label_355038;
        case 0x35503cu: goto label_35503c;
        case 0x355040u: goto label_355040;
        case 0x355044u: goto label_355044;
        case 0x355048u: goto label_355048;
        case 0x35504cu: goto label_35504c;
        case 0x355050u: goto label_355050;
        case 0x355054u: goto label_355054;
        case 0x355058u: goto label_355058;
        case 0x35505cu: goto label_35505c;
        case 0x355060u: goto label_355060;
        case 0x355064u: goto label_355064;
        case 0x355068u: goto label_355068;
        case 0x35506cu: goto label_35506c;
        case 0x355070u: goto label_355070;
        case 0x355074u: goto label_355074;
        case 0x355078u: goto label_355078;
        case 0x35507cu: goto label_35507c;
        case 0x355080u: goto label_355080;
        case 0x355084u: goto label_355084;
        case 0x355088u: goto label_355088;
        case 0x35508cu: goto label_35508c;
        case 0x355090u: goto label_355090;
        case 0x355094u: goto label_355094;
        case 0x355098u: goto label_355098;
        case 0x35509cu: goto label_35509c;
        case 0x3550a0u: goto label_3550a0;
        case 0x3550a4u: goto label_3550a4;
        case 0x3550a8u: goto label_3550a8;
        case 0x3550acu: goto label_3550ac;
        case 0x3550b0u: goto label_3550b0;
        case 0x3550b4u: goto label_3550b4;
        case 0x3550b8u: goto label_3550b8;
        case 0x3550bcu: goto label_3550bc;
        case 0x3550c0u: goto label_3550c0;
        case 0x3550c4u: goto label_3550c4;
        case 0x3550c8u: goto label_3550c8;
        case 0x3550ccu: goto label_3550cc;
        case 0x3550d0u: goto label_3550d0;
        case 0x3550d4u: goto label_3550d4;
        case 0x3550d8u: goto label_3550d8;
        case 0x3550dcu: goto label_3550dc;
        case 0x3550e0u: goto label_3550e0;
        case 0x3550e4u: goto label_3550e4;
        case 0x3550e8u: goto label_3550e8;
        case 0x3550ecu: goto label_3550ec;
        case 0x3550f0u: goto label_3550f0;
        case 0x3550f4u: goto label_3550f4;
        case 0x3550f8u: goto label_3550f8;
        case 0x3550fcu: goto label_3550fc;
        case 0x355100u: goto label_355100;
        case 0x355104u: goto label_355104;
        case 0x355108u: goto label_355108;
        case 0x35510cu: goto label_35510c;
        case 0x355110u: goto label_355110;
        case 0x355114u: goto label_355114;
        case 0x355118u: goto label_355118;
        case 0x35511cu: goto label_35511c;
        case 0x355120u: goto label_355120;
        case 0x355124u: goto label_355124;
        case 0x355128u: goto label_355128;
        case 0x35512cu: goto label_35512c;
        case 0x355130u: goto label_355130;
        case 0x355134u: goto label_355134;
        case 0x355138u: goto label_355138;
        case 0x35513cu: goto label_35513c;
        case 0x355140u: goto label_355140;
        case 0x355144u: goto label_355144;
        case 0x355148u: goto label_355148;
        case 0x35514cu: goto label_35514c;
        case 0x355150u: goto label_355150;
        case 0x355154u: goto label_355154;
        case 0x355158u: goto label_355158;
        case 0x35515cu: goto label_35515c;
        case 0x355160u: goto label_355160;
        case 0x355164u: goto label_355164;
        case 0x355168u: goto label_355168;
        case 0x35516cu: goto label_35516c;
        case 0x355170u: goto label_355170;
        case 0x355174u: goto label_355174;
        case 0x355178u: goto label_355178;
        case 0x35517cu: goto label_35517c;
        case 0x355180u: goto label_355180;
        case 0x355184u: goto label_355184;
        case 0x355188u: goto label_355188;
        case 0x35518cu: goto label_35518c;
        case 0x355190u: goto label_355190;
        case 0x355194u: goto label_355194;
        case 0x355198u: goto label_355198;
        case 0x35519cu: goto label_35519c;
        case 0x3551a0u: goto label_3551a0;
        case 0x3551a4u: goto label_3551a4;
        case 0x3551a8u: goto label_3551a8;
        case 0x3551acu: goto label_3551ac;
        case 0x3551b0u: goto label_3551b0;
        case 0x3551b4u: goto label_3551b4;
        case 0x3551b8u: goto label_3551b8;
        case 0x3551bcu: goto label_3551bc;
        case 0x3551c0u: goto label_3551c0;
        case 0x3551c4u: goto label_3551c4;
        case 0x3551c8u: goto label_3551c8;
        case 0x3551ccu: goto label_3551cc;
        case 0x3551d0u: goto label_3551d0;
        case 0x3551d4u: goto label_3551d4;
        case 0x3551d8u: goto label_3551d8;
        case 0x3551dcu: goto label_3551dc;
        case 0x3551e0u: goto label_3551e0;
        case 0x3551e4u: goto label_3551e4;
        case 0x3551e8u: goto label_3551e8;
        case 0x3551ecu: goto label_3551ec;
        case 0x3551f0u: goto label_3551f0;
        case 0x3551f4u: goto label_3551f4;
        case 0x3551f8u: goto label_3551f8;
        case 0x3551fcu: goto label_3551fc;
        case 0x355200u: goto label_355200;
        case 0x355204u: goto label_355204;
        case 0x355208u: goto label_355208;
        case 0x35520cu: goto label_35520c;
        case 0x355210u: goto label_355210;
        case 0x355214u: goto label_355214;
        case 0x355218u: goto label_355218;
        case 0x35521cu: goto label_35521c;
        case 0x355220u: goto label_355220;
        case 0x355224u: goto label_355224;
        case 0x355228u: goto label_355228;
        case 0x35522cu: goto label_35522c;
        case 0x355230u: goto label_355230;
        case 0x355234u: goto label_355234;
        case 0x355238u: goto label_355238;
        case 0x35523cu: goto label_35523c;
        case 0x355240u: goto label_355240;
        case 0x355244u: goto label_355244;
        case 0x355248u: goto label_355248;
        case 0x35524cu: goto label_35524c;
        case 0x355250u: goto label_355250;
        case 0x355254u: goto label_355254;
        case 0x355258u: goto label_355258;
        case 0x35525cu: goto label_35525c;
        case 0x355260u: goto label_355260;
        case 0x355264u: goto label_355264;
        case 0x355268u: goto label_355268;
        case 0x35526cu: goto label_35526c;
        case 0x355270u: goto label_355270;
        case 0x355274u: goto label_355274;
        case 0x355278u: goto label_355278;
        case 0x35527cu: goto label_35527c;
        case 0x355280u: goto label_355280;
        case 0x355284u: goto label_355284;
        case 0x355288u: goto label_355288;
        case 0x35528cu: goto label_35528c;
        case 0x355290u: goto label_355290;
        case 0x355294u: goto label_355294;
        case 0x355298u: goto label_355298;
        case 0x35529cu: goto label_35529c;
        case 0x3552a0u: goto label_3552a0;
        case 0x3552a4u: goto label_3552a4;
        case 0x3552a8u: goto label_3552a8;
        case 0x3552acu: goto label_3552ac;
        case 0x3552b0u: goto label_3552b0;
        case 0x3552b4u: goto label_3552b4;
        case 0x3552b8u: goto label_3552b8;
        case 0x3552bcu: goto label_3552bc;
        case 0x3552c0u: goto label_3552c0;
        case 0x3552c4u: goto label_3552c4;
        case 0x3552c8u: goto label_3552c8;
        case 0x3552ccu: goto label_3552cc;
        case 0x3552d0u: goto label_3552d0;
        case 0x3552d4u: goto label_3552d4;
        case 0x3552d8u: goto label_3552d8;
        case 0x3552dcu: goto label_3552dc;
        case 0x3552e0u: goto label_3552e0;
        case 0x3552e4u: goto label_3552e4;
        case 0x3552e8u: goto label_3552e8;
        case 0x3552ecu: goto label_3552ec;
        case 0x3552f0u: goto label_3552f0;
        case 0x3552f4u: goto label_3552f4;
        case 0x3552f8u: goto label_3552f8;
        case 0x3552fcu: goto label_3552fc;
        case 0x355300u: goto label_355300;
        case 0x355304u: goto label_355304;
        case 0x355308u: goto label_355308;
        case 0x35530cu: goto label_35530c;
        case 0x355310u: goto label_355310;
        case 0x355314u: goto label_355314;
        case 0x355318u: goto label_355318;
        case 0x35531cu: goto label_35531c;
        case 0x355320u: goto label_355320;
        case 0x355324u: goto label_355324;
        case 0x355328u: goto label_355328;
        case 0x35532cu: goto label_35532c;
        case 0x355330u: goto label_355330;
        case 0x355334u: goto label_355334;
        case 0x355338u: goto label_355338;
        case 0x35533cu: goto label_35533c;
        case 0x355340u: goto label_355340;
        case 0x355344u: goto label_355344;
        case 0x355348u: goto label_355348;
        case 0x35534cu: goto label_35534c;
        case 0x355350u: goto label_355350;
        case 0x355354u: goto label_355354;
        case 0x355358u: goto label_355358;
        case 0x35535cu: goto label_35535c;
        case 0x355360u: goto label_355360;
        case 0x355364u: goto label_355364;
        case 0x355368u: goto label_355368;
        case 0x35536cu: goto label_35536c;
        case 0x355370u: goto label_355370;
        case 0x355374u: goto label_355374;
        case 0x355378u: goto label_355378;
        case 0x35537cu: goto label_35537c;
        default: break;
    }

    ctx->pc = 0x354a70u;

label_354a70:
    // 0x354a70: 0x3c028007  lui         $v0, 0x8007
    ctx->pc = 0x354a70u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32775 << 16));
label_354a74:
    // 0x354a74: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x354a74u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_354a78:
    // 0x354a78: 0x24436710  addiu       $v1, $v0, 0x6710
    ctx->pc = 0x354a78u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 26384));
label_354a7c:
    // 0x354a7c: 0x0  nop
    ctx->pc = 0x354a7cu;
    // NOP
label_354a80:
    // 0x354a80: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x354a80u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_354a84:
    // 0x354a84: 0x14820003  bne         $a0, $v0, . + 4 + (0x3 << 2)
label_354a88:
    if (ctx->pc == 0x354A88u) {
        ctx->pc = 0x354A88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x354A84u;
        // 0x354a88: 0x24a50001  addiu       $a1, $a1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x354A8Cu;
        goto label_354a8c;
    }
    ctx->pc = 0x354A84u;
    {
        const bool branch_taken_0x354a84 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x354A88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x354A84u;
        // 0x354a88: 0x24a50001  addiu       $a1, $a1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x354a84) {
            ctx->pc = 0x354A94u;
            goto label_354a94;
        }
    }
    ctx->pc = 0x354A8Cu;
label_354a8c:
    // 0x354a8c: 0x3e00008  jr          $ra
label_354a90:
    if (ctx->pc == 0x354A90u) {
        ctx->pc = 0x354A90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x354A8Cu;
        // 0x354a90: 0x8c620004  lw          $v0, 0x4($v1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x354A94u;
        goto label_354a94;
    }
    ctx->pc = 0x354A8Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x354A90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x354A8Cu;
        // 0x354a90: 0x8c620004  lw          $v0, 0x4($v1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x354A8Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x354A94u;
label_354a94:
    // 0x354a94: 0x2ca20006  sltiu       $v0, $a1, 0x6
    ctx->pc = 0x354a94u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
label_354a98:
    // 0x354a98: 0x1440fff9  bnez        $v0, . + 4 + (-0x7 << 2)
label_354a9c:
    if (ctx->pc == 0x354A9Cu) {
        ctx->pc = 0x354A9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x354A98u;
        // 0x354a9c: 0x24630008  addiu       $v1, $v1, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x354AA0u;
        goto label_354aa0;
    }
    ctx->pc = 0x354A98u;
    {
        const bool branch_taken_0x354a98 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x354A9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x354A98u;
        // 0x354a9c: 0x24630008  addiu       $v1, $v1, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x354a98) {
            ctx->pc = 0x354A80u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_354a80;
        }
    }
    ctx->pc = 0x354AA0u;
label_354aa0:
    // 0x354aa0: 0x3e00008  jr          $ra
label_354aa4:
    if (ctx->pc == 0x354AA4u) {
        ctx->pc = 0x354AA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x354AA0u;
        // 0x354aa4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x354AA8u;
        goto label_354aa8;
    }
    ctx->pc = 0x354AA0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x354AA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x354AA0u;
        // 0x354aa4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x354AA0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x354AA8u;
label_354aa8:
    // 0x354aa8: 0xa4202a  slt         $a0, $a1, $a0
    ctx->pc = 0x354aa8u;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
label_354aac:
    // 0x354aac: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
label_354ab0:
    if (ctx->pc == 0x354AB0u) {
        ctx->pc = 0x354AB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x354AACu;
        // 0x354ab0: 0x3c020001  lui         $v0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x354AB4u;
        goto label_354ab4;
    }
    ctx->pc = 0x354AACu;
    {
        const bool branch_taken_0x354aac = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x354AB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x354AACu;
        // 0x354ab0: 0x3c020001  lui         $v0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x354aac) {
            ctx->pc = 0x354ABCu;
            goto label_354abc;
        }
    }
    ctx->pc = 0x354AB4u;
label_354ab4:
    // 0x354ab4: 0x3e00008  jr          $ra
label_354ab8:
    if (ctx->pc == 0x354AB8u) {
        ctx->pc = 0x354AB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x354AB4u;
        // 0x354ab8: 0xa21025  or          $v0, $a1, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) | GPR_U64(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x354ABCu;
        goto label_354abc;
    }
    ctx->pc = 0x354AB4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x354AB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x354AB4u;
        // 0x354ab8: 0xa21025  or          $v0, $a1, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) | GPR_U64(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x354AB4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x354ABCu;
label_354abc:
    // 0x354abc: 0x3e00008  jr          $ra
label_354ac0:
    if (ctx->pc == 0x354AC0u) {
        ctx->pc = 0x354AC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x354ABCu;
        // 0x354ac0: 0xa0102d  daddu       $v0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x354AC4u;
        goto label_354ac4;
    }
    ctx->pc = 0x354ABCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x354AC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x354ABCu;
        // 0x354ac0: 0xa0102d  daddu       $v0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x354ABCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x354AC4u;
label_354ac4:
    // 0x354ac4: 0x0  nop
    ctx->pc = 0x354ac4u;
    // NOP
label_354ac8:
    // 0x354ac8: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x354ac8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
label_354acc:
    // 0x354acc: 0xffb30030  sd          $s3, 0x30($sp)
    ctx->pc = 0x354accu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 19));
label_354ad0:
    // 0x354ad0: 0x3c138007  lui         $s3, 0x8007
    ctx->pc = 0x354ad0u;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)32775 << 16));
label_354ad4:
    // 0x354ad4: 0xffb60060  sd          $s6, 0x60($sp)
    ctx->pc = 0x354ad4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 22));
label_354ad8:
    // 0x354ad8: 0xffb50050  sd          $s5, 0x50($sp)
    ctx->pc = 0x354ad8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 21));
label_354adc:
    // 0x354adc: 0x80b02d  daddu       $s6, $a0, $zero
    ctx->pc = 0x354adcu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_354ae0:
    // 0x354ae0: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x354ae0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_354ae4:
    // 0x354ae4: 0xa0a82d  daddu       $s5, $a1, $zero
    ctx->pc = 0x354ae4u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_354ae8:
    // 0x354ae8: 0x8e626700  lw          $v0, 0x6700($s3)
    ctx->pc = 0x354ae8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 26368)));
label_354aec:
    // 0x354aec: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x354aecu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_354af0:
    // 0x354af0: 0xffbf0070  sd          $ra, 0x70($sp)
    ctx->pc = 0x354af0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 31));
label_354af4:
    // 0x354af4: 0xffb40040  sd          $s4, 0x40($sp)
    ctx->pc = 0x354af4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 20));
label_354af8:
    // 0x354af8: 0xffb20020  sd          $s2, 0x20($sp)
    ctx->pc = 0x354af8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 18));
label_354afc:
    // 0x354afc: 0x18400028  blez        $v0, . + 4 + (0x28 << 2)
label_354b00:
    if (ctx->pc == 0x354B00u) {
        ctx->pc = 0x354B00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x354AFCu;
        // 0x354b00: 0xffb10010  sd          $s1, 0x10($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 17));
        ctx->in_delay_slot = false;
        ctx->pc = 0x354B04u;
        goto label_354b04;
    }
    ctx->pc = 0x354AFCu;
    {
        const bool branch_taken_0x354afc = (GPR_S64(ctx, 2) <= 0);
        ctx->pc = 0x354B00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x354AFCu;
        // 0x354b00: 0xffb10010  sd          $s1, 0x10($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 17));
        ctx->in_delay_slot = false;
        if (branch_taken_0x354afc) {
            ctx->pc = 0x354BA0u;
            goto label_354ba0;
        }
    }
    ctx->pc = 0x354B04u;
label_354b04:
    // 0x354b04: 0x3c148007  lui         $s4, 0x8007
    ctx->pc = 0x354b04u;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)32775 << 16));
label_354b08:
    // 0x354b08: 0x24120014  addiu       $s2, $zero, 0x14
    ctx->pc = 0x354b08u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
label_354b0c:
    // 0x354b0c: 0x0  nop
    ctx->pc = 0x354b0cu;
    // NOP
label_354b10:
    // 0x354b10: 0x26916740  addiu       $s1, $s4, 0x6740
    ctx->pc = 0x354b10u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 20), 26432));
label_354b14:
    // 0x354b14: 0x2121018  mult        $v0, $s0, $s2
    ctx->pc = 0x354b14u;
    { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 18); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
label_354b18:
    // 0x354b18: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x354b18u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_354b1c:
    // 0x354b1c: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x354b1cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
label_354b20:
    // 0x354b20: 0xc01d80e  jal         func_076038
label_354b24:
    if (ctx->pc == 0x354B24u) {
        ctx->pc = 0x354B24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x354B20u;
        // 0x354b24: 0x94450000  lhu         $a1, 0x0($v0) (Delay Slot)
        SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x354B28u;
        goto label_354b28;
    }
    ctx->pc = 0x354B20u;
    SET_GPR_U32(ctx, 31, 0x354B28u);
    ctx->pc = 0x354B24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x354B20u;
    // 0x354b24: 0x94450000  lhu         $a1, 0x0($v0) (Delay Slot)
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x76038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x76038u, 0x354B20u, 0x354B28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x354B28u;
label_354b28:
    // 0x354b28: 0x2a2102a  slt         $v0, $s5, $v0
    ctx->pc = 0x354b28u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 21) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_354b2c:
    // 0x354b2c: 0x10400018  beqz        $v0, . + 4 + (0x18 << 2)
label_354b30:
    if (ctx->pc == 0x354B30u) {
        ctx->pc = 0x354B30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x354B2Cu;
        // 0x354b30: 0x8e626700  lw          $v0, 0x6700($s3) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 26368)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x354B34u;
        goto label_354b34;
    }
    ctx->pc = 0x354B2Cu;
    {
        const bool branch_taken_0x354b2c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x354B30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x354B2Cu;
        // 0x354b30: 0x8e626700  lw          $v0, 0x6700($s3) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 26368)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x354b2c) {
            ctx->pc = 0x354B90u;
            goto label_354b90;
        }
    }
    ctx->pc = 0x354B34u;
label_354b34:
    // 0x354b34: 0x2444ffff  addiu       $a0, $v0, -0x1
    ctx->pc = 0x354b34u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_354b38:
    // 0x354b38: 0x90182a  slt         $v1, $a0, $s0
    ctx->pc = 0x354b38u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
label_354b3c:
    // 0x354b3c: 0x14600018  bnez        $v1, . + 4 + (0x18 << 2)
label_354b40:
    if (ctx->pc == 0x354B40u) {
        ctx->pc = 0x354B40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x354B3Cu;
        // 0x354b40: 0x921018  mult        $v0, $a0, $s2 (Delay Slot)
        { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 18); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
        ctx->in_delay_slot = false;
        ctx->pc = 0x354B44u;
        goto label_354b44;
    }
    ctx->pc = 0x354B3Cu;
    {
        const bool branch_taken_0x354b3c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x354B40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x354B3Cu;
        // 0x354b40: 0x921018  mult        $v0, $a0, $s2 (Delay Slot)
        { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 18); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x354b3c) {
            ctx->pc = 0x354BA0u;
            goto label_354ba0;
        }
    }
    ctx->pc = 0x354B44u;
label_354b44:
    // 0x354b44: 0x511821  addu        $v1, $v0, $s1
    ctx->pc = 0x354b44u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
label_354b48:
    // 0x354b48: 0x68650007  ldl         $a1, 0x7($v1)
    ctx->pc = 0x354b48u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem << shift)); }
label_354b4c:
    // 0x354b4c: 0x6c650000  ldr         $a1, 0x0($v1)
    ctx->pc = 0x354b4cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem >> shift)); }
label_354b50:
    // 0x354b50: 0x6866000f  ldl         $a2, 0xF($v1)
    ctx->pc = 0x354b50u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem << shift)); }
label_354b54:
    // 0x354b54: 0x6c660008  ldr         $a2, 0x8($v1)
    ctx->pc = 0x354b54u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem >> shift)); }
label_354b58:
    // 0x354b58: 0x8c670010  lw          $a3, 0x10($v1)
    ctx->pc = 0x354b58u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 16)));
label_354b5c:
    // 0x354b5c: 0xb065001b  sdl         $a1, 0x1B($v1)
    ctx->pc = 0x354b5cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 27); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
label_354b60:
    // 0x354b60: 0xb4650014  sdr         $a1, 0x14($v1)
    ctx->pc = 0x354b60u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 20); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
label_354b64:
    // 0x354b64: 0xb0660023  sdl         $a2, 0x23($v1)
    ctx->pc = 0x354b64u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 35); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
label_354b68:
    // 0x354b68: 0xb466001c  sdr         $a2, 0x1C($v1)
    ctx->pc = 0x354b68u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 28); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
label_354b6c:
    // 0x354b6c: 0xac670024  sw          $a3, 0x24($v1)
    ctx->pc = 0x354b6cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 36), GPR_U32(ctx, 7));
label_354b70:
    // 0x354b70: 0x2484ffff  addiu       $a0, $a0, -0x1
    ctx->pc = 0x354b70u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
label_354b74:
    // 0x354b74: 0x2463ffec  addiu       $v1, $v1, -0x14
    ctx->pc = 0x354b74u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967276));
label_354b78:
    // 0x354b78: 0x90102a  slt         $v0, $a0, $s0
    ctx->pc = 0x354b78u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
label_354b7c:
    // 0x354b7c: 0x0  nop
    ctx->pc = 0x354b7cu;
    // NOP
label_354b80:
    // 0x354b80: 0x1040fff1  beqz        $v0, . + 4 + (-0xF << 2)
label_354b84:
    if (ctx->pc == 0x354B84u) {
        ctx->pc = 0x354B88u;
        goto label_354b88;
    }
    ctx->pc = 0x354B80u;
    {
        const bool branch_taken_0x354b80 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x354b80) {
            ctx->pc = 0x354B48u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_354b48;
        }
    }
    ctx->pc = 0x354B88u;
label_354b88:
    // 0x354b88: 0x10000006  b           . + 4 + (0x6 << 2)
label_354b8c:
    if (ctx->pc == 0x354B8Cu) {
        ctx->pc = 0x354B8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x354B88u;
        // 0x354b8c: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x354B90u;
        goto label_354b90;
    }
    ctx->pc = 0x354B88u;
    {
        const bool branch_taken_0x354b88 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x354B8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x354B88u;
        // 0x354b8c: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x354b88) {
            ctx->pc = 0x354BA4u;
            goto label_354ba4;
        }
    }
    ctx->pc = 0x354B90u;
label_354b90:
    // 0x354b90: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x354b90u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_354b94:
    // 0x354b94: 0x202102a  slt         $v0, $s0, $v0
    ctx->pc = 0x354b94u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_354b98:
    // 0x354b98: 0x1440ffdd  bnez        $v0, . + 4 + (-0x23 << 2)
label_354b9c:
    if (ctx->pc == 0x354B9Cu) {
        ctx->pc = 0x354B9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x354B98u;
        // 0x354b9c: 0x24120014  addiu       $s2, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        ctx->pc = 0x354BA0u;
        goto label_354ba0;
    }
    ctx->pc = 0x354B98u;
    {
        const bool branch_taken_0x354b98 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x354B9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x354B98u;
        // 0x354b9c: 0x24120014  addiu       $s2, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x354b98) {
            ctx->pc = 0x354B10u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_354b10;
        }
    }
    ctx->pc = 0x354BA0u;
label_354ba0:
    // 0x354ba0: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x354ba0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_354ba4:
    // 0x354ba4: 0xdfbf0070  ld          $ra, 0x70($sp)
    ctx->pc = 0x354ba4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 112)));
label_354ba8:
    // 0x354ba8: 0xdfb60060  ld          $s6, 0x60($sp)
    ctx->pc = 0x354ba8u;
    SET_GPR_U64(ctx, 22, READ64(ADD32(GPR_U32(ctx, 29), 96)));
label_354bac:
    // 0x354bac: 0xdfb50050  ld          $s5, 0x50($sp)
    ctx->pc = 0x354bacu;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 80)));
label_354bb0:
    // 0x354bb0: 0xdfb40040  ld          $s4, 0x40($sp)
    ctx->pc = 0x354bb0u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 64)));
label_354bb4:
    // 0x354bb4: 0xdfb30030  ld          $s3, 0x30($sp)
    ctx->pc = 0x354bb4u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 48)));
label_354bb8:
    // 0x354bb8: 0xdfb20020  ld          $s2, 0x20($sp)
    ctx->pc = 0x354bb8u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_354bbc:
    // 0x354bbc: 0xdfb10010  ld          $s1, 0x10($sp)
    ctx->pc = 0x354bbcu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_354bc0:
    // 0x354bc0: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x354bc0u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_354bc4:
    // 0x354bc4: 0x3e00008  jr          $ra
label_354bc8:
    if (ctx->pc == 0x354BC8u) {
        ctx->pc = 0x354BC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x354BC4u;
        // 0x354bc8: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = 0x354BCCu;
        goto label_354bcc;
    }
    ctx->pc = 0x354BC4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x354BC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x354BC4u;
        // 0x354bc8: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x354BC4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x354BCCu;
label_354bcc:
    // 0x354bcc: 0x0  nop
    ctx->pc = 0x354bccu;
    // NOP
label_354bd0:
    // 0x354bd0: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x354bd0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
label_354bd4:
    // 0x354bd4: 0x3c02b000  lui         $v0, 0xB000
    ctx->pc = 0x354bd4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)45056 << 16));
label_354bd8:
    // 0x354bd8: 0xffb70070  sd          $s7, 0x70($sp)
    ctx->pc = 0x354bd8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 23));
label_354bdc:
    // 0x354bdc: 0x34421800  ori         $v0, $v0, 0x1800
    ctx->pc = 0x354bdcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)6144);
label_354be0:
    // 0x354be0: 0xffb60060  sd          $s6, 0x60($sp)
    ctx->pc = 0x354be0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 22));
label_354be4:
    // 0x354be4: 0xc0b82d  daddu       $s7, $a2, $zero
    ctx->pc = 0x354be4u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_354be8:
    // 0x354be8: 0xffb50050  sd          $s5, 0x50($sp)
    ctx->pc = 0x354be8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 21));
label_354bec:
    // 0x354bec: 0xa0b02d  daddu       $s6, $a1, $zero
    ctx->pc = 0x354becu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_354bf0:
    // 0x354bf0: 0xffb30030  sd          $s3, 0x30($sp)
    ctx->pc = 0x354bf0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 19));
label_354bf4:
    // 0x354bf4: 0x3c158007  lui         $s5, 0x8007
    ctx->pc = 0x354bf4u;
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)32775 << 16));
label_354bf8:
    // 0x354bf8: 0xffbf0080  sd          $ra, 0x80($sp)
    ctx->pc = 0x354bf8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 31));
label_354bfc:
    // 0x354bfc: 0x3093ffff  andi        $s3, $a0, 0xFFFF
    ctx->pc = 0x354bfcu;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
label_354c00:
    // 0x354c00: 0xffb20020  sd          $s2, 0x20($sp)
    ctx->pc = 0x354c00u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 18));
label_354c04:
    // 0x354c04: 0xffb10010  sd          $s1, 0x10($sp)
    ctx->pc = 0x354c04u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 17));
label_354c08:
    // 0x354c08: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x354c08u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_354c0c:
    // 0x354c0c: 0xffb40040  sd          $s4, 0x40($sp)
    ctx->pc = 0x354c0cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 20));
label_354c10:
    // 0x354c10: 0x8ea36700  lw          $v1, 0x6700($s5)
    ctx->pc = 0x354c10u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 26368)));
label_354c14:
    // 0x354c14: 0x8c540000  lw          $s4, 0x0($v0)
    ctx->pc = 0x354c14u;
    SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_354c18:
    // 0x354c18: 0x28630040  slti        $v1, $v1, 0x40
    ctx->pc = 0x354c18u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)64) ? 1 : 0);
label_354c1c:
    // 0x354c1c: 0x14600008  bnez        $v1, . + 4 + (0x8 << 2)
label_354c20:
    if (ctx->pc == 0x354C20u) {
        ctx->pc = 0x354C20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x354C1Cu;
        // 0x354c20: 0x2749821  addu        $s3, $s3, $s4 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 20)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x354C24u;
        goto label_354c24;
    }
    ctx->pc = 0x354C1Cu;
    {
        const bool branch_taken_0x354c1c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x354C20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x354C1Cu;
        // 0x354c20: 0x2749821  addu        $s3, $s3, $s4 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 20)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x354c1c) {
            ctx->pc = 0x354C40u;
            goto label_354c40;
        }
    }
    ctx->pc = 0x354C24u;
label_354c24:
    // 0x354c24: 0x1000002e  b           . + 4 + (0x2E << 2)
label_354c28:
    if (ctx->pc == 0x354C28u) {
        ctx->pc = 0x354C28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x354C24u;
        // 0x354c28: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x354C2Cu;
        goto label_354c2c;
    }
    ctx->pc = 0x354C24u;
    {
        const bool branch_taken_0x354c24 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x354C28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x354C24u;
        // 0x354c28: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x354c24) {
            ctx->pc = 0x354CE0u;
            goto label_354ce0;
        }
    }
    ctx->pc = 0x354C2Cu;
label_354c2c:
    // 0x354c2c: 0x60902d  daddu       $s2, $v1, $zero
    ctx->pc = 0x354c2cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_354c30:
    // 0x354c30: 0x621014  dsllv       $v0, $v0, $v1
    ctx->pc = 0x354c30u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (GPR_U32(ctx, 3) & 0x3F));
label_354c34:
    // 0x354c34: 0x821025  or          $v0, $a0, $v0
    ctx->pc = 0x354c34u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) | GPR_U64(ctx, 2));
label_354c38:
    // 0x354c38: 0x1000000d  b           . + 4 + (0xD << 2)
label_354c3c:
    if (ctx->pc == 0x354C3Cu) {
        ctx->pc = 0x354C3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x354C38u;
        // 0x354c3c: 0xfca26708  sd          $v0, 0x6708($a1) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 5), 26376), GPR_U64(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x354C40u;
        goto label_354c40;
    }
    ctx->pc = 0x354C38u;
    {
        const bool branch_taken_0x354c38 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x354C3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x354C38u;
        // 0x354c3c: 0xfca26708  sd          $v0, 0x6708($a1) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 5), 26376), GPR_U64(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x354c38) {
            ctx->pc = 0x354C70u;
            goto label_354c70;
        }
    }
    ctx->pc = 0x354C40u;
label_354c40:
    // 0x354c40: 0x3c058007  lui         $a1, 0x8007
    ctx->pc = 0x354c40u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)32775 << 16));
label_354c44:
    // 0x354c44: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x354c44u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_354c48:
    // 0x354c48: 0xdca46708  ld          $a0, 0x6708($a1)
    ctx->pc = 0x354c48u;
    SET_GPR_U64(ctx, 4, READ64(ADD32(GPR_U32(ctx, 5), 26376)));
label_354c4c:
    // 0x354c4c: 0x641016  dsrlv       $v0, $a0, $v1
    ctx->pc = 0x354c4cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) >> (GPR_U32(ctx, 3) & 0x3F));
label_354c50:
    // 0x354c50: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x354c50u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
label_354c54:
    // 0x354c54: 0x1040fff5  beqz        $v0, . + 4 + (-0xB << 2)
label_354c58:
    if (ctx->pc == 0x354C58u) {
        ctx->pc = 0x354C58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x354C54u;
        // 0x354c58: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x354C5Cu;
        goto label_354c5c;
    }
    ctx->pc = 0x354C54u;
    {
        const bool branch_taken_0x354c54 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x354C58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x354C54u;
        // 0x354c58: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x354c54) {
            ctx->pc = 0x354C2Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_354c2c;
        }
    }
    ctx->pc = 0x354C5Cu;
label_354c5c:
    // 0x354c5c: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x354c5cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
label_354c60:
    // 0x354c60: 0x28620040  slti        $v0, $v1, 0x40
    ctx->pc = 0x354c60u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)64) ? 1 : 0);
label_354c64:
    // 0x354c64: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
label_354c68:
    if (ctx->pc == 0x354C68u) {
        ctx->pc = 0x354C68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x354C64u;
        // 0x354c68: 0x641016  dsrlv       $v0, $a0, $v1 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) >> (GPR_U32(ctx, 3) & 0x3F));
        ctx->in_delay_slot = false;
        ctx->pc = 0x354C6Cu;
        goto label_354c6c;
    }
    ctx->pc = 0x354C64u;
    {
        const bool branch_taken_0x354c64 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x354C68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x354C64u;
        // 0x354c68: 0x641016  dsrlv       $v0, $a0, $v1 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) >> (GPR_U32(ctx, 3) & 0x3F));
        ctx->in_delay_slot = false;
        if (branch_taken_0x354c64) {
            ctx->pc = 0x354C50u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_354c50;
        }
    }
    ctx->pc = 0x354C6Cu;
label_354c6c:
    // 0x354c6c: 0x2412ffff  addiu       $s2, $zero, -0x1
    ctx->pc = 0x354c6cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_354c70:
    // 0x354c70: 0x640001b  bltz        $s2, . + 4 + (0x1B << 2)
label_354c74:
    if (ctx->pc == 0x354C74u) {
        ctx->pc = 0x354C74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x354C70u;
        // 0x354c74: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x354C78u;
        goto label_354c78;
    }
    ctx->pc = 0x354C70u;
    {
        const bool branch_taken_0x354c70 = (GPR_S64(ctx, 18) < 0);
        ctx->pc = 0x354C74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x354C70u;
        // 0x354c74: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x354c70) {
            ctx->pc = 0x354CE0u;
            goto label_354ce0;
        }
    }
    ctx->pc = 0x354C78u;
label_354c78:
    // 0x354c78: 0x380882d  daddu       $s1, $gp, $zero
    ctx->pc = 0x354c78u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 28) + (uint64_t)GPR_U64(ctx, 0));
label_354c7c:
    // 0x354c7c: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x354c7cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_354c80:
    // 0x354c80: 0xc01d816  jal         func_076058
label_354c84:
    if (ctx->pc == 0x354C84u) {
        ctx->pc = 0x354C84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x354C80u;
        // 0x354c84: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x354C88u;
        goto label_354c88;
    }
    ctx->pc = 0x354C80u;
    SET_GPR_U32(ctx, 31, 0x354C88u);
    ctx->pc = 0x354C84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x354C80u;
    // 0x354c84: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x76058u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x76058u, 0x354C80u, 0x354C88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x354C88u;
label_354c88:
    // 0x354c88: 0x24040014  addiu       $a0, $zero, 0x14
    ctx->pc = 0x354c88u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
label_354c8c:
    // 0x354c8c: 0x3c088007  lui         $t0, 0x8007
    ctx->pc = 0x354c8cu;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)32775 << 16));
label_354c90:
    // 0x354c90: 0x441018  mult        $v0, $v0, $a0
    ctx->pc = 0x354c90u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
label_354c94:
    // 0x354c94: 0x25036740  addiu       $v1, $t0, 0x6740
    ctx->pc = 0x354c94u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 8), 26432));
label_354c98:
    // 0x354c98: 0x8ea56700  lw          $a1, 0x6700($s5)
    ctx->pc = 0x354c98u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 26368)));
label_354c9c:
    // 0x354c9c: 0x24700004  addiu       $s0, $v1, 0x4
    ctx->pc = 0x354c9cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 3), 4));
label_354ca0:
    // 0x354ca0: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x354ca0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
label_354ca4:
    // 0x354ca4: 0x432021  addu        $a0, $v0, $v1
    ctx->pc = 0x354ca4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_354ca8:
    // 0x354ca8: 0x623821  addu        $a3, $v1, $v0
    ctx->pc = 0x354ca8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_354cac:
    // 0x354cac: 0x508021  addu        $s0, $v0, $s0
    ctx->pc = 0x354cacu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
label_354cb0:
    // 0x354cb0: 0xa4940002  sh          $s4, 0x2($a0)
    ctx->pc = 0x354cb0u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 2), (uint16_t)GPR_U32(ctx, 20));
label_354cb4:
    // 0x354cb4: 0xa4930000  sh          $s3, 0x0($a0)
    ctx->pc = 0x354cb4u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 19));
label_354cb8:
    // 0x354cb8: 0xe0302d  daddu       $a2, $a3, $zero
    ctx->pc = 0x354cb8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_354cbc:
    // 0x354cbc: 0xae120000  sw          $s2, 0x0($s0)
    ctx->pc = 0x354cbcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 18));
label_354cc0:
    // 0x354cc0: 0xc0182d  daddu       $v1, $a2, $zero
    ctx->pc = 0x354cc0u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_354cc4:
    // 0x354cc4: 0xacf10010  sw          $s1, 0x10($a3)
    ctx->pc = 0x354cc4u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 16), GPR_U32(ctx, 17));
label_354cc8:
    // 0x354cc8: 0x95046740  lhu         $a0, 0x6740($t0)
    ctx->pc = 0x354cc8u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 8), 26432)));
label_354ccc:
    // 0x354ccc: 0xacd60008  sw          $s6, 0x8($a2)
    ctx->pc = 0x354cccu;
    WRITE32(ADD32(GPR_U32(ctx, 6), 8), GPR_U32(ctx, 22));
label_354cd0:
    // 0x354cd0: 0xac77000c  sw          $s7, 0xC($v1)
    ctx->pc = 0x354cd0u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 12), GPR_U32(ctx, 23));
label_354cd4:
    // 0x354cd4: 0xc01d918  jal         func_076460
label_354cd8:
    if (ctx->pc == 0x354CD8u) {
        ctx->pc = 0x354CD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x354CD4u;
        // 0x354cd8: 0xaea56700  sw          $a1, 0x6700($s5) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 21), 26368), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        ctx->pc = 0x354CDCu;
        goto label_354cdc;
    }
    ctx->pc = 0x354CD4u;
    SET_GPR_U32(ctx, 31, 0x354CDCu);
    ctx->pc = 0x354CD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x354CD4u;
    // 0x354cd8: 0xaea56700  sw          $a1, 0x6700($s5) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 21), 26368), GPR_U32(ctx, 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x76460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x76460u, 0x354CD4u, 0x354CDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x354CDCu;
label_354cdc:
    // 0x354cdc: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x354cdcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_354ce0:
    // 0x354ce0: 0xdfbf0080  ld          $ra, 0x80($sp)
    ctx->pc = 0x354ce0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 128)));
label_354ce4:
    // 0x354ce4: 0xdfb70070  ld          $s7, 0x70($sp)
    ctx->pc = 0x354ce4u;
    SET_GPR_U64(ctx, 23, READ64(ADD32(GPR_U32(ctx, 29), 112)));
label_354ce8:
    // 0x354ce8: 0xdfb60060  ld          $s6, 0x60($sp)
    ctx->pc = 0x354ce8u;
    SET_GPR_U64(ctx, 22, READ64(ADD32(GPR_U32(ctx, 29), 96)));
label_354cec:
    // 0x354cec: 0xdfb50050  ld          $s5, 0x50($sp)
    ctx->pc = 0x354cecu;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 80)));
label_354cf0:
    // 0x354cf0: 0xdfb40040  ld          $s4, 0x40($sp)
    ctx->pc = 0x354cf0u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 64)));
label_354cf4:
    // 0x354cf4: 0xdfb30030  ld          $s3, 0x30($sp)
    ctx->pc = 0x354cf4u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 48)));
label_354cf8:
    // 0x354cf8: 0xdfb20020  ld          $s2, 0x20($sp)
    ctx->pc = 0x354cf8u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_354cfc:
    // 0x354cfc: 0xdfb10010  ld          $s1, 0x10($sp)
    ctx->pc = 0x354cfcu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_354d00:
    // 0x354d00: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x354d00u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_354d04:
    // 0x354d04: 0x3e00008  jr          $ra
label_354d08:
    if (ctx->pc == 0x354D08u) {
        ctx->pc = 0x354D08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x354D04u;
        // 0x354d08: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = 0x354D0Cu;
        goto label_354d0c;
    }
    ctx->pc = 0x354D04u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x354D08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x354D04u;
        // 0x354d08: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x354D04u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x354D0Cu;
label_354d0c:
    // 0x354d0c: 0x0  nop
    ctx->pc = 0x354d0cu;
    // NOP
label_354d10:
    // 0x354d10: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x354d10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_354d14:
    // 0x354d14: 0x3c0c8007  lui         $t4, 0x8007
    ctx->pc = 0x354d14u;
    SET_GPR_S32(ctx, 12, (int32_t)((uint32_t)32775 << 16));
label_354d18:
    // 0x354d18: 0xffb10010  sd          $s1, 0x10($sp)
    ctx->pc = 0x354d18u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 17));
label_354d1c:
    // 0x354d1c: 0x80682d  daddu       $t5, $a0, $zero
    ctx->pc = 0x354d1cu;
    SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_354d20:
    // 0x354d20: 0x8d826700  lw          $v0, 0x6700($t4)
    ctx->pc = 0x354d20u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 26368)));
label_354d24:
    // 0x354d24: 0x180882d  daddu       $s1, $t4, $zero
    ctx->pc = 0x354d24u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 12) + (uint64_t)GPR_U64(ctx, 0));
label_354d28:
    // 0x354d28: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x354d28u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
label_354d2c:
    // 0x354d2c: 0x2406ffff  addiu       $a2, $zero, -0x1
    ctx->pc = 0x354d2cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_354d30:
    // 0x354d30: 0x18400058  blez        $v0, . + 4 + (0x58 << 2)
label_354d34:
    if (ctx->pc == 0x354D34u) {
        ctx->pc = 0x354D34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x354D30u;
        // 0x354d34: 0xffb00000  sd          $s0, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x354D38u;
        goto label_354d38;
    }
    ctx->pc = 0x354D30u;
    {
        const bool branch_taken_0x354d30 = (GPR_S64(ctx, 2) <= 0);
        ctx->pc = 0x354D34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x354D30u;
        // 0x354d34: 0xffb00000  sd          $s0, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x354d30) {
            ctx->pc = 0x354E94u;
            goto label_354e94;
        }
    }
    ctx->pc = 0x354D38u;
label_354d38:
    // 0x354d38: 0x18400056  blez        $v0, . + 4 + (0x56 << 2)
label_354d3c:
    if (ctx->pc == 0x354D3Cu) {
        ctx->pc = 0x354D3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x354D38u;
        // 0x354d3c: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x354D40u;
        goto label_354d40;
    }
    ctx->pc = 0x354D38u;
    {
        const bool branch_taken_0x354d38 = (GPR_S64(ctx, 2) <= 0);
        ctx->pc = 0x354D3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x354D38u;
        // 0x354d3c: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x354d38) {
            ctx->pc = 0x354E94u;
            goto label_354e94;
        }
    }
    ctx->pc = 0x354D40u;
label_354d40:
    // 0x354d40: 0x3c0b8007  lui         $t3, 0x8007
    ctx->pc = 0x354d40u;
    SET_GPR_S32(ctx, 11, (int32_t)((uint32_t)32775 << 16));
label_354d44:
    // 0x354d44: 0x24030014  addiu       $v1, $zero, 0x14
    ctx->pc = 0x354d44u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
label_354d48:
    // 0x354d48: 0x25656740  addiu       $a1, $t3, 0x6740
    ctx->pc = 0x354d48u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 11), 26432));
label_354d4c:
    // 0x354d4c: 0x1032018  mult        $a0, $t0, $v1
    ctx->pc = 0x354d4cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 8) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
label_354d50:
    // 0x354d50: 0xa41021  addu        $v0, $a1, $a0
    ctx->pc = 0x354d50u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
label_354d54:
    // 0x354d54: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x354d54u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_354d58:
    // 0x354d58: 0x15a3004a  bne         $t5, $v1, . + 4 + (0x4A << 2)
label_354d5c:
    if (ctx->pc == 0x354D5Cu) {
        ctx->pc = 0x354D5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x354D58u;
        // 0x354d5c: 0x8d826700  lw          $v0, 0x6700($t4) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 26368)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x354D60u;
        goto label_354d60;
    }
    ctx->pc = 0x354D58u;
    {
        const bool branch_taken_0x354d58 = (GPR_U64(ctx, 13) != GPR_U64(ctx, 3));
        ctx->pc = 0x354D5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x354D58u;
        // 0x354d5c: 0x8d826700  lw          $v0, 0x6700($t4) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 26368)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x354d58) {
            ctx->pc = 0x354E84u;
            goto label_354e84;
        }
    }
    ctx->pc = 0x354D60u;
label_354d60:
    // 0x354d60: 0x3c03b000  lui         $v1, 0xB000
    ctx->pc = 0x354d60u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)45056 << 16));
label_354d64:
    // 0x354d64: 0x852021  addu        $a0, $a0, $a1
    ctx->pc = 0x354d64u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
label_354d68:
    // 0x354d68: 0x34631820  ori         $v1, $v1, 0x1820
    ctx->pc = 0x354d68u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)6176);
label_354d6c:
    // 0x354d6c: 0x94850000  lhu         $a1, 0x0($a0)
    ctx->pc = 0x354d6cu;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
label_354d70:
    // 0x354d70: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x354d70u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_354d74:
    // 0x354d74: 0x14a20008  bne         $a1, $v0, . + 4 + (0x8 << 2)
label_354d78:
    if (ctx->pc == 0x354D78u) {
        ctx->pc = 0x354D78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x354D74u;
        // 0x354d78: 0x24030014  addiu       $v1, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        ctx->pc = 0x354D7Cu;
        goto label_354d7c;
    }
    ctx->pc = 0x354D74u;
    {
        const bool branch_taken_0x354d74 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        ctx->pc = 0x354D78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x354D74u;
        // 0x354d78: 0x24030014  addiu       $v1, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x354d74) {
            ctx->pc = 0x354D98u;
            goto label_354d98;
        }
    }
    ctx->pc = 0x354D7Cu;
label_354d7c:
    // 0x354d7c: 0x3c021000  lui         $v0, 0x1000
    ctx->pc = 0x354d7cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4096 << 16));
label_354d80:
    // 0x354d80: 0x3442f000  ori         $v0, $v0, 0xF000
    ctx->pc = 0x354d80u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)61440);
label_354d84:
    // 0x354d84: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x354d84u;
    SET_GPR_S32(ctx, 3, (int32_t)runtime->Load32(rdram, ctx, ADD32(GPR_U32(ctx, 2), 0))); // MMIO: 0x1000f000
label_354d88:
    // 0x354d88: 0x30631000  andi        $v1, $v1, 0x1000
    ctx->pc = 0x354d88u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)4096);
label_354d8c:
    // 0x354d8c: 0x14600043  bnez        $v1, . + 4 + (0x43 << 2)
label_354d90:
    if (ctx->pc == 0x354D90u) {
        ctx->pc = 0x354D90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x354D8Cu;
        // 0x354d90: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x354D94u;
        goto label_354d94;
    }
    ctx->pc = 0x354D8Cu;
    {
        const bool branch_taken_0x354d8c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x354D90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x354D8Cu;
        // 0x354d90: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x354d8c) {
            ctx->pc = 0x354E9Cu;
            goto label_354e9c;
        }
    }
    ctx->pc = 0x354D94u;
label_354d94:
    // 0x354d94: 0x24030014  addiu       $v1, $zero, 0x14
    ctx->pc = 0x354d94u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
label_354d98:
    // 0x354d98: 0x8d896700  lw          $t1, 0x6700($t4)
    ctx->pc = 0x354d98u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 26368)));
label_354d9c:
    // 0x354d9c: 0x1031818  mult        $v1, $t0, $v1
    ctx->pc = 0x354d9cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 8) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
label_354da0:
    // 0x354da0: 0x25646740  addiu       $a0, $t3, 0x6740
    ctx->pc = 0x354da0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 11), 26432));
label_354da4:
    // 0x354da4: 0x2522ffff  addiu       $v0, $t1, -0x1
    ctx->pc = 0x354da4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 9), 4294967295));
label_354da8:
    // 0x354da8: 0x100382d  daddu       $a3, $t0, $zero
    ctx->pc = 0x354da8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
label_354dac:
    // 0x354dac: 0x102102a  slt         $v0, $t0, $v0
    ctx->pc = 0x354dacu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 8) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_354db0:
    // 0x354db0: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x354db0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_354db4:
    // 0x354db4: 0x10400019  beqz        $v0, . + 4 + (0x19 << 2)
label_354db8:
    if (ctx->pc == 0x354DB8u) {
        ctx->pc = 0x354DB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x354DB4u;
        // 0x354db8: 0x94700002  lhu         $s0, 0x2($v1) (Delay Slot)
        SET_GPR_ZE32(ctx, 16, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 2)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x354DBCu;
        goto label_354dbc;
    }
    ctx->pc = 0x354DB4u;
    {
        const bool branch_taken_0x354db4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x354DB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x354DB4u;
        // 0x354db8: 0x94700002  lhu         $s0, 0x2($v1) (Delay Slot)
        SET_GPR_ZE32(ctx, 16, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x354db4) {
            ctx->pc = 0x354E1Cu;
            goto label_354e1c;
        }
    }
    ctx->pc = 0x354DBCu;
label_354dbc:
    // 0x354dbc: 0x3c0a8007  lui         $t2, 0x8007
    ctx->pc = 0x354dbcu;
    SET_GPR_S32(ctx, 10, (int32_t)((uint32_t)32775 << 16));
label_354dc0:
    // 0x354dc0: 0x24e30001  addiu       $v1, $a3, 0x1
    ctx->pc = 0x354dc0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
label_354dc4:
    // 0x354dc4: 0x24050014  addiu       $a1, $zero, 0x14
    ctx->pc = 0x354dc4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
label_354dc8:
    // 0x354dc8: 0x651018  mult        $v0, $v1, $a1
    ctx->pc = 0x354dc8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
label_354dcc:
    // 0x354dcc: 0xe52018  mult        $a0, $a3, $a1
    ctx->pc = 0x354dccu;
    { int64_t result = (int64_t)GPR_S32(ctx, 7) * (int64_t)GPR_S32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
label_354dd0:
    // 0x354dd0: 0x25666740  addiu       $a2, $t3, 0x6740
    ctx->pc = 0x354dd0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 11), 26432));
label_354dd4:
    // 0x354dd4: 0x60382d  daddu       $a3, $v1, $zero
    ctx->pc = 0x354dd4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_354dd8:
    // 0x354dd8: 0x462821  addu        $a1, $v0, $a2
    ctx->pc = 0x354dd8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
label_354ddc:
    // 0x354ddc: 0x862021  addu        $a0, $a0, $a2
    ctx->pc = 0x354ddcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 6)));
label_354de0:
    // 0x354de0: 0x2522ffff  addiu       $v0, $t1, -0x1
    ctx->pc = 0x354de0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 9), 4294967295));
label_354de4:
    // 0x354de4: 0x68a30007  ldl         $v1, 0x7($a1)
    ctx->pc = 0x354de4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
label_354de8:
    // 0x354de8: 0x6ca30000  ldr         $v1, 0x0($a1)
    ctx->pc = 0x354de8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
label_354dec:
    // 0x354dec: 0x68a6000f  ldl         $a2, 0xF($a1)
    ctx->pc = 0x354decu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem << shift)); }
label_354df0:
    // 0x354df0: 0x6ca60008  ldr         $a2, 0x8($a1)
    ctx->pc = 0x354df0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem >> shift)); }
label_354df4:
    // 0x354df4: 0x8cae0010  lw          $t6, 0x10($a1)
    ctx->pc = 0x354df4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 16)));
label_354df8:
    // 0x354df8: 0xb0830007  sdl         $v1, 0x7($a0)
    ctx->pc = 0x354df8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
label_354dfc:
    // 0x354dfc: 0xb4830000  sdr         $v1, 0x0($a0)
    ctx->pc = 0x354dfcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
label_354e00:
    // 0x354e00: 0xb086000f  sdl         $a2, 0xF($a0)
    ctx->pc = 0x354e00u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
label_354e04:
    // 0x354e04: 0xb4860008  sdr         $a2, 0x8($a0)
    ctx->pc = 0x354e04u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
label_354e08:
    // 0x354e08: 0xe2102a  slt         $v0, $a3, $v0
    ctx->pc = 0x354e08u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 7) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_354e0c:
    // 0x354e0c: 0x1440ffec  bnez        $v0, . + 4 + (-0x14 << 2)
label_354e10:
    if (ctx->pc == 0x354E10u) {
        ctx->pc = 0x354E10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x354E0Cu;
        // 0x354e10: 0xac8e0010  sw          $t6, 0x10($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 16), GPR_U32(ctx, 14));
        ctx->in_delay_slot = false;
        ctx->pc = 0x354E14u;
        goto label_354e14;
    }
    ctx->pc = 0x354E0Cu;
    {
        const bool branch_taken_0x354e0c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x354E10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x354E0Cu;
        // 0x354e10: 0xac8e0010  sw          $t6, 0x10($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 16), GPR_U32(ctx, 14));
        ctx->in_delay_slot = false;
        if (branch_taken_0x354e0c) {
            ctx->pc = 0x354DC0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_354dc0;
        }
    }
    ctx->pc = 0x354E14u;
label_354e14:
    // 0x354e14: 0x10000003  b           . + 4 + (0x3 << 2)
label_354e18:
    if (ctx->pc == 0x354E18u) {
        ctx->pc = 0x354E18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x354E14u;
        // 0x354e18: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x354E1Cu;
        goto label_354e1c;
    }
    ctx->pc = 0x354E14u;
    {
        const bool branch_taken_0x354e14 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x354E18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x354E14u;
        // 0x354e18: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x354e14) {
            ctx->pc = 0x354E24u;
            goto label_354e24;
        }
    }
    ctx->pc = 0x354E1Cu;
label_354e1c:
    // 0x354e1c: 0x3c0a8007  lui         $t2, 0x8007
    ctx->pc = 0x354e1cu;
    SET_GPR_S32(ctx, 10, (int32_t)((uint32_t)32775 << 16));
label_354e20:
    // 0x354e20: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x354e20u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_354e24:
    // 0x354e24: 0x8d846700  lw          $a0, 0x6700($t4)
    ctx->pc = 0x354e24u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 26368)));
label_354e28:
    // 0x354e28: 0xdd436708  ld          $v1, 0x6708($t2)
    ctx->pc = 0x354e28u;
    SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 10), 26376)));
label_354e2c:
    // 0x354e2c: 0x1a21014  dsllv       $v0, $v0, $t5
    ctx->pc = 0x354e2cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (GPR_U32(ctx, 13) & 0x3F));
label_354e30:
    // 0x354e30: 0x21027  nor         $v0, $zero, $v0
    ctx->pc = 0x354e30u;
    SET_GPR_U64(ctx, 2, ~(GPR_U64(ctx, 0) | GPR_U64(ctx, 2)));
label_354e34:
    // 0x354e34: 0x2484ffff  addiu       $a0, $a0, -0x1
    ctx->pc = 0x354e34u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
label_354e38:
    // 0x354e38: 0x621824  and         $v1, $v1, $v0
    ctx->pc = 0x354e38u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
label_354e3c:
    // 0x354e3c: 0xad846700  sw          $a0, 0x6700($t4)
    ctx->pc = 0x354e3cu;
    WRITE32(ADD32(GPR_U32(ctx, 12), 26368), GPR_U32(ctx, 4));
label_354e40:
    // 0x354e40: 0x15000003  bnez        $t0, . + 4 + (0x3 << 2)
label_354e44:
    if (ctx->pc == 0x354E44u) {
        ctx->pc = 0x354E44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x354E40u;
        // 0x354e44: 0xfd436708  sd          $v1, 0x6708($t2) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 10), 26376), GPR_U64(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x354E48u;
        goto label_354e48;
    }
    ctx->pc = 0x354E40u;
    {
        const bool branch_taken_0x354e40 = (GPR_U64(ctx, 8) != GPR_U64(ctx, 0));
        ctx->pc = 0x354E44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x354E40u;
        // 0x354e44: 0xfd436708  sd          $v1, 0x6708($t2) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 10), 26376), GPR_U64(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x354e40) {
            ctx->pc = 0x354E50u;
            goto label_354e50;
        }
    }
    ctx->pc = 0x354E48u;
label_354e48:
    // 0x354e48: 0xc01d918  jal         func_076460
label_354e4c:
    if (ctx->pc == 0x354E4Cu) {
        ctx->pc = 0x354E4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x354E48u;
        // 0x354e4c: 0x95646740  lhu         $a0, 0x6740($t3) (Delay Slot)
        SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 11), 26432)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x354E50u;
        goto label_354e50;
    }
    ctx->pc = 0x354E48u;
    SET_GPR_U32(ctx, 31, 0x354E50u);
    ctx->pc = 0x354E4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x354E48u;
    // 0x354e4c: 0x95646740  lhu         $a0, 0x6740($t3) (Delay Slot)
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 11), 26432)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x76460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x76460u, 0x354E48u, 0x354E50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x354E50u;
label_354e50:
    // 0x354e50: 0x8e226700  lw          $v0, 0x6700($s1)
    ctx->pc = 0x354e50u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 26368)));
label_354e54:
    // 0x354e54: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
label_354e58:
    if (ctx->pc == 0x354E58u) {
        ctx->pc = 0x354E58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x354E54u;
        // 0x354e58: 0x24030083  addiu       $v1, $zero, 0x83 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 131));
        ctx->in_delay_slot = false;
        ctx->pc = 0x354E5Cu;
        goto label_354e5c;
    }
    ctx->pc = 0x354E54u;
    {
        const bool branch_taken_0x354e54 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x354E58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x354E54u;
        // 0x354e58: 0x24030083  addiu       $v1, $zero, 0x83 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 131));
        ctx->in_delay_slot = false;
        if (branch_taken_0x354e54) {
            ctx->pc = 0x354E68u;
            goto label_354e68;
        }
    }
    ctx->pc = 0x354E5Cu;
label_354e5c:
    // 0x354e5c: 0x3c02b000  lui         $v0, 0xB000
    ctx->pc = 0x354e5cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)45056 << 16));
label_354e60:
    // 0x354e60: 0x34421810  ori         $v0, $v0, 0x1810
    ctx->pc = 0x354e60u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)6160);
label_354e64:
    // 0x354e64: 0xac430000  sw          $v1, 0x0($v0)
    ctx->pc = 0x354e64u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 3));
label_354e68:
    // 0x354e68: 0x3c02b000  lui         $v0, 0xB000
    ctx->pc = 0x354e68u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)45056 << 16));
label_354e6c:
    // 0x354e6c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x354e6cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_354e70:
    // 0x354e70: 0x34421800  ori         $v0, $v0, 0x1800
    ctx->pc = 0x354e70u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)6144);
label_354e74:
    // 0x354e74: 0xc01d80e  jal         func_076038
label_354e78:
    if (ctx->pc == 0x354E78u) {
        ctx->pc = 0x354E78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x354E74u;
        // 0x354e78: 0x8c450000  lw          $a1, 0x0($v0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x354E7Cu;
        goto label_354e7c;
    }
    ctx->pc = 0x354E74u;
    SET_GPR_U32(ctx, 31, 0x354E7Cu);
    ctx->pc = 0x354E78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x354E74u;
    // 0x354e78: 0x8c450000  lw          $a1, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x76038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x76038u, 0x354E74u, 0x354E7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x354E7Cu;
label_354e7c:
    // 0x354e7c: 0x10000005  b           . + 4 + (0x5 << 2)
label_354e80:
    if (ctx->pc == 0x354E80u) {
        ctx->pc = 0x354E80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x354E7Cu;
        // 0x354e80: 0x503023  subu        $a2, $v0, $s0 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x354E84u;
        goto label_354e84;
    }
    ctx->pc = 0x354E7Cu;
    {
        const bool branch_taken_0x354e7c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x354E80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x354E7Cu;
        // 0x354e80: 0x503023  subu        $a2, $v0, $s0 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x354e7c) {
            ctx->pc = 0x354E94u;
            goto label_354e94;
        }
    }
    ctx->pc = 0x354E84u;
label_354e84:
    // 0x354e84: 0x25080001  addiu       $t0, $t0, 0x1
    ctx->pc = 0x354e84u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 1));
label_354e88:
    // 0x354e88: 0x102102a  slt         $v0, $t0, $v0
    ctx->pc = 0x354e88u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 8) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_354e8c:
    // 0x354e8c: 0x1440ffae  bnez        $v0, . + 4 + (-0x52 << 2)
label_354e90:
    if (ctx->pc == 0x354E90u) {
        ctx->pc = 0x354E90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x354E8Cu;
        // 0x354e90: 0x24030014  addiu       $v1, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        ctx->pc = 0x354E94u;
        goto label_354e94;
    }
    ctx->pc = 0x354E8Cu;
    {
        const bool branch_taken_0x354e8c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x354E90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x354E8Cu;
        // 0x354e90: 0x24030014  addiu       $v1, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x354e8c) {
            ctx->pc = 0x354D48u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_354d48;
        }
    }
    ctx->pc = 0x354E94u;
label_354e94:
    // 0x354e94: 0xf  sync
    ctx->pc = 0x354e94u;
    // SYNC instruction - memory barrier
// In recompiled code, we don't need explicit memory barriers
label_354e98:
    // 0x354e98: 0xc0102d  daddu       $v0, $a2, $zero
    ctx->pc = 0x354e98u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_354e9c:
    // 0x354e9c: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x354e9cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_354ea0:
    // 0x354ea0: 0xdfb10010  ld          $s1, 0x10($sp)
    ctx->pc = 0x354ea0u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_354ea4:
    // 0x354ea4: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x354ea4u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_354ea8:
    // 0x354ea8: 0x3e00008  jr          $ra
label_354eac:
    if (ctx->pc == 0x354EACu) {
        ctx->pc = 0x354EACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x354EA8u;
        // 0x354eac: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x354EB0u;
        goto label_354eb0;
    }
    ctx->pc = 0x354EA8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x354EACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x354EA8u;
        // 0x354eac: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x354EA8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x354EB0u;
label_354eb0:
    // 0x354eb0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x354eb0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_354eb4:
    // 0x354eb4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x354eb4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_354eb8:
    // 0x354eb8: 0xc01d858  jal         func_076160
label_354ebc:
    if (ctx->pc == 0x354EBCu) {
        ctx->pc = 0x354EBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x354EB8u;
        // 0x354ebc: 0x3084ffff  andi        $a0, $a0, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        ctx->pc = 0x354EC0u;
        goto label_354ec0;
    }
    ctx->pc = 0x354EB8u;
    SET_GPR_U32(ctx, 31, 0x354EC0u);
    ctx->pc = 0x354EBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x354EB8u;
    // 0x354ebc: 0x3084ffff  andi        $a0, $a0, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x76160u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x76160u, 0x354EB8u, 0x354EC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x354EC0u;
label_354ec0:
    // 0x354ec0: 0xf  sync
    ctx->pc = 0x354ec0u;
    // SYNC instruction - memory barrier
// In recompiled code, we don't need explicit memory barriers
label_354ec4:
    // 0x354ec4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x354ec4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_354ec8:
    // 0x354ec8: 0x3e00008  jr          $ra
label_354ecc:
    if (ctx->pc == 0x354ECCu) {
        ctx->pc = 0x354ECCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x354EC8u;
        // 0x354ecc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x354ED0u;
        goto label_354ed0;
    }
    ctx->pc = 0x354EC8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x354ECCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x354EC8u;
        // 0x354ecc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x354EC8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x354ED0u;
label_354ed0:
    // 0x354ed0: 0x3c02b000  lui         $v0, 0xB000
    ctx->pc = 0x354ed0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)45056 << 16));
label_354ed4:
    // 0x354ed4: 0x34421820  ori         $v0, $v0, 0x1820
    ctx->pc = 0x354ed4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)6176);
label_354ed8:
    // 0x354ed8: 0xac440000  sw          $a0, 0x0($v0)
    ctx->pc = 0x354ed8u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 4));
label_354edc:
    // 0x354edc: 0xf  sync
    ctx->pc = 0x354edcu;
    // SYNC instruction - memory barrier
// In recompiled code, we don't need explicit memory barriers
label_354ee0:
    // 0x354ee0: 0x3c02b000  lui         $v0, 0xB000
    ctx->pc = 0x354ee0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)45056 << 16));
label_354ee4:
    // 0x354ee4: 0x24030583  addiu       $v1, $zero, 0x583
    ctx->pc = 0x354ee4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1411));
label_354ee8:
    // 0x354ee8: 0x34421810  ori         $v0, $v0, 0x1810
    ctx->pc = 0x354ee8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)6160);
label_354eec:
    // 0x354eec: 0x3e00008  jr          $ra
label_354ef0:
    if (ctx->pc == 0x354EF0u) {
        ctx->pc = 0x354EF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x354EECu;
        // 0x354ef0: 0xac430000  sw          $v1, 0x0($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x354EF4u;
        goto label_354ef4;
    }
    ctx->pc = 0x354EECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x354EF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x354EECu;
        // 0x354ef0: 0xac430000  sw          $v1, 0x0($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x354EECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x354EF4u;
label_354ef4:
    // 0x354ef4: 0x0  nop
    ctx->pc = 0x354ef4u;
    // NOP
label_354ef8:
    // 0x354ef8: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x354ef8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
label_354efc:
    // 0x354efc: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x354efcu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_354f00:
    // 0x354f00: 0xffbf00a0  sd          $ra, 0xA0($sp)
    ctx->pc = 0x354f00u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 160), GPR_U64(ctx, 31));
label_354f04:
    // 0x354f04: 0xffb70090  sd          $s7, 0x90($sp)
    ctx->pc = 0x354f04u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 23));
label_354f08:
    // 0x354f08: 0xffb60080  sd          $s6, 0x80($sp)
    ctx->pc = 0x354f08u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 22));
label_354f0c:
    // 0x354f0c: 0xffb50070  sd          $s5, 0x70($sp)
    ctx->pc = 0x354f0cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 21));
label_354f10:
    // 0x354f10: 0xffb40060  sd          $s4, 0x60($sp)
    ctx->pc = 0x354f10u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 20));
label_354f14:
    // 0x354f14: 0xffb30050  sd          $s3, 0x50($sp)
    ctx->pc = 0x354f14u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 19));
label_354f18:
    // 0x354f18: 0xffb20040  sd          $s2, 0x40($sp)
    ctx->pc = 0x354f18u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 18));
label_354f1c:
    // 0x354f1c: 0xffb10030  sd          $s1, 0x30($sp)
    ctx->pc = 0x354f1cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 17));
label_354f20:
    // 0x354f20: 0xffb00020  sd          $s0, 0x20($sp)
    ctx->pc = 0x354f20u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 16));
label_354f24:
    // 0x354f24: 0x3c118007  lui         $s1, 0x8007
    ctx->pc = 0x354f24u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)32775 << 16));
label_354f28:
    // 0x354f28: 0x3c128007  lui         $s2, 0x8007
    ctx->pc = 0x354f28u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)32775 << 16));
label_354f2c:
    // 0x354f2c: 0x0  nop
    ctx->pc = 0x354f2cu;
    // NOP
label_354f30:
    // 0x354f30: 0x8e226700  lw          $v0, 0x6700($s1)
    ctx->pc = 0x354f30u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 26368)));
label_354f34:
    // 0x354f34: 0x102102a  slt         $v0, $t0, $v0
    ctx->pc = 0x354f34u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 8) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_354f38:
    // 0x354f38: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
label_354f3c:
    if (ctx->pc == 0x354F3Cu) {
        ctx->pc = 0x354F3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x354F38u;
        // 0x354f3c: 0x24030014  addiu       $v1, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        ctx->pc = 0x354F40u;
        goto label_354f40;
    }
    ctx->pc = 0x354F38u;
    {
        const bool branch_taken_0x354f38 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x354F3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x354F38u;
        // 0x354f3c: 0x24030014  addiu       $v1, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x354f38) {
            ctx->pc = 0x354F64u;
            goto label_354f64;
        }
    }
    ctx->pc = 0x354F40u;
label_354f40:
    // 0x354f40: 0x26446740  addiu       $a0, $s2, 0x6740
    ctx->pc = 0x354f40u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 26432));
label_354f44:
    // 0x354f44: 0x1031818  mult        $v1, $t0, $v1
    ctx->pc = 0x354f44u;
    { int64_t result = (int64_t)GPR_S32(ctx, 8) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
label_354f48:
    // 0x354f48: 0x96456740  lhu         $a1, 0x6740($s2)
    ctx->pc = 0x354f48u;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 26432)));
label_354f4c:
    // 0x354f4c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x354f4cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_354f50:
    // 0x354f50: 0x94620000  lhu         $v0, 0x0($v1)
    ctx->pc = 0x354f50u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
label_354f54:
    // 0x354f54: 0x10a2fff6  beq         $a1, $v0, . + 4 + (-0xA << 2)
label_354f58:
    if (ctx->pc == 0x354F58u) {
        ctx->pc = 0x354F58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x354F54u;
        // 0x354f58: 0x25080001  addiu       $t0, $t0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x354F5Cu;
        goto label_354f5c;
    }
    ctx->pc = 0x354F54u;
    {
        const bool branch_taken_0x354f54 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x354F58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x354F54u;
        // 0x354f58: 0x25080001  addiu       $t0, $t0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x354f54) {
            ctx->pc = 0x354F30u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_354f30;
        }
    }
    ctx->pc = 0x354F5Cu;
label_354f5c:
    // 0x354f5c: 0xc01d918  jal         func_076460
label_354f60:
    if (ctx->pc == 0x354F60u) {
        ctx->pc = 0x354F60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x354F5Cu;
        // 0x354f60: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x354F64u;
        goto label_354f64;
    }
    ctx->pc = 0x354F5Cu;
    SET_GPR_U32(ctx, 31, 0x354F64u);
    ctx->pc = 0x354F60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x354F5Cu;
    // 0x354f60: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x76460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x76460u, 0x354F5Cu, 0x354F64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x354F64u;
label_354f64:
    // 0x354f64: 0x3c028007  lui         $v0, 0x8007
    ctx->pc = 0x354f64u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32775 << 16));
label_354f68:
    // 0x354f68: 0x220b02d  daddu       $s6, $s1, $zero
    ctx->pc = 0x354f68u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_354f6c:
    // 0x354f6c: 0x24546740  addiu       $s4, $v0, 0x6740
    ctx->pc = 0x354f6cu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 2), 26432));
label_354f70:
    // 0x354f70: 0x24130014  addiu       $s3, $zero, 0x14
    ctx->pc = 0x354f70u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
label_354f74:
    // 0x354f74: 0x3c158007  lui         $s5, 0x8007
    ctx->pc = 0x354f74u;
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)32775 << 16));
label_354f78:
    // 0x354f78: 0x10000004  b           . + 4 + (0x4 << 2)
label_354f7c:
    if (ctx->pc == 0x354F7Cu) {
        ctx->pc = 0x354F7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x354F78u;
        // 0x354f7c: 0x24170001  addiu       $s7, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x354F80u;
        goto label_354f80;
    }
    ctx->pc = 0x354F78u;
    {
        const bool branch_taken_0x354f78 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x354F7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x354F78u;
        // 0x354f7c: 0x24170001  addiu       $s7, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x354f78) {
            ctx->pc = 0x354F8Cu;
            goto label_354f8c;
        }
    }
    ctx->pc = 0x354F80u;
label_354f80:
    // 0x354f80: 0x96426740  lhu         $v0, 0x6740($s2)
    ctx->pc = 0x354f80u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 26432)));
label_354f84:
    // 0x354f84: 0x1462003e  bne         $v1, $v0, . + 4 + (0x3E << 2)
label_354f88:
    if (ctx->pc == 0x354F88u) {
        ctx->pc = 0x354F88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x354F84u;
        // 0x354f88: 0x8e226700  lw          $v0, 0x6700($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 26368)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x354F8Cu;
        goto label_354f8c;
    }
    ctx->pc = 0x354F84u;
    {
        const bool branch_taken_0x354f84 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x354F88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x354F84u;
        // 0x354f88: 0x8e226700  lw          $v0, 0x6700($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 26368)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x354f84) {
            ctx->pc = 0x355080u;
            goto label_355080;
        }
    }
    ctx->pc = 0x354F8Cu;
label_354f8c:
    // 0x354f8c: 0x8ec26700  lw          $v0, 0x6700($s6)
    ctx->pc = 0x354f8cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 26368)));
label_354f90:
    // 0x354f90: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x354f90u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_354f94:
    // 0x354f94: 0x26466740  addiu       $a2, $s2, 0x6740
    ctx->pc = 0x354f94u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 18), 26432));
label_354f98:
    // 0x354f98: 0x68c30007  ldl         $v1, 0x7($a2)
    ctx->pc = 0x354f98u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
label_354f9c:
    // 0x354f9c: 0x6cc30000  ldr         $v1, 0x0($a2)
    ctx->pc = 0x354f9cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
label_354fa0:
    // 0x354fa0: 0x68c4000f  ldl         $a0, 0xF($a2)
    ctx->pc = 0x354fa0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem << shift)); }
label_354fa4:
    // 0x354fa4: 0x6cc40008  ldr         $a0, 0x8($a2)
    ctx->pc = 0x354fa4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem >> shift)); }
label_354fa8:
    // 0x354fa8: 0x8cc50010  lw          $a1, 0x10($a2)
    ctx->pc = 0x354fa8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 16)));
label_354fac:
    // 0x354fac: 0xb3a30007  sdl         $v1, 0x7($sp)
    ctx->pc = 0x354facu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
label_354fb0:
    // 0x354fb0: 0xb7a30000  sdr         $v1, 0x0($sp)
    ctx->pc = 0x354fb0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
label_354fb4:
    // 0x354fb4: 0xb3a4000f  sdl         $a0, 0xF($sp)
    ctx->pc = 0x354fb4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
label_354fb8:
    // 0x354fb8: 0xb7a40008  sdr         $a0, 0x8($sp)
    ctx->pc = 0x354fb8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
label_354fbc:
    // 0x354fbc: 0xafa50010  sw          $a1, 0x10($sp)
    ctx->pc = 0x354fbcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 5));
label_354fc0:
    // 0x354fc0: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x354fc0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_354fc4:
    // 0x354fc4: 0x1840001a  blez        $v0, . + 4 + (0x1A << 2)
label_354fc8:
    if (ctx->pc == 0x354FC8u) {
        ctx->pc = 0x354FC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x354FC4u;
        // 0x354fc8: 0xaec26700  sw          $v0, 0x6700($s6) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 22), 26368), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x354FCCu;
        goto label_354fcc;
    }
    ctx->pc = 0x354FC4u;
    {
        const bool branch_taken_0x354fc4 = (GPR_S64(ctx, 2) <= 0);
        ctx->pc = 0x354FC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x354FC4u;
        // 0x354fc8: 0xaec26700  sw          $v0, 0x6700($s6) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 22), 26368), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x354fc4) {
            ctx->pc = 0x355030u;
            goto label_355030;
        }
    }
    ctx->pc = 0x354FCCu;
label_354fcc:
    // 0x354fcc: 0x8e296700  lw          $t1, 0x6700($s1)
    ctx->pc = 0x354fccu;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 26368)));
label_354fd0:
    // 0x354fd0: 0x8faa0010  lw          $t2, 0x10($sp)
    ctx->pc = 0x354fd0u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_354fd4:
    // 0x354fd4: 0x8fa60004  lw          $a2, 0x4($sp)
    ctx->pc = 0x354fd4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_354fd8:
    // 0x354fd8: 0x97a70000  lhu         $a3, 0x0($sp)
    ctx->pc = 0x354fd8u;
    SET_GPR_ZE32(ctx, 7, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 0)));
label_354fdc:
    // 0x354fdc: 0x0  nop
    ctx->pc = 0x354fdcu;
    // NOP
label_354fe0:
    // 0x354fe0: 0x1131818  mult        $v1, $t0, $s3
    ctx->pc = 0x354fe0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 8) * (int64_t)GPR_S32(ctx, 19); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
label_354fe4:
    // 0x354fe4: 0x25020001  addiu       $v0, $t0, 0x1
    ctx->pc = 0x354fe4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 8), 1));
label_354fe8:
    // 0x354fe8: 0x40402d  daddu       $t0, $v0, $zero
    ctx->pc = 0x354fe8u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_354fec:
    // 0x354fec: 0x742821  addu        $a1, $v1, $s4
    ctx->pc = 0x354fecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 20)));
label_354ff0:
    // 0x354ff0: 0x531818  mult        $v1, $v0, $s3
    ctx->pc = 0x354ff0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 19); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
label_354ff4:
    // 0x354ff4: 0x742021  addu        $a0, $v1, $s4
    ctx->pc = 0x354ff4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 20)));
label_354ff8:
    // 0x354ff8: 0x688b0007  ldl         $t3, 0x7($a0)
    ctx->pc = 0x354ff8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 11, (GPR_U64(ctx, 11) & keepMask) | (mem << shift)); }
label_354ffc:
    // 0x354ffc: 0x6c8b0000  ldr         $t3, 0x0($a0)
    ctx->pc = 0x354ffcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 11, (GPR_U64(ctx, 11) & keepMask) | (mem >> shift)); }
label_355000:
    // 0x355000: 0x688c000f  ldl         $t4, 0xF($a0)
    ctx->pc = 0x355000u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 12, (GPR_U64(ctx, 12) & keepMask) | (mem << shift)); }
label_355004:
    // 0x355004: 0x6c8c0008  ldr         $t4, 0x8($a0)
    ctx->pc = 0x355004u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 12, (GPR_U64(ctx, 12) & keepMask) | (mem >> shift)); }
label_355008:
    // 0x355008: 0x8c8d0010  lw          $t5, 0x10($a0)
    ctx->pc = 0x355008u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 16)));
label_35500c:
    // 0x35500c: 0xb0ab0007  sdl         $t3, 0x7($a1)
    ctx->pc = 0x35500cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 11); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
label_355010:
    // 0x355010: 0xb4ab0000  sdr         $t3, 0x0($a1)
    ctx->pc = 0x355010u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 11); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
label_355014:
    // 0x355014: 0xb0ac000f  sdl         $t4, 0xF($a1)
    ctx->pc = 0x355014u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 12); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
label_355018:
    // 0x355018: 0xb4ac0008  sdr         $t4, 0x8($a1)
    ctx->pc = 0x355018u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 12); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
label_35501c:
    // 0x35501c: 0x109182a  slt         $v1, $t0, $t1
    ctx->pc = 0x35501cu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 8) < (int64_t)GPR_S64(ctx, 9)) ? 1 : 0);
label_355020:
    // 0x355020: 0x1460ffef  bnez        $v1, . + 4 + (-0x11 << 2)
label_355024:
    if (ctx->pc == 0x355024u) {
        ctx->pc = 0x355024u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x355020u;
        // 0x355024: 0xacad0010  sw          $t5, 0x10($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 16), GPR_U32(ctx, 13));
        ctx->in_delay_slot = false;
        ctx->pc = 0x355028u;
        goto label_355028;
    }
    ctx->pc = 0x355020u;
    {
        const bool branch_taken_0x355020 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x355024u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x355020u;
        // 0x355024: 0xacad0010  sw          $t5, 0x10($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 16), GPR_U32(ctx, 13));
        ctx->in_delay_slot = false;
        if (branch_taken_0x355020) {
            ctx->pc = 0x354FE0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_354fe0;
        }
    }
    ctx->pc = 0x355028u;
label_355028:
    // 0x355028: 0x10000004  b           . + 4 + (0x4 << 2)
label_35502c:
    if (ctx->pc == 0x35502Cu) {
        ctx->pc = 0x355030u;
        goto label_355030;
    }
    ctx->pc = 0x355028u;
    {
        const bool branch_taken_0x355028 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x355028) {
            ctx->pc = 0x35503Cu;
            goto label_35503c;
        }
    }
    ctx->pc = 0x355030u;
label_355030:
    // 0x355030: 0x8faa0010  lw          $t2, 0x10($sp)
    ctx->pc = 0x355030u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_355034:
    // 0x355034: 0x8fa60004  lw          $a2, 0x4($sp)
    ctx->pc = 0x355034u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_355038:
    // 0x355038: 0x97a70000  lhu         $a3, 0x0($sp)
    ctx->pc = 0x355038u;
    SET_GPR_ZE32(ctx, 7, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 0)));
label_35503c:
    // 0x35503c: 0x380802d  daddu       $s0, $gp, $zero
    ctx->pc = 0x35503cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 28) + (uint64_t)GPR_U64(ctx, 0));
label_355040:
    // 0x355040: 0x140e02d  daddu       $gp, $t2, $zero
    ctx->pc = 0x355040u;
    SET_GPR_U64(ctx, 28, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
label_355044:
    // 0x355044: 0xdea36708  ld          $v1, 0x6708($s5)
    ctx->pc = 0x355044u;
    SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 21), 26376)));
label_355048:
    // 0x355048: 0xd71014  dsllv       $v0, $s7, $a2
    ctx->pc = 0x355048u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 23) << (GPR_U32(ctx, 6) & 0x3F));
label_35504c:
    // 0x35504c: 0x21027  nor         $v0, $zero, $v0
    ctx->pc = 0x35504cu;
    SET_GPR_U64(ctx, 2, ~(GPR_U64(ctx, 0) | GPR_U64(ctx, 2)));
label_355050:
    // 0x355050: 0x3c040008  lui         $a0, 0x8
    ctx->pc = 0x355050u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)8 << 16));
label_355054:
    // 0x355054: 0x621824  and         $v1, $v1, $v0
    ctx->pc = 0x355054u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
label_355058:
    // 0x355058: 0x8fa50008  lw          $a1, 0x8($sp)
    ctx->pc = 0x355058u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
label_35505c:
    // 0x35505c: 0x8fa8000c  lw          $t0, 0xC($sp)
    ctx->pc = 0x35505cu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
label_355060:
    // 0x355060: 0x34842000  ori         $a0, $a0, 0x2000
    ctx->pc = 0x355060u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)8192);
label_355064:
    // 0x355064: 0xc01d9a0  jal         func_076680
label_355068:
    if (ctx->pc == 0x355068u) {
        ctx->pc = 0x355068u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x355064u;
        // 0x355068: 0xfea36708  sd          $v1, 0x6708($s5) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 21), 26376), GPR_U64(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35506Cu;
        goto label_35506c;
    }
    ctx->pc = 0x355064u;
    SET_GPR_U32(ctx, 31, 0x35506Cu);
    ctx->pc = 0x355068u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x355064u;
    // 0x355068: 0xfea36708  sd          $v1, 0x6708($s5) (Delay Slot)
    WRITE64(ADD32(GPR_U32(ctx, 21), 26376), GPR_U64(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x76680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x76680u, 0x355064u, 0x35506Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35506Cu;
label_35506c:
    // 0x35506c: 0x200e02d  daddu       $gp, $s0, $zero
    ctx->pc = 0x35506cu;
    SET_GPR_U64(ctx, 28, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_355070:
    // 0x355070: 0x8e226700  lw          $v0, 0x6700($s1)
    ctx->pc = 0x355070u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 26368)));
label_355074:
    // 0x355074: 0x1c40ffc2  bgtz        $v0, . + 4 + (-0x3E << 2)
label_355078:
    if (ctx->pc == 0x355078u) {
        ctx->pc = 0x355078u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x355074u;
        // 0x355078: 0x97a30000  lhu         $v1, 0x0($sp) (Delay Slot)
        SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35507Cu;
        goto label_35507c;
    }
    ctx->pc = 0x355074u;
    {
        const bool branch_taken_0x355074 = (GPR_S64(ctx, 2) > 0);
        ctx->pc = 0x355078u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x355074u;
        // 0x355078: 0x97a30000  lhu         $v1, 0x0($sp) (Delay Slot)
        SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x355074) {
            ctx->pc = 0x354F80u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_354f80;
        }
    }
    ctx->pc = 0x35507Cu;
label_35507c:
    // 0x35507c: 0x8e226700  lw          $v0, 0x6700($s1)
    ctx->pc = 0x35507cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 26368)));
label_355080:
    // 0x355080: 0x18400005  blez        $v0, . + 4 + (0x5 << 2)
label_355084:
    if (ctx->pc == 0x355084u) {
        ctx->pc = 0x355084u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x355080u;
        // 0x355084: 0x24030483  addiu       $v1, $zero, 0x483 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1155));
        ctx->in_delay_slot = false;
        ctx->pc = 0x355088u;
        goto label_355088;
    }
    ctx->pc = 0x355080u;
    {
        const bool branch_taken_0x355080 = (GPR_S64(ctx, 2) <= 0);
        ctx->pc = 0x355084u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x355080u;
        // 0x355084: 0x24030483  addiu       $v1, $zero, 0x483 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1155));
        ctx->in_delay_slot = false;
        if (branch_taken_0x355080) {
            ctx->pc = 0x355098u;
            goto label_355098;
        }
    }
    ctx->pc = 0x355088u;
label_355088:
    // 0x355088: 0xc01d918  jal         func_076460
label_35508c:
    if (ctx->pc == 0x35508Cu) {
        ctx->pc = 0x35508Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x355088u;
        // 0x35508c: 0x96446740  lhu         $a0, 0x6740($s2) (Delay Slot)
        SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 26432)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x355090u;
        goto label_355090;
    }
    ctx->pc = 0x355088u;
    SET_GPR_U32(ctx, 31, 0x355090u);
    ctx->pc = 0x35508Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x355088u;
    // 0x35508c: 0x96446740  lhu         $a0, 0x6740($s2) (Delay Slot)
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 26432)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x76460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x76460u, 0x355088u, 0x355090u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x355090u;
label_355090:
    // 0x355090: 0x10000004  b           . + 4 + (0x4 << 2)
label_355094:
    if (ctx->pc == 0x355094u) {
        ctx->pc = 0x355098u;
        goto label_355098;
    }
    ctx->pc = 0x355090u;
    {
        const bool branch_taken_0x355090 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x355090) {
            ctx->pc = 0x3550A4u;
            goto label_3550a4;
        }
    }
    ctx->pc = 0x355098u;
label_355098:
    // 0x355098: 0x3c02b000  lui         $v0, 0xB000
    ctx->pc = 0x355098u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)45056 << 16));
label_35509c:
    // 0x35509c: 0x34421810  ori         $v0, $v0, 0x1810
    ctx->pc = 0x35509cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)6160);
label_3550a0:
    // 0x3550a0: 0xac430000  sw          $v1, 0x0($v0)
    ctx->pc = 0x3550a0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 3));
label_3550a4:
    // 0x3550a4: 0xf  sync
    ctx->pc = 0x3550a4u;
    // SYNC instruction - memory barrier
// In recompiled code, we don't need explicit memory barriers
label_3550a8:
    // 0x3550a8: 0x42000038  ei
    ctx->pc = 0x3550a8u;
    ctx->cop0_status |= 0x10000; // Enable interrupts
label_3550ac:
    // 0x3550ac: 0xdfbf00a0  ld          $ra, 0xA0($sp)
    ctx->pc = 0x3550acu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 160)));
label_3550b0:
    // 0x3550b0: 0xdfb70090  ld          $s7, 0x90($sp)
    ctx->pc = 0x3550b0u;
    SET_GPR_U64(ctx, 23, READ64(ADD32(GPR_U32(ctx, 29), 144)));
label_3550b4:
    // 0x3550b4: 0xdfb60080  ld          $s6, 0x80($sp)
    ctx->pc = 0x3550b4u;
    SET_GPR_U64(ctx, 22, READ64(ADD32(GPR_U32(ctx, 29), 128)));
label_3550b8:
    // 0x3550b8: 0xdfb50070  ld          $s5, 0x70($sp)
    ctx->pc = 0x3550b8u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 112)));
label_3550bc:
    // 0x3550bc: 0xdfb40060  ld          $s4, 0x60($sp)
    ctx->pc = 0x3550bcu;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 96)));
label_3550c0:
    // 0x3550c0: 0xdfb30050  ld          $s3, 0x50($sp)
    ctx->pc = 0x3550c0u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 80)));
label_3550c4:
    // 0x3550c4: 0xdfb20040  ld          $s2, 0x40($sp)
    ctx->pc = 0x3550c4u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 64)));
label_3550c8:
    // 0x3550c8: 0xdfb10030  ld          $s1, 0x30($sp)
    ctx->pc = 0x3550c8u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 48)));
label_3550cc:
    // 0x3550cc: 0xdfb00020  ld          $s0, 0x20($sp)
    ctx->pc = 0x3550ccu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_3550d0:
    // 0x3550d0: 0x3e00008  jr          $ra
label_3550d4:
    if (ctx->pc == 0x3550D4u) {
        ctx->pc = 0x3550D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3550D0u;
        // 0x3550d4: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3550D8u;
        goto label_3550d8;
    }
    ctx->pc = 0x3550D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3550D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3550D0u;
        // 0x3550d4: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3550D0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3550D8u;
label_3550d8:
    // 0x3550d8: 0x0  nop
    ctx->pc = 0x3550d8u;
    // NOP
label_3550dc:
    // 0x3550dc: 0x0  nop
    ctx->pc = 0x3550dcu;
    // NOP
label_3550e0:
    // 0x3550e0: 0x0  nop
    ctx->pc = 0x3550e0u;
    // NOP
label_3550e4:
    // 0x3550e4: 0x0  nop
    ctx->pc = 0x3550e4u;
    // NOP
label_3550e8:
    // 0x3550e8: 0x0  nop
    ctx->pc = 0x3550e8u;
    // NOP
label_3550ec:
    // 0x3550ec: 0x0  nop
    ctx->pc = 0x3550ecu;
    // NOP
label_3550f0:
    // 0x3550f0: 0x3c1a8007  lui         $k0, 0x8007
    ctx->pc = 0x3550f0u;
    SET_GPR_S32(ctx, 26, (int32_t)((uint32_t)32775 << 16));
label_3550f4:
    // 0x3550f4: 0xaf5f6c40  sw          $ra, 0x6C40($k0)
    ctx->pc = 0x3550f4u;
    WRITE32(ADD32(GPR_U32(ctx, 26), 27712), GPR_U32(ctx, 31));
label_3550f8:
    // 0x3550f8: 0x3c1a8007  lui         $k0, 0x8007
    ctx->pc = 0x3550f8u;
    SET_GPR_S32(ctx, 26, (int32_t)((uint32_t)32775 << 16));
label_3550fc:
    // 0x3550fc: 0xaf5d6c50  sw          $sp, 0x6C50($k0)
    ctx->pc = 0x3550fcu;
    WRITE32(ADD32(GPR_U32(ctx, 26), 27728), GPR_U32(ctx, 29));
label_355100:
    // 0x355100: 0x40847000  mtc0        $a0, EPC
    ctx->pc = 0x355100u;
    ctx->cop0_epc = GPR_U32(ctx, 4);
label_355104:
    // 0x355104: 0x40f  sync.p
    ctx->pc = 0x355104u;
    // SYNC instruction - memory barrier
// In recompiled code, we don't need explicit memory barriers
label_355108:
    // 0x355108: 0xa0182d  daddu       $v1, $a1, $zero
    ctx->pc = 0x355108u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_35510c:
    // 0x35510c: 0xc0202d  daddu       $a0, $a2, $zero
    ctx->pc = 0x35510cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_355110:
    // 0x355110: 0xe0282d  daddu       $a1, $a3, $zero
    ctx->pc = 0x355110u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_355114:
    // 0x355114: 0x100302d  daddu       $a2, $t0, $zero
    ctx->pc = 0x355114u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
label_355118:
    // 0x355118: 0x401a6000  mfc0        $k0, Status
    ctx->pc = 0x355118u;
    SET_GPR_S32(ctx, 26, (int32_t)ctx->cop0_status);
label_35511c:
    // 0x35511c: 0x375a0012  ori         $k0, $k0, 0x12
    ctx->pc = 0x35511cu;
    SET_GPR_U64(ctx, 26, GPR_U64(ctx, 26) | (uint64_t)(uint16_t)18);
label_355120:
    // 0x355120: 0x409a6000  mtc0        $k0, Status
    ctx->pc = 0x355120u;
    ctx->cop0_status = GPR_U32(ctx, 26) & 0xFF57FFFF;
label_355124:
    // 0x355124: 0x40f  sync.p
    ctx->pc = 0x355124u;
    // SYNC instruction - memory barrier
// In recompiled code, we don't need explicit memory barriers
label_355128:
    // 0x355128: 0x42000018  eret
    ctx->pc = 0x355128u;
    if (ctx->cop0_status & 0x4) { 
    ctx->pc = ctx->cop0_errorepc; 
    ctx->cop0_status &= ~0x4; 
} else { 
    ctx->pc = ctx->cop0_epc; 
    ctx->cop0_status &= ~0x2; 
} 
runtime->clearLLBit(ctx); 
return;
label_35512c:
    // 0x35512c: 0x0  nop
    ctx->pc = 0x35512cu;
    // NOP
label_355130:
    // 0x355130: 0x40016000  mfc0        $at, Status
    ctx->pc = 0x355130u;
    SET_GPR_S32(ctx, 1, (int32_t)ctx->cop0_status);
label_355134:
    // 0x355134: 0x241affe4  addiu       $k0, $zero, -0x1C
    ctx->pc = 0x355134u;
    SET_GPR_S32(ctx, 26, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967268));
label_355138:
    // 0x355138: 0x3a0824  and         $at, $at, $k0
    ctx->pc = 0x355138u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) & GPR_U64(ctx, 26));
label_35513c:
    // 0x35513c: 0x40816000  mtc0        $at, Status
    ctx->pc = 0x35513cu;
    ctx->cop0_status = GPR_U32(ctx, 1) & 0xFF57FFFF;
label_355140:
    // 0x355140: 0x40f  sync.p
    ctx->pc = 0x355140u;
    // SYNC instruction - memory barrier
// In recompiled code, we don't need explicit memory barriers
label_355144:
    // 0x355144: 0x3c1a8007  lui         $k0, 0x8007
    ctx->pc = 0x355144u;
    SET_GPR_S32(ctx, 26, (int32_t)((uint32_t)32775 << 16));
label_355148:
    // 0x355148: 0x8f5f6c40  lw          $ra, 0x6C40($k0)
    ctx->pc = 0x355148u;
    SET_GPR_S32(ctx, 31, (int32_t)READ32(ADD32(GPR_U32(ctx, 26), 27712)));
label_35514c:
    // 0x35514c: 0x3c1a8007  lui         $k0, 0x8007
    ctx->pc = 0x35514cu;
    SET_GPR_S32(ctx, 26, (int32_t)((uint32_t)32775 << 16));
label_355150:
    // 0x355150: 0x3e00008  jr          $ra
label_355154:
    if (ctx->pc == 0x355154u) {
        ctx->pc = 0x355154u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x355150u;
        // 0x355154: 0x8f5d6c50  lw          $sp, 0x6C50($k0) (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)READ32(ADD32(GPR_U32(ctx, 26), 27728)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x355158u;
        goto label_355158;
    }
    ctx->pc = 0x355150u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x355154u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x355150u;
        // 0x355154: 0x8f5d6c50  lw          $sp, 0x6C50($k0) (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)READ32(ADD32(GPR_U32(ctx, 26), 27728)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x355150u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x355158u;
label_355158:
    // 0x355158: 0x0  nop
    ctx->pc = 0x355158u;
    // NOP
label_35515c:
    // 0x35515c: 0x0  nop
    ctx->pc = 0x35515cu;
    // NOP
label_355160:
    // 0x355160: 0x0  nop
    ctx->pc = 0x355160u;
    // NOP
label_355164:
    // 0x355164: 0x0  nop
    ctx->pc = 0x355164u;
    // NOP
label_355168:
    // 0x355168: 0x0  nop
    ctx->pc = 0x355168u;
    // NOP
label_35516c:
    // 0x35516c: 0x0  nop
    ctx->pc = 0x35516cu;
    // NOP
label_355170:
    // 0x355170: 0x0  nop
    ctx->pc = 0x355170u;
    // NOP
label_355174:
    // 0x355174: 0x0  nop
    ctx->pc = 0x355174u;
    // NOP
label_355178:
    // 0x355178: 0x0  nop
    ctx->pc = 0x355178u;
    // NOP
label_35517c:
    // 0x35517c: 0x0  nop
    ctx->pc = 0x35517cu;
    // NOP
label_355180:
    // 0x355180: 0xfc  dsll32      $zero, $zero, 3
    ctx->pc = 0x355180u;
    SET_GPR_U64(ctx, 0, GPR_U64(ctx, 0) << (32 + 3));
label_355184:
    // 0x355184: 0x80076440  lb          $a3, 0x6440($zero)
    ctx->pc = 0x355184u;
    SET_GPR_S32(ctx, 7, (int8_t)FAST_READ8(0x6440u));
label_355188:
    // 0x355188: 0xfe  dsrl32      $zero, $zero, 3
    ctx->pc = 0x355188u;
    SET_GPR_U64(ctx, 0, GPR_U64(ctx, 0) >> (32 + 3));
label_35518c:
    // 0x35518c: 0x80076440  lb          $a3, 0x6440($zero)
    ctx->pc = 0x35518cu;
    SET_GPR_S32(ctx, 7, (int8_t)FAST_READ8(0x6440u));
label_355190:
    // 0x355190: 0xfd  .word       0x000000FD                   # INVALID     $zero, $zero, 0xFD # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x355190u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x3D at 0x355190 raw=0x000000FD");
label_355194:
    // 0x355194: 0x800762a0  lb          $a3, 0x62A0($zero)
    ctx->pc = 0x355194u;
    SET_GPR_S32(ctx, 7, (int8_t)FAST_READ8(0x62A0u));
label_355198:
    // 0x355198: 0xff  dsra32      $zero, $zero, 3
    ctx->pc = 0x355198u;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 3));
label_35519c:
    // 0x35519c: 0x800762a0  lb          $a3, 0x62A0($zero)
    ctx->pc = 0x35519cu;
    SET_GPR_S32(ctx, 7, (int8_t)FAST_READ8(0x62A0u));
label_3551a0:
    // 0x3551a0: 0x12c  .word       0x0000012C                   # dadd        $zero, $zero, $zero # 00000100 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3551a0u;
    { int64_t a = (int64_t)GPR_S64(ctx, 0); int64_t b = (int64_t)GPR_S64(ctx, 0); int64_t r = a + b; if (((a ^ b) >= 0) && ((a ^ r) < 0)) runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S64(ctx, 0, r); }
label_3551a4:
    // 0x3551a4: 0x80076488  lb          $a3, 0x6488($zero)
    ctx->pc = 0x3551a4u;
    SET_GPR_S32(ctx, 7, (int8_t)FAST_READ8(0x6488u));
label_3551a8:
    // 0x3551a8: 0x8  jr          $zero
label_3551ac:
    if (ctx->pc == 0x3551ACu) {
        ctx->pc = 0x3551ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3551A8u;
        // 0x3551ac: 0x800766c0  lb          $a3, 0x66C0($zero) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int8_t)READ8(ADD32(GPR_U32(ctx, 0), 26304)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3551B0u;
        goto label_3551b0;
    }
    ctx->pc = 0x3551A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 0);
        ctx->pc = 0x3551ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3551A8u;
        // 0x3551ac: 0x800766c0  lb          $a3, 0x66C0($zero) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int8_t)READ8(ADD32(GPR_U32(ctx, 0), 26304)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3551A8u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x3551B0u;
label_3551b0:
    // 0x3551b0: 0x3c1d0008  lui         $sp, 0x8
    ctx->pc = 0x3551b0u;
    SET_GPR_S32(ctx, 29, (int32_t)((uint32_t)8 << 16));
label_3551b4:
    // 0x3551b4: 0x60f809  jalr        $v1
label_3551b8:
    if (ctx->pc == 0x3551B8u) {
        ctx->pc = 0x3551B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3551B4u;
        // 0x3551b8: 0x27bd1fc0  addiu       $sp, $sp, 0x1FC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 8128));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3551BCu;
        goto label_3551bc;
    }
    ctx->pc = 0x3551B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3551BCu);
        ctx->pc = 0x3551B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3551B4u;
        // 0x3551b8: 0x27bd1fc0  addiu       $sp, $sp, 0x1FC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 8128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3551B4u, 0x3551BCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3551BCu;
label_3551bc:
    // 0x3551bc: 0x2403fff8  addiu       $v1, $zero, -0x8
    ctx->pc = 0x3551bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967288));
label_3551c0:
    // 0x3551c0: 0xc  syscall     0
    ctx->pc = 0x3551c0u;
    ctx->pc = 0x3551C4u;
runtime->handleSyscall(rdram, ctx, 0x0u);
label_3551c4:
    // 0x3551c4: 0x0  nop
    ctx->pc = 0x3551c4u;
    // NOP
label_3551c8:
    // 0x3551c8: 0x0  nop
    ctx->pc = 0x3551c8u;
    // NOP
label_3551cc:
    // 0x3551cc: 0x0  nop
    ctx->pc = 0x3551ccu;
    // NOP
label_3551d0:
    // 0x3551d0: 0x0  nop
    ctx->pc = 0x3551d0u;
    // NOP
label_3551d4:
    // 0x3551d4: 0x0  nop
    ctx->pc = 0x3551d4u;
    // NOP
label_3551d8:
    // 0x3551d8: 0x5a  .word       0x0000005A                   # div         $zero, $zero, $zero # 00000040 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3551d8u;
    { int32_t divisor = GPR_S32(ctx, 0);    int32_t dividend = GPR_S32(ctx, 0);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
label_3551dc:
    // 0x3551dc: 0x10fb70  tge         $zero, $s0, 1005
    ctx->pc = 0x3551dcu;
    if (GPR_S64(ctx, 0) >= GPR_S64(ctx, 16)) { runtime->handleTrap(rdram, ctx); }
label_3551e0:
    // 0x3551e0: 0x5b  .word       0x0000005B                   # divu        $zero, $zero, $zero # 00000040 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3551e0u;
    { uint32_t divisor = GPR_U32(ctx, 0); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 0) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 0) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,0); } }
label_3551e4:
    // 0x3551e4: 0x80076000  lb          $a3, 0x6000($zero)
    ctx->pc = 0x3551e4u;
    SET_GPR_S32(ctx, 7, (int8_t)FAST_READ8(0x6000u));
label_3551e8:
    // 0x3551e8: 0xfc  dsll32      $zero, $zero, 3
    ctx->pc = 0x3551e8u;
    SET_GPR_U64(ctx, 0, GPR_U64(ctx, 0) << (32 + 3));
label_3551ec:
    // 0x3551ec: 0x0  nop
    ctx->pc = 0x3551ecu;
    // NOP
label_3551f0:
    // 0x3551f0: 0xfe  dsrl32      $zero, $zero, 3
    ctx->pc = 0x3551f0u;
    SET_GPR_U64(ctx, 0, GPR_U64(ctx, 0) >> (32 + 3));
label_3551f4:
    // 0x3551f4: 0x0  nop
    ctx->pc = 0x3551f4u;
    // NOP
label_3551f8:
    // 0x3551f8: 0xfd  .word       0x000000FD                   # INVALID     $zero, $zero, 0xFD # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3551f8u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x3D at 0x3551F8 raw=0x000000FD");
label_3551fc:
    // 0x3551fc: 0x0  nop
    ctx->pc = 0x3551fcu;
    // NOP
label_355200:
    // 0x355200: 0xff  dsra32      $zero, $zero, 3
    ctx->pc = 0x355200u;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 3));
label_355204:
    // 0x355204: 0x0  nop
    ctx->pc = 0x355204u;
    // NOP
label_355208:
    // 0x355208: 0x12c  .word       0x0000012C                   # dadd        $zero, $zero, $zero # 00000100 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x355208u;
    { int64_t a = (int64_t)GPR_S64(ctx, 0); int64_t b = (int64_t)GPR_S64(ctx, 0); int64_t r = a + b; if (((a ^ b) >= 0) && ((a ^ r) < 0)) runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S64(ctx, 0, r); }
label_35520c:
    // 0x35520c: 0x0  nop
    ctx->pc = 0x35520cu;
    // NOP
label_355210:
    // 0x355210: 0x8  jr          $zero
label_355214:
    if (ctx->pc == 0x355214u) {
        ctx->pc = 0x355218u;
        goto label_355218;
    }
    ctx->pc = 0x355210u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 0);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x355210u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x355218u;
label_355218:
    // 0x355218: 0x0  nop
    ctx->pc = 0x355218u;
    // NOP
label_35521c:
    // 0x35521c: 0x0  nop
    ctx->pc = 0x35521cu;
    // NOP
label_355220:
    // 0x355220: 0xffffffff  sd          $ra, -0x1($ra)
    ctx->pc = 0x355220u;
    WRITE64(ADD32(GPR_U32(ctx, 31), 4294967295), GPR_U64(ctx, 31));
label_355224:
    // 0x355224: 0x1  .word       0x00000001                   # INVALID     $zero, $zero, 0x1 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x355224u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x355224 raw=0x00000001");
label_355228:
    // 0x355228: 0x0  nop
    ctx->pc = 0x355228u;
    // NOP
label_35522c:
    // 0x35522c: 0x0  nop
    ctx->pc = 0x35522cu;
    // NOP
label_355230:
    // 0x355230: 0x0  nop
    ctx->pc = 0x355230u;
    // NOP
label_355234:
    // 0x355234: 0xffffffff  sd          $ra, -0x1($ra)
    ctx->pc = 0x355234u;
    WRITE64(ADD32(GPR_U32(ctx, 31), 4294967295), GPR_U64(ctx, 31));
label_355238:
    // 0x355238: 0x0  nop
    ctx->pc = 0x355238u;
    // NOP
label_35523c:
    // 0x35523c: 0x0  nop
    ctx->pc = 0x35523cu;
    // NOP
label_355240:
    // 0x355240: 0x49497350  .word       0x49497350                   # INVALID     $t2, $t1, 0x7350 # 00000000 <InstrIdType: R5900_COP2_NOHIGHBIT>
    ctx->pc = 0x355240u;
    throw std::runtime_error("Unhandled COP2 format: 0xA at 0x355240 raw=0x49497350");
label_355244:
    // 0x355244: 0x7062696c  .word       0x7062696C                   # INVALID     $v1, $v0, 0x696C # 00000000 <InstrIdType: R5900_MMI>
    ctx->pc = 0x355244u;
    throw std::runtime_error("Unhandled MMI instruction: function 0x2C at 0x355244 raw=0x7062696C");
label_355248:
    // 0x355248: 0x20206461  addi        $zero, $at, 0x6461
    ctx->pc = 0x355248u;
    // NOP (addi to $zero)
label_35524c:
    // 0x35524c: 0x30323033  andi        $s2, $at, 0x3033
    ctx->pc = 0x35524cu;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 1) & (uint64_t)(uint16_t)12339);
label_355250:
    // 0x355250: 0x0  nop
    ctx->pc = 0x355250u;
    // NOP
label_355254:
    // 0x355254: 0x1  .word       0x00000001                   # INVALID     $zero, $zero, 0x1 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x355254u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x355254 raw=0x00000001");
label_355258:
    // 0x355258: 0x0  nop
    ctx->pc = 0x355258u;
    // NOP
label_35525c:
    // 0x35525c: 0x0  nop
    ctx->pc = 0x35525cu;
    // NOP
label_355260:
    // 0x355260: 0x3a6e78  .word       0x003A6E78                   # dsll        $t5, $k0, 25 # 00200000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x355260u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 26) << 25);
label_355264:
    // 0x355264: 0x3a6e70  tge         $at, $k0, 441
    ctx->pc = 0x355264u;
    if (GPR_S64(ctx, 1) >= GPR_S64(ctx, 26)) { runtime->handleTrap(rdram, ctx); }
label_355268:
    // 0x355268: 0x3a6e60  .word       0x003A6E60                   # add         $t5, $at, $k0 # 00000640 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x355268u;
    {     int32_t rs_val = GPR_S32(ctx, 1);     int32_t rt_val = GPR_S32(ctx, 26);     int64_t result = (int64_t)rs_val + (int64_t)rt_val;     if (result > INT32_MAX || result < INT32_MIN) {         runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW);     } else {         SET_GPR_S32(ctx, 13, (int32_t)result);     } }
label_35526c:
    // 0x35526c: 0x3a6e70  tge         $at, $k0, 441
    ctx->pc = 0x35526cu;
    if (GPR_S64(ctx, 1) >= GPR_S64(ctx, 26)) { runtime->handleTrap(rdram, ctx); }
label_355270:
    // 0x355270: 0x3a6e70  tge         $at, $k0, 441
    ctx->pc = 0x355270u;
    if (GPR_S64(ctx, 1) >= GPR_S64(ctx, 26)) { runtime->handleTrap(rdram, ctx); }
label_355274:
    // 0x355274: 0x3a6e58  .word       0x003A6E58                   # mult        $t5, $at, $k0 # 00000640 <InstrIdType: R5900_SPECIAL>
    ctx->pc = 0x355274u;
    { int64_t result = (int64_t)GPR_S32(ctx, 1) * (int64_t)GPR_S32(ctx, 26); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 13, (int32_t)result); }
label_355278:
    // 0x355278: 0x3a6e50  .word       0x003A6E50                   # mfhi        $t5 # 003A0640 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x355278u;
    SET_GPR_U64(ctx, 13, ctx->hi);
label_35527c:
    // 0x35527c: 0x3a6e48  .word       0x003A6E48                   # jr          $at # 001A6E40 <InstrIdType: CPU_SPECIAL>
label_355280:
    if (ctx->pc == 0x355280u) {
        ctx->pc = 0x355280u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35527Cu;
        // 0x355280: 0x3a6e98  .word       0x003A6E98                   # mult        $t5, $at, $k0 # 00000680 <InstrIdType: R5900_SPECIAL> (Delay Slot)
        { int64_t result = (int64_t)GPR_S32(ctx, 1) * (int64_t)GPR_S32(ctx, 26); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 13, (int32_t)result); }
        ctx->in_delay_slot = false;
        ctx->pc = 0x355284u;
        goto label_355284;
    }
    ctx->pc = 0x35527Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 1);
        ctx->pc = 0x355280u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35527Cu;
        // 0x355280: 0x3a6e98  .word       0x003A6E98                   # mult        $t5, $at, $k0 # 00000680 <InstrIdType: R5900_SPECIAL> (Delay Slot)
        { int64_t result = (int64_t)GPR_S32(ctx, 1) * (int64_t)GPR_S32(ctx, 26); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 13, (int32_t)result); }
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x35527Cu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x355284u;
label_355284:
    // 0x355284: 0x3a6e90  .word       0x003A6E90                   # mfhi        $t5 # 003A0680 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x355284u;
    SET_GPR_U64(ctx, 13, ctx->hi);
label_355288:
    // 0x355288: 0x3a6e88  .word       0x003A6E88                   # jr          $at # 001A6E80 <InstrIdType: CPU_SPECIAL>
label_35528c:
    if (ctx->pc == 0x35528Cu) {
        ctx->pc = 0x355290u;
        goto label_355290;
    }
    ctx->pc = 0x355288u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 1);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x355288u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x355290u;
label_355290:
    // 0x355290: 0x0  nop
    ctx->pc = 0x355290u;
    // NOP
label_355294:
    // 0x355294: 0x0  nop
    ctx->pc = 0x355294u;
    // NOP
label_355298:
    // 0x355298: 0x49497350  .word       0x49497350                   # INVALID     $t2, $t1, 0x7350 # 00000000 <InstrIdType: R5900_COP2_NOHIGHBIT>
    ctx->pc = 0x355298u;
    throw std::runtime_error("Unhandled COP2 format: 0xA at 0x355298 raw=0x49497350");
label_35529c:
    // 0x35529c: 0x7362696c  .word       0x7362696C                   # INVALID     $k1, $v0, 0x696C # 00000000 <InstrIdType: R5900_MMI>
    ctx->pc = 0x35529cu;
    throw std::runtime_error("Unhandled MMI instruction: function 0x2C at 0x35529C raw=0x7362696C");
label_3552a0:
    // 0x3552a0: 0x20207264  addi        $zero, $at, 0x7264
    ctx->pc = 0x3552a0u;
    // NOP (addi to $zero)
label_3552a4:
    // 0x3552a4: 0x30303033  andi        $s0, $at, 0x3033
    ctx->pc = 0x3552a4u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 1) & (uint64_t)(uint16_t)12339);
label_3552a8:
    // 0x3552a8: 0x0  nop
    ctx->pc = 0x3552a8u;
    // NOP
label_3552ac:
    // 0x3552ac: 0x0  nop
    ctx->pc = 0x3552acu;
    // NOP
label_3552b0:
    // 0x3552b0: 0x0  nop
    ctx->pc = 0x3552b0u;
    // NOP
label_3552b4:
    // 0x3552b4: 0x0  nop
    ctx->pc = 0x3552b4u;
    // NOP
label_3552b8:
    // 0x3552b8: 0x0  nop
    ctx->pc = 0x3552b8u;
    // NOP
label_3552bc:
    // 0x3552bc: 0x0  nop
    ctx->pc = 0x3552bcu;
    // NOP
label_3552c0:
    // 0x3552c0: 0x0  nop
    ctx->pc = 0x3552c0u;
    // NOP
label_3552c4:
    // 0x3552c4: 0x0  nop
    ctx->pc = 0x3552c4u;
    // NOP
label_3552c8:
    // 0x3552c8: 0x0  nop
    ctx->pc = 0x3552c8u;
    // NOP
label_3552cc:
    // 0x3552cc: 0xffffffff  sd          $ra, -0x1($ra)
    ctx->pc = 0x3552ccu;
    WRITE64(ADD32(GPR_U32(ctx, 31), 4294967295), GPR_U64(ctx, 31));
label_3552d0:
    // 0x3552d0: 0x0  nop
    ctx->pc = 0x3552d0u;
    // NOP
label_3552d4:
    // 0x3552d4: 0x0  nop
    ctx->pc = 0x3552d4u;
    // NOP
label_3552d8:
    // 0x3552d8: 0x0  nop
    ctx->pc = 0x3552d8u;
    // NOP
label_3552dc:
    // 0x3552dc: 0x0  nop
    ctx->pc = 0x3552dcu;
    // NOP
label_3552e0:
    // 0x3552e0: 0x0  nop
    ctx->pc = 0x3552e0u;
    // NOP
label_3552e4:
    // 0x3552e4: 0x0  nop
    ctx->pc = 0x3552e4u;
    // NOP
label_3552e8:
    // 0x3552e8: 0x0  nop
    ctx->pc = 0x3552e8u;
    // NOP
label_3552ec:
    // 0x3552ec: 0x0  nop
    ctx->pc = 0x3552ecu;
    // NOP
label_3552f0:
    // 0x3552f0: 0x0  nop
    ctx->pc = 0x3552f0u;
    // NOP
label_3552f4:
    // 0x3552f4: 0x0  nop
    ctx->pc = 0x3552f4u;
    // NOP
label_3552f8:
    // 0x3552f8: 0x0  nop
    ctx->pc = 0x3552f8u;
    // NOP
label_3552fc:
    // 0x3552fc: 0x0  nop
    ctx->pc = 0x3552fcu;
    // NOP
label_355300:
    // 0x355300: 0x49497350  .word       0x49497350                   # INVALID     $t2, $t1, 0x7350 # 00000000 <InstrIdType: R5900_COP2_NOHIGHBIT>
    ctx->pc = 0x355300u;
    throw std::runtime_error("Unhandled COP2 format: 0xA at 0x355300 raw=0x49497350");
label_355304:
    // 0x355304: 0x6362696c  daddi       $v0, $k1, 0x696C
    ctx->pc = 0x355304u;
    { int64_t src = (int64_t)GPR_S64(ctx, 27); int64_t imm = (int64_t)(int32_t)26988; int64_t res = src + imm; if (((src ^ imm) >= 0) && ((src ^ res) < 0))     runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S64(ctx, 2, res); }
label_355308:
    // 0x355308: 0x20647664  addi        $a0, $v1, 0x7664
    ctx->pc = 0x355308u;
    { uint32_t tmp; bool ov; ADD32_OV(GPR_U32(ctx, 3), (int32_t)30308, tmp, ov); if (ov) runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S32(ctx, 4, (int32_t)tmp); }
label_35530c:
    // 0x35530c: 0x30303033  andi        $s0, $at, 0x3033
    ctx->pc = 0x35530cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 1) & (uint64_t)(uint16_t)12339);
label_355310:
    // 0x355310: 0x0  nop
    ctx->pc = 0x355310u;
    // NOP
label_355314:
    // 0x355314: 0x0  nop
    ctx->pc = 0x355314u;
    // NOP
label_355318:
    // 0x355318: 0x0  nop
    ctx->pc = 0x355318u;
    // NOP
label_35531c:
    // 0x35531c: 0x0  nop
    ctx->pc = 0x35531cu;
    // NOP
label_355320:
    // 0x355320: 0xffffffff  sd          $ra, -0x1($ra)
    ctx->pc = 0x355320u;
    WRITE64(ADD32(GPR_U32(ctx, 31), 4294967295), GPR_U64(ctx, 31));
label_355324:
    // 0x355324: 0x0  nop
    ctx->pc = 0x355324u;
    // NOP
label_355328:
    // 0x355328: 0xffffffff  sd          $ra, -0x1($ra)
    ctx->pc = 0x355328u;
    WRITE64(ADD32(GPR_U32(ctx, 31), 4294967295), GPR_U64(ctx, 31));
label_35532c:
    // 0x35532c: 0xffffffff  sd          $ra, -0x1($ra)
    ctx->pc = 0x35532cu;
    WRITE64(ADD32(GPR_U32(ctx, 31), 4294967295), GPR_U64(ctx, 31));
label_355330:
    // 0x355330: 0xffffffff  sd          $ra, -0x1($ra)
    ctx->pc = 0x355330u;
    WRITE64(ADD32(GPR_U32(ctx, 31), 4294967295), GPR_U64(ctx, 31));
label_355334:
    // 0x355334: 0x0  nop
    ctx->pc = 0x355334u;
    // NOP
label_355338:
    // 0x355338: 0x0  nop
    ctx->pc = 0x355338u;
    // NOP
label_35533c:
    // 0x35533c: 0xffffffff  sd          $ra, -0x1($ra)
    ctx->pc = 0x35533cu;
    WRITE64(ADD32(GPR_U32(ctx, 31), 4294967295), GPR_U64(ctx, 31));
label_355340:
    // 0x355340: 0x1  .word       0x00000001                   # INVALID     $zero, $zero, 0x1 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x355340u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x355340 raw=0x00000001");
label_355344:
    // 0x355344: 0x0  nop
    ctx->pc = 0x355344u;
    // NOP
label_355348:
    // 0x355348: 0xffffffff  sd          $ra, -0x1($ra)
    ctx->pc = 0x355348u;
    WRITE64(ADD32(GPR_U32(ctx, 31), 4294967295), GPR_U64(ctx, 31));
label_35534c:
    // 0x35534c: 0xffffffff  sd          $ra, -0x1($ra)
    ctx->pc = 0x35534cu;
    WRITE64(ADD32(GPR_U32(ctx, 31), 4294967295), GPR_U64(ctx, 31));
label_355350:
    // 0x355350: 0xffffffff  sd          $ra, -0x1($ra)
    ctx->pc = 0x355350u;
    WRITE64(ADD32(GPR_U32(ctx, 31), 4294967295), GPR_U64(ctx, 31));
label_355354:
    // 0x355354: 0xffffffff  sd          $ra, -0x1($ra)
    ctx->pc = 0x355354u;
    WRITE64(ADD32(GPR_U32(ctx, 31), 4294967295), GPR_U64(ctx, 31));
label_355358:
    // 0x355358: 0xffffffff  sd          $ra, -0x1($ra)
    ctx->pc = 0x355358u;
    WRITE64(ADD32(GPR_U32(ctx, 31), 4294967295), GPR_U64(ctx, 31));
label_35535c:
    // 0x35535c: 0x0  nop
    ctx->pc = 0x35535cu;
    // NOP
label_355360:
    // 0x355360: 0x0  nop
    ctx->pc = 0x355360u;
    // NOP
label_355364:
    // 0x355364: 0x0  nop
    ctx->pc = 0x355364u;
    // NOP
label_355368:
    // 0x355368: 0x0  nop
    ctx->pc = 0x355368u;
    // NOP
label_35536c:
    // 0x35536c: 0x0  nop
    ctx->pc = 0x35536cu;
    // NOP
label_355370:
    // 0x355370: 0x0  nop
    ctx->pc = 0x355370u;
    // NOP
label_355374:
    // 0x355374: 0x0  nop
    ctx->pc = 0x355374u;
    // NOP
label_355378:
    // 0x355378: 0x0  nop
    ctx->pc = 0x355378u;
    // NOP
label_35537c:
    // 0x35537c: 0x0  nop
    ctx->pc = 0x35537cu;
    // NOP
    ctx->pc = 0x355380u;
}
