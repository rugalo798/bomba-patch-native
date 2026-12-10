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

// Function: sub_002C7EE0
// Address: 0x2c7ee0 - 0x2c8c20
void sub_002C7EE0_0x2c7ee0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002C7EE0_0x2c7ee0");
#endif

    switch (ctx->pc) {
        case 0x2c7ee0u: goto label_2c7ee0;
        case 0x2c7ee4u: goto label_2c7ee4;
        case 0x2c7ee8u: goto label_2c7ee8;
        case 0x2c7eecu: goto label_2c7eec;
        case 0x2c7ef0u: goto label_2c7ef0;
        case 0x2c7ef4u: goto label_2c7ef4;
        case 0x2c7ef8u: goto label_2c7ef8;
        case 0x2c7efcu: goto label_2c7efc;
        case 0x2c7f00u: goto label_2c7f00;
        case 0x2c7f04u: goto label_2c7f04;
        case 0x2c7f08u: goto label_2c7f08;
        case 0x2c7f0cu: goto label_2c7f0c;
        case 0x2c7f10u: goto label_2c7f10;
        case 0x2c7f14u: goto label_2c7f14;
        case 0x2c7f18u: goto label_2c7f18;
        case 0x2c7f1cu: goto label_2c7f1c;
        case 0x2c7f20u: goto label_2c7f20;
        case 0x2c7f24u: goto label_2c7f24;
        case 0x2c7f28u: goto label_2c7f28;
        case 0x2c7f2cu: goto label_2c7f2c;
        case 0x2c7f30u: goto label_2c7f30;
        case 0x2c7f34u: goto label_2c7f34;
        case 0x2c7f38u: goto label_2c7f38;
        case 0x2c7f3cu: goto label_2c7f3c;
        case 0x2c7f40u: goto label_2c7f40;
        case 0x2c7f44u: goto label_2c7f44;
        case 0x2c7f48u: goto label_2c7f48;
        case 0x2c7f4cu: goto label_2c7f4c;
        case 0x2c7f50u: goto label_2c7f50;
        case 0x2c7f54u: goto label_2c7f54;
        case 0x2c7f58u: goto label_2c7f58;
        case 0x2c7f5cu: goto label_2c7f5c;
        case 0x2c7f60u: goto label_2c7f60;
        case 0x2c7f64u: goto label_2c7f64;
        case 0x2c7f68u: goto label_2c7f68;
        case 0x2c7f6cu: goto label_2c7f6c;
        case 0x2c7f70u: goto label_2c7f70;
        case 0x2c7f74u: goto label_2c7f74;
        case 0x2c7f78u: goto label_2c7f78;
        case 0x2c7f7cu: goto label_2c7f7c;
        case 0x2c7f80u: goto label_2c7f80;
        case 0x2c7f84u: goto label_2c7f84;
        case 0x2c7f88u: goto label_2c7f88;
        case 0x2c7f8cu: goto label_2c7f8c;
        case 0x2c7f90u: goto label_2c7f90;
        case 0x2c7f94u: goto label_2c7f94;
        case 0x2c7f98u: goto label_2c7f98;
        case 0x2c7f9cu: goto label_2c7f9c;
        case 0x2c7fa0u: goto label_2c7fa0;
        case 0x2c7fa4u: goto label_2c7fa4;
        case 0x2c7fa8u: goto label_2c7fa8;
        case 0x2c7facu: goto label_2c7fac;
        case 0x2c7fb0u: goto label_2c7fb0;
        case 0x2c7fb4u: goto label_2c7fb4;
        case 0x2c7fb8u: goto label_2c7fb8;
        case 0x2c7fbcu: goto label_2c7fbc;
        case 0x2c7fc0u: goto label_2c7fc0;
        case 0x2c7fc4u: goto label_2c7fc4;
        case 0x2c7fc8u: goto label_2c7fc8;
        case 0x2c7fccu: goto label_2c7fcc;
        case 0x2c7fd0u: goto label_2c7fd0;
        case 0x2c7fd4u: goto label_2c7fd4;
        case 0x2c7fd8u: goto label_2c7fd8;
        case 0x2c7fdcu: goto label_2c7fdc;
        case 0x2c7fe0u: goto label_2c7fe0;
        case 0x2c7fe4u: goto label_2c7fe4;
        case 0x2c7fe8u: goto label_2c7fe8;
        case 0x2c7fecu: goto label_2c7fec;
        case 0x2c7ff0u: goto label_2c7ff0;
        case 0x2c7ff4u: goto label_2c7ff4;
        case 0x2c7ff8u: goto label_2c7ff8;
        case 0x2c7ffcu: goto label_2c7ffc;
        case 0x2c8000u: goto label_2c8000;
        case 0x2c8004u: goto label_2c8004;
        case 0x2c8008u: goto label_2c8008;
        case 0x2c800cu: goto label_2c800c;
        case 0x2c8010u: goto label_2c8010;
        case 0x2c8014u: goto label_2c8014;
        case 0x2c8018u: goto label_2c8018;
        case 0x2c801cu: goto label_2c801c;
        case 0x2c8020u: goto label_2c8020;
        case 0x2c8024u: goto label_2c8024;
        case 0x2c8028u: goto label_2c8028;
        case 0x2c802cu: goto label_2c802c;
        case 0x2c8030u: goto label_2c8030;
        case 0x2c8034u: goto label_2c8034;
        case 0x2c8038u: goto label_2c8038;
        case 0x2c803cu: goto label_2c803c;
        case 0x2c8040u: goto label_2c8040;
        case 0x2c8044u: goto label_2c8044;
        case 0x2c8048u: goto label_2c8048;
        case 0x2c804cu: goto label_2c804c;
        case 0x2c8050u: goto label_2c8050;
        case 0x2c8054u: goto label_2c8054;
        case 0x2c8058u: goto label_2c8058;
        case 0x2c805cu: goto label_2c805c;
        case 0x2c8060u: goto label_2c8060;
        case 0x2c8064u: goto label_2c8064;
        case 0x2c8068u: goto label_2c8068;
        case 0x2c806cu: goto label_2c806c;
        case 0x2c8070u: goto label_2c8070;
        case 0x2c8074u: goto label_2c8074;
        case 0x2c8078u: goto label_2c8078;
        case 0x2c807cu: goto label_2c807c;
        case 0x2c8080u: goto label_2c8080;
        case 0x2c8084u: goto label_2c8084;
        case 0x2c8088u: goto label_2c8088;
        case 0x2c808cu: goto label_2c808c;
        case 0x2c8090u: goto label_2c8090;
        case 0x2c8094u: goto label_2c8094;
        case 0x2c8098u: goto label_2c8098;
        case 0x2c809cu: goto label_2c809c;
        case 0x2c80a0u: goto label_2c80a0;
        case 0x2c80a4u: goto label_2c80a4;
        case 0x2c80a8u: goto label_2c80a8;
        case 0x2c80acu: goto label_2c80ac;
        case 0x2c80b0u: goto label_2c80b0;
        case 0x2c80b4u: goto label_2c80b4;
        case 0x2c80b8u: goto label_2c80b8;
        case 0x2c80bcu: goto label_2c80bc;
        case 0x2c80c0u: goto label_2c80c0;
        case 0x2c80c4u: goto label_2c80c4;
        case 0x2c80c8u: goto label_2c80c8;
        case 0x2c80ccu: goto label_2c80cc;
        case 0x2c80d0u: goto label_2c80d0;
        case 0x2c80d4u: goto label_2c80d4;
        case 0x2c80d8u: goto label_2c80d8;
        case 0x2c80dcu: goto label_2c80dc;
        case 0x2c80e0u: goto label_2c80e0;
        case 0x2c80e4u: goto label_2c80e4;
        case 0x2c80e8u: goto label_2c80e8;
        case 0x2c80ecu: goto label_2c80ec;
        case 0x2c80f0u: goto label_2c80f0;
        case 0x2c80f4u: goto label_2c80f4;
        case 0x2c80f8u: goto label_2c80f8;
        case 0x2c80fcu: goto label_2c80fc;
        case 0x2c8100u: goto label_2c8100;
        case 0x2c8104u: goto label_2c8104;
        case 0x2c8108u: goto label_2c8108;
        case 0x2c810cu: goto label_2c810c;
        case 0x2c8110u: goto label_2c8110;
        case 0x2c8114u: goto label_2c8114;
        case 0x2c8118u: goto label_2c8118;
        case 0x2c811cu: goto label_2c811c;
        case 0x2c8120u: goto label_2c8120;
        case 0x2c8124u: goto label_2c8124;
        case 0x2c8128u: goto label_2c8128;
        case 0x2c812cu: goto label_2c812c;
        case 0x2c8130u: goto label_2c8130;
        case 0x2c8134u: goto label_2c8134;
        case 0x2c8138u: goto label_2c8138;
        case 0x2c813cu: goto label_2c813c;
        case 0x2c8140u: goto label_2c8140;
        case 0x2c8144u: goto label_2c8144;
        case 0x2c8148u: goto label_2c8148;
        case 0x2c814cu: goto label_2c814c;
        case 0x2c8150u: goto label_2c8150;
        case 0x2c8154u: goto label_2c8154;
        case 0x2c8158u: goto label_2c8158;
        case 0x2c815cu: goto label_2c815c;
        case 0x2c8160u: goto label_2c8160;
        case 0x2c8164u: goto label_2c8164;
        case 0x2c8168u: goto label_2c8168;
        case 0x2c816cu: goto label_2c816c;
        case 0x2c8170u: goto label_2c8170;
        case 0x2c8174u: goto label_2c8174;
        case 0x2c8178u: goto label_2c8178;
        case 0x2c817cu: goto label_2c817c;
        case 0x2c8180u: goto label_2c8180;
        case 0x2c8184u: goto label_2c8184;
        case 0x2c8188u: goto label_2c8188;
        case 0x2c818cu: goto label_2c818c;
        case 0x2c8190u: goto label_2c8190;
        case 0x2c8194u: goto label_2c8194;
        case 0x2c8198u: goto label_2c8198;
        case 0x2c819cu: goto label_2c819c;
        case 0x2c81a0u: goto label_2c81a0;
        case 0x2c81a4u: goto label_2c81a4;
        case 0x2c81a8u: goto label_2c81a8;
        case 0x2c81acu: goto label_2c81ac;
        case 0x2c81b0u: goto label_2c81b0;
        case 0x2c81b4u: goto label_2c81b4;
        case 0x2c81b8u: goto label_2c81b8;
        case 0x2c81bcu: goto label_2c81bc;
        case 0x2c81c0u: goto label_2c81c0;
        case 0x2c81c4u: goto label_2c81c4;
        case 0x2c81c8u: goto label_2c81c8;
        case 0x2c81ccu: goto label_2c81cc;
        case 0x2c81d0u: goto label_2c81d0;
        case 0x2c81d4u: goto label_2c81d4;
        case 0x2c81d8u: goto label_2c81d8;
        case 0x2c81dcu: goto label_2c81dc;
        case 0x2c81e0u: goto label_2c81e0;
        case 0x2c81e4u: goto label_2c81e4;
        case 0x2c81e8u: goto label_2c81e8;
        case 0x2c81ecu: goto label_2c81ec;
        case 0x2c81f0u: goto label_2c81f0;
        case 0x2c81f4u: goto label_2c81f4;
        case 0x2c81f8u: goto label_2c81f8;
        case 0x2c81fcu: goto label_2c81fc;
        case 0x2c8200u: goto label_2c8200;
        case 0x2c8204u: goto label_2c8204;
        case 0x2c8208u: goto label_2c8208;
        case 0x2c820cu: goto label_2c820c;
        case 0x2c8210u: goto label_2c8210;
        case 0x2c8214u: goto label_2c8214;
        case 0x2c8218u: goto label_2c8218;
        case 0x2c821cu: goto label_2c821c;
        case 0x2c8220u: goto label_2c8220;
        case 0x2c8224u: goto label_2c8224;
        case 0x2c8228u: goto label_2c8228;
        case 0x2c822cu: goto label_2c822c;
        case 0x2c8230u: goto label_2c8230;
        case 0x2c8234u: goto label_2c8234;
        case 0x2c8238u: goto label_2c8238;
        case 0x2c823cu: goto label_2c823c;
        case 0x2c8240u: goto label_2c8240;
        case 0x2c8244u: goto label_2c8244;
        case 0x2c8248u: goto label_2c8248;
        case 0x2c824cu: goto label_2c824c;
        case 0x2c8250u: goto label_2c8250;
        case 0x2c8254u: goto label_2c8254;
        case 0x2c8258u: goto label_2c8258;
        case 0x2c825cu: goto label_2c825c;
        case 0x2c8260u: goto label_2c8260;
        case 0x2c8264u: goto label_2c8264;
        case 0x2c8268u: goto label_2c8268;
        case 0x2c826cu: goto label_2c826c;
        case 0x2c8270u: goto label_2c8270;
        case 0x2c8274u: goto label_2c8274;
        case 0x2c8278u: goto label_2c8278;
        case 0x2c827cu: goto label_2c827c;
        case 0x2c8280u: goto label_2c8280;
        case 0x2c8284u: goto label_2c8284;
        case 0x2c8288u: goto label_2c8288;
        case 0x2c828cu: goto label_2c828c;
        case 0x2c8290u: goto label_2c8290;
        case 0x2c8294u: goto label_2c8294;
        case 0x2c8298u: goto label_2c8298;
        case 0x2c829cu: goto label_2c829c;
        case 0x2c82a0u: goto label_2c82a0;
        case 0x2c82a4u: goto label_2c82a4;
        case 0x2c82a8u: goto label_2c82a8;
        case 0x2c82acu: goto label_2c82ac;
        case 0x2c82b0u: goto label_2c82b0;
        case 0x2c82b4u: goto label_2c82b4;
        case 0x2c82b8u: goto label_2c82b8;
        case 0x2c82bcu: goto label_2c82bc;
        case 0x2c82c0u: goto label_2c82c0;
        case 0x2c82c4u: goto label_2c82c4;
        case 0x2c82c8u: goto label_2c82c8;
        case 0x2c82ccu: goto label_2c82cc;
        case 0x2c82d0u: goto label_2c82d0;
        case 0x2c82d4u: goto label_2c82d4;
        case 0x2c82d8u: goto label_2c82d8;
        case 0x2c82dcu: goto label_2c82dc;
        case 0x2c82e0u: goto label_2c82e0;
        case 0x2c82e4u: goto label_2c82e4;
        case 0x2c82e8u: goto label_2c82e8;
        case 0x2c82ecu: goto label_2c82ec;
        case 0x2c82f0u: goto label_2c82f0;
        case 0x2c82f4u: goto label_2c82f4;
        case 0x2c82f8u: goto label_2c82f8;
        case 0x2c82fcu: goto label_2c82fc;
        case 0x2c8300u: goto label_2c8300;
        case 0x2c8304u: goto label_2c8304;
        case 0x2c8308u: goto label_2c8308;
        case 0x2c830cu: goto label_2c830c;
        case 0x2c8310u: goto label_2c8310;
        case 0x2c8314u: goto label_2c8314;
        case 0x2c8318u: goto label_2c8318;
        case 0x2c831cu: goto label_2c831c;
        case 0x2c8320u: goto label_2c8320;
        case 0x2c8324u: goto label_2c8324;
        case 0x2c8328u: goto label_2c8328;
        case 0x2c832cu: goto label_2c832c;
        case 0x2c8330u: goto label_2c8330;
        case 0x2c8334u: goto label_2c8334;
        case 0x2c8338u: goto label_2c8338;
        case 0x2c833cu: goto label_2c833c;
        case 0x2c8340u: goto label_2c8340;
        case 0x2c8344u: goto label_2c8344;
        case 0x2c8348u: goto label_2c8348;
        case 0x2c834cu: goto label_2c834c;
        case 0x2c8350u: goto label_2c8350;
        case 0x2c8354u: goto label_2c8354;
        case 0x2c8358u: goto label_2c8358;
        case 0x2c835cu: goto label_2c835c;
        case 0x2c8360u: goto label_2c8360;
        case 0x2c8364u: goto label_2c8364;
        case 0x2c8368u: goto label_2c8368;
        case 0x2c836cu: goto label_2c836c;
        case 0x2c8370u: goto label_2c8370;
        case 0x2c8374u: goto label_2c8374;
        case 0x2c8378u: goto label_2c8378;
        case 0x2c837cu: goto label_2c837c;
        case 0x2c8380u: goto label_2c8380;
        case 0x2c8384u: goto label_2c8384;
        case 0x2c8388u: goto label_2c8388;
        case 0x2c838cu: goto label_2c838c;
        case 0x2c8390u: goto label_2c8390;
        case 0x2c8394u: goto label_2c8394;
        case 0x2c8398u: goto label_2c8398;
        case 0x2c839cu: goto label_2c839c;
        case 0x2c83a0u: goto label_2c83a0;
        case 0x2c83a4u: goto label_2c83a4;
        case 0x2c83a8u: goto label_2c83a8;
        case 0x2c83acu: goto label_2c83ac;
        case 0x2c83b0u: goto label_2c83b0;
        case 0x2c83b4u: goto label_2c83b4;
        case 0x2c83b8u: goto label_2c83b8;
        case 0x2c83bcu: goto label_2c83bc;
        case 0x2c83c0u: goto label_2c83c0;
        case 0x2c83c4u: goto label_2c83c4;
        case 0x2c83c8u: goto label_2c83c8;
        case 0x2c83ccu: goto label_2c83cc;
        case 0x2c83d0u: goto label_2c83d0;
        case 0x2c83d4u: goto label_2c83d4;
        case 0x2c83d8u: goto label_2c83d8;
        case 0x2c83dcu: goto label_2c83dc;
        case 0x2c83e0u: goto label_2c83e0;
        case 0x2c83e4u: goto label_2c83e4;
        case 0x2c83e8u: goto label_2c83e8;
        case 0x2c83ecu: goto label_2c83ec;
        case 0x2c83f0u: goto label_2c83f0;
        case 0x2c83f4u: goto label_2c83f4;
        case 0x2c83f8u: goto label_2c83f8;
        case 0x2c83fcu: goto label_2c83fc;
        case 0x2c8400u: goto label_2c8400;
        case 0x2c8404u: goto label_2c8404;
        case 0x2c8408u: goto label_2c8408;
        case 0x2c840cu: goto label_2c840c;
        case 0x2c8410u: goto label_2c8410;
        case 0x2c8414u: goto label_2c8414;
        case 0x2c8418u: goto label_2c8418;
        case 0x2c841cu: goto label_2c841c;
        case 0x2c8420u: goto label_2c8420;
        case 0x2c8424u: goto label_2c8424;
        case 0x2c8428u: goto label_2c8428;
        case 0x2c842cu: goto label_2c842c;
        case 0x2c8430u: goto label_2c8430;
        case 0x2c8434u: goto label_2c8434;
        case 0x2c8438u: goto label_2c8438;
        case 0x2c843cu: goto label_2c843c;
        case 0x2c8440u: goto label_2c8440;
        case 0x2c8444u: goto label_2c8444;
        case 0x2c8448u: goto label_2c8448;
        case 0x2c844cu: goto label_2c844c;
        case 0x2c8450u: goto label_2c8450;
        case 0x2c8454u: goto label_2c8454;
        case 0x2c8458u: goto label_2c8458;
        case 0x2c845cu: goto label_2c845c;
        case 0x2c8460u: goto label_2c8460;
        case 0x2c8464u: goto label_2c8464;
        case 0x2c8468u: goto label_2c8468;
        case 0x2c846cu: goto label_2c846c;
        case 0x2c8470u: goto label_2c8470;
        case 0x2c8474u: goto label_2c8474;
        case 0x2c8478u: goto label_2c8478;
        case 0x2c847cu: goto label_2c847c;
        case 0x2c8480u: goto label_2c8480;
        case 0x2c8484u: goto label_2c8484;
        case 0x2c8488u: goto label_2c8488;
        case 0x2c848cu: goto label_2c848c;
        case 0x2c8490u: goto label_2c8490;
        case 0x2c8494u: goto label_2c8494;
        case 0x2c8498u: goto label_2c8498;
        case 0x2c849cu: goto label_2c849c;
        case 0x2c84a0u: goto label_2c84a0;
        case 0x2c84a4u: goto label_2c84a4;
        case 0x2c84a8u: goto label_2c84a8;
        case 0x2c84acu: goto label_2c84ac;
        case 0x2c84b0u: goto label_2c84b0;
        case 0x2c84b4u: goto label_2c84b4;
        case 0x2c84b8u: goto label_2c84b8;
        case 0x2c84bcu: goto label_2c84bc;
        case 0x2c84c0u: goto label_2c84c0;
        case 0x2c84c4u: goto label_2c84c4;
        case 0x2c84c8u: goto label_2c84c8;
        case 0x2c84ccu: goto label_2c84cc;
        case 0x2c84d0u: goto label_2c84d0;
        case 0x2c84d4u: goto label_2c84d4;
        case 0x2c84d8u: goto label_2c84d8;
        case 0x2c84dcu: goto label_2c84dc;
        case 0x2c84e0u: goto label_2c84e0;
        case 0x2c84e4u: goto label_2c84e4;
        case 0x2c84e8u: goto label_2c84e8;
        case 0x2c84ecu: goto label_2c84ec;
        case 0x2c84f0u: goto label_2c84f0;
        case 0x2c84f4u: goto label_2c84f4;
        case 0x2c84f8u: goto label_2c84f8;
        case 0x2c84fcu: goto label_2c84fc;
        case 0x2c8500u: goto label_2c8500;
        case 0x2c8504u: goto label_2c8504;
        case 0x2c8508u: goto label_2c8508;
        case 0x2c850cu: goto label_2c850c;
        case 0x2c8510u: goto label_2c8510;
        case 0x2c8514u: goto label_2c8514;
        case 0x2c8518u: goto label_2c8518;
        case 0x2c851cu: goto label_2c851c;
        case 0x2c8520u: goto label_2c8520;
        case 0x2c8524u: goto label_2c8524;
        case 0x2c8528u: goto label_2c8528;
        case 0x2c852cu: goto label_2c852c;
        case 0x2c8530u: goto label_2c8530;
        case 0x2c8534u: goto label_2c8534;
        case 0x2c8538u: goto label_2c8538;
        case 0x2c853cu: goto label_2c853c;
        case 0x2c8540u: goto label_2c8540;
        case 0x2c8544u: goto label_2c8544;
        case 0x2c8548u: goto label_2c8548;
        case 0x2c854cu: goto label_2c854c;
        case 0x2c8550u: goto label_2c8550;
        case 0x2c8554u: goto label_2c8554;
        case 0x2c8558u: goto label_2c8558;
        case 0x2c855cu: goto label_2c855c;
        case 0x2c8560u: goto label_2c8560;
        case 0x2c8564u: goto label_2c8564;
        case 0x2c8568u: goto label_2c8568;
        case 0x2c856cu: goto label_2c856c;
        case 0x2c8570u: goto label_2c8570;
        case 0x2c8574u: goto label_2c8574;
        case 0x2c8578u: goto label_2c8578;
        case 0x2c857cu: goto label_2c857c;
        case 0x2c8580u: goto label_2c8580;
        case 0x2c8584u: goto label_2c8584;
        case 0x2c8588u: goto label_2c8588;
        case 0x2c858cu: goto label_2c858c;
        case 0x2c8590u: goto label_2c8590;
        case 0x2c8594u: goto label_2c8594;
        case 0x2c8598u: goto label_2c8598;
        case 0x2c859cu: goto label_2c859c;
        case 0x2c85a0u: goto label_2c85a0;
        case 0x2c85a4u: goto label_2c85a4;
        case 0x2c85a8u: goto label_2c85a8;
        case 0x2c85acu: goto label_2c85ac;
        case 0x2c85b0u: goto label_2c85b0;
        case 0x2c85b4u: goto label_2c85b4;
        case 0x2c85b8u: goto label_2c85b8;
        case 0x2c85bcu: goto label_2c85bc;
        case 0x2c85c0u: goto label_2c85c0;
        case 0x2c85c4u: goto label_2c85c4;
        case 0x2c85c8u: goto label_2c85c8;
        case 0x2c85ccu: goto label_2c85cc;
        case 0x2c85d0u: goto label_2c85d0;
        case 0x2c85d4u: goto label_2c85d4;
        case 0x2c85d8u: goto label_2c85d8;
        case 0x2c85dcu: goto label_2c85dc;
        case 0x2c85e0u: goto label_2c85e0;
        case 0x2c85e4u: goto label_2c85e4;
        case 0x2c85e8u: goto label_2c85e8;
        case 0x2c85ecu: goto label_2c85ec;
        case 0x2c85f0u: goto label_2c85f0;
        case 0x2c85f4u: goto label_2c85f4;
        case 0x2c85f8u: goto label_2c85f8;
        case 0x2c85fcu: goto label_2c85fc;
        case 0x2c8600u: goto label_2c8600;
        case 0x2c8604u: goto label_2c8604;
        case 0x2c8608u: goto label_2c8608;
        case 0x2c860cu: goto label_2c860c;
        case 0x2c8610u: goto label_2c8610;
        case 0x2c8614u: goto label_2c8614;
        case 0x2c8618u: goto label_2c8618;
        case 0x2c861cu: goto label_2c861c;
        case 0x2c8620u: goto label_2c8620;
        case 0x2c8624u: goto label_2c8624;
        case 0x2c8628u: goto label_2c8628;
        case 0x2c862cu: goto label_2c862c;
        case 0x2c8630u: goto label_2c8630;
        case 0x2c8634u: goto label_2c8634;
        case 0x2c8638u: goto label_2c8638;
        case 0x2c863cu: goto label_2c863c;
        case 0x2c8640u: goto label_2c8640;
        case 0x2c8644u: goto label_2c8644;
        case 0x2c8648u: goto label_2c8648;
        case 0x2c864cu: goto label_2c864c;
        case 0x2c8650u: goto label_2c8650;
        case 0x2c8654u: goto label_2c8654;
        case 0x2c8658u: goto label_2c8658;
        case 0x2c865cu: goto label_2c865c;
        case 0x2c8660u: goto label_2c8660;
        case 0x2c8664u: goto label_2c8664;
        case 0x2c8668u: goto label_2c8668;
        case 0x2c866cu: goto label_2c866c;
        case 0x2c8670u: goto label_2c8670;
        case 0x2c8674u: goto label_2c8674;
        case 0x2c8678u: goto label_2c8678;
        case 0x2c867cu: goto label_2c867c;
        case 0x2c8680u: goto label_2c8680;
        case 0x2c8684u: goto label_2c8684;
        case 0x2c8688u: goto label_2c8688;
        case 0x2c868cu: goto label_2c868c;
        case 0x2c8690u: goto label_2c8690;
        case 0x2c8694u: goto label_2c8694;
        case 0x2c8698u: goto label_2c8698;
        case 0x2c869cu: goto label_2c869c;
        case 0x2c86a0u: goto label_2c86a0;
        case 0x2c86a4u: goto label_2c86a4;
        case 0x2c86a8u: goto label_2c86a8;
        case 0x2c86acu: goto label_2c86ac;
        case 0x2c86b0u: goto label_2c86b0;
        case 0x2c86b4u: goto label_2c86b4;
        case 0x2c86b8u: goto label_2c86b8;
        case 0x2c86bcu: goto label_2c86bc;
        case 0x2c86c0u: goto label_2c86c0;
        case 0x2c86c4u: goto label_2c86c4;
        case 0x2c86c8u: goto label_2c86c8;
        case 0x2c86ccu: goto label_2c86cc;
        case 0x2c86d0u: goto label_2c86d0;
        case 0x2c86d4u: goto label_2c86d4;
        case 0x2c86d8u: goto label_2c86d8;
        case 0x2c86dcu: goto label_2c86dc;
        case 0x2c86e0u: goto label_2c86e0;
        case 0x2c86e4u: goto label_2c86e4;
        case 0x2c86e8u: goto label_2c86e8;
        case 0x2c86ecu: goto label_2c86ec;
        case 0x2c86f0u: goto label_2c86f0;
        case 0x2c86f4u: goto label_2c86f4;
        case 0x2c86f8u: goto label_2c86f8;
        case 0x2c86fcu: goto label_2c86fc;
        case 0x2c8700u: goto label_2c8700;
        case 0x2c8704u: goto label_2c8704;
        case 0x2c8708u: goto label_2c8708;
        case 0x2c870cu: goto label_2c870c;
        case 0x2c8710u: goto label_2c8710;
        case 0x2c8714u: goto label_2c8714;
        case 0x2c8718u: goto label_2c8718;
        case 0x2c871cu: goto label_2c871c;
        case 0x2c8720u: goto label_2c8720;
        case 0x2c8724u: goto label_2c8724;
        case 0x2c8728u: goto label_2c8728;
        case 0x2c872cu: goto label_2c872c;
        case 0x2c8730u: goto label_2c8730;
        case 0x2c8734u: goto label_2c8734;
        case 0x2c8738u: goto label_2c8738;
        case 0x2c873cu: goto label_2c873c;
        case 0x2c8740u: goto label_2c8740;
        case 0x2c8744u: goto label_2c8744;
        case 0x2c8748u: goto label_2c8748;
        case 0x2c874cu: goto label_2c874c;
        case 0x2c8750u: goto label_2c8750;
        case 0x2c8754u: goto label_2c8754;
        case 0x2c8758u: goto label_2c8758;
        case 0x2c875cu: goto label_2c875c;
        case 0x2c8760u: goto label_2c8760;
        case 0x2c8764u: goto label_2c8764;
        case 0x2c8768u: goto label_2c8768;
        case 0x2c876cu: goto label_2c876c;
        case 0x2c8770u: goto label_2c8770;
        case 0x2c8774u: goto label_2c8774;
        case 0x2c8778u: goto label_2c8778;
        case 0x2c877cu: goto label_2c877c;
        case 0x2c8780u: goto label_2c8780;
        case 0x2c8784u: goto label_2c8784;
        case 0x2c8788u: goto label_2c8788;
        case 0x2c878cu: goto label_2c878c;
        case 0x2c8790u: goto label_2c8790;
        case 0x2c8794u: goto label_2c8794;
        case 0x2c8798u: goto label_2c8798;
        case 0x2c879cu: goto label_2c879c;
        case 0x2c87a0u: goto label_2c87a0;
        case 0x2c87a4u: goto label_2c87a4;
        case 0x2c87a8u: goto label_2c87a8;
        case 0x2c87acu: goto label_2c87ac;
        case 0x2c87b0u: goto label_2c87b0;
        case 0x2c87b4u: goto label_2c87b4;
        case 0x2c87b8u: goto label_2c87b8;
        case 0x2c87bcu: goto label_2c87bc;
        case 0x2c87c0u: goto label_2c87c0;
        case 0x2c87c4u: goto label_2c87c4;
        case 0x2c87c8u: goto label_2c87c8;
        case 0x2c87ccu: goto label_2c87cc;
        case 0x2c87d0u: goto label_2c87d0;
        case 0x2c87d4u: goto label_2c87d4;
        case 0x2c87d8u: goto label_2c87d8;
        case 0x2c87dcu: goto label_2c87dc;
        case 0x2c87e0u: goto label_2c87e0;
        case 0x2c87e4u: goto label_2c87e4;
        case 0x2c87e8u: goto label_2c87e8;
        case 0x2c87ecu: goto label_2c87ec;
        case 0x2c87f0u: goto label_2c87f0;
        case 0x2c87f4u: goto label_2c87f4;
        case 0x2c87f8u: goto label_2c87f8;
        case 0x2c87fcu: goto label_2c87fc;
        case 0x2c8800u: goto label_2c8800;
        case 0x2c8804u: goto label_2c8804;
        case 0x2c8808u: goto label_2c8808;
        case 0x2c880cu: goto label_2c880c;
        case 0x2c8810u: goto label_2c8810;
        case 0x2c8814u: goto label_2c8814;
        case 0x2c8818u: goto label_2c8818;
        case 0x2c881cu: goto label_2c881c;
        case 0x2c8820u: goto label_2c8820;
        case 0x2c8824u: goto label_2c8824;
        case 0x2c8828u: goto label_2c8828;
        case 0x2c882cu: goto label_2c882c;
        case 0x2c8830u: goto label_2c8830;
        case 0x2c8834u: goto label_2c8834;
        case 0x2c8838u: goto label_2c8838;
        case 0x2c883cu: goto label_2c883c;
        case 0x2c8840u: goto label_2c8840;
        case 0x2c8844u: goto label_2c8844;
        case 0x2c8848u: goto label_2c8848;
        case 0x2c884cu: goto label_2c884c;
        case 0x2c8850u: goto label_2c8850;
        case 0x2c8854u: goto label_2c8854;
        case 0x2c8858u: goto label_2c8858;
        case 0x2c885cu: goto label_2c885c;
        case 0x2c8860u: goto label_2c8860;
        case 0x2c8864u: goto label_2c8864;
        case 0x2c8868u: goto label_2c8868;
        case 0x2c886cu: goto label_2c886c;
        case 0x2c8870u: goto label_2c8870;
        case 0x2c8874u: goto label_2c8874;
        case 0x2c8878u: goto label_2c8878;
        case 0x2c887cu: goto label_2c887c;
        case 0x2c8880u: goto label_2c8880;
        case 0x2c8884u: goto label_2c8884;
        case 0x2c8888u: goto label_2c8888;
        case 0x2c888cu: goto label_2c888c;
        case 0x2c8890u: goto label_2c8890;
        case 0x2c8894u: goto label_2c8894;
        case 0x2c8898u: goto label_2c8898;
        case 0x2c889cu: goto label_2c889c;
        case 0x2c88a0u: goto label_2c88a0;
        case 0x2c88a4u: goto label_2c88a4;
        case 0x2c88a8u: goto label_2c88a8;
        case 0x2c88acu: goto label_2c88ac;
        case 0x2c88b0u: goto label_2c88b0;
        case 0x2c88b4u: goto label_2c88b4;
        case 0x2c88b8u: goto label_2c88b8;
        case 0x2c88bcu: goto label_2c88bc;
        case 0x2c88c0u: goto label_2c88c0;
        case 0x2c88c4u: goto label_2c88c4;
        case 0x2c88c8u: goto label_2c88c8;
        case 0x2c88ccu: goto label_2c88cc;
        case 0x2c88d0u: goto label_2c88d0;
        case 0x2c88d4u: goto label_2c88d4;
        case 0x2c88d8u: goto label_2c88d8;
        case 0x2c88dcu: goto label_2c88dc;
        case 0x2c88e0u: goto label_2c88e0;
        case 0x2c88e4u: goto label_2c88e4;
        case 0x2c88e8u: goto label_2c88e8;
        case 0x2c88ecu: goto label_2c88ec;
        case 0x2c88f0u: goto label_2c88f0;
        case 0x2c88f4u: goto label_2c88f4;
        case 0x2c88f8u: goto label_2c88f8;
        case 0x2c88fcu: goto label_2c88fc;
        case 0x2c8900u: goto label_2c8900;
        case 0x2c8904u: goto label_2c8904;
        case 0x2c8908u: goto label_2c8908;
        case 0x2c890cu: goto label_2c890c;
        case 0x2c8910u: goto label_2c8910;
        case 0x2c8914u: goto label_2c8914;
        case 0x2c8918u: goto label_2c8918;
        case 0x2c891cu: goto label_2c891c;
        case 0x2c8920u: goto label_2c8920;
        case 0x2c8924u: goto label_2c8924;
        case 0x2c8928u: goto label_2c8928;
        case 0x2c892cu: goto label_2c892c;
        case 0x2c8930u: goto label_2c8930;
        case 0x2c8934u: goto label_2c8934;
        case 0x2c8938u: goto label_2c8938;
        case 0x2c893cu: goto label_2c893c;
        case 0x2c8940u: goto label_2c8940;
        case 0x2c8944u: goto label_2c8944;
        case 0x2c8948u: goto label_2c8948;
        case 0x2c894cu: goto label_2c894c;
        case 0x2c8950u: goto label_2c8950;
        case 0x2c8954u: goto label_2c8954;
        case 0x2c8958u: goto label_2c8958;
        case 0x2c895cu: goto label_2c895c;
        case 0x2c8960u: goto label_2c8960;
        case 0x2c8964u: goto label_2c8964;
        case 0x2c8968u: goto label_2c8968;
        case 0x2c896cu: goto label_2c896c;
        case 0x2c8970u: goto label_2c8970;
        case 0x2c8974u: goto label_2c8974;
        case 0x2c8978u: goto label_2c8978;
        case 0x2c897cu: goto label_2c897c;
        case 0x2c8980u: goto label_2c8980;
        case 0x2c8984u: goto label_2c8984;
        case 0x2c8988u: goto label_2c8988;
        case 0x2c898cu: goto label_2c898c;
        case 0x2c8990u: goto label_2c8990;
        case 0x2c8994u: goto label_2c8994;
        case 0x2c8998u: goto label_2c8998;
        case 0x2c899cu: goto label_2c899c;
        case 0x2c89a0u: goto label_2c89a0;
        case 0x2c89a4u: goto label_2c89a4;
        case 0x2c89a8u: goto label_2c89a8;
        case 0x2c89acu: goto label_2c89ac;
        case 0x2c89b0u: goto label_2c89b0;
        case 0x2c89b4u: goto label_2c89b4;
        case 0x2c89b8u: goto label_2c89b8;
        case 0x2c89bcu: goto label_2c89bc;
        case 0x2c89c0u: goto label_2c89c0;
        case 0x2c89c4u: goto label_2c89c4;
        case 0x2c89c8u: goto label_2c89c8;
        case 0x2c89ccu: goto label_2c89cc;
        case 0x2c89d0u: goto label_2c89d0;
        case 0x2c89d4u: goto label_2c89d4;
        case 0x2c89d8u: goto label_2c89d8;
        case 0x2c89dcu: goto label_2c89dc;
        case 0x2c89e0u: goto label_2c89e0;
        case 0x2c89e4u: goto label_2c89e4;
        case 0x2c89e8u: goto label_2c89e8;
        case 0x2c89ecu: goto label_2c89ec;
        case 0x2c89f0u: goto label_2c89f0;
        case 0x2c89f4u: goto label_2c89f4;
        case 0x2c89f8u: goto label_2c89f8;
        case 0x2c89fcu: goto label_2c89fc;
        case 0x2c8a00u: goto label_2c8a00;
        case 0x2c8a04u: goto label_2c8a04;
        case 0x2c8a08u: goto label_2c8a08;
        case 0x2c8a0cu: goto label_2c8a0c;
        case 0x2c8a10u: goto label_2c8a10;
        case 0x2c8a14u: goto label_2c8a14;
        case 0x2c8a18u: goto label_2c8a18;
        case 0x2c8a1cu: goto label_2c8a1c;
        case 0x2c8a20u: goto label_2c8a20;
        case 0x2c8a24u: goto label_2c8a24;
        case 0x2c8a28u: goto label_2c8a28;
        case 0x2c8a2cu: goto label_2c8a2c;
        case 0x2c8a30u: goto label_2c8a30;
        case 0x2c8a34u: goto label_2c8a34;
        case 0x2c8a38u: goto label_2c8a38;
        case 0x2c8a3cu: goto label_2c8a3c;
        case 0x2c8a40u: goto label_2c8a40;
        case 0x2c8a44u: goto label_2c8a44;
        case 0x2c8a48u: goto label_2c8a48;
        case 0x2c8a4cu: goto label_2c8a4c;
        case 0x2c8a50u: goto label_2c8a50;
        case 0x2c8a54u: goto label_2c8a54;
        case 0x2c8a58u: goto label_2c8a58;
        case 0x2c8a5cu: goto label_2c8a5c;
        case 0x2c8a60u: goto label_2c8a60;
        case 0x2c8a64u: goto label_2c8a64;
        case 0x2c8a68u: goto label_2c8a68;
        case 0x2c8a6cu: goto label_2c8a6c;
        case 0x2c8a70u: goto label_2c8a70;
        case 0x2c8a74u: goto label_2c8a74;
        case 0x2c8a78u: goto label_2c8a78;
        case 0x2c8a7cu: goto label_2c8a7c;
        case 0x2c8a80u: goto label_2c8a80;
        case 0x2c8a84u: goto label_2c8a84;
        case 0x2c8a88u: goto label_2c8a88;
        case 0x2c8a8cu: goto label_2c8a8c;
        case 0x2c8a90u: goto label_2c8a90;
        case 0x2c8a94u: goto label_2c8a94;
        case 0x2c8a98u: goto label_2c8a98;
        case 0x2c8a9cu: goto label_2c8a9c;
        case 0x2c8aa0u: goto label_2c8aa0;
        case 0x2c8aa4u: goto label_2c8aa4;
        case 0x2c8aa8u: goto label_2c8aa8;
        case 0x2c8aacu: goto label_2c8aac;
        case 0x2c8ab0u: goto label_2c8ab0;
        case 0x2c8ab4u: goto label_2c8ab4;
        case 0x2c8ab8u: goto label_2c8ab8;
        case 0x2c8abcu: goto label_2c8abc;
        case 0x2c8ac0u: goto label_2c8ac0;
        case 0x2c8ac4u: goto label_2c8ac4;
        case 0x2c8ac8u: goto label_2c8ac8;
        case 0x2c8accu: goto label_2c8acc;
        case 0x2c8ad0u: goto label_2c8ad0;
        case 0x2c8ad4u: goto label_2c8ad4;
        case 0x2c8ad8u: goto label_2c8ad8;
        case 0x2c8adcu: goto label_2c8adc;
        case 0x2c8ae0u: goto label_2c8ae0;
        case 0x2c8ae4u: goto label_2c8ae4;
        case 0x2c8ae8u: goto label_2c8ae8;
        case 0x2c8aecu: goto label_2c8aec;
        case 0x2c8af0u: goto label_2c8af0;
        case 0x2c8af4u: goto label_2c8af4;
        case 0x2c8af8u: goto label_2c8af8;
        case 0x2c8afcu: goto label_2c8afc;
        case 0x2c8b00u: goto label_2c8b00;
        case 0x2c8b04u: goto label_2c8b04;
        case 0x2c8b08u: goto label_2c8b08;
        case 0x2c8b0cu: goto label_2c8b0c;
        case 0x2c8b10u: goto label_2c8b10;
        case 0x2c8b14u: goto label_2c8b14;
        case 0x2c8b18u: goto label_2c8b18;
        case 0x2c8b1cu: goto label_2c8b1c;
        case 0x2c8b20u: goto label_2c8b20;
        case 0x2c8b24u: goto label_2c8b24;
        case 0x2c8b28u: goto label_2c8b28;
        case 0x2c8b2cu: goto label_2c8b2c;
        case 0x2c8b30u: goto label_2c8b30;
        case 0x2c8b34u: goto label_2c8b34;
        case 0x2c8b38u: goto label_2c8b38;
        case 0x2c8b3cu: goto label_2c8b3c;
        case 0x2c8b40u: goto label_2c8b40;
        case 0x2c8b44u: goto label_2c8b44;
        case 0x2c8b48u: goto label_2c8b48;
        case 0x2c8b4cu: goto label_2c8b4c;
        case 0x2c8b50u: goto label_2c8b50;
        case 0x2c8b54u: goto label_2c8b54;
        case 0x2c8b58u: goto label_2c8b58;
        case 0x2c8b5cu: goto label_2c8b5c;
        case 0x2c8b60u: goto label_2c8b60;
        case 0x2c8b64u: goto label_2c8b64;
        case 0x2c8b68u: goto label_2c8b68;
        case 0x2c8b6cu: goto label_2c8b6c;
        case 0x2c8b70u: goto label_2c8b70;
        case 0x2c8b74u: goto label_2c8b74;
        case 0x2c8b78u: goto label_2c8b78;
        case 0x2c8b7cu: goto label_2c8b7c;
        case 0x2c8b80u: goto label_2c8b80;
        case 0x2c8b84u: goto label_2c8b84;
        case 0x2c8b88u: goto label_2c8b88;
        case 0x2c8b8cu: goto label_2c8b8c;
        case 0x2c8b90u: goto label_2c8b90;
        case 0x2c8b94u: goto label_2c8b94;
        case 0x2c8b98u: goto label_2c8b98;
        case 0x2c8b9cu: goto label_2c8b9c;
        case 0x2c8ba0u: goto label_2c8ba0;
        case 0x2c8ba4u: goto label_2c8ba4;
        case 0x2c8ba8u: goto label_2c8ba8;
        case 0x2c8bacu: goto label_2c8bac;
        case 0x2c8bb0u: goto label_2c8bb0;
        case 0x2c8bb4u: goto label_2c8bb4;
        case 0x2c8bb8u: goto label_2c8bb8;
        case 0x2c8bbcu: goto label_2c8bbc;
        case 0x2c8bc0u: goto label_2c8bc0;
        case 0x2c8bc4u: goto label_2c8bc4;
        case 0x2c8bc8u: goto label_2c8bc8;
        case 0x2c8bccu: goto label_2c8bcc;
        case 0x2c8bd0u: goto label_2c8bd0;
        case 0x2c8bd4u: goto label_2c8bd4;
        case 0x2c8bd8u: goto label_2c8bd8;
        case 0x2c8bdcu: goto label_2c8bdc;
        case 0x2c8be0u: goto label_2c8be0;
        case 0x2c8be4u: goto label_2c8be4;
        case 0x2c8be8u: goto label_2c8be8;
        case 0x2c8becu: goto label_2c8bec;
        case 0x2c8bf0u: goto label_2c8bf0;
        case 0x2c8bf4u: goto label_2c8bf4;
        case 0x2c8bf8u: goto label_2c8bf8;
        case 0x2c8bfcu: goto label_2c8bfc;
        case 0x2c8c00u: goto label_2c8c00;
        case 0x2c8c04u: goto label_2c8c04;
        case 0x2c8c08u: goto label_2c8c08;
        case 0x2c8c0cu: goto label_2c8c0c;
        case 0x2c8c10u: goto label_2c8c10;
        case 0x2c8c14u: goto label_2c8c14;
        case 0x2c8c18u: goto label_2c8c18;
        case 0x2c8c1cu: goto label_2c8c1c;
        default: break;
    }

    ctx->pc = 0x2c7ee0u;

label_2c7ee0:
    // 0x2c7ee0: 0x80182d  daddu       $v1, $a0, $zero
    ctx->pc = 0x2c7ee0u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_2c7ee4:
    // 0x2c7ee4: 0x90620003  lbu         $v0, 0x3($v1)
    ctx->pc = 0x2c7ee4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 3)));
label_2c7ee8:
    // 0x2c7ee8: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
label_2c7eec:
    if (ctx->pc == 0x2C7EECu) {
        ctx->pc = 0x2C7EECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C7EE8u;
        // 0x2c7eec: 0x2442ffff  addiu       $v0, $v0, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2C7EF0u;
        goto label_2c7ef0;
    }
    ctx->pc = 0x2C7EE8u;
    {
        const bool branch_taken_0x2c7ee8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2C7EECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C7EE8u;
        // 0x2c7eec: 0x2442ffff  addiu       $v0, $v0, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c7ee8) {
            ctx->pc = 0x2C7EFCu;
            goto label_2c7efc;
        }
    }
    ctx->pc = 0x2C7EF0u;
label_2c7ef0:
    // 0x2c7ef0: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x2c7ef0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
label_2c7ef4:
    // 0x2c7ef4: 0x80b1f82  j           func_2C7E08
label_2c7ef8:
    if (ctx->pc == 0x2C7EF8u) {
        ctx->pc = 0x2C7EF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C7EF4u;
        // 0x2c7ef8: 0xa0620003  sb          $v0, 0x3($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 3), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2C7EFCu;
        goto label_2c7efc;
    }
    ctx->pc = 0x2C7EF4u;
    ctx->pc = 0x2C7EF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C7EF4u;
    // 0x2c7ef8: 0xa0620003  sb          $v0, 0x3($v1) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 3), 3), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C7E08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C7E08u, 0x2C7EF4u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x2C7EFCu;
label_2c7efc:
    // 0x2c7efc: 0x3e00008  jr          $ra
label_2c7f00:
    if (ctx->pc == 0x2C7F00u) {
        ctx->pc = 0x2C7F00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C7EFCu;
        // 0x2c7f00: 0xa0620003  sb          $v0, 0x3($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 3), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2C7F04u;
        goto label_2c7f04;
    }
    ctx->pc = 0x2C7EFCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2C7F00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C7EFCu;
        // 0x2c7f00: 0xa0620003  sb          $v0, 0x3($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 3), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2C7EFCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2C7F04u;
label_2c7f04:
    // 0x2c7f04: 0x0  nop
    ctx->pc = 0x2c7f04u;
    // NOP
label_2c7f08:
    // 0x2c7f08: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x2c7f08u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_2c7f0c:
    // 0x2c7f0c: 0xffb10010  sd          $s1, 0x10($sp)
    ctx->pc = 0x2c7f0cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 17));
label_2c7f10:
    // 0x2c7f10: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x2c7f10u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_2c7f14:
    // 0x2c7f14: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x2c7f14u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_2c7f18:
    // 0x2c7f18: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x2c7f18u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
label_2c7f1c:
    // 0x2c7f1c: 0xc0b1f20  jal         func_2C7C80
label_2c7f20:
    if (ctx->pc == 0x2C7F20u) {
        ctx->pc = 0x2C7F20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C7F1Cu;
        // 0x2c7f20: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2C7F24u;
        goto label_2c7f24;
    }
    ctx->pc = 0x2C7F1Cu;
    SET_GPR_U32(ctx, 31, 0x2C7F24u);
    ctx->pc = 0x2C7F20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C7F1Cu;
    // 0x2c7f20: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C7C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C7C80u, 0x2C7F1Cu, 0x2C7F24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C7F24u;
label_2c7f24:
    // 0x2c7f24: 0x92220002  lbu         $v0, 0x2($s1)
    ctx->pc = 0x2c7f24u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 2)));
label_2c7f28:
    // 0x2c7f28: 0x508021  addu        $s0, $v0, $s0
    ctx->pc = 0x2c7f28u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
label_2c7f2c:
    // 0x2c7f2c: 0x602000e  bltzl       $s0, . + 4 + (0xE << 2)
label_2c7f30:
    if (ctx->pc == 0x2C7F30u) {
        ctx->pc = 0x2C7F30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C7F2Cu;
        // 0x2c7f30: 0x2610003c  addiu       $s0, $s0, 0x3C (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 60));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2C7F34u;
        goto label_2c7f34;
    }
    ctx->pc = 0x2C7F2Cu;
    {
        const bool branch_taken_0x2c7f2c = (GPR_S64(ctx, 16) < 0);
        if (branch_taken_0x2c7f2c) {
            ctx->pc = 0x2C7F30u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2C7F2Cu;
            // 0x2c7f30: 0x2610003c  addiu       $s0, $s0, 0x3C (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 60));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2C7F68u;
            goto label_2c7f68;
        }
    }
    ctx->pc = 0x2C7F34u;
label_2c7f34:
    // 0x2c7f34: 0x2a02003c  slti        $v0, $s0, 0x3C
    ctx->pc = 0x2c7f34u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)60) ? 1 : 0);
label_2c7f38:
    // 0x2c7f38: 0x54400010  bnel        $v0, $zero, . + 4 + (0x10 << 2)
label_2c7f3c:
    if (ctx->pc == 0x2C7F3Cu) {
        ctx->pc = 0x2C7F3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C7F38u;
        // 0x2c7f3c: 0xa2300002  sb          $s0, 0x2($s1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 17), 2), (uint8_t)GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2C7F40u;
        goto label_2c7f40;
    }
    ctx->pc = 0x2C7F38u;
    {
        const bool branch_taken_0x2c7f38 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2c7f38) {
            ctx->pc = 0x2C7F3Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2C7F38u;
            // 0x2c7f3c: 0xa2300002  sb          $s0, 0x2($s1) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 17), 2), (uint8_t)GPR_U32(ctx, 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2C7F7Cu;
            goto label_2c7f7c;
        }
    }
    ctx->pc = 0x2C7F40u;
label_2c7f40:
    // 0x2c7f40: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2c7f40u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_2c7f44:
    // 0x2c7f44: 0x0  nop
    ctx->pc = 0x2c7f44u;
    // NOP
label_2c7f48:
    // 0x2c7f48: 0xc0b1fac  jal         func_2C7EB0
label_2c7f4c:
    if (ctx->pc == 0x2C7F4Cu) {
        ctx->pc = 0x2C7F4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C7F48u;
        // 0x2c7f4c: 0x2610ffc4  addiu       $s0, $s0, -0x3C (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967236));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2C7F50u;
        goto label_2c7f50;
    }
    ctx->pc = 0x2C7F48u;
    SET_GPR_U32(ctx, 31, 0x2C7F50u);
    ctx->pc = 0x2C7F4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C7F48u;
    // 0x2c7f4c: 0x2610ffc4  addiu       $s0, $s0, -0x3C (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967236));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C7EB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C7EB0u, 0x2C7F48u, 0x2C7F50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C7F50u;
label_2c7f50:
    // 0x2c7f50: 0x2a02003c  slti        $v0, $s0, 0x3C
    ctx->pc = 0x2c7f50u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)60) ? 1 : 0);
label_2c7f54:
    // 0x2c7f54: 0x1040fffc  beqz        $v0, . + 4 + (-0x4 << 2)
label_2c7f58:
    if (ctx->pc == 0x2C7F58u) {
        ctx->pc = 0x2C7F58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C7F54u;
        // 0x2c7f58: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2C7F5Cu;
        goto label_2c7f5c;
    }
    ctx->pc = 0x2C7F54u;
    {
        const bool branch_taken_0x2c7f54 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C7F58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C7F54u;
        // 0x2c7f58: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c7f54) {
            ctx->pc = 0x2C7F48u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2c7f48;
        }
    }
    ctx->pc = 0x2C7F5Cu;
label_2c7f5c:
    // 0x2c7f5c: 0x10000008  b           . + 4 + (0x8 << 2)
label_2c7f60:
    if (ctx->pc == 0x2C7F60u) {
        ctx->pc = 0x2C7F60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C7F5Cu;
        // 0x2c7f60: 0xa2300002  sb          $s0, 0x2($s1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 17), 2), (uint8_t)GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2C7F64u;
        goto label_2c7f64;
    }
    ctx->pc = 0x2C7F5Cu;
    {
        const bool branch_taken_0x2c7f5c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C7F60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C7F5Cu;
        // 0x2c7f60: 0xa2300002  sb          $s0, 0x2($s1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 17), 2), (uint8_t)GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c7f5c) {
            ctx->pc = 0x2C7F80u;
            goto label_2c7f80;
        }
    }
    ctx->pc = 0x2C7F64u;
label_2c7f64:
    // 0x2c7f64: 0x0  nop
    ctx->pc = 0x2c7f64u;
    // NOP
label_2c7f68:
    // 0x2c7f68: 0xc0b1fb8  jal         func_2C7EE0
label_2c7f6c:
    if (ctx->pc == 0x2C7F6Cu) {
        ctx->pc = 0x2C7F6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C7F68u;
        // 0x2c7f6c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2C7F70u;
        goto label_2c7f70;
    }
    ctx->pc = 0x2C7F68u;
    SET_GPR_U32(ctx, 31, 0x2C7F70u);
    ctx->pc = 0x2C7F6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C7F68u;
    // 0x2c7f6c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C7EE0u;
    goto label_2c7ee0;
    ctx->pc = 0x2C7F70u;
label_2c7f70:
    // 0x2c7f70: 0x602fffd  bltzl       $s0, . + 4 + (-0x3 << 2)
label_2c7f74:
    if (ctx->pc == 0x2C7F74u) {
        ctx->pc = 0x2C7F74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C7F70u;
        // 0x2c7f74: 0x2610003c  addiu       $s0, $s0, 0x3C (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 60));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2C7F78u;
        goto label_2c7f78;
    }
    ctx->pc = 0x2C7F70u;
    {
        const bool branch_taken_0x2c7f70 = (GPR_S64(ctx, 16) < 0);
        if (branch_taken_0x2c7f70) {
            ctx->pc = 0x2C7F74u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2C7F70u;
            // 0x2c7f74: 0x2610003c  addiu       $s0, $s0, 0x3C (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 60));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2C7F68u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2c7f68;
        }
    }
    ctx->pc = 0x2C7F78u;
label_2c7f78:
    // 0x2c7f78: 0xa2300002  sb          $s0, 0x2($s1)
    ctx->pc = 0x2c7f78u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 2), (uint8_t)GPR_U32(ctx, 16));
label_2c7f7c:
    // 0x2c7f7c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2c7f7cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_2c7f80:
    // 0x2c7f80: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x2c7f80u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_2c7f84:
    // 0x2c7f84: 0xdfb10010  ld          $s1, 0x10($sp)
    ctx->pc = 0x2c7f84u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_2c7f88:
    // 0x2c7f88: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x2c7f88u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_2c7f8c:
    // 0x2c7f8c: 0x80b1f3a  j           func_2C7CE8
label_2c7f90:
    if (ctx->pc == 0x2C7F90u) {
        ctx->pc = 0x2C7F90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C7F8Cu;
        // 0x2c7f90: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2C7F94u;
        goto label_2c7f94;
    }
    ctx->pc = 0x2C7F8Cu;
    ctx->pc = 0x2C7F90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C7F8Cu;
    // 0x2c7f90: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C7CE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C7CE8u, 0x2C7F8Cu, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x2C7F94u;
label_2c7f94:
    // 0x2c7f94: 0x0  nop
    ctx->pc = 0x2c7f94u;
    // NOP
label_2c7f98:
    // 0x2c7f98: 0x80b1fc2  j           func_2C7F08
label_2c7f9c:
    if (ctx->pc == 0x2C7F9Cu) {
        ctx->pc = 0x2C7F9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C7F98u;
        // 0x2c7f9c: 0x2405fde4  addiu       $a1, $zero, -0x21C (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294966756));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2C7FA0u;
        goto label_2c7fa0;
    }
    ctx->pc = 0x2C7F98u;
    ctx->pc = 0x2C7F9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C7F98u;
    // 0x2c7f9c: 0x2405fde4  addiu       $a1, $zero, -0x21C (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294966756));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C7F08u;
    if (runtime->eeCheckpointDue()) {
        return;
    }
    goto label_2c7f08;
    ctx->pc = 0x2C7FA0u;
label_2c7fa0:
    // 0x2c7fa0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x2c7fa0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_2c7fa4:
    // 0x2c7fa4: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x2c7fa4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_2c7fa8:
    // 0x2c7fa8: 0xffb10010  sd          $s1, 0x10($sp)
    ctx->pc = 0x2c7fa8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 17));
label_2c7fac:
    // 0x2c7fac: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x2c7facu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
label_2c7fb0:
    // 0x2c7fb0: 0xc0b1eaa  jal         func_2C7AA8
label_2c7fb4:
    if (ctx->pc == 0x2C7FB4u) {
        ctx->pc = 0x2C7FB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C7FB0u;
        // 0x2c7fb4: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2C7FB8u;
        goto label_2c7fb8;
    }
    ctx->pc = 0x2C7FB0u;
    SET_GPR_U32(ctx, 31, 0x2C7FB8u);
    ctx->pc = 0x2C7FB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C7FB0u;
    // 0x2c7fb4: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C7AA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C7AA8u, 0x2C7FB0u, 0x2C7FB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C7FB8u;
label_2c7fb8:
    // 0x2c7fb8: 0xc0b1ed8  jal         func_2C7B60
label_2c7fbc:
    if (ctx->pc == 0x2C7FBCu) {
        ctx->pc = 0x2C7FBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C7FB8u;
        // 0x2c7fbc: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2C7FC0u;
        goto label_2c7fc0;
    }
    ctx->pc = 0x2C7FB8u;
    SET_GPR_U32(ctx, 31, 0x2C7FC0u);
    ctx->pc = 0x2C7FBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C7FB8u;
    // 0x2c7fbc: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C7B60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C7B60u, 0x2C7FB8u, 0x2C7FC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C7FC0u;
label_2c7fc0:
    // 0x2c7fc0: 0x2403003c  addiu       $v1, $zero, 0x3C
    ctx->pc = 0x2c7fc0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
label_2c7fc4:
    // 0x2c7fc4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2c7fc4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2c7fc8:
    // 0x2c7fc8: 0x431018  mult        $v0, $v0, $v1
    ctx->pc = 0x2c7fc8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
label_2c7fcc:
    // 0x2c7fcc: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x2c7fccu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_2c7fd0:
    // 0x2c7fd0: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x2c7fd0u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_2c7fd4:
    // 0x2c7fd4: 0x2442fde4  addiu       $v0, $v0, -0x21C
    ctx->pc = 0x2c7fd4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294966756));
label_2c7fd8:
    // 0x2c7fd8: 0x2222821  addu        $a1, $s1, $v0
    ctx->pc = 0x2c7fd8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
label_2c7fdc:
    // 0x2c7fdc: 0xdfb10010  ld          $s1, 0x10($sp)
    ctx->pc = 0x2c7fdcu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_2c7fe0:
    // 0x2c7fe0: 0x80b1fc2  j           func_2C7F08
label_2c7fe4:
    if (ctx->pc == 0x2C7FE4u) {
        ctx->pc = 0x2C7FE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C7FE0u;
        // 0x2c7fe4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2C7FE8u;
        goto label_2c7fe8;
    }
    ctx->pc = 0x2C7FE0u;
    ctx->pc = 0x2C7FE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C7FE0u;
    // 0x2c7fe4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C7F08u;
    if (runtime->eeCheckpointDue()) {
        return;
    }
    goto label_2c7f08;
    ctx->pc = 0x2C7FE8u;
label_2c7fe8:
    // 0x2c7fe8: 0x0  nop
    ctx->pc = 0x2c7fe8u;
    // NOP
label_2c7fec:
    // 0x2c7fec: 0x0  nop
    ctx->pc = 0x2c7fecu;
    // NOP
label_2c7ff0:
    // 0x2c7ff0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x2c7ff0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_2c7ff4:
    // 0x2c7ff4: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x2c7ff4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
label_2c7ff8:
    // 0x2c7ff8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2c7ff8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_2c7ffc:
    // 0x2c7ffc: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2c7ffcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
label_2c8000:
    // 0x2c8000: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x2c8000u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_2c8004:
    // 0x2c8004: 0x1200000d  beqz        $s0, . + 4 + (0xD << 2)
label_2c8008:
    if (ctx->pc == 0x2C8008u) {
        ctx->pc = 0x2C8008u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C8004u;
        // 0x2c8008: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2C800Cu;
        goto label_2c800c;
    }
    ctx->pc = 0x2C8004u;
    {
        const bool branch_taken_0x2c8004 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C8008u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C8004u;
        // 0x2c8008: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c8004) {
            ctx->pc = 0x2C803Cu;
            goto label_2c803c;
        }
    }
    ctx->pc = 0x2C800Cu;
label_2c800c:
    // 0x2c800c: 0xc07a8f0  jal         func_1EA3C0
label_2c8010:
    if (ctx->pc == 0x2C8010u) {
        ctx->pc = 0x2C8010u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C800Cu;
        // 0x2c8010: 0x8e040038  lw          $a0, 0x38($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 56)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2C8014u;
        goto label_2c8014;
    }
    ctx->pc = 0x2C800Cu;
    SET_GPR_U32(ctx, 31, 0x2C8014u);
    ctx->pc = 0x2C8010u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C800Cu;
    // 0x2c8010: 0x8e040038  lw          $a0, 0x38($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 56)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EA3C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EA3C0u, 0x2C800Cu, 0x2C8014u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C8014u;
label_2c8014:
    // 0x2c8014: 0x322400ff  andi        $a0, $s1, 0xFF
    ctx->pc = 0x2c8014u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
label_2c8018:
    // 0x2c8018: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x2c8018u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2c801c:
    // 0x2c801c: 0x54830005  bnel        $a0, $v1, . + 4 + (0x5 << 2)
label_2c8020:
    if (ctx->pc == 0x2C8020u) {
        ctx->pc = 0x2C8020u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C801Cu;
        // 0x2c8020: 0x9203000c  lbu         $v1, 0xC($s0) (Delay Slot)
        SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2C8024u;
        goto label_2c8024;
    }
    ctx->pc = 0x2C801Cu;
    {
        const bool branch_taken_0x2c801c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x2c801c) {
            ctx->pc = 0x2C8020u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2C801Cu;
            // 0x2c8020: 0x9203000c  lbu         $v1, 0xC($s0) (Delay Slot)
            SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2C8034u;
            goto label_2c8034;
        }
    }
    ctx->pc = 0x2C8024u;
label_2c8024:
    // 0x2c8024: 0x9203000c  lbu         $v1, 0xC($s0)
    ctx->pc = 0x2c8024u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 12)));
label_2c8028:
    // 0x2c8028: 0x34630010  ori         $v1, $v1, 0x10
    ctx->pc = 0x2c8028u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)16);
label_2c802c:
    // 0x2c802c: 0x10000003  b           . + 4 + (0x3 << 2)
label_2c8030:
    if (ctx->pc == 0x2C8030u) {
        ctx->pc = 0x2C8030u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C802Cu;
        // 0x2c8030: 0xa203000c  sb          $v1, 0xC($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 12), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2C8034u;
        goto label_2c8034;
    }
    ctx->pc = 0x2C802Cu;
    {
        const bool branch_taken_0x2c802c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C8030u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C802Cu;
        // 0x2c8030: 0xa203000c  sb          $v1, 0xC($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 12), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c802c) {
            ctx->pc = 0x2C803Cu;
            goto label_2c803c;
        }
    }
    ctx->pc = 0x2C8034u;
label_2c8034:
    // 0x2c8034: 0x306300ef  andi        $v1, $v1, 0xEF
    ctx->pc = 0x2c8034u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)239);
label_2c8038:
    // 0x2c8038: 0xa203000c  sb          $v1, 0xC($s0)
    ctx->pc = 0x2c8038u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 12), (uint8_t)GPR_U32(ctx, 3));
label_2c803c:
    // 0x2c803c: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x2c803cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_2c8040:
    // 0x2c8040: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2c8040u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_2c8044:
    // 0x2c8044: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2c8044u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
label_2c8048:
    // 0x2c8048: 0x3e00008  jr          $ra
label_2c804c:
    if (ctx->pc == 0x2C804Cu) {
        ctx->pc = 0x2C804Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C8048u;
        // 0x2c804c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2C8050u;
        goto label_2c8050;
    }
    ctx->pc = 0x2C8048u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2C804Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C8048u;
        // 0x2c804c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2C8048u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2C8050u;
label_2c8050:
    // 0x2c8050: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2c8050u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_2c8054:
    // 0x2c8054: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
label_2c8058:
    if (ctx->pc == 0x2C8058u) {
        ctx->pc = 0x2C8058u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C8054u;
        // 0x2c8058: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2C805Cu;
        goto label_2c805c;
    }
    ctx->pc = 0x2C8054u;
    {
        const bool branch_taken_0x2c8054 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C8058u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C8054u;
        // 0x2c8058: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c8054) {
            ctx->pc = 0x2C8064u;
            goto label_2c8064;
        }
    }
    ctx->pc = 0x2C805Cu;
label_2c805c:
    // 0x2c805c: 0xc07a8cc  jal         func_1EA330
label_2c8060:
    if (ctx->pc == 0x2C8060u) {
        ctx->pc = 0x2C8060u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C805Cu;
        // 0x2c8060: 0x8c840038  lw          $a0, 0x38($a0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 56)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2C8064u;
        goto label_2c8064;
    }
    ctx->pc = 0x2C805Cu;
    SET_GPR_U32(ctx, 31, 0x2C8064u);
    ctx->pc = 0x2C8060u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C805Cu;
    // 0x2c8060: 0x8c840038  lw          $a0, 0x38($a0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 56)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EA330u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EA330u, 0x2C805Cu, 0x2C8064u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C8064u;
label_2c8064:
    // 0x2c8064: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2c8064u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_2c8068:
    // 0x2c8068: 0x3e00008  jr          $ra
label_2c806c:
    if (ctx->pc == 0x2C806Cu) {
        ctx->pc = 0x2C806Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C8068u;
        // 0x2c806c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2C8070u;
        goto label_2c8070;
    }
    ctx->pc = 0x2C8068u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2C806Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C8068u;
        // 0x2c806c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2C8068u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2C8070u;
label_2c8070:
    // 0x2c8070: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x2c8070u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_2c8074:
    // 0x2c8074: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x2c8074u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
label_2c8078:
    // 0x2c8078: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x2c8078u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_2c807c:
    // 0x2c807c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2c807cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_2c8080:
    // 0x2c8080: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2c8080u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
label_2c8084:
    // 0x2c8084: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x2c8084u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_2c8088:
    // 0x2c8088: 0x12000044  beqz        $s0, . + 4 + (0x44 << 2)
label_2c808c:
    if (ctx->pc == 0x2C808Cu) {
        ctx->pc = 0x2C808Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C8088u;
        // 0x2c808c: 0xa0902d  daddu       $s2, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2C8090u;
        goto label_2c8090;
    }
    ctx->pc = 0x2C8088u;
    {
        const bool branch_taken_0x2c8088 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C808Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C8088u;
        // 0x2c808c: 0xa0902d  daddu       $s2, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c8088) {
            ctx->pc = 0x2C819Cu;
            goto label_2c819c;
        }
    }
    ctx->pc = 0x2C8090u;
label_2c8090:
    // 0x2c8090: 0x12400042  beqz        $s2, . + 4 + (0x42 << 2)
label_2c8094:
    if (ctx->pc == 0x2C8094u) {
        ctx->pc = 0x2C8098u;
        goto label_2c8098;
    }
    ctx->pc = 0x2C8090u;
    {
        const bool branch_taken_0x2c8090 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        if (branch_taken_0x2c8090) {
            ctx->pc = 0x2C819Cu;
            goto label_2c819c;
        }
    }
    ctx->pc = 0x2C8098u;
label_2c8098:
    // 0x2c8098: 0x86040000  lh          $a0, 0x0($s0)
    ctx->pc = 0x2c8098u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
label_2c809c:
    // 0x2c809c: 0x86030002  lh          $v1, 0x2($s0)
    ctx->pc = 0x2c809cu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 2)));
label_2c80a0:
    // 0x2c80a0: 0x64082a  slt         $at, $v1, $a0
    ctx->pc = 0x2c80a0u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
label_2c80a4:
    // 0x2c80a4: 0x14200003  bnez        $at, . + 4 + (0x3 << 2)
label_2c80a8:
    if (ctx->pc == 0x2C80A8u) {
        ctx->pc = 0x2C80ACu;
        goto label_2c80ac;
    }
    ctx->pc = 0x2C80A4u;
    {
        const bool branch_taken_0x2c80a4 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x2c80a4) {
            ctx->pc = 0x2C80B4u;
            goto label_2c80b4;
        }
    }
    ctx->pc = 0x2C80ACu;
label_2c80ac:
    // 0x2c80ac: 0x1000003c  b           . + 4 + (0x3C << 2)
label_2c80b0:
    if (ctx->pc == 0x2C80B0u) {
        ctx->pc = 0x2C80B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C80ACu;
        // 0x2c80b0: 0xdfbf0030  ld          $ra, 0x30($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2C80B4u;
        goto label_2c80b4;
    }
    ctx->pc = 0x2C80ACu;
    {
        const bool branch_taken_0x2c80ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C80B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C80ACu;
        // 0x2c80b0: 0xdfbf0030  ld          $ra, 0x30($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c80ac) {
            ctx->pc = 0x2C81A0u;
            goto label_2c81a0;
        }
    }
    ctx->pc = 0x2C80B4u;
label_2c80b4:
    // 0x2c80b4: 0x8e04003c  lw          $a0, 0x3C($s0)
    ctx->pc = 0x2c80b4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 60)));
label_2c80b8:
    // 0x2c80b8: 0xc07a90c  jal         func_1EA430
label_2c80bc:
    if (ctx->pc == 0x2C80BCu) {
        ctx->pc = 0x2C80BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C80B8u;
        // 0x2c80bc: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2C80C0u;
        goto label_2c80c0;
    }
    ctx->pc = 0x2C80B8u;
    SET_GPR_U32(ctx, 31, 0x2C80C0u);
    ctx->pc = 0x2C80BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C80B8u;
    // 0x2c80bc: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EA430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EA430u, 0x2C80B8u, 0x2C80C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C80C0u;
label_2c80c0:
    // 0x2c80c0: 0xc6400008  lwc1        $f0, 0x8($s2)
    ctx->pc = 0x2c80c0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_2c80c4:
    // 0x2c80c4: 0x27b1004c  addiu       $s1, $sp, 0x4C
    ctx->pc = 0x2c80c4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 76));
label_2c80c8:
    // 0x2c80c8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x2c80c8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2c80cc:
    // 0x2c80cc: 0xe7a00048  swc1        $f0, 0x48($sp)
    ctx->pc = 0x2c80ccu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 72), bits); }
label_2c80d0:
    // 0x2c80d0: 0xc640000c  lwc1        $f0, 0xC($s2)
    ctx->pc = 0x2c80d0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_2c80d4:
    // 0x2c80d4: 0xe6200000  swc1        $f0, 0x0($s1)
    ctx->pc = 0x2c80d4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 0), bits); }
label_2c80d8:
    // 0x2c80d8: 0x8e04003c  lw          $a0, 0x3C($s0)
    ctx->pc = 0x2c80d8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 60)));
label_2c80dc:
    // 0x2c80dc: 0xc07a2f8  jal         func_1E8BE0
label_2c80e0:
    if (ctx->pc == 0x2C80E0u) {
        ctx->pc = 0x2C80E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C80DCu;
        // 0x2c80e0: 0x27a60048  addiu       $a2, $sp, 0x48 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 72));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2C80E4u;
        goto label_2c80e4;
    }
    ctx->pc = 0x2C80DCu;
    SET_GPR_U32(ctx, 31, 0x2C80E4u);
    ctx->pc = 0x2C80E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C80DCu;
    // 0x2c80e0: 0x27a60048  addiu       $a2, $sp, 0x48 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 72));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E8BE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E8BE0u, 0x2C80DCu, 0x2C80E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C80E4u;
label_2c80e4:
    // 0x2c80e4: 0x8e020010  lw          $v0, 0x10($s0)
    ctx->pc = 0x2c80e4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
label_2c80e8:
    // 0x2c80e8: 0x1440000d  bnez        $v0, . + 4 + (0xD << 2)
label_2c80ec:
    if (ctx->pc == 0x2C80ECu) {
        ctx->pc = 0x2C80F0u;
        goto label_2c80f0;
    }
    ctx->pc = 0x2C80E8u;
    {
        const bool branch_taken_0x2c80e8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2c80e8) {
            ctx->pc = 0x2C8120u;
            goto label_2c8120;
        }
    }
    ctx->pc = 0x2C80F0u;
label_2c80f0:
    // 0x2c80f0: 0x86030002  lh          $v1, 0x2($s0)
    ctx->pc = 0x2c80f0u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 2)));
label_2c80f4:
    // 0x2c80f4: 0xc6200000  lwc1        $f0, 0x0($s1)
    ctx->pc = 0x2c80f4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_2c80f8:
    // 0x2c80f8: 0x86020000  lh          $v0, 0x0($s0)
    ctx->pc = 0x2c80f8u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
label_2c80fc:
    // 0x2c80fc: 0x44831000  mtc1        $v1, $f2
    ctx->pc = 0x2c80fcu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
label_2c8100:
    // 0x2c8100: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x2c8100u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
label_2c8104:
    // 0x2c8104: 0x468010a0  cvt.s.w     $f2, $f2
    ctx->pc = 0x2c8104u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
label_2c8108:
    // 0x2c8108: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x2c8108u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
label_2c810c:
    // 0x2c810c: 0x46011043  div.s       $f1, $f2, $f1
    ctx->pc = 0x2c810cu;
    { if (ctx->f[1] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = FPU_DIV_S(ctx->f[2], ctx->f[1]); }
label_2c8110:
    // 0x2c8110: 0x0  nop
    ctx->pc = 0x2c8110u;
    // NOP
label_2c8114:
    // 0x2c8114: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x2c8114u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
label_2c8118:
    // 0x2c8118: 0x1000000b  b           . + 4 + (0xB << 2)
label_2c811c:
    if (ctx->pc == 0x2C811Cu) {
        ctx->pc = 0x2C811Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C8118u;
        // 0x2c811c: 0xe6200000  swc1        $f0, 0x0($s1) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 0), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = 0x2C8120u;
        goto label_2c8120;
    }
    ctx->pc = 0x2C8118u;
    {
        const bool branch_taken_0x2c8118 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C811Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C8118u;
        // 0x2c811c: 0xe6200000  swc1        $f0, 0x0($s1) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 0), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c8118) {
            ctx->pc = 0x2C8148u;
            goto label_2c8148;
        }
    }
    ctx->pc = 0x2C8120u;
label_2c8120:
    // 0x2c8120: 0x86030002  lh          $v1, 0x2($s0)
    ctx->pc = 0x2c8120u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 2)));
label_2c8124:
    // 0x2c8124: 0xc7a00048  lwc1        $f0, 0x48($sp)
    ctx->pc = 0x2c8124u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 72)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_2c8128:
    // 0x2c8128: 0x86020000  lh          $v0, 0x0($s0)
    ctx->pc = 0x2c8128u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
label_2c812c:
    // 0x2c812c: 0x44831000  mtc1        $v1, $f2
    ctx->pc = 0x2c812cu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
label_2c8130:
    // 0x2c8130: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x2c8130u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
label_2c8134:
    // 0x2c8134: 0x468010a0  cvt.s.w     $f2, $f2
    ctx->pc = 0x2c8134u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
label_2c8138:
    // 0x2c8138: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x2c8138u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
label_2c813c:
    // 0x2c813c: 0x46011043  div.s       $f1, $f2, $f1
    ctx->pc = 0x2c813cu;
    { if (ctx->f[1] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = FPU_DIV_S(ctx->f[2], ctx->f[1]); }
label_2c8140:
    // 0x2c8140: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x2c8140u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
label_2c8144:
    // 0x2c8144: 0xe7a00048  swc1        $f0, 0x48($sp)
    ctx->pc = 0x2c8144u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 72), bits); }
label_2c8148:
    // 0x2c8148: 0x8e04003c  lw          $a0, 0x3C($s0)
    ctx->pc = 0x2c8148u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 60)));
label_2c814c:
    // 0x2c814c: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x2c814cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2c8150:
    // 0x2c8150: 0xc07a2f8  jal         func_1E8BE0
label_2c8154:
    if (ctx->pc == 0x2C8154u) {
        ctx->pc = 0x2C8154u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C8150u;
        // 0x2c8154: 0x27a60048  addiu       $a2, $sp, 0x48 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 72));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2C8158u;
        goto label_2c8158;
    }
    ctx->pc = 0x2C8150u;
    SET_GPR_U32(ctx, 31, 0x2C8158u);
    ctx->pc = 0x2C8154u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C8150u;
    // 0x2c8154: 0x27a60048  addiu       $a2, $sp, 0x48 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 72));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E8BE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E8BE0u, 0x2C8150u, 0x2C8158u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C8158u;
label_2c8158:
    // 0x2c8158: 0xc6010004  lwc1        $f1, 0x4($s0)
    ctx->pc = 0x2c8158u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_2c815c:
    // 0x2c815c: 0x86030000  lh          $v1, 0x0($s0)
    ctx->pc = 0x2c815cu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
label_2c8160:
    // 0x2c8160: 0xc6000020  lwc1        $f0, 0x20($s0)
    ctx->pc = 0x2c8160u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_2c8164:
    // 0x2c8164: 0x86020002  lh          $v0, 0x2($s0)
    ctx->pc = 0x2c8164u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 2)));
label_2c8168:
    // 0x2c8168: 0xc6020008  lwc1        $f2, 0x8($s0)
    ctx->pc = 0x2c8168u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
label_2c816c:
    // 0x2c816c: 0x8e04003c  lw          $a0, 0x3C($s0)
    ctx->pc = 0x2c816cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 60)));
label_2c8170:
    // 0x2c8170: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x2c8170u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
label_2c8174:
    // 0x2c8174: 0x621023  subu        $v0, $v1, $v0
    ctx->pc = 0x2c8174u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_2c8178:
    // 0x2c8178: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x2c8178u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
label_2c817c:
    // 0x2c817c: 0x0  nop
    ctx->pc = 0x2c817cu;
    // NOP
label_2c8180:
    // 0x2c8180: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x2c8180u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
label_2c8184:
    // 0x2c8184: 0x46011042  mul.s       $f1, $f2, $f1
    ctx->pc = 0x2c8184u;
    ctx->f[1] = FPU_MUL_S(ctx->f[2], ctx->f[1]);
label_2c8188:
    // 0x2c8188: 0x46010303  div.s       $f12, $f0, $f1
    ctx->pc = 0x2c8188u;
    { if (ctx->f[1] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[12] = FPU_DIV_S(ctx->f[0], ctx->f[1]); }
label_2c818c:
    // 0x2c818c: 0x0  nop
    ctx->pc = 0x2c818cu;
    // NOP
label_2c8190:
    // 0x2c8190: 0x0  nop
    ctx->pc = 0x2c8190u;
    // NOP
label_2c8194:
    // 0x2c8194: 0xc07a388  jal         func_1E8E20
label_2c8198:
    if (ctx->pc == 0x2C8198u) {
        ctx->pc = 0x2C819Cu;
        goto label_2c819c;
    }
    ctx->pc = 0x2C8194u;
    SET_GPR_U32(ctx, 31, 0x2C819Cu);
    ctx->pc = 0x1E8E20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E8E20u, 0x2C8194u, 0x2C819Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C819Cu;
label_2c819c:
    // 0x2c819c: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x2c819cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
label_2c81a0:
    // 0x2c81a0: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x2c81a0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_2c81a4:
    // 0x2c81a4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2c81a4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_2c81a8:
    // 0x2c81a8: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2c81a8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
label_2c81ac:
    // 0x2c81ac: 0x3e00008  jr          $ra
label_2c81b0:
    if (ctx->pc == 0x2C81B0u) {
        ctx->pc = 0x2C81B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C81ACu;
        // 0x2c81b0: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2C81B4u;
        goto label_2c81b4;
    }
    ctx->pc = 0x2C81ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2C81B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C81ACu;
        // 0x2c81b0: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2C81ACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2C81B4u;
label_2c81b4:
    // 0x2c81b4: 0x0  nop
    ctx->pc = 0x2c81b4u;
    // NOP
label_2c81b8:
    // 0x2c81b8: 0x0  nop
    ctx->pc = 0x2c81b8u;
    // NOP
label_2c81bc:
    // 0x2c81bc: 0x0  nop
    ctx->pc = 0x2c81bcu;
    // NOP
label_2c81c0:
    // 0x2c81c0: 0x1080000b  beqz        $a0, . + 4 + (0xB << 2)
label_2c81c4:
    if (ctx->pc == 0x2C81C4u) {
        ctx->pc = 0x2C81C8u;
        goto label_2c81c8;
    }
    ctx->pc = 0x2C81C0u;
    {
        const bool branch_taken_0x2c81c0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x2c81c0) {
            ctx->pc = 0x2C81F0u;
            goto label_2c81f0;
        }
    }
    ctx->pc = 0x2C81C8u;
label_2c81c8:
    // 0x2c81c8: 0x10a00009  beqz        $a1, . + 4 + (0x9 << 2)
label_2c81cc:
    if (ctx->pc == 0x2C81CCu) {
        ctx->pc = 0x2C81D0u;
        goto label_2c81d0;
    }
    ctx->pc = 0x2C81C8u;
    {
        const bool branch_taken_0x2c81c8 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x2c81c8) {
            ctx->pc = 0x2C81F0u;
            goto label_2c81f0;
        }
    }
    ctx->pc = 0x2C81D0u;
label_2c81d0:
    // 0x2c81d0: 0xc4820000  lwc1        $f2, 0x0($a0)
    ctx->pc = 0x2c81d0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
label_2c81d4:
    // 0x2c81d4: 0xa0102d  daddu       $v0, $a1, $zero
    ctx->pc = 0x2c81d4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_2c81d8:
    // 0x2c81d8: 0xc4810004  lwc1        $f1, 0x4($a0)
    ctx->pc = 0x2c81d8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_2c81dc:
    // 0x2c81dc: 0xc4800008  lwc1        $f0, 0x8($a0)
    ctx->pc = 0x2c81dcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_2c81e0:
    // 0x2c81e0: 0xe4a20000  swc1        $f2, 0x0($a1)
    ctx->pc = 0x2c81e0u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 0), bits); }
label_2c81e4:
    // 0x2c81e4: 0xe4a10004  swc1        $f1, 0x4($a1)
    ctx->pc = 0x2c81e4u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 4), bits); }
label_2c81e8:
    // 0x2c81e8: 0x10000002  b           . + 4 + (0x2 << 2)
label_2c81ec:
    if (ctx->pc == 0x2C81ECu) {
        ctx->pc = 0x2C81ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C81E8u;
        // 0x2c81ec: 0xe4a00008  swc1        $f0, 0x8($a1) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 8), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = 0x2C81F0u;
        goto label_2c81f0;
    }
    ctx->pc = 0x2C81E8u;
    {
        const bool branch_taken_0x2c81e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C81ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C81E8u;
        // 0x2c81ec: 0xe4a00008  swc1        $f0, 0x8($a1) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 8), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c81e8) {
            ctx->pc = 0x2C81F4u;
            goto label_2c81f4;
        }
    }
    ctx->pc = 0x2C81F0u;
label_2c81f0:
    // 0x2c81f0: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x2c81f0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2c81f4:
    // 0x2c81f4: 0x3e00008  jr          $ra
label_2c81f8:
    if (ctx->pc == 0x2C81F8u) {
        ctx->pc = 0x2C81FCu;
        goto label_2c81fc;
    }
    ctx->pc = 0x2C81F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2C81F4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2C81FCu;
label_2c81fc:
    // 0x2c81fc: 0x0  nop
    ctx->pc = 0x2c81fcu;
    // NOP
label_2c8200:
    // 0x2c8200: 0x54800002  bnel        $a0, $zero, . + 4 + (0x2 << 2)
label_2c8204:
    if (ctx->pc == 0x2C8204u) {
        ctx->pc = 0x2C8204u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C8200u;
        // 0x2c8204: 0xc4800020  lwc1        $f0, 0x20($a0) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        ctx->pc = 0x2C8208u;
        goto label_2c8208;
    }
    ctx->pc = 0x2C8200u;
    {
        const bool branch_taken_0x2c8200 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x2c8200) {
            ctx->pc = 0x2C8204u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2C8200u;
            // 0x2c8204: 0xc4800020  lwc1        $f0, 0x20($a0) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x2C820Cu;
            goto label_2c820c;
        }
    }
    ctx->pc = 0x2C8208u;
label_2c8208:
    // 0x2c8208: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x2c8208u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_2c820c:
    // 0x2c820c: 0x3e00008  jr          $ra
label_2c8210:
    if (ctx->pc == 0x2C8210u) {
        ctx->pc = 0x2C8214u;
        goto label_2c8214;
    }
    ctx->pc = 0x2C820Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2C820Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2C8214u;
label_2c8214:
    // 0x2c8214: 0x0  nop
    ctx->pc = 0x2c8214u;
    // NOP
label_2c8218:
    // 0x2c8218: 0x0  nop
    ctx->pc = 0x2c8218u;
    // NOP
label_2c821c:
    // 0x2c821c: 0x0  nop
    ctx->pc = 0x2c821cu;
    // NOP
label_2c8220:
    // 0x2c8220: 0x54800002  bnel        $a0, $zero, . + 4 + (0x2 << 2)
label_2c8224:
    if (ctx->pc == 0x2C8224u) {
        ctx->pc = 0x2C8224u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C8220u;
        // 0x2c8224: 0x8482001a  lh          $v0, 0x1A($a0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 26)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2C8228u;
        goto label_2c8228;
    }
    ctx->pc = 0x2C8220u;
    {
        const bool branch_taken_0x2c8220 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x2c8220) {
            ctx->pc = 0x2C8224u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2C8220u;
            // 0x2c8224: 0x8482001a  lh          $v0, 0x1A($a0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 26)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2C822Cu;
            goto label_2c822c;
        }
    }
    ctx->pc = 0x2C8228u;
label_2c8228:
    // 0x2c8228: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x2c8228u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2c822c:
    // 0x2c822c: 0x3e00008  jr          $ra
label_2c8230:
    if (ctx->pc == 0x2C8230u) {
        ctx->pc = 0x2C8234u;
        goto label_2c8234;
    }
    ctx->pc = 0x2C822Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2C822Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2C8234u;
label_2c8234:
    // 0x2c8234: 0x0  nop
    ctx->pc = 0x2c8234u;
    // NOP
label_2c8238:
    // 0x2c8238: 0x0  nop
    ctx->pc = 0x2c8238u;
    // NOP
label_2c823c:
    // 0x2c823c: 0x0  nop
    ctx->pc = 0x2c823cu;
    // NOP
label_2c8240:
    // 0x2c8240: 0x54800002  bnel        $a0, $zero, . + 4 + (0x2 << 2)
label_2c8244:
    if (ctx->pc == 0x2C8244u) {
        ctx->pc = 0x2C8244u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C8240u;
        // 0x2c8244: 0xc480001c  lwc1        $f0, 0x1C($a0) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        ctx->pc = 0x2C8248u;
        goto label_2c8248;
    }
    ctx->pc = 0x2C8240u;
    {
        const bool branch_taken_0x2c8240 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x2c8240) {
            ctx->pc = 0x2C8244u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2C8240u;
            // 0x2c8244: 0xc480001c  lwc1        $f0, 0x1C($a0) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x2C824Cu;
            goto label_2c824c;
        }
    }
    ctx->pc = 0x2C8248u;
label_2c8248:
    // 0x2c8248: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x2c8248u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_2c824c:
    // 0x2c824c: 0x3e00008  jr          $ra
label_2c8250:
    if (ctx->pc == 0x2C8250u) {
        ctx->pc = 0x2C8254u;
        goto label_2c8254;
    }
    ctx->pc = 0x2C824Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2C824Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2C8254u;
label_2c8254:
    // 0x2c8254: 0x0  nop
    ctx->pc = 0x2c8254u;
    // NOP
label_2c8258:
    // 0x2c8258: 0x0  nop
    ctx->pc = 0x2c8258u;
    // NOP
label_2c825c:
    // 0x2c825c: 0x0  nop
    ctx->pc = 0x2c825cu;
    // NOP
label_2c8260:
    // 0x2c8260: 0x50800005  beql        $a0, $zero, . + 4 + (0x5 << 2)
label_2c8264:
    if (ctx->pc == 0x2C8264u) {
        ctx->pc = 0x2C8264u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C8260u;
        // 0x2c8264: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2C8268u;
        goto label_2c8268;
    }
    ctx->pc = 0x2C8260u;
    {
        const bool branch_taken_0x2c8260 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x2c8260) {
            ctx->pc = 0x2C8264u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2C8260u;
            // 0x2c8264: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2C8278u;
            goto label_2c8278;
        }
    }
    ctx->pc = 0x2C8268u;
label_2c8268:
    // 0x2c8268: 0x84820000  lh          $v0, 0x0($a0)
    ctx->pc = 0x2c8268u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
label_2c826c:
    // 0x2c826c: 0x54400002  bnel        $v0, $zero, . + 4 + (0x2 << 2)
label_2c8270:
    if (ctx->pc == 0x2C8270u) {
        ctx->pc = 0x2C8270u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C826Cu;
        // 0x2c8270: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2C8274u;
        goto label_2c8274;
    }
    ctx->pc = 0x2C826Cu;
    {
        const bool branch_taken_0x2c826c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2c826c) {
            ctx->pc = 0x2C8270u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2C826Cu;
            // 0x2c8270: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2C8278u;
            goto label_2c8278;
        }
    }
    ctx->pc = 0x2C8274u;
label_2c8274:
    // 0x2c8274: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x2c8274u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2c8278:
    // 0x2c8278: 0x3e00008  jr          $ra
label_2c827c:
    if (ctx->pc == 0x2C827Cu) {
        ctx->pc = 0x2C8280u;
        goto label_2c8280;
    }
    ctx->pc = 0x2C8278u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2C8278u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2C8280u;
label_2c8280:
    // 0x2c8280: 0x5080000c  beql        $a0, $zero, . + 4 + (0xC << 2)
label_2c8284:
    if (ctx->pc == 0x2C8284u) {
        ctx->pc = 0x2C8284u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C8280u;
        // 0x2c8284: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2C8288u;
        goto label_2c8288;
    }
    ctx->pc = 0x2C8280u;
    {
        const bool branch_taken_0x2c8280 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x2c8280) {
            ctx->pc = 0x2C8284u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2C8280u;
            // 0x2c8284: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2C82B4u;
            goto label_2c82b4;
        }
    }
    ctx->pc = 0x2C8288u;
label_2c8288:
    // 0x2c8288: 0x84830000  lh          $v1, 0x0($a0)
    ctx->pc = 0x2c8288u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
label_2c828c:
    // 0x2c828c: 0x50600009  beql        $v1, $zero, . + 4 + (0x9 << 2)
label_2c8290:
    if (ctx->pc == 0x2C8290u) {
        ctx->pc = 0x2C8290u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C828Cu;
        // 0x2c8290: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2C8294u;
        goto label_2c8294;
    }
    ctx->pc = 0x2C828Cu;
    {
        const bool branch_taken_0x2c828c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x2c828c) {
            ctx->pc = 0x2C8290u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2C828Cu;
            // 0x2c8290: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2C82B4u;
            goto label_2c82b4;
        }
    }
    ctx->pc = 0x2C8294u;
label_2c8294:
    // 0x2c8294: 0x84820002  lh          $v0, 0x2($a0)
    ctx->pc = 0x2c8294u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 2)));
label_2c8298:
    // 0x2c8298: 0x43082a  slt         $at, $v0, $v1
    ctx->pc = 0x2c8298u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
label_2c829c:
    // 0x2c829c: 0x50200005  beql        $at, $zero, . + 4 + (0x5 << 2)
label_2c82a0:
    if (ctx->pc == 0x2C82A0u) {
        ctx->pc = 0x2C82A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C829Cu;
        // 0x2c82a0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2C82A4u;
        goto label_2c82a4;
    }
    ctx->pc = 0x2C829Cu;
    {
        const bool branch_taken_0x2c829c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2c829c) {
            ctx->pc = 0x2C82A0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2C829Cu;
            // 0x2c82a0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2C82B4u;
            goto label_2c82b4;
        }
    }
    ctx->pc = 0x2C82A4u;
label_2c82a4:
    // 0x2c82a4: 0x9082000c  lbu         $v0, 0xC($a0)
    ctx->pc = 0x2c82a4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 12)));
label_2c82a8:
    // 0x2c82a8: 0x21083  sra         $v0, $v0, 2
    ctx->pc = 0x2c82a8u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 2));
label_2c82ac:
    // 0x2c82ac: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x2c82acu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
label_2c82b0:
    // 0x2c82b0: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x2c82b0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_2c82b4:
    // 0x2c82b4: 0x3e00008  jr          $ra
label_2c82b8:
    if (ctx->pc == 0x2C82B8u) {
        ctx->pc = 0x2C82BCu;
        goto label_2c82bc;
    }
    ctx->pc = 0x2C82B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2C82B4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2C82BCu;
label_2c82bc:
    // 0x2c82bc: 0x0  nop
    ctx->pc = 0x2c82bcu;
    // NOP
label_2c82c0:
    // 0x2c82c0: 0x54800002  bnel        $a0, $zero, . + 4 + (0x2 << 2)
label_2c82c4:
    if (ctx->pc == 0x2C82C4u) {
        ctx->pc = 0x2C82C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C82C0u;
        // 0x2c82c4: 0x84820018  lh          $v0, 0x18($a0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 24)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2C82C8u;
        goto label_2c82c8;
    }
    ctx->pc = 0x2C82C0u;
    {
        const bool branch_taken_0x2c82c0 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x2c82c0) {
            ctx->pc = 0x2C82C4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2C82C0u;
            // 0x2c82c4: 0x84820018  lh          $v0, 0x18($a0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 24)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2C82CCu;
            goto label_2c82cc;
        }
    }
    ctx->pc = 0x2C82C8u;
label_2c82c8:
    // 0x2c82c8: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x2c82c8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2c82cc:
    // 0x2c82cc: 0x3e00008  jr          $ra
label_2c82d0:
    if (ctx->pc == 0x2C82D0u) {
        ctx->pc = 0x2C82D4u;
        goto label_2c82d4;
    }
    ctx->pc = 0x2C82CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2C82CCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2C82D4u;
label_2c82d4:
    // 0x2c82d4: 0x0  nop
    ctx->pc = 0x2c82d4u;
    // NOP
label_2c82d8:
    // 0x2c82d8: 0x0  nop
    ctx->pc = 0x2c82d8u;
    // NOP
label_2c82dc:
    // 0x2c82dc: 0x0  nop
    ctx->pc = 0x2c82dcu;
    // NOP
label_2c82e0:
    // 0x2c82e0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x2c82e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_2c82e4:
    // 0x2c82e4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2c82e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_2c82e8:
    // 0x2c82e8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2c82e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
label_2c82ec:
    // 0x2c82ec: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x2c82ecu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_2c82f0:
    // 0x2c82f0: 0x120000b0  beqz        $s0, . + 4 + (0xB0 << 2)
label_2c82f4:
    if (ctx->pc == 0x2C82F4u) {
        ctx->pc = 0x2C82F8u;
        goto label_2c82f8;
    }
    ctx->pc = 0x2C82F0u;
    {
        const bool branch_taken_0x2c82f0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x2c82f0) {
            ctx->pc = 0x2C85B4u;
            goto label_2c85b4;
        }
    }
    ctx->pc = 0x2C82F8u;
label_2c82f8:
    // 0x2c82f8: 0x82030015  lb          $v1, 0x15($s0)
    ctx->pc = 0x2c82f8u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 21)));
label_2c82fc:
    // 0x2c82fc: 0x3082a  slt         $at, $zero, $v1
    ctx->pc = 0x2c82fcu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
label_2c8300:
    // 0x2c8300: 0x10200003  beqz        $at, . + 4 + (0x3 << 2)
label_2c8304:
    if (ctx->pc == 0x2C8304u) {
        ctx->pc = 0x2C8308u;
        goto label_2c8308;
    }
    ctx->pc = 0x2C8300u;
    {
        const bool branch_taken_0x2c8300 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2c8300) {
            ctx->pc = 0x2C8310u;
            goto label_2c8310;
        }
    }
    ctx->pc = 0x2C8308u;
label_2c8308:
    // 0x2c8308: 0x100000ab  b           . + 4 + (0xAB << 2)
label_2c830c:
    if (ctx->pc == 0x2C830Cu) {
        ctx->pc = 0x2C830Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C8308u;
        // 0x2c830c: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2C8310u;
        goto label_2c8310;
    }
    ctx->pc = 0x2C8308u;
    {
        const bool branch_taken_0x2c8308 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C830Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C8308u;
        // 0x2c830c: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c8308) {
            ctx->pc = 0x2C85B8u;
            goto label_2c85b8;
        }
    }
    ctx->pc = 0x2C8310u;
label_2c8310:
    // 0x2c8310: 0x86040000  lh          $a0, 0x0($s0)
    ctx->pc = 0x2c8310u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
label_2c8314:
    // 0x2c8314: 0x108000a7  beqz        $a0, . + 4 + (0xA7 << 2)
label_2c8318:
    if (ctx->pc == 0x2C8318u) {
        ctx->pc = 0x2C831Cu;
        goto label_2c831c;
    }
    ctx->pc = 0x2C8314u;
    {
        const bool branch_taken_0x2c8314 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x2c8314) {
            ctx->pc = 0x2C85B4u;
            goto label_2c85b4;
        }
    }
    ctx->pc = 0x2C831Cu;
label_2c831c:
    // 0x2c831c: 0x86030002  lh          $v1, 0x2($s0)
    ctx->pc = 0x2c831cu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 2)));
label_2c8320:
    // 0x2c8320: 0x64082a  slt         $at, $v1, $a0
    ctx->pc = 0x2c8320u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
label_2c8324:
    // 0x2c8324: 0x10200042  beqz        $at, . + 4 + (0x42 << 2)
label_2c8328:
    if (ctx->pc == 0x2C8328u) {
        ctx->pc = 0x2C8328u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C8324u;
        // 0x2c8328: 0x8607001a  lh          $a3, 0x1A($s0) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 26)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2C832Cu;
        goto label_2c832c;
    }
    ctx->pc = 0x2C8324u;
    {
        const bool branch_taken_0x2c8324 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C8328u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C8324u;
        // 0x2c8328: 0x8607001a  lh          $a3, 0x1A($s0) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 26)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c8324) {
            ctx->pc = 0x2C8430u;
            goto label_2c8430;
        }
    }
    ctx->pc = 0x2C832Cu;
label_2c832c:
    // 0x2c832c: 0x831823  subu        $v1, $a0, $v1
    ctx->pc = 0x2c832cu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
label_2c8330:
    // 0x2c8330: 0x65082a  slt         $at, $v1, $a1
    ctx->pc = 0x2c8330u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
label_2c8334:
    // 0x2c8334: 0x10200003  beqz        $at, . + 4 + (0x3 << 2)
label_2c8338:
    if (ctx->pc == 0x2C8338u) {
        ctx->pc = 0x2C833Cu;
        goto label_2c833c;
    }
    ctx->pc = 0x2C8334u;
    {
        const bool branch_taken_0x2c8334 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2c8334) {
            ctx->pc = 0x2C8344u;
            goto label_2c8344;
        }
    }
    ctx->pc = 0x2C833Cu;
label_2c833c:
    // 0x2c833c: 0x10000006  b           . + 4 + (0x6 << 2)
label_2c8340:
    if (ctx->pc == 0x2C8340u) {
        ctx->pc = 0x2C8340u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C833Cu;
        // 0x2c8340: 0xa603001a  sh          $v1, 0x1A($s0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 16), 26), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2C8344u;
        goto label_2c8344;
    }
    ctx->pc = 0x2C833Cu;
    {
        const bool branch_taken_0x2c833c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C8340u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C833Cu;
        // 0x2c8340: 0xa603001a  sh          $v1, 0x1A($s0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 16), 26), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c833c) {
            ctx->pc = 0x2C8358u;
            goto label_2c8358;
        }
    }
    ctx->pc = 0x2C8344u;
label_2c8344:
    // 0x2c8344: 0x4a10002  bgez        $a1, . + 4 + (0x2 << 2)
label_2c8348:
    if (ctx->pc == 0x2C8348u) {
        ctx->pc = 0x2C834Cu;
        goto label_2c834c;
    }
    ctx->pc = 0x2C8344u;
    {
        const bool branch_taken_0x2c8344 = (GPR_S64(ctx, 5) >= 0);
        if (branch_taken_0x2c8344) {
            ctx->pc = 0x2C8350u;
            goto label_2c8350;
        }
    }
    ctx->pc = 0x2C834Cu;
label_2c834c:
    // 0x2c834c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x2c834cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2c8350:
    // 0x2c8350: 0xa0182d  daddu       $v1, $a1, $zero
    ctx->pc = 0x2c8350u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_2c8354:
    // 0x2c8354: 0xa603001a  sh          $v1, 0x1A($s0)
    ctx->pc = 0x2c8354u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 26), (uint16_t)GPR_U32(ctx, 3));
label_2c8358:
    // 0x2c8358: 0x8604001a  lh          $a0, 0x1A($s0)
    ctx->pc = 0x2c8358u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 26)));
label_2c835c:
    // 0x2c835c: 0x87182a  slt         $v1, $a0, $a3
    ctx->pc = 0x2c835cu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 7)) ? 1 : 0);
label_2c8360:
    // 0x2c8360: 0x14600035  bnez        $v1, . + 4 + (0x35 << 2)
label_2c8364:
    if (ctx->pc == 0x2C8364u) {
        ctx->pc = 0x2C8368u;
        goto label_2c8368;
    }
    ctx->pc = 0x2C8360u;
    {
        const bool branch_taken_0x2c8360 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x2c8360) {
            ctx->pc = 0x2C8438u;
            goto label_2c8438;
        }
    }
    ctx->pc = 0x2C8368u;
label_2c8368:
    // 0x2c8368: 0xe4082a  slt         $at, $a3, $a0
    ctx->pc = 0x2c8368u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 7) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
label_2c836c:
    // 0x2c836c: 0x10200091  beqz        $at, . + 4 + (0x91 << 2)
label_2c8370:
    if (ctx->pc == 0x2C8370u) {
        ctx->pc = 0x2C8374u;
        goto label_2c8374;
    }
    ctx->pc = 0x2C836Cu;
    {
        const bool branch_taken_0x2c836c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2c836c) {
            ctx->pc = 0x2C85B4u;
            goto label_2c85b4;
        }
    }
    ctx->pc = 0x2C8374u;
label_2c8374:
    // 0x2c8374: 0xa2000014  sb          $zero, 0x14($s0)
    ctx->pc = 0x2c8374u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 20), (uint8_t)GPR_U32(ctx, 0));
label_2c8378:
    // 0x2c8378: 0xa2060016  sb          $a2, 0x16($s0)
    ctx->pc = 0x2c8378u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 22), (uint8_t)GPR_U32(ctx, 6));
label_2c837c:
    // 0x2c837c: 0x14c0008d  bnez        $a2, . + 4 + (0x8D << 2)
label_2c8380:
    if (ctx->pc == 0x2C8380u) {
        ctx->pc = 0x2C8380u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C837Cu;
        // 0x2c8380: 0xa2060015  sb          $a2, 0x15($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 21), (uint8_t)GPR_U32(ctx, 6));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2C8384u;
        goto label_2c8384;
    }
    ctx->pc = 0x2C837Cu;
    {
        const bool branch_taken_0x2c837c = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        ctx->pc = 0x2C8380u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C837Cu;
        // 0x2c8380: 0xa2060015  sb          $a2, 0x15($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 21), (uint8_t)GPR_U32(ctx, 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c837c) {
            ctx->pc = 0x2C85B4u;
            goto label_2c85b4;
        }
    }
    ctx->pc = 0x2C8384u;
label_2c8384:
    // 0x2c8384: 0x82020015  lb          $v0, 0x15($s0)
    ctx->pc = 0x2c8384u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 21)));
label_2c8388:
    // 0x2c8388: 0x10400072  beqz        $v0, . + 4 + (0x72 << 2)
label_2c838c:
    if (ctx->pc == 0x2C838Cu) {
        ctx->pc = 0x2C8390u;
        goto label_2c8390;
    }
    ctx->pc = 0x2C8388u;
    {
        const bool branch_taken_0x2c8388 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2c8388) {
            ctx->pc = 0x2C8554u;
            goto label_2c8554;
        }
    }
    ctx->pc = 0x2C8390u;
label_2c8390:
    // 0x2c8390: 0x92030014  lbu         $v1, 0x14($s0)
    ctx->pc = 0x2c8390u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 20)));
label_2c8394:
    // 0x2c8394: 0x1060007c  beqz        $v1, . + 4 + (0x7C << 2)
label_2c8398:
    if (ctx->pc == 0x2C8398u) {
        ctx->pc = 0x2C839Cu;
        goto label_2c839c;
    }
    ctx->pc = 0x2C8394u;
    {
        const bool branch_taken_0x2c8394 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x2c8394) {
            ctx->pc = 0x2C8588u;
            goto label_2c8588;
        }
    }
    ctx->pc = 0x2C839Cu;
label_2c839c:
    // 0x2c839c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2c839cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2c83a0:
    // 0x2c83a0: 0x1462000a  bne         $v1, $v0, . + 4 + (0xA << 2)
label_2c83a4:
    if (ctx->pc == 0x2C83A4u) {
        ctx->pc = 0x2C83A8u;
        goto label_2c83a8;
    }
    ctx->pc = 0x2C83A0u;
    {
        const bool branch_taken_0x2c83a0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x2c83a0) {
            ctx->pc = 0x2C83CCu;
            goto label_2c83cc;
        }
    }
    ctx->pc = 0x2C83A8u;
label_2c83a8:
    // 0x2c83a8: 0x82020016  lb          $v0, 0x16($s0)
    ctx->pc = 0x2c83a8u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 22)));
label_2c83ac:
    // 0x2c83ac: 0xc6010008  lwc1        $f1, 0x8($s0)
    ctx->pc = 0x2c83acu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_2c83b0:
    // 0x2c83b0: 0xc6000020  lwc1        $f0, 0x20($s0)
    ctx->pc = 0x2c83b0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_2c83b4:
    // 0x2c83b4: 0x44821000  mtc1        $v0, $f2
    ctx->pc = 0x2c83b4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
label_2c83b8:
    // 0x2c83b8: 0x0  nop
    ctx->pc = 0x2c83b8u;
    // NOP
label_2c83bc:
    // 0x2c83bc: 0x468010a0  cvt.s.w     $f2, $f2
    ctx->pc = 0x2c83bcu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
label_2c83c0:
    // 0x2c83c0: 0x46020843  div.s       $f1, $f1, $f2
    ctx->pc = 0x2c83c0u;
    { if (ctx->f[2] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = FPU_DIV_S(ctx->f[1], ctx->f[2]); }
label_2c83c4:
    // 0x2c83c4: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x2c83c4u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
label_2c83c8:
    // 0x2c83c8: 0xe6000020  swc1        $f0, 0x20($s0)
    ctx->pc = 0x2c83c8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 32), bits); }
label_2c83cc:
    // 0x2c83cc: 0xc6010004  lwc1        $f1, 0x4($s0)
    ctx->pc = 0x2c83ccu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_2c83d0:
    // 0x2c83d0: 0x86030000  lh          $v1, 0x0($s0)
    ctx->pc = 0x2c83d0u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
label_2c83d4:
    // 0x2c83d4: 0xc6000020  lwc1        $f0, 0x20($s0)
    ctx->pc = 0x2c83d4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_2c83d8:
    // 0x2c83d8: 0x86020002  lh          $v0, 0x2($s0)
    ctx->pc = 0x2c83d8u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 2)));
label_2c83dc:
    // 0x2c83dc: 0xc6020008  lwc1        $f2, 0x8($s0)
    ctx->pc = 0x2c83dcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
label_2c83e0:
    // 0x2c83e0: 0x8e04003c  lw          $a0, 0x3C($s0)
    ctx->pc = 0x2c83e0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 60)));
label_2c83e4:
    // 0x2c83e4: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x2c83e4u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
label_2c83e8:
    // 0x2c83e8: 0x621023  subu        $v0, $v1, $v0
    ctx->pc = 0x2c83e8u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_2c83ec:
    // 0x2c83ec: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x2c83ecu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
label_2c83f0:
    // 0x2c83f0: 0x0  nop
    ctx->pc = 0x2c83f0u;
    // NOP
label_2c83f4:
    // 0x2c83f4: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x2c83f4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
label_2c83f8:
    // 0x2c83f8: 0x46011042  mul.s       $f1, $f2, $f1
    ctx->pc = 0x2c83f8u;
    ctx->f[1] = FPU_MUL_S(ctx->f[2], ctx->f[1]);
label_2c83fc:
    // 0x2c83fc: 0x46010303  div.s       $f12, $f0, $f1
    ctx->pc = 0x2c83fcu;
    { if (ctx->f[1] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[12] = FPU_DIV_S(ctx->f[0], ctx->f[1]); }
label_2c8400:
    // 0x2c8400: 0x0  nop
    ctx->pc = 0x2c8400u;
    // NOP
label_2c8404:
    // 0x2c8404: 0x0  nop
    ctx->pc = 0x2c8404u;
    // NOP
label_2c8408:
    // 0x2c8408: 0xc07a388  jal         func_1E8E20
label_2c840c:
    if (ctx->pc == 0x2C840Cu) {
        ctx->pc = 0x2C8410u;
        goto label_2c8410;
    }
    ctx->pc = 0x2C8408u;
    SET_GPR_U32(ctx, 31, 0x2C8410u);
    ctx->pc = 0x1E8E20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E8E20u, 0x2C8408u, 0x2C8410u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C8410u;
label_2c8410:
    // 0x2c8410: 0x8e030028  lw          $v1, 0x28($s0)
    ctx->pc = 0x2c8410u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 40)));
label_2c8414:
    // 0x2c8414: 0x10600067  beqz        $v1, . + 4 + (0x67 << 2)
label_2c8418:
    if (ctx->pc == 0x2C8418u) {
        ctx->pc = 0x2C841Cu;
        goto label_2c841c;
    }
    ctx->pc = 0x2C8414u;
    {
        const bool branch_taken_0x2c8414 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x2c8414) {
            ctx->pc = 0x2C85B4u;
            goto label_2c85b4;
        }
    }
    ctx->pc = 0x2C841Cu;
label_2c841c:
    // 0x2c841c: 0x8e050030  lw          $a1, 0x30($s0)
    ctx->pc = 0x2c841cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 48)));
label_2c8420:
    // 0x2c8420: 0x60f809  jalr        $v1
label_2c8424:
    if (ctx->pc == 0x2C8424u) {
        ctx->pc = 0x2C8424u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C8420u;
        // 0x2c8424: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2C8428u;
        goto label_2c8428;
    }
    ctx->pc = 0x2C8420u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x2C8428u);
        ctx->pc = 0x2C8424u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C8420u;
        // 0x2c8424: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2C8420u, 0x2C8428u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2C8428u;
label_2c8428:
    // 0x2c8428: 0x10000062  b           . + 4 + (0x62 << 2)
label_2c842c:
    if (ctx->pc == 0x2C842Cu) {
        ctx->pc = 0x2C8430u;
        goto label_2c8430;
    }
    ctx->pc = 0x2C8428u;
    {
        const bool branch_taken_0x2c8428 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2c8428) {
            ctx->pc = 0x2C85B4u;
            goto label_2c85b4;
        }
    }
    ctx->pc = 0x2C8430u;
label_2c8430:
    // 0x2c8430: 0x1000ffc9  b           . + 4 + (-0x37 << 2)
label_2c8434:
    if (ctx->pc == 0x2C8434u) {
        ctx->pc = 0x2C8434u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C8430u;
        // 0x2c8434: 0xa600001a  sh          $zero, 0x1A($s0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 16), 26), (uint16_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2C8438u;
        goto label_2c8438;
    }
    ctx->pc = 0x2C8430u;
    {
        const bool branch_taken_0x2c8430 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C8434u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C8430u;
        // 0x2c8434: 0xa600001a  sh          $zero, 0x1A($s0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 16), 26), (uint16_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c8430) {
            ctx->pc = 0x2C8358u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2c8358;
        }
    }
    ctx->pc = 0x2C8438u;
label_2c8438:
    // 0x2c8438: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x2c8438u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2c843c:
    // 0x2c843c: 0xa2030014  sb          $v1, 0x14($s0)
    ctx->pc = 0x2c843cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 20), (uint8_t)GPR_U32(ctx, 3));
label_2c8440:
    // 0x2c8440: 0xa2060016  sb          $a2, 0x16($s0)
    ctx->pc = 0x2c8440u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 22), (uint8_t)GPR_U32(ctx, 6));
label_2c8444:
    // 0x2c8444: 0x14c0005b  bnez        $a2, . + 4 + (0x5B << 2)
label_2c8448:
    if (ctx->pc == 0x2C8448u) {
        ctx->pc = 0x2C8448u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C8444u;
        // 0x2c8448: 0xa2060015  sb          $a2, 0x15($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 21), (uint8_t)GPR_U32(ctx, 6));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2C844Cu;
        goto label_2c844c;
    }
    ctx->pc = 0x2C8444u;
    {
        const bool branch_taken_0x2c8444 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        ctx->pc = 0x2C8448u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C8444u;
        // 0x2c8448: 0xa2060015  sb          $a2, 0x15($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 21), (uint8_t)GPR_U32(ctx, 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c8444) {
            ctx->pc = 0x2C85B4u;
            goto label_2c85b4;
        }
    }
    ctx->pc = 0x2C844Cu;
label_2c844c:
    // 0x2c844c: 0x82020015  lb          $v0, 0x15($s0)
    ctx->pc = 0x2c844cu;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 21)));
label_2c8450:
    // 0x2c8450: 0x10400028  beqz        $v0, . + 4 + (0x28 << 2)
label_2c8454:
    if (ctx->pc == 0x2C8454u) {
        ctx->pc = 0x2C8458u;
        goto label_2c8458;
    }
    ctx->pc = 0x2C8450u;
    {
        const bool branch_taken_0x2c8450 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2c8450) {
            ctx->pc = 0x2C84F4u;
            goto label_2c84f4;
        }
    }
    ctx->pc = 0x2C8458u;
label_2c8458:
    // 0x2c8458: 0x92020014  lbu         $v0, 0x14($s0)
    ctx->pc = 0x2c8458u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 20)));
label_2c845c:
    // 0x2c845c: 0x10400032  beqz        $v0, . + 4 + (0x32 << 2)
label_2c8460:
    if (ctx->pc == 0x2C8460u) {
        ctx->pc = 0x2C8464u;
        goto label_2c8464;
    }
    ctx->pc = 0x2C845Cu;
    {
        const bool branch_taken_0x2c845c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2c845c) {
            ctx->pc = 0x2C8528u;
            goto label_2c8528;
        }
    }
    ctx->pc = 0x2C8464u;
label_2c8464:
    // 0x2c8464: 0x1443000a  bne         $v0, $v1, . + 4 + (0xA << 2)
label_2c8468:
    if (ctx->pc == 0x2C8468u) {
        ctx->pc = 0x2C846Cu;
        goto label_2c846c;
    }
    ctx->pc = 0x2C8464u;
    {
        const bool branch_taken_0x2c8464 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x2c8464) {
            ctx->pc = 0x2C8490u;
            goto label_2c8490;
        }
    }
    ctx->pc = 0x2C846Cu;
label_2c846c:
    // 0x2c846c: 0x82020016  lb          $v0, 0x16($s0)
    ctx->pc = 0x2c846cu;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 22)));
label_2c8470:
    // 0x2c8470: 0xc6010008  lwc1        $f1, 0x8($s0)
    ctx->pc = 0x2c8470u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_2c8474:
    // 0x2c8474: 0xc6000020  lwc1        $f0, 0x20($s0)
    ctx->pc = 0x2c8474u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_2c8478:
    // 0x2c8478: 0x44821000  mtc1        $v0, $f2
    ctx->pc = 0x2c8478u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
label_2c847c:
    // 0x2c847c: 0x0  nop
    ctx->pc = 0x2c847cu;
    // NOP
label_2c8480:
    // 0x2c8480: 0x468010a0  cvt.s.w     $f2, $f2
    ctx->pc = 0x2c8480u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
label_2c8484:
    // 0x2c8484: 0x46020843  div.s       $f1, $f1, $f2
    ctx->pc = 0x2c8484u;
    { if (ctx->f[2] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = FPU_DIV_S(ctx->f[1], ctx->f[2]); }
label_2c8488:
    // 0x2c8488: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x2c8488u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
label_2c848c:
    // 0x2c848c: 0xe6000020  swc1        $f0, 0x20($s0)
    ctx->pc = 0x2c848cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 32), bits); }
label_2c8490:
    // 0x2c8490: 0xc6010004  lwc1        $f1, 0x4($s0)
    ctx->pc = 0x2c8490u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_2c8494:
    // 0x2c8494: 0x86030000  lh          $v1, 0x0($s0)
    ctx->pc = 0x2c8494u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
label_2c8498:
    // 0x2c8498: 0xc6000020  lwc1        $f0, 0x20($s0)
    ctx->pc = 0x2c8498u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_2c849c:
    // 0x2c849c: 0x86020002  lh          $v0, 0x2($s0)
    ctx->pc = 0x2c849cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 2)));
label_2c84a0:
    // 0x2c84a0: 0xc6020008  lwc1        $f2, 0x8($s0)
    ctx->pc = 0x2c84a0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
label_2c84a4:
    // 0x2c84a4: 0x8e04003c  lw          $a0, 0x3C($s0)
    ctx->pc = 0x2c84a4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 60)));
label_2c84a8:
    // 0x2c84a8: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x2c84a8u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
label_2c84ac:
    // 0x2c84ac: 0x621023  subu        $v0, $v1, $v0
    ctx->pc = 0x2c84acu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_2c84b0:
    // 0x2c84b0: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x2c84b0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
label_2c84b4:
    // 0x2c84b4: 0x0  nop
    ctx->pc = 0x2c84b4u;
    // NOP
label_2c84b8:
    // 0x2c84b8: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x2c84b8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
label_2c84bc:
    // 0x2c84bc: 0x46011042  mul.s       $f1, $f2, $f1
    ctx->pc = 0x2c84bcu;
    ctx->f[1] = FPU_MUL_S(ctx->f[2], ctx->f[1]);
label_2c84c0:
    // 0x2c84c0: 0x46010303  div.s       $f12, $f0, $f1
    ctx->pc = 0x2c84c0u;
    { if (ctx->f[1] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[12] = FPU_DIV_S(ctx->f[0], ctx->f[1]); }
label_2c84c4:
    // 0x2c84c4: 0x0  nop
    ctx->pc = 0x2c84c4u;
    // NOP
label_2c84c8:
    // 0x2c84c8: 0x0  nop
    ctx->pc = 0x2c84c8u;
    // NOP
label_2c84cc:
    // 0x2c84cc: 0xc07a388  jal         func_1E8E20
label_2c84d0:
    if (ctx->pc == 0x2C84D0u) {
        ctx->pc = 0x2C84D4u;
        goto label_2c84d4;
    }
    ctx->pc = 0x2C84CCu;
    SET_GPR_U32(ctx, 31, 0x2C84D4u);
    ctx->pc = 0x1E8E20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E8E20u, 0x2C84CCu, 0x2C84D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C84D4u;
label_2c84d4:
    // 0x2c84d4: 0x8e030028  lw          $v1, 0x28($s0)
    ctx->pc = 0x2c84d4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 40)));
label_2c84d8:
    // 0x2c84d8: 0x10600036  beqz        $v1, . + 4 + (0x36 << 2)
label_2c84dc:
    if (ctx->pc == 0x2C84DCu) {
        ctx->pc = 0x2C84E0u;
        goto label_2c84e0;
    }
    ctx->pc = 0x2C84D8u;
    {
        const bool branch_taken_0x2c84d8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x2c84d8) {
            ctx->pc = 0x2C85B4u;
            goto label_2c85b4;
        }
    }
    ctx->pc = 0x2C84E0u;
label_2c84e0:
    // 0x2c84e0: 0x8e050030  lw          $a1, 0x30($s0)
    ctx->pc = 0x2c84e0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 48)));
label_2c84e4:
    // 0x2c84e4: 0x60f809  jalr        $v1
label_2c84e8:
    if (ctx->pc == 0x2C84E8u) {
        ctx->pc = 0x2C84E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C84E4u;
        // 0x2c84e8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2C84ECu;
        goto label_2c84ec;
    }
    ctx->pc = 0x2C84E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x2C84ECu);
        ctx->pc = 0x2C84E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C84E4u;
        // 0x2c84e8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2C84E4u, 0x2C84ECu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2C84ECu;
label_2c84ec:
    // 0x2c84ec: 0x1000ffce  b           . + 4 + (-0x32 << 2)
label_2c84f0:
    if (ctx->pc == 0x2C84F0u) {
        ctx->pc = 0x2C84F4u;
        goto label_2c84f4;
    }
    ctx->pc = 0x2C84ECu;
    {
        const bool branch_taken_0x2c84ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2c84ec) {
            ctx->pc = 0x2C8428u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2c8428;
        }
    }
    ctx->pc = 0x2C84F4u;
label_2c84f4:
    // 0x2c84f4: 0x8602001a  lh          $v0, 0x1A($s0)
    ctx->pc = 0x2c84f4u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 26)));
label_2c84f8:
    // 0x2c84f8: 0xc6010004  lwc1        $f1, 0x4($s0)
    ctx->pc = 0x2c84f8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_2c84fc:
    // 0x2c84fc: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x2c84fcu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_2c8500:
    // 0x2c8500: 0xc6020008  lwc1        $f2, 0x8($s0)
    ctx->pc = 0x2c8500u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
label_2c8504:
    // 0x2c8504: 0x44821800  mtc1        $v0, $f3
    ctx->pc = 0x2c8504u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
label_2c8508:
    // 0x2c8508: 0x46010018  adda.s      $f0, $f1
    ctx->pc = 0x2c8508u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[0], ctx->f[1]));
label_2c850c:
    // 0x2c850c: 0x46801820  cvt.s.w     $f0, $f3
    ctx->pc = 0x2c850cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[3], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
label_2c8510:
    // 0x2c8510: 0x4602001d  msub.s      $f0, $f0, $f2
    ctx->pc = 0x2c8510u;
    ctx->f[0] = FPU_SUB_S(ctx->f_acc, FPU_MUL_S(ctx->f[0], ctx->f[2]));
label_2c8514:
    // 0x2c8514: 0xe6000020  swc1        $f0, 0x20($s0)
    ctx->pc = 0x2c8514u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 32), bits); }
label_2c8518:
    // 0x2c8518: 0x9202000c  lbu         $v0, 0xC($s0)
    ctx->pc = 0x2c8518u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 12)));
label_2c851c:
    // 0x2c851c: 0x34420008  ori         $v0, $v0, 0x8
    ctx->pc = 0x2c851cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)8);
label_2c8520:
    // 0x2c8520: 0x1000ffdb  b           . + 4 + (-0x25 << 2)
label_2c8524:
    if (ctx->pc == 0x2C8524u) {
        ctx->pc = 0x2C8524u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C8520u;
        // 0x2c8524: 0xa202000c  sb          $v0, 0xC($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 12), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2C8528u;
        goto label_2c8528;
    }
    ctx->pc = 0x2C8520u;
    {
        const bool branch_taken_0x2c8520 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C8524u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C8520u;
        // 0x2c8524: 0xa202000c  sb          $v0, 0xC($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 12), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c8520) {
            ctx->pc = 0x2C8490u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2c8490;
        }
    }
    ctx->pc = 0x2C8528u;
label_2c8528:
    // 0x2c8528: 0x82020016  lb          $v0, 0x16($s0)
    ctx->pc = 0x2c8528u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 22)));
label_2c852c:
    // 0x2c852c: 0xc6010008  lwc1        $f1, 0x8($s0)
    ctx->pc = 0x2c852cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_2c8530:
    // 0x2c8530: 0xc6000020  lwc1        $f0, 0x20($s0)
    ctx->pc = 0x2c8530u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_2c8534:
    // 0x2c8534: 0x44821000  mtc1        $v0, $f2
    ctx->pc = 0x2c8534u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
label_2c8538:
    // 0x2c8538: 0x0  nop
    ctx->pc = 0x2c8538u;
    // NOP
label_2c853c:
    // 0x2c853c: 0x468010a0  cvt.s.w     $f2, $f2
    ctx->pc = 0x2c853cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
label_2c8540:
    // 0x2c8540: 0x46020843  div.s       $f1, $f1, $f2
    ctx->pc = 0x2c8540u;
    { if (ctx->f[2] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = FPU_DIV_S(ctx->f[1], ctx->f[2]); }
label_2c8544:
    // 0x2c8544: 0x0  nop
    ctx->pc = 0x2c8544u;
    // NOP
label_2c8548:
    // 0x2c8548: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x2c8548u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
label_2c854c:
    // 0x2c854c: 0x1000ffd0  b           . + 4 + (-0x30 << 2)
label_2c8550:
    if (ctx->pc == 0x2C8550u) {
        ctx->pc = 0x2C8550u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C854Cu;
        // 0x2c8550: 0xe6000020  swc1        $f0, 0x20($s0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 32), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = 0x2C8554u;
        goto label_2c8554;
    }
    ctx->pc = 0x2C854Cu;
    {
        const bool branch_taken_0x2c854c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C8550u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C854Cu;
        // 0x2c8550: 0xe6000020  swc1        $f0, 0x20($s0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 32), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c854c) {
            ctx->pc = 0x2C8490u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2c8490;
        }
    }
    ctx->pc = 0x2C8554u;
label_2c8554:
    // 0x2c8554: 0x8602001a  lh          $v0, 0x1A($s0)
    ctx->pc = 0x2c8554u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 26)));
label_2c8558:
    // 0x2c8558: 0xc6010004  lwc1        $f1, 0x4($s0)
    ctx->pc = 0x2c8558u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_2c855c:
    // 0x2c855c: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x2c855cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_2c8560:
    // 0x2c8560: 0xc6020008  lwc1        $f2, 0x8($s0)
    ctx->pc = 0x2c8560u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
label_2c8564:
    // 0x2c8564: 0x44821800  mtc1        $v0, $f3
    ctx->pc = 0x2c8564u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
label_2c8568:
    // 0x2c8568: 0x46010018  adda.s      $f0, $f1
    ctx->pc = 0x2c8568u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[0], ctx->f[1]));
label_2c856c:
    // 0x2c856c: 0x46801820  cvt.s.w     $f0, $f3
    ctx->pc = 0x2c856cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[3], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
label_2c8570:
    // 0x2c8570: 0x4602001d  msub.s      $f0, $f0, $f2
    ctx->pc = 0x2c8570u;
    ctx->f[0] = FPU_SUB_S(ctx->f_acc, FPU_MUL_S(ctx->f[0], ctx->f[2]));
label_2c8574:
    // 0x2c8574: 0xe6000020  swc1        $f0, 0x20($s0)
    ctx->pc = 0x2c8574u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 32), bits); }
label_2c8578:
    // 0x2c8578: 0x9202000c  lbu         $v0, 0xC($s0)
    ctx->pc = 0x2c8578u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 12)));
label_2c857c:
    // 0x2c857c: 0x34420008  ori         $v0, $v0, 0x8
    ctx->pc = 0x2c857cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)8);
label_2c8580:
    // 0x2c8580: 0x1000ff92  b           . + 4 + (-0x6E << 2)
label_2c8584:
    if (ctx->pc == 0x2C8584u) {
        ctx->pc = 0x2C8584u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C8580u;
        // 0x2c8584: 0xa202000c  sb          $v0, 0xC($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 12), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2C8588u;
        goto label_2c8588;
    }
    ctx->pc = 0x2C8580u;
    {
        const bool branch_taken_0x2c8580 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C8584u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C8580u;
        // 0x2c8584: 0xa202000c  sb          $v0, 0xC($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 12), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c8580) {
            ctx->pc = 0x2C83CCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2c83cc;
        }
    }
    ctx->pc = 0x2C8588u;
label_2c8588:
    // 0x2c8588: 0x82020016  lb          $v0, 0x16($s0)
    ctx->pc = 0x2c8588u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 22)));
label_2c858c:
    // 0x2c858c: 0xc6010008  lwc1        $f1, 0x8($s0)
    ctx->pc = 0x2c858cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_2c8590:
    // 0x2c8590: 0xc6000020  lwc1        $f0, 0x20($s0)
    ctx->pc = 0x2c8590u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_2c8594:
    // 0x2c8594: 0x44821000  mtc1        $v0, $f2
    ctx->pc = 0x2c8594u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
label_2c8598:
    // 0x2c8598: 0x0  nop
    ctx->pc = 0x2c8598u;
    // NOP
label_2c859c:
    // 0x2c859c: 0x468010a0  cvt.s.w     $f2, $f2
    ctx->pc = 0x2c859cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
label_2c85a0:
    // 0x2c85a0: 0x46020843  div.s       $f1, $f1, $f2
    ctx->pc = 0x2c85a0u;
    { if (ctx->f[2] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = FPU_DIV_S(ctx->f[1], ctx->f[2]); }
label_2c85a4:
    // 0x2c85a4: 0x0  nop
    ctx->pc = 0x2c85a4u;
    // NOP
label_2c85a8:
    // 0x2c85a8: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x2c85a8u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
label_2c85ac:
    // 0x2c85ac: 0x1000ff87  b           . + 4 + (-0x79 << 2)
label_2c85b0:
    if (ctx->pc == 0x2C85B0u) {
        ctx->pc = 0x2C85B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C85ACu;
        // 0x2c85b0: 0xe6000020  swc1        $f0, 0x20($s0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 32), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = 0x2C85B4u;
        goto label_2c85b4;
    }
    ctx->pc = 0x2C85ACu;
    {
        const bool branch_taken_0x2c85ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C85B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C85ACu;
        // 0x2c85b0: 0xe6000020  swc1        $f0, 0x20($s0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 32), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c85ac) {
            ctx->pc = 0x2C83CCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2c83cc;
        }
    }
    ctx->pc = 0x2C85B4u;
label_2c85b4:
    // 0x2c85b4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2c85b4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_2c85b8:
    // 0x2c85b8: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2c85b8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
label_2c85bc:
    // 0x2c85bc: 0x3e00008  jr          $ra
label_2c85c0:
    if (ctx->pc == 0x2C85C0u) {
        ctx->pc = 0x2C85C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C85BCu;
        // 0x2c85c0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2C85C4u;
        goto label_2c85c4;
    }
    ctx->pc = 0x2C85BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2C85C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C85BCu;
        // 0x2c85c0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2C85BCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2C85C4u;
label_2c85c4:
    // 0x2c85c4: 0x0  nop
    ctx->pc = 0x2c85c4u;
    // NOP
label_2c85c8:
    // 0x2c85c8: 0x0  nop
    ctx->pc = 0x2c85c8u;
    // NOP
label_2c85cc:
    // 0x2c85cc: 0x0  nop
    ctx->pc = 0x2c85ccu;
    // NOP
label_2c85d0:
    // 0x2c85d0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x2c85d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_2c85d4:
    // 0x2c85d4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2c85d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_2c85d8:
    // 0x2c85d8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2c85d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
label_2c85dc:
    // 0x2c85dc: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x2c85dcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_2c85e0:
    // 0x2c85e0: 0x120000c4  beqz        $s0, . + 4 + (0xC4 << 2)
label_2c85e4:
    if (ctx->pc == 0x2C85E4u) {
        ctx->pc = 0x2C85E8u;
        goto label_2c85e8;
    }
    ctx->pc = 0x2C85E0u;
    {
        const bool branch_taken_0x2c85e0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x2c85e0) {
            ctx->pc = 0x2C88F4u;
            goto label_2c88f4;
        }
    }
    ctx->pc = 0x2C85E8u;
label_2c85e8:
    // 0x2c85e8: 0x82030015  lb          $v1, 0x15($s0)
    ctx->pc = 0x2c85e8u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 21)));
label_2c85ec:
    // 0x2c85ec: 0x3082a  slt         $at, $zero, $v1
    ctx->pc = 0x2c85ecu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
label_2c85f0:
    // 0x2c85f0: 0x10200003  beqz        $at, . + 4 + (0x3 << 2)
label_2c85f4:
    if (ctx->pc == 0x2C85F4u) {
        ctx->pc = 0x2C85F8u;
        goto label_2c85f8;
    }
    ctx->pc = 0x2C85F0u;
    {
        const bool branch_taken_0x2c85f0 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2c85f0) {
            ctx->pc = 0x2C8600u;
            goto label_2c8600;
        }
    }
    ctx->pc = 0x2C85F8u;
label_2c85f8:
    // 0x2c85f8: 0x100000bf  b           . + 4 + (0xBF << 2)
label_2c85fc:
    if (ctx->pc == 0x2C85FCu) {
        ctx->pc = 0x2C85FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C85F8u;
        // 0x2c85fc: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2C8600u;
        goto label_2c8600;
    }
    ctx->pc = 0x2C85F8u;
    {
        const bool branch_taken_0x2c85f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C85FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C85F8u;
        // 0x2c85fc: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c85f8) {
            ctx->pc = 0x2C88F8u;
            goto label_2c88f8;
        }
    }
    ctx->pc = 0x2C8600u;
label_2c8600:
    // 0x2c8600: 0x86030000  lh          $v1, 0x0($s0)
    ctx->pc = 0x2c8600u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
label_2c8604:
    // 0x2c8604: 0x106000bb  beqz        $v1, . + 4 + (0xBB << 2)
label_2c8608:
    if (ctx->pc == 0x2C8608u) {
        ctx->pc = 0x2C860Cu;
        goto label_2c860c;
    }
    ctx->pc = 0x2C8604u;
    {
        const bool branch_taken_0x2c8604 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x2c8604) {
            ctx->pc = 0x2C88F4u;
            goto label_2c88f4;
        }
    }
    ctx->pc = 0x2C860Cu;
label_2c860c:
    // 0x2c860c: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x2c860cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
label_2c8610:
    // 0x2c8610: 0x65082a  slt         $at, $v1, $a1
    ctx->pc = 0x2c8610u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
label_2c8614:
    // 0x2c8614: 0x10200003  beqz        $at, . + 4 + (0x3 << 2)
label_2c8618:
    if (ctx->pc == 0x2C8618u) {
        ctx->pc = 0x2C861Cu;
        goto label_2c861c;
    }
    ctx->pc = 0x2C8614u;
    {
        const bool branch_taken_0x2c8614 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2c8614) {
            ctx->pc = 0x2C8624u;
            goto label_2c8624;
        }
    }
    ctx->pc = 0x2C861Cu;
label_2c861c:
    // 0x2c861c: 0x10000006  b           . + 4 + (0x6 << 2)
label_2c8620:
    if (ctx->pc == 0x2C8620u) {
        ctx->pc = 0x2C8620u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C861Cu;
        // 0x2c8620: 0xa6030018  sh          $v1, 0x18($s0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 16), 24), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2C8624u;
        goto label_2c8624;
    }
    ctx->pc = 0x2C861Cu;
    {
        const bool branch_taken_0x2c861c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C8620u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C861Cu;
        // 0x2c8620: 0xa6030018  sh          $v1, 0x18($s0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 16), 24), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c861c) {
            ctx->pc = 0x2C8638u;
            goto label_2c8638;
        }
    }
    ctx->pc = 0x2C8624u;
label_2c8624:
    // 0x2c8624: 0x4a10002  bgez        $a1, . + 4 + (0x2 << 2)
label_2c8628:
    if (ctx->pc == 0x2C8628u) {
        ctx->pc = 0x2C862Cu;
        goto label_2c862c;
    }
    ctx->pc = 0x2C8624u;
    {
        const bool branch_taken_0x2c8624 = (GPR_S64(ctx, 5) >= 0);
        if (branch_taken_0x2c8624) {
            ctx->pc = 0x2C8630u;
            goto label_2c8630;
        }
    }
    ctx->pc = 0x2C862Cu;
label_2c862c:
    // 0x2c862c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x2c862cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2c8630:
    // 0x2c8630: 0xa0182d  daddu       $v1, $a1, $zero
    ctx->pc = 0x2c8630u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_2c8634:
    // 0x2c8634: 0xa6030018  sh          $v1, 0x18($s0)
    ctx->pc = 0x2c8634u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 24), (uint16_t)GPR_U32(ctx, 3));
label_2c8638:
    // 0x2c8638: 0x8607001a  lh          $a3, 0x1A($s0)
    ctx->pc = 0x2c8638u;
    SET_GPR_S32(ctx, 7, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 26)));
label_2c863c:
    // 0x2c863c: 0x86050018  lh          $a1, 0x18($s0)
    ctx->pc = 0x2c863cu;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 24)));
label_2c8640:
    // 0x2c8640: 0xa7182a  slt         $v1, $a1, $a3
    ctx->pc = 0x2c8640u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 7)) ? 1 : 0);
label_2c8644:
    // 0x2c8644: 0x1460004b  bnez        $v1, . + 4 + (0x4B << 2)
label_2c8648:
    if (ctx->pc == 0x2C8648u) {
        ctx->pc = 0x2C864Cu;
        goto label_2c864c;
    }
    ctx->pc = 0x2C8644u;
    {
        const bool branch_taken_0x2c8644 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x2c8644) {
            ctx->pc = 0x2C8774u;
            goto label_2c8774;
        }
    }
    ctx->pc = 0x2C864Cu;
label_2c864c:
    // 0x2c864c: 0x86040002  lh          $a0, 0x2($s0)
    ctx->pc = 0x2c864cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 2)));
label_2c8650:
    // 0x2c8650: 0xe41821  addu        $v1, $a3, $a0
    ctx->pc = 0x2c8650u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
label_2c8654:
    // 0x2c8654: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x2c8654u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
label_2c8658:
    // 0x2c8658: 0x65082a  slt         $at, $v1, $a1
    ctx->pc = 0x2c8658u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
label_2c865c:
    // 0x2c865c: 0x10200031  beqz        $at, . + 4 + (0x31 << 2)
label_2c8660:
    if (ctx->pc == 0x2C8660u) {
        ctx->pc = 0x2C8664u;
        goto label_2c8664;
    }
    ctx->pc = 0x2C865Cu;
    {
        const bool branch_taken_0x2c865c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2c865c) {
            ctx->pc = 0x2C8724u;
            goto label_2c8724;
        }
    }
    ctx->pc = 0x2C8664u;
label_2c8664:
    // 0x2c8664: 0xa41823  subu        $v1, $a1, $a0
    ctx->pc = 0x2c8664u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
label_2c8668:
    // 0x2c8668: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x2c8668u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
label_2c866c:
    // 0x2c866c: 0xa603001a  sh          $v1, 0x1A($s0)
    ctx->pc = 0x2c866cu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 26), (uint16_t)GPR_U32(ctx, 3));
label_2c8670:
    // 0x2c8670: 0xa2000014  sb          $zero, 0x14($s0)
    ctx->pc = 0x2c8670u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 20), (uint8_t)GPR_U32(ctx, 0));
label_2c8674:
    // 0x2c8674: 0xa2060016  sb          $a2, 0x16($s0)
    ctx->pc = 0x2c8674u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 22), (uint8_t)GPR_U32(ctx, 6));
label_2c8678:
    // 0x2c8678: 0x14c0002a  bnez        $a2, . + 4 + (0x2A << 2)
label_2c867c:
    if (ctx->pc == 0x2C867Cu) {
        ctx->pc = 0x2C867Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C8678u;
        // 0x2c867c: 0xa2060015  sb          $a2, 0x15($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 21), (uint8_t)GPR_U32(ctx, 6));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2C8680u;
        goto label_2c8680;
    }
    ctx->pc = 0x2C8678u;
    {
        const bool branch_taken_0x2c8678 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        ctx->pc = 0x2C867Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C8678u;
        // 0x2c867c: 0xa2060015  sb          $a2, 0x15($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 21), (uint8_t)GPR_U32(ctx, 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c8678) {
            ctx->pc = 0x2C8724u;
            goto label_2c8724;
        }
    }
    ctx->pc = 0x2C8680u;
label_2c8680:
    // 0x2c8680: 0x82020015  lb          $v0, 0x15($s0)
    ctx->pc = 0x2c8680u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 21)));
label_2c8684:
    // 0x2c8684: 0x10400083  beqz        $v0, . + 4 + (0x83 << 2)
label_2c8688:
    if (ctx->pc == 0x2C8688u) {
        ctx->pc = 0x2C868Cu;
        goto label_2c868c;
    }
    ctx->pc = 0x2C8684u;
    {
        const bool branch_taken_0x2c8684 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2c8684) {
            ctx->pc = 0x2C8894u;
            goto label_2c8894;
        }
    }
    ctx->pc = 0x2C868Cu;
label_2c868c:
    // 0x2c868c: 0x92030014  lbu         $v1, 0x14($s0)
    ctx->pc = 0x2c868cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 20)));
label_2c8690:
    // 0x2c8690: 0x1060008d  beqz        $v1, . + 4 + (0x8D << 2)
label_2c8694:
    if (ctx->pc == 0x2C8694u) {
        ctx->pc = 0x2C8698u;
        goto label_2c8698;
    }
    ctx->pc = 0x2C8690u;
    {
        const bool branch_taken_0x2c8690 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x2c8690) {
            ctx->pc = 0x2C88C8u;
            goto label_2c88c8;
        }
    }
    ctx->pc = 0x2C8698u;
label_2c8698:
    // 0x2c8698: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2c8698u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2c869c:
    // 0x2c869c: 0x1462000a  bne         $v1, $v0, . + 4 + (0xA << 2)
label_2c86a0:
    if (ctx->pc == 0x2C86A0u) {
        ctx->pc = 0x2C86A4u;
        goto label_2c86a4;
    }
    ctx->pc = 0x2C869Cu;
    {
        const bool branch_taken_0x2c869c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x2c869c) {
            ctx->pc = 0x2C86C8u;
            goto label_2c86c8;
        }
    }
    ctx->pc = 0x2C86A4u;
label_2c86a4:
    // 0x2c86a4: 0x82020016  lb          $v0, 0x16($s0)
    ctx->pc = 0x2c86a4u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 22)));
label_2c86a8:
    // 0x2c86a8: 0xc6010008  lwc1        $f1, 0x8($s0)
    ctx->pc = 0x2c86a8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_2c86ac:
    // 0x2c86ac: 0xc6000020  lwc1        $f0, 0x20($s0)
    ctx->pc = 0x2c86acu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_2c86b0:
    // 0x2c86b0: 0x44821000  mtc1        $v0, $f2
    ctx->pc = 0x2c86b0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
label_2c86b4:
    // 0x2c86b4: 0x0  nop
    ctx->pc = 0x2c86b4u;
    // NOP
label_2c86b8:
    // 0x2c86b8: 0x468010a0  cvt.s.w     $f2, $f2
    ctx->pc = 0x2c86b8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
label_2c86bc:
    // 0x2c86bc: 0x46020843  div.s       $f1, $f1, $f2
    ctx->pc = 0x2c86bcu;
    { if (ctx->f[2] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = FPU_DIV_S(ctx->f[1], ctx->f[2]); }
label_2c86c0:
    // 0x2c86c0: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x2c86c0u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
label_2c86c4:
    // 0x2c86c4: 0xe6000020  swc1        $f0, 0x20($s0)
    ctx->pc = 0x2c86c4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 32), bits); }
label_2c86c8:
    // 0x2c86c8: 0xc6010004  lwc1        $f1, 0x4($s0)
    ctx->pc = 0x2c86c8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_2c86cc:
    // 0x2c86cc: 0x86030000  lh          $v1, 0x0($s0)
    ctx->pc = 0x2c86ccu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
label_2c86d0:
    // 0x2c86d0: 0xc6000020  lwc1        $f0, 0x20($s0)
    ctx->pc = 0x2c86d0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_2c86d4:
    // 0x2c86d4: 0x86020002  lh          $v0, 0x2($s0)
    ctx->pc = 0x2c86d4u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 2)));
label_2c86d8:
    // 0x2c86d8: 0xc6020008  lwc1        $f2, 0x8($s0)
    ctx->pc = 0x2c86d8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
label_2c86dc:
    // 0x2c86dc: 0x8e04003c  lw          $a0, 0x3C($s0)
    ctx->pc = 0x2c86dcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 60)));
label_2c86e0:
    // 0x2c86e0: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x2c86e0u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
label_2c86e4:
    // 0x2c86e4: 0x621023  subu        $v0, $v1, $v0
    ctx->pc = 0x2c86e4u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_2c86e8:
    // 0x2c86e8: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x2c86e8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
label_2c86ec:
    // 0x2c86ec: 0x0  nop
    ctx->pc = 0x2c86ecu;
    // NOP
label_2c86f0:
    // 0x2c86f0: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x2c86f0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
label_2c86f4:
    // 0x2c86f4: 0x46011042  mul.s       $f1, $f2, $f1
    ctx->pc = 0x2c86f4u;
    ctx->f[1] = FPU_MUL_S(ctx->f[2], ctx->f[1]);
label_2c86f8:
    // 0x2c86f8: 0x46010303  div.s       $f12, $f0, $f1
    ctx->pc = 0x2c86f8u;
    { if (ctx->f[1] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[12] = FPU_DIV_S(ctx->f[0], ctx->f[1]); }
label_2c86fc:
    // 0x2c86fc: 0x0  nop
    ctx->pc = 0x2c86fcu;
    // NOP
label_2c8700:
    // 0x2c8700: 0x0  nop
    ctx->pc = 0x2c8700u;
    // NOP
label_2c8704:
    // 0x2c8704: 0xc07a388  jal         func_1E8E20
label_2c8708:
    if (ctx->pc == 0x2C8708u) {
        ctx->pc = 0x2C870Cu;
        goto label_2c870c;
    }
    ctx->pc = 0x2C8704u;
    SET_GPR_U32(ctx, 31, 0x2C870Cu);
    ctx->pc = 0x1E8E20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E8E20u, 0x2C8704u, 0x2C870Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C870Cu;
label_2c870c:
    // 0x2c870c: 0x8e030028  lw          $v1, 0x28($s0)
    ctx->pc = 0x2c870cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 40)));
label_2c8710:
    // 0x2c8710: 0x10600004  beqz        $v1, . + 4 + (0x4 << 2)
label_2c8714:
    if (ctx->pc == 0x2C8714u) {
        ctx->pc = 0x2C8718u;
        goto label_2c8718;
    }
    ctx->pc = 0x2C8710u;
    {
        const bool branch_taken_0x2c8710 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x2c8710) {
            ctx->pc = 0x2C8724u;
            goto label_2c8724;
        }
    }
    ctx->pc = 0x2C8718u;
label_2c8718:
    // 0x2c8718: 0x8e050030  lw          $a1, 0x30($s0)
    ctx->pc = 0x2c8718u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 48)));
label_2c871c:
    // 0x2c871c: 0x60f809  jalr        $v1
label_2c8720:
    if (ctx->pc == 0x2C8720u) {
        ctx->pc = 0x2C8720u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C871Cu;
        // 0x2c8720: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2C8724u;
        goto label_2c8724;
    }
    ctx->pc = 0x2C871Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x2C8724u);
        ctx->pc = 0x2C8720u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C871Cu;
        // 0x2c8720: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2C871Cu, 0x2C8724u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2C8724u;
label_2c8724:
    // 0x2c8724: 0x86040018  lh          $a0, 0x18($s0)
    ctx->pc = 0x2c8724u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 24)));
label_2c8728:
    // 0x2c8728: 0xc6010004  lwc1        $f1, 0x4($s0)
    ctx->pc = 0x2c8728u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_2c872c:
    // 0x2c872c: 0x8603001a  lh          $v1, 0x1A($s0)
    ctx->pc = 0x2c872cu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 26)));
label_2c8730:
    // 0x2c8730: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x2c8730u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_2c8734:
    // 0x2c8734: 0xc6020008  lwc1        $f2, 0x8($s0)
    ctx->pc = 0x2c8734u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
label_2c8738:
    // 0x2c8738: 0x46010018  adda.s      $f0, $f1
    ctx->pc = 0x2c8738u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[0], ctx->f[1]));
label_2c873c:
    // 0x2c873c: 0x831823  subu        $v1, $a0, $v1
    ctx->pc = 0x2c873cu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
label_2c8740:
    // 0x2c8740: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x2c8740u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_2c8744:
    // 0x2c8744: 0x0  nop
    ctx->pc = 0x2c8744u;
    // NOP
label_2c8748:
    // 0x2c8748: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x2c8748u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
label_2c874c:
    // 0x2c874c: 0x4600101c  madd.s      $f0, $f2, $f0
    ctx->pc = 0x2c874cu;
    ctx->f[0] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[2], ctx->f[0]));
label_2c8750:
    // 0x2c8750: 0xe600001c  swc1        $f0, 0x1C($s0)
    ctx->pc = 0x2c8750u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 28), bits); }
label_2c8754:
    // 0x2c8754: 0x8e030024  lw          $v1, 0x24($s0)
    ctx->pc = 0x2c8754u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
label_2c8758:
    // 0x2c8758: 0x10600066  beqz        $v1, . + 4 + (0x66 << 2)
label_2c875c:
    if (ctx->pc == 0x2C875Cu) {
        ctx->pc = 0x2C8760u;
        goto label_2c8760;
    }
    ctx->pc = 0x2C8758u;
    {
        const bool branch_taken_0x2c8758 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x2c8758) {
            ctx->pc = 0x2C88F4u;
            goto label_2c88f4;
        }
    }
    ctx->pc = 0x2C8760u;
label_2c8760:
    // 0x2c8760: 0x8e05002c  lw          $a1, 0x2C($s0)
    ctx->pc = 0x2c8760u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
label_2c8764:
    // 0x2c8764: 0x60f809  jalr        $v1
label_2c8768:
    if (ctx->pc == 0x2C8768u) {
        ctx->pc = 0x2C8768u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C8764u;
        // 0x2c8768: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2C876Cu;
        goto label_2c876c;
    }
    ctx->pc = 0x2C8764u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x2C876Cu);
        ctx->pc = 0x2C8768u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C8764u;
        // 0x2c8768: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2C8764u, 0x2C876Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2C876Cu;
label_2c876c:
    // 0x2c876c: 0x10000061  b           . + 4 + (0x61 << 2)
label_2c8770:
    if (ctx->pc == 0x2C8770u) {
        ctx->pc = 0x2C8774u;
        goto label_2c8774;
    }
    ctx->pc = 0x2C876Cu;
    {
        const bool branch_taken_0x2c876c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2c876c) {
            ctx->pc = 0x2C88F4u;
            goto label_2c88f4;
        }
    }
    ctx->pc = 0x2C8774u;
label_2c8774:
    // 0x2c8774: 0xa605001a  sh          $a1, 0x1A($s0)
    ctx->pc = 0x2c8774u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 26), (uint16_t)GPR_U32(ctx, 5));
label_2c8778:
    // 0x2c8778: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x2c8778u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2c877c:
    // 0x2c877c: 0xa2030014  sb          $v1, 0x14($s0)
    ctx->pc = 0x2c877cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 20), (uint8_t)GPR_U32(ctx, 3));
label_2c8780:
    // 0x2c8780: 0xa2060016  sb          $a2, 0x16($s0)
    ctx->pc = 0x2c8780u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 22), (uint8_t)GPR_U32(ctx, 6));
label_2c8784:
    // 0x2c8784: 0x14c0ffe7  bnez        $a2, . + 4 + (-0x19 << 2)
label_2c8788:
    if (ctx->pc == 0x2C8788u) {
        ctx->pc = 0x2C8788u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C8784u;
        // 0x2c8788: 0xa2060015  sb          $a2, 0x15($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 21), (uint8_t)GPR_U32(ctx, 6));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2C878Cu;
        goto label_2c878c;
    }
    ctx->pc = 0x2C8784u;
    {
        const bool branch_taken_0x2c8784 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        ctx->pc = 0x2C8788u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C8784u;
        // 0x2c8788: 0xa2060015  sb          $a2, 0x15($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 21), (uint8_t)GPR_U32(ctx, 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c8784) {
            ctx->pc = 0x2C8724u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2c8724;
        }
    }
    ctx->pc = 0x2C878Cu;
label_2c878c:
    // 0x2c878c: 0x82020015  lb          $v0, 0x15($s0)
    ctx->pc = 0x2c878cu;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 21)));
label_2c8790:
    // 0x2c8790: 0x10400028  beqz        $v0, . + 4 + (0x28 << 2)
label_2c8794:
    if (ctx->pc == 0x2C8794u) {
        ctx->pc = 0x2C8798u;
        goto label_2c8798;
    }
    ctx->pc = 0x2C8790u;
    {
        const bool branch_taken_0x2c8790 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2c8790) {
            ctx->pc = 0x2C8834u;
            goto label_2c8834;
        }
    }
    ctx->pc = 0x2C8798u;
label_2c8798:
    // 0x2c8798: 0x92020014  lbu         $v0, 0x14($s0)
    ctx->pc = 0x2c8798u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 20)));
label_2c879c:
    // 0x2c879c: 0x10400032  beqz        $v0, . + 4 + (0x32 << 2)
label_2c87a0:
    if (ctx->pc == 0x2C87A0u) {
        ctx->pc = 0x2C87A4u;
        goto label_2c87a4;
    }
    ctx->pc = 0x2C879Cu;
    {
        const bool branch_taken_0x2c879c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2c879c) {
            ctx->pc = 0x2C8868u;
            goto label_2c8868;
        }
    }
    ctx->pc = 0x2C87A4u;
label_2c87a4:
    // 0x2c87a4: 0x1443000a  bne         $v0, $v1, . + 4 + (0xA << 2)
label_2c87a8:
    if (ctx->pc == 0x2C87A8u) {
        ctx->pc = 0x2C87ACu;
        goto label_2c87ac;
    }
    ctx->pc = 0x2C87A4u;
    {
        const bool branch_taken_0x2c87a4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x2c87a4) {
            ctx->pc = 0x2C87D0u;
            goto label_2c87d0;
        }
    }
    ctx->pc = 0x2C87ACu;
label_2c87ac:
    // 0x2c87ac: 0x82020016  lb          $v0, 0x16($s0)
    ctx->pc = 0x2c87acu;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 22)));
label_2c87b0:
    // 0x2c87b0: 0xc6010008  lwc1        $f1, 0x8($s0)
    ctx->pc = 0x2c87b0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_2c87b4:
    // 0x2c87b4: 0xc6000020  lwc1        $f0, 0x20($s0)
    ctx->pc = 0x2c87b4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_2c87b8:
    // 0x2c87b8: 0x44821000  mtc1        $v0, $f2
    ctx->pc = 0x2c87b8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
label_2c87bc:
    // 0x2c87bc: 0x0  nop
    ctx->pc = 0x2c87bcu;
    // NOP
label_2c87c0:
    // 0x2c87c0: 0x468010a0  cvt.s.w     $f2, $f2
    ctx->pc = 0x2c87c0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
label_2c87c4:
    // 0x2c87c4: 0x46020843  div.s       $f1, $f1, $f2
    ctx->pc = 0x2c87c4u;
    { if (ctx->f[2] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = FPU_DIV_S(ctx->f[1], ctx->f[2]); }
label_2c87c8:
    // 0x2c87c8: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x2c87c8u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
label_2c87cc:
    // 0x2c87cc: 0xe6000020  swc1        $f0, 0x20($s0)
    ctx->pc = 0x2c87ccu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 32), bits); }
label_2c87d0:
    // 0x2c87d0: 0xc6010004  lwc1        $f1, 0x4($s0)
    ctx->pc = 0x2c87d0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_2c87d4:
    // 0x2c87d4: 0x86030000  lh          $v1, 0x0($s0)
    ctx->pc = 0x2c87d4u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
label_2c87d8:
    // 0x2c87d8: 0xc6000020  lwc1        $f0, 0x20($s0)
    ctx->pc = 0x2c87d8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_2c87dc:
    // 0x2c87dc: 0x86020002  lh          $v0, 0x2($s0)
    ctx->pc = 0x2c87dcu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 2)));
label_2c87e0:
    // 0x2c87e0: 0xc6020008  lwc1        $f2, 0x8($s0)
    ctx->pc = 0x2c87e0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
label_2c87e4:
    // 0x2c87e4: 0x8e04003c  lw          $a0, 0x3C($s0)
    ctx->pc = 0x2c87e4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 60)));
label_2c87e8:
    // 0x2c87e8: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x2c87e8u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
label_2c87ec:
    // 0x2c87ec: 0x621023  subu        $v0, $v1, $v0
    ctx->pc = 0x2c87ecu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_2c87f0:
    // 0x2c87f0: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x2c87f0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
label_2c87f4:
    // 0x2c87f4: 0x0  nop
    ctx->pc = 0x2c87f4u;
    // NOP
label_2c87f8:
    // 0x2c87f8: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x2c87f8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
label_2c87fc:
    // 0x2c87fc: 0x46011042  mul.s       $f1, $f2, $f1
    ctx->pc = 0x2c87fcu;
    ctx->f[1] = FPU_MUL_S(ctx->f[2], ctx->f[1]);
label_2c8800:
    // 0x2c8800: 0x46010303  div.s       $f12, $f0, $f1
    ctx->pc = 0x2c8800u;
    { if (ctx->f[1] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[12] = FPU_DIV_S(ctx->f[0], ctx->f[1]); }
label_2c8804:
    // 0x2c8804: 0x0  nop
    ctx->pc = 0x2c8804u;
    // NOP
label_2c8808:
    // 0x2c8808: 0x0  nop
    ctx->pc = 0x2c8808u;
    // NOP
label_2c880c:
    // 0x2c880c: 0xc07a388  jal         func_1E8E20
label_2c8810:
    if (ctx->pc == 0x2C8810u) {
        ctx->pc = 0x2C8814u;
        goto label_2c8814;
    }
    ctx->pc = 0x2C880Cu;
    SET_GPR_U32(ctx, 31, 0x2C8814u);
    ctx->pc = 0x1E8E20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E8E20u, 0x2C880Cu, 0x2C8814u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C8814u;
label_2c8814:
    // 0x2c8814: 0x8e030028  lw          $v1, 0x28($s0)
    ctx->pc = 0x2c8814u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 40)));
label_2c8818:
    // 0x2c8818: 0x1060ffc2  beqz        $v1, . + 4 + (-0x3E << 2)
label_2c881c:
    if (ctx->pc == 0x2C881Cu) {
        ctx->pc = 0x2C8820u;
        goto label_2c8820;
    }
    ctx->pc = 0x2C8818u;
    {
        const bool branch_taken_0x2c8818 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x2c8818) {
            ctx->pc = 0x2C8724u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2c8724;
        }
    }
    ctx->pc = 0x2C8820u;
label_2c8820:
    // 0x2c8820: 0x8e050030  lw          $a1, 0x30($s0)
    ctx->pc = 0x2c8820u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 48)));
label_2c8824:
    // 0x2c8824: 0x60f809  jalr        $v1
label_2c8828:
    if (ctx->pc == 0x2C8828u) {
        ctx->pc = 0x2C8828u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C8824u;
        // 0x2c8828: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2C882Cu;
        goto label_2c882c;
    }
    ctx->pc = 0x2C8824u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x2C882Cu);
        ctx->pc = 0x2C8828u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C8824u;
        // 0x2c8828: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2C8824u, 0x2C882Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2C882Cu;
label_2c882c:
    // 0x2c882c: 0x1000ffbe  b           . + 4 + (-0x42 << 2)
label_2c8830:
    if (ctx->pc == 0x2C8830u) {
        ctx->pc = 0x2C8830u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C882Cu;
        // 0x2c8830: 0x86040018  lh          $a0, 0x18($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 24)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2C8834u;
        goto label_2c8834;
    }
    ctx->pc = 0x2C882Cu;
    {
        const bool branch_taken_0x2c882c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C8830u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C882Cu;
        // 0x2c8830: 0x86040018  lh          $a0, 0x18($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 24)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c882c) {
            ctx->pc = 0x2C8728u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2c8728;
        }
    }
    ctx->pc = 0x2C8834u;
label_2c8834:
    // 0x2c8834: 0x8602001a  lh          $v0, 0x1A($s0)
    ctx->pc = 0x2c8834u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 26)));
label_2c8838:
    // 0x2c8838: 0xc6010004  lwc1        $f1, 0x4($s0)
    ctx->pc = 0x2c8838u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_2c883c:
    // 0x2c883c: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x2c883cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_2c8840:
    // 0x2c8840: 0xc6020008  lwc1        $f2, 0x8($s0)
    ctx->pc = 0x2c8840u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
label_2c8844:
    // 0x2c8844: 0x44821800  mtc1        $v0, $f3
    ctx->pc = 0x2c8844u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
label_2c8848:
    // 0x2c8848: 0x46010018  adda.s      $f0, $f1
    ctx->pc = 0x2c8848u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[0], ctx->f[1]));
label_2c884c:
    // 0x2c884c: 0x46801820  cvt.s.w     $f0, $f3
    ctx->pc = 0x2c884cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[3], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
label_2c8850:
    // 0x2c8850: 0x4602001d  msub.s      $f0, $f0, $f2
    ctx->pc = 0x2c8850u;
    ctx->f[0] = FPU_SUB_S(ctx->f_acc, FPU_MUL_S(ctx->f[0], ctx->f[2]));
label_2c8854:
    // 0x2c8854: 0xe6000020  swc1        $f0, 0x20($s0)
    ctx->pc = 0x2c8854u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 32), bits); }
label_2c8858:
    // 0x2c8858: 0x9202000c  lbu         $v0, 0xC($s0)
    ctx->pc = 0x2c8858u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 12)));
label_2c885c:
    // 0x2c885c: 0x34420008  ori         $v0, $v0, 0x8
    ctx->pc = 0x2c885cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)8);
label_2c8860:
    // 0x2c8860: 0x1000ffdb  b           . + 4 + (-0x25 << 2)
label_2c8864:
    if (ctx->pc == 0x2C8864u) {
        ctx->pc = 0x2C8864u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C8860u;
        // 0x2c8864: 0xa202000c  sb          $v0, 0xC($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 12), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2C8868u;
        goto label_2c8868;
    }
    ctx->pc = 0x2C8860u;
    {
        const bool branch_taken_0x2c8860 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C8864u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C8860u;
        // 0x2c8864: 0xa202000c  sb          $v0, 0xC($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 12), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c8860) {
            ctx->pc = 0x2C87D0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2c87d0;
        }
    }
    ctx->pc = 0x2C8868u;
label_2c8868:
    // 0x2c8868: 0x82020016  lb          $v0, 0x16($s0)
    ctx->pc = 0x2c8868u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 22)));
label_2c886c:
    // 0x2c886c: 0xc6010008  lwc1        $f1, 0x8($s0)
    ctx->pc = 0x2c886cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_2c8870:
    // 0x2c8870: 0xc6000020  lwc1        $f0, 0x20($s0)
    ctx->pc = 0x2c8870u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_2c8874:
    // 0x2c8874: 0x44821000  mtc1        $v0, $f2
    ctx->pc = 0x2c8874u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
label_2c8878:
    // 0x2c8878: 0x0  nop
    ctx->pc = 0x2c8878u;
    // NOP
label_2c887c:
    // 0x2c887c: 0x468010a0  cvt.s.w     $f2, $f2
    ctx->pc = 0x2c887cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
label_2c8880:
    // 0x2c8880: 0x46020843  div.s       $f1, $f1, $f2
    ctx->pc = 0x2c8880u;
    { if (ctx->f[2] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = FPU_DIV_S(ctx->f[1], ctx->f[2]); }
label_2c8884:
    // 0x2c8884: 0x0  nop
    ctx->pc = 0x2c8884u;
    // NOP
label_2c8888:
    // 0x2c8888: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x2c8888u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
label_2c888c:
    // 0x2c888c: 0x1000ffd0  b           . + 4 + (-0x30 << 2)
label_2c8890:
    if (ctx->pc == 0x2C8890u) {
        ctx->pc = 0x2C8890u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C888Cu;
        // 0x2c8890: 0xe6000020  swc1        $f0, 0x20($s0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 32), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = 0x2C8894u;
        goto label_2c8894;
    }
    ctx->pc = 0x2C888Cu;
    {
        const bool branch_taken_0x2c888c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C8890u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C888Cu;
        // 0x2c8890: 0xe6000020  swc1        $f0, 0x20($s0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 32), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c888c) {
            ctx->pc = 0x2C87D0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2c87d0;
        }
    }
    ctx->pc = 0x2C8894u;
label_2c8894:
    // 0x2c8894: 0x8602001a  lh          $v0, 0x1A($s0)
    ctx->pc = 0x2c8894u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 26)));
label_2c8898:
    // 0x2c8898: 0xc6010004  lwc1        $f1, 0x4($s0)
    ctx->pc = 0x2c8898u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_2c889c:
    // 0x2c889c: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x2c889cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_2c88a0:
    // 0x2c88a0: 0xc6020008  lwc1        $f2, 0x8($s0)
    ctx->pc = 0x2c88a0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
label_2c88a4:
    // 0x2c88a4: 0x44821800  mtc1        $v0, $f3
    ctx->pc = 0x2c88a4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
label_2c88a8:
    // 0x2c88a8: 0x46010018  adda.s      $f0, $f1
    ctx->pc = 0x2c88a8u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[0], ctx->f[1]));
label_2c88ac:
    // 0x2c88ac: 0x46801820  cvt.s.w     $f0, $f3
    ctx->pc = 0x2c88acu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[3], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
label_2c88b0:
    // 0x2c88b0: 0x4602001d  msub.s      $f0, $f0, $f2
    ctx->pc = 0x2c88b0u;
    ctx->f[0] = FPU_SUB_S(ctx->f_acc, FPU_MUL_S(ctx->f[0], ctx->f[2]));
label_2c88b4:
    // 0x2c88b4: 0xe6000020  swc1        $f0, 0x20($s0)
    ctx->pc = 0x2c88b4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 32), bits); }
label_2c88b8:
    // 0x2c88b8: 0x9202000c  lbu         $v0, 0xC($s0)
    ctx->pc = 0x2c88b8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 12)));
label_2c88bc:
    // 0x2c88bc: 0x34420008  ori         $v0, $v0, 0x8
    ctx->pc = 0x2c88bcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)8);
label_2c88c0:
    // 0x2c88c0: 0x1000ff81  b           . + 4 + (-0x7F << 2)
label_2c88c4:
    if (ctx->pc == 0x2C88C4u) {
        ctx->pc = 0x2C88C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C88C0u;
        // 0x2c88c4: 0xa202000c  sb          $v0, 0xC($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 12), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2C88C8u;
        goto label_2c88c8;
    }
    ctx->pc = 0x2C88C0u;
    {
        const bool branch_taken_0x2c88c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C88C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C88C0u;
        // 0x2c88c4: 0xa202000c  sb          $v0, 0xC($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 12), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c88c0) {
            ctx->pc = 0x2C86C8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2c86c8;
        }
    }
    ctx->pc = 0x2C88C8u;
label_2c88c8:
    // 0x2c88c8: 0x82020016  lb          $v0, 0x16($s0)
    ctx->pc = 0x2c88c8u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 22)));
label_2c88cc:
    // 0x2c88cc: 0xc6010008  lwc1        $f1, 0x8($s0)
    ctx->pc = 0x2c88ccu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_2c88d0:
    // 0x2c88d0: 0xc6000020  lwc1        $f0, 0x20($s0)
    ctx->pc = 0x2c88d0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_2c88d4:
    // 0x2c88d4: 0x44821000  mtc1        $v0, $f2
    ctx->pc = 0x2c88d4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
label_2c88d8:
    // 0x2c88d8: 0x0  nop
    ctx->pc = 0x2c88d8u;
    // NOP
label_2c88dc:
    // 0x2c88dc: 0x468010a0  cvt.s.w     $f2, $f2
    ctx->pc = 0x2c88dcu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
label_2c88e0:
    // 0x2c88e0: 0x46020843  div.s       $f1, $f1, $f2
    ctx->pc = 0x2c88e0u;
    { if (ctx->f[2] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = FPU_DIV_S(ctx->f[1], ctx->f[2]); }
label_2c88e4:
    // 0x2c88e4: 0x0  nop
    ctx->pc = 0x2c88e4u;
    // NOP
label_2c88e8:
    // 0x2c88e8: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x2c88e8u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
label_2c88ec:
    // 0x2c88ec: 0x1000ff76  b           . + 4 + (-0x8A << 2)
label_2c88f0:
    if (ctx->pc == 0x2C88F0u) {
        ctx->pc = 0x2C88F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C88ECu;
        // 0x2c88f0: 0xe6000020  swc1        $f0, 0x20($s0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 32), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = 0x2C88F4u;
        goto label_2c88f4;
    }
    ctx->pc = 0x2C88ECu;
    {
        const bool branch_taken_0x2c88ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C88F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C88ECu;
        // 0x2c88f0: 0xe6000020  swc1        $f0, 0x20($s0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 32), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c88ec) {
            ctx->pc = 0x2C86C8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2c86c8;
        }
    }
    ctx->pc = 0x2C88F4u;
label_2c88f4:
    // 0x2c88f4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2c88f4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_2c88f8:
    // 0x2c88f8: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2c88f8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
label_2c88fc:
    // 0x2c88fc: 0x3e00008  jr          $ra
label_2c8900:
    if (ctx->pc == 0x2C8900u) {
        ctx->pc = 0x2C8900u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C88FCu;
        // 0x2c8900: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2C8904u;
        goto label_2c8904;
    }
    ctx->pc = 0x2C88FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2C8900u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C88FCu;
        // 0x2c8900: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2C88FCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2C8904u;
label_2c8904:
    // 0x2c8904: 0x0  nop
    ctx->pc = 0x2c8904u;
    // NOP
label_2c8908:
    // 0x2c8908: 0x0  nop
    ctx->pc = 0x2c8908u;
    // NOP
label_2c890c:
    // 0x2c890c: 0x0  nop
    ctx->pc = 0x2c890cu;
    // NOP
label_2c8910:
    // 0x2c8910: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x2c8910u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_2c8914:
    // 0x2c8914: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x2c8914u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
label_2c8918:
    // 0x2c8918: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x2c8918u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_2c891c:
    // 0x2c891c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2c891cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_2c8920:
    // 0x2c8920: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2c8920u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
label_2c8924:
    // 0x2c8924: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x2c8924u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_2c8928:
    // 0x2c8928: 0x1200008b  beqz        $s0, . + 4 + (0x8B << 2)
label_2c892c:
    if (ctx->pc == 0x2C892Cu) {
        ctx->pc = 0x2C8930u;
        goto label_2c8930;
    }
    ctx->pc = 0x2C8928u;
    {
        const bool branch_taken_0x2c8928 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x2c8928) {
            ctx->pc = 0x2C8B58u;
            goto label_2c8b58;
        }
    }
    ctx->pc = 0x2C8930u;
label_2c8930:
    // 0x2c8930: 0x4a10002  bgez        $a1, . + 4 + (0x2 << 2)
label_2c8934:
    if (ctx->pc == 0x2C8934u) {
        ctx->pc = 0x2C8938u;
        goto label_2c8938;
    }
    ctx->pc = 0x2C8930u;
    {
        const bool branch_taken_0x2c8930 = (GPR_S64(ctx, 5) >= 0);
        if (branch_taken_0x2c8930) {
            ctx->pc = 0x2C893Cu;
            goto label_2c893c;
        }
    }
    ctx->pc = 0x2C8938u;
label_2c8938:
    // 0x2c8938: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x2c8938u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2c893c:
    // 0x2c893c: 0x1cc00002  bgtz        $a2, . + 4 + (0x2 << 2)
label_2c8940:
    if (ctx->pc == 0x2C8940u) {
        ctx->pc = 0x2C8944u;
        goto label_2c8944;
    }
    ctx->pc = 0x2C893Cu;
    {
        const bool branch_taken_0x2c893c = (GPR_S64(ctx, 6) > 0);
        if (branch_taken_0x2c893c) {
            ctx->pc = 0x2C8948u;
            goto label_2c8948;
        }
    }
    ctx->pc = 0x2C8944u;
label_2c8944:
    // 0x2c8944: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x2c8944u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2c8948:
    // 0x2c8948: 0xa6050000  sh          $a1, 0x0($s0)
    ctx->pc = 0x2c8948u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 0), (uint16_t)GPR_U32(ctx, 5));
label_2c894c:
    // 0x2c894c: 0xa6060002  sh          $a2, 0x2($s0)
    ctx->pc = 0x2c894cu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 2), (uint16_t)GPR_U32(ctx, 6));
label_2c8950:
    // 0x2c8950: 0x86040000  lh          $a0, 0x0($s0)
    ctx->pc = 0x2c8950u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
label_2c8954:
    // 0x2c8954: 0x86030018  lh          $v1, 0x18($s0)
    ctx->pc = 0x2c8954u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 24)));
label_2c8958:
    // 0x2c8958: 0x2484ffff  addiu       $a0, $a0, -0x1
    ctx->pc = 0x2c8958u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
label_2c895c:
    // 0x2c895c: 0x83082a  slt         $at, $a0, $v1
    ctx->pc = 0x2c895cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
label_2c8960:
    // 0x2c8960: 0x10200003  beqz        $at, . + 4 + (0x3 << 2)
label_2c8964:
    if (ctx->pc == 0x2C8964u) {
        ctx->pc = 0x2C8968u;
        goto label_2c8968;
    }
    ctx->pc = 0x2C8960u;
    {
        const bool branch_taken_0x2c8960 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2c8960) {
            ctx->pc = 0x2C8970u;
            goto label_2c8970;
        }
    }
    ctx->pc = 0x2C8968u;
label_2c8968:
    // 0x2c8968: 0x10000006  b           . + 4 + (0x6 << 2)
label_2c896c:
    if (ctx->pc == 0x2C896Cu) {
        ctx->pc = 0x2C896Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C8968u;
        // 0x2c896c: 0xa6040018  sh          $a0, 0x18($s0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 16), 24), (uint16_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2C8970u;
        goto label_2c8970;
    }
    ctx->pc = 0x2C8968u;
    {
        const bool branch_taken_0x2c8968 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C896Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C8968u;
        // 0x2c896c: 0xa6040018  sh          $a0, 0x18($s0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 16), 24), (uint16_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c8968) {
            ctx->pc = 0x2C8984u;
            goto label_2c8984;
        }
    }
    ctx->pc = 0x2C8970u;
label_2c8970:
    // 0x2c8970: 0x4610002  bgez        $v1, . + 4 + (0x2 << 2)
label_2c8974:
    if (ctx->pc == 0x2C8974u) {
        ctx->pc = 0x2C8978u;
        goto label_2c8978;
    }
    ctx->pc = 0x2C8970u;
    {
        const bool branch_taken_0x2c8970 = (GPR_S64(ctx, 3) >= 0);
        if (branch_taken_0x2c8970) {
            ctx->pc = 0x2C897Cu;
            goto label_2c897c;
        }
    }
    ctx->pc = 0x2C8978u;
label_2c8978:
    // 0x2c8978: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x2c8978u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2c897c:
    // 0x2c897c: 0x60202d  daddu       $a0, $v1, $zero
    ctx->pc = 0x2c897cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_2c8980:
    // 0x2c8980: 0xa6040018  sh          $a0, 0x18($s0)
    ctx->pc = 0x2c8980u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 24), (uint16_t)GPR_U32(ctx, 4));
label_2c8984:
    // 0x2c8984: 0x86040002  lh          $a0, 0x2($s0)
    ctx->pc = 0x2c8984u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 2)));
label_2c8988:
    // 0x2c8988: 0x86030000  lh          $v1, 0x0($s0)
    ctx->pc = 0x2c8988u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
label_2c898c:
    // 0x2c898c: 0x83082a  slt         $at, $a0, $v1
    ctx->pc = 0x2c898cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
label_2c8990:
    // 0x2c8990: 0x10200067  beqz        $at, . + 4 + (0x67 << 2)
label_2c8994:
    if (ctx->pc == 0x2C8994u) {
        ctx->pc = 0x2C8998u;
        goto label_2c8998;
    }
    ctx->pc = 0x2C8990u;
    {
        const bool branch_taken_0x2c8990 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2c8990) {
            ctx->pc = 0x2C8B30u;
            goto label_2c8b30;
        }
    }
    ctx->pc = 0x2C8998u;
label_2c8998:
    // 0x2c8998: 0x642023  subu        $a0, $v1, $a0
    ctx->pc = 0x2c8998u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_2c899c:
    // 0x2c899c: 0x8603001a  lh          $v1, 0x1A($s0)
    ctx->pc = 0x2c899cu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 26)));
label_2c89a0:
    // 0x2c89a0: 0x83082a  slt         $at, $a0, $v1
    ctx->pc = 0x2c89a0u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
label_2c89a4:
    // 0x2c89a4: 0x10200003  beqz        $at, . + 4 + (0x3 << 2)
label_2c89a8:
    if (ctx->pc == 0x2C89A8u) {
        ctx->pc = 0x2C89ACu;
        goto label_2c89ac;
    }
    ctx->pc = 0x2C89A4u;
    {
        const bool branch_taken_0x2c89a4 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2c89a4) {
            ctx->pc = 0x2C89B4u;
            goto label_2c89b4;
        }
    }
    ctx->pc = 0x2C89ACu;
label_2c89ac:
    // 0x2c89ac: 0x10000006  b           . + 4 + (0x6 << 2)
label_2c89b0:
    if (ctx->pc == 0x2C89B0u) {
        ctx->pc = 0x2C89B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C89ACu;
        // 0x2c89b0: 0xa604001a  sh          $a0, 0x1A($s0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 16), 26), (uint16_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2C89B4u;
        goto label_2c89b4;
    }
    ctx->pc = 0x2C89ACu;
    {
        const bool branch_taken_0x2c89ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C89B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C89ACu;
        // 0x2c89b0: 0xa604001a  sh          $a0, 0x1A($s0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 16), 26), (uint16_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c89ac) {
            ctx->pc = 0x2C89C8u;
            goto label_2c89c8;
        }
    }
    ctx->pc = 0x2C89B4u;
label_2c89b4:
    // 0x2c89b4: 0x4610002  bgez        $v1, . + 4 + (0x2 << 2)
label_2c89b8:
    if (ctx->pc == 0x2C89B8u) {
        ctx->pc = 0x2C89BCu;
        goto label_2c89bc;
    }
    ctx->pc = 0x2C89B4u;
    {
        const bool branch_taken_0x2c89b4 = (GPR_S64(ctx, 3) >= 0);
        if (branch_taken_0x2c89b4) {
            ctx->pc = 0x2C89C0u;
            goto label_2c89c0;
        }
    }
    ctx->pc = 0x2C89BCu;
label_2c89bc:
    // 0x2c89bc: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x2c89bcu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2c89c0:
    // 0x2c89c0: 0x60202d  daddu       $a0, $v1, $zero
    ctx->pc = 0x2c89c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_2c89c4:
    // 0x2c89c4: 0xa604001a  sh          $a0, 0x1A($s0)
    ctx->pc = 0x2c89c4u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 26), (uint16_t)GPR_U32(ctx, 4));
label_2c89c8:
    // 0x2c89c8: 0x9203000c  lbu         $v1, 0xC($s0)
    ctx->pc = 0x2c89c8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 12)));
label_2c89cc:
    // 0x2c89cc: 0x30630001  andi        $v1, $v1, 0x1
    ctx->pc = 0x2c89ccu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
label_2c89d0:
    // 0x2c89d0: 0x14600059  bnez        $v1, . + 4 + (0x59 << 2)
label_2c89d4:
    if (ctx->pc == 0x2C89D4u) {
        ctx->pc = 0x2C89D8u;
        goto label_2c89d8;
    }
    ctx->pc = 0x2C89D0u;
    {
        const bool branch_taken_0x2c89d0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x2c89d0) {
            ctx->pc = 0x2C8B38u;
            goto label_2c8b38;
        }
    }
    ctx->pc = 0x2C89D8u;
label_2c89d8:
    // 0x2c89d8: 0x86040000  lh          $a0, 0x0($s0)
    ctx->pc = 0x2c89d8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
label_2c89dc:
    // 0x2c89dc: 0x86030002  lh          $v1, 0x2($s0)
    ctx->pc = 0x2c89dcu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 2)));
label_2c89e0:
    // 0x2c89e0: 0x64082a  slt         $at, $v1, $a0
    ctx->pc = 0x2c89e0u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
label_2c89e4:
    // 0x2c89e4: 0x10200054  beqz        $at, . + 4 + (0x54 << 2)
label_2c89e8:
    if (ctx->pc == 0x2C89E8u) {
        ctx->pc = 0x2C89ECu;
        goto label_2c89ec;
    }
    ctx->pc = 0x2C89E4u;
    {
        const bool branch_taken_0x2c89e4 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2c89e4) {
            ctx->pc = 0x2C8B38u;
            goto label_2c8b38;
        }
    }
    ctx->pc = 0x2C89ECu;
label_2c89ec:
    // 0x2c89ec: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x2c89ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2c89f0:
    // 0x2c89f0: 0x10600053  beqz        $v1, . + 4 + (0x53 << 2)
label_2c89f4:
    if (ctx->pc == 0x2C89F4u) {
        ctx->pc = 0x2C89F8u;
        goto label_2c89f8;
    }
    ctx->pc = 0x2C89F0u;
    {
        const bool branch_taken_0x2c89f0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x2c89f0) {
            ctx->pc = 0x2C8B40u;
            goto label_2c8b40;
        }
    }
    ctx->pc = 0x2C89F8u;
label_2c89f8:
    // 0x2c89f8: 0x8e030034  lw          $v1, 0x34($s0)
    ctx->pc = 0x2c89f8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 52)));
label_2c89fc:
    // 0x2c89fc: 0x14600021  bnez        $v1, . + 4 + (0x21 << 2)
label_2c8a00:
    if (ctx->pc == 0x2C8A00u) {
        ctx->pc = 0x2C8A04u;
        goto label_2c8a04;
    }
    ctx->pc = 0x2C89FCu;
    {
        const bool branch_taken_0x2c89fc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x2c89fc) {
            ctx->pc = 0x2C8A84u;
            goto label_2c8a84;
        }
    }
    ctx->pc = 0x2C8A04u;
label_2c8a04:
    // 0x2c8a04: 0xc07a170  jal         func_1E85C0
label_2c8a08:
    if (ctx->pc == 0x2C8A08u) {
        ctx->pc = 0x2C8A0Cu;
        goto label_2c8a0c;
    }
    ctx->pc = 0x2C8A04u;
    SET_GPR_U32(ctx, 31, 0x2C8A0Cu);
    ctx->pc = 0x1E85C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E85C0u, 0x2C8A04u, 0x2C8A0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C8A0Cu;
label_2c8a0c:
    // 0x2c8a0c: 0xae020034  sw          $v0, 0x34($s0)
    ctx->pc = 0x2c8a0cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 52), GPR_U32(ctx, 2));
label_2c8a10:
    // 0x2c8a10: 0x8e040034  lw          $a0, 0x34($s0)
    ctx->pc = 0x2c8a10u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 52)));
label_2c8a14:
    // 0x2c8a14: 0xc07a8f0  jal         func_1EA3C0
label_2c8a18:
    if (ctx->pc == 0x2C8A18u) {
        ctx->pc = 0x2C8A18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C8A14u;
        // 0x2c8a18: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2C8A1Cu;
        goto label_2c8a1c;
    }
    ctx->pc = 0x2C8A14u;
    SET_GPR_U32(ctx, 31, 0x2C8A1Cu);
    ctx->pc = 0x2C8A18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C8A14u;
    // 0x2c8a18: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EA3C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EA3C0u, 0x2C8A14u, 0x2C8A1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C8A1Cu;
label_2c8a1c:
    // 0x2c8a1c: 0xc07a1c0  jal         func_1E8700
label_2c8a20:
    if (ctx->pc == 0x2C8A20u) {
        ctx->pc = 0x2C8A20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C8A1Cu;
        // 0x2c8a20: 0x8e040034  lw          $a0, 0x34($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 52)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2C8A24u;
        goto label_2c8a24;
    }
    ctx->pc = 0x2C8A1Cu;
    SET_GPR_U32(ctx, 31, 0x2C8A24u);
    ctx->pc = 0x2C8A20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C8A1Cu;
    // 0x2c8a20: 0x8e040034  lw          $a0, 0x34($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 52)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E8700u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E8700u, 0x2C8A1Cu, 0x2C8A24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C8A24u;
label_2c8a24:
    // 0x2c8a24: 0xae020038  sw          $v0, 0x38($s0)
    ctx->pc = 0x2c8a24u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 56), GPR_U32(ctx, 2));
label_2c8a28:
    // 0x2c8a28: 0x9202000c  lbu         $v0, 0xC($s0)
    ctx->pc = 0x2c8a28u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 12)));
label_2c8a2c:
    // 0x2c8a2c: 0x21103  sra         $v0, $v0, 4
    ctx->pc = 0x2c8a2cu;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 4));
label_2c8a30:
    // 0x2c8a30: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x2c8a30u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
label_2c8a34:
    // 0x2c8a34: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
label_2c8a38:
    if (ctx->pc == 0x2C8A38u) {
        ctx->pc = 0x2C8A3Cu;
        goto label_2c8a3c;
    }
    ctx->pc = 0x2C8A34u;
    {
        const bool branch_taken_0x2c8a34 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2c8a34) {
            ctx->pc = 0x2C8A50u;
            goto label_2c8a50;
        }
    }
    ctx->pc = 0x2C8A3Cu;
label_2c8a3c:
    // 0x2c8a3c: 0x8e040038  lw          $a0, 0x38($s0)
    ctx->pc = 0x2c8a3cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 56)));
label_2c8a40:
    // 0x2c8a40: 0xc07a8f0  jal         func_1EA3C0
label_2c8a44:
    if (ctx->pc == 0x2C8A44u) {
        ctx->pc = 0x2C8A44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C8A40u;
        // 0x2c8a44: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2C8A48u;
        goto label_2c8a48;
    }
    ctx->pc = 0x2C8A40u;
    SET_GPR_U32(ctx, 31, 0x2C8A48u);
    ctx->pc = 0x2C8A44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C8A40u;
    // 0x2c8a44: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EA3C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EA3C0u, 0x2C8A40u, 0x2C8A48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C8A48u;
label_2c8a48:
    // 0x2c8a48: 0x10000005  b           . + 4 + (0x5 << 2)
label_2c8a4c:
    if (ctx->pc == 0x2C8A4Cu) {
        ctx->pc = 0x2C8A4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C8A48u;
        // 0x2c8a4c: 0x8e040038  lw          $a0, 0x38($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 56)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2C8A50u;
        goto label_2c8a50;
    }
    ctx->pc = 0x2C8A48u;
    {
        const bool branch_taken_0x2c8a48 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C8A4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C8A48u;
        // 0x2c8a4c: 0x8e040038  lw          $a0, 0x38($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 56)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c8a48) {
            ctx->pc = 0x2C8A60u;
            goto label_2c8a60;
        }
    }
    ctx->pc = 0x2C8A50u;
label_2c8a50:
    // 0x2c8a50: 0x8e040038  lw          $a0, 0x38($s0)
    ctx->pc = 0x2c8a50u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 56)));
label_2c8a54:
    // 0x2c8a54: 0xc07a8f0  jal         func_1EA3C0
label_2c8a58:
    if (ctx->pc == 0x2C8A58u) {
        ctx->pc = 0x2C8A58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C8A54u;
        // 0x2c8a58: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2C8A5Cu;
        goto label_2c8a5c;
    }
    ctx->pc = 0x2C8A54u;
    SET_GPR_U32(ctx, 31, 0x2C8A5Cu);
    ctx->pc = 0x2C8A58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C8A54u;
    // 0x2c8a58: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EA3C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EA3C0u, 0x2C8A54u, 0x2C8A5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C8A5Cu;
label_2c8a5c:
    // 0x2c8a5c: 0x8e040038  lw          $a0, 0x38($s0)
    ctx->pc = 0x2c8a5cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 56)));
label_2c8a60:
    // 0x2c8a60: 0xc07a3cc  jal         func_1E8F30
label_2c8a64:
    if (ctx->pc == 0x2C8A64u) {
        ctx->pc = 0x2C8A68u;
        goto label_2c8a68;
    }
    ctx->pc = 0x2C8A60u;
    SET_GPR_U32(ctx, 31, 0x2C8A68u);
    ctx->pc = 0x1E8F30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E8F30u, 0x2C8A60u, 0x2C8A68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C8A68u;
label_2c8a68:
    // 0x2c8a68: 0xae02003c  sw          $v0, 0x3C($s0)
    ctx->pc = 0x2c8a68u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 60), GPR_U32(ctx, 2));
label_2c8a6c:
    // 0x2c8a6c: 0x8e04003c  lw          $a0, 0x3C($s0)
    ctx->pc = 0x2c8a6cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 60)));
label_2c8a70:
    // 0x2c8a70: 0xc07a3a0  jal         func_1E8E80
label_2c8a74:
    if (ctx->pc == 0x2C8A74u) {
        ctx->pc = 0x2C8A74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C8A70u;
        // 0x2c8a74: 0x92050010  lbu         $a1, 0x10($s0) (Delay Slot)
        SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2C8A78u;
        goto label_2c8a78;
    }
    ctx->pc = 0x2C8A70u;
    SET_GPR_U32(ctx, 31, 0x2C8A78u);
    ctx->pc = 0x2C8A74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C8A70u;
    // 0x2c8a74: 0x92050010  lbu         $a1, 0x10($s0) (Delay Slot)
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E8E80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E8E80u, 0x2C8A70u, 0x2C8A78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C8A78u;
label_2c8a78:
    // 0x2c8a78: 0x8e04003c  lw          $a0, 0x3C($s0)
    ctx->pc = 0x2c8a78u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 60)));
label_2c8a7c:
    // 0x2c8a7c: 0xc07a8f0  jal         func_1EA3C0
label_2c8a80:
    if (ctx->pc == 0x2C8A80u) {
        ctx->pc = 0x2C8A80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C8A7Cu;
        // 0x2c8a80: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2C8A84u;
        goto label_2c8a84;
    }
    ctx->pc = 0x2C8A7Cu;
    SET_GPR_U32(ctx, 31, 0x2C8A84u);
    ctx->pc = 0x2C8A80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C8A7Cu;
    // 0x2c8a80: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EA3C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EA3C0u, 0x2C8A7Cu, 0x2C8A84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C8A84u;
label_2c8a84:
    // 0x2c8a84: 0x86040018  lh          $a0, 0x18($s0)
    ctx->pc = 0x2c8a84u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 24)));
label_2c8a88:
    // 0x2c8a88: 0xc6000004  lwc1        $f0, 0x4($s0)
    ctx->pc = 0x2c8a88u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_2c8a8c:
    // 0x2c8a8c: 0x8603001a  lh          $v1, 0x1A($s0)
    ctx->pc = 0x2c8a8cu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 26)));
label_2c8a90:
    // 0x2c8a90: 0x44801800  mtc1        $zero, $f3
    ctx->pc = 0x2c8a90u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
label_2c8a94:
    // 0x2c8a94: 0xc6010008  lwc1        $f1, 0x8($s0)
    ctx->pc = 0x2c8a94u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_2c8a98:
    // 0x2c8a98: 0x46001818  adda.s      $f3, $f0
    ctx->pc = 0x2c8a98u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[3], ctx->f[0]));
label_2c8a9c:
    // 0x2c8a9c: 0x831823  subu        $v1, $a0, $v1
    ctx->pc = 0x2c8a9cu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
label_2c8aa0:
    // 0x2c8aa0: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x2c8aa0u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_2c8aa4:
    // 0x2c8aa4: 0x0  nop
    ctx->pc = 0x2c8aa4u;
    // NOP
label_2c8aa8:
    // 0x2c8aa8: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x2c8aa8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
label_2c8aac:
    // 0x2c8aac: 0x4600081c  madd.s      $f0, $f1, $f0
    ctx->pc = 0x2c8aacu;
    ctx->f[0] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[1], ctx->f[0]));
label_2c8ab0:
    // 0x2c8ab0: 0xe600001c  swc1        $f0, 0x1C($s0)
    ctx->pc = 0x2c8ab0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 28), bits); }
label_2c8ab4:
    // 0x2c8ab4: 0x8603001a  lh          $v1, 0x1A($s0)
    ctx->pc = 0x2c8ab4u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 26)));
label_2c8ab8:
    // 0x2c8ab8: 0xc6000004  lwc1        $f0, 0x4($s0)
    ctx->pc = 0x2c8ab8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_2c8abc:
    // 0x2c8abc: 0xc6010008  lwc1        $f1, 0x8($s0)
    ctx->pc = 0x2c8abcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_2c8ac0:
    // 0x2c8ac0: 0x44831000  mtc1        $v1, $f2
    ctx->pc = 0x2c8ac0u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
label_2c8ac4:
    // 0x2c8ac4: 0x0  nop
    ctx->pc = 0x2c8ac4u;
    // NOP
label_2c8ac8:
    // 0x2c8ac8: 0x46001818  adda.s      $f3, $f0
    ctx->pc = 0x2c8ac8u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[3], ctx->f[0]));
label_2c8acc:
    // 0x2c8acc: 0x46801020  cvt.s.w     $f0, $f2
    ctx->pc = 0x2c8accu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
label_2c8ad0:
    // 0x2c8ad0: 0x4601001d  msub.s      $f0, $f0, $f1
    ctx->pc = 0x2c8ad0u;
    ctx->f[0] = FPU_SUB_S(ctx->f_acc, FPU_MUL_S(ctx->f[0], ctx->f[1]));
label_2c8ad4:
    // 0x2c8ad4: 0xe6000020  swc1        $f0, 0x20($s0)
    ctx->pc = 0x2c8ad4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 32), bits); }
label_2c8ad8:
    // 0x2c8ad8: 0x82030015  lb          $v1, 0x15($s0)
    ctx->pc = 0x2c8ad8u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 21)));
label_2c8adc:
    // 0x2c8adc: 0x3082a  slt         $at, $zero, $v1
    ctx->pc = 0x2c8adcu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
label_2c8ae0:
    // 0x2c8ae0: 0x10200005  beqz        $at, . + 4 + (0x5 << 2)
label_2c8ae4:
    if (ctx->pc == 0x2C8AE4u) {
        ctx->pc = 0x2C8AE8u;
        goto label_2c8ae8;
    }
    ctx->pc = 0x2C8AE0u;
    {
        const bool branch_taken_0x2c8ae0 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2c8ae0) {
            ctx->pc = 0x2C8AF8u;
            goto label_2c8af8;
        }
    }
    ctx->pc = 0x2C8AE8u;
label_2c8ae8:
    // 0x2c8ae8: 0xa2000015  sb          $zero, 0x15($s0)
    ctx->pc = 0x2c8ae8u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 21), (uint8_t)GPR_U32(ctx, 0));
label_2c8aec:
    // 0x2c8aec: 0x9203000c  lbu         $v1, 0xC($s0)
    ctx->pc = 0x2c8aecu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 12)));
label_2c8af0:
    // 0x2c8af0: 0x34630008  ori         $v1, $v1, 0x8
    ctx->pc = 0x2c8af0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)8);
label_2c8af4:
    // 0x2c8af4: 0xa203000c  sb          $v1, 0xC($s0)
    ctx->pc = 0x2c8af4u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 12), (uint8_t)GPR_U32(ctx, 3));
label_2c8af8:
    // 0x2c8af8: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x2c8af8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2c8afc:
    // 0x2c8afc: 0x200882d  daddu       $s1, $s0, $zero
    ctx->pc = 0x2c8afcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2c8b00:
    // 0x2c8b00: 0x8e230024  lw          $v1, 0x24($s1)
    ctx->pc = 0x2c8b00u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 36)));
label_2c8b04:
    // 0x2c8b04: 0x10600004  beqz        $v1, . + 4 + (0x4 << 2)
label_2c8b08:
    if (ctx->pc == 0x2C8B08u) {
        ctx->pc = 0x2C8B0Cu;
        goto label_2c8b0c;
    }
    ctx->pc = 0x2C8B04u;
    {
        const bool branch_taken_0x2c8b04 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x2c8b04) {
            ctx->pc = 0x2C8B18u;
            goto label_2c8b18;
        }
    }
    ctx->pc = 0x2C8B0Cu;
label_2c8b0c:
    // 0x2c8b0c: 0x8e25002c  lw          $a1, 0x2C($s1)
    ctx->pc = 0x2c8b0cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 44)));
label_2c8b10:
    // 0x2c8b10: 0x60f809  jalr        $v1
label_2c8b14:
    if (ctx->pc == 0x2C8B14u) {
        ctx->pc = 0x2C8B14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C8B10u;
        // 0x2c8b14: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2C8B18u;
        goto label_2c8b18;
    }
    ctx->pc = 0x2C8B10u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x2C8B18u);
        ctx->pc = 0x2C8B14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C8B10u;
        // 0x2c8b14: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2C8B10u, 0x2C8B18u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2C8B18u;
label_2c8b18:
    // 0x2c8b18: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x2c8b18u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
label_2c8b1c:
    // 0x2c8b1c: 0x2a430002  slti        $v1, $s2, 0x2
    ctx->pc = 0x2c8b1cu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)2) ? 1 : 0);
label_2c8b20:
    // 0x2c8b20: 0x1460fff7  bnez        $v1, . + 4 + (-0x9 << 2)
label_2c8b24:
    if (ctx->pc == 0x2C8B24u) {
        ctx->pc = 0x2C8B24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C8B20u;
        // 0x2c8b24: 0x26310004  addiu       $s1, $s1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2C8B28u;
        goto label_2c8b28;
    }
    ctx->pc = 0x2C8B20u;
    {
        const bool branch_taken_0x2c8b20 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2C8B24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C8B20u;
        // 0x2c8b24: 0x26310004  addiu       $s1, $s1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c8b20) {
            ctx->pc = 0x2C8B00u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2c8b00;
        }
    }
    ctx->pc = 0x2C8B28u;
label_2c8b28:
    // 0x2c8b28: 0x1000000c  b           . + 4 + (0xC << 2)
label_2c8b2c:
    if (ctx->pc == 0x2C8B2Cu) {
        ctx->pc = 0x2C8B2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C8B28u;
        // 0x2c8b2c: 0xdfbf0030  ld          $ra, 0x30($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2C8B30u;
        goto label_2c8b30;
    }
    ctx->pc = 0x2C8B28u;
    {
        const bool branch_taken_0x2c8b28 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C8B2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C8B28u;
        // 0x2c8b2c: 0xdfbf0030  ld          $ra, 0x30($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c8b28) {
            ctx->pc = 0x2C8B5Cu;
            goto label_2c8b5c;
        }
    }
    ctx->pc = 0x2C8B30u;
label_2c8b30:
    // 0x2c8b30: 0x1000ffa5  b           . + 4 + (-0x5B << 2)
label_2c8b34:
    if (ctx->pc == 0x2C8B34u) {
        ctx->pc = 0x2C8B34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C8B30u;
        // 0x2c8b34: 0xa600001a  sh          $zero, 0x1A($s0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 16), 26), (uint16_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2C8B38u;
        goto label_2c8b38;
    }
    ctx->pc = 0x2C8B30u;
    {
        const bool branch_taken_0x2c8b30 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C8B34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C8B30u;
        // 0x2c8b34: 0xa600001a  sh          $zero, 0x1A($s0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 16), 26), (uint16_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c8b30) {
            ctx->pc = 0x2C89C8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2c89c8;
        }
    }
    ctx->pc = 0x2C8B38u;
label_2c8b38:
    // 0x2c8b38: 0x1000ffad  b           . + 4 + (-0x53 << 2)
label_2c8b3c:
    if (ctx->pc == 0x2C8B3Cu) {
        ctx->pc = 0x2C8B3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C8B38u;
        // 0x2c8b3c: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2C8B40u;
        goto label_2c8b40;
    }
    ctx->pc = 0x2C8B38u;
    {
        const bool branch_taken_0x2c8b38 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C8B3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C8B38u;
        // 0x2c8b3c: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c8b38) {
            ctx->pc = 0x2C89F0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2c89f0;
        }
    }
    ctx->pc = 0x2C8B40u;
label_2c8b40:
    // 0x2c8b40: 0xc07a154  jal         func_1E8550
label_2c8b44:
    if (ctx->pc == 0x2C8B44u) {
        ctx->pc = 0x2C8B44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C8B40u;
        // 0x2c8b44: 0x8e040034  lw          $a0, 0x34($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 52)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2C8B48u;
        goto label_2c8b48;
    }
    ctx->pc = 0x2C8B40u;
    SET_GPR_U32(ctx, 31, 0x2C8B48u);
    ctx->pc = 0x2C8B44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C8B40u;
    // 0x2c8b44: 0x8e040034  lw          $a0, 0x34($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 52)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E8550u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E8550u, 0x2C8B40u, 0x2C8B48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C8B48u;
label_2c8b48:
    // 0x2c8b48: 0xae00003c  sw          $zero, 0x3C($s0)
    ctx->pc = 0x2c8b48u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 60), GPR_U32(ctx, 0));
label_2c8b4c:
    // 0x2c8b4c: 0xae000038  sw          $zero, 0x38($s0)
    ctx->pc = 0x2c8b4cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 56), GPR_U32(ctx, 0));
label_2c8b50:
    // 0x2c8b50: 0x1000ffcc  b           . + 4 + (-0x34 << 2)
label_2c8b54:
    if (ctx->pc == 0x2C8B54u) {
        ctx->pc = 0x2C8B54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C8B50u;
        // 0x2c8b54: 0xae000034  sw          $zero, 0x34($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 52), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2C8B58u;
        goto label_2c8b58;
    }
    ctx->pc = 0x2C8B50u;
    {
        const bool branch_taken_0x2c8b50 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C8B54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C8B50u;
        // 0x2c8b54: 0xae000034  sw          $zero, 0x34($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 52), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c8b50) {
            ctx->pc = 0x2C8A84u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2c8a84;
        }
    }
    ctx->pc = 0x2C8B58u;
label_2c8b58:
    // 0x2c8b58: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x2c8b58u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
label_2c8b5c:
    // 0x2c8b5c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x2c8b5cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_2c8b60:
    // 0x2c8b60: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2c8b60u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_2c8b64:
    // 0x2c8b64: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2c8b64u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
label_2c8b68:
    // 0x2c8b68: 0x3e00008  jr          $ra
label_2c8b6c:
    if (ctx->pc == 0x2C8B6Cu) {
        ctx->pc = 0x2C8B6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C8B68u;
        // 0x2c8b6c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2C8B70u;
        goto label_2c8b70;
    }
    ctx->pc = 0x2C8B68u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2C8B6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C8B68u;
        // 0x2c8b6c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2C8B68u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2C8B70u;
label_2c8b70:
    // 0x2c8b70: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
label_2c8b74:
    if (ctx->pc == 0x2C8B74u) {
        ctx->pc = 0x2C8B78u;
        goto label_2c8b78;
    }
    ctx->pc = 0x2C8B70u;
    {
        const bool branch_taken_0x2c8b70 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x2c8b70) {
            ctx->pc = 0x2C8B80u;
            goto label_2c8b80;
        }
    }
    ctx->pc = 0x2C8B78u;
label_2c8b78:
    // 0x2c8b78: 0xac850028  sw          $a1, 0x28($a0)
    ctx->pc = 0x2c8b78u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 40), GPR_U32(ctx, 5));
label_2c8b7c:
    // 0x2c8b7c: 0xac860030  sw          $a2, 0x30($a0)
    ctx->pc = 0x2c8b7cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 48), GPR_U32(ctx, 6));
label_2c8b80:
    // 0x2c8b80: 0x3e00008  jr          $ra
label_2c8b84:
    if (ctx->pc == 0x2C8B84u) {
        ctx->pc = 0x2C8B88u;
        goto label_2c8b88;
    }
    ctx->pc = 0x2C8B80u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2C8B80u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2C8B88u;
label_2c8b88:
    // 0x2c8b88: 0x0  nop
    ctx->pc = 0x2c8b88u;
    // NOP
label_2c8b8c:
    // 0x2c8b8c: 0x0  nop
    ctx->pc = 0x2c8b8cu;
    // NOP
label_2c8b90:
    // 0x2c8b90: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
label_2c8b94:
    if (ctx->pc == 0x2C8B94u) {
        ctx->pc = 0x2C8B98u;
        goto label_2c8b98;
    }
    ctx->pc = 0x2C8B90u;
    {
        const bool branch_taken_0x2c8b90 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x2c8b90) {
            ctx->pc = 0x2C8BA0u;
            goto label_2c8ba0;
        }
    }
    ctx->pc = 0x2C8B98u;
label_2c8b98:
    // 0x2c8b98: 0xac850024  sw          $a1, 0x24($a0)
    ctx->pc = 0x2c8b98u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 36), GPR_U32(ctx, 5));
label_2c8b9c:
    // 0x2c8b9c: 0xac86002c  sw          $a2, 0x2C($a0)
    ctx->pc = 0x2c8b9cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 44), GPR_U32(ctx, 6));
label_2c8ba0:
    // 0x2c8ba0: 0x3e00008  jr          $ra
label_2c8ba4:
    if (ctx->pc == 0x2C8BA4u) {
        ctx->pc = 0x2C8BA8u;
        goto label_2c8ba8;
    }
    ctx->pc = 0x2C8BA0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2C8BA0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2C8BA8u;
label_2c8ba8:
    // 0x2c8ba8: 0x0  nop
    ctx->pc = 0x2c8ba8u;
    // NOP
label_2c8bac:
    // 0x2c8bac: 0x0  nop
    ctx->pc = 0x2c8bacu;
    // NOP
label_2c8bb0:
    // 0x2c8bb0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x2c8bb0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_2c8bb4:
    // 0x2c8bb4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2c8bb4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_2c8bb8:
    // 0x2c8bb8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2c8bb8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
label_2c8bbc:
    // 0x2c8bbc: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x2c8bbcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_2c8bc0:
    // 0x2c8bc0: 0x12000007  beqz        $s0, . + 4 + (0x7 << 2)
label_2c8bc4:
    if (ctx->pc == 0x2C8BC4u) {
        ctx->pc = 0x2C8BC8u;
        goto label_2c8bc8;
    }
    ctx->pc = 0x2C8BC0u;
    {
        const bool branch_taken_0x2c8bc0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x2c8bc0) {
            ctx->pc = 0x2C8BE0u;
            goto label_2c8be0;
        }
    }
    ctx->pc = 0x2C8BC8u;
label_2c8bc8:
    // 0x2c8bc8: 0xc07a154  jal         func_1E8550
label_2c8bcc:
    if (ctx->pc == 0x2C8BCCu) {
        ctx->pc = 0x2C8BCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C8BC8u;
        // 0x2c8bcc: 0x8e040034  lw          $a0, 0x34($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 52)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2C8BD0u;
        goto label_2c8bd0;
    }
    ctx->pc = 0x2C8BC8u;
    SET_GPR_U32(ctx, 31, 0x2C8BD0u);
    ctx->pc = 0x2C8BCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C8BC8u;
    // 0x2c8bcc: 0x8e040034  lw          $a0, 0x34($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 52)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E8550u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E8550u, 0x2C8BC8u, 0x2C8BD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C8BD0u;
label_2c8bd0:
    // 0x2c8bd0: 0xc06de40  jal         func_1B7900
label_2c8bd4:
    if (ctx->pc == 0x2C8BD4u) {
        ctx->pc = 0x2C8BD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C8BD0u;
        // 0x2c8bd4: 0x8e040040  lw          $a0, 0x40($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 64)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2C8BD8u;
        goto label_2c8bd8;
    }
    ctx->pc = 0x2C8BD0u;
    SET_GPR_U32(ctx, 31, 0x2C8BD8u);
    ctx->pc = 0x2C8BD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C8BD0u;
    // 0x2c8bd4: 0x8e040040  lw          $a0, 0x40($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 64)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B7900u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B7900u, 0x2C8BD0u, 0x2C8BD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C8BD8u;
label_2c8bd8:
    // 0x2c8bd8: 0xc06de24  jal         func_1B7890
label_2c8bdc:
    if (ctx->pc == 0x2C8BDCu) {
        ctx->pc = 0x2C8BDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C8BD8u;
        // 0x2c8bdc: 0x8e040040  lw          $a0, 0x40($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 64)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2C8BE0u;
        goto label_2c8be0;
    }
    ctx->pc = 0x2C8BD8u;
    SET_GPR_U32(ctx, 31, 0x2C8BE0u);
    ctx->pc = 0x2C8BDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C8BD8u;
    // 0x2c8bdc: 0x8e040040  lw          $a0, 0x40($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 64)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B7890u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B7890u, 0x2C8BD8u, 0x2C8BE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C8BE0u;
label_2c8be0:
    // 0x2c8be0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2c8be0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_2c8be4:
    // 0x2c8be4: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2c8be4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
label_2c8be8:
    // 0x2c8be8: 0x3e00008  jr          $ra
label_2c8bec:
    if (ctx->pc == 0x2C8BECu) {
        ctx->pc = 0x2C8BECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C8BE8u;
        // 0x2c8bec: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2C8BF0u;
        goto label_2c8bf0;
    }
    ctx->pc = 0x2C8BE8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2C8BECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C8BE8u;
        // 0x2c8bec: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2C8BE8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2C8BF0u;
label_2c8bf0:
    // 0x2c8bf0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2c8bf0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_2c8bf4:
    // 0x2c8bf4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2c8bf4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_2c8bf8:
    // 0x2c8bf8: 0xc0b2308  jal         func_2C8C20
label_2c8bfc:
    if (ctx->pc == 0x2C8BFCu) {
        ctx->pc = 0x2C8BFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C8BF8u;
        // 0x2c8bfc: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2C8C00u;
        goto label_2c8c00;
    }
    ctx->pc = 0x2C8BF8u;
    SET_GPR_U32(ctx, 31, 0x2C8C00u);
    ctx->pc = 0x2C8BFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C8BF8u;
    // 0x2c8bfc: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C8C20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C8C20u, 0x2C8BF8u, 0x2C8C00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C8C00u;
label_2c8c00:
    // 0x2c8c00: 0x14400002  bnez        $v0, . + 4 + (0x2 << 2)
label_2c8c04:
    if (ctx->pc == 0x2C8C04u) {
        ctx->pc = 0x2C8C08u;
        goto label_2c8c08;
    }
    ctx->pc = 0x2C8C00u;
    {
        const bool branch_taken_0x2c8c00 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2c8c00) {
            ctx->pc = 0x2C8C0Cu;
            goto label_2c8c0c;
        }
    }
    ctx->pc = 0x2C8C08u;
label_2c8c08:
    // 0x2c8c08: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x2c8c08u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2c8c0c:
    // 0x2c8c0c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2c8c0cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_2c8c10:
    // 0x2c8c10: 0x3e00008  jr          $ra
label_2c8c14:
    if (ctx->pc == 0x2C8C14u) {
        ctx->pc = 0x2C8C14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C8C10u;
        // 0x2c8c14: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2C8C18u;
        goto label_2c8c18;
    }
    ctx->pc = 0x2C8C10u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2C8C14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C8C10u;
        // 0x2c8c14: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2C8C10u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2C8C18u;
label_2c8c18:
    // 0x2c8c18: 0x0  nop
    ctx->pc = 0x2c8c18u;
    // NOP
label_2c8c1c:
    // 0x2c8c1c: 0x0  nop
    ctx->pc = 0x2c8c1cu;
    // NOP
    ctx->pc = 0x2c8c20u;
}
