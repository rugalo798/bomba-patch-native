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

// Function: sub_002B1DC0
// Address: 0x2b1dc0 - 0x2b23a0
void sub_002B1DC0_0x2b1dc0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002B1DC0_0x2b1dc0");
#endif

    switch (ctx->pc) {
        case 0x2b1dc0u: goto label_2b1dc0;
        case 0x2b1dc4u: goto label_2b1dc4;
        case 0x2b1dc8u: goto label_2b1dc8;
        case 0x2b1dccu: goto label_2b1dcc;
        case 0x2b1dd0u: goto label_2b1dd0;
        case 0x2b1dd4u: goto label_2b1dd4;
        case 0x2b1dd8u: goto label_2b1dd8;
        case 0x2b1ddcu: goto label_2b1ddc;
        case 0x2b1de0u: goto label_2b1de0;
        case 0x2b1de4u: goto label_2b1de4;
        case 0x2b1de8u: goto label_2b1de8;
        case 0x2b1decu: goto label_2b1dec;
        case 0x2b1df0u: goto label_2b1df0;
        case 0x2b1df4u: goto label_2b1df4;
        case 0x2b1df8u: goto label_2b1df8;
        case 0x2b1dfcu: goto label_2b1dfc;
        case 0x2b1e00u: goto label_2b1e00;
        case 0x2b1e04u: goto label_2b1e04;
        case 0x2b1e08u: goto label_2b1e08;
        case 0x2b1e0cu: goto label_2b1e0c;
        case 0x2b1e10u: goto label_2b1e10;
        case 0x2b1e14u: goto label_2b1e14;
        case 0x2b1e18u: goto label_2b1e18;
        case 0x2b1e1cu: goto label_2b1e1c;
        case 0x2b1e20u: goto label_2b1e20;
        case 0x2b1e24u: goto label_2b1e24;
        case 0x2b1e28u: goto label_2b1e28;
        case 0x2b1e2cu: goto label_2b1e2c;
        case 0x2b1e30u: goto label_2b1e30;
        case 0x2b1e34u: goto label_2b1e34;
        case 0x2b1e38u: goto label_2b1e38;
        case 0x2b1e3cu: goto label_2b1e3c;
        case 0x2b1e40u: goto label_2b1e40;
        case 0x2b1e44u: goto label_2b1e44;
        case 0x2b1e48u: goto label_2b1e48;
        case 0x2b1e4cu: goto label_2b1e4c;
        case 0x2b1e50u: goto label_2b1e50;
        case 0x2b1e54u: goto label_2b1e54;
        case 0x2b1e58u: goto label_2b1e58;
        case 0x2b1e5cu: goto label_2b1e5c;
        case 0x2b1e60u: goto label_2b1e60;
        case 0x2b1e64u: goto label_2b1e64;
        case 0x2b1e68u: goto label_2b1e68;
        case 0x2b1e6cu: goto label_2b1e6c;
        case 0x2b1e70u: goto label_2b1e70;
        case 0x2b1e74u: goto label_2b1e74;
        case 0x2b1e78u: goto label_2b1e78;
        case 0x2b1e7cu: goto label_2b1e7c;
        case 0x2b1e80u: goto label_2b1e80;
        case 0x2b1e84u: goto label_2b1e84;
        case 0x2b1e88u: goto label_2b1e88;
        case 0x2b1e8cu: goto label_2b1e8c;
        case 0x2b1e90u: goto label_2b1e90;
        case 0x2b1e94u: goto label_2b1e94;
        case 0x2b1e98u: goto label_2b1e98;
        case 0x2b1e9cu: goto label_2b1e9c;
        case 0x2b1ea0u: goto label_2b1ea0;
        case 0x2b1ea4u: goto label_2b1ea4;
        case 0x2b1ea8u: goto label_2b1ea8;
        case 0x2b1eacu: goto label_2b1eac;
        case 0x2b1eb0u: goto label_2b1eb0;
        case 0x2b1eb4u: goto label_2b1eb4;
        case 0x2b1eb8u: goto label_2b1eb8;
        case 0x2b1ebcu: goto label_2b1ebc;
        case 0x2b1ec0u: goto label_2b1ec0;
        case 0x2b1ec4u: goto label_2b1ec4;
        case 0x2b1ec8u: goto label_2b1ec8;
        case 0x2b1eccu: goto label_2b1ecc;
        case 0x2b1ed0u: goto label_2b1ed0;
        case 0x2b1ed4u: goto label_2b1ed4;
        case 0x2b1ed8u: goto label_2b1ed8;
        case 0x2b1edcu: goto label_2b1edc;
        case 0x2b1ee0u: goto label_2b1ee0;
        case 0x2b1ee4u: goto label_2b1ee4;
        case 0x2b1ee8u: goto label_2b1ee8;
        case 0x2b1eecu: goto label_2b1eec;
        case 0x2b1ef0u: goto label_2b1ef0;
        case 0x2b1ef4u: goto label_2b1ef4;
        case 0x2b1ef8u: goto label_2b1ef8;
        case 0x2b1efcu: goto label_2b1efc;
        case 0x2b1f00u: goto label_2b1f00;
        case 0x2b1f04u: goto label_2b1f04;
        case 0x2b1f08u: goto label_2b1f08;
        case 0x2b1f0cu: goto label_2b1f0c;
        case 0x2b1f10u: goto label_2b1f10;
        case 0x2b1f14u: goto label_2b1f14;
        case 0x2b1f18u: goto label_2b1f18;
        case 0x2b1f1cu: goto label_2b1f1c;
        case 0x2b1f20u: goto label_2b1f20;
        case 0x2b1f24u: goto label_2b1f24;
        case 0x2b1f28u: goto label_2b1f28;
        case 0x2b1f2cu: goto label_2b1f2c;
        case 0x2b1f30u: goto label_2b1f30;
        case 0x2b1f34u: goto label_2b1f34;
        case 0x2b1f38u: goto label_2b1f38;
        case 0x2b1f3cu: goto label_2b1f3c;
        case 0x2b1f40u: goto label_2b1f40;
        case 0x2b1f44u: goto label_2b1f44;
        case 0x2b1f48u: goto label_2b1f48;
        case 0x2b1f4cu: goto label_2b1f4c;
        case 0x2b1f50u: goto label_2b1f50;
        case 0x2b1f54u: goto label_2b1f54;
        case 0x2b1f58u: goto label_2b1f58;
        case 0x2b1f5cu: goto label_2b1f5c;
        case 0x2b1f60u: goto label_2b1f60;
        case 0x2b1f64u: goto label_2b1f64;
        case 0x2b1f68u: goto label_2b1f68;
        case 0x2b1f6cu: goto label_2b1f6c;
        case 0x2b1f70u: goto label_2b1f70;
        case 0x2b1f74u: goto label_2b1f74;
        case 0x2b1f78u: goto label_2b1f78;
        case 0x2b1f7cu: goto label_2b1f7c;
        case 0x2b1f80u: goto label_2b1f80;
        case 0x2b1f84u: goto label_2b1f84;
        case 0x2b1f88u: goto label_2b1f88;
        case 0x2b1f8cu: goto label_2b1f8c;
        case 0x2b1f90u: goto label_2b1f90;
        case 0x2b1f94u: goto label_2b1f94;
        case 0x2b1f98u: goto label_2b1f98;
        case 0x2b1f9cu: goto label_2b1f9c;
        case 0x2b1fa0u: goto label_2b1fa0;
        case 0x2b1fa4u: goto label_2b1fa4;
        case 0x2b1fa8u: goto label_2b1fa8;
        case 0x2b1facu: goto label_2b1fac;
        case 0x2b1fb0u: goto label_2b1fb0;
        case 0x2b1fb4u: goto label_2b1fb4;
        case 0x2b1fb8u: goto label_2b1fb8;
        case 0x2b1fbcu: goto label_2b1fbc;
        case 0x2b1fc0u: goto label_2b1fc0;
        case 0x2b1fc4u: goto label_2b1fc4;
        case 0x2b1fc8u: goto label_2b1fc8;
        case 0x2b1fccu: goto label_2b1fcc;
        case 0x2b1fd0u: goto label_2b1fd0;
        case 0x2b1fd4u: goto label_2b1fd4;
        case 0x2b1fd8u: goto label_2b1fd8;
        case 0x2b1fdcu: goto label_2b1fdc;
        case 0x2b1fe0u: goto label_2b1fe0;
        case 0x2b1fe4u: goto label_2b1fe4;
        case 0x2b1fe8u: goto label_2b1fe8;
        case 0x2b1fecu: goto label_2b1fec;
        case 0x2b1ff0u: goto label_2b1ff0;
        case 0x2b1ff4u: goto label_2b1ff4;
        case 0x2b1ff8u: goto label_2b1ff8;
        case 0x2b1ffcu: goto label_2b1ffc;
        case 0x2b2000u: goto label_2b2000;
        case 0x2b2004u: goto label_2b2004;
        case 0x2b2008u: goto label_2b2008;
        case 0x2b200cu: goto label_2b200c;
        case 0x2b2010u: goto label_2b2010;
        case 0x2b2014u: goto label_2b2014;
        case 0x2b2018u: goto label_2b2018;
        case 0x2b201cu: goto label_2b201c;
        case 0x2b2020u: goto label_2b2020;
        case 0x2b2024u: goto label_2b2024;
        case 0x2b2028u: goto label_2b2028;
        case 0x2b202cu: goto label_2b202c;
        case 0x2b2030u: goto label_2b2030;
        case 0x2b2034u: goto label_2b2034;
        case 0x2b2038u: goto label_2b2038;
        case 0x2b203cu: goto label_2b203c;
        case 0x2b2040u: goto label_2b2040;
        case 0x2b2044u: goto label_2b2044;
        case 0x2b2048u: goto label_2b2048;
        case 0x2b204cu: goto label_2b204c;
        case 0x2b2050u: goto label_2b2050;
        case 0x2b2054u: goto label_2b2054;
        case 0x2b2058u: goto label_2b2058;
        case 0x2b205cu: goto label_2b205c;
        case 0x2b2060u: goto label_2b2060;
        case 0x2b2064u: goto label_2b2064;
        case 0x2b2068u: goto label_2b2068;
        case 0x2b206cu: goto label_2b206c;
        case 0x2b2070u: goto label_2b2070;
        case 0x2b2074u: goto label_2b2074;
        case 0x2b2078u: goto label_2b2078;
        case 0x2b207cu: goto label_2b207c;
        case 0x2b2080u: goto label_2b2080;
        case 0x2b2084u: goto label_2b2084;
        case 0x2b2088u: goto label_2b2088;
        case 0x2b208cu: goto label_2b208c;
        case 0x2b2090u: goto label_2b2090;
        case 0x2b2094u: goto label_2b2094;
        case 0x2b2098u: goto label_2b2098;
        case 0x2b209cu: goto label_2b209c;
        case 0x2b20a0u: goto label_2b20a0;
        case 0x2b20a4u: goto label_2b20a4;
        case 0x2b20a8u: goto label_2b20a8;
        case 0x2b20acu: goto label_2b20ac;
        case 0x2b20b0u: goto label_2b20b0;
        case 0x2b20b4u: goto label_2b20b4;
        case 0x2b20b8u: goto label_2b20b8;
        case 0x2b20bcu: goto label_2b20bc;
        case 0x2b20c0u: goto label_2b20c0;
        case 0x2b20c4u: goto label_2b20c4;
        case 0x2b20c8u: goto label_2b20c8;
        case 0x2b20ccu: goto label_2b20cc;
        case 0x2b20d0u: goto label_2b20d0;
        case 0x2b20d4u: goto label_2b20d4;
        case 0x2b20d8u: goto label_2b20d8;
        case 0x2b20dcu: goto label_2b20dc;
        case 0x2b20e0u: goto label_2b20e0;
        case 0x2b20e4u: goto label_2b20e4;
        case 0x2b20e8u: goto label_2b20e8;
        case 0x2b20ecu: goto label_2b20ec;
        case 0x2b20f0u: goto label_2b20f0;
        case 0x2b20f4u: goto label_2b20f4;
        case 0x2b20f8u: goto label_2b20f8;
        case 0x2b20fcu: goto label_2b20fc;
        case 0x2b2100u: goto label_2b2100;
        case 0x2b2104u: goto label_2b2104;
        case 0x2b2108u: goto label_2b2108;
        case 0x2b210cu: goto label_2b210c;
        case 0x2b2110u: goto label_2b2110;
        case 0x2b2114u: goto label_2b2114;
        case 0x2b2118u: goto label_2b2118;
        case 0x2b211cu: goto label_2b211c;
        case 0x2b2120u: goto label_2b2120;
        case 0x2b2124u: goto label_2b2124;
        case 0x2b2128u: goto label_2b2128;
        case 0x2b212cu: goto label_2b212c;
        case 0x2b2130u: goto label_2b2130;
        case 0x2b2134u: goto label_2b2134;
        case 0x2b2138u: goto label_2b2138;
        case 0x2b213cu: goto label_2b213c;
        case 0x2b2140u: goto label_2b2140;
        case 0x2b2144u: goto label_2b2144;
        case 0x2b2148u: goto label_2b2148;
        case 0x2b214cu: goto label_2b214c;
        case 0x2b2150u: goto label_2b2150;
        case 0x2b2154u: goto label_2b2154;
        case 0x2b2158u: goto label_2b2158;
        case 0x2b215cu: goto label_2b215c;
        case 0x2b2160u: goto label_2b2160;
        case 0x2b2164u: goto label_2b2164;
        case 0x2b2168u: goto label_2b2168;
        case 0x2b216cu: goto label_2b216c;
        case 0x2b2170u: goto label_2b2170;
        case 0x2b2174u: goto label_2b2174;
        case 0x2b2178u: goto label_2b2178;
        case 0x2b217cu: goto label_2b217c;
        case 0x2b2180u: goto label_2b2180;
        case 0x2b2184u: goto label_2b2184;
        case 0x2b2188u: goto label_2b2188;
        case 0x2b218cu: goto label_2b218c;
        case 0x2b2190u: goto label_2b2190;
        case 0x2b2194u: goto label_2b2194;
        case 0x2b2198u: goto label_2b2198;
        case 0x2b219cu: goto label_2b219c;
        case 0x2b21a0u: goto label_2b21a0;
        case 0x2b21a4u: goto label_2b21a4;
        case 0x2b21a8u: goto label_2b21a8;
        case 0x2b21acu: goto label_2b21ac;
        case 0x2b21b0u: goto label_2b21b0;
        case 0x2b21b4u: goto label_2b21b4;
        case 0x2b21b8u: goto label_2b21b8;
        case 0x2b21bcu: goto label_2b21bc;
        case 0x2b21c0u: goto label_2b21c0;
        case 0x2b21c4u: goto label_2b21c4;
        case 0x2b21c8u: goto label_2b21c8;
        case 0x2b21ccu: goto label_2b21cc;
        case 0x2b21d0u: goto label_2b21d0;
        case 0x2b21d4u: goto label_2b21d4;
        case 0x2b21d8u: goto label_2b21d8;
        case 0x2b21dcu: goto label_2b21dc;
        case 0x2b21e0u: goto label_2b21e0;
        case 0x2b21e4u: goto label_2b21e4;
        case 0x2b21e8u: goto label_2b21e8;
        case 0x2b21ecu: goto label_2b21ec;
        case 0x2b21f0u: goto label_2b21f0;
        case 0x2b21f4u: goto label_2b21f4;
        case 0x2b21f8u: goto label_2b21f8;
        case 0x2b21fcu: goto label_2b21fc;
        case 0x2b2200u: goto label_2b2200;
        case 0x2b2204u: goto label_2b2204;
        case 0x2b2208u: goto label_2b2208;
        case 0x2b220cu: goto label_2b220c;
        case 0x2b2210u: goto label_2b2210;
        case 0x2b2214u: goto label_2b2214;
        case 0x2b2218u: goto label_2b2218;
        case 0x2b221cu: goto label_2b221c;
        case 0x2b2220u: goto label_2b2220;
        case 0x2b2224u: goto label_2b2224;
        case 0x2b2228u: goto label_2b2228;
        case 0x2b222cu: goto label_2b222c;
        case 0x2b2230u: goto label_2b2230;
        case 0x2b2234u: goto label_2b2234;
        case 0x2b2238u: goto label_2b2238;
        case 0x2b223cu: goto label_2b223c;
        case 0x2b2240u: goto label_2b2240;
        case 0x2b2244u: goto label_2b2244;
        case 0x2b2248u: goto label_2b2248;
        case 0x2b224cu: goto label_2b224c;
        case 0x2b2250u: goto label_2b2250;
        case 0x2b2254u: goto label_2b2254;
        case 0x2b2258u: goto label_2b2258;
        case 0x2b225cu: goto label_2b225c;
        case 0x2b2260u: goto label_2b2260;
        case 0x2b2264u: goto label_2b2264;
        case 0x2b2268u: goto label_2b2268;
        case 0x2b226cu: goto label_2b226c;
        case 0x2b2270u: goto label_2b2270;
        case 0x2b2274u: goto label_2b2274;
        case 0x2b2278u: goto label_2b2278;
        case 0x2b227cu: goto label_2b227c;
        case 0x2b2280u: goto label_2b2280;
        case 0x2b2284u: goto label_2b2284;
        case 0x2b2288u: goto label_2b2288;
        case 0x2b228cu: goto label_2b228c;
        case 0x2b2290u: goto label_2b2290;
        case 0x2b2294u: goto label_2b2294;
        case 0x2b2298u: goto label_2b2298;
        case 0x2b229cu: goto label_2b229c;
        case 0x2b22a0u: goto label_2b22a0;
        case 0x2b22a4u: goto label_2b22a4;
        case 0x2b22a8u: goto label_2b22a8;
        case 0x2b22acu: goto label_2b22ac;
        case 0x2b22b0u: goto label_2b22b0;
        case 0x2b22b4u: goto label_2b22b4;
        case 0x2b22b8u: goto label_2b22b8;
        case 0x2b22bcu: goto label_2b22bc;
        case 0x2b22c0u: goto label_2b22c0;
        case 0x2b22c4u: goto label_2b22c4;
        case 0x2b22c8u: goto label_2b22c8;
        case 0x2b22ccu: goto label_2b22cc;
        case 0x2b22d0u: goto label_2b22d0;
        case 0x2b22d4u: goto label_2b22d4;
        case 0x2b22d8u: goto label_2b22d8;
        case 0x2b22dcu: goto label_2b22dc;
        case 0x2b22e0u: goto label_2b22e0;
        case 0x2b22e4u: goto label_2b22e4;
        case 0x2b22e8u: goto label_2b22e8;
        case 0x2b22ecu: goto label_2b22ec;
        case 0x2b22f0u: goto label_2b22f0;
        case 0x2b22f4u: goto label_2b22f4;
        case 0x2b22f8u: goto label_2b22f8;
        case 0x2b22fcu: goto label_2b22fc;
        case 0x2b2300u: goto label_2b2300;
        case 0x2b2304u: goto label_2b2304;
        case 0x2b2308u: goto label_2b2308;
        case 0x2b230cu: goto label_2b230c;
        case 0x2b2310u: goto label_2b2310;
        case 0x2b2314u: goto label_2b2314;
        case 0x2b2318u: goto label_2b2318;
        case 0x2b231cu: goto label_2b231c;
        case 0x2b2320u: goto label_2b2320;
        case 0x2b2324u: goto label_2b2324;
        case 0x2b2328u: goto label_2b2328;
        case 0x2b232cu: goto label_2b232c;
        case 0x2b2330u: goto label_2b2330;
        case 0x2b2334u: goto label_2b2334;
        case 0x2b2338u: goto label_2b2338;
        case 0x2b233cu: goto label_2b233c;
        case 0x2b2340u: goto label_2b2340;
        case 0x2b2344u: goto label_2b2344;
        case 0x2b2348u: goto label_2b2348;
        case 0x2b234cu: goto label_2b234c;
        case 0x2b2350u: goto label_2b2350;
        case 0x2b2354u: goto label_2b2354;
        case 0x2b2358u: goto label_2b2358;
        case 0x2b235cu: goto label_2b235c;
        case 0x2b2360u: goto label_2b2360;
        case 0x2b2364u: goto label_2b2364;
        case 0x2b2368u: goto label_2b2368;
        case 0x2b236cu: goto label_2b236c;
        case 0x2b2370u: goto label_2b2370;
        case 0x2b2374u: goto label_2b2374;
        case 0x2b2378u: goto label_2b2378;
        case 0x2b237cu: goto label_2b237c;
        case 0x2b2380u: goto label_2b2380;
        case 0x2b2384u: goto label_2b2384;
        case 0x2b2388u: goto label_2b2388;
        case 0x2b238cu: goto label_2b238c;
        case 0x2b2390u: goto label_2b2390;
        case 0x2b2394u: goto label_2b2394;
        case 0x2b2398u: goto label_2b2398;
        case 0x2b239cu: goto label_2b239c;
        default: break;
    }

    ctx->pc = 0x2b1dc0u;

label_2b1dc0:
    // 0x2b1dc0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x2b1dc0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_2b1dc4:
    // 0x2b1dc4: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x2b1dc4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_2b1dc8:
    // 0x2b1dc8: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x2b1dc8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
label_2b1dcc:
    // 0x2b1dcc: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2b1dccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_2b1dd0:
    // 0x2b1dd0: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2b1dd0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
label_2b1dd4:
    // 0x2b1dd4: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x2b1dd4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_2b1dd8:
    // 0x2b1dd8: 0x12220014  beq         $s1, $v0, . + 4 + (0x14 << 2)
label_2b1ddc:
    if (ctx->pc == 0x2B1DDCu) {
        ctx->pc = 0x2B1DDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B1DD8u;
        // 0x2b1ddc: 0x641000ff  daddiu      $s0, $zero, 0xFF (Delay Slot)
        SET_GPR_S64(ctx, 16, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)255);
        ctx->in_delay_slot = false;
        ctx->pc = 0x2B1DE0u;
        goto label_2b1de0;
    }
    ctx->pc = 0x2B1DD8u;
    {
        const bool branch_taken_0x2b1dd8 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x2B1DDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B1DD8u;
        // 0x2b1ddc: 0x641000ff  daddiu      $s0, $zero, 0xFF (Delay Slot)
        SET_GPR_S64(ctx, 16, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b1dd8) {
            ctx->pc = 0x2B1E2Cu;
            goto label_2b1e2c;
        }
    }
    ctx->pc = 0x2B1DE0u;
label_2b1de0:
    // 0x2b1de0: 0x10a20012  beq         $a1, $v0, . + 4 + (0x12 << 2)
label_2b1de4:
    if (ctx->pc == 0x2B1DE4u) {
        ctx->pc = 0x2B1DE8u;
        goto label_2b1de8;
    }
    ctx->pc = 0x2B1DE0u;
    {
        const bool branch_taken_0x2b1de0 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        if (branch_taken_0x2b1de0) {
            ctx->pc = 0x2B1E2Cu;
            goto label_2b1e2c;
        }
    }
    ctx->pc = 0x2B1DE8u;
label_2b1de8:
    // 0x2b1de8: 0xc2f7504  jal         func_BDD410
label_2b1dec:
    if (ctx->pc == 0x2B1DECu) {
        ctx->pc = 0x2B1DECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B1DE8u;
        // 0x2b1dec: 0xa0202d  daddu       $a0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2B1DF0u;
        goto label_2b1df0;
    }
    ctx->pc = 0x2B1DE8u;
    SET_GPR_U32(ctx, 31, 0x2B1DF0u);
    ctx->pc = 0x2B1DECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B1DE8u;
    // 0x2b1dec: 0xa0202d  daddu       $a0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBDD410u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDD410u, 0x2B1DE8u, 0x2B1DF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B1DF0u;
label_2b1df0:
    // 0x2b1df0: 0x3c0300c7  lui         $v1, 0xC7
    ctx->pc = 0x2b1df0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)199 << 16));
label_2b1df4:
    // 0x2b1df4: 0x3c0500c7  lui         $a1, 0xC7
    ctx->pc = 0x2b1df4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)199 << 16));
label_2b1df8:
    // 0x2b1df8: 0x8c665de8  lw          $a2, 0x5DE8($v1)
    ctx->pc = 0x2b1df8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 24040)));
label_2b1dfc:
    // 0x2b1dfc: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x2b1dfcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2b1e00:
    // 0x2b1e00: 0xc2f7480  jal         func_BDD200
label_2b1e04:
    if (ctx->pc == 0x2B1E04u) {
        ctx->pc = 0x2B1E04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B1E00u;
        // 0x2b1e04: 0x24a55de0  addiu       $a1, $a1, 0x5DE0 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 24032));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2B1E08u;
        goto label_2b1e08;
    }
    ctx->pc = 0x2B1E00u;
    SET_GPR_U32(ctx, 31, 0x2B1E08u);
    ctx->pc = 0x2B1E04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B1E00u;
    // 0x2b1e04: 0x24a55de0  addiu       $a1, $a1, 0x5DE0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 24032));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBDD200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDD200u, 0x2B1E00u, 0x2B1E08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B1E08u;
label_2b1e08:
    // 0x2b1e08: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x2b1e08u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_2b1e0c:
    // 0x2b1e0c: 0x10430007  beq         $v0, $v1, . + 4 + (0x7 << 2)
label_2b1e10:
    if (ctx->pc == 0x2B1E10u) {
        ctx->pc = 0x2B1E14u;
        goto label_2b1e14;
    }
    ctx->pc = 0x2B1E0Cu;
    {
        const bool branch_taken_0x2b1e0c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x2b1e0c) {
            ctx->pc = 0x2B1E2Cu;
            goto label_2b1e2c;
        }
    }
    ctx->pc = 0x2B1E14u;
label_2b1e14:
    // 0x2b1e14: 0x51182b  sltu        $v1, $v0, $s1
    ctx->pc = 0x2b1e14u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 17)) ? 1 : 0);
label_2b1e18:
    // 0x2b1e18: 0x14600004  bnez        $v1, . + 4 + (0x4 << 2)
label_2b1e1c:
    if (ctx->pc == 0x2B1E1Cu) {
        ctx->pc = 0x2B1E20u;
        goto label_2b1e20;
    }
    ctx->pc = 0x2B1E18u;
    {
        const bool branch_taken_0x2b1e18 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x2b1e18) {
            ctx->pc = 0x2B1E2Cu;
            goto label_2b1e2c;
        }
    }
    ctx->pc = 0x2B1E20u;
label_2b1e20:
    // 0x2b1e20: 0xc2f73b4  jal         func_BDCED0
label_2b1e24:
    if (ctx->pc == 0x2B1E24u) {
        ctx->pc = 0x2B1E24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B1E20u;
        // 0x2b1e24: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2B1E28u;
        goto label_2b1e28;
    }
    ctx->pc = 0x2B1E20u;
    SET_GPR_U32(ctx, 31, 0x2B1E28u);
    ctx->pc = 0x2B1E24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B1E20u;
    // 0x2b1e24: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBDCED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDCED0u, 0x2B1E20u, 0x2B1E28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B1E28u;
label_2b1e28:
    // 0x2b1e28: 0x90500001  lbu         $s0, 0x1($v0)
    ctx->pc = 0x2b1e28u;
    SET_GPR_ZE32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 1)));
label_2b1e2c:
    // 0x2b1e2c: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x2b1e2cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2b1e30:
    // 0x2b1e30: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x2b1e30u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_2b1e34:
    // 0x2b1e34: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2b1e34u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_2b1e38:
    // 0x2b1e38: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2b1e38u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
label_2b1e3c:
    // 0x2b1e3c: 0x3e00008  jr          $ra
label_2b1e40:
    if (ctx->pc == 0x2B1E40u) {
        ctx->pc = 0x2B1E40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B1E3Cu;
        // 0x2b1e40: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2B1E44u;
        goto label_2b1e44;
    }
    ctx->pc = 0x2B1E3Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2B1E40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B1E3Cu;
        // 0x2b1e40: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2B1E3Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2B1E44u;
label_2b1e44:
    // 0x2b1e44: 0x0  nop
    ctx->pc = 0x2b1e44u;
    // NOP
label_2b1e48:
    // 0x2b1e48: 0x0  nop
    ctx->pc = 0x2b1e48u;
    // NOP
label_2b1e4c:
    // 0x2b1e4c: 0x0  nop
    ctx->pc = 0x2b1e4cu;
    // NOP
label_2b1e50:
    // 0x2b1e50: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x2b1e50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
label_2b1e54:
    // 0x2b1e54: 0xffbf0080  sd          $ra, 0x80($sp)
    ctx->pc = 0x2b1e54u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 31));
label_2b1e58:
    // 0x2b1e58: 0x7fb70070  sq          $s7, 0x70($sp)
    ctx->pc = 0x2b1e58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 23));
label_2b1e5c:
    // 0x2b1e5c: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x2b1e5cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
label_2b1e60:
    // 0x2b1e60: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x2b1e60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
label_2b1e64:
    // 0x2b1e64: 0x2416ffff  addiu       $s6, $zero, -0x1
    ctx->pc = 0x2b1e64u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_2b1e68:
    // 0x2b1e68: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x2b1e68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
label_2b1e6c:
    // 0x2b1e6c: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x2b1e6cu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_2b1e70:
    // 0x2b1e70: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x2b1e70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
label_2b1e74:
    // 0x2b1e74: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x2b1e74u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_2b1e78:
    // 0x2b1e78: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2b1e78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_2b1e7c:
    // 0x2b1e7c: 0xc2f7510  jal         func_BDD440
label_2b1e80:
    if (ctx->pc == 0x2B1E80u) {
        ctx->pc = 0x2B1E80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B1E7Cu;
        // 0x2b1e80: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2B1E84u;
        goto label_2b1e84;
    }
    ctx->pc = 0x2B1E7Cu;
    SET_GPR_U32(ctx, 31, 0x2B1E84u);
    ctx->pc = 0x2B1E80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B1E7Cu;
    // 0x2b1e80: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBDD440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDD440u, 0x2B1E7Cu, 0x2B1E84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B1E84u;
label_2b1e84:
    // 0x2b1e84: 0xc2f7518  jal         func_BDD460
label_2b1e88:
    if (ctx->pc == 0x2B1E88u) {
        ctx->pc = 0x2B1E88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B1E84u;
        // 0x2b1e88: 0x40a02d  daddu       $s4, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2B1E8Cu;
        goto label_2b1e8c;
    }
    ctx->pc = 0x2B1E84u;
    SET_GPR_U32(ctx, 31, 0x2B1E8Cu);
    ctx->pc = 0x2B1E88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B1E84u;
    // 0x2b1e88: 0x40a02d  daddu       $s4, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBDD460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDD460u, 0x2B1E84u, 0x2B1E8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B1E8Cu;
label_2b1e8c:
    // 0x2b1e8c: 0x40b82d  daddu       $s7, $v0, $zero
    ctx->pc = 0x2b1e8cu;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2b1e90:
    // 0x2b1e90: 0x2c0102d  daddu       $v0, $s6, $zero
    ctx->pc = 0x2b1e90u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_2b1e94:
    // 0x2b1e94: 0x12a20042  beq         $s5, $v0, . + 4 + (0x42 << 2)
label_2b1e98:
    if (ctx->pc == 0x2B1E98u) {
        ctx->pc = 0x2B1E9Cu;
        goto label_2b1e9c;
    }
    ctx->pc = 0x2B1E94u;
    {
        const bool branch_taken_0x2b1e94 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 2));
        if (branch_taken_0x2b1e94) {
            ctx->pc = 0x2B1FA0u;
            goto label_2b1fa0;
        }
    }
    ctx->pc = 0x2B1E9Cu;
label_2b1e9c:
    // 0x2b1e9c: 0x12b70040  beq         $s5, $s7, . + 4 + (0x40 << 2)
label_2b1ea0:
    if (ctx->pc == 0x2B1EA0u) {
        ctx->pc = 0x2B1EA4u;
        goto label_2b1ea4;
    }
    ctx->pc = 0x2B1E9Cu;
    {
        const bool branch_taken_0x2b1e9c = (GPR_U64(ctx, 21) == GPR_U64(ctx, 23));
        if (branch_taken_0x2b1e9c) {
            ctx->pc = 0x2B1FA0u;
            goto label_2b1fa0;
        }
    }
    ctx->pc = 0x2B1EA4u;
label_2b1ea4:
    // 0x2b1ea4: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2b1ea4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_2b1ea8:
    // 0x2b1ea8: 0xc2f7414  jal         func_BDD050
label_2b1eac:
    if (ctx->pc == 0x2B1EACu) {
        ctx->pc = 0x2B1EACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B1EA8u;
        // 0x2b1eac: 0x2a0982d  daddu       $s3, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2B1EB0u;
        goto label_2b1eb0;
    }
    ctx->pc = 0x2B1EA8u;
    SET_GPR_U32(ctx, 31, 0x2B1EB0u);
    ctx->pc = 0x2B1EACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B1EA8u;
    // 0x2b1eac: 0x2a0982d  daddu       $s3, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBDD050u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDD050u, 0x2B1EA8u, 0x2B1EB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B1EB0u;
label_2b1eb0:
    // 0x2b1eb0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2b1eb0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2b1eb4:
    // 0x2b1eb4: 0x2c0102d  daddu       $v0, $s6, $zero
    ctx->pc = 0x2b1eb4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_2b1eb8:
    // 0x2b1eb8: 0x12020039  beq         $s0, $v0, . + 4 + (0x39 << 2)
label_2b1ebc:
    if (ctx->pc == 0x2B1EBCu) {
        ctx->pc = 0x2B1EC0u;
        goto label_2b1ec0;
    }
    ctx->pc = 0x2B1EB8u;
    {
        const bool branch_taken_0x2b1eb8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        if (branch_taken_0x2b1eb8) {
            ctx->pc = 0x2B1FA0u;
            goto label_2b1fa0;
        }
    }
    ctx->pc = 0x2B1EC0u;
label_2b1ec0:
    // 0x2b1ec0: 0xc2f73c0  jal         func_BDCF00
label_2b1ec4:
    if (ctx->pc == 0x2B1EC4u) {
        ctx->pc = 0x2B1EC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B1EC0u;
        // 0x2b1ec4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2B1EC8u;
        goto label_2b1ec8;
    }
    ctx->pc = 0x2B1EC0u;
    SET_GPR_U32(ctx, 31, 0x2B1EC8u);
    ctx->pc = 0x2B1EC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B1EC0u;
    // 0x2b1ec4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBDCF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDCF00u, 0x2B1EC0u, 0x2B1EC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B1EC8u;
label_2b1ec8:
    // 0x2b1ec8: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x2b1ec8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_2b1ecc:
    // 0x2b1ecc: 0x3c0600be  lui         $a2, 0xBE
    ctx->pc = 0x2b1eccu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)190 << 16));
label_2b1ed0:
    // 0x2b1ed0: 0x21143  sra         $v0, $v0, 5
    ctx->pc = 0x2b1ed0u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 5));
label_2b1ed4:
    // 0x2b1ed4: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2b1ed4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_2b1ed8:
    // 0x2b1ed8: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x2b1ed8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_2b1edc:
    // 0x2b1edc: 0x30510001  andi        $s1, $v0, 0x1
    ctx->pc = 0x2b1edcu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
label_2b1ee0:
    // 0x2b1ee0: 0xc2f7358  jal         func_BDCD60
label_2b1ee4:
    if (ctx->pc == 0x2B1EE4u) {
        ctx->pc = 0x2B1EE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B1EE0u;
        // 0x2b1ee4: 0x24c6c690  addiu       $a2, $a2, -0x3970 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294952592));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2B1EE8u;
        goto label_2b1ee8;
    }
    ctx->pc = 0x2B1EE0u;
    SET_GPR_U32(ctx, 31, 0x2B1EE8u);
    ctx->pc = 0x2B1EE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B1EE0u;
    // 0x2b1ee4: 0x24c6c690  addiu       $a2, $a2, -0x3970 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294952592));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBDCD60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDCD60u, 0x2B1EE0u, 0x2B1EE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B1EE8u;
label_2b1ee8:
    // 0x2b1ee8: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x2b1ee8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2b1eec:
    // 0x2b1eec: 0x214102b  sltu        $v0, $s0, $s4
    ctx->pc = 0x2b1eecu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 20)) ? 1 : 0);
label_2b1ef0:
    // 0x2b1ef0: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
label_2b1ef4:
    if (ctx->pc == 0x2B1EF4u) {
        ctx->pc = 0x2B1EF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B1EF0u;
        // 0x2b1ef4: 0x200a82d  daddu       $s5, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2B1EF8u;
        goto label_2b1ef8;
    }
    ctx->pc = 0x2B1EF0u;
    {
        const bool branch_taken_0x2b1ef0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2B1EF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B1EF0u;
        // 0x2b1ef4: 0x200a82d  daddu       $s5, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b1ef0) {
            ctx->pc = 0x2B1F14u;
            goto label_2b1f14;
        }
    }
    ctx->pc = 0x2B1EF8u;
label_2b1ef8:
    // 0x2b1ef8: 0x12b40028  beq         $s5, $s4, . + 4 + (0x28 << 2)
label_2b1efc:
    if (ctx->pc == 0x2B1EFCu) {
        ctx->pc = 0x2B1F00u;
        goto label_2b1f00;
    }
    ctx->pc = 0x2B1EF8u;
    {
        const bool branch_taken_0x2b1ef8 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 20));
        if (branch_taken_0x2b1ef8) {
            ctx->pc = 0x2B1F9Cu;
            goto label_2b1f9c;
        }
    }
    ctx->pc = 0x2B1F00u;
label_2b1f00:
    // 0x2b1f00: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x2b1f00u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_2b1f04:
    // 0x2b1f04: 0x16820026  bne         $s4, $v0, . + 4 + (0x26 << 2)
label_2b1f08:
    if (ctx->pc == 0x2B1F08u) {
        ctx->pc = 0x2B1F0Cu;
        goto label_2b1f0c;
    }
    ctx->pc = 0x2B1F04u;
    {
        const bool branch_taken_0x2b1f04 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 2));
        if (branch_taken_0x2b1f04) {
            ctx->pc = 0x2B1FA0u;
            goto label_2b1fa0;
        }
    }
    ctx->pc = 0x2B1F0Cu;
label_2b1f0c:
    // 0x2b1f0c: 0x10000024  b           . + 4 + (0x24 << 2)
label_2b1f10:
    if (ctx->pc == 0x2B1F10u) {
        ctx->pc = 0x2B1F10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B1F0Cu;
        // 0x2b1f10: 0x2e0b02d  daddu       $s6, $s7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2B1F14u;
        goto label_2b1f14;
    }
    ctx->pc = 0x2B1F0Cu;
    {
        const bool branch_taken_0x2b1f0c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B1F10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B1F0Cu;
        // 0x2b1f10: 0x2e0b02d  daddu       $s6, $s7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b1f0c) {
            ctx->pc = 0x2B1FA0u;
            goto label_2b1fa0;
        }
    }
    ctx->pc = 0x2B1F14u;
label_2b1f14:
    // 0x2b1f14: 0x323100ff  andi        $s1, $s1, 0xFF
    ctx->pc = 0x2b1f14u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
label_2b1f18:
    // 0x2b1f18: 0xc2f73c4  jal         func_BDCF10
label_2b1f1c:
    if (ctx->pc == 0x2B1F1Cu) {
        ctx->pc = 0x2B1F1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B1F18u;
        // 0x2b1f1c: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2B1F20u;
        goto label_2b1f20;
    }
    ctx->pc = 0x2B1F18u;
    SET_GPR_U32(ctx, 31, 0x2B1F20u);
    ctx->pc = 0x2B1F1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B1F18u;
    // 0x2b1f1c: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBDCF10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDCF10u, 0x2B1F18u, 0x2B1F20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B1F20u;
label_2b1f20:
    // 0x2b1f20: 0xc2f73c0  jal         func_BDCF00
label_2b1f24:
    if (ctx->pc == 0x2B1F24u) {
        ctx->pc = 0x2B1F24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B1F20u;
        // 0x2b1f24: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2B1F28u;
        goto label_2b1f28;
    }
    ctx->pc = 0x2B1F20u;
    SET_GPR_U32(ctx, 31, 0x2B1F28u);
    ctx->pc = 0x2B1F24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B1F20u;
    // 0x2b1f24: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBDCF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDCF00u, 0x2B1F20u, 0x2B1F28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B1F28u;
label_2b1f28:
    // 0x2b1f28: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x2b1f28u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_2b1f2c:
    // 0x2b1f2c: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x2b1f2cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
label_2b1f30:
    // 0x2b1f30: 0x10620011  beq         $v1, $v0, . + 4 + (0x11 << 2)
label_2b1f34:
    if (ctx->pc == 0x2B1F34u) {
        ctx->pc = 0x2B1F38u;
        goto label_2b1f38;
    }
    ctx->pc = 0x2B1F30u;
    {
        const bool branch_taken_0x2b1f30 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2b1f30) {
            ctx->pc = 0x2B1F78u;
            goto label_2b1f78;
        }
    }
    ctx->pc = 0x2B1F38u;
label_2b1f38:
    // 0x2b1f38: 0x31143  sra         $v0, $v1, 5
    ctx->pc = 0x2b1f38u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 3), 5));
label_2b1f3c:
    // 0x2b1f3c: 0x30500001  andi        $s0, $v0, 0x1
    ctx->pc = 0x2b1f3cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
label_2b1f40:
    // 0x2b1f40: 0x1230000d  beq         $s1, $s0, . + 4 + (0xD << 2)
label_2b1f44:
    if (ctx->pc == 0x2B1F44u) {
        ctx->pc = 0x2B1F48u;
        goto label_2b1f48;
    }
    ctx->pc = 0x2B1F40u;
    {
        const bool branch_taken_0x2b1f40 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 16));
        if (branch_taken_0x2b1f40) {
            ctx->pc = 0x2B1F78u;
            goto label_2b1f78;
        }
    }
    ctx->pc = 0x2B1F48u;
label_2b1f48:
    // 0x2b1f48: 0xc2f7414  jal         func_BDD050
label_2b1f4c:
    if (ctx->pc == 0x2B1F4Cu) {
        ctx->pc = 0x2B1F4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B1F48u;
        // 0x2b1f4c: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2B1F50u;
        goto label_2b1f50;
    }
    ctx->pc = 0x2B1F48u;
    SET_GPR_U32(ctx, 31, 0x2B1F50u);
    ctx->pc = 0x2B1F4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B1F48u;
    // 0x2b1f4c: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBDD050u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDD050u, 0x2B1F48u, 0x2B1F50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B1F50u;
label_2b1f50:
    // 0x2b1f50: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x2b1f50u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_2b1f54:
    // 0x2b1f54: 0x50430012  beql        $v0, $v1, . + 4 + (0x12 << 2)
label_2b1f58:
    if (ctx->pc == 0x2B1F58u) {
        ctx->pc = 0x2B1F58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B1F54u;
        // 0x2b1f58: 0x2e0b02d  daddu       $s6, $s7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2B1F5Cu;
        goto label_2b1f5c;
    }
    ctx->pc = 0x2B1F54u;
    {
        const bool branch_taken_0x2b1f54 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x2b1f54) {
            ctx->pc = 0x2B1F58u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2B1F54u;
            // 0x2b1f58: 0x2e0b02d  daddu       $s6, $s7, $zero (Delay Slot)
            SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2B1FA0u;
            goto label_2b1fa0;
        }
    }
    ctx->pc = 0x2B1F5Cu;
label_2b1f5c:
    // 0x2b1f5c: 0x52082b  sltu        $at, $v0, $s2
    ctx->pc = 0x2b1f5cu;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 18)) ? 1 : 0);
label_2b1f60:
    // 0x2b1f60: 0x5020000f  beql        $at, $zero, . + 4 + (0xF << 2)
label_2b1f64:
    if (ctx->pc == 0x2B1F64u) {
        ctx->pc = 0x2B1F64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B1F60u;
        // 0x2b1f64: 0x240b02d  daddu       $s6, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2B1F68u;
        goto label_2b1f68;
    }
    ctx->pc = 0x2B1F60u;
    {
        const bool branch_taken_0x2b1f60 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2b1f60) {
            ctx->pc = 0x2B1F64u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2B1F60u;
            // 0x2b1f64: 0x240b02d  daddu       $s6, $s2, $zero (Delay Slot)
            SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2B1FA0u;
            goto label_2b1fa0;
        }
    }
    ctx->pc = 0x2B1F68u;
label_2b1f68:
    // 0x2b1f68: 0x12300003  beq         $s1, $s0, . + 4 + (0x3 << 2)
label_2b1f6c:
    if (ctx->pc == 0x2B1F6Cu) {
        ctx->pc = 0x2B1F70u;
        goto label_2b1f70;
    }
    ctx->pc = 0x2B1F68u;
    {
        const bool branch_taken_0x2b1f68 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 16));
        if (branch_taken_0x2b1f68) {
            ctx->pc = 0x2B1F78u;
            goto label_2b1f78;
        }
    }
    ctx->pc = 0x2B1F70u;
label_2b1f70:
    // 0x2b1f70: 0x1000000b  b           . + 4 + (0xB << 2)
label_2b1f74:
    if (ctx->pc == 0x2B1F74u) {
        ctx->pc = 0x2B1F74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B1F70u;
        // 0x2b1f74: 0x260b02d  daddu       $s6, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2B1F78u;
        goto label_2b1f78;
    }
    ctx->pc = 0x2B1F70u;
    {
        const bool branch_taken_0x2b1f70 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B1F74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B1F70u;
        // 0x2b1f74: 0x260b02d  daddu       $s6, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b1f70) {
            ctx->pc = 0x2B1FA0u;
            goto label_2b1fa0;
        }
    }
    ctx->pc = 0x2B1F78u;
label_2b1f78:
    // 0x2b1f78: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2b1f78u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_2b1f7c:
    // 0x2b1f7c: 0xc2f7504  jal         func_BDD410
label_2b1f80:
    if (ctx->pc == 0x2B1F80u) {
        ctx->pc = 0x2B1F80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B1F7Cu;
        // 0x2b1f80: 0x2a0982d  daddu       $s3, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2B1F84u;
        goto label_2b1f84;
    }
    ctx->pc = 0x2B1F7Cu;
    SET_GPR_U32(ctx, 31, 0x2B1F84u);
    ctx->pc = 0x2B1F80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B1F7Cu;
    // 0x2b1f80: 0x2a0982d  daddu       $s3, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBDD410u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDD410u, 0x2B1F7Cu, 0x2B1F84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B1F84u;
label_2b1f84:
    // 0x2b1f84: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x2b1f84u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2b1f88:
    // 0x2b1f88: 0x2b4102b  sltu        $v0, $s5, $s4
    ctx->pc = 0x2b1f88u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 21) < (uint64_t)GPR_U64(ctx, 20)) ? 1 : 0);
label_2b1f8c:
    // 0x2b1f8c: 0x1440ffe2  bnez        $v0, . + 4 + (-0x1E << 2)
label_2b1f90:
    if (ctx->pc == 0x2B1F90u) {
        ctx->pc = 0x2B1F94u;
        goto label_2b1f94;
    }
    ctx->pc = 0x2B1F8Cu;
    {
        const bool branch_taken_0x2b1f8c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2b1f8c) {
            ctx->pc = 0x2B1F18u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2b1f18;
        }
    }
    ctx->pc = 0x2B1F94u;
label_2b1f94:
    // 0x2b1f94: 0x1000ffd8  b           . + 4 + (-0x28 << 2)
label_2b1f98:
    if (ctx->pc == 0x2B1F98u) {
        ctx->pc = 0x2B1F9Cu;
        goto label_2b1f9c;
    }
    ctx->pc = 0x2B1F94u;
    {
        const bool branch_taken_0x2b1f94 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2b1f94) {
            ctx->pc = 0x2B1EF8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2b1ef8;
        }
    }
    ctx->pc = 0x2B1F9Cu;
label_2b1f9c:
    // 0x2b1f9c: 0x2e0b02d  daddu       $s6, $s7, $zero
    ctx->pc = 0x2b1f9cu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
label_2b1fa0:
    // 0x2b1fa0: 0x2c0102d  daddu       $v0, $s6, $zero
    ctx->pc = 0x2b1fa0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_2b1fa4:
    // 0x2b1fa4: 0xdfbf0080  ld          $ra, 0x80($sp)
    ctx->pc = 0x2b1fa4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 128)));
label_2b1fa8:
    // 0x2b1fa8: 0x7bb70070  lq          $s7, 0x70($sp)
    ctx->pc = 0x2b1fa8u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_2b1fac:
    // 0x2b1fac: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x2b1facu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_2b1fb0:
    // 0x2b1fb0: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x2b1fb0u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_2b1fb4:
    // 0x2b1fb4: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x2b1fb4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_2b1fb8:
    // 0x2b1fb8: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x2b1fb8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_2b1fbc:
    // 0x2b1fbc: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x2b1fbcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_2b1fc0:
    // 0x2b1fc0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2b1fc0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_2b1fc4:
    // 0x2b1fc4: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2b1fc4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
label_2b1fc8:
    // 0x2b1fc8: 0x3e00008  jr          $ra
label_2b1fcc:
    if (ctx->pc == 0x2B1FCCu) {
        ctx->pc = 0x2B1FCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B1FC8u;
        // 0x2b1fcc: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2B1FD0u;
        goto label_2b1fd0;
    }
    ctx->pc = 0x2B1FC8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2B1FCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B1FC8u;
        // 0x2b1fcc: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2B1FC8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2B1FD0u;
label_2b1fd0:
    // 0x2b1fd0: 0x3c05002b  lui         $a1, 0x2B
    ctx->pc = 0x2b1fd0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)43 << 16));
label_2b1fd4:
    // 0x2b1fd4: 0x80ac7fc  j           func_2B1FF0
label_2b1fd8:
    if (ctx->pc == 0x2B1FD8u) {
        ctx->pc = 0x2B1FD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B1FD4u;
        // 0x2b1fd8: 0x24a5be10  addiu       $a1, $a1, -0x41F0 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294950416));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2B1FDCu;
        goto label_2b1fdc;
    }
    ctx->pc = 0x2B1FD4u;
    ctx->pc = 0x2B1FD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B1FD4u;
    // 0x2b1fd8: 0x24a5be10  addiu       $a1, $a1, -0x41F0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294950416));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2B1FF0u;
    goto label_2b1ff0;
    ctx->pc = 0x2B1FDCu;
label_2b1fdc:
    // 0x2b1fdc: 0x0  nop
    ctx->pc = 0x2b1fdcu;
    // NOP
label_2b1fe0:
    // 0x2b1fe0: 0x3c05002b  lui         $a1, 0x2B
    ctx->pc = 0x2b1fe0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)43 << 16));
label_2b1fe4:
    // 0x2b1fe4: 0x80ac7fc  j           func_2B1FF0
label_2b1fe8:
    if (ctx->pc == 0x2B1FE8u) {
        ctx->pc = 0x2B1FE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B1FE4u;
        // 0x2b1fe8: 0x24a5bea0  addiu       $a1, $a1, -0x4160 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294950560));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2B1FECu;
        goto label_2b1fec;
    }
    ctx->pc = 0x2B1FE4u;
    ctx->pc = 0x2B1FE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B1FE4u;
    // 0x2b1fe8: 0x24a5bea0  addiu       $a1, $a1, -0x4160 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294950560));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2B1FF0u;
    goto label_2b1ff0;
    ctx->pc = 0x2B1FECu;
label_2b1fec:
    // 0x2b1fec: 0x0  nop
    ctx->pc = 0x2b1fecu;
    // NOP
label_2b1ff0:
    // 0x2b1ff0: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x2b1ff0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
label_2b1ff4:
    // 0x2b1ff4: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x2b1ff4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2b1ff8:
    // 0x2b1ff8: 0xffbf0090  sd          $ra, 0x90($sp)
    ctx->pc = 0x2b1ff8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 31));
label_2b1ffc:
    // 0x2b1ffc: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x2b1ffcu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2b2000:
    // 0x2b2000: 0x7fbe0080  sq          $fp, 0x80($sp)
    ctx->pc = 0x2b2000u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 30));
label_2b2004:
    // 0x2b2004: 0x7fb70070  sq          $s7, 0x70($sp)
    ctx->pc = 0x2b2004u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 23));
label_2b2008:
    // 0x2b2008: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x2b2008u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
label_2b200c:
    // 0x2b200c: 0x24170005  addiu       $s7, $zero, 0x5
    ctx->pc = 0x2b200cu;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_2b2010:
    // 0x2b2010: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x2b2010u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
label_2b2014:
    // 0x2b2014: 0xa0b02d  daddu       $s6, $a1, $zero
    ctx->pc = 0x2b2014u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_2b2018:
    // 0x2b2018: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x2b2018u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
label_2b201c:
    // 0x2b201c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x2b201cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2b2020:
    // 0x2b2020: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x2b2020u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
label_2b2024:
    // 0x2b2024: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x2b2024u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_2b2028:
    // 0x2b2028: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x2b2028u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_2b202c:
    // 0x2b202c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2b202cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_2b2030:
    // 0x2b2030: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2b2030u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2b2034:
    // 0x2b2034: 0x2c0f809  jalr        $s6
label_2b2038:
    if (ctx->pc == 0x2B2038u) {
        ctx->pc = 0x2B2038u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B2034u;
        // 0x2b2038: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2B203Cu;
        goto label_2b203c;
    }
    ctx->pc = 0x2B2034u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 22);
        SET_GPR_U32(ctx, 31, 0x2B203Cu);
        ctx->pc = 0x2B2038u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B2034u;
        // 0x2b2038: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2B2034u, 0x2B203Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2B203Cu;
label_2b203c:
    // 0x2b203c: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x2b203cu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2b2040:
    // 0x2b2040: 0x27a300a8  addiu       $v1, $sp, 0xA8
    ctx->pc = 0x2b2040u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 168));
label_2b2044:
    // 0x2b2044: 0x2a0a02d  daddu       $s4, $s5, $zero
    ctx->pc = 0x2b2044u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_2b2048:
    // 0x2b2048: 0x2a0882d  daddu       $s1, $s5, $zero
    ctx->pc = 0x2b2048u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_2b204c:
    // 0x2b204c: 0x10600008  beqz        $v1, . + 4 + (0x8 << 2)
label_2b2050:
    if (ctx->pc == 0x2B2050u) {
        ctx->pc = 0x2B2050u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B204Cu;
        // 0x2b2050: 0x24020008  addiu       $v0, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2B2054u;
        goto label_2b2054;
    }
    ctx->pc = 0x2B204Cu;
    {
        const bool branch_taken_0x2b204c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B2050u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B204Cu;
        // 0x2b2050: 0x24020008  addiu       $v0, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b204c) {
            ctx->pc = 0x2B2070u;
            goto label_2b2070;
        }
    }
    ctx->pc = 0x2B2054u;
label_2b2054:
    // 0x2b2054: 0xa0600000  sb          $zero, 0x0($v1)
    ctx->pc = 0x2b2054u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 0));
label_2b2058:
    // 0x2b2058: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x2b2058u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_2b205c:
    // 0x2b205c: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x2b205cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
label_2b2060:
    // 0x2b2060: 0x0  nop
    ctx->pc = 0x2b2060u;
    // NOP
label_2b2064:
    // 0x2b2064: 0x0  nop
    ctx->pc = 0x2b2064u;
    // NOP
label_2b2068:
    // 0x2b2068: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
label_2b206c:
    if (ctx->pc == 0x2B206Cu) {
        ctx->pc = 0x2B2070u;
        goto label_2b2070;
    }
    ctx->pc = 0x2B2068u;
    {
        const bool branch_taken_0x2b2068 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2b2068) {
            ctx->pc = 0x2B2054u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2b2054;
        }
    }
    ctx->pc = 0x2B2070u;
label_2b2070:
    // 0x2b2070: 0x27a300a0  addiu       $v1, $sp, 0xA0
    ctx->pc = 0x2b2070u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
label_2b2074:
    // 0x2b2074: 0x10600008  beqz        $v1, . + 4 + (0x8 << 2)
label_2b2078:
    if (ctx->pc == 0x2B2078u) {
        ctx->pc = 0x2B2078u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B2074u;
        // 0x2b2078: 0x24020008  addiu       $v0, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2B207Cu;
        goto label_2b207c;
    }
    ctx->pc = 0x2B2074u;
    {
        const bool branch_taken_0x2b2074 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B2078u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B2074u;
        // 0x2b2078: 0x24020008  addiu       $v0, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b2074) {
            ctx->pc = 0x2B2098u;
            goto label_2b2098;
        }
    }
    ctx->pc = 0x2B207Cu;
label_2b207c:
    // 0x2b207c: 0xa0600000  sb          $zero, 0x0($v1)
    ctx->pc = 0x2b207cu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 0));
label_2b2080:
    // 0x2b2080: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x2b2080u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_2b2084:
    // 0x2b2084: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x2b2084u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
label_2b2088:
    // 0x2b2088: 0x0  nop
    ctx->pc = 0x2b2088u;
    // NOP
label_2b208c:
    // 0x2b208c: 0x0  nop
    ctx->pc = 0x2b208cu;
    // NOP
label_2b2090:
    // 0x2b2090: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
label_2b2094:
    if (ctx->pc == 0x2B2094u) {
        ctx->pc = 0x2B2098u;
        goto label_2b2098;
    }
    ctx->pc = 0x2B2090u;
    {
        const bool branch_taken_0x2b2090 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2b2090) {
            ctx->pc = 0x2B207Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2b207c;
        }
    }
    ctx->pc = 0x2B2098u;
label_2b2098:
    // 0x2b2098: 0xc2f7524  jal         func_BDD490
label_2b209c:
    if (ctx->pc == 0x2B209Cu) {
        ctx->pc = 0x2B20A0u;
        goto label_2b20a0;
    }
    ctx->pc = 0x2B2098u;
    SET_GPR_U32(ctx, 31, 0x2B20A0u);
    ctx->pc = 0xBDD490u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDD490u, 0x2B2098u, 0x2B20A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B20A0u;
label_2b20a0:
    // 0x2b20a0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2b20a0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2b20a4:
    // 0x2b20a4: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x2b20a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_2b20a8:
    // 0x2b20a8: 0x1242008a  beq         $s2, $v0, . + 4 + (0x8A << 2)
label_2b20ac:
    if (ctx->pc == 0x2B20ACu) {
        ctx->pc = 0x2B20B0u;
        goto label_2b20b0;
    }
    ctx->pc = 0x2B20A8u;
    {
        const bool branch_taken_0x2b20a8 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 2));
        if (branch_taken_0x2b20a8) {
            ctx->pc = 0x2B22D4u;
            goto label_2b22d4;
        }
    }
    ctx->pc = 0x2B20B0u;
label_2b20b0:
    // 0x2b20b0: 0xc2f7254  jal         func_BDC950
label_2b20b4:
    if (ctx->pc == 0x2B20B4u) {
        ctx->pc = 0x2B20B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B20B0u;
        // 0x2b20b4: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2B20B8u;
        goto label_2b20b8;
    }
    ctx->pc = 0x2B20B0u;
    SET_GPR_U32(ctx, 31, 0x2B20B8u);
    ctx->pc = 0x2B20B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B20B0u;
    // 0x2b20b4: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBDC950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDC950u, 0x2B20B0u, 0x2B20B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B20B8u;
label_2b20b8:
    // 0x2b20b8: 0x10400086  beqz        $v0, . + 4 + (0x86 << 2)
label_2b20bc:
    if (ctx->pc == 0x2B20BCu) {
        ctx->pc = 0x2B20C0u;
        goto label_2b20c0;
    }
    ctx->pc = 0x2B20B8u;
    {
        const bool branch_taken_0x2b20b8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2b20b8) {
            ctx->pc = 0x2B22D4u;
            goto label_2b22d4;
        }
    }
    ctx->pc = 0x2B20C0u;
label_2b20c0:
    // 0x2b20c0: 0xc2f7504  jal         func_BDD410
label_2b20c4:
    if (ctx->pc == 0x2B20C4u) {
        ctx->pc = 0x2B20C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B20C0u;
        // 0x2b20c4: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2B20C8u;
        goto label_2b20c8;
    }
    ctx->pc = 0x2B20C0u;
    SET_GPR_U32(ctx, 31, 0x2B20C8u);
    ctx->pc = 0x2B20C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B20C0u;
    // 0x2b20c4: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBDD410u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDD410u, 0x2B20C0u, 0x2B20C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B20C8u;
label_2b20c8:
    // 0x2b20c8: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x2b20c8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2b20cc:
    // 0x2b20cc: 0x212102b  sltu        $v0, $s0, $s2
    ctx->pc = 0x2b20ccu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 18)) ? 1 : 0);
label_2b20d0:
    // 0x2b20d0: 0x54400019  bnel        $v0, $zero, . + 4 + (0x19 << 2)
label_2b20d4:
    if (ctx->pc == 0x2B20D4u) {
        ctx->pc = 0x2B20D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B20D0u;
        // 0x2b20d4: 0x27be00a4  addiu       $fp, $sp, 0xA4 (Delay Slot)
        SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 29), 164));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2B20D8u;
        goto label_2b20d8;
    }
    ctx->pc = 0x2B20D0u;
    {
        const bool branch_taken_0x2b20d0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2b20d0) {
            ctx->pc = 0x2B20D4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2B20D0u;
            // 0x2b20d4: 0x27be00a4  addiu       $fp, $sp, 0xA4 (Delay Slot)
            SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 29), 164));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2B2138u;
            goto label_2b2138;
        }
    }
    ctx->pc = 0x2B20D8u;
label_2b20d8:
    // 0x2b20d8: 0x8fa600a8  lw          $a2, 0xA8($sp)
    ctx->pc = 0x2b20d8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 168)));
label_2b20dc:
    // 0x2b20dc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2b20dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2b20e0:
    // 0x2b20e0: 0x8fa500a0  lw          $a1, 0xA0($sp)
    ctx->pc = 0x2b20e0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 160)));
label_2b20e4:
    // 0x2b20e4: 0x8fa400ac  lw          $a0, 0xAC($sp)
    ctx->pc = 0x2b20e4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 172)));
label_2b20e8:
    // 0x2b20e8: 0x8fa300a4  lw          $v1, 0xA4($sp)
    ctx->pc = 0x2b20e8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 164)));
label_2b20ec:
    // 0x2b20ec: 0xc52821  addu        $a1, $a2, $a1
    ctx->pc = 0x2b20ecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 5)));
label_2b20f0:
    // 0x2b20f0: 0x852021  addu        $a0, $a0, $a1
    ctx->pc = 0x2b20f0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
label_2b20f4:
    // 0x2b20f4: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x2b20f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_2b20f8:
    // 0x2b20f8: 0x14620002  bne         $v1, $v0, . + 4 + (0x2 << 2)
label_2b20fc:
    if (ctx->pc == 0x2B20FCu) {
        ctx->pc = 0x2B2100u;
        goto label_2b2100;
    }
    ctx->pc = 0x2B20F8u;
    {
        const bool branch_taken_0x2b20f8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x2b20f8) {
            ctx->pc = 0x2B2104u;
            goto label_2b2104;
        }
    }
    ctx->pc = 0x2B2100u;
label_2b2100:
    // 0x2b2100: 0x24170003  addiu       $s7, $zero, 0x3
    ctx->pc = 0x2b2100u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_2b2104:
    // 0x2b2104: 0x12b40072  beq         $s5, $s4, . + 4 + (0x72 << 2)
label_2b2108:
    if (ctx->pc == 0x2B2108u) {
        ctx->pc = 0x2B210Cu;
        goto label_2b210c;
    }
    ctx->pc = 0x2B2104u;
    {
        const bool branch_taken_0x2b2104 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 20));
        if (branch_taken_0x2b2104) {
            ctx->pc = 0x2B22D0u;
            goto label_2b22d0;
        }
    }
    ctx->pc = 0x2B210Cu;
label_2b210c:
    // 0x2b210c: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x2b210cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_2b2110:
    // 0x2b2110: 0x52a20070  beql        $s5, $v0, . + 4 + (0x70 << 2)
label_2b2114:
    if (ctx->pc == 0x2B2114u) {
        ctx->pc = 0x2B2114u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B2110u;
        // 0x2b2114: 0x40b82d  daddu       $s7, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2B2118u;
        goto label_2b2118;
    }
    ctx->pc = 0x2B2110u;
    {
        const bool branch_taken_0x2b2110 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 2));
        if (branch_taken_0x2b2110) {
            ctx->pc = 0x2B2114u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2B2110u;
            // 0x2b2114: 0x40b82d  daddu       $s7, $v0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2B22D4u;
            goto label_2b22d4;
        }
    }
    ctx->pc = 0x2B2118u;
label_2b2118:
    // 0x2b2118: 0x52b1006e  beql        $s5, $s1, . + 4 + (0x6E << 2)
label_2b211c:
    if (ctx->pc == 0x2B211Cu) {
        ctx->pc = 0x2B211Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B2118u;
        // 0x2b211c: 0x24170001  addiu       $s7, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2B2120u;
        goto label_2b2120;
    }
    ctx->pc = 0x2B2118u;
    {
        const bool branch_taken_0x2b2118 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 17));
        if (branch_taken_0x2b2118) {
            ctx->pc = 0x2B211Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2B2118u;
            // 0x2b211c: 0x24170001  addiu       $s7, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2B22D4u;
            goto label_2b22d4;
        }
    }
    ctx->pc = 0x2B2120u;
label_2b2120:
    // 0x2b2120: 0x1291006c  beq         $s4, $s1, . + 4 + (0x6C << 2)
label_2b2124:
    if (ctx->pc == 0x2B2124u) {
        ctx->pc = 0x2B2128u;
        goto label_2b2128;
    }
    ctx->pc = 0x2B2120u;
    {
        const bool branch_taken_0x2b2120 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 17));
        if (branch_taken_0x2b2120) {
            ctx->pc = 0x2B22D4u;
            goto label_2b22d4;
        }
    }
    ctx->pc = 0x2B2128u;
label_2b2128:
    // 0x2b2128: 0x1682006a  bne         $s4, $v0, . + 4 + (0x6A << 2)
label_2b212c:
    if (ctx->pc == 0x2B212Cu) {
        ctx->pc = 0x2B2130u;
        goto label_2b2130;
    }
    ctx->pc = 0x2B2128u;
    {
        const bool branch_taken_0x2b2128 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 2));
        if (branch_taken_0x2b2128) {
            ctx->pc = 0x2B22D4u;
            goto label_2b22d4;
        }
    }
    ctx->pc = 0x2B2130u;
label_2b2130:
    // 0x2b2130: 0x10000068  b           . + 4 + (0x68 << 2)
label_2b2134:
    if (ctx->pc == 0x2B2134u) {
        ctx->pc = 0x2B2134u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B2130u;
        // 0x2b2134: 0xb82d  daddu       $s7, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2B2138u;
        goto label_2b2138;
    }
    ctx->pc = 0x2B2130u;
    {
        const bool branch_taken_0x2b2130 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B2134u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B2130u;
        // 0x2b2134: 0xb82d  daddu       $s7, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b2130) {
            ctx->pc = 0x2B22D4u;
            goto label_2b22d4;
        }
    }
    ctx->pc = 0x2B2138u;
label_2b2138:
    // 0x2b2138: 0x3c0600be  lui         $a2, 0xBE
    ctx->pc = 0x2b2138u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)190 << 16));
label_2b213c:
    // 0x2b213c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2b213cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2b2140:
    // 0x2b2140: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x2b2140u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_2b2144:
    // 0x2b2144: 0xc2f7358  jal         func_BDCD60
label_2b2148:
    if (ctx->pc == 0x2B2148u) {
        ctx->pc = 0x2B2148u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B2144u;
        // 0x2b2148: 0x24c6c950  addiu       $a2, $a2, -0x36B0 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294953296));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2B214Cu;
        goto label_2b214c;
    }
    ctx->pc = 0x2B2144u;
    SET_GPR_U32(ctx, 31, 0x2B214Cu);
    ctx->pc = 0x2B2148u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B2144u;
    // 0x2b2148: 0x24c6c950  addiu       $a2, $a2, -0x36B0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294953296));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBDCD60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDCD60u, 0x2B2144u, 0x2B214Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B214Cu;
label_2b214c:
    // 0x2b214c: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x2b214cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2b2150:
    // 0x2b2150: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x2b2150u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_2b2154:
    // 0x2b2154: 0x1262005f  beq         $s3, $v0, . + 4 + (0x5F << 2)
label_2b2158:
    if (ctx->pc == 0x2B2158u) {
        ctx->pc = 0x2B215Cu;
        goto label_2b215c;
    }
    ctx->pc = 0x2B2154u;
    {
        const bool branch_taken_0x2b2154 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 2));
        if (branch_taken_0x2b2154) {
            ctx->pc = 0x2B22D4u;
            goto label_2b22d4;
        }
    }
    ctx->pc = 0x2B215Cu;
label_2b215c:
    // 0x2b215c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x2b215cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_2b2160:
    // 0x2b2160: 0xc2f73c4  jal         func_BDCF10
label_2b2164:
    if (ctx->pc == 0x2B2164u) {
        ctx->pc = 0x2B2164u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B2160u;
        // 0x2b2164: 0x260802d  daddu       $s0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2B2168u;
        goto label_2b2168;
    }
    ctx->pc = 0x2B2160u;
    SET_GPR_U32(ctx, 31, 0x2B2168u);
    ctx->pc = 0x2B2164u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B2160u;
    // 0x2b2164: 0x260802d  daddu       $s0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBDCF10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDCF10u, 0x2B2160u, 0x2B2168u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B2168u;
label_2b2168:
    // 0x2b2168: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x2b2168u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_2b216c:
    // 0x2b216c: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x2b216cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2b2170:
    // 0x2b2170: 0x10450044  beq         $v0, $a1, . + 4 + (0x44 << 2)
label_2b2174:
    if (ctx->pc == 0x2B2174u) {
        ctx->pc = 0x2B2178u;
        goto label_2b2178;
    }
    ctx->pc = 0x2B2170u;
    {
        const bool branch_taken_0x2b2170 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 5));
        if (branch_taken_0x2b2170) {
            ctx->pc = 0x2B2284u;
            goto label_2b2284;
        }
    }
    ctx->pc = 0x2B2178u;
label_2b2178:
    // 0x2b2178: 0xc2f74cc  jal         func_BDD330
label_2b217c:
    if (ctx->pc == 0x2B217Cu) {
        ctx->pc = 0x2B217Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B2178u;
        // 0x2b217c: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2B2180u;
        goto label_2b2180;
    }
    ctx->pc = 0x2B2178u;
    SET_GPR_U32(ctx, 31, 0x2B2180u);
    ctx->pc = 0x2B217Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B2178u;
    // 0x2b217c: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBDD330u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDD330u, 0x2B2178u, 0x2B2180u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B2180u;
label_2b2180:
    // 0x2b2180: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2b2180u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2b2184:
    // 0x2b2184: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x2b2184u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_2b2188:
    // 0x2b2188: 0x1602003e  bne         $s0, $v0, . + 4 + (0x3E << 2)
label_2b218c:
    if (ctx->pc == 0x2B218Cu) {
        ctx->pc = 0x2B2190u;
        goto label_2b2190;
    }
    ctx->pc = 0x2B2188u;
    {
        const bool branch_taken_0x2b2188 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        if (branch_taken_0x2b2188) {
            ctx->pc = 0x2B2284u;
            goto label_2b2284;
        }
    }
    ctx->pc = 0x2B2190u;
label_2b2190:
    // 0x2b2190: 0xc2f7524  jal         func_BDD490
label_2b2194:
    if (ctx->pc == 0x2B2194u) {
        ctx->pc = 0x2B2198u;
        goto label_2b2198;
    }
    ctx->pc = 0x2B2190u;
    SET_GPR_U32(ctx, 31, 0x2B2198u);
    ctx->pc = 0xBDD490u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDD490u, 0x2B2190u, 0x2B2198u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B2198u;
label_2b2198:
    // 0x2b2198: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2b2198u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2b219c:
    // 0x2b219c: 0xc2f73c4  jal         func_BDCF10
label_2b21a0:
    if (ctx->pc == 0x2B21A0u) {
        ctx->pc = 0x2B21A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B219Cu;
        // 0x2b21a0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2B21A4u;
        goto label_2b21a4;
    }
    ctx->pc = 0x2B219Cu;
    SET_GPR_U32(ctx, 31, 0x2B21A4u);
    ctx->pc = 0x2B21A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B219Cu;
    // 0x2b21a0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBDCF10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDCF10u, 0x2B219Cu, 0x2B21A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B21A4u;
label_2b21a4:
    // 0x2b21a4: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x2b21a4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_2b21a8:
    // 0x2b21a8: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x2b21a8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2b21ac:
    // 0x2b21ac: 0x14450004  bne         $v0, $a1, . + 4 + (0x4 << 2)
label_2b21b0:
    if (ctx->pc == 0x2B21B0u) {
        ctx->pc = 0x2B21B4u;
        goto label_2b21b4;
    }
    ctx->pc = 0x2B21ACu;
    {
        const bool branch_taken_0x2b21ac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 5));
        if (branch_taken_0x2b21ac) {
            ctx->pc = 0x2B21C0u;
            goto label_2b21c0;
        }
    }
    ctx->pc = 0x2B21B4u;
label_2b21b4:
    // 0x2b21b4: 0x10000034  b           . + 4 + (0x34 << 2)
label_2b21b8:
    if (ctx->pc == 0x2B21B8u) {
        ctx->pc = 0x2B21B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B21B4u;
        // 0x2b21b8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2B21BCu;
        goto label_2b21bc;
    }
    ctx->pc = 0x2B21B4u;
    {
        const bool branch_taken_0x2b21b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B21B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B21B4u;
        // 0x2b21b8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b21b4) {
            ctx->pc = 0x2B2288u;
            goto label_2b2288;
        }
    }
    ctx->pc = 0x2B21BCu;
label_2b21bc:
    // 0x2b21bc: 0x0  nop
    ctx->pc = 0x2b21bcu;
    // NOP
label_2b21c0:
    // 0x2b21c0: 0xc2f74e4  jal         func_BDD390
label_2b21c4:
    if (ctx->pc == 0x2B21C4u) {
        ctx->pc = 0x2B21C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B21C0u;
        // 0x2b21c4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2B21C8u;
        goto label_2b21c8;
    }
    ctx->pc = 0x2B21C0u;
    SET_GPR_U32(ctx, 31, 0x2B21C8u);
    ctx->pc = 0x2B21C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B21C0u;
    // 0x2b21c4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBDD390u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDD390u, 0x2B21C0u, 0x2B21C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B21C8u;
label_2b21c8:
    // 0x2b21c8: 0x1000002e  b           . + 4 + (0x2E << 2)
label_2b21cc:
    if (ctx->pc == 0x2B21CCu) {
        ctx->pc = 0x2B21CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B21C8u;
        // 0x2b21cc: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2B21D0u;
        goto label_2b21d0;
    }
    ctx->pc = 0x2B21C8u;
    {
        const bool branch_taken_0x2b21c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B21CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B21C8u;
        // 0x2b21cc: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b21c8) {
            ctx->pc = 0x2B2284u;
            goto label_2b2284;
        }
    }
    ctx->pc = 0x2B21D0u;
label_2b21d0:
    // 0x2b21d0: 0x322200ff  andi        $v0, $s1, 0xFF
    ctx->pc = 0x2b21d0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
label_2b21d4:
    // 0x2b21d4: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x2b21d4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
label_2b21d8:
    // 0x2b21d8: 0x305100ff  andi        $s1, $v0, 0xFF
    ctx->pc = 0x2b21d8u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_2b21dc:
    // 0x2b21dc: 0x0  nop
    ctx->pc = 0x2b21dcu;
    // NOP
label_2b21e0:
    // 0x2b21e0: 0x320300ff  andi        $v1, $s0, 0xFF
    ctx->pc = 0x2b21e0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
label_2b21e4:
    // 0x2b21e4: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x2b21e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_2b21e8:
    // 0x2b21e8: 0x1062000f  beq         $v1, $v0, . + 4 + (0xF << 2)
label_2b21ec:
    if (ctx->pc == 0x2B21ECu) {
        ctx->pc = 0x2B21F0u;
        goto label_2b21f0;
    }
    ctx->pc = 0x2B21E8u;
    {
        const bool branch_taken_0x2b21e8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2b21e8) {
            ctx->pc = 0x2B2228u;
            goto label_2b2228;
        }
    }
    ctx->pc = 0x2B21F0u;
label_2b21f0:
    // 0x2b21f0: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x2b21f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_2b21f4:
    // 0x2b21f4: 0x1062000c  beq         $v1, $v0, . + 4 + (0xC << 2)
label_2b21f8:
    if (ctx->pc == 0x2B21F8u) {
        ctx->pc = 0x2B21FCu;
        goto label_2b21fc;
    }
    ctx->pc = 0x2B21F4u;
    {
        const bool branch_taken_0x2b21f4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2b21f4) {
            ctx->pc = 0x2B2228u;
            goto label_2b2228;
        }
    }
    ctx->pc = 0x2B21FCu;
label_2b21fc:
    // 0x2b21fc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2b21fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2b2200:
    // 0x2b2200: 0x10620001  beq         $v1, $v0, . + 4 + (0x1 << 2)
label_2b2204:
    if (ctx->pc == 0x2B2204u) {
        ctx->pc = 0x2B2208u;
        goto label_2b2208;
    }
    ctx->pc = 0x2B2200u;
    {
        const bool branch_taken_0x2b2200 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2b2200) {
            ctx->pc = 0x2B2208u;
            goto label_2b2208;
        }
    }
    ctx->pc = 0x2B2208u;
label_2b2208:
    // 0x2b2208: 0x322200ff  andi        $v0, $s1, 0xFF
    ctx->pc = 0x2b2208u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
label_2b220c:
    // 0x2b220c: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x2b220cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_2b2210:
    // 0x2b2210: 0x5d1821  addu        $v1, $v0, $sp
    ctx->pc = 0x2b2210u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
label_2b2214:
    // 0x2b2214: 0x8c6200a8  lw          $v0, 0xA8($v1)
    ctx->pc = 0x2b2214u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 168)));
label_2b2218:
    // 0x2b2218: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x2b2218u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_2b221c:
    // 0x2b221c: 0x10000008  b           . + 4 + (0x8 << 2)
label_2b2220:
    if (ctx->pc == 0x2B2220u) {
        ctx->pc = 0x2B2220u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B221Cu;
        // 0x2b2220: 0xac6200a8  sw          $v0, 0xA8($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 168), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2B2224u;
        goto label_2b2224;
    }
    ctx->pc = 0x2B221Cu;
    {
        const bool branch_taken_0x2b221c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B2220u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B221Cu;
        // 0x2b2220: 0xac6200a8  sw          $v0, 0xA8($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 168), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b221c) {
            ctx->pc = 0x2B2240u;
            goto label_2b2240;
        }
    }
    ctx->pc = 0x2B2224u;
label_2b2224:
    // 0x2b2224: 0x0  nop
    ctx->pc = 0x2b2224u;
    // NOP
label_2b2228:
    // 0x2b2228: 0x322200ff  andi        $v0, $s1, 0xFF
    ctx->pc = 0x2b2228u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
label_2b222c:
    // 0x2b222c: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x2b222cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_2b2230:
    // 0x2b2230: 0x5d1821  addu        $v1, $v0, $sp
    ctx->pc = 0x2b2230u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
label_2b2234:
    // 0x2b2234: 0x8c6200a0  lw          $v0, 0xA0($v1)
    ctx->pc = 0x2b2234u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 160)));
label_2b2238:
    // 0x2b2238: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x2b2238u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_2b223c:
    // 0x2b223c: 0xac6200a0  sw          $v0, 0xA0($v1)
    ctx->pc = 0x2b223cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 160), GPR_U32(ctx, 2));
label_2b2240:
    // 0x2b2240: 0x27a200ac  addiu       $v0, $sp, 0xAC
    ctx->pc = 0x2b2240u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 172));
label_2b2244:
    // 0x2b2244: 0x8fa400a8  lw          $a0, 0xA8($sp)
    ctx->pc = 0x2b2244u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 168)));
label_2b2248:
    // 0x2b2248: 0x280882d  daddu       $s1, $s4, $zero
    ctx->pc = 0x2b2248u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_2b224c:
    // 0x2b224c: 0x8c450000  lw          $a1, 0x0($v0)
    ctx->pc = 0x2b224cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_2b2250:
    // 0x2b2250: 0x8fa600a0  lw          $a2, 0xA0($sp)
    ctx->pc = 0x2b2250u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 160)));
label_2b2254:
    // 0x2b2254: 0x8fc70000  lw          $a3, 0x0($fp)
    ctx->pc = 0x2b2254u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
label_2b2258:
    // 0x2b2258: 0x2c0f809  jalr        $s6
label_2b225c:
    if (ctx->pc == 0x2B225Cu) {
        ctx->pc = 0x2B225Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B2258u;
        // 0x2b225c: 0x2a0a02d  daddu       $s4, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2B2260u;
        goto label_2b2260;
    }
    ctx->pc = 0x2B2258u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 22);
        SET_GPR_U32(ctx, 31, 0x2B2260u);
        ctx->pc = 0x2B225Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B2258u;
        // 0x2b225c: 0x2a0a02d  daddu       $s4, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2B2258u, 0x2B2260u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2B2260u;
label_2b2260:
    // 0x2b2260: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x2b2260u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_2b2264:
    // 0x2b2264: 0xc2f7504  jal         func_BDD410
label_2b2268:
    if (ctx->pc == 0x2B2268u) {
        ctx->pc = 0x2B2268u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B2264u;
        // 0x2b2268: 0x40a82d  daddu       $s5, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2B226Cu;
        goto label_2b226c;
    }
    ctx->pc = 0x2B2264u;
    SET_GPR_U32(ctx, 31, 0x2B226Cu);
    ctx->pc = 0x2B2268u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B2264u;
    // 0x2b2268: 0x40a82d  daddu       $s5, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBDD410u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDD410u, 0x2B2264u, 0x2B226Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B226Cu;
label_2b226c:
    // 0x2b226c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2b226cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2b2270:
    // 0x2b2270: 0x212102b  sltu        $v0, $s0, $s2
    ctx->pc = 0x2b2270u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 18)) ? 1 : 0);
label_2b2274:
    // 0x2b2274: 0x1440ffb0  bnez        $v0, . + 4 + (-0x50 << 2)
label_2b2278:
    if (ctx->pc == 0x2B2278u) {
        ctx->pc = 0x2B227Cu;
        goto label_2b227c;
    }
    ctx->pc = 0x2B2274u;
    {
        const bool branch_taken_0x2b2274 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2b2274) {
            ctx->pc = 0x2B2138u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2b2138;
        }
    }
    ctx->pc = 0x2B227Cu;
label_2b227c:
    // 0x2b227c: 0x1000ff97  b           . + 4 + (-0x69 << 2)
label_2b2280:
    if (ctx->pc == 0x2B2280u) {
        ctx->pc = 0x2B2280u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B227Cu;
        // 0x2b2280: 0x8fa600a8  lw          $a2, 0xA8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 168)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2B2284u;
        goto label_2b2284;
    }
    ctx->pc = 0x2B227Cu;
    {
        const bool branch_taken_0x2b227c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B2280u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B227Cu;
        // 0x2b2280: 0x8fa600a8  lw          $a2, 0xA8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 168)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b227c) {
            ctx->pc = 0x2B20DCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2b20dc;
        }
    }
    ctx->pc = 0x2B2284u;
label_2b2284:
    // 0x2b2284: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2b2284u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2b2288:
    // 0x2b2288: 0xc2f73b4  jal         func_BDCED0
label_2b228c:
    if (ctx->pc == 0x2B228Cu) {
        ctx->pc = 0x2B2290u;
        goto label_2b2290;
    }
    ctx->pc = 0x2B2288u;
    SET_GPR_U32(ctx, 31, 0x2B2290u);
    ctx->pc = 0xBDCED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDCED0u, 0x2B2288u, 0x2B2290u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B2290u;
label_2b2290:
    // 0x2b2290: 0xc2f8a80  jal         func_BE2A00
label_2b2294:
    if (ctx->pc == 0x2B2294u) {
        ctx->pc = 0x2B2294u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B2290u;
        // 0x2b2294: 0x90440001  lbu         $a0, 0x1($v0) (Delay Slot)
        SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 1)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2B2298u;
        goto label_2b2298;
    }
    ctx->pc = 0x2B2290u;
    SET_GPR_U32(ctx, 31, 0x2B2298u);
    ctx->pc = 0x2B2294u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B2290u;
    // 0x2b2294: 0x90440001  lbu         $a0, 0x1($v0) (Delay Slot)
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBE2A00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBE2A00u, 0x2B2290u, 0x2B2298u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B2298u;
label_2b2298:
    // 0x2b2298: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x2b2298u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_2b229c:
    // 0x2b229c: 0xc2f73c0  jal         func_BDCF00
label_2b22a0:
    if (ctx->pc == 0x2B22A0u) {
        ctx->pc = 0x2B22A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B229Cu;
        // 0x2b22a0: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2B22A4u;
        goto label_2b22a4;
    }
    ctx->pc = 0x2B229Cu;
    SET_GPR_U32(ctx, 31, 0x2B22A4u);
    ctx->pc = 0x2B22A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B229Cu;
    // 0x2b22a0: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBDCF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDCF00u, 0x2B229Cu, 0x2B22A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B22A4u;
label_2b22a4:
    // 0x2b22a4: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x2b22a4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_2b22a8:
    // 0x2b22a8: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x2b22a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_2b22ac:
    // 0x2b22ac: 0x21143  sra         $v0, $v0, 5
    ctx->pc = 0x2b22acu;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 5));
label_2b22b0:
    // 0x2b22b0: 0xc2f73c4  jal         func_BDCF10
label_2b22b4:
    if (ctx->pc == 0x2B22B4u) {
        ctx->pc = 0x2B22B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B22B0u;
        // 0x2b22b4: 0x30510001  andi        $s1, $v0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        ctx->pc = 0x2B22B8u;
        goto label_2b22b8;
    }
    ctx->pc = 0x2B22B0u;
    SET_GPR_U32(ctx, 31, 0x2B22B8u);
    ctx->pc = 0x2B22B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B22B0u;
    // 0x2b22b4: 0x30510001  andi        $s1, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    ctx->in_delay_slot = false;
    ctx->pc = 0xBDCF10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDCF10u, 0x2B22B0u, 0x2B22B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B22B8u;
label_2b22b8:
    // 0x2b22b8: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x2b22b8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_2b22bc:
    // 0x2b22bc: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x2b22bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_2b22c0:
    // 0x2b22c0: 0x1462ffc7  bne         $v1, $v0, . + 4 + (-0x39 << 2)
label_2b22c4:
    if (ctx->pc == 0x2B22C4u) {
        ctx->pc = 0x2B22C8u;
        goto label_2b22c8;
    }
    ctx->pc = 0x2B22C0u;
    {
        const bool branch_taken_0x2b22c0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x2b22c0) {
            ctx->pc = 0x2B21E0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2b21e0;
        }
    }
    ctx->pc = 0x2B22C8u;
label_2b22c8:
    // 0x2b22c8: 0x1000ffc1  b           . + 4 + (-0x3F << 2)
label_2b22cc:
    if (ctx->pc == 0x2B22CCu) {
        ctx->pc = 0x2B22D0u;
        goto label_2b22d0;
    }
    ctx->pc = 0x2B22C8u;
    {
        const bool branch_taken_0x2b22c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2b22c8) {
            ctx->pc = 0x2B21D0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2b21d0;
        }
    }
    ctx->pc = 0x2B22D0u;
label_2b22d0:
    // 0x2b22d0: 0x24170004  addiu       $s7, $zero, 0x4
    ctx->pc = 0x2b22d0u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_2b22d4:
    // 0x2b22d4: 0x2e0102d  daddu       $v0, $s7, $zero
    ctx->pc = 0x2b22d4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
label_2b22d8:
    // 0x2b22d8: 0xdfbf0090  ld          $ra, 0x90($sp)
    ctx->pc = 0x2b22d8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 144)));
label_2b22dc:
    // 0x2b22dc: 0x7bbe0080  lq          $fp, 0x80($sp)
    ctx->pc = 0x2b22dcu;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_2b22e0:
    // 0x2b22e0: 0x7bb70070  lq          $s7, 0x70($sp)
    ctx->pc = 0x2b22e0u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_2b22e4:
    // 0x2b22e4: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x2b22e4u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_2b22e8:
    // 0x2b22e8: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x2b22e8u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_2b22ec:
    // 0x2b22ec: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x2b22ecu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_2b22f0:
    // 0x2b22f0: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x2b22f0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_2b22f4:
    // 0x2b22f4: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x2b22f4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_2b22f8:
    // 0x2b22f8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2b22f8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_2b22fc:
    // 0x2b22fc: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2b22fcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
label_2b2300:
    // 0x2b2300: 0x3e00008  jr          $ra
label_2b2304:
    if (ctx->pc == 0x2B2304u) {
        ctx->pc = 0x2B2304u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B2300u;
        // 0x2b2304: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2B2308u;
        goto label_2b2308;
    }
    ctx->pc = 0x2B2300u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2B2304u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B2300u;
        // 0x2b2304: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2B2300u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2B2308u;
label_2b2308:
    // 0x2b2308: 0x0  nop
    ctx->pc = 0x2b2308u;
    // NOP
label_2b230c:
    // 0x2b230c: 0x0  nop
    ctx->pc = 0x2b230cu;
    // NOP
label_2b2310:
    // 0x2b2310: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x2b2310u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_2b2314:
    // 0x2b2314: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x2b2314u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
label_2b2318:
    // 0x2b2318: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x2b2318u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_2b231c:
    // 0x2b231c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2b231cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_2b2320:
    // 0x2b2320: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2b2320u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
label_2b2324:
    // 0x2b2324: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x2b2324u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_2b2328:
    // 0x2b2328: 0x12000014  beqz        $s0, . + 4 + (0x14 << 2)
label_2b232c:
    if (ctx->pc == 0x2B232Cu) {
        ctx->pc = 0x2B232Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B2328u;
        // 0x2b232c: 0xc0902d  daddu       $s2, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2B2330u;
        goto label_2b2330;
    }
    ctx->pc = 0x2B2328u;
    {
        const bool branch_taken_0x2b2328 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B232Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B2328u;
        // 0x2b232c: 0xc0902d  daddu       $s2, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b2328) {
            ctx->pc = 0x2B237Cu;
            goto label_2b237c;
        }
    }
    ctx->pc = 0x2B2330u;
label_2b2330:
    // 0x2b2330: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x2b2330u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
label_2b2334:
    // 0x2b2334: 0xa385a011  sb          $a1, -0x5FEF($gp)
    ctx->pc = 0x2b2334u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294942737), (uint8_t)GPR_U32(ctx, 5));
label_2b2338:
    // 0x2b2338: 0xa382a013  sb          $v0, -0x5FED($gp)
    ctx->pc = 0x2b2338u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294942739), (uint8_t)GPR_U32(ctx, 2));
label_2b233c:
    // 0x2b233c: 0xc2f7524  jal         func_BDD490
label_2b2340:
    if (ctx->pc == 0x2B2340u) {
        ctx->pc = 0x2B2340u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B233Cu;
        // 0x2b2340: 0xa380a012  sb          $zero, -0x5FEE($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 4294942738), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2B2344u;
        goto label_2b2344;
    }
    ctx->pc = 0x2B233Cu;
    SET_GPR_U32(ctx, 31, 0x2B2344u);
    ctx->pc = 0x2B2340u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B233Cu;
    // 0x2b2340: 0xa380a012  sb          $zero, -0x5FEE($gp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294942738), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBDD490u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDD490u, 0x2B233Cu, 0x2B2344u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B2344u;
label_2b2344:
    // 0x2b2344: 0xc2f7510  jal         func_BDD440
label_2b2348:
    if (ctx->pc == 0x2B2348u) {
        ctx->pc = 0x2B2348u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B2344u;
        // 0x2b2348: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2B234Cu;
        goto label_2b234c;
    }
    ctx->pc = 0x2B2344u;
    SET_GPR_U32(ctx, 31, 0x2B234Cu);
    ctx->pc = 0x2B2348u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B2344u;
    // 0x2b2348: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBDD440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDD440u, 0x2B2344u, 0x2B234Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B234Cu;
label_2b234c:
    // 0x2b234c: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x2b234cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2b2350:
    // 0x2b2350: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2b2350u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_2b2354:
    // 0x2b2354: 0x3c02003c  lui         $v0, 0x3C
    ctx->pc = 0x2b2354u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)60 << 16));
label_2b2358:
    // 0x2b2358: 0x8c46b140  lw          $a2, -0x4EC0($v0)
    ctx->pc = 0x2b2358u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294947136)));
label_2b235c:
    // 0x2b235c: 0xc2f7308  jal         func_BDCC20
label_2b2360:
    if (ctx->pc == 0x2B2360u) {
        ctx->pc = 0x2B2360u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B235Cu;
        // 0x2b2360: 0x240382d  daddu       $a3, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2B2364u;
        goto label_2b2364;
    }
    ctx->pc = 0x2B235Cu;
    SET_GPR_U32(ctx, 31, 0x2B2364u);
    ctx->pc = 0x2B2360u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B235Cu;
    // 0x2b2360: 0x240382d  daddu       $a3, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBDCC20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDCC20u, 0x2B235Cu, 0x2B2364u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B2364u;
label_2b2364:
    // 0x2b2364: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x2b2364u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2b2368:
    // 0x2b2368: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x2b2368u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_2b236c:
    // 0x2b236c: 0x10a30003  beq         $a1, $v1, . + 4 + (0x3 << 2)
label_2b2370:
    if (ctx->pc == 0x2B2370u) {
        ctx->pc = 0x2B2374u;
        goto label_2b2374;
    }
    ctx->pc = 0x2B236Cu;
    {
        const bool branch_taken_0x2b236c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 3));
        if (branch_taken_0x2b236c) {
            ctx->pc = 0x2B237Cu;
            goto label_2b237c;
        }
    }
    ctx->pc = 0x2B2374u;
label_2b2374:
    // 0x2b2374: 0xc0ac8e8  jal         func_2B23A0
label_2b2378:
    if (ctx->pc == 0x2B2378u) {
        ctx->pc = 0x2B2378u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B2374u;
        // 0x2b2378: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2B237Cu;
        goto label_2b237c;
    }
    ctx->pc = 0x2B2374u;
    SET_GPR_U32(ctx, 31, 0x2B237Cu);
    ctx->pc = 0x2B2378u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B2374u;
    // 0x2b2378: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2B23A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B23A0u, 0x2B2374u, 0x2B237Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B237Cu;
label_2b237c:
    // 0x2b237c: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x2b237cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
label_2b2380:
    // 0x2b2380: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x2b2380u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_2b2384:
    // 0x2b2384: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2b2384u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_2b2388:
    // 0x2b2388: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2b2388u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
label_2b238c:
    // 0x2b238c: 0x3e00008  jr          $ra
label_2b2390:
    if (ctx->pc == 0x2B2390u) {
        ctx->pc = 0x2B2390u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B238Cu;
        // 0x2b2390: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2B2394u;
        goto label_2b2394;
    }
    ctx->pc = 0x2B238Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2B2390u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B238Cu;
        // 0x2b2390: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2B238Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2B2394u;
label_2b2394:
    // 0x2b2394: 0x0  nop
    ctx->pc = 0x2b2394u;
    // NOP
label_2b2398:
    // 0x2b2398: 0x0  nop
    ctx->pc = 0x2b2398u;
    // NOP
label_2b239c:
    // 0x2b239c: 0x0  nop
    ctx->pc = 0x2b239cu;
    // NOP
    ctx->pc = 0x2b23a0u;
}
