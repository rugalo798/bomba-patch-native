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

// Function: sub_001527D0
// Address: 0x1527d0 - 0x152ea0
void sub_001527D0_0x1527d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001527D0_0x1527d0");
#endif

    switch (ctx->pc) {
        case 0x1527d0u: goto label_1527d0;
        case 0x1527d4u: goto label_1527d4;
        case 0x1527d8u: goto label_1527d8;
        case 0x1527dcu: goto label_1527dc;
        case 0x1527e0u: goto label_1527e0;
        case 0x1527e4u: goto label_1527e4;
        case 0x1527e8u: goto label_1527e8;
        case 0x1527ecu: goto label_1527ec;
        case 0x1527f0u: goto label_1527f0;
        case 0x1527f4u: goto label_1527f4;
        case 0x1527f8u: goto label_1527f8;
        case 0x1527fcu: goto label_1527fc;
        case 0x152800u: goto label_152800;
        case 0x152804u: goto label_152804;
        case 0x152808u: goto label_152808;
        case 0x15280cu: goto label_15280c;
        case 0x152810u: goto label_152810;
        case 0x152814u: goto label_152814;
        case 0x152818u: goto label_152818;
        case 0x15281cu: goto label_15281c;
        case 0x152820u: goto label_152820;
        case 0x152824u: goto label_152824;
        case 0x152828u: goto label_152828;
        case 0x15282cu: goto label_15282c;
        case 0x152830u: goto label_152830;
        case 0x152834u: goto label_152834;
        case 0x152838u: goto label_152838;
        case 0x15283cu: goto label_15283c;
        case 0x152840u: goto label_152840;
        case 0x152844u: goto label_152844;
        case 0x152848u: goto label_152848;
        case 0x15284cu: goto label_15284c;
        case 0x152850u: goto label_152850;
        case 0x152854u: goto label_152854;
        case 0x152858u: goto label_152858;
        case 0x15285cu: goto label_15285c;
        case 0x152860u: goto label_152860;
        case 0x152864u: goto label_152864;
        case 0x152868u: goto label_152868;
        case 0x15286cu: goto label_15286c;
        case 0x152870u: goto label_152870;
        case 0x152874u: goto label_152874;
        case 0x152878u: goto label_152878;
        case 0x15287cu: goto label_15287c;
        case 0x152880u: goto label_152880;
        case 0x152884u: goto label_152884;
        case 0x152888u: goto label_152888;
        case 0x15288cu: goto label_15288c;
        case 0x152890u: goto label_152890;
        case 0x152894u: goto label_152894;
        case 0x152898u: goto label_152898;
        case 0x15289cu: goto label_15289c;
        case 0x1528a0u: goto label_1528a0;
        case 0x1528a4u: goto label_1528a4;
        case 0x1528a8u: goto label_1528a8;
        case 0x1528acu: goto label_1528ac;
        case 0x1528b0u: goto label_1528b0;
        case 0x1528b4u: goto label_1528b4;
        case 0x1528b8u: goto label_1528b8;
        case 0x1528bcu: goto label_1528bc;
        case 0x1528c0u: goto label_1528c0;
        case 0x1528c4u: goto label_1528c4;
        case 0x1528c8u: goto label_1528c8;
        case 0x1528ccu: goto label_1528cc;
        case 0x1528d0u: goto label_1528d0;
        case 0x1528d4u: goto label_1528d4;
        case 0x1528d8u: goto label_1528d8;
        case 0x1528dcu: goto label_1528dc;
        case 0x1528e0u: goto label_1528e0;
        case 0x1528e4u: goto label_1528e4;
        case 0x1528e8u: goto label_1528e8;
        case 0x1528ecu: goto label_1528ec;
        case 0x1528f0u: goto label_1528f0;
        case 0x1528f4u: goto label_1528f4;
        case 0x1528f8u: goto label_1528f8;
        case 0x1528fcu: goto label_1528fc;
        case 0x152900u: goto label_152900;
        case 0x152904u: goto label_152904;
        case 0x152908u: goto label_152908;
        case 0x15290cu: goto label_15290c;
        case 0x152910u: goto label_152910;
        case 0x152914u: goto label_152914;
        case 0x152918u: goto label_152918;
        case 0x15291cu: goto label_15291c;
        case 0x152920u: goto label_152920;
        case 0x152924u: goto label_152924;
        case 0x152928u: goto label_152928;
        case 0x15292cu: goto label_15292c;
        case 0x152930u: goto label_152930;
        case 0x152934u: goto label_152934;
        case 0x152938u: goto label_152938;
        case 0x15293cu: goto label_15293c;
        case 0x152940u: goto label_152940;
        case 0x152944u: goto label_152944;
        case 0x152948u: goto label_152948;
        case 0x15294cu: goto label_15294c;
        case 0x152950u: goto label_152950;
        case 0x152954u: goto label_152954;
        case 0x152958u: goto label_152958;
        case 0x15295cu: goto label_15295c;
        case 0x152960u: goto label_152960;
        case 0x152964u: goto label_152964;
        case 0x152968u: goto label_152968;
        case 0x15296cu: goto label_15296c;
        case 0x152970u: goto label_152970;
        case 0x152974u: goto label_152974;
        case 0x152978u: goto label_152978;
        case 0x15297cu: goto label_15297c;
        case 0x152980u: goto label_152980;
        case 0x152984u: goto label_152984;
        case 0x152988u: goto label_152988;
        case 0x15298cu: goto label_15298c;
        case 0x152990u: goto label_152990;
        case 0x152994u: goto label_152994;
        case 0x152998u: goto label_152998;
        case 0x15299cu: goto label_15299c;
        case 0x1529a0u: goto label_1529a0;
        case 0x1529a4u: goto label_1529a4;
        case 0x1529a8u: goto label_1529a8;
        case 0x1529acu: goto label_1529ac;
        case 0x1529b0u: goto label_1529b0;
        case 0x1529b4u: goto label_1529b4;
        case 0x1529b8u: goto label_1529b8;
        case 0x1529bcu: goto label_1529bc;
        case 0x1529c0u: goto label_1529c0;
        case 0x1529c4u: goto label_1529c4;
        case 0x1529c8u: goto label_1529c8;
        case 0x1529ccu: goto label_1529cc;
        case 0x1529d0u: goto label_1529d0;
        case 0x1529d4u: goto label_1529d4;
        case 0x1529d8u: goto label_1529d8;
        case 0x1529dcu: goto label_1529dc;
        case 0x1529e0u: goto label_1529e0;
        case 0x1529e4u: goto label_1529e4;
        case 0x1529e8u: goto label_1529e8;
        case 0x1529ecu: goto label_1529ec;
        case 0x1529f0u: goto label_1529f0;
        case 0x1529f4u: goto label_1529f4;
        case 0x1529f8u: goto label_1529f8;
        case 0x1529fcu: goto label_1529fc;
        case 0x152a00u: goto label_152a00;
        case 0x152a04u: goto label_152a04;
        case 0x152a08u: goto label_152a08;
        case 0x152a0cu: goto label_152a0c;
        case 0x152a10u: goto label_152a10;
        case 0x152a14u: goto label_152a14;
        case 0x152a18u: goto label_152a18;
        case 0x152a1cu: goto label_152a1c;
        case 0x152a20u: goto label_152a20;
        case 0x152a24u: goto label_152a24;
        case 0x152a28u: goto label_152a28;
        case 0x152a2cu: goto label_152a2c;
        case 0x152a30u: goto label_152a30;
        case 0x152a34u: goto label_152a34;
        case 0x152a38u: goto label_152a38;
        case 0x152a3cu: goto label_152a3c;
        case 0x152a40u: goto label_152a40;
        case 0x152a44u: goto label_152a44;
        case 0x152a48u: goto label_152a48;
        case 0x152a4cu: goto label_152a4c;
        case 0x152a50u: goto label_152a50;
        case 0x152a54u: goto label_152a54;
        case 0x152a58u: goto label_152a58;
        case 0x152a5cu: goto label_152a5c;
        case 0x152a60u: goto label_152a60;
        case 0x152a64u: goto label_152a64;
        case 0x152a68u: goto label_152a68;
        case 0x152a6cu: goto label_152a6c;
        case 0x152a70u: goto label_152a70;
        case 0x152a74u: goto label_152a74;
        case 0x152a78u: goto label_152a78;
        case 0x152a7cu: goto label_152a7c;
        case 0x152a80u: goto label_152a80;
        case 0x152a84u: goto label_152a84;
        case 0x152a88u: goto label_152a88;
        case 0x152a8cu: goto label_152a8c;
        case 0x152a90u: goto label_152a90;
        case 0x152a94u: goto label_152a94;
        case 0x152a98u: goto label_152a98;
        case 0x152a9cu: goto label_152a9c;
        case 0x152aa0u: goto label_152aa0;
        case 0x152aa4u: goto label_152aa4;
        case 0x152aa8u: goto label_152aa8;
        case 0x152aacu: goto label_152aac;
        case 0x152ab0u: goto label_152ab0;
        case 0x152ab4u: goto label_152ab4;
        case 0x152ab8u: goto label_152ab8;
        case 0x152abcu: goto label_152abc;
        case 0x152ac0u: goto label_152ac0;
        case 0x152ac4u: goto label_152ac4;
        case 0x152ac8u: goto label_152ac8;
        case 0x152accu: goto label_152acc;
        case 0x152ad0u: goto label_152ad0;
        case 0x152ad4u: goto label_152ad4;
        case 0x152ad8u: goto label_152ad8;
        case 0x152adcu: goto label_152adc;
        case 0x152ae0u: goto label_152ae0;
        case 0x152ae4u: goto label_152ae4;
        case 0x152ae8u: goto label_152ae8;
        case 0x152aecu: goto label_152aec;
        case 0x152af0u: goto label_152af0;
        case 0x152af4u: goto label_152af4;
        case 0x152af8u: goto label_152af8;
        case 0x152afcu: goto label_152afc;
        case 0x152b00u: goto label_152b00;
        case 0x152b04u: goto label_152b04;
        case 0x152b08u: goto label_152b08;
        case 0x152b0cu: goto label_152b0c;
        case 0x152b10u: goto label_152b10;
        case 0x152b14u: goto label_152b14;
        case 0x152b18u: goto label_152b18;
        case 0x152b1cu: goto label_152b1c;
        case 0x152b20u: goto label_152b20;
        case 0x152b24u: goto label_152b24;
        case 0x152b28u: goto label_152b28;
        case 0x152b2cu: goto label_152b2c;
        case 0x152b30u: goto label_152b30;
        case 0x152b34u: goto label_152b34;
        case 0x152b38u: goto label_152b38;
        case 0x152b3cu: goto label_152b3c;
        case 0x152b40u: goto label_152b40;
        case 0x152b44u: goto label_152b44;
        case 0x152b48u: goto label_152b48;
        case 0x152b4cu: goto label_152b4c;
        case 0x152b50u: goto label_152b50;
        case 0x152b54u: goto label_152b54;
        case 0x152b58u: goto label_152b58;
        case 0x152b5cu: goto label_152b5c;
        case 0x152b60u: goto label_152b60;
        case 0x152b64u: goto label_152b64;
        case 0x152b68u: goto label_152b68;
        case 0x152b6cu: goto label_152b6c;
        case 0x152b70u: goto label_152b70;
        case 0x152b74u: goto label_152b74;
        case 0x152b78u: goto label_152b78;
        case 0x152b7cu: goto label_152b7c;
        case 0x152b80u: goto label_152b80;
        case 0x152b84u: goto label_152b84;
        case 0x152b88u: goto label_152b88;
        case 0x152b8cu: goto label_152b8c;
        case 0x152b90u: goto label_152b90;
        case 0x152b94u: goto label_152b94;
        case 0x152b98u: goto label_152b98;
        case 0x152b9cu: goto label_152b9c;
        case 0x152ba0u: goto label_152ba0;
        case 0x152ba4u: goto label_152ba4;
        case 0x152ba8u: goto label_152ba8;
        case 0x152bacu: goto label_152bac;
        case 0x152bb0u: goto label_152bb0;
        case 0x152bb4u: goto label_152bb4;
        case 0x152bb8u: goto label_152bb8;
        case 0x152bbcu: goto label_152bbc;
        case 0x152bc0u: goto label_152bc0;
        case 0x152bc4u: goto label_152bc4;
        case 0x152bc8u: goto label_152bc8;
        case 0x152bccu: goto label_152bcc;
        case 0x152bd0u: goto label_152bd0;
        case 0x152bd4u: goto label_152bd4;
        case 0x152bd8u: goto label_152bd8;
        case 0x152bdcu: goto label_152bdc;
        case 0x152be0u: goto label_152be0;
        case 0x152be4u: goto label_152be4;
        case 0x152be8u: goto label_152be8;
        case 0x152becu: goto label_152bec;
        case 0x152bf0u: goto label_152bf0;
        case 0x152bf4u: goto label_152bf4;
        case 0x152bf8u: goto label_152bf8;
        case 0x152bfcu: goto label_152bfc;
        case 0x152c00u: goto label_152c00;
        case 0x152c04u: goto label_152c04;
        case 0x152c08u: goto label_152c08;
        case 0x152c0cu: goto label_152c0c;
        case 0x152c10u: goto label_152c10;
        case 0x152c14u: goto label_152c14;
        case 0x152c18u: goto label_152c18;
        case 0x152c1cu: goto label_152c1c;
        case 0x152c20u: goto label_152c20;
        case 0x152c24u: goto label_152c24;
        case 0x152c28u: goto label_152c28;
        case 0x152c2cu: goto label_152c2c;
        case 0x152c30u: goto label_152c30;
        case 0x152c34u: goto label_152c34;
        case 0x152c38u: goto label_152c38;
        case 0x152c3cu: goto label_152c3c;
        case 0x152c40u: goto label_152c40;
        case 0x152c44u: goto label_152c44;
        case 0x152c48u: goto label_152c48;
        case 0x152c4cu: goto label_152c4c;
        case 0x152c50u: goto label_152c50;
        case 0x152c54u: goto label_152c54;
        case 0x152c58u: goto label_152c58;
        case 0x152c5cu: goto label_152c5c;
        case 0x152c60u: goto label_152c60;
        case 0x152c64u: goto label_152c64;
        case 0x152c68u: goto label_152c68;
        case 0x152c6cu: goto label_152c6c;
        case 0x152c70u: goto label_152c70;
        case 0x152c74u: goto label_152c74;
        case 0x152c78u: goto label_152c78;
        case 0x152c7cu: goto label_152c7c;
        case 0x152c80u: goto label_152c80;
        case 0x152c84u: goto label_152c84;
        case 0x152c88u: goto label_152c88;
        case 0x152c8cu: goto label_152c8c;
        case 0x152c90u: goto label_152c90;
        case 0x152c94u: goto label_152c94;
        case 0x152c98u: goto label_152c98;
        case 0x152c9cu: goto label_152c9c;
        case 0x152ca0u: goto label_152ca0;
        case 0x152ca4u: goto label_152ca4;
        case 0x152ca8u: goto label_152ca8;
        case 0x152cacu: goto label_152cac;
        case 0x152cb0u: goto label_152cb0;
        case 0x152cb4u: goto label_152cb4;
        case 0x152cb8u: goto label_152cb8;
        case 0x152cbcu: goto label_152cbc;
        case 0x152cc0u: goto label_152cc0;
        case 0x152cc4u: goto label_152cc4;
        case 0x152cc8u: goto label_152cc8;
        case 0x152cccu: goto label_152ccc;
        case 0x152cd0u: goto label_152cd0;
        case 0x152cd4u: goto label_152cd4;
        case 0x152cd8u: goto label_152cd8;
        case 0x152cdcu: goto label_152cdc;
        case 0x152ce0u: goto label_152ce0;
        case 0x152ce4u: goto label_152ce4;
        case 0x152ce8u: goto label_152ce8;
        case 0x152cecu: goto label_152cec;
        case 0x152cf0u: goto label_152cf0;
        case 0x152cf4u: goto label_152cf4;
        case 0x152cf8u: goto label_152cf8;
        case 0x152cfcu: goto label_152cfc;
        case 0x152d00u: goto label_152d00;
        case 0x152d04u: goto label_152d04;
        case 0x152d08u: goto label_152d08;
        case 0x152d0cu: goto label_152d0c;
        case 0x152d10u: goto label_152d10;
        case 0x152d14u: goto label_152d14;
        case 0x152d18u: goto label_152d18;
        case 0x152d1cu: goto label_152d1c;
        case 0x152d20u: goto label_152d20;
        case 0x152d24u: goto label_152d24;
        case 0x152d28u: goto label_152d28;
        case 0x152d2cu: goto label_152d2c;
        case 0x152d30u: goto label_152d30;
        case 0x152d34u: goto label_152d34;
        case 0x152d38u: goto label_152d38;
        case 0x152d3cu: goto label_152d3c;
        case 0x152d40u: goto label_152d40;
        case 0x152d44u: goto label_152d44;
        case 0x152d48u: goto label_152d48;
        case 0x152d4cu: goto label_152d4c;
        case 0x152d50u: goto label_152d50;
        case 0x152d54u: goto label_152d54;
        case 0x152d58u: goto label_152d58;
        case 0x152d5cu: goto label_152d5c;
        case 0x152d60u: goto label_152d60;
        case 0x152d64u: goto label_152d64;
        case 0x152d68u: goto label_152d68;
        case 0x152d6cu: goto label_152d6c;
        case 0x152d70u: goto label_152d70;
        case 0x152d74u: goto label_152d74;
        case 0x152d78u: goto label_152d78;
        case 0x152d7cu: goto label_152d7c;
        case 0x152d80u: goto label_152d80;
        case 0x152d84u: goto label_152d84;
        case 0x152d88u: goto label_152d88;
        case 0x152d8cu: goto label_152d8c;
        case 0x152d90u: goto label_152d90;
        case 0x152d94u: goto label_152d94;
        case 0x152d98u: goto label_152d98;
        case 0x152d9cu: goto label_152d9c;
        case 0x152da0u: goto label_152da0;
        case 0x152da4u: goto label_152da4;
        case 0x152da8u: goto label_152da8;
        case 0x152dacu: goto label_152dac;
        case 0x152db0u: goto label_152db0;
        case 0x152db4u: goto label_152db4;
        case 0x152db8u: goto label_152db8;
        case 0x152dbcu: goto label_152dbc;
        case 0x152dc0u: goto label_152dc0;
        case 0x152dc4u: goto label_152dc4;
        case 0x152dc8u: goto label_152dc8;
        case 0x152dccu: goto label_152dcc;
        case 0x152dd0u: goto label_152dd0;
        case 0x152dd4u: goto label_152dd4;
        case 0x152dd8u: goto label_152dd8;
        case 0x152ddcu: goto label_152ddc;
        case 0x152de0u: goto label_152de0;
        case 0x152de4u: goto label_152de4;
        case 0x152de8u: goto label_152de8;
        case 0x152decu: goto label_152dec;
        case 0x152df0u: goto label_152df0;
        case 0x152df4u: goto label_152df4;
        case 0x152df8u: goto label_152df8;
        case 0x152dfcu: goto label_152dfc;
        case 0x152e00u: goto label_152e00;
        case 0x152e04u: goto label_152e04;
        case 0x152e08u: goto label_152e08;
        case 0x152e0cu: goto label_152e0c;
        case 0x152e10u: goto label_152e10;
        case 0x152e14u: goto label_152e14;
        case 0x152e18u: goto label_152e18;
        case 0x152e1cu: goto label_152e1c;
        case 0x152e20u: goto label_152e20;
        case 0x152e24u: goto label_152e24;
        case 0x152e28u: goto label_152e28;
        case 0x152e2cu: goto label_152e2c;
        case 0x152e30u: goto label_152e30;
        case 0x152e34u: goto label_152e34;
        case 0x152e38u: goto label_152e38;
        case 0x152e3cu: goto label_152e3c;
        case 0x152e40u: goto label_152e40;
        case 0x152e44u: goto label_152e44;
        case 0x152e48u: goto label_152e48;
        case 0x152e4cu: goto label_152e4c;
        case 0x152e50u: goto label_152e50;
        case 0x152e54u: goto label_152e54;
        case 0x152e58u: goto label_152e58;
        case 0x152e5cu: goto label_152e5c;
        case 0x152e60u: goto label_152e60;
        case 0x152e64u: goto label_152e64;
        case 0x152e68u: goto label_152e68;
        case 0x152e6cu: goto label_152e6c;
        case 0x152e70u: goto label_152e70;
        case 0x152e74u: goto label_152e74;
        case 0x152e78u: goto label_152e78;
        case 0x152e7cu: goto label_152e7c;
        case 0x152e80u: goto label_152e80;
        case 0x152e84u: goto label_152e84;
        case 0x152e88u: goto label_152e88;
        case 0x152e8cu: goto label_152e8c;
        case 0x152e90u: goto label_152e90;
        case 0x152e94u: goto label_152e94;
        case 0x152e98u: goto label_152e98;
        case 0x152e9cu: goto label_152e9c;
        default: break;
    }

    ctx->pc = 0x1527d0u;

label_1527d0:
    // 0x1527d0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x1527d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_1527d4:
    // 0x1527d4: 0x28a20008  slti        $v0, $a1, 0x8
    ctx->pc = 0x1527d4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)8) ? 1 : 0);
label_1527d8:
    // 0x1527d8: 0xffb00010  sd          $s0, 0x10($sp)
    ctx->pc = 0x1527d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 16));
label_1527dc:
    // 0x1527dc: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1527dcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_1527e0:
    // 0x1527e0: 0xffb10018  sd          $s1, 0x18($sp)
    ctx->pc = 0x1527e0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 17));
label_1527e4:
    // 0x1527e4: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x1527e4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_1527e8:
    // 0x1527e8: 0xffb20020  sd          $s2, 0x20($sp)
    ctx->pc = 0x1527e8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 18));
label_1527ec:
    // 0x1527ec: 0x140902d  daddu       $s2, $t2, $zero
    ctx->pc = 0x1527ecu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
label_1527f0:
    // 0x1527f0: 0xffb30028  sd          $s3, 0x28($sp)
    ctx->pc = 0x1527f0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 19));
label_1527f4:
    // 0x1527f4: 0x160982d  daddu       $s3, $t3, $zero
    ctx->pc = 0x1527f4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 11) + (uint64_t)GPR_U64(ctx, 0));
label_1527f8:
    // 0x1527f8: 0xffb40030  sd          $s4, 0x30($sp)
    ctx->pc = 0x1527f8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 20));
label_1527fc:
    // 0x1527fc: 0x100a02d  daddu       $s4, $t0, $zero
    ctx->pc = 0x1527fcu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
label_152800:
    // 0x152800: 0xffb50038  sd          $s5, 0x38($sp)
    ctx->pc = 0x152800u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 56), GPR_U64(ctx, 21));
label_152804:
    // 0x152804: 0xe0a82d  daddu       $s5, $a3, $zero
    ctx->pc = 0x152804u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_152808:
    // 0x152808: 0xffb60040  sd          $s6, 0x40($sp)
    ctx->pc = 0x152808u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 22));
label_15280c:
    // 0x15280c: 0x120b02d  daddu       $s6, $t1, $zero
    ctx->pc = 0x15280cu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
label_152810:
    // 0x152810: 0xffbf0048  sd          $ra, 0x48($sp)
    ctx->pc = 0x152810u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 72), GPR_U64(ctx, 31));
label_152814:
    // 0x152814: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x152814u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_152818:
    // 0x152818: 0x27a80008  addiu       $t0, $sp, 0x8
    ctx->pc = 0x152818u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 8));
label_15281c:
    // 0x15281c: 0x27a70004  addiu       $a3, $sp, 0x4
    ctx->pc = 0x15281cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 4));
label_152820:
    // 0x152820: 0x27a9000c  addiu       $t1, $sp, 0xC
    ctx->pc = 0x152820u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 12));
label_152824:
    // 0x152824: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
label_152828:
    if (ctx->pc == 0x152828u) {
        ctx->pc = 0x152828u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x152824u;
        // 0x152828: 0x8faa0060  lw          $t2, 0x60($sp) (Delay Slot)
        SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x15282Cu;
        goto label_15282c;
    }
    ctx->pc = 0x152824u;
    {
        const bool branch_taken_0x152824 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x152828u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x152824u;
        // 0x152828: 0x8faa0060  lw          $t2, 0x60($sp) (Delay Slot)
        SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x152824) {
            ctx->pc = 0x152838u;
            goto label_152838;
        }
    }
    ctx->pc = 0x15282Cu;
label_15282c:
    // 0x15282c: 0xa6200000  sh          $zero, 0x0($s1)
    ctx->pc = 0x15282cu;
    WRITE16(ADD32(GPR_U32(ctx, 17), 0), (uint16_t)GPR_U32(ctx, 0));
label_152830:
    // 0x152830: 0x10000021  b           . + 4 + (0x21 << 2)
label_152834:
    if (ctx->pc == 0x152834u) {
        ctx->pc = 0x152834u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x152830u;
        // 0x152834: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x152838u;
        goto label_152838;
    }
    ctx->pc = 0x152830u;
    {
        const bool branch_taken_0x152830 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x152834u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x152830u;
        // 0x152834: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x152830) {
            ctx->pc = 0x1528B8u;
            goto label_1528b8;
        }
    }
    ctx->pc = 0x152838u;
label_152838:
    // 0x152838: 0xc054918  jal         func_152460
label_15283c:
    if (ctx->pc == 0x15283Cu) {
        ctx->pc = 0x152840u;
        goto label_152840;
    }
    ctx->pc = 0x152838u;
    SET_GPR_U32(ctx, 31, 0x152840u);
    ctx->pc = 0x152460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x152460u, 0x152838u, 0x152840u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x152840u;
label_152840:
    // 0x152840: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x152840u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_152844:
    // 0x152844: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x152844u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_152848:
    // 0x152848: 0x1060001b  beqz        $v1, . + 4 + (0x1B << 2)
label_15284c:
    if (ctx->pc == 0x15284Cu) {
        ctx->pc = 0x15284Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x152848u;
        // 0x15284c: 0x702023  subu        $a0, $v1, $s0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x152850u;
        goto label_152850;
    }
    ctx->pc = 0x152848u;
    {
        const bool branch_taken_0x152848 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x15284Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x152848u;
        // 0x15284c: 0x702023  subu        $a0, $v1, $s0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x152848) {
            ctx->pc = 0x1528B8u;
            goto label_1528b8;
        }
    }
    ctx->pc = 0x152850u;
label_152850:
    // 0x152850: 0x41c00  sll         $v1, $a0, 16
    ctx->pc = 0x152850u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 16));
label_152854:
    // 0x152854: 0x18600018  blez        $v1, . + 4 + (0x18 << 2)
label_152858:
    if (ctx->pc == 0x152858u) {
        ctx->pc = 0x152858u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x152854u;
        // 0x152858: 0xa6240000  sh          $a0, 0x0($s1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 17), 0), (uint16_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x15285Cu;
        goto label_15285c;
    }
    ctx->pc = 0x152854u;
    {
        const bool branch_taken_0x152854 = (GPR_S64(ctx, 3) <= 0);
        ctx->pc = 0x152858u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x152854u;
        // 0x152858: 0xa6240000  sh          $a0, 0x0($s1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 17), 0), (uint16_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x152854) {
            ctx->pc = 0x1528B8u;
            goto label_1528b8;
        }
    }
    ctx->pc = 0x15285Cu;
label_15285c:
    // 0x15285c: 0x8fa60000  lw          $a2, 0x0($sp)
    ctx->pc = 0x15285cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_152860:
    // 0x152860: 0x2407ffff  addiu       $a3, $zero, -0x1
    ctx->pc = 0x152860u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_152864:
    // 0x152864: 0x93a30004  lbu         $v1, 0x4($sp)
    ctx->pc = 0x152864u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 4)));
label_152868:
    // 0x152868: 0x24080001  addiu       $t0, $zero, 0x1
    ctx->pc = 0x152868u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_15286c:
    // 0x15286c: 0x93a40008  lbu         $a0, 0x8($sp)
    ctx->pc = 0x15286cu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 8)));
label_152870:
    // 0x152870: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x152870u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_152874:
    // 0x152874: 0xae660000  sw          $a2, 0x0($s3)
    ctx->pc = 0x152874u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 6));
label_152878:
    // 0x152878: 0x8fa5000c  lw          $a1, 0xC($sp)
    ctx->pc = 0x152878u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
label_15287c:
    // 0x15287c: 0xa2430000  sb          $v1, 0x0($s2)
    ctx->pc = 0x15287cu;
    WRITE8(ADD32(GPR_U32(ctx, 18), 0), (uint8_t)GPR_U32(ctx, 3));
label_152880:
    // 0x152880: 0xa2840000  sb          $a0, 0x0($s4)
    ctx->pc = 0x152880u;
    WRITE8(ADD32(GPR_U32(ctx, 20), 0), (uint8_t)GPR_U32(ctx, 4));
label_152884:
    // 0x152884: 0x8fa30050  lw          $v1, 0x50($sp)
    ctx->pc = 0x152884u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
label_152888:
    // 0x152888: 0xac650000  sw          $a1, 0x0($v1)
    ctx->pc = 0x152888u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 5));
label_15288c:
    // 0x15288c: 0xa2a70000  sb          $a3, 0x0($s5)
    ctx->pc = 0x15288cu;
    WRITE8(ADD32(GPR_U32(ctx, 21), 0), (uint8_t)GPR_U32(ctx, 7));
label_152890:
    // 0x152890: 0x82840000  lb          $a0, 0x0($s4)
    ctx->pc = 0x152890u;
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 20), 0)));
label_152894:
    // 0x152894: 0x82430000  lb          $v1, 0x0($s2)
    ctx->pc = 0x152894u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 18), 0)));
label_152898:
    // 0x152898: 0x641818  mult        $v1, $v1, $a0
    ctx->pc = 0x152898u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
label_15289c:
    // 0x15289c: 0x28640000  slti        $a0, $v1, 0x0
    ctx->pc = 0x15289cu;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)0) ? 1 : 0);
label_1528a0:
    // 0x1528a0: 0x24650007  addiu       $a1, $v1, 0x7
    ctx->pc = 0x1528a0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 7));
label_1528a4:
    // 0x1528a4: 0xa4180b  movn        $v1, $a1, $a0
    ctx->pc = 0x1528a4u;
    if (GPR_U64(ctx, 4) != 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 5));
label_1528a8:
    // 0x1528a8: 0x318c3  sra         $v1, $v1, 3
    ctx->pc = 0x1528a8u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 3));
label_1528ac:
    // 0x1528ac: 0xa2c30000  sb          $v1, 0x0($s6)
    ctx->pc = 0x1528acu;
    WRITE8(ADD32(GPR_U32(ctx, 22), 0), (uint8_t)GPR_U32(ctx, 3));
label_1528b0:
    // 0x1528b0: 0x8fa40058  lw          $a0, 0x58($sp)
    ctx->pc = 0x1528b0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 88)));
label_1528b4:
    // 0x1528b4: 0xac880000  sw          $t0, 0x0($a0)
    ctx->pc = 0x1528b4u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 8));
label_1528b8:
    // 0x1528b8: 0xdfb00010  ld          $s0, 0x10($sp)
    ctx->pc = 0x1528b8u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_1528bc:
    // 0x1528bc: 0xdfb10018  ld          $s1, 0x18($sp)
    ctx->pc = 0x1528bcu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 24)));
label_1528c0:
    // 0x1528c0: 0xdfb20020  ld          $s2, 0x20($sp)
    ctx->pc = 0x1528c0u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_1528c4:
    // 0x1528c4: 0xdfb30028  ld          $s3, 0x28($sp)
    ctx->pc = 0x1528c4u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 40)));
label_1528c8:
    // 0x1528c8: 0xdfb40030  ld          $s4, 0x30($sp)
    ctx->pc = 0x1528c8u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 48)));
label_1528cc:
    // 0x1528cc: 0xdfb50038  ld          $s5, 0x38($sp)
    ctx->pc = 0x1528ccu;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 56)));
label_1528d0:
    // 0x1528d0: 0xdfb60040  ld          $s6, 0x40($sp)
    ctx->pc = 0x1528d0u;
    SET_GPR_U64(ctx, 22, READ64(ADD32(GPR_U32(ctx, 29), 64)));
label_1528d4:
    // 0x1528d4: 0xdfbf0048  ld          $ra, 0x48($sp)
    ctx->pc = 0x1528d4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 72)));
label_1528d8:
    // 0x1528d8: 0x3e00008  jr          $ra
label_1528dc:
    if (ctx->pc == 0x1528DCu) {
        ctx->pc = 0x1528DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1528D8u;
        // 0x1528dc: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1528E0u;
        goto label_1528e0;
    }
    ctx->pc = 0x1528D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1528DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1528D8u;
        // 0x1528dc: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1528D8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1528E0u;
label_1528e0:
    // 0x1528e0: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x1528e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
label_1528e4:
    // 0x1528e4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1528e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1528e8:
    // 0x1528e8: 0xffb00030  sd          $s0, 0x30($sp)
    ctx->pc = 0x1528e8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 16));
label_1528ec:
    // 0x1528ec: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1528ecu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_1528f0:
    // 0x1528f0: 0xffb10038  sd          $s1, 0x38($sp)
    ctx->pc = 0x1528f0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 56), GPR_U64(ctx, 17));
label_1528f4:
    // 0x1528f4: 0x2611000e  addiu       $s1, $s0, 0xE
    ctx->pc = 0x1528f4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 14));
label_1528f8:
    // 0x1528f8: 0xffb20040  sd          $s2, 0x40($sp)
    ctx->pc = 0x1528f8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 18));
label_1528fc:
    // 0x1528fc: 0x26120010  addiu       $s2, $s0, 0x10
    ctx->pc = 0x1528fcu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
label_152900:
    // 0x152900: 0xffb30048  sd          $s3, 0x48($sp)
    ctx->pc = 0x152900u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 72), GPR_U64(ctx, 19));
label_152904:
    // 0x152904: 0x2613000f  addiu       $s3, $s0, 0xF
    ctx->pc = 0x152904u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 16), 15));
label_152908:
    // 0x152908: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x152908u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
label_15290c:
    // 0x15290c: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x15290cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_152910:
    // 0x152910: 0xa6020002  sh          $v0, 0x2($s0)
    ctx->pc = 0x152910u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 2), (uint16_t)GPR_U32(ctx, 2));
label_152914:
    // 0x152914: 0x26020018  addiu       $v0, $s0, 0x18
    ctx->pc = 0x152914u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 24));
label_152918:
    // 0x152918: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x152918u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_15291c:
    // 0x15291c: 0x27a60020  addiu       $a2, $sp, 0x20
    ctx->pc = 0x15291cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
label_152920:
    // 0x152920: 0x27a30024  addiu       $v1, $sp, 0x24
    ctx->pc = 0x152920u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 36));
label_152924:
    // 0x152924: 0x2607000c  addiu       $a3, $s0, 0xC
    ctx->pc = 0x152924u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 16), 12));
label_152928:
    // 0x152928: 0x2608000d  addiu       $t0, $s0, 0xD
    ctx->pc = 0x152928u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 16), 13));
label_15292c:
    // 0x15292c: 0x260482d  daddu       $t1, $s3, $zero
    ctx->pc = 0x15292cu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_152930:
    // 0x152930: 0x220502d  daddu       $t2, $s1, $zero
    ctx->pc = 0x152930u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_152934:
    // 0x152934: 0x260b0014  addiu       $t3, $s0, 0x14
    ctx->pc = 0x152934u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 16), 20));
label_152938:
    // 0x152938: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x152938u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
label_15293c:
    // 0x15293c: 0xafa30010  sw          $v1, 0x10($sp)
    ctx->pc = 0x15293cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 3));
label_152940:
    // 0x152940: 0xc0549f4  jal         func_1527D0
label_152944:
    if (ctx->pc == 0x152944u) {
        ctx->pc = 0x152944u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x152940u;
        // 0x152944: 0xafb20008  sw          $s2, 0x8($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 18));
        ctx->in_delay_slot = false;
        ctx->pc = 0x152948u;
        goto label_152948;
    }
    ctx->pc = 0x152940u;
    SET_GPR_U32(ctx, 31, 0x152948u);
    ctx->pc = 0x152944u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x152940u;
    // 0x152944: 0xafb20008  sw          $s2, 0x8($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 18));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1527D0u;
    goto label_1527d0;
    ctx->pc = 0x152948u;
label_152948:
    // 0x152948: 0x4430003  bgezl       $v0, . + 4 + (0x3 << 2)
label_15294c:
    if (ctx->pc == 0x15294Cu) {
        ctx->pc = 0x15294Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x152948u;
        // 0x15294c: 0xae000034  sw          $zero, 0x34($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 52), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x152950u;
        goto label_152950;
    }
    ctx->pc = 0x152948u;
    {
        const bool branch_taken_0x152948 = (GPR_S64(ctx, 2) >= 0);
        if (branch_taken_0x152948) {
            ctx->pc = 0x15294Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x152948u;
            // 0x15294c: 0xae000034  sw          $zero, 0x34($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 52), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x152958u;
            goto label_152958;
        }
    }
    ctx->pc = 0x152950u;
label_152950:
    // 0x152950: 0x1000001b  b           . + 4 + (0x1B << 2)
label_152954:
    if (ctx->pc == 0x152954u) {
        ctx->pc = 0x152954u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x152950u;
        // 0x152954: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x152958u;
        goto label_152958;
    }
    ctx->pc = 0x152950u;
    {
        const bool branch_taken_0x152950 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x152954u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x152950u;
        // 0x152954: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x152950) {
            ctx->pc = 0x1529C0u;
            goto label_1529c0;
        }
    }
    ctx->pc = 0x152958u;
label_152958:
    // 0x152958: 0xae000030  sw          $zero, 0x30($s0)
    ctx->pc = 0x152958u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 48), GPR_U32(ctx, 0));
label_15295c:
    // 0x15295c: 0xae00002c  sw          $zero, 0x2C($s0)
    ctx->pc = 0x15295cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 44), GPR_U32(ctx, 0));
label_152960:
    // 0x152960: 0xae000028  sw          $zero, 0x28($s0)
    ctx->pc = 0x152960u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 40), GPR_U32(ctx, 0));
label_152964:
    // 0x152964: 0xae000020  sw          $zero, 0x20($s0)
    ctx->pc = 0x152964u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 0));
label_152968:
    // 0x152968: 0xa600001c  sh          $zero, 0x1C($s0)
    ctx->pc = 0x152968u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 28), (uint16_t)GPR_U32(ctx, 0));
label_15296c:
    // 0x15296c: 0xa6000026  sh          $zero, 0x26($s0)
    ctx->pc = 0x15296cu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 38), (uint16_t)GPR_U32(ctx, 0));
label_152970:
    // 0x152970: 0xa6000024  sh          $zero, 0x24($s0)
    ctx->pc = 0x152970u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 36), (uint16_t)GPR_U32(ctx, 0));
label_152974:
    // 0x152974: 0x8e05003c  lw          $a1, 0x3C($s0)
    ctx->pc = 0x152974u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 60)));
label_152978:
    // 0x152978: 0x82220000  lb          $v0, 0x0($s1)
    ctx->pc = 0x152978u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
label_15297c:
    // 0x15297c: 0x97a40024  lhu         $a0, 0x24($sp)
    ctx->pc = 0x15297cu;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 36)));
label_152980:
    // 0x152980: 0xae020050  sw          $v0, 0x50($s0)
    ctx->pc = 0x152980u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 80), GPR_U32(ctx, 2));
label_152984:
    // 0x152984: 0x8e060040  lw          $a2, 0x40($s0)
    ctx->pc = 0x152984u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 64)));
label_152988:
    // 0x152988: 0x82630000  lb          $v1, 0x0($s3)
    ctx->pc = 0x152988u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 19), 0)));
label_15298c:
    // 0x15298c: 0x87a20020  lh          $v0, 0x20($sp)
    ctx->pc = 0x15298cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 32)));
label_152990:
    // 0x152990: 0xae030054  sw          $v1, 0x54($s0)
    ctx->pc = 0x152990u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 84), GPR_U32(ctx, 3));
label_152994:
    // 0x152994: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x152994u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_152998:
    // 0x152998: 0x8e070044  lw          $a3, 0x44($s0)
    ctx->pc = 0x152998u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 68)));
label_15299c:
    // 0x15299c: 0xa604009c  sh          $a0, 0x9C($s0)
    ctx->pc = 0x15299cu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 156), (uint16_t)GPR_U32(ctx, 4));
label_1529a0:
    // 0x1529a0: 0x8e440000  lw          $a0, 0x0($s2)
    ctx->pc = 0x1529a0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_1529a4:
    // 0x1529a4: 0xae05005c  sw          $a1, 0x5C($s0)
    ctx->pc = 0x1529a4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 92), GPR_U32(ctx, 5));
label_1529a8:
    // 0x1529a8: 0xa6030098  sh          $v1, 0x98($s0)
    ctx->pc = 0x1529a8u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 152), (uint16_t)GPR_U32(ctx, 3));
label_1529ac:
    // 0x1529ac: 0xae040058  sw          $a0, 0x58($s0)
    ctx->pc = 0x1529acu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 88), GPR_U32(ctx, 4));
label_1529b0:
    // 0x1529b0: 0xae060060  sw          $a2, 0x60($s0)
    ctx->pc = 0x1529b0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 96), GPR_U32(ctx, 6));
label_1529b4:
    // 0x1529b4: 0xae070064  sw          $a3, 0x64($s0)
    ctx->pc = 0x1529b4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 100), GPR_U32(ctx, 7));
label_1529b8:
    // 0x1529b8: 0xae00008c  sw          $zero, 0x8C($s0)
    ctx->pc = 0x1529b8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 140), GPR_U32(ctx, 0));
label_1529bc:
    // 0x1529bc: 0xae000088  sw          $zero, 0x88($s0)
    ctx->pc = 0x1529bcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 136), GPR_U32(ctx, 0));
label_1529c0:
    // 0x1529c0: 0xdfb00030  ld          $s0, 0x30($sp)
    ctx->pc = 0x1529c0u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 48)));
label_1529c4:
    // 0x1529c4: 0xdfb10038  ld          $s1, 0x38($sp)
    ctx->pc = 0x1529c4u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 56)));
label_1529c8:
    // 0x1529c8: 0xdfb20040  ld          $s2, 0x40($sp)
    ctx->pc = 0x1529c8u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 64)));
label_1529cc:
    // 0x1529cc: 0xdfb30048  ld          $s3, 0x48($sp)
    ctx->pc = 0x1529ccu;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 72)));
label_1529d0:
    // 0x1529d0: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x1529d0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
label_1529d4:
    // 0x1529d4: 0x3e00008  jr          $ra
label_1529d8:
    if (ctx->pc == 0x1529D8u) {
        ctx->pc = 0x1529D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1529D4u;
        // 0x1529d8: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1529DCu;
        goto label_1529dc;
    }
    ctx->pc = 0x1529D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1529D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1529D4u;
        // 0x1529d8: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1529D4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1529DCu;
label_1529dc:
    // 0x1529dc: 0x0  nop
    ctx->pc = 0x1529dcu;
    // NOP
label_1529e0:
    // 0x1529e0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1529e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_1529e4:
    // 0x1529e4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1529e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1529e8:
    // 0x1529e8: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1529e8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_1529ec:
    // 0x1529ec: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1529ecu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_1529f0:
    // 0x1529f0: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x1529f0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
label_1529f4:
    // 0x1529f4: 0x26110048  addiu       $s1, $s0, 0x48
    ctx->pc = 0x1529f4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 72));
label_1529f8:
    // 0x1529f8: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x1529f8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
label_1529fc:
    // 0x1529fc: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x1529fcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
label_152a00:
    // 0x152a00: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x152a00u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_152a04:
    // 0x152a04: 0x1462004c  bne         $v1, $v0, . + 4 + (0x4C << 2)
label_152a08:
    if (ctx->pc == 0x152A08u) {
        ctx->pc = 0x152A08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x152A04u;
        // 0x152a08: 0x8e320000  lw          $s2, 0x0($s1) (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x152A0Cu;
        goto label_152a0c;
    }
    ctx->pc = 0x152A04u;
    {
        const bool branch_taken_0x152a04 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x152A08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x152A04u;
        // 0x152a08: 0x8e320000  lw          $s2, 0x0($s1) (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x152a04) {
            ctx->pc = 0x152B38u;
            goto label_152b38;
        }
    }
    ctx->pc = 0x152A0Cu;
label_152a0c:
    // 0x152a0c: 0xc059514  jal         func_165450
label_152a10:
    if (ctx->pc == 0x152A10u) {
        ctx->pc = 0x152A10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x152A0Cu;
        // 0x152a10: 0x8e040008  lw          $a0, 0x8($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x152A14u;
        goto label_152a14;
    }
    ctx->pc = 0x152A0Cu;
    SET_GPR_U32(ctx, 31, 0x152A14u);
    ctx->pc = 0x152A10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x152A0Cu;
    // 0x152a10: 0x8e040008  lw          $a0, 0x8($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x165450u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x165450u, 0x152A0Cu, 0x152A14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x152A14u;
label_152a14:
    // 0x152a14: 0x54400048  bnel        $v0, $zero, . + 4 + (0x48 << 2)
label_152a18:
    if (ctx->pc == 0x152A18u) {
        ctx->pc = 0x152A18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x152A14u;
        // 0x152a18: 0x8e030004  lw          $v1, 0x4($s0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x152A1Cu;
        goto label_152a1c;
    }
    ctx->pc = 0x152A14u;
    {
        const bool branch_taken_0x152a14 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x152a14) {
            ctx->pc = 0x152A18u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x152A14u;
            // 0x152a18: 0x8e030004  lw          $v1, 0x4($s0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x152B38u;
            goto label_152b38;
        }
    }
    ctx->pc = 0x152A1Cu;
label_152a1c:
    // 0x152a1c: 0x8e04007c  lw          $a0, 0x7C($s0)
    ctx->pc = 0x152a1cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 124)));
label_152a20:
    // 0x152a20: 0x26050068  addiu       $a1, $s0, 0x68
    ctx->pc = 0x152a20u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 104));
label_152a24:
    // 0x152a24: 0x8e020078  lw          $v0, 0x78($s0)
    ctx->pc = 0x152a24u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 120)));
label_152a28:
    // 0x152a28: 0x2606006c  addiu       $a2, $s0, 0x6C
    ctx->pc = 0x152a28u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 108));
label_152a2c:
    // 0x152a2c: 0x40f809  jalr        $v0
label_152a30:
    if (ctx->pc == 0x152A30u) {
        ctx->pc = 0x152A30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x152A2Cu;
        // 0x152a30: 0x26070070  addiu       $a3, $s0, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 16), 112));
        ctx->in_delay_slot = false;
        ctx->pc = 0x152A34u;
        goto label_152a34;
    }
    ctx->pc = 0x152A2Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x152A34u);
        ctx->pc = 0x152A30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x152A2Cu;
        // 0x152a30: 0x26070070  addiu       $a3, $s0, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 16), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x152A2Cu, 0x152A34u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x152A34u;
label_152a34:
    // 0x152a34: 0x8e240018  lw          $a0, 0x18($s1)
    ctx->pc = 0x152a34u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
label_152a38:
    // 0x152a38: 0x8e270020  lw          $a3, 0x20($s1)
    ctx->pc = 0x152a38u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 32)));
label_152a3c:
    // 0x152a3c: 0x24060002  addiu       $a2, $zero, 0x2
    ctx->pc = 0x152a3cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_152a40:
    // 0x152a40: 0x8e230024  lw          $v1, 0x24($s1)
    ctx->pc = 0x152a40u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 36)));
label_152a44:
    // 0x152a44: 0x874823  subu        $t1, $a0, $a3
    ctx->pc = 0x152a44u;
    SET_GPR_S32(ctx, 9, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 7)));
label_152a48:
    // 0x152a48: 0x8204000e  lb          $a0, 0xE($s0)
    ctx->pc = 0x152a48u;
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 14)));
label_152a4c:
    // 0x152a4c: 0x69102a  slt         $v0, $v1, $t1
    ctx->pc = 0x152a4cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 9)) ? 1 : 0);
label_152a50:
    // 0x152a50: 0x8e250004  lw          $a1, 0x4($s1)
    ctx->pc = 0x152a50u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_152a54:
    // 0x152a54: 0x62480b  movn        $t1, $v1, $v0
    ctx->pc = 0x152a54u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 9, GPR_VEC(ctx, 3));
label_152a58:
    // 0x152a58: 0x71840  sll         $v1, $a3, 1
    ctx->pc = 0x152a58u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 7), 1));
label_152a5c:
    // 0x152a5c: 0x8e2b0014  lw          $t3, 0x14($s1)
    ctx->pc = 0x152a5cu;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
label_152a60:
    // 0x152a60: 0xa9102a  slt         $v0, $a1, $t1
    ctx->pc = 0x152a60u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 9)) ? 1 : 0);
label_152a64:
    // 0x152a64: 0xa2480b  movn        $t1, $a1, $v0
    ctx->pc = 0x152a64u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 9, GPR_VEC(ctx, 5));
label_152a68:
    // 0x152a68: 0x1635021  addu        $t2, $t3, $v1
    ctx->pc = 0x152a68u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 11), GPR_U32(ctx, 3)));
label_152a6c:
    // 0x152a6c: 0x1486001c  bne         $a0, $a2, . + 4 + (0x1C << 2)
label_152a70:
    if (ctx->pc == 0x152A70u) {
        ctx->pc = 0x152A70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x152A6Cu;
        // 0x152a70: 0x9203000e  lbu         $v1, 0xE($s0) (Delay Slot)
        SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 14)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x152A74u;
        goto label_152a74;
    }
    ctx->pc = 0x152A6Cu;
    {
        const bool branch_taken_0x152a6c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 6));
        ctx->pc = 0x152A70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x152A6Cu;
        // 0x152a70: 0x9203000e  lbu         $v1, 0xE($s0) (Delay Slot)
        SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 14)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x152a6c) {
            ctx->pc = 0x152AE0u;
            goto label_152ae0;
        }
    }
    ctx->pc = 0x152A74u;
label_152a74:
    // 0x152a74: 0x8e22001c  lw          $v0, 0x1C($s1)
    ctx->pc = 0x152a74u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 28)));
label_152a78:
    // 0x152a78: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x152a78u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_152a7c:
    // 0x152a7c: 0x471021  addu        $v0, $v0, $a3
    ctx->pc = 0x152a7cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 7)));
label_152a80:
    // 0x152a80: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x152a80u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
label_152a84:
    // 0x152a84: 0x19200024  blez        $t1, . + 4 + (0x24 << 2)
label_152a88:
    if (ctx->pc == 0x152A88u) {
        ctx->pc = 0x152A88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x152A84u;
        // 0x152a88: 0x1625821  addu        $t3, $t3, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x152A8Cu;
        goto label_152a8c;
    }
    ctx->pc = 0x152A84u;
    {
        const bool branch_taken_0x152a84 = (GPR_S64(ctx, 9) <= 0);
        ctx->pc = 0x152A88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x152A84u;
        // 0x152a88: 0x1625821  addu        $t3, $t3, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x152a84) {
            ctx->pc = 0x152B18u;
            goto label_152b18;
        }
    }
    ctx->pc = 0x152A8Cu;
label_152a8c:
    // 0x152a8c: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x152a8cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_152a90:
    // 0x152a90: 0x94e20000  lhu         $v0, 0x0($a3)
    ctx->pc = 0x152a90u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 7), 0)));
label_152a94:
    // 0x152a94: 0x82040  sll         $a0, $t0, 1
    ctx->pc = 0x152a94u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 8), 1));
label_152a98:
    // 0x152a98: 0x8a2821  addu        $a1, $a0, $t2
    ctx->pc = 0x152a98u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 10)));
label_152a9c:
    // 0x152a9c: 0x8b2021  addu        $a0, $a0, $t3
    ctx->pc = 0x152a9cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 11)));
label_152aa0:
    // 0x152aa0: 0x21a00  sll         $v1, $v0, 8
    ctx->pc = 0x152aa0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
label_152aa4:
    // 0x152aa4: 0x21202  srl         $v0, $v0, 8
    ctx->pc = 0x152aa4u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 8));
label_152aa8:
    // 0x152aa8: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x152aa8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
label_152aac:
    // 0x152aac: 0x25080001  addiu       $t0, $t0, 0x1
    ctx->pc = 0x152aacu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 1));
label_152ab0:
    // 0x152ab0: 0xa4a20000  sh          $v0, 0x0($a1)
    ctx->pc = 0x152ab0u;
    WRITE16(ADD32(GPR_U32(ctx, 5), 0), (uint16_t)GPR_U32(ctx, 2));
label_152ab4:
    // 0x152ab4: 0x109302a  slt         $a2, $t0, $t1
    ctx->pc = 0x152ab4u;
    SET_GPR_U64(ctx, 6, ((int64_t)GPR_S64(ctx, 8) < (int64_t)GPR_S64(ctx, 9)) ? 1 : 0);
label_152ab8:
    // 0x152ab8: 0x94e20002  lhu         $v0, 0x2($a3)
    ctx->pc = 0x152ab8u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 7), 2)));
label_152abc:
    // 0x152abc: 0x24e70004  addiu       $a3, $a3, 0x4
    ctx->pc = 0x152abcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4));
label_152ac0:
    // 0x152ac0: 0x21a00  sll         $v1, $v0, 8
    ctx->pc = 0x152ac0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
label_152ac4:
    // 0x152ac4: 0x21202  srl         $v0, $v0, 8
    ctx->pc = 0x152ac4u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 8));
label_152ac8:
    // 0x152ac8: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x152ac8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
label_152acc:
    // 0x152acc: 0x14c0fff0  bnez        $a2, . + 4 + (-0x10 << 2)
label_152ad0:
    if (ctx->pc == 0x152AD0u) {
        ctx->pc = 0x152AD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x152ACCu;
        // 0x152ad0: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x152AD4u;
        goto label_152ad4;
    }
    ctx->pc = 0x152ACCu;
    {
        const bool branch_taken_0x152acc = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        ctx->pc = 0x152AD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x152ACCu;
        // 0x152ad0: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x152acc) {
            ctx->pc = 0x152A90u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_152a90;
        }
    }
    ctx->pc = 0x152AD4u;
label_152ad4:
    // 0x152ad4: 0x10000010  b           . + 4 + (0x10 << 2)
label_152ad8:
    if (ctx->pc == 0x152AD8u) {
        ctx->pc = 0x152AD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x152AD4u;
        // 0x152ad8: 0x9203000e  lbu         $v1, 0xE($s0) (Delay Slot)
        SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 14)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x152ADCu;
        goto label_152adc;
    }
    ctx->pc = 0x152AD4u;
    {
        const bool branch_taken_0x152ad4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x152AD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x152AD4u;
        // 0x152ad8: 0x9203000e  lbu         $v1, 0xE($s0) (Delay Slot)
        SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 14)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x152ad4) {
            ctx->pc = 0x152B18u;
            goto label_152b18;
        }
    }
    ctx->pc = 0x152ADCu;
label_152adc:
    // 0x152adc: 0x0  nop
    ctx->pc = 0x152adcu;
    // NOP
label_152ae0:
    // 0x152ae0: 0x1920000d  blez        $t1, . + 4 + (0xD << 2)
label_152ae4:
    if (ctx->pc == 0x152AE4u) {
        ctx->pc = 0x152AE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x152AE0u;
        // 0x152ae4: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x152AE8u;
        goto label_152ae8;
    }
    ctx->pc = 0x152AE0u;
    {
        const bool branch_taken_0x152ae0 = (GPR_S64(ctx, 9) <= 0);
        ctx->pc = 0x152AE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x152AE0u;
        // 0x152ae4: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x152ae0) {
            ctx->pc = 0x152B18u;
            goto label_152b18;
        }
    }
    ctx->pc = 0x152AE8u;
label_152ae8:
    // 0x152ae8: 0x82040  sll         $a0, $t0, 1
    ctx->pc = 0x152ae8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 8), 1));
label_152aec:
    // 0x152aec: 0x25080001  addiu       $t0, $t0, 0x1
    ctx->pc = 0x152aecu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 1));
label_152af0:
    // 0x152af0: 0x921021  addu        $v0, $a0, $s2
    ctx->pc = 0x152af0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 18)));
label_152af4:
    // 0x152af4: 0x8a2021  addu        $a0, $a0, $t2
    ctx->pc = 0x152af4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 10)));
label_152af8:
    // 0x152af8: 0x94420000  lhu         $v0, 0x0($v0)
    ctx->pc = 0x152af8u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
label_152afc:
    // 0x152afc: 0x109282a  slt         $a1, $t0, $t1
    ctx->pc = 0x152afcu;
    SET_GPR_U64(ctx, 5, ((int64_t)GPR_S64(ctx, 8) < (int64_t)GPR_S64(ctx, 9)) ? 1 : 0);
label_152b00:
    // 0x152b00: 0x21a00  sll         $v1, $v0, 8
    ctx->pc = 0x152b00u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
label_152b04:
    // 0x152b04: 0x21202  srl         $v0, $v0, 8
    ctx->pc = 0x152b04u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 8));
label_152b08:
    // 0x152b08: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x152b08u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
label_152b0c:
    // 0x152b0c: 0x14a0fff6  bnez        $a1, . + 4 + (-0xA << 2)
label_152b10:
    if (ctx->pc == 0x152B10u) {
        ctx->pc = 0x152B10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x152B0Cu;
        // 0x152b10: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x152B14u;
        goto label_152b14;
    }
    ctx->pc = 0x152B0Cu;
    {
        const bool branch_taken_0x152b0c = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x152B10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x152B0Cu;
        // 0x152b10: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x152b0c) {
            ctx->pc = 0x152AE8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_152ae8;
        }
    }
    ctx->pc = 0x152B14u;
label_152b14:
    // 0x152b14: 0x9203000e  lbu         $v1, 0xE($s0)
    ctx->pc = 0x152b14u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 14)));
label_152b18:
    // 0x152b18: 0x31600  sll         $v0, $v1, 24
    ctx->pc = 0x152b18u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 24));
label_152b1c:
    // 0x152b1c: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x152b1cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_152b20:
    // 0x152b20: 0x21603  sra         $v0, $v0, 24
    ctx->pc = 0x152b20u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 24));
label_152b24:
    // 0x152b24: 0xae030004  sw          $v1, 0x4($s0)
    ctx->pc = 0x152b24u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
label_152b28:
    // 0x152b28: 0x1221018  mult        $v0, $t1, $v0
    ctx->pc = 0x152b28u;
    { int64_t result = (int64_t)GPR_S32(ctx, 9) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
label_152b2c:
    // 0x152b2c: 0xae090090  sw          $t1, 0x90($s0)
    ctx->pc = 0x152b2cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 144), GPR_U32(ctx, 9));
label_152b30:
    // 0x152b30: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x152b30u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
label_152b34:
    // 0x152b34: 0xae020094  sw          $v0, 0x94($s0)
    ctx->pc = 0x152b34u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 148), GPR_U32(ctx, 2));
label_152b38:
    // 0x152b38: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x152b38u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_152b3c:
    // 0x152b3c: 0x54620009  bnel        $v1, $v0, . + 4 + (0x9 << 2)
label_152b40:
    if (ctx->pc == 0x152B40u) {
        ctx->pc = 0x152B40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x152B3Cu;
        // 0x152b40: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x152B44u;
        goto label_152b44;
    }
    ctx->pc = 0x152B3Cu;
    {
        const bool branch_taken_0x152b3c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x152b3c) {
            ctx->pc = 0x152B40u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x152B3Cu;
            // 0x152b40: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
            SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x152B64u;
            goto label_152b64;
        }
    }
    ctx->pc = 0x152B44u;
label_152b44:
    // 0x152b44: 0x8e030080  lw          $v1, 0x80($s0)
    ctx->pc = 0x152b44u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 128)));
label_152b48:
    // 0x152b48: 0x8e040084  lw          $a0, 0x84($s0)
    ctx->pc = 0x152b48u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 132)));
label_152b4c:
    // 0x152b4c: 0x8e050094  lw          $a1, 0x94($s0)
    ctx->pc = 0x152b4cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 148)));
label_152b50:
    // 0x152b50: 0x60f809  jalr        $v1
label_152b54:
    if (ctx->pc == 0x152B54u) {
        ctx->pc = 0x152B54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x152B50u;
        // 0x152b54: 0x8e060090  lw          $a2, 0x90($s0) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 144)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x152B58u;
        goto label_152b58;
    }
    ctx->pc = 0x152B50u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x152B58u);
        ctx->pc = 0x152B54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x152B50u;
        // 0x152b54: 0x8e060090  lw          $a2, 0x90($s0) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 144)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x152B50u, 0x152B58u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x152B58u;
label_152b58:
    // 0x152b58: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x152b58u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_152b5c:
    // 0x152b5c: 0xae020004  sw          $v0, 0x4($s0)
    ctx->pc = 0x152b5cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
label_152b60:
    // 0x152b60: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x152b60u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_152b64:
    // 0x152b64: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x152b64u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_152b68:
    // 0x152b68: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x152b68u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_152b6c:
    // 0x152b6c: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x152b6cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
label_152b70:
    // 0x152b70: 0x3e00008  jr          $ra
label_152b74:
    if (ctx->pc == 0x152B74u) {
        ctx->pc = 0x152B74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x152B70u;
        // 0x152b74: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x152B78u;
        goto label_152b78;
    }
    ctx->pc = 0x152B70u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x152B74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x152B70u;
        // 0x152b74: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x152B70u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x152B78u;
label_152b78:
    // 0x152b78: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x152b78u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_152b7c:
    // 0x152b7c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x152b7cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_152b80:
    // 0x152b80: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x152b80u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_152b84:
    // 0x152b84: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x152b84u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_152b88:
    // 0x152b88: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x152b88u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
label_152b8c:
    // 0x152b8c: 0x26110048  addiu       $s1, $s0, 0x48
    ctx->pc = 0x152b8cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 72));
label_152b90:
    // 0x152b90: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x152b90u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
label_152b94:
    // 0x152b94: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x152b94u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
label_152b98:
    // 0x152b98: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x152b98u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_152b9c:
    // 0x152b9c: 0x14620046  bne         $v1, $v0, . + 4 + (0x46 << 2)
label_152ba0:
    if (ctx->pc == 0x152BA0u) {
        ctx->pc = 0x152BA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x152B9Cu;
        // 0x152ba0: 0x8e320000  lw          $s2, 0x0($s1) (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x152BA4u;
        goto label_152ba4;
    }
    ctx->pc = 0x152B9Cu;
    {
        const bool branch_taken_0x152b9c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x152BA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x152B9Cu;
        // 0x152ba0: 0x8e320000  lw          $s2, 0x0($s1) (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x152b9c) {
            ctx->pc = 0x152CB8u;
            goto label_152cb8;
        }
    }
    ctx->pc = 0x152BA4u;
label_152ba4:
    // 0x152ba4: 0xc059514  jal         func_165450
label_152ba8:
    if (ctx->pc == 0x152BA8u) {
        ctx->pc = 0x152BA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x152BA4u;
        // 0x152ba8: 0x8e040008  lw          $a0, 0x8($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x152BACu;
        goto label_152bac;
    }
    ctx->pc = 0x152BA4u;
    SET_GPR_U32(ctx, 31, 0x152BACu);
    ctx->pc = 0x152BA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x152BA4u;
    // 0x152ba8: 0x8e040008  lw          $a0, 0x8($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x165450u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x165450u, 0x152BA4u, 0x152BACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x152BACu;
label_152bac:
    // 0x152bac: 0x54400042  bnel        $v0, $zero, . + 4 + (0x42 << 2)
label_152bb0:
    if (ctx->pc == 0x152BB0u) {
        ctx->pc = 0x152BB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x152BACu;
        // 0x152bb0: 0x8e030004  lw          $v1, 0x4($s0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x152BB4u;
        goto label_152bb4;
    }
    ctx->pc = 0x152BACu;
    {
        const bool branch_taken_0x152bac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x152bac) {
            ctx->pc = 0x152BB0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x152BACu;
            // 0x152bb0: 0x8e030004  lw          $v1, 0x4($s0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x152CB8u;
            goto label_152cb8;
        }
    }
    ctx->pc = 0x152BB4u;
label_152bb4:
    // 0x152bb4: 0x8e04007c  lw          $a0, 0x7C($s0)
    ctx->pc = 0x152bb4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 124)));
label_152bb8:
    // 0x152bb8: 0x26050068  addiu       $a1, $s0, 0x68
    ctx->pc = 0x152bb8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 104));
label_152bbc:
    // 0x152bbc: 0x8e020078  lw          $v0, 0x78($s0)
    ctx->pc = 0x152bbcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 120)));
label_152bc0:
    // 0x152bc0: 0x2606006c  addiu       $a2, $s0, 0x6C
    ctx->pc = 0x152bc0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 108));
label_152bc4:
    // 0x152bc4: 0x40f809  jalr        $v0
label_152bc8:
    if (ctx->pc == 0x152BC8u) {
        ctx->pc = 0x152BC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x152BC4u;
        // 0x152bc8: 0x26070070  addiu       $a3, $s0, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 16), 112));
        ctx->in_delay_slot = false;
        ctx->pc = 0x152BCCu;
        goto label_152bcc;
    }
    ctx->pc = 0x152BC4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x152BCCu);
        ctx->pc = 0x152BC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x152BC4u;
        // 0x152bc8: 0x26070070  addiu       $a3, $s0, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 16), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x152BC4u, 0x152BCCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x152BCCu;
label_152bcc:
    // 0x152bcc: 0x8e240018  lw          $a0, 0x18($s1)
    ctx->pc = 0x152bccu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
label_152bd0:
    // 0x152bd0: 0x8e290020  lw          $t1, 0x20($s1)
    ctx->pc = 0x152bd0u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 32)));
label_152bd4:
    // 0x152bd4: 0x24060002  addiu       $a2, $zero, 0x2
    ctx->pc = 0x152bd4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_152bd8:
    // 0x152bd8: 0x8e230024  lw          $v1, 0x24($s1)
    ctx->pc = 0x152bd8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 36)));
label_152bdc:
    // 0x152bdc: 0x894023  subu        $t0, $a0, $t1
    ctx->pc = 0x152bdcu;
    SET_GPR_S32(ctx, 8, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 9)));
label_152be0:
    // 0x152be0: 0x8204000e  lb          $a0, 0xE($s0)
    ctx->pc = 0x152be0u;
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 14)));
label_152be4:
    // 0x152be4: 0x68102a  slt         $v0, $v1, $t0
    ctx->pc = 0x152be4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 8)) ? 1 : 0);
label_152be8:
    // 0x152be8: 0x8e250004  lw          $a1, 0x4($s1)
    ctx->pc = 0x152be8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_152bec:
    // 0x152bec: 0x62400b  movn        $t0, $v1, $v0
    ctx->pc = 0x152becu;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 8, GPR_VEC(ctx, 3));
label_152bf0:
    // 0x152bf0: 0x91840  sll         $v1, $t1, 1
    ctx->pc = 0x152bf0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 9), 1));
label_152bf4:
    // 0x152bf4: 0x8e2b0014  lw          $t3, 0x14($s1)
    ctx->pc = 0x152bf4u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
label_152bf8:
    // 0x152bf8: 0xa8102a  slt         $v0, $a1, $t0
    ctx->pc = 0x152bf8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 8)) ? 1 : 0);
label_152bfc:
    // 0x152bfc: 0xa2400b  movn        $t0, $a1, $v0
    ctx->pc = 0x152bfcu;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 8, GPR_VEC(ctx, 5));
label_152c00:
    // 0x152c00: 0x1635021  addu        $t2, $t3, $v1
    ctx->pc = 0x152c00u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 11), GPR_U32(ctx, 3)));
label_152c04:
    // 0x152c04: 0x14860018  bne         $a0, $a2, . + 4 + (0x18 << 2)
label_152c08:
    if (ctx->pc == 0x152C08u) {
        ctx->pc = 0x152C08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x152C04u;
        // 0x152c08: 0x9203000e  lbu         $v1, 0xE($s0) (Delay Slot)
        SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 14)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x152C0Cu;
        goto label_152c0c;
    }
    ctx->pc = 0x152C04u;
    {
        const bool branch_taken_0x152c04 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 6));
        ctx->pc = 0x152C08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x152C04u;
        // 0x152c08: 0x9203000e  lbu         $v1, 0xE($s0) (Delay Slot)
        SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 14)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x152c04) {
            ctx->pc = 0x152C68u;
            goto label_152c68;
        }
    }
    ctx->pc = 0x152C0Cu;
label_152c0c:
    // 0x152c0c: 0x8e22001c  lw          $v0, 0x1C($s1)
    ctx->pc = 0x152c0cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 28)));
label_152c10:
    // 0x152c10: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x152c10u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_152c14:
    // 0x152c14: 0x491021  addu        $v0, $v0, $t1
    ctx->pc = 0x152c14u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 9)));
label_152c18:
    // 0x152c18: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x152c18u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
label_152c1c:
    // 0x152c1c: 0x1900001f  blez        $t0, . + 4 + (0x1F << 2)
label_152c20:
    if (ctx->pc == 0x152C20u) {
        ctx->pc = 0x152C20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x152C1Cu;
        // 0x152c20: 0x1624821  addu        $t1, $t3, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 11), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x152C24u;
        goto label_152c24;
    }
    ctx->pc = 0x152C1Cu;
    {
        const bool branch_taken_0x152c1c = (GPR_S64(ctx, 8) <= 0);
        ctx->pc = 0x152C20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x152C1Cu;
        // 0x152c20: 0x1624821  addu        $t1, $t3, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 11), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x152c1c) {
            ctx->pc = 0x152C9Cu;
            goto label_152c9c;
        }
    }
    ctx->pc = 0x152C24u;
label_152c24:
    // 0x152c24: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x152c24u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_152c28:
    // 0x152c28: 0x90c20000  lbu         $v0, 0x0($a2)
    ctx->pc = 0x152c28u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 0)));
label_152c2c:
    // 0x152c2c: 0x71840  sll         $v1, $a3, 1
    ctx->pc = 0x152c2cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 7), 1));
label_152c30:
    // 0x152c30: 0x6a2021  addu        $a0, $v1, $t2
    ctx->pc = 0x152c30u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 10)));
label_152c34:
    // 0x152c34: 0x691821  addu        $v1, $v1, $t1
    ctx->pc = 0x152c34u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 9)));
label_152c38:
    // 0x152c38: 0x21200  sll         $v0, $v0, 8
    ctx->pc = 0x152c38u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
label_152c3c:
    // 0x152c3c: 0x24e70001  addiu       $a3, $a3, 0x1
    ctx->pc = 0x152c3cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
label_152c40:
    // 0x152c40: 0xa4820000  sh          $v0, 0x0($a0)
    ctx->pc = 0x152c40u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
label_152c44:
    // 0x152c44: 0xe8282a  slt         $a1, $a3, $t0
    ctx->pc = 0x152c44u;
    SET_GPR_U64(ctx, 5, ((int64_t)GPR_S64(ctx, 7) < (int64_t)GPR_S64(ctx, 8)) ? 1 : 0);
label_152c48:
    // 0x152c48: 0x90c20001  lbu         $v0, 0x1($a2)
    ctx->pc = 0x152c48u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 1)));
label_152c4c:
    // 0x152c4c: 0x24c60002  addiu       $a2, $a2, 0x2
    ctx->pc = 0x152c4cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 2));
label_152c50:
    // 0x152c50: 0x21200  sll         $v0, $v0, 8
    ctx->pc = 0x152c50u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
label_152c54:
    // 0x152c54: 0x14a0fff4  bnez        $a1, . + 4 + (-0xC << 2)
label_152c58:
    if (ctx->pc == 0x152C58u) {
        ctx->pc = 0x152C58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x152C54u;
        // 0x152c58: 0xa4620000  sh          $v0, 0x0($v1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x152C5Cu;
        goto label_152c5c;
    }
    ctx->pc = 0x152C54u;
    {
        const bool branch_taken_0x152c54 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x152C58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x152C54u;
        // 0x152c58: 0xa4620000  sh          $v0, 0x0($v1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x152c54) {
            ctx->pc = 0x152C28u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_152c28;
        }
    }
    ctx->pc = 0x152C5Cu;
label_152c5c:
    // 0x152c5c: 0x1000000f  b           . + 4 + (0xF << 2)
label_152c60:
    if (ctx->pc == 0x152C60u) {
        ctx->pc = 0x152C60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x152C5Cu;
        // 0x152c60: 0x9203000e  lbu         $v1, 0xE($s0) (Delay Slot)
        SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 14)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x152C64u;
        goto label_152c64;
    }
    ctx->pc = 0x152C5Cu;
    {
        const bool branch_taken_0x152c5c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x152C60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x152C5Cu;
        // 0x152c60: 0x9203000e  lbu         $v1, 0xE($s0) (Delay Slot)
        SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 14)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x152c5c) {
            ctx->pc = 0x152C9Cu;
            goto label_152c9c;
        }
    }
    ctx->pc = 0x152C64u;
label_152c64:
    // 0x152c64: 0x0  nop
    ctx->pc = 0x152c64u;
    // NOP
label_152c68:
    // 0x152c68: 0x1900000c  blez        $t0, . + 4 + (0xC << 2)
label_152c6c:
    if (ctx->pc == 0x152C6Cu) {
        ctx->pc = 0x152C6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x152C68u;
        // 0x152c6c: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x152C70u;
        goto label_152c70;
    }
    ctx->pc = 0x152C68u;
    {
        const bool branch_taken_0x152c68 = (GPR_S64(ctx, 8) <= 0);
        ctx->pc = 0x152C6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x152C68u;
        // 0x152c6c: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x152c68) {
            ctx->pc = 0x152C9Cu;
            goto label_152c9c;
        }
    }
    ctx->pc = 0x152C70u;
label_152c70:
    // 0x152c70: 0x140282d  daddu       $a1, $t2, $zero
    ctx->pc = 0x152c70u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
label_152c74:
    // 0x152c74: 0x0  nop
    ctx->pc = 0x152c74u;
    // NOP
label_152c78:
    // 0x152c78: 0x2471021  addu        $v0, $s2, $a3
    ctx->pc = 0x152c78u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 7)));
label_152c7c:
    // 0x152c7c: 0x24e70001  addiu       $a3, $a3, 0x1
    ctx->pc = 0x152c7cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
label_152c80:
    // 0x152c80: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x152c80u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
label_152c84:
    // 0x152c84: 0xe8202a  slt         $a0, $a3, $t0
    ctx->pc = 0x152c84u;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 7) < (int64_t)GPR_S64(ctx, 8)) ? 1 : 0);
label_152c88:
    // 0x152c88: 0x31a00  sll         $v1, $v1, 8
    ctx->pc = 0x152c88u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
label_152c8c:
    // 0x152c8c: 0xa4a30000  sh          $v1, 0x0($a1)
    ctx->pc = 0x152c8cu;
    WRITE16(ADD32(GPR_U32(ctx, 5), 0), (uint16_t)GPR_U32(ctx, 3));
label_152c90:
    // 0x152c90: 0x1480fff9  bnez        $a0, . + 4 + (-0x7 << 2)
label_152c94:
    if (ctx->pc == 0x152C94u) {
        ctx->pc = 0x152C94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x152C90u;
        // 0x152c94: 0x24a50002  addiu       $a1, $a1, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x152C98u;
        goto label_152c98;
    }
    ctx->pc = 0x152C90u;
    {
        const bool branch_taken_0x152c90 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x152C94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x152C90u;
        // 0x152c94: 0x24a50002  addiu       $a1, $a1, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x152c90) {
            ctx->pc = 0x152C78u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_152c78;
        }
    }
    ctx->pc = 0x152C98u;
label_152c98:
    // 0x152c98: 0x9203000e  lbu         $v1, 0xE($s0)
    ctx->pc = 0x152c98u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 14)));
label_152c9c:
    // 0x152c9c: 0x31600  sll         $v0, $v1, 24
    ctx->pc = 0x152c9cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 24));
label_152ca0:
    // 0x152ca0: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x152ca0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_152ca4:
    // 0x152ca4: 0x21603  sra         $v0, $v0, 24
    ctx->pc = 0x152ca4u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 24));
label_152ca8:
    // 0x152ca8: 0xae030004  sw          $v1, 0x4($s0)
    ctx->pc = 0x152ca8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
label_152cac:
    // 0x152cac: 0x1021018  mult        $v0, $t0, $v0
    ctx->pc = 0x152cacu;
    { int64_t result = (int64_t)GPR_S32(ctx, 8) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
label_152cb0:
    // 0x152cb0: 0xae080090  sw          $t0, 0x90($s0)
    ctx->pc = 0x152cb0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 144), GPR_U32(ctx, 8));
label_152cb4:
    // 0x152cb4: 0xae020094  sw          $v0, 0x94($s0)
    ctx->pc = 0x152cb4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 148), GPR_U32(ctx, 2));
label_152cb8:
    // 0x152cb8: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x152cb8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_152cbc:
    // 0x152cbc: 0x54620009  bnel        $v1, $v0, . + 4 + (0x9 << 2)
label_152cc0:
    if (ctx->pc == 0x152CC0u) {
        ctx->pc = 0x152CC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x152CBCu;
        // 0x152cc0: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x152CC4u;
        goto label_152cc4;
    }
    ctx->pc = 0x152CBCu;
    {
        const bool branch_taken_0x152cbc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x152cbc) {
            ctx->pc = 0x152CC0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x152CBCu;
            // 0x152cc0: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
            SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x152CE4u;
            goto label_152ce4;
        }
    }
    ctx->pc = 0x152CC4u;
label_152cc4:
    // 0x152cc4: 0x8e030080  lw          $v1, 0x80($s0)
    ctx->pc = 0x152cc4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 128)));
label_152cc8:
    // 0x152cc8: 0x8e040084  lw          $a0, 0x84($s0)
    ctx->pc = 0x152cc8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 132)));
label_152ccc:
    // 0x152ccc: 0x8e050094  lw          $a1, 0x94($s0)
    ctx->pc = 0x152cccu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 148)));
label_152cd0:
    // 0x152cd0: 0x60f809  jalr        $v1
label_152cd4:
    if (ctx->pc == 0x152CD4u) {
        ctx->pc = 0x152CD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x152CD0u;
        // 0x152cd4: 0x8e060090  lw          $a2, 0x90($s0) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 144)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x152CD8u;
        goto label_152cd8;
    }
    ctx->pc = 0x152CD0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x152CD8u);
        ctx->pc = 0x152CD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x152CD0u;
        // 0x152cd4: 0x8e060090  lw          $a2, 0x90($s0) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 144)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x152CD0u, 0x152CD8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x152CD8u;
label_152cd8:
    // 0x152cd8: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x152cd8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_152cdc:
    // 0x152cdc: 0xae020004  sw          $v0, 0x4($s0)
    ctx->pc = 0x152cdcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
label_152ce0:
    // 0x152ce0: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x152ce0u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_152ce4:
    // 0x152ce4: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x152ce4u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_152ce8:
    // 0x152ce8: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x152ce8u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_152cec:
    // 0x152cec: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x152cecu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
label_152cf0:
    // 0x152cf0: 0x3e00008  jr          $ra
label_152cf4:
    if (ctx->pc == 0x152CF4u) {
        ctx->pc = 0x152CF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x152CF0u;
        // 0x152cf4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x152CF8u;
        goto label_152cf8;
    }
    ctx->pc = 0x152CF0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x152CF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x152CF0u;
        // 0x152cf4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x152CF0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x152CF8u;
label_152cf8:
    // 0x152cf8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x152cf8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_152cfc:
    // 0x152cfc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x152cfcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_152d00:
    // 0x152d00: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x152d00u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_152d04:
    // 0x152d04: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x152d04u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_152d08:
    // 0x152d08: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x152d08u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
label_152d0c:
    // 0x152d0c: 0x26110048  addiu       $s1, $s0, 0x48
    ctx->pc = 0x152d0cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 72));
label_152d10:
    // 0x152d10: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x152d10u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
label_152d14:
    // 0x152d14: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x152d14u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
label_152d18:
    // 0x152d18: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x152d18u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_152d1c:
    // 0x152d1c: 0x14620050  bne         $v1, $v0, . + 4 + (0x50 << 2)
label_152d20:
    if (ctx->pc == 0x152D20u) {
        ctx->pc = 0x152D20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x152D1Cu;
        // 0x152d20: 0x8e320000  lw          $s2, 0x0($s1) (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x152D24u;
        goto label_152d24;
    }
    ctx->pc = 0x152D1Cu;
    {
        const bool branch_taken_0x152d1c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x152D20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x152D1Cu;
        // 0x152d20: 0x8e320000  lw          $s2, 0x0($s1) (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x152d1c) {
            ctx->pc = 0x152E60u;
            goto label_152e60;
        }
    }
    ctx->pc = 0x152D24u;
label_152d24:
    // 0x152d24: 0xc059514  jal         func_165450
label_152d28:
    if (ctx->pc == 0x152D28u) {
        ctx->pc = 0x152D28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x152D24u;
        // 0x152d28: 0x8e040008  lw          $a0, 0x8($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x152D2Cu;
        goto label_152d2c;
    }
    ctx->pc = 0x152D24u;
    SET_GPR_U32(ctx, 31, 0x152D2Cu);
    ctx->pc = 0x152D28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x152D24u;
    // 0x152d28: 0x8e040008  lw          $a0, 0x8($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x165450u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x165450u, 0x152D24u, 0x152D2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x152D2Cu;
label_152d2c:
    // 0x152d2c: 0x5440004c  bnel        $v0, $zero, . + 4 + (0x4C << 2)
label_152d30:
    if (ctx->pc == 0x152D30u) {
        ctx->pc = 0x152D30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x152D2Cu;
        // 0x152d30: 0x8e030004  lw          $v1, 0x4($s0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x152D34u;
        goto label_152d34;
    }
    ctx->pc = 0x152D2Cu;
    {
        const bool branch_taken_0x152d2c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x152d2c) {
            ctx->pc = 0x152D30u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x152D2Cu;
            // 0x152d30: 0x8e030004  lw          $v1, 0x4($s0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x152E60u;
            goto label_152e60;
        }
    }
    ctx->pc = 0x152D34u;
label_152d34:
    // 0x152d34: 0x8e04007c  lw          $a0, 0x7C($s0)
    ctx->pc = 0x152d34u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 124)));
label_152d38:
    // 0x152d38: 0x26050068  addiu       $a1, $s0, 0x68
    ctx->pc = 0x152d38u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 104));
label_152d3c:
    // 0x152d3c: 0x8e020078  lw          $v0, 0x78($s0)
    ctx->pc = 0x152d3cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 120)));
label_152d40:
    // 0x152d40: 0x2606006c  addiu       $a2, $s0, 0x6C
    ctx->pc = 0x152d40u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 108));
label_152d44:
    // 0x152d44: 0x40f809  jalr        $v0
label_152d48:
    if (ctx->pc == 0x152D48u) {
        ctx->pc = 0x152D48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x152D44u;
        // 0x152d48: 0x26070070  addiu       $a3, $s0, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 16), 112));
        ctx->in_delay_slot = false;
        ctx->pc = 0x152D4Cu;
        goto label_152d4c;
    }
    ctx->pc = 0x152D44u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x152D4Cu);
        ctx->pc = 0x152D48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x152D44u;
        // 0x152d48: 0x26070070  addiu       $a3, $s0, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 16), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x152D44u, 0x152D4Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x152D4Cu;
label_152d4c:
    // 0x152d4c: 0x8e240018  lw          $a0, 0x18($s1)
    ctx->pc = 0x152d4cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
label_152d50:
    // 0x152d50: 0x8e270020  lw          $a3, 0x20($s1)
    ctx->pc = 0x152d50u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 32)));
label_152d54:
    // 0x152d54: 0x24060002  addiu       $a2, $zero, 0x2
    ctx->pc = 0x152d54u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_152d58:
    // 0x152d58: 0x8e230024  lw          $v1, 0x24($s1)
    ctx->pc = 0x152d58u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 36)));
label_152d5c:
    // 0x152d5c: 0x874823  subu        $t1, $a0, $a3
    ctx->pc = 0x152d5cu;
    SET_GPR_S32(ctx, 9, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 7)));
label_152d60:
    // 0x152d60: 0x8204000e  lb          $a0, 0xE($s0)
    ctx->pc = 0x152d60u;
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 14)));
label_152d64:
    // 0x152d64: 0x69102a  slt         $v0, $v1, $t1
    ctx->pc = 0x152d64u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 9)) ? 1 : 0);
label_152d68:
    // 0x152d68: 0x8e250004  lw          $a1, 0x4($s1)
    ctx->pc = 0x152d68u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_152d6c:
    // 0x152d6c: 0x62480b  movn        $t1, $v1, $v0
    ctx->pc = 0x152d6cu;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 9, GPR_VEC(ctx, 3));
label_152d70:
    // 0x152d70: 0x71840  sll         $v1, $a3, 1
    ctx->pc = 0x152d70u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 7), 1));
label_152d74:
    // 0x152d74: 0x8e2a0014  lw          $t2, 0x14($s1)
    ctx->pc = 0x152d74u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
label_152d78:
    // 0x152d78: 0xa9102a  slt         $v0, $a1, $t1
    ctx->pc = 0x152d78u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 9)) ? 1 : 0);
label_152d7c:
    // 0x152d7c: 0xa2480b  movn        $t1, $a1, $v0
    ctx->pc = 0x152d7cu;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 9, GPR_VEC(ctx, 5));
label_152d80:
    // 0x152d80: 0x1435821  addu        $t3, $t2, $v1
    ctx->pc = 0x152d80u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 3)));
label_152d84:
    // 0x152d84: 0x1486001e  bne         $a0, $a2, . + 4 + (0x1E << 2)
label_152d88:
    if (ctx->pc == 0x152D88u) {
        ctx->pc = 0x152D88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x152D84u;
        // 0x152d88: 0x9203000e  lbu         $v1, 0xE($s0) (Delay Slot)
        SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 14)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x152D8Cu;
        goto label_152d8c;
    }
    ctx->pc = 0x152D84u;
    {
        const bool branch_taken_0x152d84 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 6));
        ctx->pc = 0x152D88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x152D84u;
        // 0x152d88: 0x9203000e  lbu         $v1, 0xE($s0) (Delay Slot)
        SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 14)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x152d84) {
            ctx->pc = 0x152E00u;
            goto label_152e00;
        }
    }
    ctx->pc = 0x152D8Cu;
label_152d8c:
    // 0x152d8c: 0x8e22001c  lw          $v0, 0x1C($s1)
    ctx->pc = 0x152d8cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 28)));
label_152d90:
    // 0x152d90: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x152d90u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_152d94:
    // 0x152d94: 0x471021  addu        $v0, $v0, $a3
    ctx->pc = 0x152d94u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 7)));
label_152d98:
    // 0x152d98: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x152d98u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
label_152d9c:
    // 0x152d9c: 0x19200029  blez        $t1, . + 4 + (0x29 << 2)
label_152da0:
    if (ctx->pc == 0x152DA0u) {
        ctx->pc = 0x152DA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x152D9Cu;
        // 0x152da0: 0x1426021  addu        $t4, $t2, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x152DA4u;
        goto label_152da4;
    }
    ctx->pc = 0x152D9Cu;
    {
        const bool branch_taken_0x152d9c = (GPR_S64(ctx, 9) <= 0);
        ctx->pc = 0x152DA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x152D9Cu;
        // 0x152da0: 0x1426021  addu        $t4, $t2, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x152d9c) {
            ctx->pc = 0x152E44u;
            goto label_152e44;
        }
    }
    ctx->pc = 0x152DA4u;
label_152da4:
    // 0x152da4: 0x3c020036  lui         $v0, 0x36
    ctx->pc = 0x152da4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)54 << 16));
label_152da8:
    // 0x152da8: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x152da8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_152dac:
    // 0x152dac: 0x244a9538  addiu       $t2, $v0, -0x6AC8
    ctx->pc = 0x152dacu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 2), 4294939960));
label_152db0:
    // 0x152db0: 0x90e20000  lbu         $v0, 0x0($a3)
    ctx->pc = 0x152db0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 0)));
label_152db4:
    // 0x152db4: 0x82040  sll         $a0, $t0, 1
    ctx->pc = 0x152db4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 8), 1));
label_152db8:
    // 0x152db8: 0x8b2821  addu        $a1, $a0, $t3
    ctx->pc = 0x152db8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 11)));
label_152dbc:
    // 0x152dbc: 0x8c2021  addu        $a0, $a0, $t4
    ctx->pc = 0x152dbcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 12)));
label_152dc0:
    // 0x152dc0: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x152dc0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
label_152dc4:
    // 0x152dc4: 0x25080001  addiu       $t0, $t0, 0x1
    ctx->pc = 0x152dc4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 1));
label_152dc8:
    // 0x152dc8: 0x4a1021  addu        $v0, $v0, $t2
    ctx->pc = 0x152dc8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 10)));
label_152dcc:
    // 0x152dcc: 0x109302a  slt         $a2, $t0, $t1
    ctx->pc = 0x152dccu;
    SET_GPR_U64(ctx, 6, ((int64_t)GPR_S64(ctx, 8) < (int64_t)GPR_S64(ctx, 9)) ? 1 : 0);
label_152dd0:
    // 0x152dd0: 0x94430000  lhu         $v1, 0x0($v0)
    ctx->pc = 0x152dd0u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
label_152dd4:
    // 0x152dd4: 0xa4a30000  sh          $v1, 0x0($a1)
    ctx->pc = 0x152dd4u;
    WRITE16(ADD32(GPR_U32(ctx, 5), 0), (uint16_t)GPR_U32(ctx, 3));
label_152dd8:
    // 0x152dd8: 0x90e20001  lbu         $v0, 0x1($a3)
    ctx->pc = 0x152dd8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 1)));
label_152ddc:
    // 0x152ddc: 0x24e70002  addiu       $a3, $a3, 0x2
    ctx->pc = 0x152ddcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 2));
label_152de0:
    // 0x152de0: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x152de0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
label_152de4:
    // 0x152de4: 0x4a1021  addu        $v0, $v0, $t2
    ctx->pc = 0x152de4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 10)));
label_152de8:
    // 0x152de8: 0x94430000  lhu         $v1, 0x0($v0)
    ctx->pc = 0x152de8u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
label_152dec:
    // 0x152dec: 0x14c0fff0  bnez        $a2, . + 4 + (-0x10 << 2)
label_152df0:
    if (ctx->pc == 0x152DF0u) {
        ctx->pc = 0x152DF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x152DECu;
        // 0x152df0: 0xa4830000  sh          $v1, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x152DF4u;
        goto label_152df4;
    }
    ctx->pc = 0x152DECu;
    {
        const bool branch_taken_0x152dec = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        ctx->pc = 0x152DF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x152DECu;
        // 0x152df0: 0xa4830000  sh          $v1, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x152dec) {
            ctx->pc = 0x152DB0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_152db0;
        }
    }
    ctx->pc = 0x152DF4u;
label_152df4:
    // 0x152df4: 0x10000013  b           . + 4 + (0x13 << 2)
label_152df8:
    if (ctx->pc == 0x152DF8u) {
        ctx->pc = 0x152DF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x152DF4u;
        // 0x152df8: 0x9203000e  lbu         $v1, 0xE($s0) (Delay Slot)
        SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 14)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x152DFCu;
        goto label_152dfc;
    }
    ctx->pc = 0x152DF4u;
    {
        const bool branch_taken_0x152df4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x152DF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x152DF4u;
        // 0x152df8: 0x9203000e  lbu         $v1, 0xE($s0) (Delay Slot)
        SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 14)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x152df4) {
            ctx->pc = 0x152E44u;
            goto label_152e44;
        }
    }
    ctx->pc = 0x152DFCu;
label_152dfc:
    // 0x152dfc: 0x0  nop
    ctx->pc = 0x152dfcu;
    // NOP
label_152e00:
    // 0x152e00: 0x19200010  blez        $t1, . + 4 + (0x10 << 2)
label_152e04:
    if (ctx->pc == 0x152E04u) {
        ctx->pc = 0x152E04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x152E00u;
        // 0x152e04: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x152E08u;
        goto label_152e08;
    }
    ctx->pc = 0x152E00u;
    {
        const bool branch_taken_0x152e00 = (GPR_S64(ctx, 9) <= 0);
        ctx->pc = 0x152E04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x152E00u;
        // 0x152e04: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x152e00) {
            ctx->pc = 0x152E44u;
            goto label_152e44;
        }
    }
    ctx->pc = 0x152E08u;
label_152e08:
    // 0x152e08: 0x3c020036  lui         $v0, 0x36
    ctx->pc = 0x152e08u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)54 << 16));
label_152e0c:
    // 0x152e0c: 0x160282d  daddu       $a1, $t3, $zero
    ctx->pc = 0x152e0cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 11) + (uint64_t)GPR_U64(ctx, 0));
label_152e10:
    // 0x152e10: 0x24469538  addiu       $a2, $v0, -0x6AC8
    ctx->pc = 0x152e10u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 4294939960));
label_152e14:
    // 0x152e14: 0x0  nop
    ctx->pc = 0x152e14u;
    // NOP
label_152e18:
    // 0x152e18: 0x2481821  addu        $v1, $s2, $t0
    ctx->pc = 0x152e18u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 8)));
label_152e1c:
    // 0x152e1c: 0x25080001  addiu       $t0, $t0, 0x1
    ctx->pc = 0x152e1cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 1));
label_152e20:
    // 0x152e20: 0x90620000  lbu         $v0, 0x0($v1)
    ctx->pc = 0x152e20u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
label_152e24:
    // 0x152e24: 0x109202a  slt         $a0, $t0, $t1
    ctx->pc = 0x152e24u;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 8) < (int64_t)GPR_S64(ctx, 9)) ? 1 : 0);
label_152e28:
    // 0x152e28: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x152e28u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
label_152e2c:
    // 0x152e2c: 0x461021  addu        $v0, $v0, $a2
    ctx->pc = 0x152e2cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
label_152e30:
    // 0x152e30: 0x94430000  lhu         $v1, 0x0($v0)
    ctx->pc = 0x152e30u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
label_152e34:
    // 0x152e34: 0xa4a30000  sh          $v1, 0x0($a1)
    ctx->pc = 0x152e34u;
    WRITE16(ADD32(GPR_U32(ctx, 5), 0), (uint16_t)GPR_U32(ctx, 3));
label_152e38:
    // 0x152e38: 0x1480fff7  bnez        $a0, . + 4 + (-0x9 << 2)
label_152e3c:
    if (ctx->pc == 0x152E3Cu) {
        ctx->pc = 0x152E3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x152E38u;
        // 0x152e3c: 0x24a50002  addiu       $a1, $a1, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x152E40u;
        goto label_152e40;
    }
    ctx->pc = 0x152E38u;
    {
        const bool branch_taken_0x152e38 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x152E3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x152E38u;
        // 0x152e3c: 0x24a50002  addiu       $a1, $a1, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x152e38) {
            ctx->pc = 0x152E18u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_152e18;
        }
    }
    ctx->pc = 0x152E40u;
label_152e40:
    // 0x152e40: 0x9203000e  lbu         $v1, 0xE($s0)
    ctx->pc = 0x152e40u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 14)));
label_152e44:
    // 0x152e44: 0x31600  sll         $v0, $v1, 24
    ctx->pc = 0x152e44u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 24));
label_152e48:
    // 0x152e48: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x152e48u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_152e4c:
    // 0x152e4c: 0x21603  sra         $v0, $v0, 24
    ctx->pc = 0x152e4cu;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 24));
label_152e50:
    // 0x152e50: 0xae030004  sw          $v1, 0x4($s0)
    ctx->pc = 0x152e50u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
label_152e54:
    // 0x152e54: 0x1221018  mult        $v0, $t1, $v0
    ctx->pc = 0x152e54u;
    { int64_t result = (int64_t)GPR_S32(ctx, 9) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
label_152e58:
    // 0x152e58: 0xae090090  sw          $t1, 0x90($s0)
    ctx->pc = 0x152e58u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 144), GPR_U32(ctx, 9));
label_152e5c:
    // 0x152e5c: 0xae020094  sw          $v0, 0x94($s0)
    ctx->pc = 0x152e5cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 148), GPR_U32(ctx, 2));
label_152e60:
    // 0x152e60: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x152e60u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_152e64:
    // 0x152e64: 0x54620009  bnel        $v1, $v0, . + 4 + (0x9 << 2)
label_152e68:
    if (ctx->pc == 0x152E68u) {
        ctx->pc = 0x152E68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x152E64u;
        // 0x152e68: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x152E6Cu;
        goto label_152e6c;
    }
    ctx->pc = 0x152E64u;
    {
        const bool branch_taken_0x152e64 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x152e64) {
            ctx->pc = 0x152E68u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x152E64u;
            // 0x152e68: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
            SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x152E8Cu;
            goto label_152e8c;
        }
    }
    ctx->pc = 0x152E6Cu;
label_152e6c:
    // 0x152e6c: 0x8e030080  lw          $v1, 0x80($s0)
    ctx->pc = 0x152e6cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 128)));
label_152e70:
    // 0x152e70: 0x8e040084  lw          $a0, 0x84($s0)
    ctx->pc = 0x152e70u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 132)));
label_152e74:
    // 0x152e74: 0x8e050094  lw          $a1, 0x94($s0)
    ctx->pc = 0x152e74u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 148)));
label_152e78:
    // 0x152e78: 0x60f809  jalr        $v1
label_152e7c:
    if (ctx->pc == 0x152E7Cu) {
        ctx->pc = 0x152E7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x152E78u;
        // 0x152e7c: 0x8e060090  lw          $a2, 0x90($s0) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 144)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x152E80u;
        goto label_152e80;
    }
    ctx->pc = 0x152E78u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x152E80u);
        ctx->pc = 0x152E7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x152E78u;
        // 0x152e7c: 0x8e060090  lw          $a2, 0x90($s0) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 144)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x152E78u, 0x152E80u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x152E80u;
label_152e80:
    // 0x152e80: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x152e80u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_152e84:
    // 0x152e84: 0xae020004  sw          $v0, 0x4($s0)
    ctx->pc = 0x152e84u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
label_152e88:
    // 0x152e88: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x152e88u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_152e8c:
    // 0x152e8c: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x152e8cu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_152e90:
    // 0x152e90: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x152e90u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_152e94:
    // 0x152e94: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x152e94u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
label_152e98:
    // 0x152e98: 0x3e00008  jr          $ra
label_152e9c:
    if (ctx->pc == 0x152E9Cu) {
        ctx->pc = 0x152E9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x152E98u;
        // 0x152e9c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x152EA0u;
        goto label_fallthrough_0x152e98;
    }
    ctx->pc = 0x152E98u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x152E9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x152E98u;
        // 0x152e9c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x152E98u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x152e98:
    ctx->pc = 0x152EA0u;
}
