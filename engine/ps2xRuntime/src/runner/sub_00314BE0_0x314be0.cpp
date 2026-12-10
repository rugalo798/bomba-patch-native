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

// Function: sub_00314BE0
// Address: 0x314be0 - 0x315810
void sub_00314BE0_0x314be0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00314BE0_0x314be0");
#endif

    switch (ctx->pc) {
        case 0x314be0u: goto label_314be0;
        case 0x314be4u: goto label_314be4;
        case 0x314be8u: goto label_314be8;
        case 0x314becu: goto label_314bec;
        case 0x314bf0u: goto label_314bf0;
        case 0x314bf4u: goto label_314bf4;
        case 0x314bf8u: goto label_314bf8;
        case 0x314bfcu: goto label_314bfc;
        case 0x314c00u: goto label_314c00;
        case 0x314c04u: goto label_314c04;
        case 0x314c08u: goto label_314c08;
        case 0x314c0cu: goto label_314c0c;
        case 0x314c10u: goto label_314c10;
        case 0x314c14u: goto label_314c14;
        case 0x314c18u: goto label_314c18;
        case 0x314c1cu: goto label_314c1c;
        case 0x314c20u: goto label_314c20;
        case 0x314c24u: goto label_314c24;
        case 0x314c28u: goto label_314c28;
        case 0x314c2cu: goto label_314c2c;
        case 0x314c30u: goto label_314c30;
        case 0x314c34u: goto label_314c34;
        case 0x314c38u: goto label_314c38;
        case 0x314c3cu: goto label_314c3c;
        case 0x314c40u: goto label_314c40;
        case 0x314c44u: goto label_314c44;
        case 0x314c48u: goto label_314c48;
        case 0x314c4cu: goto label_314c4c;
        case 0x314c50u: goto label_314c50;
        case 0x314c54u: goto label_314c54;
        case 0x314c58u: goto label_314c58;
        case 0x314c5cu: goto label_314c5c;
        case 0x314c60u: goto label_314c60;
        case 0x314c64u: goto label_314c64;
        case 0x314c68u: goto label_314c68;
        case 0x314c6cu: goto label_314c6c;
        case 0x314c70u: goto label_314c70;
        case 0x314c74u: goto label_314c74;
        case 0x314c78u: goto label_314c78;
        case 0x314c7cu: goto label_314c7c;
        case 0x314c80u: goto label_314c80;
        case 0x314c84u: goto label_314c84;
        case 0x314c88u: goto label_314c88;
        case 0x314c8cu: goto label_314c8c;
        case 0x314c90u: goto label_314c90;
        case 0x314c94u: goto label_314c94;
        case 0x314c98u: goto label_314c98;
        case 0x314c9cu: goto label_314c9c;
        case 0x314ca0u: goto label_314ca0;
        case 0x314ca4u: goto label_314ca4;
        case 0x314ca8u: goto label_314ca8;
        case 0x314cacu: goto label_314cac;
        case 0x314cb0u: goto label_314cb0;
        case 0x314cb4u: goto label_314cb4;
        case 0x314cb8u: goto label_314cb8;
        case 0x314cbcu: goto label_314cbc;
        case 0x314cc0u: goto label_314cc0;
        case 0x314cc4u: goto label_314cc4;
        case 0x314cc8u: goto label_314cc8;
        case 0x314cccu: goto label_314ccc;
        case 0x314cd0u: goto label_314cd0;
        case 0x314cd4u: goto label_314cd4;
        case 0x314cd8u: goto label_314cd8;
        case 0x314cdcu: goto label_314cdc;
        case 0x314ce0u: goto label_314ce0;
        case 0x314ce4u: goto label_314ce4;
        case 0x314ce8u: goto label_314ce8;
        case 0x314cecu: goto label_314cec;
        case 0x314cf0u: goto label_314cf0;
        case 0x314cf4u: goto label_314cf4;
        case 0x314cf8u: goto label_314cf8;
        case 0x314cfcu: goto label_314cfc;
        case 0x314d00u: goto label_314d00;
        case 0x314d04u: goto label_314d04;
        case 0x314d08u: goto label_314d08;
        case 0x314d0cu: goto label_314d0c;
        case 0x314d10u: goto label_314d10;
        case 0x314d14u: goto label_314d14;
        case 0x314d18u: goto label_314d18;
        case 0x314d1cu: goto label_314d1c;
        case 0x314d20u: goto label_314d20;
        case 0x314d24u: goto label_314d24;
        case 0x314d28u: goto label_314d28;
        case 0x314d2cu: goto label_314d2c;
        case 0x314d30u: goto label_314d30;
        case 0x314d34u: goto label_314d34;
        case 0x314d38u: goto label_314d38;
        case 0x314d3cu: goto label_314d3c;
        case 0x314d40u: goto label_314d40;
        case 0x314d44u: goto label_314d44;
        case 0x314d48u: goto label_314d48;
        case 0x314d4cu: goto label_314d4c;
        case 0x314d50u: goto label_314d50;
        case 0x314d54u: goto label_314d54;
        case 0x314d58u: goto label_314d58;
        case 0x314d5cu: goto label_314d5c;
        case 0x314d60u: goto label_314d60;
        case 0x314d64u: goto label_314d64;
        case 0x314d68u: goto label_314d68;
        case 0x314d6cu: goto label_314d6c;
        case 0x314d70u: goto label_314d70;
        case 0x314d74u: goto label_314d74;
        case 0x314d78u: goto label_314d78;
        case 0x314d7cu: goto label_314d7c;
        case 0x314d80u: goto label_314d80;
        case 0x314d84u: goto label_314d84;
        case 0x314d88u: goto label_314d88;
        case 0x314d8cu: goto label_314d8c;
        case 0x314d90u: goto label_314d90;
        case 0x314d94u: goto label_314d94;
        case 0x314d98u: goto label_314d98;
        case 0x314d9cu: goto label_314d9c;
        case 0x314da0u: goto label_314da0;
        case 0x314da4u: goto label_314da4;
        case 0x314da8u: goto label_314da8;
        case 0x314dacu: goto label_314dac;
        case 0x314db0u: goto label_314db0;
        case 0x314db4u: goto label_314db4;
        case 0x314db8u: goto label_314db8;
        case 0x314dbcu: goto label_314dbc;
        case 0x314dc0u: goto label_314dc0;
        case 0x314dc4u: goto label_314dc4;
        case 0x314dc8u: goto label_314dc8;
        case 0x314dccu: goto label_314dcc;
        case 0x314dd0u: goto label_314dd0;
        case 0x314dd4u: goto label_314dd4;
        case 0x314dd8u: goto label_314dd8;
        case 0x314ddcu: goto label_314ddc;
        case 0x314de0u: goto label_314de0;
        case 0x314de4u: goto label_314de4;
        case 0x314de8u: goto label_314de8;
        case 0x314decu: goto label_314dec;
        case 0x314df0u: goto label_314df0;
        case 0x314df4u: goto label_314df4;
        case 0x314df8u: goto label_314df8;
        case 0x314dfcu: goto label_314dfc;
        case 0x314e00u: goto label_314e00;
        case 0x314e04u: goto label_314e04;
        case 0x314e08u: goto label_314e08;
        case 0x314e0cu: goto label_314e0c;
        case 0x314e10u: goto label_314e10;
        case 0x314e14u: goto label_314e14;
        case 0x314e18u: goto label_314e18;
        case 0x314e1cu: goto label_314e1c;
        case 0x314e20u: goto label_314e20;
        case 0x314e24u: goto label_314e24;
        case 0x314e28u: goto label_314e28;
        case 0x314e2cu: goto label_314e2c;
        case 0x314e30u: goto label_314e30;
        case 0x314e34u: goto label_314e34;
        case 0x314e38u: goto label_314e38;
        case 0x314e3cu: goto label_314e3c;
        case 0x314e40u: goto label_314e40;
        case 0x314e44u: goto label_314e44;
        case 0x314e48u: goto label_314e48;
        case 0x314e4cu: goto label_314e4c;
        case 0x314e50u: goto label_314e50;
        case 0x314e54u: goto label_314e54;
        case 0x314e58u: goto label_314e58;
        case 0x314e5cu: goto label_314e5c;
        case 0x314e60u: goto label_314e60;
        case 0x314e64u: goto label_314e64;
        case 0x314e68u: goto label_314e68;
        case 0x314e6cu: goto label_314e6c;
        case 0x314e70u: goto label_314e70;
        case 0x314e74u: goto label_314e74;
        case 0x314e78u: goto label_314e78;
        case 0x314e7cu: goto label_314e7c;
        case 0x314e80u: goto label_314e80;
        case 0x314e84u: goto label_314e84;
        case 0x314e88u: goto label_314e88;
        case 0x314e8cu: goto label_314e8c;
        case 0x314e90u: goto label_314e90;
        case 0x314e94u: goto label_314e94;
        case 0x314e98u: goto label_314e98;
        case 0x314e9cu: goto label_314e9c;
        case 0x314ea0u: goto label_314ea0;
        case 0x314ea4u: goto label_314ea4;
        case 0x314ea8u: goto label_314ea8;
        case 0x314eacu: goto label_314eac;
        case 0x314eb0u: goto label_314eb0;
        case 0x314eb4u: goto label_314eb4;
        case 0x314eb8u: goto label_314eb8;
        case 0x314ebcu: goto label_314ebc;
        case 0x314ec0u: goto label_314ec0;
        case 0x314ec4u: goto label_314ec4;
        case 0x314ec8u: goto label_314ec8;
        case 0x314eccu: goto label_314ecc;
        case 0x314ed0u: goto label_314ed0;
        case 0x314ed4u: goto label_314ed4;
        case 0x314ed8u: goto label_314ed8;
        case 0x314edcu: goto label_314edc;
        case 0x314ee0u: goto label_314ee0;
        case 0x314ee4u: goto label_314ee4;
        case 0x314ee8u: goto label_314ee8;
        case 0x314eecu: goto label_314eec;
        case 0x314ef0u: goto label_314ef0;
        case 0x314ef4u: goto label_314ef4;
        case 0x314ef8u: goto label_314ef8;
        case 0x314efcu: goto label_314efc;
        case 0x314f00u: goto label_314f00;
        case 0x314f04u: goto label_314f04;
        case 0x314f08u: goto label_314f08;
        case 0x314f0cu: goto label_314f0c;
        case 0x314f10u: goto label_314f10;
        case 0x314f14u: goto label_314f14;
        case 0x314f18u: goto label_314f18;
        case 0x314f1cu: goto label_314f1c;
        case 0x314f20u: goto label_314f20;
        case 0x314f24u: goto label_314f24;
        case 0x314f28u: goto label_314f28;
        case 0x314f2cu: goto label_314f2c;
        case 0x314f30u: goto label_314f30;
        case 0x314f34u: goto label_314f34;
        case 0x314f38u: goto label_314f38;
        case 0x314f3cu: goto label_314f3c;
        case 0x314f40u: goto label_314f40;
        case 0x314f44u: goto label_314f44;
        case 0x314f48u: goto label_314f48;
        case 0x314f4cu: goto label_314f4c;
        case 0x314f50u: goto label_314f50;
        case 0x314f54u: goto label_314f54;
        case 0x314f58u: goto label_314f58;
        case 0x314f5cu: goto label_314f5c;
        case 0x314f60u: goto label_314f60;
        case 0x314f64u: goto label_314f64;
        case 0x314f68u: goto label_314f68;
        case 0x314f6cu: goto label_314f6c;
        case 0x314f70u: goto label_314f70;
        case 0x314f74u: goto label_314f74;
        case 0x314f78u: goto label_314f78;
        case 0x314f7cu: goto label_314f7c;
        case 0x314f80u: goto label_314f80;
        case 0x314f84u: goto label_314f84;
        case 0x314f88u: goto label_314f88;
        case 0x314f8cu: goto label_314f8c;
        case 0x314f90u: goto label_314f90;
        case 0x314f94u: goto label_314f94;
        case 0x314f98u: goto label_314f98;
        case 0x314f9cu: goto label_314f9c;
        case 0x314fa0u: goto label_314fa0;
        case 0x314fa4u: goto label_314fa4;
        case 0x314fa8u: goto label_314fa8;
        case 0x314facu: goto label_314fac;
        case 0x314fb0u: goto label_314fb0;
        case 0x314fb4u: goto label_314fb4;
        case 0x314fb8u: goto label_314fb8;
        case 0x314fbcu: goto label_314fbc;
        case 0x314fc0u: goto label_314fc0;
        case 0x314fc4u: goto label_314fc4;
        case 0x314fc8u: goto label_314fc8;
        case 0x314fccu: goto label_314fcc;
        case 0x314fd0u: goto label_314fd0;
        case 0x314fd4u: goto label_314fd4;
        case 0x314fd8u: goto label_314fd8;
        case 0x314fdcu: goto label_314fdc;
        case 0x314fe0u: goto label_314fe0;
        case 0x314fe4u: goto label_314fe4;
        case 0x314fe8u: goto label_314fe8;
        case 0x314fecu: goto label_314fec;
        case 0x314ff0u: goto label_314ff0;
        case 0x314ff4u: goto label_314ff4;
        case 0x314ff8u: goto label_314ff8;
        case 0x314ffcu: goto label_314ffc;
        case 0x315000u: goto label_315000;
        case 0x315004u: goto label_315004;
        case 0x315008u: goto label_315008;
        case 0x31500cu: goto label_31500c;
        case 0x315010u: goto label_315010;
        case 0x315014u: goto label_315014;
        case 0x315018u: goto label_315018;
        case 0x31501cu: goto label_31501c;
        case 0x315020u: goto label_315020;
        case 0x315024u: goto label_315024;
        case 0x315028u: goto label_315028;
        case 0x31502cu: goto label_31502c;
        case 0x315030u: goto label_315030;
        case 0x315034u: goto label_315034;
        case 0x315038u: goto label_315038;
        case 0x31503cu: goto label_31503c;
        case 0x315040u: goto label_315040;
        case 0x315044u: goto label_315044;
        case 0x315048u: goto label_315048;
        case 0x31504cu: goto label_31504c;
        case 0x315050u: goto label_315050;
        case 0x315054u: goto label_315054;
        case 0x315058u: goto label_315058;
        case 0x31505cu: goto label_31505c;
        case 0x315060u: goto label_315060;
        case 0x315064u: goto label_315064;
        case 0x315068u: goto label_315068;
        case 0x31506cu: goto label_31506c;
        case 0x315070u: goto label_315070;
        case 0x315074u: goto label_315074;
        case 0x315078u: goto label_315078;
        case 0x31507cu: goto label_31507c;
        case 0x315080u: goto label_315080;
        case 0x315084u: goto label_315084;
        case 0x315088u: goto label_315088;
        case 0x31508cu: goto label_31508c;
        case 0x315090u: goto label_315090;
        case 0x315094u: goto label_315094;
        case 0x315098u: goto label_315098;
        case 0x31509cu: goto label_31509c;
        case 0x3150a0u: goto label_3150a0;
        case 0x3150a4u: goto label_3150a4;
        case 0x3150a8u: goto label_3150a8;
        case 0x3150acu: goto label_3150ac;
        case 0x3150b0u: goto label_3150b0;
        case 0x3150b4u: goto label_3150b4;
        case 0x3150b8u: goto label_3150b8;
        case 0x3150bcu: goto label_3150bc;
        case 0x3150c0u: goto label_3150c0;
        case 0x3150c4u: goto label_3150c4;
        case 0x3150c8u: goto label_3150c8;
        case 0x3150ccu: goto label_3150cc;
        case 0x3150d0u: goto label_3150d0;
        case 0x3150d4u: goto label_3150d4;
        case 0x3150d8u: goto label_3150d8;
        case 0x3150dcu: goto label_3150dc;
        case 0x3150e0u: goto label_3150e0;
        case 0x3150e4u: goto label_3150e4;
        case 0x3150e8u: goto label_3150e8;
        case 0x3150ecu: goto label_3150ec;
        case 0x3150f0u: goto label_3150f0;
        case 0x3150f4u: goto label_3150f4;
        case 0x3150f8u: goto label_3150f8;
        case 0x3150fcu: goto label_3150fc;
        case 0x315100u: goto label_315100;
        case 0x315104u: goto label_315104;
        case 0x315108u: goto label_315108;
        case 0x31510cu: goto label_31510c;
        case 0x315110u: goto label_315110;
        case 0x315114u: goto label_315114;
        case 0x315118u: goto label_315118;
        case 0x31511cu: goto label_31511c;
        case 0x315120u: goto label_315120;
        case 0x315124u: goto label_315124;
        case 0x315128u: goto label_315128;
        case 0x31512cu: goto label_31512c;
        case 0x315130u: goto label_315130;
        case 0x315134u: goto label_315134;
        case 0x315138u: goto label_315138;
        case 0x31513cu: goto label_31513c;
        case 0x315140u: goto label_315140;
        case 0x315144u: goto label_315144;
        case 0x315148u: goto label_315148;
        case 0x31514cu: goto label_31514c;
        case 0x315150u: goto label_315150;
        case 0x315154u: goto label_315154;
        case 0x315158u: goto label_315158;
        case 0x31515cu: goto label_31515c;
        case 0x315160u: goto label_315160;
        case 0x315164u: goto label_315164;
        case 0x315168u: goto label_315168;
        case 0x31516cu: goto label_31516c;
        case 0x315170u: goto label_315170;
        case 0x315174u: goto label_315174;
        case 0x315178u: goto label_315178;
        case 0x31517cu: goto label_31517c;
        case 0x315180u: goto label_315180;
        case 0x315184u: goto label_315184;
        case 0x315188u: goto label_315188;
        case 0x31518cu: goto label_31518c;
        case 0x315190u: goto label_315190;
        case 0x315194u: goto label_315194;
        case 0x315198u: goto label_315198;
        case 0x31519cu: goto label_31519c;
        case 0x3151a0u: goto label_3151a0;
        case 0x3151a4u: goto label_3151a4;
        case 0x3151a8u: goto label_3151a8;
        case 0x3151acu: goto label_3151ac;
        case 0x3151b0u: goto label_3151b0;
        case 0x3151b4u: goto label_3151b4;
        case 0x3151b8u: goto label_3151b8;
        case 0x3151bcu: goto label_3151bc;
        case 0x3151c0u: goto label_3151c0;
        case 0x3151c4u: goto label_3151c4;
        case 0x3151c8u: goto label_3151c8;
        case 0x3151ccu: goto label_3151cc;
        case 0x3151d0u: goto label_3151d0;
        case 0x3151d4u: goto label_3151d4;
        case 0x3151d8u: goto label_3151d8;
        case 0x3151dcu: goto label_3151dc;
        case 0x3151e0u: goto label_3151e0;
        case 0x3151e4u: goto label_3151e4;
        case 0x3151e8u: goto label_3151e8;
        case 0x3151ecu: goto label_3151ec;
        case 0x3151f0u: goto label_3151f0;
        case 0x3151f4u: goto label_3151f4;
        case 0x3151f8u: goto label_3151f8;
        case 0x3151fcu: goto label_3151fc;
        case 0x315200u: goto label_315200;
        case 0x315204u: goto label_315204;
        case 0x315208u: goto label_315208;
        case 0x31520cu: goto label_31520c;
        case 0x315210u: goto label_315210;
        case 0x315214u: goto label_315214;
        case 0x315218u: goto label_315218;
        case 0x31521cu: goto label_31521c;
        case 0x315220u: goto label_315220;
        case 0x315224u: goto label_315224;
        case 0x315228u: goto label_315228;
        case 0x31522cu: goto label_31522c;
        case 0x315230u: goto label_315230;
        case 0x315234u: goto label_315234;
        case 0x315238u: goto label_315238;
        case 0x31523cu: goto label_31523c;
        case 0x315240u: goto label_315240;
        case 0x315244u: goto label_315244;
        case 0x315248u: goto label_315248;
        case 0x31524cu: goto label_31524c;
        case 0x315250u: goto label_315250;
        case 0x315254u: goto label_315254;
        case 0x315258u: goto label_315258;
        case 0x31525cu: goto label_31525c;
        case 0x315260u: goto label_315260;
        case 0x315264u: goto label_315264;
        case 0x315268u: goto label_315268;
        case 0x31526cu: goto label_31526c;
        case 0x315270u: goto label_315270;
        case 0x315274u: goto label_315274;
        case 0x315278u: goto label_315278;
        case 0x31527cu: goto label_31527c;
        case 0x315280u: goto label_315280;
        case 0x315284u: goto label_315284;
        case 0x315288u: goto label_315288;
        case 0x31528cu: goto label_31528c;
        case 0x315290u: goto label_315290;
        case 0x315294u: goto label_315294;
        case 0x315298u: goto label_315298;
        case 0x31529cu: goto label_31529c;
        case 0x3152a0u: goto label_3152a0;
        case 0x3152a4u: goto label_3152a4;
        case 0x3152a8u: goto label_3152a8;
        case 0x3152acu: goto label_3152ac;
        case 0x3152b0u: goto label_3152b0;
        case 0x3152b4u: goto label_3152b4;
        case 0x3152b8u: goto label_3152b8;
        case 0x3152bcu: goto label_3152bc;
        case 0x3152c0u: goto label_3152c0;
        case 0x3152c4u: goto label_3152c4;
        case 0x3152c8u: goto label_3152c8;
        case 0x3152ccu: goto label_3152cc;
        case 0x3152d0u: goto label_3152d0;
        case 0x3152d4u: goto label_3152d4;
        case 0x3152d8u: goto label_3152d8;
        case 0x3152dcu: goto label_3152dc;
        case 0x3152e0u: goto label_3152e0;
        case 0x3152e4u: goto label_3152e4;
        case 0x3152e8u: goto label_3152e8;
        case 0x3152ecu: goto label_3152ec;
        case 0x3152f0u: goto label_3152f0;
        case 0x3152f4u: goto label_3152f4;
        case 0x3152f8u: goto label_3152f8;
        case 0x3152fcu: goto label_3152fc;
        case 0x315300u: goto label_315300;
        case 0x315304u: goto label_315304;
        case 0x315308u: goto label_315308;
        case 0x31530cu: goto label_31530c;
        case 0x315310u: goto label_315310;
        case 0x315314u: goto label_315314;
        case 0x315318u: goto label_315318;
        case 0x31531cu: goto label_31531c;
        case 0x315320u: goto label_315320;
        case 0x315324u: goto label_315324;
        case 0x315328u: goto label_315328;
        case 0x31532cu: goto label_31532c;
        case 0x315330u: goto label_315330;
        case 0x315334u: goto label_315334;
        case 0x315338u: goto label_315338;
        case 0x31533cu: goto label_31533c;
        case 0x315340u: goto label_315340;
        case 0x315344u: goto label_315344;
        case 0x315348u: goto label_315348;
        case 0x31534cu: goto label_31534c;
        case 0x315350u: goto label_315350;
        case 0x315354u: goto label_315354;
        case 0x315358u: goto label_315358;
        case 0x31535cu: goto label_31535c;
        case 0x315360u: goto label_315360;
        case 0x315364u: goto label_315364;
        case 0x315368u: goto label_315368;
        case 0x31536cu: goto label_31536c;
        case 0x315370u: goto label_315370;
        case 0x315374u: goto label_315374;
        case 0x315378u: goto label_315378;
        case 0x31537cu: goto label_31537c;
        case 0x315380u: goto label_315380;
        case 0x315384u: goto label_315384;
        case 0x315388u: goto label_315388;
        case 0x31538cu: goto label_31538c;
        case 0x315390u: goto label_315390;
        case 0x315394u: goto label_315394;
        case 0x315398u: goto label_315398;
        case 0x31539cu: goto label_31539c;
        case 0x3153a0u: goto label_3153a0;
        case 0x3153a4u: goto label_3153a4;
        case 0x3153a8u: goto label_3153a8;
        case 0x3153acu: goto label_3153ac;
        case 0x3153b0u: goto label_3153b0;
        case 0x3153b4u: goto label_3153b4;
        case 0x3153b8u: goto label_3153b8;
        case 0x3153bcu: goto label_3153bc;
        case 0x3153c0u: goto label_3153c0;
        case 0x3153c4u: goto label_3153c4;
        case 0x3153c8u: goto label_3153c8;
        case 0x3153ccu: goto label_3153cc;
        case 0x3153d0u: goto label_3153d0;
        case 0x3153d4u: goto label_3153d4;
        case 0x3153d8u: goto label_3153d8;
        case 0x3153dcu: goto label_3153dc;
        case 0x3153e0u: goto label_3153e0;
        case 0x3153e4u: goto label_3153e4;
        case 0x3153e8u: goto label_3153e8;
        case 0x3153ecu: goto label_3153ec;
        case 0x3153f0u: goto label_3153f0;
        case 0x3153f4u: goto label_3153f4;
        case 0x3153f8u: goto label_3153f8;
        case 0x3153fcu: goto label_3153fc;
        case 0x315400u: goto label_315400;
        case 0x315404u: goto label_315404;
        case 0x315408u: goto label_315408;
        case 0x31540cu: goto label_31540c;
        case 0x315410u: goto label_315410;
        case 0x315414u: goto label_315414;
        case 0x315418u: goto label_315418;
        case 0x31541cu: goto label_31541c;
        case 0x315420u: goto label_315420;
        case 0x315424u: goto label_315424;
        case 0x315428u: goto label_315428;
        case 0x31542cu: goto label_31542c;
        case 0x315430u: goto label_315430;
        case 0x315434u: goto label_315434;
        case 0x315438u: goto label_315438;
        case 0x31543cu: goto label_31543c;
        case 0x315440u: goto label_315440;
        case 0x315444u: goto label_315444;
        case 0x315448u: goto label_315448;
        case 0x31544cu: goto label_31544c;
        case 0x315450u: goto label_315450;
        case 0x315454u: goto label_315454;
        case 0x315458u: goto label_315458;
        case 0x31545cu: goto label_31545c;
        case 0x315460u: goto label_315460;
        case 0x315464u: goto label_315464;
        case 0x315468u: goto label_315468;
        case 0x31546cu: goto label_31546c;
        case 0x315470u: goto label_315470;
        case 0x315474u: goto label_315474;
        case 0x315478u: goto label_315478;
        case 0x31547cu: goto label_31547c;
        case 0x315480u: goto label_315480;
        case 0x315484u: goto label_315484;
        case 0x315488u: goto label_315488;
        case 0x31548cu: goto label_31548c;
        case 0x315490u: goto label_315490;
        case 0x315494u: goto label_315494;
        case 0x315498u: goto label_315498;
        case 0x31549cu: goto label_31549c;
        case 0x3154a0u: goto label_3154a0;
        case 0x3154a4u: goto label_3154a4;
        case 0x3154a8u: goto label_3154a8;
        case 0x3154acu: goto label_3154ac;
        case 0x3154b0u: goto label_3154b0;
        case 0x3154b4u: goto label_3154b4;
        case 0x3154b8u: goto label_3154b8;
        case 0x3154bcu: goto label_3154bc;
        case 0x3154c0u: goto label_3154c0;
        case 0x3154c4u: goto label_3154c4;
        case 0x3154c8u: goto label_3154c8;
        case 0x3154ccu: goto label_3154cc;
        case 0x3154d0u: goto label_3154d0;
        case 0x3154d4u: goto label_3154d4;
        case 0x3154d8u: goto label_3154d8;
        case 0x3154dcu: goto label_3154dc;
        case 0x3154e0u: goto label_3154e0;
        case 0x3154e4u: goto label_3154e4;
        case 0x3154e8u: goto label_3154e8;
        case 0x3154ecu: goto label_3154ec;
        case 0x3154f0u: goto label_3154f0;
        case 0x3154f4u: goto label_3154f4;
        case 0x3154f8u: goto label_3154f8;
        case 0x3154fcu: goto label_3154fc;
        case 0x315500u: goto label_315500;
        case 0x315504u: goto label_315504;
        case 0x315508u: goto label_315508;
        case 0x31550cu: goto label_31550c;
        case 0x315510u: goto label_315510;
        case 0x315514u: goto label_315514;
        case 0x315518u: goto label_315518;
        case 0x31551cu: goto label_31551c;
        case 0x315520u: goto label_315520;
        case 0x315524u: goto label_315524;
        case 0x315528u: goto label_315528;
        case 0x31552cu: goto label_31552c;
        case 0x315530u: goto label_315530;
        case 0x315534u: goto label_315534;
        case 0x315538u: goto label_315538;
        case 0x31553cu: goto label_31553c;
        case 0x315540u: goto label_315540;
        case 0x315544u: goto label_315544;
        case 0x315548u: goto label_315548;
        case 0x31554cu: goto label_31554c;
        case 0x315550u: goto label_315550;
        case 0x315554u: goto label_315554;
        case 0x315558u: goto label_315558;
        case 0x31555cu: goto label_31555c;
        case 0x315560u: goto label_315560;
        case 0x315564u: goto label_315564;
        case 0x315568u: goto label_315568;
        case 0x31556cu: goto label_31556c;
        case 0x315570u: goto label_315570;
        case 0x315574u: goto label_315574;
        case 0x315578u: goto label_315578;
        case 0x31557cu: goto label_31557c;
        case 0x315580u: goto label_315580;
        case 0x315584u: goto label_315584;
        case 0x315588u: goto label_315588;
        case 0x31558cu: goto label_31558c;
        case 0x315590u: goto label_315590;
        case 0x315594u: goto label_315594;
        case 0x315598u: goto label_315598;
        case 0x31559cu: goto label_31559c;
        case 0x3155a0u: goto label_3155a0;
        case 0x3155a4u: goto label_3155a4;
        case 0x3155a8u: goto label_3155a8;
        case 0x3155acu: goto label_3155ac;
        case 0x3155b0u: goto label_3155b0;
        case 0x3155b4u: goto label_3155b4;
        case 0x3155b8u: goto label_3155b8;
        case 0x3155bcu: goto label_3155bc;
        case 0x3155c0u: goto label_3155c0;
        case 0x3155c4u: goto label_3155c4;
        case 0x3155c8u: goto label_3155c8;
        case 0x3155ccu: goto label_3155cc;
        case 0x3155d0u: goto label_3155d0;
        case 0x3155d4u: goto label_3155d4;
        case 0x3155d8u: goto label_3155d8;
        case 0x3155dcu: goto label_3155dc;
        case 0x3155e0u: goto label_3155e0;
        case 0x3155e4u: goto label_3155e4;
        case 0x3155e8u: goto label_3155e8;
        case 0x3155ecu: goto label_3155ec;
        case 0x3155f0u: goto label_3155f0;
        case 0x3155f4u: goto label_3155f4;
        case 0x3155f8u: goto label_3155f8;
        case 0x3155fcu: goto label_3155fc;
        case 0x315600u: goto label_315600;
        case 0x315604u: goto label_315604;
        case 0x315608u: goto label_315608;
        case 0x31560cu: goto label_31560c;
        case 0x315610u: goto label_315610;
        case 0x315614u: goto label_315614;
        case 0x315618u: goto label_315618;
        case 0x31561cu: goto label_31561c;
        case 0x315620u: goto label_315620;
        case 0x315624u: goto label_315624;
        case 0x315628u: goto label_315628;
        case 0x31562cu: goto label_31562c;
        case 0x315630u: goto label_315630;
        case 0x315634u: goto label_315634;
        case 0x315638u: goto label_315638;
        case 0x31563cu: goto label_31563c;
        case 0x315640u: goto label_315640;
        case 0x315644u: goto label_315644;
        case 0x315648u: goto label_315648;
        case 0x31564cu: goto label_31564c;
        case 0x315650u: goto label_315650;
        case 0x315654u: goto label_315654;
        case 0x315658u: goto label_315658;
        case 0x31565cu: goto label_31565c;
        case 0x315660u: goto label_315660;
        case 0x315664u: goto label_315664;
        case 0x315668u: goto label_315668;
        case 0x31566cu: goto label_31566c;
        case 0x315670u: goto label_315670;
        case 0x315674u: goto label_315674;
        case 0x315678u: goto label_315678;
        case 0x31567cu: goto label_31567c;
        case 0x315680u: goto label_315680;
        case 0x315684u: goto label_315684;
        case 0x315688u: goto label_315688;
        case 0x31568cu: goto label_31568c;
        case 0x315690u: goto label_315690;
        case 0x315694u: goto label_315694;
        case 0x315698u: goto label_315698;
        case 0x31569cu: goto label_31569c;
        case 0x3156a0u: goto label_3156a0;
        case 0x3156a4u: goto label_3156a4;
        case 0x3156a8u: goto label_3156a8;
        case 0x3156acu: goto label_3156ac;
        case 0x3156b0u: goto label_3156b0;
        case 0x3156b4u: goto label_3156b4;
        case 0x3156b8u: goto label_3156b8;
        case 0x3156bcu: goto label_3156bc;
        case 0x3156c0u: goto label_3156c0;
        case 0x3156c4u: goto label_3156c4;
        case 0x3156c8u: goto label_3156c8;
        case 0x3156ccu: goto label_3156cc;
        case 0x3156d0u: goto label_3156d0;
        case 0x3156d4u: goto label_3156d4;
        case 0x3156d8u: goto label_3156d8;
        case 0x3156dcu: goto label_3156dc;
        case 0x3156e0u: goto label_3156e0;
        case 0x3156e4u: goto label_3156e4;
        case 0x3156e8u: goto label_3156e8;
        case 0x3156ecu: goto label_3156ec;
        case 0x3156f0u: goto label_3156f0;
        case 0x3156f4u: goto label_3156f4;
        case 0x3156f8u: goto label_3156f8;
        case 0x3156fcu: goto label_3156fc;
        case 0x315700u: goto label_315700;
        case 0x315704u: goto label_315704;
        case 0x315708u: goto label_315708;
        case 0x31570cu: goto label_31570c;
        case 0x315710u: goto label_315710;
        case 0x315714u: goto label_315714;
        case 0x315718u: goto label_315718;
        case 0x31571cu: goto label_31571c;
        case 0x315720u: goto label_315720;
        case 0x315724u: goto label_315724;
        case 0x315728u: goto label_315728;
        case 0x31572cu: goto label_31572c;
        case 0x315730u: goto label_315730;
        case 0x315734u: goto label_315734;
        case 0x315738u: goto label_315738;
        case 0x31573cu: goto label_31573c;
        case 0x315740u: goto label_315740;
        case 0x315744u: goto label_315744;
        case 0x315748u: goto label_315748;
        case 0x31574cu: goto label_31574c;
        case 0x315750u: goto label_315750;
        case 0x315754u: goto label_315754;
        case 0x315758u: goto label_315758;
        case 0x31575cu: goto label_31575c;
        case 0x315760u: goto label_315760;
        case 0x315764u: goto label_315764;
        case 0x315768u: goto label_315768;
        case 0x31576cu: goto label_31576c;
        case 0x315770u: goto label_315770;
        case 0x315774u: goto label_315774;
        case 0x315778u: goto label_315778;
        case 0x31577cu: goto label_31577c;
        case 0x315780u: goto label_315780;
        case 0x315784u: goto label_315784;
        case 0x315788u: goto label_315788;
        case 0x31578cu: goto label_31578c;
        case 0x315790u: goto label_315790;
        case 0x315794u: goto label_315794;
        case 0x315798u: goto label_315798;
        case 0x31579cu: goto label_31579c;
        case 0x3157a0u: goto label_3157a0;
        case 0x3157a4u: goto label_3157a4;
        case 0x3157a8u: goto label_3157a8;
        case 0x3157acu: goto label_3157ac;
        case 0x3157b0u: goto label_3157b0;
        case 0x3157b4u: goto label_3157b4;
        case 0x3157b8u: goto label_3157b8;
        case 0x3157bcu: goto label_3157bc;
        case 0x3157c0u: goto label_3157c0;
        case 0x3157c4u: goto label_3157c4;
        case 0x3157c8u: goto label_3157c8;
        case 0x3157ccu: goto label_3157cc;
        case 0x3157d0u: goto label_3157d0;
        case 0x3157d4u: goto label_3157d4;
        case 0x3157d8u: goto label_3157d8;
        case 0x3157dcu: goto label_3157dc;
        case 0x3157e0u: goto label_3157e0;
        case 0x3157e4u: goto label_3157e4;
        case 0x3157e8u: goto label_3157e8;
        case 0x3157ecu: goto label_3157ec;
        case 0x3157f0u: goto label_3157f0;
        case 0x3157f4u: goto label_3157f4;
        case 0x3157f8u: goto label_3157f8;
        case 0x3157fcu: goto label_3157fc;
        case 0x315800u: goto label_315800;
        case 0x315804u: goto label_315804;
        case 0x315808u: goto label_315808;
        case 0x31580cu: goto label_31580c;
        default: break;
    }

    ctx->pc = 0x314be0u;

label_314be0:
    // 0x314be0: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x314be0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
label_314be4:
    // 0x314be4: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x314be4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_314be8:
    // 0x314be8: 0xffbf0080  sd          $ra, 0x80($sp)
    ctx->pc = 0x314be8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 31));
label_314bec:
    // 0x314bec: 0x7fb70070  sq          $s7, 0x70($sp)
    ctx->pc = 0x314becu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 23));
label_314bf0:
    // 0x314bf0: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x314bf0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
label_314bf4:
    // 0x314bf4: 0x80b82d  daddu       $s7, $a0, $zero
    ctx->pc = 0x314bf4u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_314bf8:
    // 0x314bf8: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x314bf8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
label_314bfc:
    // 0x314bfc: 0x3c04ff00  lui         $a0, 0xFF00
    ctx->pc = 0x314bfcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)65280 << 16));
label_314c00:
    // 0x314c00: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x314c00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
label_314c04:
    // 0x314c04: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x314c04u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
label_314c08:
    // 0x314c08: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x314c08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_314c0c:
    // 0x314c0c: 0xe0982d  daddu       $s3, $a3, $zero
    ctx->pc = 0x314c0cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_314c10:
    // 0x314c10: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x314c10u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_314c14:
    // 0x314c14: 0x100902d  daddu       $s2, $t0, $zero
    ctx->pc = 0x314c14u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
label_314c18:
    // 0x314c18: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x314c18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
label_314c1c:
    // 0x314c1c: 0x8ce8000c  lw          $t0, 0xC($a3)
    ctx->pc = 0x314c1cu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 12)));
label_314c20:
    // 0x314c20: 0x90e30000  lbu         $v1, 0x0($a3)
    ctx->pc = 0x314c20u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 0)));
label_314c24:
    // 0x314c24: 0x1042024  and         $a0, $t0, $a0
    ctx->pc = 0x314c24u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 8) & GPR_U64(ctx, 4));
label_314c28:
    // 0x314c28: 0x8823c  dsll32      $s0, $t0, 8
    ctx->pc = 0x314c28u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 8) << (32 + 8));
label_314c2c:
    // 0x314c2c: 0x30630003  andi        $v1, $v1, 0x3
    ctx->pc = 0x314c2cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)3);
label_314c30:
    // 0x314c30: 0x10823e  dsrl32      $s0, $s0, 8
    ctx->pc = 0x314c30u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) >> (32 + 8));
label_314c34:
    // 0x314c34: 0x14620021  bne         $v1, $v0, . + 4 + (0x21 << 2)
label_314c38:
    if (ctx->pc == 0x314C38u) {
        ctx->pc = 0x314C38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x314C34u;
        // 0x314c38: 0x4a602  srl         $s4, $a0, 24 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)SRL32(GPR_U32(ctx, 4), 24));
        ctx->in_delay_slot = false;
        ctx->pc = 0x314C3Cu;
        goto label_314c3c;
    }
    ctx->pc = 0x314C34u;
    {
        const bool branch_taken_0x314c34 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x314C38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x314C34u;
        // 0x314c38: 0x4a602  srl         $s4, $a0, 24 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)SRL32(GPR_U32(ctx, 4), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x314c34) {
            ctx->pc = 0x314CBCu;
            goto label_314cbc;
        }
    }
    ctx->pc = 0x314C3Cu;
label_314c3c:
    // 0x314c3c: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x314c3cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_314c40:
    // 0x314c40: 0x14a20008  bne         $a1, $v0, . + 4 + (0x8 << 2)
label_314c44:
    if (ctx->pc == 0x314C44u) {
        ctx->pc = 0x314C48u;
        goto label_314c48;
    }
    ctx->pc = 0x314C40u;
    {
        const bool branch_taken_0x314c40 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        if (branch_taken_0x314c40) {
            ctx->pc = 0x314C64u;
            goto label_314c64;
        }
    }
    ctx->pc = 0x314C48u;
label_314c48:
    // 0x314c48: 0x14c20006  bne         $a2, $v0, . + 4 + (0x6 << 2)
label_314c4c:
    if (ctx->pc == 0x314C4Cu) {
        ctx->pc = 0x314C50u;
        goto label_314c50;
    }
    ctx->pc = 0x314C48u;
    {
        const bool branch_taken_0x314c48 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 2));
        if (branch_taken_0x314c48) {
            ctx->pc = 0x314C64u;
            goto label_314c64;
        }
    }
    ctx->pc = 0x314C50u;
label_314c50:
    // 0x314c50: 0x16800004  bnez        $s4, . + 4 + (0x4 << 2)
label_314c54:
    if (ctx->pc == 0x314C54u) {
        ctx->pc = 0x314C58u;
        goto label_314c58;
    }
    ctx->pc = 0x314C50u;
    {
        const bool branch_taken_0x314c50 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 0));
        if (branch_taken_0x314c50) {
            ctx->pc = 0x314C64u;
            goto label_314c64;
        }
    }
    ctx->pc = 0x314C58u;
label_314c58:
    // 0x314c58: 0xaee20000  sw          $v0, 0x0($s7)
    ctx->pc = 0x314c58u;
    WRITE32(ADD32(GPR_U32(ctx, 23), 0), GPR_U32(ctx, 2));
label_314c5c:
    // 0x314c5c: 0x100002df  b           . + 4 + (0x2DF << 2)
label_314c60:
    if (ctx->pc == 0x314C60u) {
        ctx->pc = 0x314C60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x314C5Cu;
        // 0x314c60: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x314C64u;
        goto label_314c64;
    }
    ctx->pc = 0x314C5Cu;
    {
        const bool branch_taken_0x314c5c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x314C60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x314C5Cu;
        // 0x314c60: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x314c5c) {
            ctx->pc = 0x3157DCu;
            goto label_3157dc;
        }
    }
    ctx->pc = 0x314C64u;
label_314c64:
    // 0x314c64: 0x3c020002  lui         $v0, 0x2
    ctx->pc = 0x314c64u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)2 << 16));
label_314c68:
    // 0x314c68: 0x344206a0  ori         $v0, $v0, 0x6A0
    ctx->pc = 0x314c68u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1696);
label_314c6c:
    // 0x314c6c: 0x102102b  sltu        $v0, $t0, $v0
    ctx->pc = 0x314c6cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 8) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_314c70:
    // 0x314c70: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
label_314c74:
    if (ctx->pc == 0x314C74u) {
        ctx->pc = 0x314C78u;
        goto label_314c78;
    }
    ctx->pc = 0x314C70u;
    {
        const bool branch_taken_0x314c70 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x314c70) {
            ctx->pc = 0x314C8Cu;
            goto label_314c8c;
        }
    }
    ctx->pc = 0x314C78u;
label_314c78:
    // 0x314c78: 0x3c010002  lui         $at, 0x2
    ctx->pc = 0x314c78u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)2 << 16));
label_314c7c:
    // 0x314c7c: 0x342106ba  ori         $at, $at, 0x6BA
    ctx->pc = 0x314c7cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)1722);
label_314c80:
    // 0x314c80: 0x101082b  sltu        $at, $t0, $at
    ctx->pc = 0x314c80u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 8) < (uint64_t)GPR_U64(ctx, 1)) ? 1 : 0);
label_314c84:
    // 0x314c84: 0x14200007  bnez        $at, . + 4 + (0x7 << 2)
label_314c88:
    if (ctx->pc == 0x314C88u) {
        ctx->pc = 0x314C8Cu;
        goto label_314c8c;
    }
    ctx->pc = 0x314C84u;
    {
        const bool branch_taken_0x314c84 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x314c84) {
            ctx->pc = 0x314CA4u;
            goto label_314ca4;
        }
    }
    ctx->pc = 0x314C8Cu;
label_314c8c:
    // 0x314c8c: 0x3c02fffd  lui         $v0, 0xFFFD
    ctx->pc = 0x314c8cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65533 << 16));
label_314c90:
    // 0x314c90: 0x3442f979  ori         $v0, $v0, 0xF979
    ctx->pc = 0x314c90u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)63865);
label_314c94:
    // 0x314c94: 0x1021021  addu        $v0, $t0, $v0
    ctx->pc = 0x314c94u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 2)));
label_314c98:
    // 0x314c98: 0x2c410002  sltiu       $at, $v0, 0x2
    ctx->pc = 0x314c98u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
label_314c9c:
    // 0x314c9c: 0x10200007  beqz        $at, . + 4 + (0x7 << 2)
label_314ca0:
    if (ctx->pc == 0x314CA0u) {
        ctx->pc = 0x314CA4u;
        goto label_314ca4;
    }
    ctx->pc = 0x314C9Cu;
    {
        const bool branch_taken_0x314c9c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x314c9c) {
            ctx->pc = 0x314CBCu;
            goto label_314cbc;
        }
    }
    ctx->pc = 0x314CA4u;
label_314ca4:
    // 0x314ca4: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x314ca4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_314ca8:
    // 0x314ca8: 0x14c20004  bne         $a2, $v0, . + 4 + (0x4 << 2)
label_314cac:
    if (ctx->pc == 0x314CACu) {
        ctx->pc = 0x314CB0u;
        goto label_314cb0;
    }
    ctx->pc = 0x314CA8u;
    {
        const bool branch_taken_0x314ca8 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 2));
        if (branch_taken_0x314ca8) {
            ctx->pc = 0x314CBCu;
            goto label_314cbc;
        }
    }
    ctx->pc = 0x314CB0u;
label_314cb0:
    // 0x314cb0: 0xaee20000  sw          $v0, 0x0($s7)
    ctx->pc = 0x314cb0u;
    WRITE32(ADD32(GPR_U32(ctx, 23), 0), GPR_U32(ctx, 2));
label_314cb4:
    // 0x314cb4: 0x100002c9  b           . + 4 + (0x2C9 << 2)
label_314cb8:
    if (ctx->pc == 0x314CB8u) {
        ctx->pc = 0x314CB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x314CB4u;
        // 0x314cb8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x314CBCu;
        goto label_314cbc;
    }
    ctx->pc = 0x314CB4u;
    {
        const bool branch_taken_0x314cb4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x314CB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x314CB4u;
        // 0x314cb8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x314cb4) {
            ctx->pc = 0x3157DCu;
            goto label_3157dc;
        }
    }
    ctx->pc = 0x314CBCu;
label_314cbc:
    // 0x314cbc: 0xc0c6424  jal         func_319090
label_314cc0:
    if (ctx->pc == 0x314CC0u) {
        ctx->pc = 0x314CC4u;
        goto label_314cc4;
    }
    ctx->pc = 0x314CBCu;
    SET_GPR_U32(ctx, 31, 0x314CC4u);
    ctx->pc = 0x319090u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x319090u, 0x314CBCu, 0x314CC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x314CC4u;
label_314cc4:
    // 0x314cc4: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x314cc4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_314cc8:
    // 0x314cc8: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x314cc8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
label_314ccc:
    // 0x314ccc: 0x12820287  beq         $s4, $v0, . + 4 + (0x287 << 2)
label_314cd0:
    if (ctx->pc == 0x314CD0u) {
        ctx->pc = 0x314CD4u;
        goto label_314cd4;
    }
    ctx->pc = 0x314CCCu;
    {
        const bool branch_taken_0x314ccc = (GPR_U64(ctx, 20) == GPR_U64(ctx, 2));
        if (branch_taken_0x314ccc) {
            ctx->pc = 0x3156ECu;
            goto label_3156ec;
        }
    }
    ctx->pc = 0x314CD4u;
label_314cd4:
    // 0x314cd4: 0x2404001a  addiu       $a0, $zero, 0x1A
    ctx->pc = 0x314cd4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
label_314cd8:
    // 0x314cd8: 0x528402c0  beql        $s4, $a0, . + 4 + (0x2C0 << 2)
label_314cdc:
    if (ctx->pc == 0x314CDCu) {
        ctx->pc = 0x314CDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x314CD8u;
        // 0x314cdc: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x314CE0u;
        goto label_314ce0;
    }
    ctx->pc = 0x314CD8u;
    {
        const bool branch_taken_0x314cd8 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 4));
        if (branch_taken_0x314cd8) {
            ctx->pc = 0x314CDCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x314CD8u;
            // 0x314cdc: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3157DCu;
            goto label_3157dc;
        }
    }
    ctx->pc = 0x314CE0u;
label_314ce0:
    // 0x314ce0: 0x24020019  addiu       $v0, $zero, 0x19
    ctx->pc = 0x314ce0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
label_314ce4:
    // 0x314ce4: 0x5282027d  beql        $s4, $v0, . + 4 + (0x27D << 2)
label_314ce8:
    if (ctx->pc == 0x314CE8u) {
        ctx->pc = 0x314CE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x314CE4u;
        // 0x314ce8: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x314CECu;
        goto label_314cec;
    }
    ctx->pc = 0x314CE4u;
    {
        const bool branch_taken_0x314ce4 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 2));
        if (branch_taken_0x314ce4) {
            ctx->pc = 0x314CE8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x314CE4u;
            // 0x314ce8: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3156DCu;
            goto label_3156dc;
        }
    }
    ctx->pc = 0x314CECu;
label_314cec:
    // 0x314cec: 0x24020018  addiu       $v0, $zero, 0x18
    ctx->pc = 0x314cecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
label_314cf0:
    // 0x314cf0: 0x52820276  beql        $s4, $v0, . + 4 + (0x276 << 2)
label_314cf4:
    if (ctx->pc == 0x314CF4u) {
        ctx->pc = 0x314CF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x314CF0u;
        // 0x314cf4: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x314CF8u;
        goto label_314cf8;
    }
    ctx->pc = 0x314CF0u;
    {
        const bool branch_taken_0x314cf0 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 2));
        if (branch_taken_0x314cf0) {
            ctx->pc = 0x314CF4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x314CF0u;
            // 0x314cf4: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3156CCu;
            goto label_3156cc;
        }
    }
    ctx->pc = 0x314CF8u;
label_314cf8:
    // 0x314cf8: 0x24030017  addiu       $v1, $zero, 0x17
    ctx->pc = 0x314cf8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
label_314cfc:
    // 0x314cfc: 0x5283026f  beql        $s4, $v1, . + 4 + (0x26F << 2)
label_314d00:
    if (ctx->pc == 0x314D00u) {
        ctx->pc = 0x314D00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x314CFCu;
        // 0x314d00: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x314D04u;
        goto label_314d04;
    }
    ctx->pc = 0x314CFCu;
    {
        const bool branch_taken_0x314cfc = (GPR_U64(ctx, 20) == GPR_U64(ctx, 3));
        if (branch_taken_0x314cfc) {
            ctx->pc = 0x314D00u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x314CFCu;
            // 0x314d00: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3156BCu;
            goto label_3156bc;
        }
    }
    ctx->pc = 0x314D04u;
label_314d04:
    // 0x314d04: 0x24020016  addiu       $v0, $zero, 0x16
    ctx->pc = 0x314d04u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
label_314d08:
    // 0x314d08: 0x52820268  beql        $s4, $v0, . + 4 + (0x268 << 2)
label_314d0c:
    if (ctx->pc == 0x314D0Cu) {
        ctx->pc = 0x314D0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x314D08u;
        // 0x314d0c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x314D10u;
        goto label_314d10;
    }
    ctx->pc = 0x314D08u;
    {
        const bool branch_taken_0x314d08 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 2));
        if (branch_taken_0x314d08) {
            ctx->pc = 0x314D0Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x314D08u;
            // 0x314d0c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3156ACu;
            goto label_3156ac;
        }
    }
    ctx->pc = 0x314D10u;
label_314d10:
    // 0x314d10: 0x24020015  addiu       $v0, $zero, 0x15
    ctx->pc = 0x314d10u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
label_314d14:
    // 0x314d14: 0x52820261  beql        $s4, $v0, . + 4 + (0x261 << 2)
label_314d18:
    if (ctx->pc == 0x314D18u) {
        ctx->pc = 0x314D18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x314D14u;
        // 0x314d18: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x314D1Cu;
        goto label_314d1c;
    }
    ctx->pc = 0x314D14u;
    {
        const bool branch_taken_0x314d14 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 2));
        if (branch_taken_0x314d14) {
            ctx->pc = 0x314D18u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x314D14u;
            // 0x314d18: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x31569Cu;
            goto label_31569c;
        }
    }
    ctx->pc = 0x314D1Cu;
label_314d1c:
    // 0x314d1c: 0x24020014  addiu       $v0, $zero, 0x14
    ctx->pc = 0x314d1cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
label_314d20:
    // 0x314d20: 0x5282025a  beql        $s4, $v0, . + 4 + (0x25A << 2)
label_314d24:
    if (ctx->pc == 0x314D24u) {
        ctx->pc = 0x314D24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x314D20u;
        // 0x314d24: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x314D28u;
        goto label_314d28;
    }
    ctx->pc = 0x314D20u;
    {
        const bool branch_taken_0x314d20 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 2));
        if (branch_taken_0x314d20) {
            ctx->pc = 0x314D24u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x314D20u;
            // 0x314d24: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x31568Cu;
            goto label_31568c;
        }
    }
    ctx->pc = 0x314D28u;
label_314d28:
    // 0x314d28: 0x24020013  addiu       $v0, $zero, 0x13
    ctx->pc = 0x314d28u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
label_314d2c:
    // 0x314d2c: 0x52820253  beql        $s4, $v0, . + 4 + (0x253 << 2)
label_314d30:
    if (ctx->pc == 0x314D30u) {
        ctx->pc = 0x314D30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x314D2Cu;
        // 0x314d30: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x314D34u;
        goto label_314d34;
    }
    ctx->pc = 0x314D2Cu;
    {
        const bool branch_taken_0x314d2c = (GPR_U64(ctx, 20) == GPR_U64(ctx, 2));
        if (branch_taken_0x314d2c) {
            ctx->pc = 0x314D30u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x314D2Cu;
            // 0x314d30: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x31567Cu;
            goto label_31567c;
        }
    }
    ctx->pc = 0x314D34u;
label_314d34:
    // 0x314d34: 0x24020012  addiu       $v0, $zero, 0x12
    ctx->pc = 0x314d34u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
label_314d38:
    // 0x314d38: 0x5282024c  beql        $s4, $v0, . + 4 + (0x24C << 2)
label_314d3c:
    if (ctx->pc == 0x314D3Cu) {
        ctx->pc = 0x314D3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x314D38u;
        // 0x314d3c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x314D40u;
        goto label_314d40;
    }
    ctx->pc = 0x314D38u;
    {
        const bool branch_taken_0x314d38 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 2));
        if (branch_taken_0x314d38) {
            ctx->pc = 0x314D3Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x314D38u;
            // 0x314d3c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x31566Cu;
            goto label_31566c;
        }
    }
    ctx->pc = 0x314D40u;
label_314d40:
    // 0x314d40: 0x24020011  addiu       $v0, $zero, 0x11
    ctx->pc = 0x314d40u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
label_314d44:
    // 0x314d44: 0x52820245  beql        $s4, $v0, . + 4 + (0x245 << 2)
label_314d48:
    if (ctx->pc == 0x314D48u) {
        ctx->pc = 0x314D48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x314D44u;
        // 0x314d48: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x314D4Cu;
        goto label_314d4c;
    }
    ctx->pc = 0x314D44u;
    {
        const bool branch_taken_0x314d44 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 2));
        if (branch_taken_0x314d44) {
            ctx->pc = 0x314D48u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x314D44u;
            // 0x314d48: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x31565Cu;
            goto label_31565c;
        }
    }
    ctx->pc = 0x314D4Cu;
label_314d4c:
    // 0x314d4c: 0x24020010  addiu       $v0, $zero, 0x10
    ctx->pc = 0x314d4cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
label_314d50:
    // 0x314d50: 0x5282023e  beql        $s4, $v0, . + 4 + (0x23E << 2)
label_314d54:
    if (ctx->pc == 0x314D54u) {
        ctx->pc = 0x314D54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x314D50u;
        // 0x314d54: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x314D58u;
        goto label_314d58;
    }
    ctx->pc = 0x314D50u;
    {
        const bool branch_taken_0x314d50 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 2));
        if (branch_taken_0x314d50) {
            ctx->pc = 0x314D54u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x314D50u;
            // 0x314d54: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x31564Cu;
            goto label_31564c;
        }
    }
    ctx->pc = 0x314D58u;
label_314d58:
    // 0x314d58: 0x2407000f  addiu       $a3, $zero, 0xF
    ctx->pc = 0x314d58u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
label_314d5c:
    // 0x314d5c: 0x52870237  beql        $s4, $a3, . + 4 + (0x237 << 2)
label_314d60:
    if (ctx->pc == 0x314D60u) {
        ctx->pc = 0x314D60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x314D5Cu;
        // 0x314d60: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x314D64u;
        goto label_314d64;
    }
    ctx->pc = 0x314D5Cu;
    {
        const bool branch_taken_0x314d5c = (GPR_U64(ctx, 20) == GPR_U64(ctx, 7));
        if (branch_taken_0x314d5c) {
            ctx->pc = 0x314D60u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x314D5Cu;
            // 0x314d60: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x31563Cu;
            goto label_31563c;
        }
    }
    ctx->pc = 0x314D64u;
label_314d64:
    // 0x314d64: 0x2402000e  addiu       $v0, $zero, 0xE
    ctx->pc = 0x314d64u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
label_314d68:
    // 0x314d68: 0x528201b9  beql        $s4, $v0, . + 4 + (0x1B9 << 2)
label_314d6c:
    if (ctx->pc == 0x314D6Cu) {
        ctx->pc = 0x314D6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x314D68u;
        // 0x314d6c: 0x2e01000c  sltiu       $at, $s0, 0xC (Delay Slot)
        SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)12) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x314D70u;
        goto label_314d70;
    }
    ctx->pc = 0x314D68u;
    {
        const bool branch_taken_0x314d68 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 2));
        if (branch_taken_0x314d68) {
            ctx->pc = 0x314D6Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x314D68u;
            // 0x314d6c: 0x2e01000c  sltiu       $at, $s0, 0xC (Delay Slot)
            SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)12) ? 1 : 0);
            ctx->in_delay_slot = false;
            ctx->pc = 0x315450u;
            goto label_315450;
        }
    }
    ctx->pc = 0x314D70u;
label_314d70:
    // 0x314d70: 0x2406000d  addiu       $a2, $zero, 0xD
    ctx->pc = 0x314d70u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
label_314d74:
    // 0x314d74: 0x528601a6  beql        $s4, $a2, . + 4 + (0x1A6 << 2)
label_314d78:
    if (ctx->pc == 0x314D78u) {
        ctx->pc = 0x314D78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x314D74u;
        // 0x314d78: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x314D7Cu;
        goto label_314d7c;
    }
    ctx->pc = 0x314D74u;
    {
        const bool branch_taken_0x314d74 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 6));
        if (branch_taken_0x314d74) {
            ctx->pc = 0x314D78u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x314D74u;
            // 0x314d78: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
            ctx->in_delay_slot = false;
            ctx->pc = 0x315410u;
            goto label_315410;
        }
    }
    ctx->pc = 0x314D7Cu;
label_314d7c:
    // 0x314d7c: 0x2405000c  addiu       $a1, $zero, 0xC
    ctx->pc = 0x314d7cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_314d80:
    // 0x314d80: 0x52850171  beql        $s4, $a1, . + 4 + (0x171 << 2)
label_314d84:
    if (ctx->pc == 0x314D84u) {
        ctx->pc = 0x314D84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x314D80u;
        // 0x314d84: 0x2e010011  sltiu       $at, $s0, 0x11 (Delay Slot)
        SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)17) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x314D88u;
        goto label_314d88;
    }
    ctx->pc = 0x314D80u;
    {
        const bool branch_taken_0x314d80 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 5));
        if (branch_taken_0x314d80) {
            ctx->pc = 0x314D84u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x314D80u;
            // 0x314d84: 0x2e010011  sltiu       $at, $s0, 0x11 (Delay Slot)
            SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)17) ? 1 : 0);
            ctx->in_delay_slot = false;
            ctx->pc = 0x315348u;
            goto label_315348;
        }
    }
    ctx->pc = 0x314D88u;
label_314d88:
    // 0x314d88: 0x2405000b  addiu       $a1, $zero, 0xB
    ctx->pc = 0x314d88u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
label_314d8c:
    // 0x314d8c: 0x52850151  beql        $s4, $a1, . + 4 + (0x151 << 2)
label_314d90:
    if (ctx->pc == 0x314D90u) {
        ctx->pc = 0x314D90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x314D8Cu;
        // 0x314d90: 0x2e010006  sltiu       $at, $s0, 0x6 (Delay Slot)
        SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x314D94u;
        goto label_314d94;
    }
    ctx->pc = 0x314D8Cu;
    {
        const bool branch_taken_0x314d8c = (GPR_U64(ctx, 20) == GPR_U64(ctx, 5));
        if (branch_taken_0x314d8c) {
            ctx->pc = 0x314D90u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x314D8Cu;
            // 0x314d90: 0x2e010006  sltiu       $at, $s0, 0x6 (Delay Slot)
            SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
            ctx->in_delay_slot = false;
            ctx->pc = 0x3152D4u;
            goto label_3152d4;
        }
    }
    ctx->pc = 0x314D94u;
label_314d94:
    // 0x314d94: 0x2405000a  addiu       $a1, $zero, 0xA
    ctx->pc = 0x314d94u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
label_314d98:
    // 0x314d98: 0x5285012d  beql        $s4, $a1, . + 4 + (0x12D << 2)
label_314d9c:
    if (ctx->pc == 0x314D9Cu) {
        ctx->pc = 0x314D9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x314D98u;
        // 0x314d9c: 0x2e010008  sltiu       $at, $s0, 0x8 (Delay Slot)
        SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x314DA0u;
        goto label_314da0;
    }
    ctx->pc = 0x314D98u;
    {
        const bool branch_taken_0x314d98 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 5));
        if (branch_taken_0x314d98) {
            ctx->pc = 0x314D9Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x314D98u;
            // 0x314d9c: 0x2e010008  sltiu       $at, $s0, 0x8 (Delay Slot)
            SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
            ctx->in_delay_slot = false;
            ctx->pc = 0x315250u;
            goto label_315250;
        }
    }
    ctx->pc = 0x314DA0u;
label_314da0:
    // 0x314da0: 0x24050009  addiu       $a1, $zero, 0x9
    ctx->pc = 0x314da0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
label_314da4:
    // 0x314da4: 0x52850114  beql        $s4, $a1, . + 4 + (0x114 << 2)
label_314da8:
    if (ctx->pc == 0x314DA8u) {
        ctx->pc = 0x314DA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x314DA4u;
        // 0x314da8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x314DACu;
        goto label_314dac;
    }
    ctx->pc = 0x314DA4u;
    {
        const bool branch_taken_0x314da4 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 5));
        if (branch_taken_0x314da4) {
            ctx->pc = 0x314DA8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x314DA4u;
            // 0x314da8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3151F8u;
            goto label_3151f8;
        }
    }
    ctx->pc = 0x314DACu;
label_314dac:
    // 0x314dac: 0x24050008  addiu       $a1, $zero, 0x8
    ctx->pc = 0x314dacu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
label_314db0:
    // 0x314db0: 0x528500ff  beql        $s4, $a1, . + 4 + (0xFF << 2)
label_314db4:
    if (ctx->pc == 0x314DB4u) {
        ctx->pc = 0x314DB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x314DB0u;
        // 0x314db4: 0x24030002  addiu       $v1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x314DB8u;
        goto label_314db8;
    }
    ctx->pc = 0x314DB0u;
    {
        const bool branch_taken_0x314db0 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 5));
        if (branch_taken_0x314db0) {
            ctx->pc = 0x314DB4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x314DB0u;
            // 0x314db4: 0x24030002  addiu       $v1, $zero, 0x2 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3151B0u;
            goto label_3151b0;
        }
    }
    ctx->pc = 0x314DB8u;
label_314db8:
    // 0x314db8: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x314db8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_314dbc:
    // 0x314dbc: 0x528500eb  beql        $s4, $a1, . + 4 + (0xEB << 2)
label_314dc0:
    if (ctx->pc == 0x314DC0u) {
        ctx->pc = 0x314DC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x314DBCu;
        // 0x314dc0: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x314DC4u;
        goto label_314dc4;
    }
    ctx->pc = 0x314DBCu;
    {
        const bool branch_taken_0x314dbc = (GPR_U64(ctx, 20) == GPR_U64(ctx, 5));
        if (branch_taken_0x314dbc) {
            ctx->pc = 0x314DC0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x314DBCu;
            // 0x314dc0: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
            ctx->in_delay_slot = false;
            ctx->pc = 0x31516Cu;
            goto label_31516c;
        }
    }
    ctx->pc = 0x314DC4u;
label_314dc4:
    // 0x314dc4: 0x24050007  addiu       $a1, $zero, 0x7
    ctx->pc = 0x314dc4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
label_314dc8:
    // 0x314dc8: 0x52850086  beql        $s4, $a1, . + 4 + (0x86 << 2)
label_314dcc:
    if (ctx->pc == 0x314DCCu) {
        ctx->pc = 0x314DCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x314DC8u;
        // 0x314dcc: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x314DD0u;
        goto label_314dd0;
    }
    ctx->pc = 0x314DC8u;
    {
        const bool branch_taken_0x314dc8 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 5));
        if (branch_taken_0x314dc8) {
            ctx->pc = 0x314DCCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x314DC8u;
            // 0x314dcc: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x314FE4u;
            goto label_314fe4;
        }
    }
    ctx->pc = 0x314DD0u;
label_314dd0:
    // 0x314dd0: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x314dd0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_314dd4:
    // 0x314dd4: 0x52850064  beql        $s4, $a1, . + 4 + (0x64 << 2)
label_314dd8:
    if (ctx->pc == 0x314DD8u) {
        ctx->pc = 0x314DD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x314DD4u;
        // 0x314dd8: 0x8e620000  lw          $v0, 0x0($s3) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x314DDCu;
        goto label_314ddc;
    }
    ctx->pc = 0x314DD4u;
    {
        const bool branch_taken_0x314dd4 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 5));
        if (branch_taken_0x314dd4) {
            ctx->pc = 0x314DD8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x314DD4u;
            // 0x314dd8: 0x8e620000  lw          $v0, 0x0($s3) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x314F68u;
            goto label_314f68;
        }
    }
    ctx->pc = 0x314DDCu;
label_314ddc:
    // 0x314ddc: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x314ddcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_314de0:
    // 0x314de0: 0x5285004a  beql        $s4, $a1, . + 4 + (0x4A << 2)
label_314de4:
    if (ctx->pc == 0x314DE4u) {
        ctx->pc = 0x314DE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x314DE0u;
        // 0x314de4: 0x2402001d  addiu       $v0, $zero, 0x1D (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 29));
        ctx->in_delay_slot = false;
        ctx->pc = 0x314DE8u;
        goto label_314de8;
    }
    ctx->pc = 0x314DE0u;
    {
        const bool branch_taken_0x314de0 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 5));
        if (branch_taken_0x314de0) {
            ctx->pc = 0x314DE4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x314DE0u;
            // 0x314de4: 0x2402001d  addiu       $v0, $zero, 0x1D (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 29));
            ctx->in_delay_slot = false;
            ctx->pc = 0x314F0Cu;
            goto label_314f0c;
        }
    }
    ctx->pc = 0x314DE8u;
label_314de8:
    // 0x314de8: 0x24060003  addiu       $a2, $zero, 0x3
    ctx->pc = 0x314de8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_314dec:
    // 0x314dec: 0x52860044  beql        $s4, $a2, . + 4 + (0x44 << 2)
label_314df0:
    if (ctx->pc == 0x314DF0u) {
        ctx->pc = 0x314DF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x314DECu;
        // 0x314df0: 0x3c02dede  lui         $v0, 0xDEDE (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57054 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x314DF4u;
        goto label_314df4;
    }
    ctx->pc = 0x314DECu;
    {
        const bool branch_taken_0x314dec = (GPR_U64(ctx, 20) == GPR_U64(ctx, 6));
        if (branch_taken_0x314dec) {
            ctx->pc = 0x314DF0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x314DECu;
            // 0x314df0: 0x3c02dede  lui         $v0, 0xDEDE (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57054 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x314F00u;
            goto label_314f00;
        }
    }
    ctx->pc = 0x314DF4u;
label_314df4:
    // 0x314df4: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x314df4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_314df8:
    // 0x314df8: 0x5284003e  beql        $s4, $a0, . + 4 + (0x3E << 2)
label_314dfc:
    if (ctx->pc == 0x314DFCu) {
        ctx->pc = 0x314DFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x314DF8u;
        // 0x314dfc: 0x3c02bcbc  lui         $v0, 0xBCBC (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)48316 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x314E00u;
        goto label_314e00;
    }
    ctx->pc = 0x314DF8u;
    {
        const bool branch_taken_0x314df8 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 4));
        if (branch_taken_0x314df8) {
            ctx->pc = 0x314DFCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x314DF8u;
            // 0x314dfc: 0x3c02bcbc  lui         $v0, 0xBCBC (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)48316 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x314EF4u;
            goto label_314ef4;
        }
    }
    ctx->pc = 0x314E00u;
label_314e00:
    // 0x314e00: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x314e00u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_314e04:
    // 0x314e04: 0x1287000b  beq         $s4, $a3, . + 4 + (0xB << 2)
label_314e08:
    if (ctx->pc == 0x314E08u) {
        ctx->pc = 0x314E0Cu;
        goto label_314e0c;
    }
    ctx->pc = 0x314E04u;
    {
        const bool branch_taken_0x314e04 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 7));
        if (branch_taken_0x314e04) {
            ctx->pc = 0x314E34u;
            goto label_314e34;
        }
    }
    ctx->pc = 0x314E0Cu;
label_314e0c:
    // 0x314e0c: 0x12800006  beqz        $s4, . + 4 + (0x6 << 2)
label_314e10:
    if (ctx->pc == 0x314E10u) {
        ctx->pc = 0x314E14u;
        goto label_314e14;
    }
    ctx->pc = 0x314E0Cu;
    {
        const bool branch_taken_0x314e0c = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        if (branch_taken_0x314e0c) {
            ctx->pc = 0x314E28u;
            goto label_314e28;
        }
    }
    ctx->pc = 0x314E14u;
label_314e14:
    // 0x314e14: 0x2402001c  addiu       $v0, $zero, 0x1C
    ctx->pc = 0x314e14u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
label_314e18:
    // 0x314e18: 0x12820003  beq         $s4, $v0, . + 4 + (0x3 << 2)
label_314e1c:
    if (ctx->pc == 0x314E1Cu) {
        ctx->pc = 0x314E20u;
        goto label_314e20;
    }
    ctx->pc = 0x314E18u;
    {
        const bool branch_taken_0x314e18 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 2));
        if (branch_taken_0x314e18) {
            ctx->pc = 0x314E28u;
            goto label_314e28;
        }
    }
    ctx->pc = 0x314E20u;
label_314e20:
    // 0x314e20: 0x10000233  b           . + 4 + (0x233 << 2)
label_314e24:
    if (ctx->pc == 0x314E24u) {
        ctx->pc = 0x314E24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x314E20u;
        // 0x314e24: 0x2403ffff  addiu       $v1, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x314E28u;
        goto label_314e28;
    }
    ctx->pc = 0x314E20u;
    {
        const bool branch_taken_0x314e20 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x314E24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x314E20u;
        // 0x314e24: 0x2403ffff  addiu       $v1, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x314e20) {
            ctx->pc = 0x3156F0u;
            goto label_3156f0;
        }
    }
    ctx->pc = 0x314E28u;
label_314e28:
    // 0x314e28: 0x8e62000c  lw          $v0, 0xC($s3)
    ctx->pc = 0x314e28u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 12)));
label_314e2c:
    // 0x314e2c: 0x10000233  b           . + 4 + (0x233 << 2)
label_314e30:
    if (ctx->pc == 0x314E30u) {
        ctx->pc = 0x314E30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x314E2Cu;
        // 0x314e30: 0xafa2009c  sw          $v0, 0x9C($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 156), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x314E34u;
        goto label_314e34;
    }
    ctx->pc = 0x314E2Cu;
    {
        const bool branch_taken_0x314e2c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x314E30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x314E2Cu;
        // 0x314e30: 0xafa2009c  sw          $v0, 0x9C($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 156), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x314e2c) {
            ctx->pc = 0x3156FCu;
            goto label_3156fc;
        }
    }
    ctx->pc = 0x314E34u;
label_314e34:
    // 0x314e34: 0x52070027  beql        $s0, $a3, . + 4 + (0x27 << 2)
label_314e38:
    if (ctx->pc == 0x314E38u) {
        ctx->pc = 0x314E38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x314E34u;
        // 0x314e38: 0x92620000  lbu         $v0, 0x0($s3) (Delay Slot)
        SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x314E3Cu;
        goto label_314e3c;
    }
    ctx->pc = 0x314E34u;
    {
        const bool branch_taken_0x314e34 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 7));
        if (branch_taken_0x314e34) {
            ctx->pc = 0x314E38u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x314E34u;
            // 0x314e38: 0x92620000  lbu         $v0, 0x0($s3) (Delay Slot)
            SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x314ED4u;
            goto label_314ed4;
        }
    }
    ctx->pc = 0x314E3Cu;
label_314e3c:
    // 0x314e3c: 0x5205001d  beql        $s0, $a1, . + 4 + (0x1D << 2)
label_314e40:
    if (ctx->pc == 0x314E40u) {
        ctx->pc = 0x314E40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x314E3Cu;
        // 0x314e40: 0x40382d  daddu       $a3, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x314E44u;
        goto label_314e44;
    }
    ctx->pc = 0x314E3Cu;
    {
        const bool branch_taken_0x314e3c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 5));
        if (branch_taken_0x314e3c) {
            ctx->pc = 0x314E40u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x314E3Cu;
            // 0x314e40: 0x40382d  daddu       $a3, $v0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x314EB4u;
            goto label_314eb4;
        }
    }
    ctx->pc = 0x314E44u;
label_314e44:
    // 0x314e44: 0x52060014  beql        $s0, $a2, . + 4 + (0x14 << 2)
label_314e48:
    if (ctx->pc == 0x314E48u) {
        ctx->pc = 0x314E48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x314E44u;
        // 0x314e48: 0x40382d  daddu       $a3, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x314E4Cu;
        goto label_314e4c;
    }
    ctx->pc = 0x314E44u;
    {
        const bool branch_taken_0x314e44 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 6));
        if (branch_taken_0x314e44) {
            ctx->pc = 0x314E48u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x314E44u;
            // 0x314e48: 0x40382d  daddu       $a3, $v0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x314E98u;
            goto label_314e98;
        }
    }
    ctx->pc = 0x314E4Cu;
label_314e4c:
    // 0x314e4c: 0x5204000c  beql        $s0, $a0, . + 4 + (0xC << 2)
label_314e50:
    if (ctx->pc == 0x314E50u) {
        ctx->pc = 0x314E50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x314E4Cu;
        // 0x314e50: 0x92620000  lbu         $v0, 0x0($s3) (Delay Slot)
        SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x314E54u;
        goto label_314e54;
    }
    ctx->pc = 0x314E4Cu;
    {
        const bool branch_taken_0x314e4c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 4));
        if (branch_taken_0x314e4c) {
            ctx->pc = 0x314E50u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x314E4Cu;
            // 0x314e50: 0x92620000  lbu         $v0, 0x0($s3) (Delay Slot)
            SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x314E80u;
            goto label_314e80;
        }
    }
    ctx->pc = 0x314E54u;
label_314e54:
    // 0x314e54: 0x52000003  beql        $s0, $zero, . + 4 + (0x3 << 2)
label_314e58:
    if (ctx->pc == 0x314E58u) {
        ctx->pc = 0x314E58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x314E54u;
        // 0x314e58: 0x92620000  lbu         $v0, 0x0($s3) (Delay Slot)
        SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x314E5Cu;
        goto label_314e5c;
    }
    ctx->pc = 0x314E54u;
    {
        const bool branch_taken_0x314e54 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x314e54) {
            ctx->pc = 0x314E58u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x314E54u;
            // 0x314e58: 0x92620000  lbu         $v0, 0x0($s3) (Delay Slot)
            SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x314E64u;
            goto label_314e64;
        }
    }
    ctx->pc = 0x314E5Cu;
label_314e5c:
    // 0x314e5c: 0x10000227  b           . + 4 + (0x227 << 2)
label_314e60:
    if (ctx->pc == 0x314E60u) {
        ctx->pc = 0x314E64u;
        goto label_314e64;
    }
    ctx->pc = 0x314E5Cu;
    {
        const bool branch_taken_0x314e5c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x314e5c) {
            ctx->pc = 0x3156FCu;
            goto label_3156fc;
        }
    }
    ctx->pc = 0x314E64u;
label_314e64:
    // 0x314e64: 0x27a4009c  addiu       $a0, $sp, 0x9C
    ctx->pc = 0x314e64u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 156));
label_314e68:
    // 0x314e68: 0xe0302d  daddu       $a2, $a3, $zero
    ctx->pc = 0x314e68u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_314e6c:
    // 0x314e6c: 0x240402d  daddu       $t0, $s2, $zero
    ctx->pc = 0x314e6cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_314e70:
    // 0x314e70: 0xc0c4e38  jal         func_3138E0
label_314e74:
    if (ctx->pc == 0x314E74u) {
        ctx->pc = 0x314E74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x314E70u;
        // 0x314e74: 0x30450003  andi        $a1, $v0, 0x3 (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)3);
        ctx->in_delay_slot = false;
        ctx->pc = 0x314E78u;
        goto label_314e78;
    }
    ctx->pc = 0x314E70u;
    SET_GPR_U32(ctx, 31, 0x314E78u);
    ctx->pc = 0x314E74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x314E70u;
    // 0x314e74: 0x30450003  andi        $a1, $v0, 0x3 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)3);
    ctx->in_delay_slot = false;
    ctx->pc = 0x3138E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3138E0u, 0x314E70u, 0x314E78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x314E78u;
label_314e78:
    // 0x314e78: 0x10000220  b           . + 4 + (0x220 << 2)
label_314e7c:
    if (ctx->pc == 0x314E7Cu) {
        ctx->pc = 0x314E80u;
        goto label_314e80;
    }
    ctx->pc = 0x314E78u;
    {
        const bool branch_taken_0x314e78 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x314e78) {
            ctx->pc = 0x3156FCu;
            goto label_3156fc;
        }
    }
    ctx->pc = 0x314E80u;
label_314e80:
    // 0x314e80: 0x27a4009c  addiu       $a0, $sp, 0x9C
    ctx->pc = 0x314e80u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 156));
label_314e84:
    // 0x314e84: 0x240402d  daddu       $t0, $s2, $zero
    ctx->pc = 0x314e84u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_314e88:
    // 0x314e88: 0xc0c4e38  jal         func_3138E0
label_314e8c:
    if (ctx->pc == 0x314E8Cu) {
        ctx->pc = 0x314E8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x314E88u;
        // 0x314e8c: 0x30450003  andi        $a1, $v0, 0x3 (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)3);
        ctx->in_delay_slot = false;
        ctx->pc = 0x314E90u;
        goto label_314e90;
    }
    ctx->pc = 0x314E88u;
    SET_GPR_U32(ctx, 31, 0x314E90u);
    ctx->pc = 0x314E8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x314E88u;
    // 0x314e8c: 0x30450003  andi        $a1, $v0, 0x3 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)3);
    ctx->in_delay_slot = false;
    ctx->pc = 0x3138E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3138E0u, 0x314E88u, 0x314E90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x314E90u;
label_314e90:
    // 0x314e90: 0x1000021a  b           . + 4 + (0x21A << 2)
label_314e94:
    if (ctx->pc == 0x314E94u) {
        ctx->pc = 0x314E98u;
        goto label_314e98;
    }
    ctx->pc = 0x314E90u;
    {
        const bool branch_taken_0x314e90 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x314e90) {
            ctx->pc = 0x3156FCu;
            goto label_3156fc;
        }
    }
    ctx->pc = 0x314E98u;
label_314e98:
    // 0x314e98: 0x27a4009c  addiu       $a0, $sp, 0x9C
    ctx->pc = 0x314e98u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 156));
label_314e9c:
    // 0x314e9c: 0x92620000  lbu         $v0, 0x0($s3)
    ctx->pc = 0x314e9cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 0)));
label_314ea0:
    // 0x314ea0: 0x240402d  daddu       $t0, $s2, $zero
    ctx->pc = 0x314ea0u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_314ea4:
    // 0x314ea4: 0xc0c4e38  jal         func_3138E0
label_314ea8:
    if (ctx->pc == 0x314EA8u) {
        ctx->pc = 0x314EA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x314EA4u;
        // 0x314ea8: 0x30450003  andi        $a1, $v0, 0x3 (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)3);
        ctx->in_delay_slot = false;
        ctx->pc = 0x314EACu;
        goto label_314eac;
    }
    ctx->pc = 0x314EA4u;
    SET_GPR_U32(ctx, 31, 0x314EACu);
    ctx->pc = 0x314EA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x314EA4u;
    // 0x314ea8: 0x30450003  andi        $a1, $v0, 0x3 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)3);
    ctx->in_delay_slot = false;
    ctx->pc = 0x3138E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3138E0u, 0x314EA4u, 0x314EACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x314EACu;
label_314eac:
    // 0x314eac: 0x10000213  b           . + 4 + (0x213 << 2)
label_314eb0:
    if (ctx->pc == 0x314EB0u) {
        ctx->pc = 0x314EB4u;
        goto label_314eb4;
    }
    ctx->pc = 0x314EACu;
    {
        const bool branch_taken_0x314eac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x314eac) {
            ctx->pc = 0x3156FCu;
            goto label_3156fc;
        }
    }
    ctx->pc = 0x314EB4u;
label_314eb4:
    // 0x314eb4: 0xa0302d  daddu       $a2, $a1, $zero
    ctx->pc = 0x314eb4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_314eb8:
    // 0x314eb8: 0x92620000  lbu         $v0, 0x0($s3)
    ctx->pc = 0x314eb8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 0)));
label_314ebc:
    // 0x314ebc: 0x27a4009c  addiu       $a0, $sp, 0x9C
    ctx->pc = 0x314ebcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 156));
label_314ec0:
    // 0x314ec0: 0x240402d  daddu       $t0, $s2, $zero
    ctx->pc = 0x314ec0u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_314ec4:
    // 0x314ec4: 0xc0c4e38  jal         func_3138E0
label_314ec8:
    if (ctx->pc == 0x314EC8u) {
        ctx->pc = 0x314EC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x314EC4u;
        // 0x314ec8: 0x30450003  andi        $a1, $v0, 0x3 (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)3);
        ctx->in_delay_slot = false;
        ctx->pc = 0x314ECCu;
        goto label_314ecc;
    }
    ctx->pc = 0x314EC4u;
    SET_GPR_U32(ctx, 31, 0x314ECCu);
    ctx->pc = 0x314EC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x314EC4u;
    // 0x314ec8: 0x30450003  andi        $a1, $v0, 0x3 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)3);
    ctx->in_delay_slot = false;
    ctx->pc = 0x3138E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3138E0u, 0x314EC4u, 0x314ECCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x314ECCu;
label_314ecc:
    // 0x314ecc: 0x1000020b  b           . + 4 + (0x20B << 2)
label_314ed0:
    if (ctx->pc == 0x314ED0u) {
        ctx->pc = 0x314ED4u;
        goto label_314ed4;
    }
    ctx->pc = 0x314ECCu;
    {
        const bool branch_taken_0x314ecc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x314ecc) {
            ctx->pc = 0x3156FCu;
            goto label_3156fc;
        }
    }
    ctx->pc = 0x314ED4u;
label_314ed4:
    // 0x314ed4: 0xe0302d  daddu       $a2, $a3, $zero
    ctx->pc = 0x314ed4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_314ed8:
    // 0x314ed8: 0x27a4009c  addiu       $a0, $sp, 0x9C
    ctx->pc = 0x314ed8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 156));
label_314edc:
    // 0x314edc: 0x240402d  daddu       $t0, $s2, $zero
    ctx->pc = 0x314edcu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_314ee0:
    // 0x314ee0: 0x60382d  daddu       $a3, $v1, $zero
    ctx->pc = 0x314ee0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_314ee4:
    // 0x314ee4: 0xc0c4e38  jal         func_3138E0
label_314ee8:
    if (ctx->pc == 0x314EE8u) {
        ctx->pc = 0x314EE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x314EE4u;
        // 0x314ee8: 0x30450003  andi        $a1, $v0, 0x3 (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)3);
        ctx->in_delay_slot = false;
        ctx->pc = 0x314EECu;
        goto label_314eec;
    }
    ctx->pc = 0x314EE4u;
    SET_GPR_U32(ctx, 31, 0x314EECu);
    ctx->pc = 0x314EE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x314EE4u;
    // 0x314ee8: 0x30450003  andi        $a1, $v0, 0x3 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)3);
    ctx->in_delay_slot = false;
    ctx->pc = 0x3138E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3138E0u, 0x314EE4u, 0x314EECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x314EECu;
label_314eec:
    // 0x314eec: 0x10000203  b           . + 4 + (0x203 << 2)
label_314ef0:
    if (ctx->pc == 0x314EF0u) {
        ctx->pc = 0x314EF4u;
        goto label_314ef4;
    }
    ctx->pc = 0x314EECu;
    {
        const bool branch_taken_0x314eec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x314eec) {
            ctx->pc = 0x3156FCu;
            goto label_3156fc;
        }
    }
    ctx->pc = 0x314EF4u;
label_314ef4:
    // 0x314ef4: 0x3442bcbc  ori         $v0, $v0, 0xBCBC
    ctx->pc = 0x314ef4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)48316);
label_314ef8:
    // 0x314ef8: 0x10000200  b           . + 4 + (0x200 << 2)
label_314efc:
    if (ctx->pc == 0x314EFCu) {
        ctx->pc = 0x314EFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x314EF8u;
        // 0x314efc: 0xafa2009c  sw          $v0, 0x9C($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 156), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x314F00u;
        goto label_314f00;
    }
    ctx->pc = 0x314EF8u;
    {
        const bool branch_taken_0x314ef8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x314EFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x314EF8u;
        // 0x314efc: 0xafa2009c  sw          $v0, 0x9C($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 156), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x314ef8) {
            ctx->pc = 0x3156FCu;
            goto label_3156fc;
        }
    }
    ctx->pc = 0x314F00u;
label_314f00:
    // 0x314f00: 0x3442dede  ori         $v0, $v0, 0xDEDE
    ctx->pc = 0x314f00u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)57054);
label_314f04:
    // 0x314f04: 0x100001fd  b           . + 4 + (0x1FD << 2)
label_314f08:
    if (ctx->pc == 0x314F08u) {
        ctx->pc = 0x314F08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x314F04u;
        // 0x314f08: 0xafa2009c  sw          $v0, 0x9C($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 156), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x314F0Cu;
        goto label_314f0c;
    }
    ctx->pc = 0x314F04u;
    {
        const bool branch_taken_0x314f04 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x314F08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x314F04u;
        // 0x314f08: 0xafa2009c  sw          $v0, 0x9C($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 156), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x314f04) {
            ctx->pc = 0x3156FCu;
            goto label_3156fc;
        }
    }
    ctx->pc = 0x314F0Cu;
label_314f0c:
    // 0x314f0c: 0x1202000b  beq         $s0, $v0, . + 4 + (0xB << 2)
label_314f10:
    if (ctx->pc == 0x314F10u) {
        ctx->pc = 0x314F14u;
        goto label_314f14;
    }
    ctx->pc = 0x314F0Cu;
    {
        const bool branch_taken_0x314f0c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        if (branch_taken_0x314f0c) {
            ctx->pc = 0x314F3Cu;
            goto label_314f3c;
        }
    }
    ctx->pc = 0x314F14u;
label_314f14:
    // 0x314f14: 0x2402001c  addiu       $v0, $zero, 0x1C
    ctx->pc = 0x314f14u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
label_314f18:
    // 0x314f18: 0x12020008  beq         $s0, $v0, . + 4 + (0x8 << 2)
label_314f1c:
    if (ctx->pc == 0x314F1Cu) {
        ctx->pc = 0x314F20u;
        goto label_314f20;
    }
    ctx->pc = 0x314F18u;
    {
        const bool branch_taken_0x314f18 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        if (branch_taken_0x314f18) {
            ctx->pc = 0x314F3Cu;
            goto label_314f3c;
        }
    }
    ctx->pc = 0x314F20u;
label_314f20:
    // 0x314f20: 0x2402001b  addiu       $v0, $zero, 0x1B
    ctx->pc = 0x314f20u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 27));
label_314f24:
    // 0x314f24: 0x12020005  beq         $s0, $v0, . + 4 + (0x5 << 2)
label_314f28:
    if (ctx->pc == 0x314F28u) {
        ctx->pc = 0x314F2Cu;
        goto label_314f2c;
    }
    ctx->pc = 0x314F24u;
    {
        const bool branch_taken_0x314f24 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        if (branch_taken_0x314f24) {
            ctx->pc = 0x314F3Cu;
            goto label_314f3c;
        }
    }
    ctx->pc = 0x314F2Cu;
label_314f2c:
    // 0x314f2c: 0x12040003  beq         $s0, $a0, . + 4 + (0x3 << 2)
label_314f30:
    if (ctx->pc == 0x314F30u) {
        ctx->pc = 0x314F34u;
        goto label_314f34;
    }
    ctx->pc = 0x314F2Cu;
    {
        const bool branch_taken_0x314f2c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 4));
        if (branch_taken_0x314f2c) {
            ctx->pc = 0x314F3Cu;
            goto label_314f3c;
        }
    }
    ctx->pc = 0x314F34u;
label_314f34:
    // 0x314f34: 0x10000003  b           . + 4 + (0x3 << 2)
label_314f38:
    if (ctx->pc == 0x314F38u) {
        ctx->pc = 0x314F38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x314F34u;
        // 0x314f38: 0x8e620000  lw          $v0, 0x0($s3) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x314F3Cu;
        goto label_314f3c;
    }
    ctx->pc = 0x314F34u;
    {
        const bool branch_taken_0x314f34 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x314F38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x314F34u;
        // 0x314f38: 0x8e620000  lw          $v0, 0x0($s3) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x314f34) {
            ctx->pc = 0x314F44u;
            goto label_314f44;
        }
    }
    ctx->pc = 0x314F3Cu;
label_314f3c:
    // 0x314f3c: 0x24100002  addiu       $s0, $zero, 0x2
    ctx->pc = 0x314f3cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_314f40:
    // 0x314f40: 0x8e620000  lw          $v0, 0x0($s3)
    ctx->pc = 0x314f40u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
label_314f44:
    // 0x314f44: 0x26060001  addiu       $a2, $s0, 0x1
    ctx->pc = 0x314f44u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_314f48:
    // 0x314f48: 0x92630000  lbu         $v1, 0x0($s3)
    ctx->pc = 0x314f48u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 0)));
label_314f4c:
    // 0x314f4c: 0x27a4009c  addiu       $a0, $sp, 0x9C
    ctx->pc = 0x314f4cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 156));
label_314f50:
    // 0x314f50: 0x2133c  dsll32      $v0, $v0, 12
    ctx->pc = 0x314f50u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 12));
label_314f54:
    // 0x314f54: 0x30650003  andi        $a1, $v1, 0x3
    ctx->pc = 0x314f54u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)3);
label_314f58:
    // 0x314f58: 0xc0c4b74  jal         func_312DD0
label_314f5c:
    if (ctx->pc == 0x314F5Cu) {
        ctx->pc = 0x314F5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x314F58u;
        // 0x314f5c: 0x23efe  dsrl32      $a3, $v0, 27 (Delay Slot)
        SET_GPR_U64(ctx, 7, GPR_U64(ctx, 2) >> (32 + 27));
        ctx->in_delay_slot = false;
        ctx->pc = 0x314F60u;
        goto label_314f60;
    }
    ctx->pc = 0x314F58u;
    SET_GPR_U32(ctx, 31, 0x314F60u);
    ctx->pc = 0x314F5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x314F58u;
    // 0x314f5c: 0x23efe  dsrl32      $a3, $v0, 27 (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 2) >> (32 + 27));
    ctx->in_delay_slot = false;
    ctx->pc = 0x312DD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x312DD0u, 0x314F58u, 0x314F60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x314F60u;
label_314f60:
    // 0x314f60: 0x100001e6  b           . + 4 + (0x1E6 << 2)
label_314f64:
    if (ctx->pc == 0x314F64u) {
        ctx->pc = 0x314F68u;
        goto label_314f68;
    }
    ctx->pc = 0x314F60u;
    {
        const bool branch_taken_0x314f60 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x314f60) {
            ctx->pc = 0x3156FCu;
            goto label_3156fc;
        }
    }
    ctx->pc = 0x314F68u;
label_314f68:
    // 0x314f68: 0x27a40098  addiu       $a0, $sp, 0x98
    ctx->pc = 0x314f68u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 152));
label_314f6c:
    // 0x314f6c: 0x2133c  dsll32      $v0, $v0, 12
    ctx->pc = 0x314f6cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 12));
label_314f70:
    // 0x314f70: 0xc0c4ed0  jal         func_313B40
label_314f74:
    if (ctx->pc == 0x314F74u) {
        ctx->pc = 0x314F74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x314F70u;
        // 0x314f74: 0x22efe  dsrl32      $a1, $v0, 27 (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) >> (32 + 27));
        ctx->in_delay_slot = false;
        ctx->pc = 0x314F78u;
        goto label_314f78;
    }
    ctx->pc = 0x314F70u;
    SET_GPR_U32(ctx, 31, 0x314F78u);
    ctx->pc = 0x314F74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x314F70u;
    // 0x314f74: 0x22efe  dsrl32      $a1, $v0, 27 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) >> (32 + 27));
    ctx->in_delay_slot = false;
    ctx->pc = 0x313B40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x313B40u, 0x314F70u, 0x314F78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x314F78u;
label_314f78:
    // 0x314f78: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x314f78u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_314f7c:
    // 0x314f7c: 0x5202000f  beql        $s0, $v0, . + 4 + (0xF << 2)
label_314f80:
    if (ctx->pc == 0x314F80u) {
        ctx->pc = 0x314F80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x314F7Cu;
        // 0x314f80: 0x24150001  addiu       $s5, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x314F84u;
        goto label_314f84;
    }
    ctx->pc = 0x314F7Cu;
    {
        const bool branch_taken_0x314f7c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        if (branch_taken_0x314f7c) {
            ctx->pc = 0x314F80u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x314F7Cu;
            // 0x314f80: 0x24150001  addiu       $s5, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x314FBCu;
            goto label_314fbc;
        }
    }
    ctx->pc = 0x314F84u;
label_314f84:
    // 0x314f84: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x314f84u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_314f88:
    // 0x314f88: 0x5202000c  beql        $s0, $v0, . + 4 + (0xC << 2)
label_314f8c:
    if (ctx->pc == 0x314F8Cu) {
        ctx->pc = 0x314F8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x314F88u;
        // 0x314f8c: 0x24150008  addiu       $s5, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x314F90u;
        goto label_314f90;
    }
    ctx->pc = 0x314F88u;
    {
        const bool branch_taken_0x314f88 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        if (branch_taken_0x314f88) {
            ctx->pc = 0x314F8Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x314F88u;
            // 0x314f8c: 0x24150008  addiu       $s5, $zero, 0x8 (Delay Slot)
            SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
            ctx->in_delay_slot = false;
            ctx->pc = 0x314FBCu;
            goto label_314fbc;
        }
    }
    ctx->pc = 0x314F90u;
label_314f90:
    // 0x314f90: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x314f90u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_314f94:
    // 0x314f94: 0x52020009  beql        $s0, $v0, . + 4 + (0x9 << 2)
label_314f98:
    if (ctx->pc == 0x314F98u) {
        ctx->pc = 0x314F98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x314F94u;
        // 0x314f98: 0x24150007  addiu       $s5, $zero, 0x7 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
        ctx->in_delay_slot = false;
        ctx->pc = 0x314F9Cu;
        goto label_314f9c;
    }
    ctx->pc = 0x314F94u;
    {
        const bool branch_taken_0x314f94 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        if (branch_taken_0x314f94) {
            ctx->pc = 0x314F98u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x314F94u;
            // 0x314f98: 0x24150007  addiu       $s5, $zero, 0x7 (Delay Slot)
            SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
            ctx->in_delay_slot = false;
            ctx->pc = 0x314FBCu;
            goto label_314fbc;
        }
    }
    ctx->pc = 0x314F9Cu;
label_314f9c:
    // 0x314f9c: 0x12000006  beqz        $s0, . + 4 + (0x6 << 2)
label_314fa0:
    if (ctx->pc == 0x314FA0u) {
        ctx->pc = 0x314FA4u;
        goto label_314fa4;
    }
    ctx->pc = 0x314F9Cu;
    {
        const bool branch_taken_0x314f9c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x314f9c) {
            ctx->pc = 0x314FB8u;
            goto label_314fb8;
        }
    }
    ctx->pc = 0x314FA4u;
label_314fa4:
    // 0x314fa4: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x314fa4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_314fa8:
    // 0x314fa8: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
label_314fac:
    if (ctx->pc == 0x314FACu) {
        ctx->pc = 0x314FB0u;
        goto label_314fb0;
    }
    ctx->pc = 0x314FA8u;
    {
        const bool branch_taken_0x314fa8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        if (branch_taken_0x314fa8) {
            ctx->pc = 0x314FB8u;
            goto label_314fb8;
        }
    }
    ctx->pc = 0x314FB0u;
label_314fb0:
    // 0x314fb0: 0x10000003  b           . + 4 + (0x3 << 2)
label_314fb4:
    if (ctx->pc == 0x314FB4u) {
        ctx->pc = 0x314FB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x314FB0u;
        // 0x314fb4: 0x8fa40098  lw          $a0, 0x98($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 152)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x314FB8u;
        goto label_314fb8;
    }
    ctx->pc = 0x314FB0u;
    {
        const bool branch_taken_0x314fb0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x314FB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x314FB0u;
        // 0x314fb4: 0x8fa40098  lw          $a0, 0x98($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 152)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x314fb0) {
            ctx->pc = 0x314FC0u;
            goto label_314fc0;
        }
    }
    ctx->pc = 0x314FB8u;
label_314fb8:
    // 0x314fb8: 0x24150006  addiu       $s5, $zero, 0x6
    ctx->pc = 0x314fb8u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_314fbc:
    // 0x314fbc: 0x8fa40098  lw          $a0, 0x98($sp)
    ctx->pc = 0x314fbcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 152)));
label_314fc0:
    // 0x314fc0: 0x151080  sll         $v0, $s5, 2
    ctx->pc = 0x314fc0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 21), 2));
label_314fc4:
    // 0x314fc4: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x314fc4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
label_314fc8:
    // 0x314fc8: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x314fc8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_314fcc:
    // 0x314fcc: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x314fccu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_314fd0:
    // 0x314fd0: 0x711821  addu        $v1, $v1, $s1
    ctx->pc = 0x314fd0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 17)));
label_314fd4:
    // 0x314fd4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x314fd4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_314fd8:
    // 0x314fd8: 0x8c42000c  lw          $v0, 0xC($v0)
    ctx->pc = 0x314fd8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_314fdc:
    // 0x314fdc: 0x100001c7  b           . + 4 + (0x1C7 << 2)
label_314fe0:
    if (ctx->pc == 0x314FE0u) {
        ctx->pc = 0x314FE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x314FDCu;
        // 0x314fe0: 0xafa2009c  sw          $v0, 0x9C($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 156), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x314FE4u;
        goto label_314fe4;
    }
    ctx->pc = 0x314FDCu;
    {
        const bool branch_taken_0x314fdc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x314FE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x314FDCu;
        // 0x314fe0: 0xafa2009c  sw          $v0, 0x9C($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 156), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x314fdc) {
            ctx->pc = 0x3156FCu;
            goto label_3156fc;
        }
    }
    ctx->pc = 0x314FE4u;
label_314fe4:
    // 0x314fe4: 0x52020003  beql        $s0, $v0, . + 4 + (0x3 << 2)
label_314fe8:
    if (ctx->pc == 0x314FE8u) {
        ctx->pc = 0x314FE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x314FE4u;
        // 0x314fe8: 0x24150005  addiu       $s5, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        ctx->pc = 0x314FECu;
        goto label_314fec;
    }
    ctx->pc = 0x314FE4u;
    {
        const bool branch_taken_0x314fe4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        if (branch_taken_0x314fe4) {
            ctx->pc = 0x314FE8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x314FE4u;
            // 0x314fe8: 0x24150005  addiu       $s5, $zero, 0x5 (Delay Slot)
            SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
            ctx->in_delay_slot = false;
            ctx->pc = 0x314FF4u;
            goto label_314ff4;
        }
    }
    ctx->pc = 0x314FECu;
label_314fec:
    // 0x314fec: 0x52000001  beql        $s0, $zero, . + 4 + (0x1 << 2)
label_314ff0:
    if (ctx->pc == 0x314FF0u) {
        ctx->pc = 0x314FF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x314FECu;
        // 0x314ff0: 0x24150004  addiu       $s5, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x314FF4u;
        goto label_314ff4;
    }
    ctx->pc = 0x314FECu;
    {
        const bool branch_taken_0x314fec = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x314fec) {
            ctx->pc = 0x314FF0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x314FECu;
            // 0x314ff0: 0x24150004  addiu       $s5, $zero, 0x4 (Delay Slot)
            SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
            ctx->in_delay_slot = false;
            ctx->pc = 0x314FF4u;
            goto label_314ff4;
        }
    }
    ctx->pc = 0x314FF4u;
label_314ff4:
    // 0x314ff4: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x314ff4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_314ff8:
    // 0x314ff8: 0xc0c4c5c  jal         func_313170
label_314ffc:
    if (ctx->pc == 0x314FFCu) {
        ctx->pc = 0x314FFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x314FF8u;
        // 0x314ffc: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x315000u;
        goto label_315000;
    }
    ctx->pc = 0x314FF8u;
    SET_GPR_U32(ctx, 31, 0x315000u);
    ctx->pc = 0x314FFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x314FF8u;
    // 0x314ffc: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x313170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x313170u, 0x314FF8u, 0x315000u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x315000u;
label_315000:
    // 0x315000: 0x152080  sll         $a0, $s5, 2
    ctx->pc = 0x315000u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 21), 2));
label_315004:
    // 0x315004: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x315004u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_315008:
    // 0x315008: 0x912021  addu        $a0, $a0, $s1
    ctx->pc = 0x315008u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 17)));
label_31500c:
    // 0x31500c: 0x12a3004e  beq         $s5, $v1, . + 4 + (0x4E << 2)
label_315010:
    if (ctx->pc == 0x315010u) {
        ctx->pc = 0x315010u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31500Cu;
        // 0x315010: 0x8c900068  lw          $s0, 0x68($a0) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 104)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x315014u;
        goto label_315014;
    }
    ctx->pc = 0x31500Cu;
    {
        const bool branch_taken_0x31500c = (GPR_U64(ctx, 21) == GPR_U64(ctx, 3));
        ctx->pc = 0x315010u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31500Cu;
        // 0x315010: 0x8c900068  lw          $s0, 0x68($a0) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 104)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31500c) {
            ctx->pc = 0x315148u;
            goto label_315148;
        }
    }
    ctx->pc = 0x315014u;
label_315014:
    // 0x315014: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x315014u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_315018:
    // 0x315018: 0x12a3004b  beq         $s5, $v1, . + 4 + (0x4B << 2)
label_31501c:
    if (ctx->pc == 0x31501Cu) {
        ctx->pc = 0x315020u;
        goto label_315020;
    }
    ctx->pc = 0x315018u;
    {
        const bool branch_taken_0x315018 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 3));
        if (branch_taken_0x315018) {
            ctx->pc = 0x315148u;
            goto label_315148;
        }
    }
    ctx->pc = 0x315020u;
label_315020:
    // 0x315020: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x315020u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_315024:
    // 0x315024: 0x52a30043  beql        $s5, $v1, . + 4 + (0x43 << 2)
label_315028:
    if (ctx->pc == 0x315028u) {
        ctx->pc = 0x315028u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x315024u;
        // 0x315028: 0x28410010  slti        $at, $v0, 0x10 (Delay Slot)
        SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)16) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x31502Cu;
        goto label_31502c;
    }
    ctx->pc = 0x315024u;
    {
        const bool branch_taken_0x315024 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 3));
        if (branch_taken_0x315024) {
            ctx->pc = 0x315028u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x315024u;
            // 0x315028: 0x28410010  slti        $at, $v0, 0x10 (Delay Slot)
            SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)16) ? 1 : 0);
            ctx->in_delay_slot = false;
            ctx->pc = 0x315134u;
            goto label_315134;
        }
    }
    ctx->pc = 0x31502Cu;
label_31502c:
    // 0x31502c: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x31502cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_315030:
    // 0x315030: 0x12a2002b  beq         $s5, $v0, . + 4 + (0x2B << 2)
label_315034:
    if (ctx->pc == 0x315034u) {
        ctx->pc = 0x315038u;
        goto label_315038;
    }
    ctx->pc = 0x315030u;
    {
        const bool branch_taken_0x315030 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 2));
        if (branch_taken_0x315030) {
            ctx->pc = 0x3150E0u;
            goto label_3150e0;
        }
    }
    ctx->pc = 0x315038u;
label_315038:
    // 0x315038: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x315038u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_31503c:
    // 0x31503c: 0x12a20003  beq         $s5, $v0, . + 4 + (0x3 << 2)
label_315040:
    if (ctx->pc == 0x315040u) {
        ctx->pc = 0x315044u;
        goto label_315044;
    }
    ctx->pc = 0x31503Cu;
    {
        const bool branch_taken_0x31503c = (GPR_U64(ctx, 21) == GPR_U64(ctx, 2));
        if (branch_taken_0x31503c) {
            ctx->pc = 0x31504Cu;
            goto label_31504c;
        }
    }
    ctx->pc = 0x315044u;
label_315044:
    // 0x315044: 0x10000047  b           . + 4 + (0x47 << 2)
label_315048:
    if (ctx->pc == 0x315048u) {
        ctx->pc = 0x315048u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x315044u;
        // 0x315048: 0xafb6009c  sw          $s6, 0x9C($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 156), GPR_U32(ctx, 22));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31504Cu;
        goto label_31504c;
    }
    ctx->pc = 0x315044u;
    {
        const bool branch_taken_0x315044 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x315048u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x315044u;
        // 0x315048: 0xafb6009c  sw          $s6, 0x9C($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 156), GPR_U32(ctx, 22));
        ctx->in_delay_slot = false;
        if (branch_taken_0x315044) {
            ctx->pc = 0x315164u;
            goto label_315164;
        }
    }
    ctx->pc = 0x31504Cu;
label_31504c:
    // 0x31504c: 0xc0a2820  jal         func_28A080
label_315050:
    if (ctx->pc == 0x315050u) {
        ctx->pc = 0x315054u;
        goto label_315054;
    }
    ctx->pc = 0x31504Cu;
    SET_GPR_U32(ctx, 31, 0x315054u);
    ctx->pc = 0x28A080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x28A080u, 0x31504Cu, 0x315054u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x315054u;
label_315054:
    // 0x315054: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x315054u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
label_315058:
    // 0x315058: 0x44020000  mfc1        $v0, $f0
    ctx->pc = 0x315058u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
label_31505c:
    // 0x31505c: 0x0  nop
    ctx->pc = 0x31505cu;
    // NOP
label_315060:
    // 0x315060: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x315060u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
label_315064:
    // 0x315064: 0x4420004  bltzl       $v0, . + 4 + (0x4 << 2)
label_315068:
    if (ctx->pc == 0x315068u) {
        ctx->pc = 0x315068u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x315064u;
        // 0x315068: 0x21842  srl         $v1, $v0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31506Cu;
        goto label_31506c;
    }
    ctx->pc = 0x315064u;
    {
        const bool branch_taken_0x315064 = (GPR_S64(ctx, 2) < 0);
        if (branch_taken_0x315064) {
            ctx->pc = 0x315068u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x315064u;
            // 0x315068: 0x21842  srl         $v1, $v0, 1 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x315078u;
            goto label_315078;
        }
    }
    ctx->pc = 0x31506Cu;
label_31506c:
    // 0x31506c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x31506cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_315070:
    // 0x315070: 0x10000007  b           . + 4 + (0x7 << 2)
label_315074:
    if (ctx->pc == 0x315074u) {
        ctx->pc = 0x315074u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x315070u;
        // 0x315074: 0x468000a0  cvt.s.w     $f2, $f0 (Delay Slot)
        { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
        ctx->in_delay_slot = false;
        ctx->pc = 0x315078u;
        goto label_315078;
    }
    ctx->pc = 0x315070u;
    {
        const bool branch_taken_0x315070 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x315074u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x315070u;
        // 0x315074: 0x468000a0  cvt.s.w     $f2, $f0 (Delay Slot)
        { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x315070) {
            ctx->pc = 0x315090u;
            goto label_315090;
        }
    }
    ctx->pc = 0x315078u;
label_315078:
    // 0x315078: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x315078u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
label_31507c:
    // 0x31507c: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x31507cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
label_315080:
    // 0x315080: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x315080u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_315084:
    // 0x315084: 0x0  nop
    ctx->pc = 0x315084u;
    // NOP
label_315088:
    // 0x315088: 0x468000a0  cvt.s.w     $f2, $f0
    ctx->pc = 0x315088u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
label_31508c:
    // 0x31508c: 0x46021080  add.s       $f2, $f2, $f2
    ctx->pc = 0x31508cu;
    ctx->f[2] = FPU_ADD_S(ctx->f[2], ctx->f[2]);
label_315090:
    // 0x315090: 0x3c03c130  lui         $v1, 0xC130
    ctx->pc = 0x315090u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)49456 << 16));
label_315094:
    // 0x315094: 0x3c024f00  lui         $v0, 0x4F00
    ctx->pc = 0x315094u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)20224 << 16));
label_315098:
    // 0x315098: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x315098u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
label_31509c:
    // 0x31509c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x31509cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_3150a0:
    // 0x3150a0: 0x0  nop
    ctx->pc = 0x3150a0u;
    // NOP
label_3150a4:
    // 0x3150a4: 0x46011041  sub.s       $f1, $f2, $f1
    ctx->pc = 0x3150a4u;
    ctx->f[1] = FPU_SUB_S(ctx->f[2], ctx->f[1]);
label_3150a8:
    // 0x3150a8: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x3150a8u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_3150ac:
    // 0x3150ac: 0x45030005  bc1tl       . + 4 + (0x5 << 2)
label_3150b0:
    if (ctx->pc == 0x3150B0u) {
        ctx->pc = 0x3150B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3150ACu;
        // 0x3150b0: 0x46000801  sub.s       $f0, $f1, $f0 (Delay Slot)
        ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
        ctx->in_delay_slot = false;
        ctx->pc = 0x3150B4u;
        goto label_3150b4;
    }
    ctx->pc = 0x3150ACu;
    {
        const bool branch_taken_0x3150ac = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x3150ac) {
            ctx->pc = 0x3150B0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3150ACu;
            // 0x3150b0: 0x46000801  sub.s       $f0, $f1, $f0 (Delay Slot)
            ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x3150C4u;
            goto label_3150c4;
        }
    }
    ctx->pc = 0x3150B4u;
label_3150b4:
    // 0x3150b4: 0x46000824  .word       0x46000824                   # cvt.w.s     $f0, $f1 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x3150b4u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[1]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
label_3150b8:
    // 0x3150b8: 0x44160000  mfc1        $s6, $f0
    ctx->pc = 0x3150b8u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 22, bits); }
label_3150bc:
    // 0x3150bc: 0x10000006  b           . + 4 + (0x6 << 2)
label_3150c0:
    if (ctx->pc == 0x3150C0u) {
        ctx->pc = 0x3150C4u;
        goto label_3150c4;
    }
    ctx->pc = 0x3150BCu;
    {
        const bool branch_taken_0x3150bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x3150bc) {
            ctx->pc = 0x3150D8u;
            goto label_3150d8;
        }
    }
    ctx->pc = 0x3150C4u;
label_3150c4:
    // 0x3150c4: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x3150c4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
label_3150c8:
    // 0x3150c8: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x3150c8u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
label_3150cc:
    // 0x3150cc: 0x44160000  mfc1        $s6, $f0
    ctx->pc = 0x3150ccu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 22, bits); }
label_3150d0:
    // 0x3150d0: 0x0  nop
    ctx->pc = 0x3150d0u;
    // NOP
label_3150d4:
    // 0x3150d4: 0x2c2b025  or          $s6, $s6, $v0
    ctx->pc = 0x3150d4u;
    SET_GPR_U64(ctx, 22, GPR_U64(ctx, 22) | GPR_U64(ctx, 2));
label_3150d8:
    // 0x3150d8: 0x10000021  b           . + 4 + (0x21 << 2)
label_3150dc:
    if (ctx->pc == 0x3150DCu) {
        ctx->pc = 0x3150E0u;
        goto label_3150e0;
    }
    ctx->pc = 0x3150D8u;
    {
        const bool branch_taken_0x3150d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x3150d8) {
            ctx->pc = 0x315160u;
            goto label_315160;
        }
    }
    ctx->pc = 0x3150E0u;
label_3150e0:
    // 0x3150e0: 0xc0a280c  jal         func_28A030
label_3150e4:
    if (ctx->pc == 0x3150E4u) {
        ctx->pc = 0x3150E8u;
        goto label_3150e8;
    }
    ctx->pc = 0x3150E0u;
    SET_GPR_U32(ctx, 31, 0x3150E8u);
    ctx->pc = 0x28A030u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x28A030u, 0x3150E0u, 0x3150E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3150E8u;
label_3150e8:
    // 0x3150e8: 0x4420004  bltzl       $v0, . + 4 + (0x4 << 2)
label_3150ec:
    if (ctx->pc == 0x3150ECu) {
        ctx->pc = 0x3150ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3150E8u;
        // 0x3150ec: 0x21842  srl         $v1, $v0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3150F0u;
        goto label_3150f0;
    }
    ctx->pc = 0x3150E8u;
    {
        const bool branch_taken_0x3150e8 = (GPR_S64(ctx, 2) < 0);
        if (branch_taken_0x3150e8) {
            ctx->pc = 0x3150ECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3150E8u;
            // 0x3150ec: 0x21842  srl         $v1, $v0, 1 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3150FCu;
            goto label_3150fc;
        }
    }
    ctx->pc = 0x3150F0u;
label_3150f0:
    // 0x3150f0: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x3150f0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_3150f4:
    // 0x3150f4: 0x10000007  b           . + 4 + (0x7 << 2)
label_3150f8:
    if (ctx->pc == 0x3150F8u) {
        ctx->pc = 0x3150F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3150F4u;
        // 0x3150f8: 0x46800060  cvt.s.w     $f1, $f0 (Delay Slot)
        { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
        ctx->in_delay_slot = false;
        ctx->pc = 0x3150FCu;
        goto label_3150fc;
    }
    ctx->pc = 0x3150F4u;
    {
        const bool branch_taken_0x3150f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3150F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3150F4u;
        // 0x3150f8: 0x46800060  cvt.s.w     $f1, $f0 (Delay Slot)
        { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x3150f4) {
            ctx->pc = 0x315114u;
            goto label_315114;
        }
    }
    ctx->pc = 0x3150FCu;
label_3150fc:
    // 0x3150fc: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x3150fcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
label_315100:
    // 0x315100: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x315100u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
label_315104:
    // 0x315104: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x315104u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_315108:
    // 0x315108: 0x0  nop
    ctx->pc = 0x315108u;
    // NOP
label_31510c:
    // 0x31510c: 0x46800060  cvt.s.w     $f1, $f0
    ctx->pc = 0x31510cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
label_315110:
    // 0x315110: 0x46010840  add.s       $f1, $f1, $f1
    ctx->pc = 0x315110u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[1]);
label_315114:
    // 0x315114: 0x3c0240c0  lui         $v0, 0x40C0
    ctx->pc = 0x315114u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16576 << 16));
label_315118:
    // 0x315118: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x315118u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_31511c:
    // 0x31511c: 0x0  nop
    ctx->pc = 0x31511cu;
    // NOP
label_315120:
    // 0x315120: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x315120u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
label_315124:
    // 0x315124: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x315124u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
label_315128:
    // 0x315128: 0x44020000  mfc1        $v0, $f0
    ctx->pc = 0x315128u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
label_31512c:
    // 0x31512c: 0x1000000c  b           . + 4 + (0xC << 2)
label_315130:
    if (ctx->pc == 0x315130u) {
        ctx->pc = 0x315130u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31512Cu;
        // 0x315130: 0x202b021  addu        $s6, $s0, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x315134u;
        goto label_315134;
    }
    ctx->pc = 0x31512Cu;
    {
        const bool branch_taken_0x31512c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x315130u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31512Cu;
        // 0x315130: 0x202b021  addu        $s6, $s0, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31512c) {
            ctx->pc = 0x315160u;
            goto label_315160;
        }
    }
    ctx->pc = 0x315134u;
label_315134:
    // 0x315134: 0x50200002  beql        $at, $zero, . + 4 + (0x2 << 2)
label_315138:
    if (ctx->pc == 0x315138u) {
        ctx->pc = 0x315138u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x315134u;
        // 0x315138: 0x2416ffff  addiu       $s6, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31513Cu;
        goto label_31513c;
    }
    ctx->pc = 0x315134u;
    {
        const bool branch_taken_0x315134 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x315134) {
            ctx->pc = 0x315138u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x315134u;
            // 0x315138: 0x2416ffff  addiu       $s6, $zero, -0x1 (Delay Slot)
            SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
            ctx->in_delay_slot = false;
            ctx->pc = 0x315140u;
            goto label_315140;
        }
    }
    ctx->pc = 0x31513Cu;
label_31513c:
    // 0x31513c: 0x202b021  addu        $s6, $s0, $v0
    ctx->pc = 0x31513cu;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
label_315140:
    // 0x315140: 0x10000007  b           . + 4 + (0x7 << 2)
label_315144:
    if (ctx->pc == 0x315144u) {
        ctx->pc = 0x315148u;
        goto label_315148;
    }
    ctx->pc = 0x315140u;
    {
        const bool branch_taken_0x315140 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x315140) {
            ctx->pc = 0x315160u;
            goto label_315160;
        }
    }
    ctx->pc = 0x315148u;
label_315148:
    // 0x315148: 0x28410010  slti        $at, $v0, 0x10
    ctx->pc = 0x315148u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)16) ? 1 : 0);
label_31514c:
    // 0x31514c: 0x50200004  beql        $at, $zero, . + 4 + (0x4 << 2)
label_315150:
    if (ctx->pc == 0x315150u) {
        ctx->pc = 0x315150u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31514Cu;
        // 0x315150: 0x2416ffff  addiu       $s6, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x315154u;
        goto label_315154;
    }
    ctx->pc = 0x31514Cu;
    {
        const bool branch_taken_0x31514c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x31514c) {
            ctx->pc = 0x315150u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x31514Cu;
            // 0x315150: 0x2416ffff  addiu       $s6, $zero, -0x1 (Delay Slot)
            SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
            ctx->in_delay_slot = false;
            ctx->pc = 0x315160u;
            goto label_315160;
        }
    }
    ctx->pc = 0x315154u;
label_315154:
    // 0x315154: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x315154u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
label_315158:
    // 0x315158: 0x10000001  b           . + 4 + (0x1 << 2)
label_31515c:
    if (ctx->pc == 0x31515Cu) {
        ctx->pc = 0x31515Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x315158u;
        // 0x31515c: 0x202b021  addu        $s6, $s0, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x315160u;
        goto label_315160;
    }
    ctx->pc = 0x315158u;
    {
        const bool branch_taken_0x315158 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x31515Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x315158u;
        // 0x31515c: 0x202b021  addu        $s6, $s0, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x315158) {
            ctx->pc = 0x315160u;
            goto label_315160;
        }
    }
    ctx->pc = 0x315160u;
label_315160:
    // 0x315160: 0xafb6009c  sw          $s6, 0x9C($sp)
    ctx->pc = 0x315160u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 156), GPR_U32(ctx, 22));
label_315164:
    // 0x315164: 0x10000165  b           . + 4 + (0x165 << 2)
label_315168:
    if (ctx->pc == 0x315168u) {
        ctx->pc = 0x31516Cu;
        goto label_31516c;
    }
    ctx->pc = 0x315164u;
    {
        const bool branch_taken_0x315164 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x315164) {
            ctx->pc = 0x3156FCu;
            goto label_3156fc;
        }
    }
    ctx->pc = 0x31516Cu;
label_31516c:
    // 0x31516c: 0x52020008  beql        $s0, $v0, . + 4 + (0x8 << 2)
label_315170:
    if (ctx->pc == 0x315170u) {
        ctx->pc = 0x315170u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31516Cu;
        // 0x315170: 0x40a82d  daddu       $s5, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x315174u;
        goto label_315174;
    }
    ctx->pc = 0x31516Cu;
    {
        const bool branch_taken_0x31516c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        if (branch_taken_0x31516c) {
            ctx->pc = 0x315170u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x31516Cu;
            // 0x315170: 0x40a82d  daddu       $s5, $v0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x315190u;
            goto label_315190;
        }
    }
    ctx->pc = 0x315174u;
label_315174:
    // 0x315174: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x315174u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_315178:
    // 0x315178: 0x52030005  beql        $s0, $v1, . + 4 + (0x5 << 2)
label_31517c:
    if (ctx->pc == 0x31517Cu) {
        ctx->pc = 0x31517Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x315178u;
        // 0x31517c: 0x24150004  addiu       $s5, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x315180u;
        goto label_315180;
    }
    ctx->pc = 0x315178u;
    {
        const bool branch_taken_0x315178 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 3));
        if (branch_taken_0x315178) {
            ctx->pc = 0x31517Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x315178u;
            // 0x31517c: 0x24150004  addiu       $s5, $zero, 0x4 (Delay Slot)
            SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
            ctx->in_delay_slot = false;
            ctx->pc = 0x315190u;
            goto label_315190;
        }
    }
    ctx->pc = 0x315180u;
label_315180:
    // 0x315180: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x315180u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_315184:
    // 0x315184: 0x52020002  beql        $s0, $v0, . + 4 + (0x2 << 2)
label_315188:
    if (ctx->pc == 0x315188u) {
        ctx->pc = 0x315188u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x315184u;
        // 0x315188: 0x60a82d  daddu       $s5, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31518Cu;
        goto label_31518c;
    }
    ctx->pc = 0x315184u;
    {
        const bool branch_taken_0x315184 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        if (branch_taken_0x315184) {
            ctx->pc = 0x315188u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x315184u;
            // 0x315188: 0x60a82d  daddu       $s5, $v1, $zero (Delay Slot)
            SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x315190u;
            goto label_315190;
        }
    }
    ctx->pc = 0x31518Cu;
label_31518c:
    // 0x31518c: 0x50a80a  movz        $s5, $v0, $s0
    ctx->pc = 0x31518cu;
    if (GPR_U64(ctx, 16) == 0) SET_GPR_VEC(ctx, 21, GPR_VEC(ctx, 2));
label_315190:
    // 0x315190: 0x8e620000  lw          $v0, 0x0($s3)
    ctx->pc = 0x315190u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
label_315194:
    // 0x315194: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x315194u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_315198:
    // 0x315198: 0x27a4009c  addiu       $a0, $sp, 0x9C
    ctx->pc = 0x315198u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 156));
label_31519c:
    // 0x31519c: 0x2133c  dsll32      $v0, $v0, 12
    ctx->pc = 0x31519cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 12));
label_3151a0:
    // 0x3151a0: 0xc0c4cbc  jal         func_3132F0
label_3151a4:
    if (ctx->pc == 0x3151A4u) {
        ctx->pc = 0x3151A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3151A0u;
        // 0x3151a4: 0x236fe  dsrl32      $a2, $v0, 27 (Delay Slot)
        SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) >> (32 + 27));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3151A8u;
        goto label_3151a8;
    }
    ctx->pc = 0x3151A0u;
    SET_GPR_U32(ctx, 31, 0x3151A8u);
    ctx->pc = 0x3151A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3151A0u;
    // 0x3151a4: 0x236fe  dsrl32      $a2, $v0, 27 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) >> (32 + 27));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3132F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3132F0u, 0x3151A0u, 0x3151A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3151A8u;
label_3151a8:
    // 0x3151a8: 0x10000154  b           . + 4 + (0x154 << 2)
label_3151ac:
    if (ctx->pc == 0x3151ACu) {
        ctx->pc = 0x3151B0u;
        goto label_3151b0;
    }
    ctx->pc = 0x3151A8u;
    {
        const bool branch_taken_0x3151a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x3151a8) {
            ctx->pc = 0x3156FCu;
            goto label_3156fc;
        }
    }
    ctx->pc = 0x3151B0u;
label_3151b0:
    // 0x3151b0: 0x52030008  beql        $s0, $v1, . + 4 + (0x8 << 2)
label_3151b4:
    if (ctx->pc == 0x3151B4u) {
        ctx->pc = 0x3151B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3151B0u;
        // 0x3151b4: 0x24150006  addiu       $s5, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3151B8u;
        goto label_3151b8;
    }
    ctx->pc = 0x3151B0u;
    {
        const bool branch_taken_0x3151b0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 3));
        if (branch_taken_0x3151b0) {
            ctx->pc = 0x3151B4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3151B0u;
            // 0x3151b4: 0x24150006  addiu       $s5, $zero, 0x6 (Delay Slot)
            SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3151D4u;
            goto label_3151d4;
        }
    }
    ctx->pc = 0x3151B8u;
label_3151b8:
    // 0x3151b8: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x3151b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_3151bc:
    // 0x3151bc: 0x52020005  beql        $s0, $v0, . + 4 + (0x5 << 2)
label_3151c0:
    if (ctx->pc == 0x3151C0u) {
        ctx->pc = 0x3151C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3151BCu;
        // 0x3151c0: 0x24150004  addiu       $s5, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3151C4u;
        goto label_3151c4;
    }
    ctx->pc = 0x3151BCu;
    {
        const bool branch_taken_0x3151bc = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        if (branch_taken_0x3151bc) {
            ctx->pc = 0x3151C0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3151BCu;
            // 0x3151c0: 0x24150004  addiu       $s5, $zero, 0x4 (Delay Slot)
            SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3151D4u;
            goto label_3151d4;
        }
    }
    ctx->pc = 0x3151C4u;
label_3151c4:
    // 0x3151c4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x3151c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_3151c8:
    // 0x3151c8: 0x52020002  beql        $s0, $v0, . + 4 + (0x2 << 2)
label_3151cc:
    if (ctx->pc == 0x3151CCu) {
        ctx->pc = 0x3151CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3151C8u;
        // 0x3151cc: 0x60a82d  daddu       $s5, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3151D0u;
        goto label_3151d0;
    }
    ctx->pc = 0x3151C8u;
    {
        const bool branch_taken_0x3151c8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        if (branch_taken_0x3151c8) {
            ctx->pc = 0x3151CCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3151C8u;
            // 0x3151cc: 0x60a82d  daddu       $s5, $v1, $zero (Delay Slot)
            SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3151D4u;
            goto label_3151d4;
        }
    }
    ctx->pc = 0x3151D0u;
label_3151d0:
    // 0x3151d0: 0x50a80a  movz        $s5, $v0, $s0
    ctx->pc = 0x3151d0u;
    if (GPR_U64(ctx, 16) == 0) SET_GPR_VEC(ctx, 21, GPR_VEC(ctx, 2));
label_3151d4:
    // 0x3151d4: 0x158080  sll         $s0, $s5, 2
    ctx->pc = 0x3151d4u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 21), 2));
label_3151d8:
    // 0x3151d8: 0x2111021  addu        $v0, $s0, $s1
    ctx->pc = 0x3151d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 17)));
label_3151dc:
    // 0x3151dc: 0xc0c4994  jal         func_312650
label_3151e0:
    if (ctx->pc == 0x3151E0u) {
        ctx->pc = 0x3151E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3151DCu;
        // 0x3151e0: 0x8c4400d8  lw          $a0, 0xD8($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 216)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3151E4u;
        goto label_3151e4;
    }
    ctx->pc = 0x3151DCu;
    SET_GPR_U32(ctx, 31, 0x3151E4u);
    ctx->pc = 0x3151E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3151DCu;
    // 0x3151e0: 0x8c4400d8  lw          $a0, 0xD8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 216)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x312650u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x312650u, 0x3151DCu, 0x3151E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3151E4u;
label_3151e4:
    // 0x3151e4: 0x2111821  addu        $v1, $s0, $s1
    ctx->pc = 0x3151e4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 17)));
label_3151e8:
    // 0x3151e8: 0x8c6300bc  lw          $v1, 0xBC($v1)
    ctx->pc = 0x3151e8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 188)));
label_3151ec:
    // 0x3151ec: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x3151ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_3151f0:
    // 0x3151f0: 0x10000142  b           . + 4 + (0x142 << 2)
label_3151f4:
    if (ctx->pc == 0x3151F4u) {
        ctx->pc = 0x3151F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3151F0u;
        // 0x3151f4: 0xafa2009c  sw          $v0, 0x9C($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 156), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3151F8u;
        goto label_3151f8;
    }
    ctx->pc = 0x3151F0u;
    {
        const bool branch_taken_0x3151f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3151F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3151F0u;
        // 0x3151f4: 0xafa2009c  sw          $v0, 0x9C($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 156), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3151f0) {
            ctx->pc = 0x3156FCu;
            goto label_3156fc;
        }
    }
    ctx->pc = 0x3151F8u;
label_3151f8:
    // 0x3151f8: 0x52020002  beql        $s0, $v0, . + 4 + (0x2 << 2)
label_3151fc:
    if (ctx->pc == 0x3151FCu) {
        ctx->pc = 0x3151FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3151F8u;
        // 0x3151fc: 0x24150002  addiu       $s5, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x315200u;
        goto label_315200;
    }
    ctx->pc = 0x3151F8u;
    {
        const bool branch_taken_0x3151f8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        if (branch_taken_0x3151f8) {
            ctx->pc = 0x3151FCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3151F8u;
            // 0x3151fc: 0x24150002  addiu       $s5, $zero, 0x2 (Delay Slot)
            SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x315204u;
            goto label_315204;
        }
    }
    ctx->pc = 0x315200u;
label_315200:
    // 0x315200: 0x50a80a  movz        $s5, $v0, $s0
    ctx->pc = 0x315200u;
    if (GPR_U64(ctx, 16) == 0) SET_GPR_VEC(ctx, 21, GPR_VEC(ctx, 2));
label_315204:
    // 0x315204: 0x158080  sll         $s0, $s5, 2
    ctx->pc = 0x315204u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 21), 2));
label_315208:
    // 0x315208: 0x2111021  addu        $v0, $s0, $s1
    ctx->pc = 0x315208u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 17)));
label_31520c:
    // 0x31520c: 0xc0c4994  jal         func_312650
label_315210:
    if (ctx->pc == 0x315210u) {
        ctx->pc = 0x315210u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31520Cu;
        // 0x315210: 0x8c4400fc  lw          $a0, 0xFC($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 252)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x315214u;
        goto label_315214;
    }
    ctx->pc = 0x31520Cu;
    SET_GPR_U32(ctx, 31, 0x315214u);
    ctx->pc = 0x315210u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31520Cu;
    // 0x315210: 0x8c4400fc  lw          $a0, 0xFC($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 252)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x312650u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x312650u, 0x31520Cu, 0x315214u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x315214u;
label_315214:
    // 0x315214: 0x2112021  addu        $a0, $s0, $s1
    ctx->pc = 0x315214u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 17)));
label_315218:
    // 0x315218: 0x3c030002  lui         $v1, 0x2
    ctx->pc = 0x315218u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)2 << 16));
label_31521c:
    // 0x31521c: 0x8c8400f4  lw          $a0, 0xF4($a0)
    ctx->pc = 0x31521cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 244)));
label_315220:
    // 0x315220: 0x346323e9  ori         $v1, $v1, 0x23E9
    ctx->pc = 0x315220u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)9193);
label_315224:
    // 0x315224: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x315224u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
label_315228:
    // 0x315228: 0x14830007  bne         $a0, $v1, . + 4 + (0x7 << 2)
label_31522c:
    if (ctx->pc == 0x31522Cu) {
        ctx->pc = 0x315230u;
        goto label_315230;
    }
    ctx->pc = 0x315228u;
    {
        const bool branch_taken_0x315228 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x315228) {
            ctx->pc = 0x315248u;
            goto label_315248;
        }
    }
    ctx->pc = 0x315230u;
label_315230:
    // 0x315230: 0xc0c4994  jal         func_312650
label_315234:
    if (ctx->pc == 0x315234u) {
        ctx->pc = 0x315234u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x315230u;
        // 0x315234: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x315238u;
        goto label_315238;
    }
    ctx->pc = 0x315230u;
    SET_GPR_U32(ctx, 31, 0x315238u);
    ctx->pc = 0x315234u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x315230u;
    // 0x315234: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x312650u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x312650u, 0x315230u, 0x315238u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x315238u;
label_315238:
    // 0x315238: 0x3c030002  lui         $v1, 0x2
    ctx->pc = 0x315238u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)2 << 16));
label_31523c:
    // 0x31523c: 0x346423e8  ori         $a0, $v1, 0x23E8
    ctx->pc = 0x31523cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)9192);
label_315240:
    // 0x315240: 0x346323e4  ori         $v1, $v1, 0x23E4
    ctx->pc = 0x315240u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)9188);
label_315244:
    // 0x315244: 0x62200a  movz        $a0, $v1, $v0
    ctx->pc = 0x315244u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 3));
label_315248:
    // 0x315248: 0x1000012c  b           . + 4 + (0x12C << 2)
label_31524c:
    if (ctx->pc == 0x31524Cu) {
        ctx->pc = 0x31524Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x315248u;
        // 0x31524c: 0xafa4009c  sw          $a0, 0x9C($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 156), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x315250u;
        goto label_315250;
    }
    ctx->pc = 0x315248u;
    {
        const bool branch_taken_0x315248 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x31524Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x315248u;
        // 0x31524c: 0xafa4009c  sw          $a0, 0x9C($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 156), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x315248) {
            ctx->pc = 0x3156FCu;
            goto label_3156fc;
        }
    }
    ctx->pc = 0x315250u;
label_315250:
    // 0x315250: 0x10200017  beqz        $at, . + 4 + (0x17 << 2)
label_315254:
    if (ctx->pc == 0x315254u) {
        ctx->pc = 0x315258u;
        goto label_315258;
    }
    ctx->pc = 0x315250u;
    {
        const bool branch_taken_0x315250 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x315250) {
            ctx->pc = 0x3152B0u;
            goto label_3152b0;
        }
    }
    ctx->pc = 0x315258u;
label_315258:
    // 0x315258: 0x3c03003c  lui         $v1, 0x3C
    ctx->pc = 0x315258u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)60 << 16));
label_31525c:
    // 0x31525c: 0x101080  sll         $v0, $s0, 2
    ctx->pc = 0x31525cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
label_315260:
    // 0x315260: 0x24632d30  addiu       $v1, $v1, 0x2D30
    ctx->pc = 0x315260u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 11568));
label_315264:
    // 0x315264: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x315264u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_315268:
    // 0x315268: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x315268u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_31526c:
    // 0x31526c: 0x400008  jr          $v0
label_315270:
    if (ctx->pc == 0x315270u) {
        ctx->pc = 0x315274u;
        goto label_315274;
    }
    ctx->pc = 0x31526Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x31526Cu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x315274u;
label_315274:
    // 0x315274: 0x1000000e  b           . + 4 + (0xE << 2)
label_315278:
    if (ctx->pc == 0x315278u) {
        ctx->pc = 0x315278u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x315274u;
        // 0x315278: 0x24150001  addiu       $s5, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31527Cu;
        goto label_31527c;
    }
    ctx->pc = 0x315274u;
    {
        const bool branch_taken_0x315274 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x315278u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x315274u;
        // 0x315278: 0x24150001  addiu       $s5, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x315274) {
            ctx->pc = 0x3152B0u;
            goto label_3152b0;
        }
    }
    ctx->pc = 0x31527Cu;
label_31527c:
    // 0x31527c: 0x1000000c  b           . + 4 + (0xC << 2)
label_315280:
    if (ctx->pc == 0x315280u) {
        ctx->pc = 0x315280u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31527Cu;
        // 0x315280: 0x24150002  addiu       $s5, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x315284u;
        goto label_315284;
    }
    ctx->pc = 0x31527Cu;
    {
        const bool branch_taken_0x31527c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x315280u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31527Cu;
        // 0x315280: 0x24150002  addiu       $s5, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31527c) {
            ctx->pc = 0x3152B0u;
            goto label_3152b0;
        }
    }
    ctx->pc = 0x315284u;
label_315284:
    // 0x315284: 0x1000000a  b           . + 4 + (0xA << 2)
label_315288:
    if (ctx->pc == 0x315288u) {
        ctx->pc = 0x315288u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x315284u;
        // 0x315288: 0x24150003  addiu       $s5, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31528Cu;
        goto label_31528c;
    }
    ctx->pc = 0x315284u;
    {
        const bool branch_taken_0x315284 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x315288u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x315284u;
        // 0x315288: 0x24150003  addiu       $s5, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x315284) {
            ctx->pc = 0x3152B0u;
            goto label_3152b0;
        }
    }
    ctx->pc = 0x31528Cu;
label_31528c:
    // 0x31528c: 0x10000008  b           . + 4 + (0x8 << 2)
label_315290:
    if (ctx->pc == 0x315290u) {
        ctx->pc = 0x315290u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31528Cu;
        // 0x315290: 0x24150004  addiu       $s5, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x315294u;
        goto label_315294;
    }
    ctx->pc = 0x31528Cu;
    {
        const bool branch_taken_0x31528c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x315290u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31528Cu;
        // 0x315290: 0x24150004  addiu       $s5, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31528c) {
            ctx->pc = 0x3152B0u;
            goto label_3152b0;
        }
    }
    ctx->pc = 0x315294u;
label_315294:
    // 0x315294: 0x10000006  b           . + 4 + (0x6 << 2)
label_315298:
    if (ctx->pc == 0x315298u) {
        ctx->pc = 0x315298u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x315294u;
        // 0x315298: 0x24150005  addiu       $s5, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31529Cu;
        goto label_31529c;
    }
    ctx->pc = 0x315294u;
    {
        const bool branch_taken_0x315294 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x315298u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x315294u;
        // 0x315298: 0x24150005  addiu       $s5, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x315294) {
            ctx->pc = 0x3152B0u;
            goto label_3152b0;
        }
    }
    ctx->pc = 0x31529Cu;
label_31529c:
    // 0x31529c: 0x10000004  b           . + 4 + (0x4 << 2)
label_3152a0:
    if (ctx->pc == 0x3152A0u) {
        ctx->pc = 0x3152A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31529Cu;
        // 0x3152a0: 0x24150006  addiu       $s5, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3152A4u;
        goto label_3152a4;
    }
    ctx->pc = 0x31529Cu;
    {
        const bool branch_taken_0x31529c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3152A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31529Cu;
        // 0x3152a0: 0x24150006  addiu       $s5, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31529c) {
            ctx->pc = 0x3152B0u;
            goto label_3152b0;
        }
    }
    ctx->pc = 0x3152A4u;
label_3152a4:
    // 0x3152a4: 0x10000002  b           . + 4 + (0x2 << 2)
label_3152a8:
    if (ctx->pc == 0x3152A8u) {
        ctx->pc = 0x3152A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3152A4u;
        // 0x3152a8: 0x24150007  addiu       $s5, $zero, 0x7 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3152ACu;
        goto label_3152ac;
    }
    ctx->pc = 0x3152A4u;
    {
        const bool branch_taken_0x3152a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3152A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3152A4u;
        // 0x3152a8: 0x24150007  addiu       $s5, $zero, 0x7 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3152a4) {
            ctx->pc = 0x3152B0u;
            goto label_3152b0;
        }
    }
    ctx->pc = 0x3152ACu;
label_3152ac:
    // 0x3152ac: 0x24150008  addiu       $s5, $zero, 0x8
    ctx->pc = 0x3152acu;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
label_3152b0:
    // 0x3152b0: 0x158080  sll         $s0, $s5, 2
    ctx->pc = 0x3152b0u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 21), 2));
label_3152b4:
    // 0x3152b4: 0x2111021  addu        $v0, $s0, $s1
    ctx->pc = 0x3152b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 17)));
label_3152b8:
    // 0x3152b8: 0xc0c4994  jal         func_312650
label_3152bc:
    if (ctx->pc == 0x3152BCu) {
        ctx->pc = 0x3152BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3152B8u;
        // 0x3152bc: 0x8c44009c  lw          $a0, 0x9C($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 156)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3152C0u;
        goto label_3152c0;
    }
    ctx->pc = 0x3152B8u;
    SET_GPR_U32(ctx, 31, 0x3152C0u);
    ctx->pc = 0x3152BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3152B8u;
    // 0x3152bc: 0x8c44009c  lw          $a0, 0x9C($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 156)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x312650u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x312650u, 0x3152B8u, 0x3152C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3152C0u;
label_3152c0:
    // 0x3152c0: 0x2111821  addu        $v1, $s0, $s1
    ctx->pc = 0x3152c0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 17)));
label_3152c4:
    // 0x3152c4: 0x8c63007c  lw          $v1, 0x7C($v1)
    ctx->pc = 0x3152c4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 124)));
label_3152c8:
    // 0x3152c8: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x3152c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_3152cc:
    // 0x3152cc: 0x1000010b  b           . + 4 + (0x10B << 2)
label_3152d0:
    if (ctx->pc == 0x3152D0u) {
        ctx->pc = 0x3152D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3152CCu;
        // 0x3152d0: 0xafa2009c  sw          $v0, 0x9C($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 156), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3152D4u;
        goto label_3152d4;
    }
    ctx->pc = 0x3152CCu;
    {
        const bool branch_taken_0x3152cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3152D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3152CCu;
        // 0x3152d0: 0xafa2009c  sw          $v0, 0x9C($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 156), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3152cc) {
            ctx->pc = 0x3156FCu;
            goto label_3156fc;
        }
    }
    ctx->pc = 0x3152D4u;
label_3152d4:
    // 0x3152d4: 0x10200013  beqz        $at, . + 4 + (0x13 << 2)
label_3152d8:
    if (ctx->pc == 0x3152D8u) {
        ctx->pc = 0x3152DCu;
        goto label_3152dc;
    }
    ctx->pc = 0x3152D4u;
    {
        const bool branch_taken_0x3152d4 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x3152d4) {
            ctx->pc = 0x315324u;
            goto label_315324;
        }
    }
    ctx->pc = 0x3152DCu;
label_3152dc:
    // 0x3152dc: 0x3c03003c  lui         $v1, 0x3C
    ctx->pc = 0x3152dcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)60 << 16));
label_3152e0:
    // 0x3152e0: 0x101080  sll         $v0, $s0, 2
    ctx->pc = 0x3152e0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
label_3152e4:
    // 0x3152e4: 0x24632d10  addiu       $v1, $v1, 0x2D10
    ctx->pc = 0x3152e4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 11536));
label_3152e8:
    // 0x3152e8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x3152e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_3152ec:
    // 0x3152ec: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x3152ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_3152f0:
    // 0x3152f0: 0x400008  jr          $v0
label_3152f4:
    if (ctx->pc == 0x3152F4u) {
        ctx->pc = 0x3152F8u;
        goto label_3152f8;
    }
    ctx->pc = 0x3152F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3152F0u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x3152F8u;
label_3152f8:
    // 0x3152f8: 0x1000000a  b           . + 4 + (0xA << 2)
label_3152fc:
    if (ctx->pc == 0x3152FCu) {
        ctx->pc = 0x3152FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3152F8u;
        // 0x3152fc: 0x24150001  addiu       $s5, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x315300u;
        goto label_315300;
    }
    ctx->pc = 0x3152F8u;
    {
        const bool branch_taken_0x3152f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3152FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3152F8u;
        // 0x3152fc: 0x24150001  addiu       $s5, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3152f8) {
            ctx->pc = 0x315324u;
            goto label_315324;
        }
    }
    ctx->pc = 0x315300u;
label_315300:
    // 0x315300: 0x10000008  b           . + 4 + (0x8 << 2)
label_315304:
    if (ctx->pc == 0x315304u) {
        ctx->pc = 0x315304u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x315300u;
        // 0x315304: 0x24150002  addiu       $s5, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x315308u;
        goto label_315308;
    }
    ctx->pc = 0x315300u;
    {
        const bool branch_taken_0x315300 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x315304u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x315300u;
        // 0x315304: 0x24150002  addiu       $s5, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x315300) {
            ctx->pc = 0x315324u;
            goto label_315324;
        }
    }
    ctx->pc = 0x315308u;
label_315308:
    // 0x315308: 0x10000006  b           . + 4 + (0x6 << 2)
label_31530c:
    if (ctx->pc == 0x31530Cu) {
        ctx->pc = 0x31530Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x315308u;
        // 0x31530c: 0x24150003  addiu       $s5, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x315310u;
        goto label_315310;
    }
    ctx->pc = 0x315308u;
    {
        const bool branch_taken_0x315308 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x31530Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x315308u;
        // 0x31530c: 0x24150003  addiu       $s5, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x315308) {
            ctx->pc = 0x315324u;
            goto label_315324;
        }
    }
    ctx->pc = 0x315310u;
label_315310:
    // 0x315310: 0x10000004  b           . + 4 + (0x4 << 2)
label_315314:
    if (ctx->pc == 0x315314u) {
        ctx->pc = 0x315314u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x315310u;
        // 0x315314: 0x24150004  addiu       $s5, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x315318u;
        goto label_315318;
    }
    ctx->pc = 0x315310u;
    {
        const bool branch_taken_0x315310 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x315314u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x315310u;
        // 0x315314: 0x24150004  addiu       $s5, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x315310) {
            ctx->pc = 0x315324u;
            goto label_315324;
        }
    }
    ctx->pc = 0x315318u;
label_315318:
    // 0x315318: 0x10000002  b           . + 4 + (0x2 << 2)
label_31531c:
    if (ctx->pc == 0x31531Cu) {
        ctx->pc = 0x31531Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x315318u;
        // 0x31531c: 0x24150005  addiu       $s5, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        ctx->pc = 0x315320u;
        goto label_315320;
    }
    ctx->pc = 0x315318u;
    {
        const bool branch_taken_0x315318 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x31531Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x315318u;
        // 0x31531c: 0x24150005  addiu       $s5, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x315318) {
            ctx->pc = 0x315324u;
            goto label_315324;
        }
    }
    ctx->pc = 0x315320u;
label_315320:
    // 0x315320: 0x24150006  addiu       $s5, $zero, 0x6
    ctx->pc = 0x315320u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_315324:
    // 0x315324: 0x158080  sll         $s0, $s5, 2
    ctx->pc = 0x315324u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 21), 2));
label_315328:
    // 0x315328: 0x2111021  addu        $v0, $s0, $s1
    ctx->pc = 0x315328u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 17)));
label_31532c:
    // 0x31532c: 0xc0c4994  jal         func_312650
label_315330:
    if (ctx->pc == 0x315330u) {
        ctx->pc = 0x315330u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31532Cu;
        // 0x315330: 0x8c440f3c  lw          $a0, 0xF3C($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 3900)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x315334u;
        goto label_315334;
    }
    ctx->pc = 0x31532Cu;
    SET_GPR_U32(ctx, 31, 0x315334u);
    ctx->pc = 0x315330u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31532Cu;
    // 0x315330: 0x8c440f3c  lw          $a0, 0xF3C($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 3900)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x312650u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x312650u, 0x31532Cu, 0x315334u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x315334u;
label_315334:
    // 0x315334: 0x2111821  addu        $v1, $s0, $s1
    ctx->pc = 0x315334u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 17)));
label_315338:
    // 0x315338: 0x8c630f24  lw          $v1, 0xF24($v1)
    ctx->pc = 0x315338u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 3876)));
label_31533c:
    // 0x31533c: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x31533cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_315340:
    // 0x315340: 0x100000ee  b           . + 4 + (0xEE << 2)
label_315344:
    if (ctx->pc == 0x315344u) {
        ctx->pc = 0x315344u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x315340u;
        // 0x315344: 0xafa2009c  sw          $v0, 0x9C($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 156), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x315348u;
        goto label_315348;
    }
    ctx->pc = 0x315340u;
    {
        const bool branch_taken_0x315340 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x315344u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x315340u;
        // 0x315344: 0xafa2009c  sw          $v0, 0x9C($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 156), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x315340) {
            ctx->pc = 0x3156FCu;
            goto label_3156fc;
        }
    }
    ctx->pc = 0x315348u;
label_315348:
    // 0x315348: 0x10200029  beqz        $at, . + 4 + (0x29 << 2)
label_31534c:
    if (ctx->pc == 0x31534Cu) {
        ctx->pc = 0x31534Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x315348u;
        // 0x31534c: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x315350u;
        goto label_315350;
    }
    ctx->pc = 0x315348u;
    {
        const bool branch_taken_0x315348 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x31534Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x315348u;
        // 0x31534c: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x315348) {
            ctx->pc = 0x3153F0u;
            goto label_3153f0;
        }
    }
    ctx->pc = 0x315350u;
label_315350:
    // 0x315350: 0x3c04003c  lui         $a0, 0x3C
    ctx->pc = 0x315350u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)60 << 16));
label_315354:
    // 0x315354: 0x101880  sll         $v1, $s0, 2
    ctx->pc = 0x315354u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
label_315358:
    // 0x315358: 0x24842cc0  addiu       $a0, $a0, 0x2CC0
    ctx->pc = 0x315358u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 11456));
label_31535c:
    // 0x31535c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x31535cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_315360:
    // 0x315360: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x315360u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_315364:
    // 0x315364: 0x600008  jr          $v1
label_315368:
    if (ctx->pc == 0x315368u) {
        ctx->pc = 0x31536Cu;
        goto label_31536c;
    }
    ctx->pc = 0x315364u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x315364u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x31536Cu;
label_31536c:
    // 0x31536c: 0x10000020  b           . + 4 + (0x20 << 2)
label_315370:
    if (ctx->pc == 0x315370u) {
        ctx->pc = 0x315370u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31536Cu;
        // 0x315370: 0x24150001  addiu       $s5, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x315374u;
        goto label_315374;
    }
    ctx->pc = 0x31536Cu;
    {
        const bool branch_taken_0x31536c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x315370u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31536Cu;
        // 0x315370: 0x24150001  addiu       $s5, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31536c) {
            ctx->pc = 0x3153F0u;
            goto label_3153f0;
        }
    }
    ctx->pc = 0x315374u;
label_315374:
    // 0x315374: 0x1000001e  b           . + 4 + (0x1E << 2)
label_315378:
    if (ctx->pc == 0x315378u) {
        ctx->pc = 0x315378u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x315374u;
        // 0x315378: 0x24150002  addiu       $s5, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31537Cu;
        goto label_31537c;
    }
    ctx->pc = 0x315374u;
    {
        const bool branch_taken_0x315374 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x315378u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x315374u;
        // 0x315378: 0x24150002  addiu       $s5, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x315374) {
            ctx->pc = 0x3153F0u;
            goto label_3153f0;
        }
    }
    ctx->pc = 0x31537Cu;
label_31537c:
    // 0x31537c: 0x1000001c  b           . + 4 + (0x1C << 2)
label_315380:
    if (ctx->pc == 0x315380u) {
        ctx->pc = 0x315380u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31537Cu;
        // 0x315380: 0x24150003  addiu       $s5, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x315384u;
        goto label_315384;
    }
    ctx->pc = 0x31537Cu;
    {
        const bool branch_taken_0x31537c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x315380u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31537Cu;
        // 0x315380: 0x24150003  addiu       $s5, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31537c) {
            ctx->pc = 0x3153F0u;
            goto label_3153f0;
        }
    }
    ctx->pc = 0x315384u;
label_315384:
    // 0x315384: 0x24150004  addiu       $s5, $zero, 0x4
    ctx->pc = 0x315384u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_315388:
    // 0x315388: 0x10000019  b           . + 4 + (0x19 << 2)
label_31538c:
    if (ctx->pc == 0x31538Cu) {
        ctx->pc = 0x31538Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x315388u;
        // 0x31538c: 0x24080001  addiu       $t0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x315390u;
        goto label_315390;
    }
    ctx->pc = 0x315388u;
    {
        const bool branch_taken_0x315388 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x31538Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x315388u;
        // 0x31538c: 0x24080001  addiu       $t0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x315388) {
            ctx->pc = 0x3153F0u;
            goto label_3153f0;
        }
    }
    ctx->pc = 0x315390u;
label_315390:
    // 0x315390: 0x24150004  addiu       $s5, $zero, 0x4
    ctx->pc = 0x315390u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_315394:
    // 0x315394: 0x10000016  b           . + 4 + (0x16 << 2)
label_315398:
    if (ctx->pc == 0x315398u) {
        ctx->pc = 0x315398u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x315394u;
        // 0x315398: 0x24080002  addiu       $t0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31539Cu;
        goto label_31539c;
    }
    ctx->pc = 0x315394u;
    {
        const bool branch_taken_0x315394 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x315398u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x315394u;
        // 0x315398: 0x24080002  addiu       $t0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x315394) {
            ctx->pc = 0x3153F0u;
            goto label_3153f0;
        }
    }
    ctx->pc = 0x31539Cu;
label_31539c:
    // 0x31539c: 0x10000014  b           . + 4 + (0x14 << 2)
label_3153a0:
    if (ctx->pc == 0x3153A0u) {
        ctx->pc = 0x3153A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31539Cu;
        // 0x3153a0: 0x24150005  addiu       $s5, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3153A4u;
        goto label_3153a4;
    }
    ctx->pc = 0x31539Cu;
    {
        const bool branch_taken_0x31539c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3153A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31539Cu;
        // 0x3153a0: 0x24150005  addiu       $s5, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31539c) {
            ctx->pc = 0x3153F0u;
            goto label_3153f0;
        }
    }
    ctx->pc = 0x3153A4u;
label_3153a4:
    // 0x3153a4: 0x10000012  b           . + 4 + (0x12 << 2)
label_3153a8:
    if (ctx->pc == 0x3153A8u) {
        ctx->pc = 0x3153A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3153A4u;
        // 0x3153a8: 0x24150006  addiu       $s5, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3153ACu;
        goto label_3153ac;
    }
    ctx->pc = 0x3153A4u;
    {
        const bool branch_taken_0x3153a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3153A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3153A4u;
        // 0x3153a8: 0x24150006  addiu       $s5, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3153a4) {
            ctx->pc = 0x3153F0u;
            goto label_3153f0;
        }
    }
    ctx->pc = 0x3153ACu;
label_3153ac:
    // 0x3153ac: 0x10000010  b           . + 4 + (0x10 << 2)
label_3153b0:
    if (ctx->pc == 0x3153B0u) {
        ctx->pc = 0x3153B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3153ACu;
        // 0x3153b0: 0x24150007  addiu       $s5, $zero, 0x7 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3153B4u;
        goto label_3153b4;
    }
    ctx->pc = 0x3153ACu;
    {
        const bool branch_taken_0x3153ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3153B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3153ACu;
        // 0x3153b0: 0x24150007  addiu       $s5, $zero, 0x7 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3153ac) {
            ctx->pc = 0x3153F0u;
            goto label_3153f0;
        }
    }
    ctx->pc = 0x3153B4u;
label_3153b4:
    // 0x3153b4: 0x1000000e  b           . + 4 + (0xE << 2)
label_3153b8:
    if (ctx->pc == 0x3153B8u) {
        ctx->pc = 0x3153B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3153B4u;
        // 0x3153b8: 0x24150008  addiu       $s5, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3153BCu;
        goto label_3153bc;
    }
    ctx->pc = 0x3153B4u;
    {
        const bool branch_taken_0x3153b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3153B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3153B4u;
        // 0x3153b8: 0x24150008  addiu       $s5, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3153b4) {
            ctx->pc = 0x3153F0u;
            goto label_3153f0;
        }
    }
    ctx->pc = 0x3153BCu;
label_3153bc:
    // 0x3153bc: 0x1000000c  b           . + 4 + (0xC << 2)
label_3153c0:
    if (ctx->pc == 0x3153C0u) {
        ctx->pc = 0x3153C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3153BCu;
        // 0x3153c0: 0x24150009  addiu       $s5, $zero, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3153C4u;
        goto label_3153c4;
    }
    ctx->pc = 0x3153BCu;
    {
        const bool branch_taken_0x3153bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3153C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3153BCu;
        // 0x3153c0: 0x24150009  addiu       $s5, $zero, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3153bc) {
            ctx->pc = 0x3153F0u;
            goto label_3153f0;
        }
    }
    ctx->pc = 0x3153C4u;
label_3153c4:
    // 0x3153c4: 0x1000000a  b           . + 4 + (0xA << 2)
label_3153c8:
    if (ctx->pc == 0x3153C8u) {
        ctx->pc = 0x3153C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3153C4u;
        // 0x3153c8: 0x2415000a  addiu       $s5, $zero, 0xA (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3153CCu;
        goto label_3153cc;
    }
    ctx->pc = 0x3153C4u;
    {
        const bool branch_taken_0x3153c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3153C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3153C4u;
        // 0x3153c8: 0x2415000a  addiu       $s5, $zero, 0xA (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3153c4) {
            ctx->pc = 0x3153F0u;
            goto label_3153f0;
        }
    }
    ctx->pc = 0x3153CCu;
label_3153cc:
    // 0x3153cc: 0x10000008  b           . + 4 + (0x8 << 2)
label_3153d0:
    if (ctx->pc == 0x3153D0u) {
        ctx->pc = 0x3153D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3153CCu;
        // 0x3153d0: 0x2415000b  addiu       $s5, $zero, 0xB (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3153D4u;
        goto label_3153d4;
    }
    ctx->pc = 0x3153CCu;
    {
        const bool branch_taken_0x3153cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3153D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3153CCu;
        // 0x3153d0: 0x2415000b  addiu       $s5, $zero, 0xB (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3153cc) {
            ctx->pc = 0x3153F0u;
            goto label_3153f0;
        }
    }
    ctx->pc = 0x3153D4u;
label_3153d4:
    // 0x3153d4: 0x10000006  b           . + 4 + (0x6 << 2)
label_3153d8:
    if (ctx->pc == 0x3153D8u) {
        ctx->pc = 0x3153D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3153D4u;
        // 0x3153d8: 0xa0a82d  daddu       $s5, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3153DCu;
        goto label_3153dc;
    }
    ctx->pc = 0x3153D4u;
    {
        const bool branch_taken_0x3153d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3153D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3153D4u;
        // 0x3153d8: 0xa0a82d  daddu       $s5, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3153d4) {
            ctx->pc = 0x3153F0u;
            goto label_3153f0;
        }
    }
    ctx->pc = 0x3153DCu;
label_3153dc:
    // 0x3153dc: 0x10000004  b           . + 4 + (0x4 << 2)
label_3153e0:
    if (ctx->pc == 0x3153E0u) {
        ctx->pc = 0x3153E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3153DCu;
        // 0x3153e0: 0xc0a82d  daddu       $s5, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3153E4u;
        goto label_3153e4;
    }
    ctx->pc = 0x3153DCu;
    {
        const bool branch_taken_0x3153dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3153E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3153DCu;
        // 0x3153e0: 0xc0a82d  daddu       $s5, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3153dc) {
            ctx->pc = 0x3153F0u;
            goto label_3153f0;
        }
    }
    ctx->pc = 0x3153E4u;
label_3153e4:
    // 0x3153e4: 0x10000002  b           . + 4 + (0x2 << 2)
label_3153e8:
    if (ctx->pc == 0x3153E8u) {
        ctx->pc = 0x3153E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3153E4u;
        // 0x3153e8: 0x40a82d  daddu       $s5, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3153ECu;
        goto label_3153ec;
    }
    ctx->pc = 0x3153E4u;
    {
        const bool branch_taken_0x3153e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3153E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3153E4u;
        // 0x3153e8: 0x40a82d  daddu       $s5, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3153e4) {
            ctx->pc = 0x3153F0u;
            goto label_3153f0;
        }
    }
    ctx->pc = 0x3153ECu;
label_3153ec:
    // 0x3153ec: 0xe0a82d  daddu       $s5, $a3, $zero
    ctx->pc = 0x3153ecu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_3153f0:
    // 0x3153f0: 0x92620000  lbu         $v0, 0x0($s3)
    ctx->pc = 0x3153f0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 0)));
label_3153f4:
    // 0x3153f4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3153f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3153f8:
    // 0x3153f8: 0x2a0382d  daddu       $a3, $s5, $zero
    ctx->pc = 0x3153f8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_3153fc:
    // 0x3153fc: 0x27a5009c  addiu       $a1, $sp, 0x9C
    ctx->pc = 0x3153fcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 156));
label_315400:
    // 0x315400: 0xc0c4a88  jal         func_312A20
label_315404:
    if (ctx->pc == 0x315404u) {
        ctx->pc = 0x315404u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x315400u;
        // 0x315404: 0x30460003  andi        $a2, $v0, 0x3 (Delay Slot)
        SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)3);
        ctx->in_delay_slot = false;
        ctx->pc = 0x315408u;
        goto label_315408;
    }
    ctx->pc = 0x315400u;
    SET_GPR_U32(ctx, 31, 0x315408u);
    ctx->pc = 0x315404u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x315400u;
    // 0x315404: 0x30460003  andi        $a2, $v0, 0x3 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)3);
    ctx->in_delay_slot = false;
    ctx->pc = 0x312A20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x312A20u, 0x315400u, 0x315408u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x315408u;
label_315408:
    // 0x315408: 0x100000bc  b           . + 4 + (0xBC << 2)
label_31540c:
    if (ctx->pc == 0x31540Cu) {
        ctx->pc = 0x315410u;
        goto label_315410;
    }
    ctx->pc = 0x315408u;
    {
        const bool branch_taken_0x315408 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x315408) {
            ctx->pc = 0x3156FCu;
            goto label_3156fc;
        }
    }
    ctx->pc = 0x315410u;
label_315410:
    // 0x315410: 0x52020008  beql        $s0, $v0, . + 4 + (0x8 << 2)
label_315414:
    if (ctx->pc == 0x315414u) {
        ctx->pc = 0x315414u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x315410u;
        // 0x315414: 0x24150004  addiu       $s5, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x315418u;
        goto label_315418;
    }
    ctx->pc = 0x315410u;
    {
        const bool branch_taken_0x315410 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        if (branch_taken_0x315410) {
            ctx->pc = 0x315414u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x315410u;
            // 0x315414: 0x24150004  addiu       $s5, $zero, 0x4 (Delay Slot)
            SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
            ctx->in_delay_slot = false;
            ctx->pc = 0x315434u;
            goto label_315434;
        }
    }
    ctx->pc = 0x315418u;
label_315418:
    // 0x315418: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x315418u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_31541c:
    // 0x31541c: 0x52030005  beql        $s0, $v1, . + 4 + (0x5 << 2)
label_315420:
    if (ctx->pc == 0x315420u) {
        ctx->pc = 0x315420u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31541Cu;
        // 0x315420: 0x40a82d  daddu       $s5, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x315424u;
        goto label_315424;
    }
    ctx->pc = 0x31541Cu;
    {
        const bool branch_taken_0x31541c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 3));
        if (branch_taken_0x31541c) {
            ctx->pc = 0x315420u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x31541Cu;
            // 0x315420: 0x40a82d  daddu       $s5, $v0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x315434u;
            goto label_315434;
        }
    }
    ctx->pc = 0x315424u;
label_315424:
    // 0x315424: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x315424u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_315428:
    // 0x315428: 0x52020002  beql        $s0, $v0, . + 4 + (0x2 << 2)
label_31542c:
    if (ctx->pc == 0x31542Cu) {
        ctx->pc = 0x31542Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x315428u;
        // 0x31542c: 0x60a82d  daddu       $s5, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x315430u;
        goto label_315430;
    }
    ctx->pc = 0x315428u;
    {
        const bool branch_taken_0x315428 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        if (branch_taken_0x315428) {
            ctx->pc = 0x31542Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x315428u;
            // 0x31542c: 0x60a82d  daddu       $s5, $v1, $zero (Delay Slot)
            SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x315434u;
            goto label_315434;
        }
    }
    ctx->pc = 0x315430u;
label_315430:
    // 0x315430: 0x50a80a  movz        $s5, $v0, $s0
    ctx->pc = 0x315430u;
    if (GPR_U64(ctx, 16) == 0) SET_GPR_VEC(ctx, 21, GPR_VEC(ctx, 2));
label_315434:
    // 0x315434: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x315434u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_315438:
    // 0x315438: 0x2a0302d  daddu       $a2, $s5, $zero
    ctx->pc = 0x315438u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_31543c:
    // 0x31543c: 0x27a5009c  addiu       $a1, $sp, 0x9C
    ctx->pc = 0x31543cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 156));
label_315440:
    // 0x315440: 0xc0c5038  jal         func_3140E0
label_315444:
    if (ctx->pc == 0x315444u) {
        ctx->pc = 0x315444u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x315440u;
        // 0x315444: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x315448u;
        goto label_315448;
    }
    ctx->pc = 0x315440u;
    SET_GPR_U32(ctx, 31, 0x315448u);
    ctx->pc = 0x315444u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x315440u;
    // 0x315444: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3140E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3140E0u, 0x315440u, 0x315448u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x315448u;
label_315448:
    // 0x315448: 0x100000ac  b           . + 4 + (0xAC << 2)
label_31544c:
    if (ctx->pc == 0x31544Cu) {
        ctx->pc = 0x315450u;
        goto label_315450;
    }
    ctx->pc = 0x315448u;
    {
        const bool branch_taken_0x315448 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x315448) {
            ctx->pc = 0x3156FCu;
            goto label_3156fc;
        }
    }
    ctx->pc = 0x315450u;
label_315450:
    // 0x315450: 0x102000aa  beqz        $at, . + 4 + (0xAA << 2)
label_315454:
    if (ctx->pc == 0x315454u) {
        ctx->pc = 0x315458u;
        goto label_315458;
    }
    ctx->pc = 0x315450u;
    {
        const bool branch_taken_0x315450 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x315450) {
            ctx->pc = 0x3156FCu;
            goto label_3156fc;
        }
    }
    ctx->pc = 0x315458u;
label_315458:
    // 0x315458: 0x3c03003c  lui         $v1, 0x3C
    ctx->pc = 0x315458u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)60 << 16));
label_31545c:
    // 0x31545c: 0x101080  sll         $v0, $s0, 2
    ctx->pc = 0x31545cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
label_315460:
    // 0x315460: 0x24632c90  addiu       $v1, $v1, 0x2C90
    ctx->pc = 0x315460u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 11408));
label_315464:
    // 0x315464: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x315464u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_315468:
    // 0x315468: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x315468u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_31546c:
    // 0x31546c: 0x400008  jr          $v0
label_315470:
    if (ctx->pc == 0x315470u) {
        ctx->pc = 0x315474u;
        goto label_315474;
    }
    ctx->pc = 0x31546Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x31546Cu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x315474u;
label_315474:
    // 0x315474: 0xc0bdb50  jal         func_2F6D40
label_315478:
    if (ctx->pc == 0x315478u) {
        ctx->pc = 0x31547Cu;
        goto label_31547c;
    }
    ctx->pc = 0x315474u;
    SET_GPR_U32(ctx, 31, 0x31547Cu);
    ctx->pc = 0x2F6D40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F6D40u, 0x315474u, 0x31547Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31547Cu;
label_31547c:
    // 0x31547c: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x31547cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_315480:
    // 0x315480: 0x8e220fd8  lw          $v0, 0xFD8($s1)
    ctx->pc = 0x315480u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4056)));
label_315484:
    // 0x315484: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x315484u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_315488:
    // 0x315488: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x315488u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_31548c:
    // 0x31548c: 0x1000009b  b           . + 4 + (0x9B << 2)
label_315490:
    if (ctx->pc == 0x315490u) {
        ctx->pc = 0x315490u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31548Cu;
        // 0x315490: 0xafa2009c  sw          $v0, 0x9C($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 156), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x315494u;
        goto label_315494;
    }
    ctx->pc = 0x31548Cu;
    {
        const bool branch_taken_0x31548c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x315490u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31548Cu;
        // 0x315490: 0xafa2009c  sw          $v0, 0x9C($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 156), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31548c) {
            ctx->pc = 0x3156FCu;
            goto label_3156fc;
        }
    }
    ctx->pc = 0x315494u;
label_315494:
    // 0x315494: 0xc0bdb50  jal         func_2F6D40
label_315498:
    if (ctx->pc == 0x315498u) {
        ctx->pc = 0x31549Cu;
        goto label_31549c;
    }
    ctx->pc = 0x315494u;
    SET_GPR_U32(ctx, 31, 0x31549Cu);
    ctx->pc = 0x2F6D40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F6D40u, 0x315494u, 0x31549Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31549Cu;
label_31549c:
    // 0x31549c: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x31549cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_3154a0:
    // 0x3154a0: 0x8e220fdc  lw          $v0, 0xFDC($s1)
    ctx->pc = 0x3154a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4060)));
label_3154a4:
    // 0x3154a4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x3154a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_3154a8:
    // 0x3154a8: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x3154a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_3154ac:
    // 0x3154ac: 0x10000093  b           . + 4 + (0x93 << 2)
label_3154b0:
    if (ctx->pc == 0x3154B0u) {
        ctx->pc = 0x3154B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3154ACu;
        // 0x3154b0: 0xafa2009c  sw          $v0, 0x9C($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 156), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3154B4u;
        goto label_3154b4;
    }
    ctx->pc = 0x3154ACu;
    {
        const bool branch_taken_0x3154ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3154B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3154ACu;
        // 0x3154b0: 0xafa2009c  sw          $v0, 0x9C($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 156), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3154ac) {
            ctx->pc = 0x3156FCu;
            goto label_3156fc;
        }
    }
    ctx->pc = 0x3154B4u;
label_3154b4:
    // 0x3154b4: 0xc08b280  jal         func_22CA00
label_3154b8:
    if (ctx->pc == 0x3154B8u) {
        ctx->pc = 0x3154BCu;
        goto label_3154bc;
    }
    ctx->pc = 0x3154B4u;
    SET_GPR_U32(ctx, 31, 0x3154BCu);
    ctx->pc = 0x22CA00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x22CA00u, 0x3154B4u, 0x3154BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3154BCu;
label_3154bc:
    // 0x3154bc: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x3154bcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_3154c0:
    // 0x3154c0: 0x8e220fe0  lw          $v0, 0xFE0($s1)
    ctx->pc = 0x3154c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4064)));
label_3154c4:
    // 0x3154c4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x3154c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_3154c8:
    // 0x3154c8: 0x1000008c  b           . + 4 + (0x8C << 2)
label_3154cc:
    if (ctx->pc == 0x3154CCu) {
        ctx->pc = 0x3154CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3154C8u;
        // 0x3154cc: 0xafa2009c  sw          $v0, 0x9C($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 156), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3154D0u;
        goto label_3154d0;
    }
    ctx->pc = 0x3154C8u;
    {
        const bool branch_taken_0x3154c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3154CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3154C8u;
        // 0x3154cc: 0xafa2009c  sw          $v0, 0x9C($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 156), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3154c8) {
            ctx->pc = 0x3156FCu;
            goto label_3156fc;
        }
    }
    ctx->pc = 0x3154D0u;
label_3154d0:
    // 0x3154d0: 0xc08b280  jal         func_22CA00
label_3154d4:
    if (ctx->pc == 0x3154D4u) {
        ctx->pc = 0x3154D8u;
        goto label_3154d8;
    }
    ctx->pc = 0x3154D0u;
    SET_GPR_U32(ctx, 31, 0x3154D8u);
    ctx->pc = 0x22CA00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x22CA00u, 0x3154D0u, 0x3154D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3154D8u;
label_3154d8:
    // 0x3154d8: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x3154d8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_3154dc:
    // 0x3154dc: 0x8e220fe4  lw          $v0, 0xFE4($s1)
    ctx->pc = 0x3154dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4068)));
label_3154e0:
    // 0x3154e0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x3154e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_3154e4:
    // 0x3154e4: 0x10000085  b           . + 4 + (0x85 << 2)
label_3154e8:
    if (ctx->pc == 0x3154E8u) {
        ctx->pc = 0x3154E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3154E4u;
        // 0x3154e8: 0xafa2009c  sw          $v0, 0x9C($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 156), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3154ECu;
        goto label_3154ec;
    }
    ctx->pc = 0x3154E4u;
    {
        const bool branch_taken_0x3154e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3154E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3154E4u;
        // 0x3154e8: 0xafa2009c  sw          $v0, 0x9C($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 156), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3154e4) {
            ctx->pc = 0x3156FCu;
            goto label_3156fc;
        }
    }
    ctx->pc = 0x3154ECu;
label_3154ec:
    // 0x3154ec: 0xc08b280  jal         func_22CA00
label_3154f0:
    if (ctx->pc == 0x3154F0u) {
        ctx->pc = 0x3154F4u;
        goto label_3154f4;
    }
    ctx->pc = 0x3154ECu;
    SET_GPR_U32(ctx, 31, 0x3154F4u);
    ctx->pc = 0x22CA00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x22CA00u, 0x3154ECu, 0x3154F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3154F4u;
label_3154f4:
    // 0x3154f4: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x3154f4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_3154f8:
    // 0x3154f8: 0x8e220ff4  lw          $v0, 0xFF4($s1)
    ctx->pc = 0x3154f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4084)));
label_3154fc:
    // 0x3154fc: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x3154fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_315500:
    // 0x315500: 0x1000007e  b           . + 4 + (0x7E << 2)
label_315504:
    if (ctx->pc == 0x315504u) {
        ctx->pc = 0x315504u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x315500u;
        // 0x315504: 0xafa2009c  sw          $v0, 0x9C($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 156), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x315508u;
        goto label_315508;
    }
    ctx->pc = 0x315500u;
    {
        const bool branch_taken_0x315500 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x315504u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x315500u;
        // 0x315504: 0xafa2009c  sw          $v0, 0x9C($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 156), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x315500) {
            ctx->pc = 0x3156FCu;
            goto label_3156fc;
        }
    }
    ctx->pc = 0x315508u;
label_315508:
    // 0x315508: 0xc08b280  jal         func_22CA00
label_31550c:
    if (ctx->pc == 0x31550Cu) {
        ctx->pc = 0x315510u;
        goto label_315510;
    }
    ctx->pc = 0x315508u;
    SET_GPR_U32(ctx, 31, 0x315510u);
    ctx->pc = 0x22CA00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x22CA00u, 0x315508u, 0x315510u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x315510u;
label_315510:
    // 0x315510: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x315510u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_315514:
    // 0x315514: 0x8e220ff8  lw          $v0, 0xFF8($s1)
    ctx->pc = 0x315514u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4088)));
label_315518:
    // 0x315518: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x315518u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_31551c:
    // 0x31551c: 0x10000077  b           . + 4 + (0x77 << 2)
label_315520:
    if (ctx->pc == 0x315520u) {
        ctx->pc = 0x315520u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31551Cu;
        // 0x315520: 0xafa2009c  sw          $v0, 0x9C($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 156), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x315524u;
        goto label_315524;
    }
    ctx->pc = 0x31551Cu;
    {
        const bool branch_taken_0x31551c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x315520u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31551Cu;
        // 0x315520: 0xafa2009c  sw          $v0, 0x9C($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 156), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31551c) {
            ctx->pc = 0x3156FCu;
            goto label_3156fc;
        }
    }
    ctx->pc = 0x315524u;
label_315524:
    // 0x315524: 0xc08b280  jal         func_22CA00
label_315528:
    if (ctx->pc == 0x315528u) {
        ctx->pc = 0x31552Cu;
        goto label_31552c;
    }
    ctx->pc = 0x315524u;
    SET_GPR_U32(ctx, 31, 0x31552Cu);
    ctx->pc = 0x22CA00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x22CA00u, 0x315524u, 0x31552Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31552Cu;
label_31552c:
    // 0x31552c: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x31552cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_315530:
    // 0x315530: 0x8e220fec  lw          $v0, 0xFEC($s1)
    ctx->pc = 0x315530u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4076)));
label_315534:
    // 0x315534: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x315534u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_315538:
    // 0x315538: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x315538u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_31553c:
    // 0x31553c: 0x8c42fffc  lw          $v0, -0x4($v0)
    ctx->pc = 0x31553cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294967292)));
label_315540:
    // 0x315540: 0x1000006e  b           . + 4 + (0x6E << 2)
label_315544:
    if (ctx->pc == 0x315544u) {
        ctx->pc = 0x315544u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x315540u;
        // 0x315544: 0xafa2009c  sw          $v0, 0x9C($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 156), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x315548u;
        goto label_315548;
    }
    ctx->pc = 0x315540u;
    {
        const bool branch_taken_0x315540 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x315544u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x315540u;
        // 0x315544: 0xafa2009c  sw          $v0, 0x9C($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 156), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x315540) {
            ctx->pc = 0x3156FCu;
            goto label_3156fc;
        }
    }
    ctx->pc = 0x315548u;
label_315548:
    // 0x315548: 0xc08b280  jal         func_22CA00
label_31554c:
    if (ctx->pc == 0x31554Cu) {
        ctx->pc = 0x315550u;
        goto label_315550;
    }
    ctx->pc = 0x315548u;
    SET_GPR_U32(ctx, 31, 0x315550u);
    ctx->pc = 0x22CA00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x22CA00u, 0x315548u, 0x315550u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x315550u;
label_315550:
    // 0x315550: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x315550u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_315554:
    // 0x315554: 0x8e220ff0  lw          $v0, 0xFF0($s1)
    ctx->pc = 0x315554u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4080)));
label_315558:
    // 0x315558: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x315558u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_31555c:
    // 0x31555c: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x31555cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_315560:
    // 0x315560: 0x8c42fffc  lw          $v0, -0x4($v0)
    ctx->pc = 0x315560u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294967292)));
label_315564:
    // 0x315564: 0x10000065  b           . + 4 + (0x65 << 2)
label_315568:
    if (ctx->pc == 0x315568u) {
        ctx->pc = 0x315568u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x315564u;
        // 0x315568: 0xafa2009c  sw          $v0, 0x9C($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 156), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31556Cu;
        goto label_31556c;
    }
    ctx->pc = 0x315564u;
    {
        const bool branch_taken_0x315564 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x315568u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x315564u;
        // 0x315568: 0xafa2009c  sw          $v0, 0x9C($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 156), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x315564) {
            ctx->pc = 0x3156FCu;
            goto label_3156fc;
        }
    }
    ctx->pc = 0x31556Cu;
label_31556c:
    // 0x31556c: 0xc089e08  jal         func_227820
label_315570:
    if (ctx->pc == 0x315570u) {
        ctx->pc = 0x315574u;
        goto label_315574;
    }
    ctx->pc = 0x31556Cu;
    SET_GPR_U32(ctx, 31, 0x315574u);
    ctx->pc = 0x227820u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x227820u, 0x31556Cu, 0x315574u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x315574u;
label_315574:
    // 0x315574: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x315574u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_315578:
    // 0x315578: 0x24020029  addiu       $v0, $zero, 0x29
    ctx->pc = 0x315578u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 41));
label_31557c:
    // 0x31557c: 0x10620018  beq         $v1, $v0, . + 4 + (0x18 << 2)
label_315580:
    if (ctx->pc == 0x315580u) {
        ctx->pc = 0x315584u;
        goto label_315584;
    }
    ctx->pc = 0x31557Cu;
    {
        const bool branch_taken_0x31557c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x31557c) {
            ctx->pc = 0x3155E0u;
            goto label_3155e0;
        }
    }
    ctx->pc = 0x315584u;
label_315584:
    // 0x315584: 0x24020028  addiu       $v0, $zero, 0x28
    ctx->pc = 0x315584u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
label_315588:
    // 0x315588: 0x10620015  beq         $v1, $v0, . + 4 + (0x15 << 2)
label_31558c:
    if (ctx->pc == 0x31558Cu) {
        ctx->pc = 0x315590u;
        goto label_315590;
    }
    ctx->pc = 0x315588u;
    {
        const bool branch_taken_0x315588 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x315588) {
            ctx->pc = 0x3155E0u;
            goto label_3155e0;
        }
    }
    ctx->pc = 0x315590u;
label_315590:
    // 0x315590: 0x2402002b  addiu       $v0, $zero, 0x2B
    ctx->pc = 0x315590u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 43));
label_315594:
    // 0x315594: 0x10620006  beq         $v1, $v0, . + 4 + (0x6 << 2)
label_315598:
    if (ctx->pc == 0x315598u) {
        ctx->pc = 0x31559Cu;
        goto label_31559c;
    }
    ctx->pc = 0x315594u;
    {
        const bool branch_taken_0x315594 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x315594) {
            ctx->pc = 0x3155B0u;
            goto label_3155b0;
        }
    }
    ctx->pc = 0x31559Cu;
label_31559c:
    // 0x31559c: 0x2402002a  addiu       $v0, $zero, 0x2A
    ctx->pc = 0x31559cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 42));
label_3155a0:
    // 0x3155a0: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
label_3155a4:
    if (ctx->pc == 0x3155A4u) {
        ctx->pc = 0x3155A8u;
        goto label_3155a8;
    }
    ctx->pc = 0x3155A0u;
    {
        const bool branch_taken_0x3155a0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x3155a0) {
            ctx->pc = 0x3155B0u;
            goto label_3155b0;
        }
    }
    ctx->pc = 0x3155A8u;
label_3155a8:
    // 0x3155a8: 0x10000017  b           . + 4 + (0x17 << 2)
label_3155ac:
    if (ctx->pc == 0x3155ACu) {
        ctx->pc = 0x3155B0u;
        goto label_3155b0;
    }
    ctx->pc = 0x3155A8u;
    {
        const bool branch_taken_0x3155a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x3155a8) {
            ctx->pc = 0x315608u;
            goto label_315608;
        }
    }
    ctx->pc = 0x3155B0u;
label_3155b0:
    // 0x3155b0: 0x8f8283b0  lw          $v0, -0x7C50($gp)
    ctx->pc = 0x3155b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935472)));
label_3155b4:
    // 0x3155b4: 0x90420008  lbu         $v0, 0x8($v0)
    ctx->pc = 0x3155b4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 8)));
label_3155b8:
    // 0x3155b8: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x3155b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_3155bc:
    // 0x3155bc: 0x4410004  bgez        $v0, . + 4 + (0x4 << 2)
label_3155c0:
    if (ctx->pc == 0x3155C0u) {
        ctx->pc = 0x3155C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3155BCu;
        // 0x3155c0: 0x30430001  andi        $v1, $v0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        ctx->pc = 0x3155C4u;
        goto label_3155c4;
    }
    ctx->pc = 0x3155BCu;
    {
        const bool branch_taken_0x3155bc = (GPR_S64(ctx, 2) >= 0);
        ctx->pc = 0x3155C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3155BCu;
        // 0x3155c0: 0x30430001  andi        $v1, $v0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x3155bc) {
            ctx->pc = 0x3155D0u;
            goto label_3155d0;
        }
    }
    ctx->pc = 0x3155C4u;
label_3155c4:
    // 0x3155c4: 0x10600002  beqz        $v1, . + 4 + (0x2 << 2)
label_3155c8:
    if (ctx->pc == 0x3155C8u) {
        ctx->pc = 0x3155CCu;
        goto label_3155cc;
    }
    ctx->pc = 0x3155C4u;
    {
        const bool branch_taken_0x3155c4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x3155c4) {
            ctx->pc = 0x3155D0u;
            goto label_3155d0;
        }
    }
    ctx->pc = 0x3155CCu;
label_3155cc:
    // 0x3155cc: 0x2463fffe  addiu       $v1, $v1, -0x2
    ctx->pc = 0x3155ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967294));
label_3155d0:
    // 0x3155d0: 0x8e220fe8  lw          $v0, 0xFE8($s1)
    ctx->pc = 0x3155d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4072)));
label_3155d4:
    // 0x3155d4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x3155d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_3155d8:
    // 0x3155d8: 0x10000048  b           . + 4 + (0x48 << 2)
label_3155dc:
    if (ctx->pc == 0x3155DCu) {
        ctx->pc = 0x3155DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3155D8u;
        // 0x3155dc: 0xafa2009c  sw          $v0, 0x9C($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 156), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3155E0u;
        goto label_3155e0;
    }
    ctx->pc = 0x3155D8u;
    {
        const bool branch_taken_0x3155d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3155DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3155D8u;
        // 0x3155dc: 0xafa2009c  sw          $v0, 0x9C($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 156), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3155d8) {
            ctx->pc = 0x3156FCu;
            goto label_3156fc;
        }
    }
    ctx->pc = 0x3155E0u;
label_3155e0:
    // 0x3155e0: 0xc08b4f4  jal         func_22D3D0
label_3155e4:
    if (ctx->pc == 0x3155E4u) {
        ctx->pc = 0x3155E8u;
        goto label_3155e8;
    }
    ctx->pc = 0x3155E0u;
    SET_GPR_U32(ctx, 31, 0x3155E8u);
    ctx->pc = 0x22D3D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x22D3D0u, 0x3155E0u, 0x3155E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3155E8u;
label_3155e8:
    // 0x3155e8: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x3155e8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_3155ec:
    // 0x3155ec: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x3155ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_3155f0:
    // 0x3155f0: 0x1462006c  bne         $v1, $v0, . + 4 + (0x6C << 2)
label_3155f4:
    if (ctx->pc == 0x3155F4u) {
        ctx->pc = 0x3155F8u;
        goto label_3155f8;
    }
    ctx->pc = 0x3155F0u;
    {
        const bool branch_taken_0x3155f0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x3155f0) {
            ctx->pc = 0x3157A4u;
            goto label_3157a4;
        }
    }
    ctx->pc = 0x3155F8u;
label_3155f8:
    // 0x3155f8: 0x3c020002  lui         $v0, 0x2
    ctx->pc = 0x3155f8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)2 << 16));
label_3155fc:
    // 0x3155fc: 0x3442629a  ori         $v0, $v0, 0x629A
    ctx->pc = 0x3155fcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)25242);
label_315600:
    // 0x315600: 0x1000003e  b           . + 4 + (0x3E << 2)
label_315604:
    if (ctx->pc == 0x315604u) {
        ctx->pc = 0x315604u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x315600u;
        // 0x315604: 0xafa2009c  sw          $v0, 0x9C($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 156), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x315608u;
        goto label_315608;
    }
    ctx->pc = 0x315600u;
    {
        const bool branch_taken_0x315600 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x315604u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x315600u;
        // 0x315604: 0xafa2009c  sw          $v0, 0x9C($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 156), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x315600) {
            ctx->pc = 0x3156FCu;
            goto label_3156fc;
        }
    }
    ctx->pc = 0x315608u;
label_315608:
    // 0x315608: 0xc08aba4  jal         func_22AE90
label_31560c:
    if (ctx->pc == 0x31560Cu) {
        ctx->pc = 0x315610u;
        goto label_315610;
    }
    ctx->pc = 0x315608u;
    SET_GPR_U32(ctx, 31, 0x315610u);
    ctx->pc = 0x22AE90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x22AE90u, 0x315608u, 0x315610u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x315610u;
label_315610:
    // 0x315610: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x315610u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_315614:
    // 0x315614: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x315614u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_315618:
    // 0x315618: 0x14620069  bne         $v1, $v0, . + 4 + (0x69 << 2)
label_31561c:
    if (ctx->pc == 0x31561Cu) {
        ctx->pc = 0x315620u;
        goto label_315620;
    }
    ctx->pc = 0x315618u;
    {
        const bool branch_taken_0x315618 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x315618) {
            ctx->pc = 0x3157C0u;
            goto label_3157c0;
        }
    }
    ctx->pc = 0x315620u;
label_315620:
    // 0x315620: 0x3c020002  lui         $v0, 0x2
    ctx->pc = 0x315620u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)2 << 16));
label_315624:
    // 0x315624: 0x3442629a  ori         $v0, $v0, 0x629A
    ctx->pc = 0x315624u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)25242);
label_315628:
    // 0x315628: 0x10000034  b           . + 4 + (0x34 << 2)
label_31562c:
    if (ctx->pc == 0x31562Cu) {
        ctx->pc = 0x31562Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x315628u;
        // 0x31562c: 0xafa2009c  sw          $v0, 0x9C($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 156), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x315630u;
        goto label_315630;
    }
    ctx->pc = 0x315628u;
    {
        const bool branch_taken_0x315628 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x31562Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x315628u;
        // 0x31562c: 0xafa2009c  sw          $v0, 0x9C($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 156), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x315628) {
            ctx->pc = 0x3156FCu;
            goto label_3156fc;
        }
    }
    ctx->pc = 0x315630u;
label_315630:
    // 0x315630: 0x8e220058  lw          $v0, 0x58($s1)
    ctx->pc = 0x315630u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 88)));
label_315634:
    // 0x315634: 0x10000031  b           . + 4 + (0x31 << 2)
label_315638:
    if (ctx->pc == 0x315638u) {
        ctx->pc = 0x315638u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x315634u;
        // 0x315638: 0xafa2009c  sw          $v0, 0x9C($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 156), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31563Cu;
        goto label_31563c;
    }
    ctx->pc = 0x315634u;
    {
        const bool branch_taken_0x315634 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x315638u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x315634u;
        // 0x315638: 0xafa2009c  sw          $v0, 0x9C($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 156), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x315634) {
            ctx->pc = 0x3156FCu;
            goto label_3156fc;
        }
    }
    ctx->pc = 0x31563Cu;
label_31563c:
    // 0x31563c: 0xc0d1b54  jal         func_346D50
label_315640:
    if (ctx->pc == 0x315640u) {
        ctx->pc = 0x315644u;
        goto label_315644;
    }
    ctx->pc = 0x31563Cu;
    SET_GPR_U32(ctx, 31, 0x315644u);
    ctx->pc = 0x346D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x346D50u, 0x31563Cu, 0x315644u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x315644u;
label_315644:
    // 0x315644: 0x10000066  b           . + 4 + (0x66 << 2)
label_315648:
    if (ctx->pc == 0x315648u) {
        ctx->pc = 0x315648u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x315644u;
        // 0x315648: 0xdfbf0080  ld          $ra, 0x80($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31564Cu;
        goto label_31564c;
    }
    ctx->pc = 0x315644u;
    {
        const bool branch_taken_0x315644 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x315648u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x315644u;
        // 0x315648: 0xdfbf0080  ld          $ra, 0x80($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x315644) {
            ctx->pc = 0x3157E0u;
            goto label_3157e0;
        }
    }
    ctx->pc = 0x31564Cu;
label_31564c:
    // 0x31564c: 0xc0d1b38  jal         func_346CE0
label_315650:
    if (ctx->pc == 0x315650u) {
        ctx->pc = 0x315654u;
        goto label_315654;
    }
    ctx->pc = 0x31564Cu;
    SET_GPR_U32(ctx, 31, 0x315654u);
    ctx->pc = 0x346CE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x346CE0u, 0x31564Cu, 0x315654u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x315654u;
label_315654:
    // 0x315654: 0x10000061  b           . + 4 + (0x61 << 2)
label_315658:
    if (ctx->pc == 0x315658u) {
        ctx->pc = 0x31565Cu;
        goto label_31565c;
    }
    ctx->pc = 0x315654u;
    {
        const bool branch_taken_0x315654 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x315654) {
            ctx->pc = 0x3157DCu;
            goto label_3157dc;
        }
    }
    ctx->pc = 0x31565Cu;
label_31565c:
    // 0x31565c: 0xc0d1b1c  jal         func_346C70
label_315660:
    if (ctx->pc == 0x315660u) {
        ctx->pc = 0x315664u;
        goto label_315664;
    }
    ctx->pc = 0x31565Cu;
    SET_GPR_U32(ctx, 31, 0x315664u);
    ctx->pc = 0x346C70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x346C70u, 0x31565Cu, 0x315664u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x315664u;
label_315664:
    // 0x315664: 0x1000005d  b           . + 4 + (0x5D << 2)
label_315668:
    if (ctx->pc == 0x315668u) {
        ctx->pc = 0x31566Cu;
        goto label_31566c;
    }
    ctx->pc = 0x315664u;
    {
        const bool branch_taken_0x315664 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x315664) {
            ctx->pc = 0x3157DCu;
            goto label_3157dc;
        }
    }
    ctx->pc = 0x31566Cu;
label_31566c:
    // 0x31566c: 0xc0d1b00  jal         func_346C00
label_315670:
    if (ctx->pc == 0x315670u) {
        ctx->pc = 0x315674u;
        goto label_315674;
    }
    ctx->pc = 0x31566Cu;
    SET_GPR_U32(ctx, 31, 0x315674u);
    ctx->pc = 0x346C00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x346C00u, 0x31566Cu, 0x315674u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x315674u;
label_315674:
    // 0x315674: 0x10000059  b           . + 4 + (0x59 << 2)
label_315678:
    if (ctx->pc == 0x315678u) {
        ctx->pc = 0x31567Cu;
        goto label_31567c;
    }
    ctx->pc = 0x315674u;
    {
        const bool branch_taken_0x315674 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x315674) {
            ctx->pc = 0x3157DCu;
            goto label_3157dc;
        }
    }
    ctx->pc = 0x31567Cu;
label_31567c:
    // 0x31567c: 0xc0d1cec  jal         func_3473B0
label_315680:
    if (ctx->pc == 0x315680u) {
        ctx->pc = 0x315684u;
        goto label_315684;
    }
    ctx->pc = 0x31567Cu;
    SET_GPR_U32(ctx, 31, 0x315684u);
    ctx->pc = 0x3473B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3473B0u, 0x31567Cu, 0x315684u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x315684u;
label_315684:
    // 0x315684: 0x10000055  b           . + 4 + (0x55 << 2)
label_315688:
    if (ctx->pc == 0x315688u) {
        ctx->pc = 0x31568Cu;
        goto label_31568c;
    }
    ctx->pc = 0x315684u;
    {
        const bool branch_taken_0x315684 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x315684) {
            ctx->pc = 0x3157DCu;
            goto label_3157dc;
        }
    }
    ctx->pc = 0x31568Cu;
label_31568c:
    // 0x31568c: 0xc0d1cbc  jal         func_3472F0
label_315690:
    if (ctx->pc == 0x315690u) {
        ctx->pc = 0x315694u;
        goto label_315694;
    }
    ctx->pc = 0x31568Cu;
    SET_GPR_U32(ctx, 31, 0x315694u);
    ctx->pc = 0x3472F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3472F0u, 0x31568Cu, 0x315694u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x315694u;
label_315694:
    // 0x315694: 0x10000051  b           . + 4 + (0x51 << 2)
label_315698:
    if (ctx->pc == 0x315698u) {
        ctx->pc = 0x31569Cu;
        goto label_31569c;
    }
    ctx->pc = 0x315694u;
    {
        const bool branch_taken_0x315694 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x315694) {
            ctx->pc = 0x3157DCu;
            goto label_3157dc;
        }
    }
    ctx->pc = 0x31569Cu;
label_31569c:
    // 0x31569c: 0xc0d1a34  jal         func_3468D0
label_3156a0:
    if (ctx->pc == 0x3156A0u) {
        ctx->pc = 0x3156A4u;
        goto label_3156a4;
    }
    ctx->pc = 0x31569Cu;
    SET_GPR_U32(ctx, 31, 0x3156A4u);
    ctx->pc = 0x3468D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3468D0u, 0x31569Cu, 0x3156A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3156A4u;
label_3156a4:
    // 0x3156a4: 0x1000004d  b           . + 4 + (0x4D << 2)
label_3156a8:
    if (ctx->pc == 0x3156A8u) {
        ctx->pc = 0x3156ACu;
        goto label_3156ac;
    }
    ctx->pc = 0x3156A4u;
    {
        const bool branch_taken_0x3156a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x3156a4) {
            ctx->pc = 0x3157DCu;
            goto label_3157dc;
        }
    }
    ctx->pc = 0x3156ACu;
label_3156ac:
    // 0x3156ac: 0xc0d19f0  jal         func_3467C0
label_3156b0:
    if (ctx->pc == 0x3156B0u) {
        ctx->pc = 0x3156B4u;
        goto label_3156b4;
    }
    ctx->pc = 0x3156ACu;
    SET_GPR_U32(ctx, 31, 0x3156B4u);
    ctx->pc = 0x3467C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3467C0u, 0x3156ACu, 0x3156B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3156B4u;
label_3156b4:
    // 0x3156b4: 0x10000049  b           . + 4 + (0x49 << 2)
label_3156b8:
    if (ctx->pc == 0x3156B8u) {
        ctx->pc = 0x3156BCu;
        goto label_3156bc;
    }
    ctx->pc = 0x3156B4u;
    {
        const bool branch_taken_0x3156b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x3156b4) {
            ctx->pc = 0x3157DCu;
            goto label_3157dc;
        }
    }
    ctx->pc = 0x3156BCu;
label_3156bc:
    // 0x3156bc: 0xc0d19ac  jal         func_3466B0
label_3156c0:
    if (ctx->pc == 0x3156C0u) {
        ctx->pc = 0x3156C4u;
        goto label_3156c4;
    }
    ctx->pc = 0x3156BCu;
    SET_GPR_U32(ctx, 31, 0x3156C4u);
    ctx->pc = 0x3466B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3466B0u, 0x3156BCu, 0x3156C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3156C4u;
label_3156c4:
    // 0x3156c4: 0x10000045  b           . + 4 + (0x45 << 2)
label_3156c8:
    if (ctx->pc == 0x3156C8u) {
        ctx->pc = 0x3156CCu;
        goto label_3156cc;
    }
    ctx->pc = 0x3156C4u;
    {
        const bool branch_taken_0x3156c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x3156c4) {
            ctx->pc = 0x3157DCu;
            goto label_3157dc;
        }
    }
    ctx->pc = 0x3156CCu;
label_3156cc:
    // 0x3156cc: 0xc0d1908  jal         func_346420
label_3156d0:
    if (ctx->pc == 0x3156D0u) {
        ctx->pc = 0x3156D4u;
        goto label_3156d4;
    }
    ctx->pc = 0x3156CCu;
    SET_GPR_U32(ctx, 31, 0x3156D4u);
    ctx->pc = 0x346420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x346420u, 0x3156CCu, 0x3156D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3156D4u;
label_3156d4:
    // 0x3156d4: 0x10000041  b           . + 4 + (0x41 << 2)
label_3156d8:
    if (ctx->pc == 0x3156D8u) {
        ctx->pc = 0x3156DCu;
        goto label_3156dc;
    }
    ctx->pc = 0x3156D4u;
    {
        const bool branch_taken_0x3156d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x3156d4) {
            ctx->pc = 0x3157DCu;
            goto label_3157dc;
        }
    }
    ctx->pc = 0x3156DCu;
label_3156dc:
    // 0x3156dc: 0xc0d18a8  jal         func_3462A0
label_3156e0:
    if (ctx->pc == 0x3156E0u) {
        ctx->pc = 0x3156E4u;
        goto label_3156e4;
    }
    ctx->pc = 0x3156DCu;
    SET_GPR_U32(ctx, 31, 0x3156E4u);
    ctx->pc = 0x3462A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3462A0u, 0x3156DCu, 0x3156E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3156E4u;
label_3156e4:
    // 0x3156e4: 0x1000003d  b           . + 4 + (0x3D << 2)
label_3156e8:
    if (ctx->pc == 0x3156E8u) {
        ctx->pc = 0x3156ECu;
        goto label_3156ec;
    }
    ctx->pc = 0x3156E4u;
    {
        const bool branch_taken_0x3156e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x3156e4) {
            ctx->pc = 0x3157DCu;
            goto label_3157dc;
        }
    }
    ctx->pc = 0x3156ECu;
label_3156ec:
    // 0x3156ec: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x3156ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_3156f0:
    // 0x3156f0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x3156f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_3156f4:
    // 0x3156f4: 0x10000039  b           . + 4 + (0x39 << 2)
label_3156f8:
    if (ctx->pc == 0x3156F8u) {
        ctx->pc = 0x3156F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3156F4u;
        // 0x3156f8: 0xaee30000  sw          $v1, 0x0($s7) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 23), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3156FCu;
        goto label_3156fc;
    }
    ctx->pc = 0x3156F4u;
    {
        const bool branch_taken_0x3156f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3156F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3156F4u;
        // 0x3156f8: 0xaee30000  sw          $v1, 0x0($s7) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 23), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3156f4) {
            ctx->pc = 0x3157DCu;
            goto label_3157dc;
        }
    }
    ctx->pc = 0x3156FCu;
label_3156fc:
    // 0x3156fc: 0xc0c6424  jal         func_319090
label_315700:
    if (ctx->pc == 0x315700u) {
        ctx->pc = 0x315704u;
        goto label_315704;
    }
    ctx->pc = 0x3156FCu;
    SET_GPR_U32(ctx, 31, 0x315704u);
    ctx->pc = 0x319090u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x319090u, 0x3156FCu, 0x315704u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x315704u;
label_315704:
    // 0x315704: 0x8c440ffc  lw          $a0, 0xFFC($v0)
    ctx->pc = 0x315704u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4092)));
label_315708:
    // 0x315708: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x315708u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
label_31570c:
    // 0x31570c: 0x1082001c  beq         $a0, $v0, . + 4 + (0x1C << 2)
label_315710:
    if (ctx->pc == 0x315710u) {
        ctx->pc = 0x315714u;
        goto label_315714;
    }
    ctx->pc = 0x31570Cu;
    {
        const bool branch_taken_0x31570c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x31570c) {
            ctx->pc = 0x315780u;
            goto label_315780;
        }
    }
    ctx->pc = 0x315714u;
label_315714:
    // 0x315714: 0x1240001a  beqz        $s2, . + 4 + (0x1A << 2)
label_315718:
    if (ctx->pc == 0x315718u) {
        ctx->pc = 0x31571Cu;
        goto label_31571c;
    }
    ctx->pc = 0x315714u;
    {
        const bool branch_taken_0x315714 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        if (branch_taken_0x315714) {
            ctx->pc = 0x315780u;
            goto label_315780;
        }
    }
    ctx->pc = 0x31571Cu;
label_31571c:
    // 0x31571c: 0x92630007  lbu         $v1, 0x7($s3)
    ctx->pc = 0x31571cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 7)));
label_315720:
    // 0x315720: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x315720u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_315724:
    // 0x315724: 0x30630003  andi        $v1, $v1, 0x3
    ctx->pc = 0x315724u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)3);
label_315728:
    // 0x315728: 0x50620011  beql        $v1, $v0, . + 4 + (0x11 << 2)
label_31572c:
    if (ctx->pc == 0x31572Cu) {
        ctx->pc = 0x31572Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x315728u;
        // 0x31572c: 0x9242000b  lbu         $v0, 0xB($s2) (Delay Slot)
        SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 11)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x315730u;
        goto label_315730;
    }
    ctx->pc = 0x315728u;
    {
        const bool branch_taken_0x315728 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x315728) {
            ctx->pc = 0x31572Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x315728u;
            // 0x31572c: 0x9242000b  lbu         $v0, 0xB($s2) (Delay Slot)
            SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 11)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x315770u;
            goto label_315770;
        }
    }
    ctx->pc = 0x315730u;
label_315730:
    // 0x315730: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x315730u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_315734:
    // 0x315734: 0x50620008  beql        $v1, $v0, . + 4 + (0x8 << 2)
label_315738:
    if (ctx->pc == 0x315738u) {
        ctx->pc = 0x315738u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x315734u;
        // 0x315738: 0x9243000b  lbu         $v1, 0xB($s2) (Delay Slot)
        SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 11)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31573Cu;
        goto label_31573c;
    }
    ctx->pc = 0x315734u;
    {
        const bool branch_taken_0x315734 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x315734) {
            ctx->pc = 0x315738u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x315734u;
            // 0x315738: 0x9243000b  lbu         $v1, 0xB($s2) (Delay Slot)
            SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 11)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x315758u;
            goto label_315758;
        }
    }
    ctx->pc = 0x31573Cu;
label_31573c:
    // 0x31573c: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x31573cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_315740:
    // 0x315740: 0x50620003  beql        $v1, $v0, . + 4 + (0x3 << 2)
label_315744:
    if (ctx->pc == 0x315744u) {
        ctx->pc = 0x315744u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x315740u;
        // 0x315744: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x315748u;
        goto label_315748;
    }
    ctx->pc = 0x315740u;
    {
        const bool branch_taken_0x315740 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x315740) {
            ctx->pc = 0x315744u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x315740u;
            // 0x315744: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
            ctx->in_delay_slot = false;
            ctx->pc = 0x315750u;
            goto label_315750;
        }
    }
    ctx->pc = 0x315748u;
label_315748:
    // 0x315748: 0x1000000e  b           . + 4 + (0xE << 2)
label_31574c:
    if (ctx->pc == 0x31574Cu) {
        ctx->pc = 0x31574Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x315748u;
        // 0x31574c: 0x8fa3009c  lw          $v1, 0x9C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 156)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x315750u;
        goto label_315750;
    }
    ctx->pc = 0x315748u;
    {
        const bool branch_taken_0x315748 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x31574Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x315748u;
        // 0x31574c: 0x8fa3009c  lw          $v1, 0x9C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 156)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x315748) {
            ctx->pc = 0x315784u;
            goto label_315784;
        }
    }
    ctx->pc = 0x315750u;
label_315750:
    // 0x315750: 0x1000000b  b           . + 4 + (0xB << 2)
label_315754:
    if (ctx->pc == 0x315754u) {
        ctx->pc = 0x315754u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x315750u;
        // 0x315754: 0xafa2009c  sw          $v0, 0x9C($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 156), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x315758u;
        goto label_315758;
    }
    ctx->pc = 0x315750u;
    {
        const bool branch_taken_0x315750 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x315754u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x315750u;
        // 0x315754: 0xafa2009c  sw          $v0, 0x9C($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 156), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x315750) {
            ctx->pc = 0x315780u;
            goto label_315780;
        }
    }
    ctx->pc = 0x315758u;
label_315758:
    // 0x315758: 0x38820001  xori        $v0, $a0, 0x1
    ctx->pc = 0x315758u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) ^ (uint64_t)(uint16_t)1);
label_31575c:
    // 0x31575c: 0x14620008  bne         $v1, $v0, . + 4 + (0x8 << 2)
label_315760:
    if (ctx->pc == 0x315760u) {
        ctx->pc = 0x315764u;
        goto label_315764;
    }
    ctx->pc = 0x31575Cu;
    {
        const bool branch_taken_0x31575c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x31575c) {
            ctx->pc = 0x315780u;
            goto label_315780;
        }
    }
    ctx->pc = 0x315764u;
label_315764:
    // 0x315764: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x315764u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_315768:
    // 0x315768: 0x10000005  b           . + 4 + (0x5 << 2)
label_31576c:
    if (ctx->pc == 0x31576Cu) {
        ctx->pc = 0x31576Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x315768u;
        // 0x31576c: 0xafa2009c  sw          $v0, 0x9C($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 156), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x315770u;
        goto label_315770;
    }
    ctx->pc = 0x315768u;
    {
        const bool branch_taken_0x315768 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x31576Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x315768u;
        // 0x31576c: 0xafa2009c  sw          $v0, 0x9C($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 156), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x315768) {
            ctx->pc = 0x315780u;
            goto label_315780;
        }
    }
    ctx->pc = 0x315770u;
label_315770:
    // 0x315770: 0x14440003  bne         $v0, $a0, . + 4 + (0x3 << 2)
label_315774:
    if (ctx->pc == 0x315774u) {
        ctx->pc = 0x315778u;
        goto label_315778;
    }
    ctx->pc = 0x315770u;
    {
        const bool branch_taken_0x315770 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        if (branch_taken_0x315770) {
            ctx->pc = 0x315780u;
            goto label_315780;
        }
    }
    ctx->pc = 0x315778u;
label_315778:
    // 0x315778: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x315778u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_31577c:
    // 0x31577c: 0xafa2009c  sw          $v0, 0x9C($sp)
    ctx->pc = 0x31577cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 156), GPR_U32(ctx, 2));
label_315780:
    // 0x315780: 0x8fa3009c  lw          $v1, 0x9C($sp)
    ctx->pc = 0x315780u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 156)));
label_315784:
    // 0x315784: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x315784u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_315788:
    // 0x315788: 0xaee30000  sw          $v1, 0x0($s7)
    ctx->pc = 0x315788u;
    WRITE32(ADD32(GPR_U32(ctx, 23), 0), GPR_U32(ctx, 3));
label_31578c:
    // 0x31578c: 0x8ee30000  lw          $v1, 0x0($s7)
    ctx->pc = 0x31578cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 0)));
label_315790:
    // 0x315790: 0x50620002  beql        $v1, $v0, . + 4 + (0x2 << 2)
label_315794:
    if (ctx->pc == 0x315794u) {
        ctx->pc = 0x315794u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x315790u;
        // 0x315794: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x315798u;
        goto label_315798;
    }
    ctx->pc = 0x315790u;
    {
        const bool branch_taken_0x315790 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x315790) {
            ctx->pc = 0x315794u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x315790u;
            // 0x315794: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x31579Cu;
            goto label_31579c;
        }
    }
    ctx->pc = 0x315798u;
label_315798:
    // 0x315798: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x315798u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_31579c:
    // 0x31579c: 0x1000000f  b           . + 4 + (0xF << 2)
label_3157a0:
    if (ctx->pc == 0x3157A0u) {
        ctx->pc = 0x3157A4u;
        goto label_3157a4;
    }
    ctx->pc = 0x31579Cu;
    {
        const bool branch_taken_0x31579c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x31579c) {
            ctx->pc = 0x3157DCu;
            goto label_3157dc;
        }
    }
    ctx->pc = 0x3157A4u;
label_3157a4:
    // 0x3157a4: 0xc08b4f4  jal         func_22D3D0
label_3157a8:
    if (ctx->pc == 0x3157A8u) {
        ctx->pc = 0x3157ACu;
        goto label_3157ac;
    }
    ctx->pc = 0x3157A4u;
    SET_GPR_U32(ctx, 31, 0x3157ACu);
    ctx->pc = 0x22D3D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x22D3D0u, 0x3157A4u, 0x3157ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3157ACu;
label_3157ac:
    // 0x3157ac: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x3157acu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_3157b0:
    // 0x3157b0: 0x8e220fe8  lw          $v0, 0xFE8($s1)
    ctx->pc = 0x3157b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4072)));
label_3157b4:
    // 0x3157b4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x3157b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_3157b8:
    // 0x3157b8: 0x1000ffd0  b           . + 4 + (-0x30 << 2)
label_3157bc:
    if (ctx->pc == 0x3157BCu) {
        ctx->pc = 0x3157BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3157B8u;
        // 0x3157bc: 0xafa2009c  sw          $v0, 0x9C($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 156), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3157C0u;
        goto label_3157c0;
    }
    ctx->pc = 0x3157B8u;
    {
        const bool branch_taken_0x3157b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3157BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3157B8u;
        // 0x3157bc: 0xafa2009c  sw          $v0, 0x9C($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 156), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3157b8) {
            ctx->pc = 0x3156FCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_3156fc;
        }
    }
    ctx->pc = 0x3157C0u;
label_3157c0:
    // 0x3157c0: 0xc08b4f4  jal         func_22D3D0
label_3157c4:
    if (ctx->pc == 0x3157C4u) {
        ctx->pc = 0x3157C8u;
        goto label_3157c8;
    }
    ctx->pc = 0x3157C0u;
    SET_GPR_U32(ctx, 31, 0x3157C8u);
    ctx->pc = 0x22D3D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x22D3D0u, 0x3157C0u, 0x3157C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3157C8u;
label_3157c8:
    // 0x3157c8: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x3157c8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_3157cc:
    // 0x3157cc: 0x8e220fe8  lw          $v0, 0xFE8($s1)
    ctx->pc = 0x3157ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4072)));
label_3157d0:
    // 0x3157d0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x3157d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_3157d4:
    // 0x3157d4: 0x1000ffc9  b           . + 4 + (-0x37 << 2)
label_3157d8:
    if (ctx->pc == 0x3157D8u) {
        ctx->pc = 0x3157D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3157D4u;
        // 0x3157d8: 0xafa2009c  sw          $v0, 0x9C($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 156), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3157DCu;
        goto label_3157dc;
    }
    ctx->pc = 0x3157D4u;
    {
        const bool branch_taken_0x3157d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3157D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3157D4u;
        // 0x3157d8: 0xafa2009c  sw          $v0, 0x9C($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 156), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3157d4) {
            ctx->pc = 0x3156FCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_3156fc;
        }
    }
    ctx->pc = 0x3157DCu;
label_3157dc:
    // 0x3157dc: 0xdfbf0080  ld          $ra, 0x80($sp)
    ctx->pc = 0x3157dcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 128)));
label_3157e0:
    // 0x3157e0: 0x7bb70070  lq          $s7, 0x70($sp)
    ctx->pc = 0x3157e0u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_3157e4:
    // 0x3157e4: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x3157e4u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_3157e8:
    // 0x3157e8: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x3157e8u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_3157ec:
    // 0x3157ec: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x3157ecu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_3157f0:
    // 0x3157f0: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x3157f0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_3157f4:
    // 0x3157f4: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x3157f4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3157f8:
    // 0x3157f8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3157f8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3157fc:
    // 0x3157fc: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x3157fcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
label_315800:
    // 0x315800: 0x3e00008  jr          $ra
label_315804:
    if (ctx->pc == 0x315804u) {
        ctx->pc = 0x315804u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x315800u;
        // 0x315804: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = 0x315808u;
        goto label_315808;
    }
    ctx->pc = 0x315800u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x315804u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x315800u;
        // 0x315804: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x315800u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x315808u;
label_315808:
    // 0x315808: 0x0  nop
    ctx->pc = 0x315808u;
    // NOP
label_31580c:
    // 0x31580c: 0x0  nop
    ctx->pc = 0x31580cu;
    // NOP
    ctx->pc = 0x315810u;
}
