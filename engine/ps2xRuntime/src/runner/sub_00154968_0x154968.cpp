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

// Function: sub_00154968
// Address: 0x154968 - 0x155148
void sub_00154968_0x154968(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00154968_0x154968");
#endif

    switch (ctx->pc) {
        case 0x154968u: goto label_154968;
        case 0x15496cu: goto label_15496c;
        case 0x154970u: goto label_154970;
        case 0x154974u: goto label_154974;
        case 0x154978u: goto label_154978;
        case 0x15497cu: goto label_15497c;
        case 0x154980u: goto label_154980;
        case 0x154984u: goto label_154984;
        case 0x154988u: goto label_154988;
        case 0x15498cu: goto label_15498c;
        case 0x154990u: goto label_154990;
        case 0x154994u: goto label_154994;
        case 0x154998u: goto label_154998;
        case 0x15499cu: goto label_15499c;
        case 0x1549a0u: goto label_1549a0;
        case 0x1549a4u: goto label_1549a4;
        case 0x1549a8u: goto label_1549a8;
        case 0x1549acu: goto label_1549ac;
        case 0x1549b0u: goto label_1549b0;
        case 0x1549b4u: goto label_1549b4;
        case 0x1549b8u: goto label_1549b8;
        case 0x1549bcu: goto label_1549bc;
        case 0x1549c0u: goto label_1549c0;
        case 0x1549c4u: goto label_1549c4;
        case 0x1549c8u: goto label_1549c8;
        case 0x1549ccu: goto label_1549cc;
        case 0x1549d0u: goto label_1549d0;
        case 0x1549d4u: goto label_1549d4;
        case 0x1549d8u: goto label_1549d8;
        case 0x1549dcu: goto label_1549dc;
        case 0x1549e0u: goto label_1549e0;
        case 0x1549e4u: goto label_1549e4;
        case 0x1549e8u: goto label_1549e8;
        case 0x1549ecu: goto label_1549ec;
        case 0x1549f0u: goto label_1549f0;
        case 0x1549f4u: goto label_1549f4;
        case 0x1549f8u: goto label_1549f8;
        case 0x1549fcu: goto label_1549fc;
        case 0x154a00u: goto label_154a00;
        case 0x154a04u: goto label_154a04;
        case 0x154a08u: goto label_154a08;
        case 0x154a0cu: goto label_154a0c;
        case 0x154a10u: goto label_154a10;
        case 0x154a14u: goto label_154a14;
        case 0x154a18u: goto label_154a18;
        case 0x154a1cu: goto label_154a1c;
        case 0x154a20u: goto label_154a20;
        case 0x154a24u: goto label_154a24;
        case 0x154a28u: goto label_154a28;
        case 0x154a2cu: goto label_154a2c;
        case 0x154a30u: goto label_154a30;
        case 0x154a34u: goto label_154a34;
        case 0x154a38u: goto label_154a38;
        case 0x154a3cu: goto label_154a3c;
        case 0x154a40u: goto label_154a40;
        case 0x154a44u: goto label_154a44;
        case 0x154a48u: goto label_154a48;
        case 0x154a4cu: goto label_154a4c;
        case 0x154a50u: goto label_154a50;
        case 0x154a54u: goto label_154a54;
        case 0x154a58u: goto label_154a58;
        case 0x154a5cu: goto label_154a5c;
        case 0x154a60u: goto label_154a60;
        case 0x154a64u: goto label_154a64;
        case 0x154a68u: goto label_154a68;
        case 0x154a6cu: goto label_154a6c;
        case 0x154a70u: goto label_154a70;
        case 0x154a74u: goto label_154a74;
        case 0x154a78u: goto label_154a78;
        case 0x154a7cu: goto label_154a7c;
        case 0x154a80u: goto label_154a80;
        case 0x154a84u: goto label_154a84;
        case 0x154a88u: goto label_154a88;
        case 0x154a8cu: goto label_154a8c;
        case 0x154a90u: goto label_154a90;
        case 0x154a94u: goto label_154a94;
        case 0x154a98u: goto label_154a98;
        case 0x154a9cu: goto label_154a9c;
        case 0x154aa0u: goto label_154aa0;
        case 0x154aa4u: goto label_154aa4;
        case 0x154aa8u: goto label_154aa8;
        case 0x154aacu: goto label_154aac;
        case 0x154ab0u: goto label_154ab0;
        case 0x154ab4u: goto label_154ab4;
        case 0x154ab8u: goto label_154ab8;
        case 0x154abcu: goto label_154abc;
        case 0x154ac0u: goto label_154ac0;
        case 0x154ac4u: goto label_154ac4;
        case 0x154ac8u: goto label_154ac8;
        case 0x154accu: goto label_154acc;
        case 0x154ad0u: goto label_154ad0;
        case 0x154ad4u: goto label_154ad4;
        case 0x154ad8u: goto label_154ad8;
        case 0x154adcu: goto label_154adc;
        case 0x154ae0u: goto label_154ae0;
        case 0x154ae4u: goto label_154ae4;
        case 0x154ae8u: goto label_154ae8;
        case 0x154aecu: goto label_154aec;
        case 0x154af0u: goto label_154af0;
        case 0x154af4u: goto label_154af4;
        case 0x154af8u: goto label_154af8;
        case 0x154afcu: goto label_154afc;
        case 0x154b00u: goto label_154b00;
        case 0x154b04u: goto label_154b04;
        case 0x154b08u: goto label_154b08;
        case 0x154b0cu: goto label_154b0c;
        case 0x154b10u: goto label_154b10;
        case 0x154b14u: goto label_154b14;
        case 0x154b18u: goto label_154b18;
        case 0x154b1cu: goto label_154b1c;
        case 0x154b20u: goto label_154b20;
        case 0x154b24u: goto label_154b24;
        case 0x154b28u: goto label_154b28;
        case 0x154b2cu: goto label_154b2c;
        case 0x154b30u: goto label_154b30;
        case 0x154b34u: goto label_154b34;
        case 0x154b38u: goto label_154b38;
        case 0x154b3cu: goto label_154b3c;
        case 0x154b40u: goto label_154b40;
        case 0x154b44u: goto label_154b44;
        case 0x154b48u: goto label_154b48;
        case 0x154b4cu: goto label_154b4c;
        case 0x154b50u: goto label_154b50;
        case 0x154b54u: goto label_154b54;
        case 0x154b58u: goto label_154b58;
        case 0x154b5cu: goto label_154b5c;
        case 0x154b60u: goto label_154b60;
        case 0x154b64u: goto label_154b64;
        case 0x154b68u: goto label_154b68;
        case 0x154b6cu: goto label_154b6c;
        case 0x154b70u: goto label_154b70;
        case 0x154b74u: goto label_154b74;
        case 0x154b78u: goto label_154b78;
        case 0x154b7cu: goto label_154b7c;
        case 0x154b80u: goto label_154b80;
        case 0x154b84u: goto label_154b84;
        case 0x154b88u: goto label_154b88;
        case 0x154b8cu: goto label_154b8c;
        case 0x154b90u: goto label_154b90;
        case 0x154b94u: goto label_154b94;
        case 0x154b98u: goto label_154b98;
        case 0x154b9cu: goto label_154b9c;
        case 0x154ba0u: goto label_154ba0;
        case 0x154ba4u: goto label_154ba4;
        case 0x154ba8u: goto label_154ba8;
        case 0x154bacu: goto label_154bac;
        case 0x154bb0u: goto label_154bb0;
        case 0x154bb4u: goto label_154bb4;
        case 0x154bb8u: goto label_154bb8;
        case 0x154bbcu: goto label_154bbc;
        case 0x154bc0u: goto label_154bc0;
        case 0x154bc4u: goto label_154bc4;
        case 0x154bc8u: goto label_154bc8;
        case 0x154bccu: goto label_154bcc;
        case 0x154bd0u: goto label_154bd0;
        case 0x154bd4u: goto label_154bd4;
        case 0x154bd8u: goto label_154bd8;
        case 0x154bdcu: goto label_154bdc;
        case 0x154be0u: goto label_154be0;
        case 0x154be4u: goto label_154be4;
        case 0x154be8u: goto label_154be8;
        case 0x154becu: goto label_154bec;
        case 0x154bf0u: goto label_154bf0;
        case 0x154bf4u: goto label_154bf4;
        case 0x154bf8u: goto label_154bf8;
        case 0x154bfcu: goto label_154bfc;
        case 0x154c00u: goto label_154c00;
        case 0x154c04u: goto label_154c04;
        case 0x154c08u: goto label_154c08;
        case 0x154c0cu: goto label_154c0c;
        case 0x154c10u: goto label_154c10;
        case 0x154c14u: goto label_154c14;
        case 0x154c18u: goto label_154c18;
        case 0x154c1cu: goto label_154c1c;
        case 0x154c20u: goto label_154c20;
        case 0x154c24u: goto label_154c24;
        case 0x154c28u: goto label_154c28;
        case 0x154c2cu: goto label_154c2c;
        case 0x154c30u: goto label_154c30;
        case 0x154c34u: goto label_154c34;
        case 0x154c38u: goto label_154c38;
        case 0x154c3cu: goto label_154c3c;
        case 0x154c40u: goto label_154c40;
        case 0x154c44u: goto label_154c44;
        case 0x154c48u: goto label_154c48;
        case 0x154c4cu: goto label_154c4c;
        case 0x154c50u: goto label_154c50;
        case 0x154c54u: goto label_154c54;
        case 0x154c58u: goto label_154c58;
        case 0x154c5cu: goto label_154c5c;
        case 0x154c60u: goto label_154c60;
        case 0x154c64u: goto label_154c64;
        case 0x154c68u: goto label_154c68;
        case 0x154c6cu: goto label_154c6c;
        case 0x154c70u: goto label_154c70;
        case 0x154c74u: goto label_154c74;
        case 0x154c78u: goto label_154c78;
        case 0x154c7cu: goto label_154c7c;
        case 0x154c80u: goto label_154c80;
        case 0x154c84u: goto label_154c84;
        case 0x154c88u: goto label_154c88;
        case 0x154c8cu: goto label_154c8c;
        case 0x154c90u: goto label_154c90;
        case 0x154c94u: goto label_154c94;
        case 0x154c98u: goto label_154c98;
        case 0x154c9cu: goto label_154c9c;
        case 0x154ca0u: goto label_154ca0;
        case 0x154ca4u: goto label_154ca4;
        case 0x154ca8u: goto label_154ca8;
        case 0x154cacu: goto label_154cac;
        case 0x154cb0u: goto label_154cb0;
        case 0x154cb4u: goto label_154cb4;
        case 0x154cb8u: goto label_154cb8;
        case 0x154cbcu: goto label_154cbc;
        case 0x154cc0u: goto label_154cc0;
        case 0x154cc4u: goto label_154cc4;
        case 0x154cc8u: goto label_154cc8;
        case 0x154cccu: goto label_154ccc;
        case 0x154cd0u: goto label_154cd0;
        case 0x154cd4u: goto label_154cd4;
        case 0x154cd8u: goto label_154cd8;
        case 0x154cdcu: goto label_154cdc;
        case 0x154ce0u: goto label_154ce0;
        case 0x154ce4u: goto label_154ce4;
        case 0x154ce8u: goto label_154ce8;
        case 0x154cecu: goto label_154cec;
        case 0x154cf0u: goto label_154cf0;
        case 0x154cf4u: goto label_154cf4;
        case 0x154cf8u: goto label_154cf8;
        case 0x154cfcu: goto label_154cfc;
        case 0x154d00u: goto label_154d00;
        case 0x154d04u: goto label_154d04;
        case 0x154d08u: goto label_154d08;
        case 0x154d0cu: goto label_154d0c;
        case 0x154d10u: goto label_154d10;
        case 0x154d14u: goto label_154d14;
        case 0x154d18u: goto label_154d18;
        case 0x154d1cu: goto label_154d1c;
        case 0x154d20u: goto label_154d20;
        case 0x154d24u: goto label_154d24;
        case 0x154d28u: goto label_154d28;
        case 0x154d2cu: goto label_154d2c;
        case 0x154d30u: goto label_154d30;
        case 0x154d34u: goto label_154d34;
        case 0x154d38u: goto label_154d38;
        case 0x154d3cu: goto label_154d3c;
        case 0x154d40u: goto label_154d40;
        case 0x154d44u: goto label_154d44;
        case 0x154d48u: goto label_154d48;
        case 0x154d4cu: goto label_154d4c;
        case 0x154d50u: goto label_154d50;
        case 0x154d54u: goto label_154d54;
        case 0x154d58u: goto label_154d58;
        case 0x154d5cu: goto label_154d5c;
        case 0x154d60u: goto label_154d60;
        case 0x154d64u: goto label_154d64;
        case 0x154d68u: goto label_154d68;
        case 0x154d6cu: goto label_154d6c;
        case 0x154d70u: goto label_154d70;
        case 0x154d74u: goto label_154d74;
        case 0x154d78u: goto label_154d78;
        case 0x154d7cu: goto label_154d7c;
        case 0x154d80u: goto label_154d80;
        case 0x154d84u: goto label_154d84;
        case 0x154d88u: goto label_154d88;
        case 0x154d8cu: goto label_154d8c;
        case 0x154d90u: goto label_154d90;
        case 0x154d94u: goto label_154d94;
        case 0x154d98u: goto label_154d98;
        case 0x154d9cu: goto label_154d9c;
        case 0x154da0u: goto label_154da0;
        case 0x154da4u: goto label_154da4;
        case 0x154da8u: goto label_154da8;
        case 0x154dacu: goto label_154dac;
        case 0x154db0u: goto label_154db0;
        case 0x154db4u: goto label_154db4;
        case 0x154db8u: goto label_154db8;
        case 0x154dbcu: goto label_154dbc;
        case 0x154dc0u: goto label_154dc0;
        case 0x154dc4u: goto label_154dc4;
        case 0x154dc8u: goto label_154dc8;
        case 0x154dccu: goto label_154dcc;
        case 0x154dd0u: goto label_154dd0;
        case 0x154dd4u: goto label_154dd4;
        case 0x154dd8u: goto label_154dd8;
        case 0x154ddcu: goto label_154ddc;
        case 0x154de0u: goto label_154de0;
        case 0x154de4u: goto label_154de4;
        case 0x154de8u: goto label_154de8;
        case 0x154decu: goto label_154dec;
        case 0x154df0u: goto label_154df0;
        case 0x154df4u: goto label_154df4;
        case 0x154df8u: goto label_154df8;
        case 0x154dfcu: goto label_154dfc;
        case 0x154e00u: goto label_154e00;
        case 0x154e04u: goto label_154e04;
        case 0x154e08u: goto label_154e08;
        case 0x154e0cu: goto label_154e0c;
        case 0x154e10u: goto label_154e10;
        case 0x154e14u: goto label_154e14;
        case 0x154e18u: goto label_154e18;
        case 0x154e1cu: goto label_154e1c;
        case 0x154e20u: goto label_154e20;
        case 0x154e24u: goto label_154e24;
        case 0x154e28u: goto label_154e28;
        case 0x154e2cu: goto label_154e2c;
        case 0x154e30u: goto label_154e30;
        case 0x154e34u: goto label_154e34;
        case 0x154e38u: goto label_154e38;
        case 0x154e3cu: goto label_154e3c;
        case 0x154e40u: goto label_154e40;
        case 0x154e44u: goto label_154e44;
        case 0x154e48u: goto label_154e48;
        case 0x154e4cu: goto label_154e4c;
        case 0x154e50u: goto label_154e50;
        case 0x154e54u: goto label_154e54;
        case 0x154e58u: goto label_154e58;
        case 0x154e5cu: goto label_154e5c;
        case 0x154e60u: goto label_154e60;
        case 0x154e64u: goto label_154e64;
        case 0x154e68u: goto label_154e68;
        case 0x154e6cu: goto label_154e6c;
        case 0x154e70u: goto label_154e70;
        case 0x154e74u: goto label_154e74;
        case 0x154e78u: goto label_154e78;
        case 0x154e7cu: goto label_154e7c;
        case 0x154e80u: goto label_154e80;
        case 0x154e84u: goto label_154e84;
        case 0x154e88u: goto label_154e88;
        case 0x154e8cu: goto label_154e8c;
        case 0x154e90u: goto label_154e90;
        case 0x154e94u: goto label_154e94;
        case 0x154e98u: goto label_154e98;
        case 0x154e9cu: goto label_154e9c;
        case 0x154ea0u: goto label_154ea0;
        case 0x154ea4u: goto label_154ea4;
        case 0x154ea8u: goto label_154ea8;
        case 0x154eacu: goto label_154eac;
        case 0x154eb0u: goto label_154eb0;
        case 0x154eb4u: goto label_154eb4;
        case 0x154eb8u: goto label_154eb8;
        case 0x154ebcu: goto label_154ebc;
        case 0x154ec0u: goto label_154ec0;
        case 0x154ec4u: goto label_154ec4;
        case 0x154ec8u: goto label_154ec8;
        case 0x154eccu: goto label_154ecc;
        case 0x154ed0u: goto label_154ed0;
        case 0x154ed4u: goto label_154ed4;
        case 0x154ed8u: goto label_154ed8;
        case 0x154edcu: goto label_154edc;
        case 0x154ee0u: goto label_154ee0;
        case 0x154ee4u: goto label_154ee4;
        case 0x154ee8u: goto label_154ee8;
        case 0x154eecu: goto label_154eec;
        case 0x154ef0u: goto label_154ef0;
        case 0x154ef4u: goto label_154ef4;
        case 0x154ef8u: goto label_154ef8;
        case 0x154efcu: goto label_154efc;
        case 0x154f00u: goto label_154f00;
        case 0x154f04u: goto label_154f04;
        case 0x154f08u: goto label_154f08;
        case 0x154f0cu: goto label_154f0c;
        case 0x154f10u: goto label_154f10;
        case 0x154f14u: goto label_154f14;
        case 0x154f18u: goto label_154f18;
        case 0x154f1cu: goto label_154f1c;
        case 0x154f20u: goto label_154f20;
        case 0x154f24u: goto label_154f24;
        case 0x154f28u: goto label_154f28;
        case 0x154f2cu: goto label_154f2c;
        case 0x154f30u: goto label_154f30;
        case 0x154f34u: goto label_154f34;
        case 0x154f38u: goto label_154f38;
        case 0x154f3cu: goto label_154f3c;
        case 0x154f40u: goto label_154f40;
        case 0x154f44u: goto label_154f44;
        case 0x154f48u: goto label_154f48;
        case 0x154f4cu: goto label_154f4c;
        case 0x154f50u: goto label_154f50;
        case 0x154f54u: goto label_154f54;
        case 0x154f58u: goto label_154f58;
        case 0x154f5cu: goto label_154f5c;
        case 0x154f60u: goto label_154f60;
        case 0x154f64u: goto label_154f64;
        case 0x154f68u: goto label_154f68;
        case 0x154f6cu: goto label_154f6c;
        case 0x154f70u: goto label_154f70;
        case 0x154f74u: goto label_154f74;
        case 0x154f78u: goto label_154f78;
        case 0x154f7cu: goto label_154f7c;
        case 0x154f80u: goto label_154f80;
        case 0x154f84u: goto label_154f84;
        case 0x154f88u: goto label_154f88;
        case 0x154f8cu: goto label_154f8c;
        case 0x154f90u: goto label_154f90;
        case 0x154f94u: goto label_154f94;
        case 0x154f98u: goto label_154f98;
        case 0x154f9cu: goto label_154f9c;
        case 0x154fa0u: goto label_154fa0;
        case 0x154fa4u: goto label_154fa4;
        case 0x154fa8u: goto label_154fa8;
        case 0x154facu: goto label_154fac;
        case 0x154fb0u: goto label_154fb0;
        case 0x154fb4u: goto label_154fb4;
        case 0x154fb8u: goto label_154fb8;
        case 0x154fbcu: goto label_154fbc;
        case 0x154fc0u: goto label_154fc0;
        case 0x154fc4u: goto label_154fc4;
        case 0x154fc8u: goto label_154fc8;
        case 0x154fccu: goto label_154fcc;
        case 0x154fd0u: goto label_154fd0;
        case 0x154fd4u: goto label_154fd4;
        case 0x154fd8u: goto label_154fd8;
        case 0x154fdcu: goto label_154fdc;
        case 0x154fe0u: goto label_154fe0;
        case 0x154fe4u: goto label_154fe4;
        case 0x154fe8u: goto label_154fe8;
        case 0x154fecu: goto label_154fec;
        case 0x154ff0u: goto label_154ff0;
        case 0x154ff4u: goto label_154ff4;
        case 0x154ff8u: goto label_154ff8;
        case 0x154ffcu: goto label_154ffc;
        case 0x155000u: goto label_155000;
        case 0x155004u: goto label_155004;
        case 0x155008u: goto label_155008;
        case 0x15500cu: goto label_15500c;
        case 0x155010u: goto label_155010;
        case 0x155014u: goto label_155014;
        case 0x155018u: goto label_155018;
        case 0x15501cu: goto label_15501c;
        case 0x155020u: goto label_155020;
        case 0x155024u: goto label_155024;
        case 0x155028u: goto label_155028;
        case 0x15502cu: goto label_15502c;
        case 0x155030u: goto label_155030;
        case 0x155034u: goto label_155034;
        case 0x155038u: goto label_155038;
        case 0x15503cu: goto label_15503c;
        case 0x155040u: goto label_155040;
        case 0x155044u: goto label_155044;
        case 0x155048u: goto label_155048;
        case 0x15504cu: goto label_15504c;
        case 0x155050u: goto label_155050;
        case 0x155054u: goto label_155054;
        case 0x155058u: goto label_155058;
        case 0x15505cu: goto label_15505c;
        case 0x155060u: goto label_155060;
        case 0x155064u: goto label_155064;
        case 0x155068u: goto label_155068;
        case 0x15506cu: goto label_15506c;
        case 0x155070u: goto label_155070;
        case 0x155074u: goto label_155074;
        case 0x155078u: goto label_155078;
        case 0x15507cu: goto label_15507c;
        case 0x155080u: goto label_155080;
        case 0x155084u: goto label_155084;
        case 0x155088u: goto label_155088;
        case 0x15508cu: goto label_15508c;
        case 0x155090u: goto label_155090;
        case 0x155094u: goto label_155094;
        case 0x155098u: goto label_155098;
        case 0x15509cu: goto label_15509c;
        case 0x1550a0u: goto label_1550a0;
        case 0x1550a4u: goto label_1550a4;
        case 0x1550a8u: goto label_1550a8;
        case 0x1550acu: goto label_1550ac;
        case 0x1550b0u: goto label_1550b0;
        case 0x1550b4u: goto label_1550b4;
        case 0x1550b8u: goto label_1550b8;
        case 0x1550bcu: goto label_1550bc;
        case 0x1550c0u: goto label_1550c0;
        case 0x1550c4u: goto label_1550c4;
        case 0x1550c8u: goto label_1550c8;
        case 0x1550ccu: goto label_1550cc;
        case 0x1550d0u: goto label_1550d0;
        case 0x1550d4u: goto label_1550d4;
        case 0x1550d8u: goto label_1550d8;
        case 0x1550dcu: goto label_1550dc;
        case 0x1550e0u: goto label_1550e0;
        case 0x1550e4u: goto label_1550e4;
        case 0x1550e8u: goto label_1550e8;
        case 0x1550ecu: goto label_1550ec;
        case 0x1550f0u: goto label_1550f0;
        case 0x1550f4u: goto label_1550f4;
        case 0x1550f8u: goto label_1550f8;
        case 0x1550fcu: goto label_1550fc;
        case 0x155100u: goto label_155100;
        case 0x155104u: goto label_155104;
        case 0x155108u: goto label_155108;
        case 0x15510cu: goto label_15510c;
        case 0x155110u: goto label_155110;
        case 0x155114u: goto label_155114;
        case 0x155118u: goto label_155118;
        case 0x15511cu: goto label_15511c;
        case 0x155120u: goto label_155120;
        case 0x155124u: goto label_155124;
        case 0x155128u: goto label_155128;
        case 0x15512cu: goto label_15512c;
        case 0x155130u: goto label_155130;
        case 0x155134u: goto label_155134;
        case 0x155138u: goto label_155138;
        case 0x15513cu: goto label_15513c;
        case 0x155140u: goto label_155140;
        case 0x155144u: goto label_155144;
        default: break;
    }

    ctx->pc = 0x154968u;

label_154968:
    // 0x154968: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x154968u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
label_15496c:
    // 0x15496c: 0xffb00010  sd          $s0, 0x10($sp)
    ctx->pc = 0x15496cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 16));
label_154970:
    // 0x154970: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x154970u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_154974:
    // 0x154974: 0xffb10018  sd          $s1, 0x18($sp)
    ctx->pc = 0x154974u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 17));
label_154978:
    // 0x154978: 0x3c110036  lui         $s1, 0x36
    ctx->pc = 0x154978u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)54 << 16));
label_15497c:
    // 0x15497c: 0xffb20020  sd          $s2, 0x20($sp)
    ctx->pc = 0x15497cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 18));
label_154980:
    // 0x154980: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x154980u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_154984:
    // 0x154984: 0xffb30028  sd          $s3, 0x28($sp)
    ctx->pc = 0x154984u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 19));
label_154988:
    // 0x154988: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x154988u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_15498c:
    // 0x15498c: 0xffb40030  sd          $s4, 0x30($sp)
    ctx->pc = 0x15498cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 20));
label_154990:
    // 0x154990: 0x100a02d  daddu       $s4, $t0, $zero
    ctx->pc = 0x154990u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
label_154994:
    // 0x154994: 0xffb60040  sd          $s6, 0x40($sp)
    ctx->pc = 0x154994u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 22));
label_154998:
    // 0x154998: 0x140b02d  daddu       $s6, $t2, $zero
    ctx->pc = 0x154998u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
label_15499c:
    // 0x15499c: 0xffb70048  sd          $s7, 0x48($sp)
    ctx->pc = 0x15499cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 72), GPR_U64(ctx, 23));
label_1549a0:
    // 0x1549a0: 0x120b82d  daddu       $s7, $t1, $zero
    ctx->pc = 0x1549a0u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
label_1549a4:
    // 0x1549a4: 0xffbe0050  sd          $fp, 0x50($sp)
    ctx->pc = 0x1549a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 30));
label_1549a8:
    // 0x1549a8: 0xc0f02d  daddu       $fp, $a2, $zero
    ctx->pc = 0x1549a8u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_1549ac:
    // 0x1549ac: 0xffb50038  sd          $s5, 0x38($sp)
    ctx->pc = 0x1549acu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 56), GPR_U64(ctx, 21));
label_1549b0:
    // 0x1549b0: 0xffbf0058  sd          $ra, 0x58($sp)
    ctx->pc = 0x1549b0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 88), GPR_U64(ctx, 31));
label_1549b4:
    // 0x1549b4: 0xafa70000  sw          $a3, 0x0($sp)
    ctx->pc = 0x1549b4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 7));
label_1549b8:
    // 0x1549b8: 0xafab0004  sw          $t3, 0x4($sp)
    ctx->pc = 0x1549b8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 11));
label_1549bc:
    // 0x1549bc: 0x0  nop
    ctx->pc = 0x1549bcu;
    // NOP
label_1549c0:
    // 0x1549c0: 0x212102a  slt         $v0, $s0, $s2
    ctx->pc = 0x1549c0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 18)) ? 1 : 0);
label_1549c4:
    // 0x1549c4: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
label_1549c8:
    if (ctx->pc == 0x1549C8u) {
        ctx->pc = 0x1549C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1549C4u;
        // 0x1549c8: 0x8e25a7a0  lw          $a1, -0x5860($s1) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4294944672)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1549CCu;
        goto label_1549cc;
    }
    ctx->pc = 0x1549C4u;
    {
        const bool branch_taken_0x1549c4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1549C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1549C4u;
        // 0x1549c8: 0x8e25a7a0  lw          $a1, -0x5860($s1) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4294944672)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1549c4) {
            ctx->pc = 0x1549E0u;
            goto label_1549e0;
        }
    }
    ctx->pc = 0x1549CCu;
label_1549cc:
    // 0x1549cc: 0x2702021  addu        $a0, $s3, $s0
    ctx->pc = 0x1549ccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 16)));
label_1549d0:
    // 0x1549d0: 0xc06fb2c  jal         func_1BECB0
label_1549d4:
    if (ctx->pc == 0x1549D4u) {
        ctx->pc = 0x1549D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1549D0u;
        // 0x1549d4: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1549D8u;
        goto label_1549d8;
    }
    ctx->pc = 0x1549D0u;
    SET_GPR_U32(ctx, 31, 0x1549D8u);
    ctx->pc = 0x1549D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1549D0u;
    // 0x1549d4: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BECB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BECB0u, 0x1549D0u, 0x1549D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1549D8u;
label_1549d8:
    // 0x1549d8: 0x5440fff9  bnel        $v0, $zero, . + 4 + (-0x7 << 2)
label_1549dc:
    if (ctx->pc == 0x1549DCu) {
        ctx->pc = 0x1549DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1549D8u;
        // 0x1549dc: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1549E0u;
        goto label_1549e0;
    }
    ctx->pc = 0x1549D8u;
    {
        const bool branch_taken_0x1549d8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1549d8) {
            ctx->pc = 0x1549DCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1549D8u;
            // 0x1549dc: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1549C0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1549c0;
        }
    }
    ctx->pc = 0x1549E0u;
label_1549e0:
    // 0x1549e0: 0x12120061  beq         $s0, $s2, . + 4 + (0x61 << 2)
label_1549e4:
    if (ctx->pc == 0x1549E4u) {
        ctx->pc = 0x1549E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1549E0u;
        // 0x1549e4: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1549E8u;
        goto label_1549e8;
    }
    ctx->pc = 0x1549E0u;
    {
        const bool branch_taken_0x1549e0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 18));
        ctx->pc = 0x1549E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1549E0u;
        // 0x1549e4: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1549e0) {
            ctx->pc = 0x154B68u;
            goto label_154b68;
        }
    }
    ctx->pc = 0x1549E8u;
label_1549e8:
    // 0x1549e8: 0x32030003  andi        $v1, $s0, 0x3
    ctx->pc = 0x1549e8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)3);
label_1549ec:
    // 0x1549ec: 0x5460005f  bnel        $v1, $zero, . + 4 + (0x5F << 2)
label_1549f0:
    if (ctx->pc == 0x1549F0u) {
        ctx->pc = 0x1549F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1549ECu;
        // 0x1549f0: 0xdfb00010  ld          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1549F4u;
        goto label_1549f4;
    }
    ctx->pc = 0x1549ECu;
    {
        const bool branch_taken_0x1549ec = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1549ec) {
            ctx->pc = 0x1549F0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1549ECu;
            // 0x1549f0: 0xdfb00010  ld          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x154B6Cu;
            goto label_154b6c;
        }
    }
    ctx->pc = 0x1549F4u;
label_1549f4:
    // 0x1549f4: 0x2702021  addu        $a0, $s3, $s0
    ctx->pc = 0x1549f4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 16)));
label_1549f8:
    // 0x1549f8: 0x24910008  addiu       $s1, $a0, 0x8
    ctx->pc = 0x1549f8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
label_1549fc:
    // 0x1549fc: 0x86230000  lh          $v1, 0x0($s1)
    ctx->pc = 0x1549fcu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 0)));
label_154a00:
    // 0x154a00: 0x28630002  slti        $v1, $v1, 0x2
    ctx->pc = 0x154a00u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)2) ? 1 : 0);
label_154a04:
    // 0x154a04: 0x50600059  beql        $v1, $zero, . + 4 + (0x59 << 2)
label_154a08:
    if (ctx->pc == 0x154A08u) {
        ctx->pc = 0x154A08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x154A04u;
        // 0x154a08: 0xdfb00010  ld          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x154A0Cu;
        goto label_154a0c;
    }
    ctx->pc = 0x154A04u;
    {
        const bool branch_taken_0x154a04 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x154a04) {
            ctx->pc = 0x154A08u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x154A04u;
            // 0x154a08: 0xdfb00010  ld          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x154B6Cu;
            goto label_154b6c;
        }
    }
    ctx->pc = 0x154A0Cu;
label_154a0c:
    // 0x154a0c: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x154a0cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_154a10:
    // 0x154a10: 0x3c150036  lui         $s5, 0x36
    ctx->pc = 0x154a10u;
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)54 << 16));
label_154a14:
    // 0x154a14: 0x0  nop
    ctx->pc = 0x154a14u;
    // NOP
label_154a18:
    // 0x154a18: 0x212102a  slt         $v0, $s0, $s2
    ctx->pc = 0x154a18u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 18)) ? 1 : 0);
label_154a1c:
    // 0x154a1c: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
label_154a20:
    if (ctx->pc == 0x154A20u) {
        ctx->pc = 0x154A20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x154A1Cu;
        // 0x154a20: 0x8ea5a7a4  lw          $a1, -0x585C($s5) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 4294944676)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x154A24u;
        goto label_154a24;
    }
    ctx->pc = 0x154A1Cu;
    {
        const bool branch_taken_0x154a1c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x154A20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x154A1Cu;
        // 0x154a20: 0x8ea5a7a4  lw          $a1, -0x585C($s5) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 4294944676)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x154a1c) {
            ctx->pc = 0x154A38u;
            goto label_154a38;
        }
    }
    ctx->pc = 0x154A24u;
label_154a24:
    // 0x154a24: 0x2702021  addu        $a0, $s3, $s0
    ctx->pc = 0x154a24u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 16)));
label_154a28:
    // 0x154a28: 0xc06fb2c  jal         func_1BECB0
label_154a2c:
    if (ctx->pc == 0x154A2Cu) {
        ctx->pc = 0x154A2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x154A28u;
        // 0x154a2c: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x154A30u;
        goto label_154a30;
    }
    ctx->pc = 0x154A28u;
    SET_GPR_U32(ctx, 31, 0x154A30u);
    ctx->pc = 0x154A2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x154A28u;
    // 0x154a2c: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BECB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BECB0u, 0x154A28u, 0x154A30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x154A30u;
label_154a30:
    // 0x154a30: 0x5440fff9  bnel        $v0, $zero, . + 4 + (-0x7 << 2)
label_154a34:
    if (ctx->pc == 0x154A34u) {
        ctx->pc = 0x154A34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x154A30u;
        // 0x154a34: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x154A38u;
        goto label_154a38;
    }
    ctx->pc = 0x154A30u;
    {
        const bool branch_taken_0x154a30 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x154a30) {
            ctx->pc = 0x154A34u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x154A30u;
            // 0x154a34: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x154A18u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_154a18;
        }
    }
    ctx->pc = 0x154A38u;
label_154a38:
    // 0x154a38: 0x1212004b  beq         $s0, $s2, . + 4 + (0x4B << 2)
label_154a3c:
    if (ctx->pc == 0x154A3Cu) {
        ctx->pc = 0x154A3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x154A38u;
        // 0x154a3c: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x154A40u;
        goto label_154a40;
    }
    ctx->pc = 0x154A38u;
    {
        const bool branch_taken_0x154a38 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 18));
        ctx->pc = 0x154A3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x154A38u;
        // 0x154a3c: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x154a38) {
            ctx->pc = 0x154B68u;
            goto label_154b68;
        }
    }
    ctx->pc = 0x154A40u;
label_154a40:
    // 0x154a40: 0x26020008  addiu       $v0, $s0, 0x8
    ctx->pc = 0x154a40u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
label_154a44:
    // 0x154a44: 0x2701821  addu        $v1, $s3, $s0
    ctx->pc = 0x154a44u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 16)));
label_154a48:
    // 0x154a48: 0xa7c20000  sh          $v0, 0x0($fp)
    ctx->pc = 0x154a48u;
    WRITE16(ADD32(GPR_U32(ctx, 30), 0), (uint16_t)GPR_U32(ctx, 2));
label_154a4c:
    // 0x154a4c: 0x2404ffff  addiu       $a0, $zero, -0x1
    ctx->pc = 0x154a4cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_154a50:
    // 0x154a50: 0x8c660004  lw          $a2, 0x4($v1)
    ctx->pc = 0x154a50u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_154a54:
    // 0x154a54: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x154a54u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_154a58:
    // 0x154a58: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x154a58u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_154a5c:
    // 0x154a5c: 0x24080010  addiu       $t0, $zero, 0x10
    ctx->pc = 0x154a5cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
label_154a60:
    // 0x154a60: 0xa0440000  sb          $a0, 0x0($v0)
    ctx->pc = 0x154a60u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 4));
label_154a64:
    // 0x154a64: 0x8e220004  lw          $v0, 0x4($s1)
    ctx->pc = 0x154a64u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_154a68:
    // 0x154a68: 0x8fa40004  lw          $a0, 0x4($sp)
    ctx->pc = 0x154a68u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_154a6c:
    // 0x154a6c: 0x92230002  lbu         $v1, 0x2($s1)
    ctx->pc = 0x154a6cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 2)));
label_154a70:
    // 0x154a70: 0xac820000  sw          $v0, 0x0($a0)
    ctx->pc = 0x154a70u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
label_154a74:
    // 0x154a74: 0xa2c30000  sb          $v1, 0x0($s6)
    ctx->pc = 0x154a74u;
    WRITE8(ADD32(GPR_U32(ctx, 22), 0), (uint8_t)GPR_U32(ctx, 3));
label_154a78:
    // 0x154a78: 0x9222000e  lbu         $v0, 0xE($s1)
    ctx->pc = 0x154a78u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 14)));
label_154a7c:
    // 0x154a7c: 0xa2820000  sb          $v0, 0x0($s4)
    ctx->pc = 0x154a7cu;
    WRITE8(ADD32(GPR_U32(ctx, 20), 0), (uint8_t)GPR_U32(ctx, 2));
label_154a80:
    // 0x154a80: 0x9223000c  lbu         $v1, 0xC($s1)
    ctx->pc = 0x154a80u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 12)));
label_154a84:
    // 0x154a84: 0x31600  sll         $v0, $v1, 24
    ctx->pc = 0x154a84u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 24));
label_154a88:
    // 0x154a88: 0xa2e30000  sb          $v1, 0x0($s7)
    ctx->pc = 0x154a88u;
    WRITE8(ADD32(GPR_U32(ctx, 23), 0), (uint8_t)GPR_U32(ctx, 3));
label_154a8c:
    // 0x154a8c: 0x21603  sra         $v0, $v0, 24
    ctx->pc = 0x154a8cu;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 24));
label_154a90:
    // 0x154a90: 0xc2001a  div         $zero, $a2, $v0
    ctx->pc = 0x154a90u;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 6);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
label_154a94:
    // 0x154a94: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
label_154a98:
    if (ctx->pc == 0x154A98u) {
        ctx->pc = 0x154A98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x154A94u;
        // 0x154a98: 0x1cd  break       0, 7 (Delay Slot)
        runtime->handleBreak(rdram, ctx);
        ctx->in_delay_slot = false;
        ctx->pc = 0x154A9Cu;
        goto label_154a9c;
    }
    ctx->pc = 0x154A94u;
    {
        const bool branch_taken_0x154a94 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x154a94) {
            ctx->pc = 0x154A98u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x154A94u;
            // 0x154a98: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x154A9Cu;
            goto label_154a9c;
        }
    }
    ctx->pc = 0x154A9Cu;
label_154a9c:
    // 0x154a9c: 0x8fa20060  lw          $v0, 0x60($sp)
    ctx->pc = 0x154a9cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
label_154aa0:
    // 0x154aa0: 0x1812  mflo        $v1
    ctx->pc = 0x154aa0u;
    SET_GPR_U64(ctx, 3, ctx->lo);
label_154aa4:
    // 0x154aa4: 0xac430000  sw          $v1, 0x0($v0)
    ctx->pc = 0x154aa4u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 3));
label_154aa8:
    // 0x154aa8: 0x8fa40068  lw          $a0, 0x68($sp)
    ctx->pc = 0x154aa8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 104)));
label_154aac:
    // 0x154aac: 0xac870000  sw          $a3, 0x0($a0)
    ctx->pc = 0x154aacu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 7));
label_154ab0:
    // 0x154ab0: 0x82850000  lb          $a1, 0x0($s4)
    ctx->pc = 0x154ab0u;
    SET_GPR_S32(ctx, 5, (int8_t)READ8(ADD32(GPR_U32(ctx, 20), 0)));
label_154ab4:
    // 0x154ab4: 0x14a80004  bne         $a1, $t0, . + 4 + (0x4 << 2)
label_154ab8:
    if (ctx->pc == 0x154AB8u) {
        ctx->pc = 0x154AB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x154AB4u;
        // 0x154ab8: 0x92830000  lbu         $v1, 0x0($s4) (Delay Slot)
        SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x154ABCu;
        goto label_154abc;
    }
    ctx->pc = 0x154AB4u;
    {
        const bool branch_taken_0x154ab4 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 8));
        ctx->pc = 0x154AB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x154AB4u;
        // 0x154ab8: 0x92830000  lbu         $v1, 0x0($s4) (Delay Slot)
        SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x154ab4) {
            ctx->pc = 0x154AC8u;
            goto label_154ac8;
        }
    }
    ctx->pc = 0x154ABCu;
label_154abc:
    // 0x154abc: 0x8fa20070  lw          $v0, 0x70($sp)
    ctx->pc = 0x154abcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 112)));
label_154ac0:
    // 0x154ac0: 0x1000001b  b           . + 4 + (0x1B << 2)
label_154ac4:
    if (ctx->pc == 0x154AC4u) {
        ctx->pc = 0x154AC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x154AC0u;
        // 0x154ac4: 0xa4400000  sh          $zero, 0x0($v0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 2), 0), (uint16_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x154AC8u;
        goto label_154ac8;
    }
    ctx->pc = 0x154AC0u;
    {
        const bool branch_taken_0x154ac0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x154AC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x154AC0u;
        // 0x154ac4: 0xa4400000  sh          $zero, 0x0($v0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 2), 0), (uint16_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x154ac0) {
            ctx->pc = 0x154B30u;
            goto label_154b30;
        }
    }
    ctx->pc = 0x154AC8u;
label_154ac8:
    // 0x154ac8: 0x24020008  addiu       $v0, $zero, 0x8
    ctx->pc = 0x154ac8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
label_154acc:
    // 0x154acc: 0x14a20004  bne         $a1, $v0, . + 4 + (0x4 << 2)
label_154ad0:
    if (ctx->pc == 0x154AD0u) {
        ctx->pc = 0x154AD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x154ACCu;
        // 0x154ad0: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x154AD4u;
        goto label_154ad4;
    }
    ctx->pc = 0x154ACCu;
    {
        const bool branch_taken_0x154acc = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        ctx->pc = 0x154AD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x154ACCu;
        // 0x154ad0: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x154acc) {
            ctx->pc = 0x154AE0u;
            goto label_154ae0;
        }
    }
    ctx->pc = 0x154AD4u;
label_154ad4:
    // 0x154ad4: 0x8fa40070  lw          $a0, 0x70($sp)
    ctx->pc = 0x154ad4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 112)));
label_154ad8:
    // 0x154ad8: 0x10000015  b           . + 4 + (0x15 << 2)
label_154adc:
    if (ctx->pc == 0x154ADCu) {
        ctx->pc = 0x154ADCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x154AD8u;
        // 0x154adc: 0xa4870000  sh          $a3, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 7));
        ctx->in_delay_slot = false;
        ctx->pc = 0x154AE0u;
        goto label_154ae0;
    }
    ctx->pc = 0x154AD8u;
    {
        const bool branch_taken_0x154ad8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x154ADCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x154AD8u;
        // 0x154adc: 0xa4870000  sh          $a3, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x154ad8) {
            ctx->pc = 0x154B30u;
            goto label_154b30;
        }
    }
    ctx->pc = 0x154AE0u;
label_154ae0:
    // 0x154ae0: 0x14a20014  bne         $a1, $v0, . + 4 + (0x14 << 2)
label_154ae4:
    if (ctx->pc == 0x154AE4u) {
        ctx->pc = 0x154AE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x154AE0u;
        // 0x154ae4: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x154AE8u;
        goto label_154ae8;
    }
    ctx->pc = 0x154AE0u;
    {
        const bool branch_taken_0x154ae0 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        ctx->pc = 0x154AE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x154AE0u;
        // 0x154ae4: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x154ae0) {
            ctx->pc = 0x154B34u;
            goto label_154b34;
        }
    }
    ctx->pc = 0x154AE8u;
label_154ae8:
    // 0x154ae8: 0x82c20000  lb          $v0, 0x0($s6)
    ctx->pc = 0x154ae8u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 22), 0)));
label_154aec:
    // 0x154aec: 0x61fc2  srl         $v1, $a2, 31
    ctx->pc = 0x154aecu;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 6), 31));
label_154af0:
    // 0x154af0: 0xc31821  addu        $v1, $a2, $v1
    ctx->pc = 0x154af0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 3)));
label_154af4:
    // 0x154af4: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x154af4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
label_154af8:
    // 0x154af8: 0x31843  sra         $v1, $v1, 1
    ctx->pc = 0x154af8u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 1));
label_154afc:
    // 0x154afc: 0xa2e20000  sb          $v0, 0x0($s7)
    ctx->pc = 0x154afcu;
    WRITE8(ADD32(GPR_U32(ctx, 23), 0), (uint8_t)GPR_U32(ctx, 2));
label_154b00:
    // 0x154b00: 0x8fa20068  lw          $v0, 0x68($sp)
    ctx->pc = 0x154b00u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 104)));
label_154b04:
    // 0x154b04: 0xac450000  sw          $a1, 0x0($v0)
    ctx->pc = 0x154b04u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 5));
label_154b08:
    // 0x154b08: 0x82c20000  lb          $v0, 0x0($s6)
    ctx->pc = 0x154b08u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 22), 0)));
label_154b0c:
    // 0x154b0c: 0x62001a  div         $zero, $v1, $v0
    ctx->pc = 0x154b0cu;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 3);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
label_154b10:
    // 0x154b10: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
label_154b14:
    if (ctx->pc == 0x154B14u) {
        ctx->pc = 0x154B14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x154B10u;
        // 0x154b14: 0x1cd  break       0, 7 (Delay Slot)
        runtime->handleBreak(rdram, ctx);
        ctx->in_delay_slot = false;
        ctx->pc = 0x154B18u;
        goto label_154b18;
    }
    ctx->pc = 0x154B10u;
    {
        const bool branch_taken_0x154b10 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x154b10) {
            ctx->pc = 0x154B14u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x154B10u;
            // 0x154b14: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x154B18u;
            goto label_154b18;
        }
    }
    ctx->pc = 0x154B18u;
label_154b18:
    // 0x154b18: 0x8fa20060  lw          $v0, 0x60($sp)
    ctx->pc = 0x154b18u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
label_154b1c:
    // 0x154b1c: 0x1812  mflo        $v1
    ctx->pc = 0x154b1cu;
    SET_GPR_U64(ctx, 3, ctx->lo);
label_154b20:
    // 0x154b20: 0xac430000  sw          $v1, 0x0($v0)
    ctx->pc = 0x154b20u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 3));
label_154b24:
    // 0x154b24: 0xa2880000  sb          $t0, 0x0($s4)
    ctx->pc = 0x154b24u;
    WRITE8(ADD32(GPR_U32(ctx, 20), 0), (uint8_t)GPR_U32(ctx, 8));
label_154b28:
    // 0x154b28: 0x8fa20070  lw          $v0, 0x70($sp)
    ctx->pc = 0x154b28u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 112)));
label_154b2c:
    // 0x154b2c: 0xa4440000  sh          $a0, 0x0($v0)
    ctx->pc = 0x154b2cu;
    WRITE16(ADD32(GPR_U32(ctx, 2), 0), (uint16_t)GPR_U32(ctx, 4));
label_154b30:
    // 0x154b30: 0x92830000  lbu         $v1, 0x0($s4)
    ctx->pc = 0x154b30u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 0)));
label_154b34:
    // 0x154b34: 0x1060000c  beqz        $v1, . + 4 + (0xC << 2)
label_154b38:
    if (ctx->pc == 0x154B38u) {
        ctx->pc = 0x154B38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x154B34u;
        // 0x154b38: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x154B3Cu;
        goto label_154b3c;
    }
    ctx->pc = 0x154B34u;
    {
        const bool branch_taken_0x154b34 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x154B38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x154B34u;
        // 0x154b38: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x154b34) {
            ctx->pc = 0x154B68u;
            goto label_154b68;
        }
    }
    ctx->pc = 0x154B3Cu;
label_154b3c:
    // 0x154b3c: 0x82e30000  lb          $v1, 0x0($s7)
    ctx->pc = 0x154b3cu;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 23), 0)));
label_154b40:
    // 0x154b40: 0x1060000a  beqz        $v1, . + 4 + (0xA << 2)
label_154b44:
    if (ctx->pc == 0x154B44u) {
        ctx->pc = 0x154B44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x154B40u;
        // 0x154b44: 0xdfb00010  ld          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x154B48u;
        goto label_154b48;
    }
    ctx->pc = 0x154B40u;
    {
        const bool branch_taken_0x154b40 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x154B44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x154B40u;
        // 0x154b44: 0xdfb00010  ld          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x154b40) {
            ctx->pc = 0x154B6Cu;
            goto label_154b6c;
        }
    }
    ctx->pc = 0x154B48u;
label_154b48:
    // 0x154b48: 0x92c30000  lbu         $v1, 0x0($s6)
    ctx->pc = 0x154b48u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 22), 0)));
label_154b4c:
    // 0x154b4c: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x154b4cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
label_154b50:
    // 0x154b50: 0x2c630002  sltiu       $v1, $v1, 0x2
    ctx->pc = 0x154b50u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
label_154b54:
    // 0x154b54: 0x10600006  beqz        $v1, . + 4 + (0x6 << 2)
label_154b58:
    if (ctx->pc == 0x154B58u) {
        ctx->pc = 0x154B58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x154B54u;
        // 0x154b58: 0xdfb10018  ld          $s1, 0x18($sp) (Delay Slot)
        SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 24)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x154B5Cu;
        goto label_154b5c;
    }
    ctx->pc = 0x154B54u;
    {
        const bool branch_taken_0x154b54 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x154B58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x154B54u;
        // 0x154b58: 0xdfb10018  ld          $s1, 0x18($sp) (Delay Slot)
        SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 24)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x154b54) {
            ctx->pc = 0x154B70u;
            goto label_154b70;
        }
    }
    ctx->pc = 0x154B5Cu;
label_154b5c:
    // 0x154b5c: 0x8fa40004  lw          $a0, 0x4($sp)
    ctx->pc = 0x154b5cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_154b60:
    // 0x154b60: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x154b60u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_154b64:
    // 0x154b64: 0x3100b  movn        $v0, $zero, $v1
    ctx->pc = 0x154b64u;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 0));
label_154b68:
    // 0x154b68: 0xdfb00010  ld          $s0, 0x10($sp)
    ctx->pc = 0x154b68u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_154b6c:
    // 0x154b6c: 0xdfb10018  ld          $s1, 0x18($sp)
    ctx->pc = 0x154b6cu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 24)));
label_154b70:
    // 0x154b70: 0xdfb20020  ld          $s2, 0x20($sp)
    ctx->pc = 0x154b70u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_154b74:
    // 0x154b74: 0xdfb30028  ld          $s3, 0x28($sp)
    ctx->pc = 0x154b74u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 40)));
label_154b78:
    // 0x154b78: 0xdfb40030  ld          $s4, 0x30($sp)
    ctx->pc = 0x154b78u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 48)));
label_154b7c:
    // 0x154b7c: 0xdfb50038  ld          $s5, 0x38($sp)
    ctx->pc = 0x154b7cu;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 56)));
label_154b80:
    // 0x154b80: 0xdfb60040  ld          $s6, 0x40($sp)
    ctx->pc = 0x154b80u;
    SET_GPR_U64(ctx, 22, READ64(ADD32(GPR_U32(ctx, 29), 64)));
label_154b84:
    // 0x154b84: 0xdfb70048  ld          $s7, 0x48($sp)
    ctx->pc = 0x154b84u;
    SET_GPR_U64(ctx, 23, READ64(ADD32(GPR_U32(ctx, 29), 72)));
label_154b88:
    // 0x154b88: 0xdfbe0050  ld          $fp, 0x50($sp)
    ctx->pc = 0x154b88u;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 80)));
label_154b8c:
    // 0x154b8c: 0xdfbf0058  ld          $ra, 0x58($sp)
    ctx->pc = 0x154b8cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 88)));
label_154b90:
    // 0x154b90: 0x3e00008  jr          $ra
label_154b94:
    if (ctx->pc == 0x154B94u) {
        ctx->pc = 0x154B94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x154B90u;
        // 0x154b94: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = 0x154B98u;
        goto label_154b98;
    }
    ctx->pc = 0x154B90u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x154B94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x154B90u;
        // 0x154b94: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x154B90u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x154B98u;
label_154b98:
    // 0x154b98: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x154b98u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
label_154b9c:
    // 0x154b9c: 0xffb00030  sd          $s0, 0x30($sp)
    ctx->pc = 0x154b9cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 16));
label_154ba0:
    // 0x154ba0: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x154ba0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_154ba4:
    // 0x154ba4: 0xffb40050  sd          $s4, 0x50($sp)
    ctx->pc = 0x154ba4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 20));
label_154ba8:
    // 0x154ba8: 0x24140001  addiu       $s4, $zero, 0x1
    ctx->pc = 0x154ba8u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_154bac:
    // 0x154bac: 0xffb10038  sd          $s1, 0x38($sp)
    ctx->pc = 0x154bacu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 56), GPR_U64(ctx, 17));
label_154bb0:
    // 0x154bb0: 0x2611000e  addiu       $s1, $s0, 0xE
    ctx->pc = 0x154bb0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 14));
label_154bb4:
    // 0x154bb4: 0xffb20040  sd          $s2, 0x40($sp)
    ctx->pc = 0x154bb4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 18));
label_154bb8:
    // 0x154bb8: 0x26120010  addiu       $s2, $s0, 0x10
    ctx->pc = 0x154bb8u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
label_154bbc:
    // 0x154bbc: 0xffb30048  sd          $s3, 0x48($sp)
    ctx->pc = 0x154bbcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 72), GPR_U64(ctx, 19));
label_154bc0:
    // 0x154bc0: 0x2613000f  addiu       $s3, $s0, 0xF
    ctx->pc = 0x154bc0u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 16), 15));
label_154bc4:
    // 0x154bc4: 0xffbf0058  sd          $ra, 0x58($sp)
    ctx->pc = 0x154bc4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 88), GPR_U64(ctx, 31));
label_154bc8:
    // 0x154bc8: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x154bc8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_154bcc:
    // 0x154bcc: 0xa6140002  sh          $s4, 0x2($s0)
    ctx->pc = 0x154bccu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 2), (uint16_t)GPR_U32(ctx, 20));
label_154bd0:
    // 0x154bd0: 0x26020018  addiu       $v0, $s0, 0x18
    ctx->pc = 0x154bd0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 24));
label_154bd4:
    // 0x154bd4: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x154bd4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_154bd8:
    // 0x154bd8: 0x27a60020  addiu       $a2, $sp, 0x20
    ctx->pc = 0x154bd8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
label_154bdc:
    // 0x154bdc: 0x2603009c  addiu       $v1, $s0, 0x9C
    ctx->pc = 0x154bdcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 156));
label_154be0:
    // 0x154be0: 0x2607000c  addiu       $a3, $s0, 0xC
    ctx->pc = 0x154be0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 16), 12));
label_154be4:
    // 0x154be4: 0x2608000d  addiu       $t0, $s0, 0xD
    ctx->pc = 0x154be4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 16), 13));
label_154be8:
    // 0x154be8: 0x260482d  daddu       $t1, $s3, $zero
    ctx->pc = 0x154be8u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_154bec:
    // 0x154bec: 0x220502d  daddu       $t2, $s1, $zero
    ctx->pc = 0x154becu;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_154bf0:
    // 0x154bf0: 0x260b0014  addiu       $t3, $s0, 0x14
    ctx->pc = 0x154bf0u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 16), 20));
label_154bf4:
    // 0x154bf4: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x154bf4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
label_154bf8:
    // 0x154bf8: 0xafa30010  sw          $v1, 0x10($sp)
    ctx->pc = 0x154bf8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 3));
label_154bfc:
    // 0x154bfc: 0xc05525a  jal         func_154968
label_154c00:
    if (ctx->pc == 0x154C00u) {
        ctx->pc = 0x154C00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x154BFCu;
        // 0x154c00: 0xafb20008  sw          $s2, 0x8($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 18));
        ctx->in_delay_slot = false;
        ctx->pc = 0x154C04u;
        goto label_154c04;
    }
    ctx->pc = 0x154BFCu;
    SET_GPR_U32(ctx, 31, 0x154C04u);
    ctx->pc = 0x154C00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x154BFCu;
    // 0x154c00: 0xafb20008  sw          $s2, 0x8($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 18));
    ctx->in_delay_slot = false;
    ctx->pc = 0x154968u;
    goto label_154968;
    ctx->pc = 0x154C04u;
label_154c04:
    // 0x154c04: 0x4430004  bgezl       $v0, . + 4 + (0x4 << 2)
label_154c08:
    if (ctx->pc == 0x154C08u) {
        ctx->pc = 0x154C08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x154C04u;
        // 0x154c08: 0xae000034  sw          $zero, 0x34($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 52), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x154C0Cu;
        goto label_154c0c;
    }
    ctx->pc = 0x154C04u;
    {
        const bool branch_taken_0x154c04 = (GPR_S64(ctx, 2) >= 0);
        if (branch_taken_0x154c04) {
            ctx->pc = 0x154C08u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x154C04u;
            // 0x154c08: 0xae000034  sw          $zero, 0x34($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 52), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x154C18u;
            goto label_154c18;
        }
    }
    ctx->pc = 0x154C0Cu;
label_154c0c:
    // 0x154c0c: 0x10000019  b           . + 4 + (0x19 << 2)
label_154c10:
    if (ctx->pc == 0x154C10u) {
        ctx->pc = 0x154C10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x154C0Cu;
        // 0x154c10: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x154C14u;
        goto label_154c14;
    }
    ctx->pc = 0x154C0Cu;
    {
        const bool branch_taken_0x154c0c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x154C10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x154C0Cu;
        // 0x154c10: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x154c0c) {
            ctx->pc = 0x154C74u;
            goto label_154c74;
        }
    }
    ctx->pc = 0x154C14u;
label_154c14:
    // 0x154c14: 0x0  nop
    ctx->pc = 0x154c14u;
    // NOP
label_154c18:
    // 0x154c18: 0xae000030  sw          $zero, 0x30($s0)
    ctx->pc = 0x154c18u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 48), GPR_U32(ctx, 0));
label_154c1c:
    // 0x154c1c: 0xae00002c  sw          $zero, 0x2C($s0)
    ctx->pc = 0x154c1cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 44), GPR_U32(ctx, 0));
label_154c20:
    // 0x154c20: 0xae000028  sw          $zero, 0x28($s0)
    ctx->pc = 0x154c20u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 40), GPR_U32(ctx, 0));
label_154c24:
    // 0x154c24: 0xae000020  sw          $zero, 0x20($s0)
    ctx->pc = 0x154c24u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 0));
label_154c28:
    // 0x154c28: 0xa600001c  sh          $zero, 0x1C($s0)
    ctx->pc = 0x154c28u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 28), (uint16_t)GPR_U32(ctx, 0));
label_154c2c:
    // 0x154c2c: 0xa6000026  sh          $zero, 0x26($s0)
    ctx->pc = 0x154c2cu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 38), (uint16_t)GPR_U32(ctx, 0));
label_154c30:
    // 0x154c30: 0xa6000024  sh          $zero, 0x24($s0)
    ctx->pc = 0x154c30u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 36), (uint16_t)GPR_U32(ctx, 0));
label_154c34:
    // 0x154c34: 0x8e05003c  lw          $a1, 0x3C($s0)
    ctx->pc = 0x154c34u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 60)));
label_154c38:
    // 0x154c38: 0x82230000  lb          $v1, 0x0($s1)
    ctx->pc = 0x154c38u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
label_154c3c:
    // 0x154c3c: 0x8e060040  lw          $a2, 0x40($s0)
    ctx->pc = 0x154c3cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 64)));
label_154c40:
    // 0x154c40: 0xae030050  sw          $v1, 0x50($s0)
    ctx->pc = 0x154c40u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 80), GPR_U32(ctx, 3));
label_154c44:
    // 0x154c44: 0x8e070044  lw          $a3, 0x44($s0)
    ctx->pc = 0x154c44u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 68)));
label_154c48:
    // 0x154c48: 0x82640000  lb          $a0, 0x0($s3)
    ctx->pc = 0x154c48u;
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 19), 0)));
label_154c4c:
    // 0x154c4c: 0x87a20020  lh          $v0, 0x20($sp)
    ctx->pc = 0x154c4cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 32)));
label_154c50:
    // 0x154c50: 0xae040054  sw          $a0, 0x54($s0)
    ctx->pc = 0x154c50u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 84), GPR_U32(ctx, 4));
label_154c54:
    // 0x154c54: 0xa6140098  sh          $s4, 0x98($s0)
    ctx->pc = 0x154c54u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 152), (uint16_t)GPR_U32(ctx, 20));
label_154c58:
    // 0x154c58: 0x8e430000  lw          $v1, 0x0($s2)
    ctx->pc = 0x154c58u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_154c5c:
    // 0x154c5c: 0xae05005c  sw          $a1, 0x5C($s0)
    ctx->pc = 0x154c5cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 92), GPR_U32(ctx, 5));
label_154c60:
    // 0x154c60: 0xae060060  sw          $a2, 0x60($s0)
    ctx->pc = 0x154c60u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 96), GPR_U32(ctx, 6));
label_154c64:
    // 0x154c64: 0xae030058  sw          $v1, 0x58($s0)
    ctx->pc = 0x154c64u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 88), GPR_U32(ctx, 3));
label_154c68:
    // 0x154c68: 0xae070064  sw          $a3, 0x64($s0)
    ctx->pc = 0x154c68u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 100), GPR_U32(ctx, 7));
label_154c6c:
    // 0x154c6c: 0xae00008c  sw          $zero, 0x8C($s0)
    ctx->pc = 0x154c6cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 140), GPR_U32(ctx, 0));
label_154c70:
    // 0x154c70: 0xae000088  sw          $zero, 0x88($s0)
    ctx->pc = 0x154c70u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 136), GPR_U32(ctx, 0));
label_154c74:
    // 0x154c74: 0xdfb00030  ld          $s0, 0x30($sp)
    ctx->pc = 0x154c74u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 48)));
label_154c78:
    // 0x154c78: 0xdfb10038  ld          $s1, 0x38($sp)
    ctx->pc = 0x154c78u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 56)));
label_154c7c:
    // 0x154c7c: 0xdfb20040  ld          $s2, 0x40($sp)
    ctx->pc = 0x154c7cu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 64)));
label_154c80:
    // 0x154c80: 0xdfb30048  ld          $s3, 0x48($sp)
    ctx->pc = 0x154c80u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 72)));
label_154c84:
    // 0x154c84: 0xdfb40050  ld          $s4, 0x50($sp)
    ctx->pc = 0x154c84u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 80)));
label_154c88:
    // 0x154c88: 0xdfbf0058  ld          $ra, 0x58($sp)
    ctx->pc = 0x154c88u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 88)));
label_154c8c:
    // 0x154c8c: 0x3e00008  jr          $ra
label_154c90:
    if (ctx->pc == 0x154C90u) {
        ctx->pc = 0x154C90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x154C8Cu;
        // 0x154c90: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = 0x154C94u;
        goto label_154c94;
    }
    ctx->pc = 0x154C8Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x154C90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x154C8Cu;
        // 0x154c90: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x154C8Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x154C94u;
label_154c94:
    // 0x154c94: 0x0  nop
    ctx->pc = 0x154c94u;
    // NOP
label_154c98:
    // 0x154c98: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x154c98u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_154c9c:
    // 0x154c9c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x154c9cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_154ca0:
    // 0x154ca0: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x154ca0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_154ca4:
    // 0x154ca4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x154ca4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_154ca8:
    // 0x154ca8: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x154ca8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
label_154cac:
    // 0x154cac: 0x26110048  addiu       $s1, $s0, 0x48
    ctx->pc = 0x154cacu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 72));
label_154cb0:
    // 0x154cb0: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x154cb0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
label_154cb4:
    // 0x154cb4: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x154cb4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
label_154cb8:
    // 0x154cb8: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x154cb8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_154cbc:
    // 0x154cbc: 0x14620043  bne         $v1, $v0, . + 4 + (0x43 << 2)
label_154cc0:
    if (ctx->pc == 0x154CC0u) {
        ctx->pc = 0x154CC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x154CBCu;
        // 0x154cc0: 0x8e320000  lw          $s2, 0x0($s1) (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x154CC4u;
        goto label_154cc4;
    }
    ctx->pc = 0x154CBCu;
    {
        const bool branch_taken_0x154cbc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x154CC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x154CBCu;
        // 0x154cc0: 0x8e320000  lw          $s2, 0x0($s1) (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x154cbc) {
            ctx->pc = 0x154DCCu;
            goto label_154dcc;
        }
    }
    ctx->pc = 0x154CC4u;
label_154cc4:
    // 0x154cc4: 0xc059514  jal         func_165450
label_154cc8:
    if (ctx->pc == 0x154CC8u) {
        ctx->pc = 0x154CC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x154CC4u;
        // 0x154cc8: 0x8e040008  lw          $a0, 0x8($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x154CCCu;
        goto label_154ccc;
    }
    ctx->pc = 0x154CC4u;
    SET_GPR_U32(ctx, 31, 0x154CCCu);
    ctx->pc = 0x154CC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x154CC4u;
    // 0x154cc8: 0x8e040008  lw          $a0, 0x8($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x165450u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x165450u, 0x154CC4u, 0x154CCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x154CCCu;
label_154ccc:
    // 0x154ccc: 0x5440003f  bnel        $v0, $zero, . + 4 + (0x3F << 2)
label_154cd0:
    if (ctx->pc == 0x154CD0u) {
        ctx->pc = 0x154CD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x154CCCu;
        // 0x154cd0: 0x8e030004  lw          $v1, 0x4($s0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x154CD4u;
        goto label_154cd4;
    }
    ctx->pc = 0x154CCCu;
    {
        const bool branch_taken_0x154ccc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x154ccc) {
            ctx->pc = 0x154CD0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x154CCCu;
            // 0x154cd0: 0x8e030004  lw          $v1, 0x4($s0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x154DCCu;
            goto label_154dcc;
        }
    }
    ctx->pc = 0x154CD4u;
label_154cd4:
    // 0x154cd4: 0x8e04007c  lw          $a0, 0x7C($s0)
    ctx->pc = 0x154cd4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 124)));
label_154cd8:
    // 0x154cd8: 0x26050068  addiu       $a1, $s0, 0x68
    ctx->pc = 0x154cd8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 104));
label_154cdc:
    // 0x154cdc: 0x8e020078  lw          $v0, 0x78($s0)
    ctx->pc = 0x154cdcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 120)));
label_154ce0:
    // 0x154ce0: 0x2606006c  addiu       $a2, $s0, 0x6C
    ctx->pc = 0x154ce0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 108));
label_154ce4:
    // 0x154ce4: 0x40f809  jalr        $v0
label_154ce8:
    if (ctx->pc == 0x154CE8u) {
        ctx->pc = 0x154CE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x154CE4u;
        // 0x154ce8: 0x26070070  addiu       $a3, $s0, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 16), 112));
        ctx->in_delay_slot = false;
        ctx->pc = 0x154CECu;
        goto label_154cec;
    }
    ctx->pc = 0x154CE4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x154CECu);
        ctx->pc = 0x154CE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x154CE4u;
        // 0x154ce8: 0x26070070  addiu       $a3, $s0, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 16), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x154CE4u, 0x154CECu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x154CECu;
label_154cec:
    // 0x154cec: 0x8e240018  lw          $a0, 0x18($s1)
    ctx->pc = 0x154cecu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
label_154cf0:
    // 0x154cf0: 0x8e270020  lw          $a3, 0x20($s1)
    ctx->pc = 0x154cf0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 32)));
label_154cf4:
    // 0x154cf4: 0x24060002  addiu       $a2, $zero, 0x2
    ctx->pc = 0x154cf4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_154cf8:
    // 0x154cf8: 0x8e230024  lw          $v1, 0x24($s1)
    ctx->pc = 0x154cf8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 36)));
label_154cfc:
    // 0x154cfc: 0x874823  subu        $t1, $a0, $a3
    ctx->pc = 0x154cfcu;
    SET_GPR_S32(ctx, 9, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 7)));
label_154d00:
    // 0x154d00: 0x8204000e  lb          $a0, 0xE($s0)
    ctx->pc = 0x154d00u;
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 14)));
label_154d04:
    // 0x154d04: 0x69102a  slt         $v0, $v1, $t1
    ctx->pc = 0x154d04u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 9)) ? 1 : 0);
label_154d08:
    // 0x154d08: 0x8e250004  lw          $a1, 0x4($s1)
    ctx->pc = 0x154d08u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_154d0c:
    // 0x154d0c: 0x62480b  movn        $t1, $v1, $v0
    ctx->pc = 0x154d0cu;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 9, GPR_VEC(ctx, 3));
label_154d10:
    // 0x154d10: 0x71840  sll         $v1, $a3, 1
    ctx->pc = 0x154d10u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 7), 1));
label_154d14:
    // 0x154d14: 0x8e2b0014  lw          $t3, 0x14($s1)
    ctx->pc = 0x154d14u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
label_154d18:
    // 0x154d18: 0xa9102a  slt         $v0, $a1, $t1
    ctx->pc = 0x154d18u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 9)) ? 1 : 0);
label_154d1c:
    // 0x154d1c: 0xa2480b  movn        $t1, $a1, $v0
    ctx->pc = 0x154d1cu;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 9, GPR_VEC(ctx, 5));
label_154d20:
    // 0x154d20: 0x1635021  addu        $t2, $t3, $v1
    ctx->pc = 0x154d20u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 11), GPR_U32(ctx, 3)));
label_154d24:
    // 0x154d24: 0x14860016  bne         $a0, $a2, . + 4 + (0x16 << 2)
label_154d28:
    if (ctx->pc == 0x154D28u) {
        ctx->pc = 0x154D28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x154D24u;
        // 0x154d28: 0x9203000e  lbu         $v1, 0xE($s0) (Delay Slot)
        SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 14)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x154D2Cu;
        goto label_154d2c;
    }
    ctx->pc = 0x154D24u;
    {
        const bool branch_taken_0x154d24 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 6));
        ctx->pc = 0x154D28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x154D24u;
        // 0x154d28: 0x9203000e  lbu         $v1, 0xE($s0) (Delay Slot)
        SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 14)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x154d24) {
            ctx->pc = 0x154D80u;
            goto label_154d80;
        }
    }
    ctx->pc = 0x154D2Cu;
label_154d2c:
    // 0x154d2c: 0x8e22001c  lw          $v0, 0x1C($s1)
    ctx->pc = 0x154d2cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 28)));
label_154d30:
    // 0x154d30: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x154d30u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_154d34:
    // 0x154d34: 0x471021  addu        $v0, $v0, $a3
    ctx->pc = 0x154d34u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 7)));
label_154d38:
    // 0x154d38: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x154d38u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
label_154d3c:
    // 0x154d3c: 0x1920001b  blez        $t1, . + 4 + (0x1B << 2)
label_154d40:
    if (ctx->pc == 0x154D40u) {
        ctx->pc = 0x154D40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x154D3Cu;
        // 0x154d40: 0x1625821  addu        $t3, $t3, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x154D44u;
        goto label_154d44;
    }
    ctx->pc = 0x154D3Cu;
    {
        const bool branch_taken_0x154d3c = (GPR_S64(ctx, 9) <= 0);
        ctx->pc = 0x154D40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x154D3Cu;
        // 0x154d40: 0x1625821  addu        $t3, $t3, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x154d3c) {
            ctx->pc = 0x154DACu;
            goto label_154dac;
        }
    }
    ctx->pc = 0x154D44u;
label_154d44:
    // 0x154d44: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x154d44u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_154d48:
    // 0x154d48: 0x81840  sll         $v1, $t0, 1
    ctx->pc = 0x154d48u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 8), 1));
label_154d4c:
    // 0x154d4c: 0x25080001  addiu       $t0, $t0, 0x1
    ctx->pc = 0x154d4cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 1));
label_154d50:
    // 0x154d50: 0x94e50000  lhu         $a1, 0x0($a3)
    ctx->pc = 0x154d50u;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 7), 0)));
label_154d54:
    // 0x154d54: 0x6a2021  addu        $a0, $v1, $t2
    ctx->pc = 0x154d54u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 10)));
label_154d58:
    // 0x154d58: 0x109302a  slt         $a2, $t0, $t1
    ctx->pc = 0x154d58u;
    SET_GPR_U64(ctx, 6, ((int64_t)GPR_S64(ctx, 8) < (int64_t)GPR_S64(ctx, 9)) ? 1 : 0);
label_154d5c:
    // 0x154d5c: 0x6b1821  addu        $v1, $v1, $t3
    ctx->pc = 0x154d5cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 11)));
label_154d60:
    // 0x154d60: 0xa4850000  sh          $a1, 0x0($a0)
    ctx->pc = 0x154d60u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 5));
label_154d64:
    // 0x154d64: 0x94e20002  lhu         $v0, 0x2($a3)
    ctx->pc = 0x154d64u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 7), 2)));
label_154d68:
    // 0x154d68: 0x24e70004  addiu       $a3, $a3, 0x4
    ctx->pc = 0x154d68u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4));
label_154d6c:
    // 0x154d6c: 0x14c0fff6  bnez        $a2, . + 4 + (-0xA << 2)
label_154d70:
    if (ctx->pc == 0x154D70u) {
        ctx->pc = 0x154D70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x154D6Cu;
        // 0x154d70: 0xa4620000  sh          $v0, 0x0($v1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x154D74u;
        goto label_154d74;
    }
    ctx->pc = 0x154D6Cu;
    {
        const bool branch_taken_0x154d6c = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        ctx->pc = 0x154D70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x154D6Cu;
        // 0x154d70: 0xa4620000  sh          $v0, 0x0($v1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x154d6c) {
            ctx->pc = 0x154D48u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_154d48;
        }
    }
    ctx->pc = 0x154D74u;
label_154d74:
    // 0x154d74: 0x1000000d  b           . + 4 + (0xD << 2)
label_154d78:
    if (ctx->pc == 0x154D78u) {
        ctx->pc = 0x154D78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x154D74u;
        // 0x154d78: 0x9203000e  lbu         $v1, 0xE($s0) (Delay Slot)
        SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 14)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x154D7Cu;
        goto label_154d7c;
    }
    ctx->pc = 0x154D74u;
    {
        const bool branch_taken_0x154d74 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x154D78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x154D74u;
        // 0x154d78: 0x9203000e  lbu         $v1, 0xE($s0) (Delay Slot)
        SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 14)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x154d74) {
            ctx->pc = 0x154DACu;
            goto label_154dac;
        }
    }
    ctx->pc = 0x154D7Cu;
label_154d7c:
    // 0x154d7c: 0x0  nop
    ctx->pc = 0x154d7cu;
    // NOP
label_154d80:
    // 0x154d80: 0x1920000a  blez        $t1, . + 4 + (0xA << 2)
label_154d84:
    if (ctx->pc == 0x154D84u) {
        ctx->pc = 0x154D84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x154D80u;
        // 0x154d84: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x154D88u;
        goto label_154d88;
    }
    ctx->pc = 0x154D80u;
    {
        const bool branch_taken_0x154d80 = (GPR_S64(ctx, 9) <= 0);
        ctx->pc = 0x154D84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x154D80u;
        // 0x154d84: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x154d80) {
            ctx->pc = 0x154DACu;
            goto label_154dac;
        }
    }
    ctx->pc = 0x154D88u;
label_154d88:
    // 0x154d88: 0x81040  sll         $v0, $t0, 1
    ctx->pc = 0x154d88u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 8), 1));
label_154d8c:
    // 0x154d8c: 0x25080001  addiu       $t0, $t0, 0x1
    ctx->pc = 0x154d8cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 1));
label_154d90:
    // 0x154d90: 0x521821  addu        $v1, $v0, $s2
    ctx->pc = 0x154d90u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
label_154d94:
    // 0x154d94: 0x4a1021  addu        $v0, $v0, $t2
    ctx->pc = 0x154d94u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 10)));
label_154d98:
    // 0x154d98: 0x94640000  lhu         $a0, 0x0($v1)
    ctx->pc = 0x154d98u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
label_154d9c:
    // 0x154d9c: 0x109282a  slt         $a1, $t0, $t1
    ctx->pc = 0x154d9cu;
    SET_GPR_U64(ctx, 5, ((int64_t)GPR_S64(ctx, 8) < (int64_t)GPR_S64(ctx, 9)) ? 1 : 0);
label_154da0:
    // 0x154da0: 0x14a0fff9  bnez        $a1, . + 4 + (-0x7 << 2)
label_154da4:
    if (ctx->pc == 0x154DA4u) {
        ctx->pc = 0x154DA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x154DA0u;
        // 0x154da4: 0xa4440000  sh          $a0, 0x0($v0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 2), 0), (uint16_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x154DA8u;
        goto label_154da8;
    }
    ctx->pc = 0x154DA0u;
    {
        const bool branch_taken_0x154da0 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x154DA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x154DA0u;
        // 0x154da4: 0xa4440000  sh          $a0, 0x0($v0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 2), 0), (uint16_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x154da0) {
            ctx->pc = 0x154D88u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_154d88;
        }
    }
    ctx->pc = 0x154DA8u;
label_154da8:
    // 0x154da8: 0x9203000e  lbu         $v1, 0xE($s0)
    ctx->pc = 0x154da8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 14)));
label_154dac:
    // 0x154dac: 0x31600  sll         $v0, $v1, 24
    ctx->pc = 0x154dacu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 24));
label_154db0:
    // 0x154db0: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x154db0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_154db4:
    // 0x154db4: 0x21603  sra         $v0, $v0, 24
    ctx->pc = 0x154db4u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 24));
label_154db8:
    // 0x154db8: 0xae030004  sw          $v1, 0x4($s0)
    ctx->pc = 0x154db8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
label_154dbc:
    // 0x154dbc: 0x1221018  mult        $v0, $t1, $v0
    ctx->pc = 0x154dbcu;
    { int64_t result = (int64_t)GPR_S32(ctx, 9) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
label_154dc0:
    // 0x154dc0: 0xae090090  sw          $t1, 0x90($s0)
    ctx->pc = 0x154dc0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 144), GPR_U32(ctx, 9));
label_154dc4:
    // 0x154dc4: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x154dc4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
label_154dc8:
    // 0x154dc8: 0xae020094  sw          $v0, 0x94($s0)
    ctx->pc = 0x154dc8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 148), GPR_U32(ctx, 2));
label_154dcc:
    // 0x154dcc: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x154dccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_154dd0:
    // 0x154dd0: 0x54620009  bnel        $v1, $v0, . + 4 + (0x9 << 2)
label_154dd4:
    if (ctx->pc == 0x154DD4u) {
        ctx->pc = 0x154DD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x154DD0u;
        // 0x154dd4: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x154DD8u;
        goto label_154dd8;
    }
    ctx->pc = 0x154DD0u;
    {
        const bool branch_taken_0x154dd0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x154dd0) {
            ctx->pc = 0x154DD4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x154DD0u;
            // 0x154dd4: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
            SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x154DF8u;
            goto label_154df8;
        }
    }
    ctx->pc = 0x154DD8u;
label_154dd8:
    // 0x154dd8: 0x8e030080  lw          $v1, 0x80($s0)
    ctx->pc = 0x154dd8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 128)));
label_154ddc:
    // 0x154ddc: 0x8e040084  lw          $a0, 0x84($s0)
    ctx->pc = 0x154ddcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 132)));
label_154de0:
    // 0x154de0: 0x8e050094  lw          $a1, 0x94($s0)
    ctx->pc = 0x154de0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 148)));
label_154de4:
    // 0x154de4: 0x60f809  jalr        $v1
label_154de8:
    if (ctx->pc == 0x154DE8u) {
        ctx->pc = 0x154DE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x154DE4u;
        // 0x154de8: 0x8e060090  lw          $a2, 0x90($s0) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 144)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x154DECu;
        goto label_154dec;
    }
    ctx->pc = 0x154DE4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x154DECu);
        ctx->pc = 0x154DE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x154DE4u;
        // 0x154de8: 0x8e060090  lw          $a2, 0x90($s0) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 144)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x154DE4u, 0x154DECu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x154DECu;
label_154dec:
    // 0x154dec: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x154decu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_154df0:
    // 0x154df0: 0xae020004  sw          $v0, 0x4($s0)
    ctx->pc = 0x154df0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
label_154df4:
    // 0x154df4: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x154df4u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_154df8:
    // 0x154df8: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x154df8u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_154dfc:
    // 0x154dfc: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x154dfcu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_154e00:
    // 0x154e00: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x154e00u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
label_154e04:
    // 0x154e04: 0x3e00008  jr          $ra
label_154e08:
    if (ctx->pc == 0x154E08u) {
        ctx->pc = 0x154E08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x154E04u;
        // 0x154e08: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x154E0Cu;
        goto label_154e0c;
    }
    ctx->pc = 0x154E04u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x154E08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x154E04u;
        // 0x154e08: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x154E04u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x154E0Cu;
label_154e0c:
    // 0x154e0c: 0x0  nop
    ctx->pc = 0x154e0cu;
    // NOP
label_154e10:
    // 0x154e10: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x154e10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_154e14:
    // 0x154e14: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x154e14u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_154e18:
    // 0x154e18: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x154e18u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_154e1c:
    // 0x154e1c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x154e1cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_154e20:
    // 0x154e20: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x154e20u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
label_154e24:
    // 0x154e24: 0x26110048  addiu       $s1, $s0, 0x48
    ctx->pc = 0x154e24u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 72));
label_154e28:
    // 0x154e28: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x154e28u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
label_154e2c:
    // 0x154e2c: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x154e2cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
label_154e30:
    // 0x154e30: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x154e30u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_154e34:
    // 0x154e34: 0x1462004b  bne         $v1, $v0, . + 4 + (0x4B << 2)
label_154e38:
    if (ctx->pc == 0x154E38u) {
        ctx->pc = 0x154E38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x154E34u;
        // 0x154e38: 0x8e320000  lw          $s2, 0x0($s1) (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x154E3Cu;
        goto label_154e3c;
    }
    ctx->pc = 0x154E34u;
    {
        const bool branch_taken_0x154e34 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x154E38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x154E34u;
        // 0x154e38: 0x8e320000  lw          $s2, 0x0($s1) (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x154e34) {
            ctx->pc = 0x154F64u;
            goto label_154f64;
        }
    }
    ctx->pc = 0x154E3Cu;
label_154e3c:
    // 0x154e3c: 0xc059514  jal         func_165450
label_154e40:
    if (ctx->pc == 0x154E40u) {
        ctx->pc = 0x154E40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x154E3Cu;
        // 0x154e40: 0x8e040008  lw          $a0, 0x8($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x154E44u;
        goto label_154e44;
    }
    ctx->pc = 0x154E3Cu;
    SET_GPR_U32(ctx, 31, 0x154E44u);
    ctx->pc = 0x154E40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x154E3Cu;
    // 0x154e40: 0x8e040008  lw          $a0, 0x8($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x165450u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x165450u, 0x154E3Cu, 0x154E44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x154E44u;
label_154e44:
    // 0x154e44: 0x54400047  bnel        $v0, $zero, . + 4 + (0x47 << 2)
label_154e48:
    if (ctx->pc == 0x154E48u) {
        ctx->pc = 0x154E48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x154E44u;
        // 0x154e48: 0x8e030004  lw          $v1, 0x4($s0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x154E4Cu;
        goto label_154e4c;
    }
    ctx->pc = 0x154E44u;
    {
        const bool branch_taken_0x154e44 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x154e44) {
            ctx->pc = 0x154E48u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x154E44u;
            // 0x154e48: 0x8e030004  lw          $v1, 0x4($s0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x154F64u;
            goto label_154f64;
        }
    }
    ctx->pc = 0x154E4Cu;
label_154e4c:
    // 0x154e4c: 0x8e04007c  lw          $a0, 0x7C($s0)
    ctx->pc = 0x154e4cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 124)));
label_154e50:
    // 0x154e50: 0x26050068  addiu       $a1, $s0, 0x68
    ctx->pc = 0x154e50u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 104));
label_154e54:
    // 0x154e54: 0x8e020078  lw          $v0, 0x78($s0)
    ctx->pc = 0x154e54u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 120)));
label_154e58:
    // 0x154e58: 0x2606006c  addiu       $a2, $s0, 0x6C
    ctx->pc = 0x154e58u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 108));
label_154e5c:
    // 0x154e5c: 0x40f809  jalr        $v0
label_154e60:
    if (ctx->pc == 0x154E60u) {
        ctx->pc = 0x154E60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x154E5Cu;
        // 0x154e60: 0x26070070  addiu       $a3, $s0, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 16), 112));
        ctx->in_delay_slot = false;
        ctx->pc = 0x154E64u;
        goto label_154e64;
    }
    ctx->pc = 0x154E5Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x154E64u);
        ctx->pc = 0x154E60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x154E5Cu;
        // 0x154e60: 0x26070070  addiu       $a3, $s0, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 16), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x154E5Cu, 0x154E64u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x154E64u;
label_154e64:
    // 0x154e64: 0x8e240018  lw          $a0, 0x18($s1)
    ctx->pc = 0x154e64u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
label_154e68:
    // 0x154e68: 0x8e270020  lw          $a3, 0x20($s1)
    ctx->pc = 0x154e68u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 32)));
label_154e6c:
    // 0x154e6c: 0x24060002  addiu       $a2, $zero, 0x2
    ctx->pc = 0x154e6cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_154e70:
    // 0x154e70: 0x8e230024  lw          $v1, 0x24($s1)
    ctx->pc = 0x154e70u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 36)));
label_154e74:
    // 0x154e74: 0x874823  subu        $t1, $a0, $a3
    ctx->pc = 0x154e74u;
    SET_GPR_S32(ctx, 9, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 7)));
label_154e78:
    // 0x154e78: 0x8204000e  lb          $a0, 0xE($s0)
    ctx->pc = 0x154e78u;
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 14)));
label_154e7c:
    // 0x154e7c: 0x69102a  slt         $v0, $v1, $t1
    ctx->pc = 0x154e7cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 9)) ? 1 : 0);
label_154e80:
    // 0x154e80: 0x8e250004  lw          $a1, 0x4($s1)
    ctx->pc = 0x154e80u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_154e84:
    // 0x154e84: 0x62480b  movn        $t1, $v1, $v0
    ctx->pc = 0x154e84u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 9, GPR_VEC(ctx, 3));
label_154e88:
    // 0x154e88: 0x71840  sll         $v1, $a3, 1
    ctx->pc = 0x154e88u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 7), 1));
label_154e8c:
    // 0x154e8c: 0x8e2a0014  lw          $t2, 0x14($s1)
    ctx->pc = 0x154e8cu;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
label_154e90:
    // 0x154e90: 0xa9102a  slt         $v0, $a1, $t1
    ctx->pc = 0x154e90u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 9)) ? 1 : 0);
label_154e94:
    // 0x154e94: 0xa2480b  movn        $t1, $a1, $v0
    ctx->pc = 0x154e94u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 9, GPR_VEC(ctx, 5));
label_154e98:
    // 0x154e98: 0x1435821  addu        $t3, $t2, $v1
    ctx->pc = 0x154e98u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 3)));
label_154e9c:
    // 0x154e9c: 0x1486001c  bne         $a0, $a2, . + 4 + (0x1C << 2)
label_154ea0:
    if (ctx->pc == 0x154EA0u) {
        ctx->pc = 0x154EA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x154E9Cu;
        // 0x154ea0: 0x9203000e  lbu         $v1, 0xE($s0) (Delay Slot)
        SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 14)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x154EA4u;
        goto label_154ea4;
    }
    ctx->pc = 0x154E9Cu;
    {
        const bool branch_taken_0x154e9c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 6));
        ctx->pc = 0x154EA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x154E9Cu;
        // 0x154ea0: 0x9203000e  lbu         $v1, 0xE($s0) (Delay Slot)
        SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 14)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x154e9c) {
            ctx->pc = 0x154F10u;
            goto label_154f10;
        }
    }
    ctx->pc = 0x154EA4u;
label_154ea4:
    // 0x154ea4: 0x8e22001c  lw          $v0, 0x1C($s1)
    ctx->pc = 0x154ea4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 28)));
label_154ea8:
    // 0x154ea8: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x154ea8u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_154eac:
    // 0x154eac: 0x471021  addu        $v0, $v0, $a3
    ctx->pc = 0x154eacu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 7)));
label_154eb0:
    // 0x154eb0: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x154eb0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
label_154eb4:
    // 0x154eb4: 0x19200024  blez        $t1, . + 4 + (0x24 << 2)
label_154eb8:
    if (ctx->pc == 0x154EB8u) {
        ctx->pc = 0x154EB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x154EB4u;
        // 0x154eb8: 0x1426021  addu        $t4, $t2, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x154EBCu;
        goto label_154ebc;
    }
    ctx->pc = 0x154EB4u;
    {
        const bool branch_taken_0x154eb4 = (GPR_S64(ctx, 9) <= 0);
        ctx->pc = 0x154EB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x154EB4u;
        // 0x154eb8: 0x1426021  addu        $t4, $t2, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x154eb4) {
            ctx->pc = 0x154F48u;
            goto label_154f48;
        }
    }
    ctx->pc = 0x154EBCu;
label_154ebc:
    // 0x154ebc: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x154ebcu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_154ec0:
    // 0x154ec0: 0x340aff80  ori         $t2, $zero, 0xFF80
    ctx->pc = 0x154ec0u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65408);
label_154ec4:
    // 0x154ec4: 0x0  nop
    ctx->pc = 0x154ec4u;
    // NOP
label_154ec8:
    // 0x154ec8: 0x90e30000  lbu         $v1, 0x0($a3)
    ctx->pc = 0x154ec8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 0)));
label_154ecc:
    // 0x154ecc: 0x82040  sll         $a0, $t0, 1
    ctx->pc = 0x154eccu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 8), 1));
label_154ed0:
    // 0x154ed0: 0x8b2821  addu        $a1, $a0, $t3
    ctx->pc = 0x154ed0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 11)));
label_154ed4:
    // 0x154ed4: 0x8c2021  addu        $a0, $a0, $t4
    ctx->pc = 0x154ed4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 12)));
label_154ed8:
    // 0x154ed8: 0x6a1821  addu        $v1, $v1, $t2
    ctx->pc = 0x154ed8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 10)));
label_154edc:
    // 0x154edc: 0x25080001  addiu       $t0, $t0, 0x1
    ctx->pc = 0x154edcu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 1));
label_154ee0:
    // 0x154ee0: 0x31a00  sll         $v1, $v1, 8
    ctx->pc = 0x154ee0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
label_154ee4:
    // 0x154ee4: 0x109302a  slt         $a2, $t0, $t1
    ctx->pc = 0x154ee4u;
    SET_GPR_U64(ctx, 6, ((int64_t)GPR_S64(ctx, 8) < (int64_t)GPR_S64(ctx, 9)) ? 1 : 0);
label_154ee8:
    // 0x154ee8: 0xa4a30000  sh          $v1, 0x0($a1)
    ctx->pc = 0x154ee8u;
    WRITE16(ADD32(GPR_U32(ctx, 5), 0), (uint16_t)GPR_U32(ctx, 3));
label_154eec:
    // 0x154eec: 0x90e20001  lbu         $v0, 0x1($a3)
    ctx->pc = 0x154eecu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 1)));
label_154ef0:
    // 0x154ef0: 0x24e70002  addiu       $a3, $a3, 0x2
    ctx->pc = 0x154ef0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 2));
label_154ef4:
    // 0x154ef4: 0x4a1021  addu        $v0, $v0, $t2
    ctx->pc = 0x154ef4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 10)));
label_154ef8:
    // 0x154ef8: 0x21200  sll         $v0, $v0, 8
    ctx->pc = 0x154ef8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
label_154efc:
    // 0x154efc: 0x14c0fff2  bnez        $a2, . + 4 + (-0xE << 2)
label_154f00:
    if (ctx->pc == 0x154F00u) {
        ctx->pc = 0x154F00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x154EFCu;
        // 0x154f00: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x154F04u;
        goto label_154f04;
    }
    ctx->pc = 0x154EFCu;
    {
        const bool branch_taken_0x154efc = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        ctx->pc = 0x154F00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x154EFCu;
        // 0x154f00: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x154efc) {
            ctx->pc = 0x154EC8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_154ec8;
        }
    }
    ctx->pc = 0x154F04u;
label_154f04:
    // 0x154f04: 0x10000010  b           . + 4 + (0x10 << 2)
label_154f08:
    if (ctx->pc == 0x154F08u) {
        ctx->pc = 0x154F08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x154F04u;
        // 0x154f08: 0x9203000e  lbu         $v1, 0xE($s0) (Delay Slot)
        SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 14)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x154F0Cu;
        goto label_154f0c;
    }
    ctx->pc = 0x154F04u;
    {
        const bool branch_taken_0x154f04 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x154F08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x154F04u;
        // 0x154f08: 0x9203000e  lbu         $v1, 0xE($s0) (Delay Slot)
        SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 14)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x154f04) {
            ctx->pc = 0x154F48u;
            goto label_154f48;
        }
    }
    ctx->pc = 0x154F0Cu;
label_154f0c:
    // 0x154f0c: 0x0  nop
    ctx->pc = 0x154f0cu;
    // NOP
label_154f10:
    // 0x154f10: 0x1920000d  blez        $t1, . + 4 + (0xD << 2)
label_154f14:
    if (ctx->pc == 0x154F14u) {
        ctx->pc = 0x154F14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x154F10u;
        // 0x154f14: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x154F18u;
        goto label_154f18;
    }
    ctx->pc = 0x154F10u;
    {
        const bool branch_taken_0x154f10 = (GPR_S64(ctx, 9) <= 0);
        ctx->pc = 0x154F14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x154F10u;
        // 0x154f14: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x154f10) {
            ctx->pc = 0x154F48u;
            goto label_154f48;
        }
    }
    ctx->pc = 0x154F18u;
label_154f18:
    // 0x154f18: 0x160282d  daddu       $a1, $t3, $zero
    ctx->pc = 0x154f18u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 11) + (uint64_t)GPR_U64(ctx, 0));
label_154f1c:
    // 0x154f1c: 0x3406ff80  ori         $a2, $zero, 0xFF80
    ctx->pc = 0x154f1cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65408);
label_154f20:
    // 0x154f20: 0x2481021  addu        $v0, $s2, $t0
    ctx->pc = 0x154f20u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 8)));
label_154f24:
    // 0x154f24: 0x25080001  addiu       $t0, $t0, 0x1
    ctx->pc = 0x154f24u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 1));
label_154f28:
    // 0x154f28: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x154f28u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
label_154f2c:
    // 0x154f2c: 0x109202a  slt         $a0, $t0, $t1
    ctx->pc = 0x154f2cu;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 8) < (int64_t)GPR_S64(ctx, 9)) ? 1 : 0);
label_154f30:
    // 0x154f30: 0x661821  addu        $v1, $v1, $a2
    ctx->pc = 0x154f30u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
label_154f34:
    // 0x154f34: 0x31a00  sll         $v1, $v1, 8
    ctx->pc = 0x154f34u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
label_154f38:
    // 0x154f38: 0xa4a30000  sh          $v1, 0x0($a1)
    ctx->pc = 0x154f38u;
    WRITE16(ADD32(GPR_U32(ctx, 5), 0), (uint16_t)GPR_U32(ctx, 3));
label_154f3c:
    // 0x154f3c: 0x1480fff8  bnez        $a0, . + 4 + (-0x8 << 2)
label_154f40:
    if (ctx->pc == 0x154F40u) {
        ctx->pc = 0x154F40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x154F3Cu;
        // 0x154f40: 0x24a50002  addiu       $a1, $a1, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x154F44u;
        goto label_154f44;
    }
    ctx->pc = 0x154F3Cu;
    {
        const bool branch_taken_0x154f3c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x154F40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x154F3Cu;
        // 0x154f40: 0x24a50002  addiu       $a1, $a1, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x154f3c) {
            ctx->pc = 0x154F20u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_154f20;
        }
    }
    ctx->pc = 0x154F44u;
label_154f44:
    // 0x154f44: 0x9203000e  lbu         $v1, 0xE($s0)
    ctx->pc = 0x154f44u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 14)));
label_154f48:
    // 0x154f48: 0x31600  sll         $v0, $v1, 24
    ctx->pc = 0x154f48u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 24));
label_154f4c:
    // 0x154f4c: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x154f4cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_154f50:
    // 0x154f50: 0x21603  sra         $v0, $v0, 24
    ctx->pc = 0x154f50u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 24));
label_154f54:
    // 0x154f54: 0xae030004  sw          $v1, 0x4($s0)
    ctx->pc = 0x154f54u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
label_154f58:
    // 0x154f58: 0x1221018  mult        $v0, $t1, $v0
    ctx->pc = 0x154f58u;
    { int64_t result = (int64_t)GPR_S32(ctx, 9) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
label_154f5c:
    // 0x154f5c: 0xae090090  sw          $t1, 0x90($s0)
    ctx->pc = 0x154f5cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 144), GPR_U32(ctx, 9));
label_154f60:
    // 0x154f60: 0xae020094  sw          $v0, 0x94($s0)
    ctx->pc = 0x154f60u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 148), GPR_U32(ctx, 2));
label_154f64:
    // 0x154f64: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x154f64u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_154f68:
    // 0x154f68: 0x54620009  bnel        $v1, $v0, . + 4 + (0x9 << 2)
label_154f6c:
    if (ctx->pc == 0x154F6Cu) {
        ctx->pc = 0x154F6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x154F68u;
        // 0x154f6c: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x154F70u;
        goto label_154f70;
    }
    ctx->pc = 0x154F68u;
    {
        const bool branch_taken_0x154f68 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x154f68) {
            ctx->pc = 0x154F6Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x154F68u;
            // 0x154f6c: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
            SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x154F90u;
            goto label_154f90;
        }
    }
    ctx->pc = 0x154F70u;
label_154f70:
    // 0x154f70: 0x8e030080  lw          $v1, 0x80($s0)
    ctx->pc = 0x154f70u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 128)));
label_154f74:
    // 0x154f74: 0x8e040084  lw          $a0, 0x84($s0)
    ctx->pc = 0x154f74u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 132)));
label_154f78:
    // 0x154f78: 0x8e050094  lw          $a1, 0x94($s0)
    ctx->pc = 0x154f78u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 148)));
label_154f7c:
    // 0x154f7c: 0x60f809  jalr        $v1
label_154f80:
    if (ctx->pc == 0x154F80u) {
        ctx->pc = 0x154F80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x154F7Cu;
        // 0x154f80: 0x8e060090  lw          $a2, 0x90($s0) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 144)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x154F84u;
        goto label_154f84;
    }
    ctx->pc = 0x154F7Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x154F84u);
        ctx->pc = 0x154F80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x154F7Cu;
        // 0x154f80: 0x8e060090  lw          $a2, 0x90($s0) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 144)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x154F7Cu, 0x154F84u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x154F84u;
label_154f84:
    // 0x154f84: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x154f84u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_154f88:
    // 0x154f88: 0xae020004  sw          $v0, 0x4($s0)
    ctx->pc = 0x154f88u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
label_154f8c:
    // 0x154f8c: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x154f8cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_154f90:
    // 0x154f90: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x154f90u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_154f94:
    // 0x154f94: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x154f94u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_154f98:
    // 0x154f98: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x154f98u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
label_154f9c:
    // 0x154f9c: 0x3e00008  jr          $ra
label_154fa0:
    if (ctx->pc == 0x154FA0u) {
        ctx->pc = 0x154FA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x154F9Cu;
        // 0x154fa0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x154FA4u;
        goto label_154fa4;
    }
    ctx->pc = 0x154F9Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x154FA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x154F9Cu;
        // 0x154fa0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x154F9Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x154FA4u;
label_154fa4:
    // 0x154fa4: 0x0  nop
    ctx->pc = 0x154fa4u;
    // NOP
label_154fa8:
    // 0x154fa8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x154fa8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_154fac:
    // 0x154fac: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x154facu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_154fb0:
    // 0x154fb0: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x154fb0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_154fb4:
    // 0x154fb4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x154fb4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_154fb8:
    // 0x154fb8: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x154fb8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
label_154fbc:
    // 0x154fbc: 0x26110048  addiu       $s1, $s0, 0x48
    ctx->pc = 0x154fbcu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 72));
label_154fc0:
    // 0x154fc0: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x154fc0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
label_154fc4:
    // 0x154fc4: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x154fc4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
label_154fc8:
    // 0x154fc8: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x154fc8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_154fcc:
    // 0x154fcc: 0x1462004d  bne         $v1, $v0, . + 4 + (0x4D << 2)
label_154fd0:
    if (ctx->pc == 0x154FD0u) {
        ctx->pc = 0x154FD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x154FCCu;
        // 0x154fd0: 0x8e320000  lw          $s2, 0x0($s1) (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x154FD4u;
        goto label_154fd4;
    }
    ctx->pc = 0x154FCCu;
    {
        const bool branch_taken_0x154fcc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x154FD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x154FCCu;
        // 0x154fd0: 0x8e320000  lw          $s2, 0x0($s1) (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x154fcc) {
            ctx->pc = 0x155104u;
            goto label_155104;
        }
    }
    ctx->pc = 0x154FD4u;
label_154fd4:
    // 0x154fd4: 0xc059514  jal         func_165450
label_154fd8:
    if (ctx->pc == 0x154FD8u) {
        ctx->pc = 0x154FD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x154FD4u;
        // 0x154fd8: 0x8e040008  lw          $a0, 0x8($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x154FDCu;
        goto label_154fdc;
    }
    ctx->pc = 0x154FD4u;
    SET_GPR_U32(ctx, 31, 0x154FDCu);
    ctx->pc = 0x154FD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x154FD4u;
    // 0x154fd8: 0x8e040008  lw          $a0, 0x8($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x165450u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x165450u, 0x154FD4u, 0x154FDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x154FDCu;
label_154fdc:
    // 0x154fdc: 0x54400049  bnel        $v0, $zero, . + 4 + (0x49 << 2)
label_154fe0:
    if (ctx->pc == 0x154FE0u) {
        ctx->pc = 0x154FE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x154FDCu;
        // 0x154fe0: 0x8e030004  lw          $v1, 0x4($s0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x154FE4u;
        goto label_154fe4;
    }
    ctx->pc = 0x154FDCu;
    {
        const bool branch_taken_0x154fdc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x154fdc) {
            ctx->pc = 0x154FE0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x154FDCu;
            // 0x154fe0: 0x8e030004  lw          $v1, 0x4($s0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x155104u;
            goto label_155104;
        }
    }
    ctx->pc = 0x154FE4u;
label_154fe4:
    // 0x154fe4: 0x8e04007c  lw          $a0, 0x7C($s0)
    ctx->pc = 0x154fe4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 124)));
label_154fe8:
    // 0x154fe8: 0x26050068  addiu       $a1, $s0, 0x68
    ctx->pc = 0x154fe8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 104));
label_154fec:
    // 0x154fec: 0x8e020078  lw          $v0, 0x78($s0)
    ctx->pc = 0x154fecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 120)));
label_154ff0:
    // 0x154ff0: 0x2606006c  addiu       $a2, $s0, 0x6C
    ctx->pc = 0x154ff0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 108));
label_154ff4:
    // 0x154ff4: 0x40f809  jalr        $v0
label_154ff8:
    if (ctx->pc == 0x154FF8u) {
        ctx->pc = 0x154FF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x154FF4u;
        // 0x154ff8: 0x26070070  addiu       $a3, $s0, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 16), 112));
        ctx->in_delay_slot = false;
        ctx->pc = 0x154FFCu;
        goto label_154ffc;
    }
    ctx->pc = 0x154FF4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x154FFCu);
        ctx->pc = 0x154FF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x154FF4u;
        // 0x154ff8: 0x26070070  addiu       $a3, $s0, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 16), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x154FF4u, 0x154FFCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x154FFCu;
label_154ffc:
    // 0x154ffc: 0x8e240018  lw          $a0, 0x18($s1)
    ctx->pc = 0x154ffcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
label_155000:
    // 0x155000: 0x8e270020  lw          $a3, 0x20($s1)
    ctx->pc = 0x155000u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 32)));
label_155004:
    // 0x155004: 0x24060002  addiu       $a2, $zero, 0x2
    ctx->pc = 0x155004u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_155008:
    // 0x155008: 0x8e230024  lw          $v1, 0x24($s1)
    ctx->pc = 0x155008u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 36)));
label_15500c:
    // 0x15500c: 0x874823  subu        $t1, $a0, $a3
    ctx->pc = 0x15500cu;
    SET_GPR_S32(ctx, 9, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 7)));
label_155010:
    // 0x155010: 0x8204000e  lb          $a0, 0xE($s0)
    ctx->pc = 0x155010u;
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 14)));
label_155014:
    // 0x155014: 0x69102a  slt         $v0, $v1, $t1
    ctx->pc = 0x155014u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 9)) ? 1 : 0);
label_155018:
    // 0x155018: 0x8e250004  lw          $a1, 0x4($s1)
    ctx->pc = 0x155018u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_15501c:
    // 0x15501c: 0x62480b  movn        $t1, $v1, $v0
    ctx->pc = 0x15501cu;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 9, GPR_VEC(ctx, 3));
label_155020:
    // 0x155020: 0x71840  sll         $v1, $a3, 1
    ctx->pc = 0x155020u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 7), 1));
label_155024:
    // 0x155024: 0x8e2b0014  lw          $t3, 0x14($s1)
    ctx->pc = 0x155024u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
label_155028:
    // 0x155028: 0xa9102a  slt         $v0, $a1, $t1
    ctx->pc = 0x155028u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 9)) ? 1 : 0);
label_15502c:
    // 0x15502c: 0xa2480b  movn        $t1, $a1, $v0
    ctx->pc = 0x15502cu;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 9, GPR_VEC(ctx, 5));
label_155030:
    // 0x155030: 0x1635021  addu        $t2, $t3, $v1
    ctx->pc = 0x155030u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 11), GPR_U32(ctx, 3)));
label_155034:
    // 0x155034: 0x1486001c  bne         $a0, $a2, . + 4 + (0x1C << 2)
label_155038:
    if (ctx->pc == 0x155038u) {
        ctx->pc = 0x155038u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x155034u;
        // 0x155038: 0x9203000e  lbu         $v1, 0xE($s0) (Delay Slot)
        SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 14)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x15503Cu;
        goto label_15503c;
    }
    ctx->pc = 0x155034u;
    {
        const bool branch_taken_0x155034 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 6));
        ctx->pc = 0x155038u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x155034u;
        // 0x155038: 0x9203000e  lbu         $v1, 0xE($s0) (Delay Slot)
        SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 14)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x155034) {
            ctx->pc = 0x1550A8u;
            goto label_1550a8;
        }
    }
    ctx->pc = 0x15503Cu;
label_15503c:
    // 0x15503c: 0x8e22001c  lw          $v0, 0x1C($s1)
    ctx->pc = 0x15503cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 28)));
label_155040:
    // 0x155040: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x155040u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_155044:
    // 0x155044: 0x471021  addu        $v0, $v0, $a3
    ctx->pc = 0x155044u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 7)));
label_155048:
    // 0x155048: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x155048u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
label_15504c:
    // 0x15504c: 0x19200025  blez        $t1, . + 4 + (0x25 << 2)
label_155050:
    if (ctx->pc == 0x155050u) {
        ctx->pc = 0x155050u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15504Cu;
        // 0x155050: 0x1625821  addu        $t3, $t3, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x155054u;
        goto label_155054;
    }
    ctx->pc = 0x15504Cu;
    {
        const bool branch_taken_0x15504c = (GPR_S64(ctx, 9) <= 0);
        ctx->pc = 0x155050u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15504Cu;
        // 0x155050: 0x1625821  addu        $t3, $t3, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15504c) {
            ctx->pc = 0x1550E4u;
            goto label_1550e4;
        }
    }
    ctx->pc = 0x155054u;
label_155054:
    // 0x155054: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x155054u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_155058:
    // 0x155058: 0x90e20002  lbu         $v0, 0x2($a3)
    ctx->pc = 0x155058u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 2)));
label_15505c:
    // 0x15505c: 0x82040  sll         $a0, $t0, 1
    ctx->pc = 0x15505cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 8), 1));
label_155060:
    // 0x155060: 0x90e30000  lbu         $v1, 0x0($a3)
    ctx->pc = 0x155060u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 0)));
label_155064:
    // 0x155064: 0x8a2821  addu        $a1, $a0, $t2
    ctx->pc = 0x155064u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 10)));
label_155068:
    // 0x155068: 0x21200  sll         $v0, $v0, 8
    ctx->pc = 0x155068u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
label_15506c:
    // 0x15506c: 0x25080001  addiu       $t0, $t0, 0x1
    ctx->pc = 0x15506cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 1));
label_155070:
    // 0x155070: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x155070u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
label_155074:
    // 0x155074: 0x8b2021  addu        $a0, $a0, $t3
    ctx->pc = 0x155074u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 11)));
label_155078:
    // 0x155078: 0xa4a30000  sh          $v1, 0x0($a1)
    ctx->pc = 0x155078u;
    WRITE16(ADD32(GPR_U32(ctx, 5), 0), (uint16_t)GPR_U32(ctx, 3));
label_15507c:
    // 0x15507c: 0x109302a  slt         $a2, $t0, $t1
    ctx->pc = 0x15507cu;
    SET_GPR_U64(ctx, 6, ((int64_t)GPR_S64(ctx, 8) < (int64_t)GPR_S64(ctx, 9)) ? 1 : 0);
label_155080:
    // 0x155080: 0x90e20003  lbu         $v0, 0x3($a3)
    ctx->pc = 0x155080u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 3)));
label_155084:
    // 0x155084: 0x90e30001  lbu         $v1, 0x1($a3)
    ctx->pc = 0x155084u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 1)));
label_155088:
    // 0x155088: 0x24e70004  addiu       $a3, $a3, 0x4
    ctx->pc = 0x155088u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4));
label_15508c:
    // 0x15508c: 0x21200  sll         $v0, $v0, 8
    ctx->pc = 0x15508cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
label_155090:
    // 0x155090: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x155090u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
label_155094:
    // 0x155094: 0x14c0fff0  bnez        $a2, . + 4 + (-0x10 << 2)
label_155098:
    if (ctx->pc == 0x155098u) {
        ctx->pc = 0x155098u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x155094u;
        // 0x155098: 0xa4830000  sh          $v1, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x15509Cu;
        goto label_15509c;
    }
    ctx->pc = 0x155094u;
    {
        const bool branch_taken_0x155094 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        ctx->pc = 0x155098u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x155094u;
        // 0x155098: 0xa4830000  sh          $v1, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x155094) {
            ctx->pc = 0x155058u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_155058;
        }
    }
    ctx->pc = 0x15509Cu;
label_15509c:
    // 0x15509c: 0x10000011  b           . + 4 + (0x11 << 2)
label_1550a0:
    if (ctx->pc == 0x1550A0u) {
        ctx->pc = 0x1550A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15509Cu;
        // 0x1550a0: 0x9203000e  lbu         $v1, 0xE($s0) (Delay Slot)
        SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 14)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1550A4u;
        goto label_1550a4;
    }
    ctx->pc = 0x15509Cu;
    {
        const bool branch_taken_0x15509c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1550A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15509Cu;
        // 0x1550a0: 0x9203000e  lbu         $v1, 0xE($s0) (Delay Slot)
        SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 14)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15509c) {
            ctx->pc = 0x1550E4u;
            goto label_1550e4;
        }
    }
    ctx->pc = 0x1550A4u;
label_1550a4:
    // 0x1550a4: 0x0  nop
    ctx->pc = 0x1550a4u;
    // NOP
label_1550a8:
    // 0x1550a8: 0x1920000e  blez        $t1, . + 4 + (0xE << 2)
label_1550ac:
    if (ctx->pc == 0x1550ACu) {
        ctx->pc = 0x1550ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1550A8u;
        // 0x1550ac: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1550B0u;
        goto label_1550b0;
    }
    ctx->pc = 0x1550A8u;
    {
        const bool branch_taken_0x1550a8 = (GPR_S64(ctx, 9) <= 0);
        ctx->pc = 0x1550ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1550A8u;
        // 0x1550ac: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1550a8) {
            ctx->pc = 0x1550E4u;
            goto label_1550e4;
        }
    }
    ctx->pc = 0x1550B0u;
label_1550b0:
    // 0x1550b0: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x1550b0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_1550b4:
    // 0x1550b4: 0x140302d  daddu       $a2, $t2, $zero
    ctx->pc = 0x1550b4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
label_1550b8:
    // 0x1550b8: 0x90a20001  lbu         $v0, 0x1($a1)
    ctx->pc = 0x1550b8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 1)));
label_1550bc:
    // 0x1550bc: 0x25080001  addiu       $t0, $t0, 0x1
    ctx->pc = 0x1550bcu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 1));
label_1550c0:
    // 0x1550c0: 0x90a30000  lbu         $v1, 0x0($a1)
    ctx->pc = 0x1550c0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
label_1550c4:
    // 0x1550c4: 0x24a50002  addiu       $a1, $a1, 0x2
    ctx->pc = 0x1550c4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 2));
label_1550c8:
    // 0x1550c8: 0x21200  sll         $v0, $v0, 8
    ctx->pc = 0x1550c8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
label_1550cc:
    // 0x1550cc: 0x109202a  slt         $a0, $t0, $t1
    ctx->pc = 0x1550ccu;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 8) < (int64_t)GPR_S64(ctx, 9)) ? 1 : 0);
label_1550d0:
    // 0x1550d0: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x1550d0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
label_1550d4:
    // 0x1550d4: 0xa4c30000  sh          $v1, 0x0($a2)
    ctx->pc = 0x1550d4u;
    WRITE16(ADD32(GPR_U32(ctx, 6), 0), (uint16_t)GPR_U32(ctx, 3));
label_1550d8:
    // 0x1550d8: 0x1480fff7  bnez        $a0, . + 4 + (-0x9 << 2)
label_1550dc:
    if (ctx->pc == 0x1550DCu) {
        ctx->pc = 0x1550DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1550D8u;
        // 0x1550dc: 0x24c60002  addiu       $a2, $a2, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1550E0u;
        goto label_1550e0;
    }
    ctx->pc = 0x1550D8u;
    {
        const bool branch_taken_0x1550d8 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x1550DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1550D8u;
        // 0x1550dc: 0x24c60002  addiu       $a2, $a2, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1550d8) {
            ctx->pc = 0x1550B8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1550b8;
        }
    }
    ctx->pc = 0x1550E0u;
label_1550e0:
    // 0x1550e0: 0x9203000e  lbu         $v1, 0xE($s0)
    ctx->pc = 0x1550e0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 14)));
label_1550e4:
    // 0x1550e4: 0x31600  sll         $v0, $v1, 24
    ctx->pc = 0x1550e4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 24));
label_1550e8:
    // 0x1550e8: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x1550e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_1550ec:
    // 0x1550ec: 0x21603  sra         $v0, $v0, 24
    ctx->pc = 0x1550ecu;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 24));
label_1550f0:
    // 0x1550f0: 0xae030004  sw          $v1, 0x4($s0)
    ctx->pc = 0x1550f0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
label_1550f4:
    // 0x1550f4: 0x1221018  mult        $v0, $t1, $v0
    ctx->pc = 0x1550f4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 9) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
label_1550f8:
    // 0x1550f8: 0xae090090  sw          $t1, 0x90($s0)
    ctx->pc = 0x1550f8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 144), GPR_U32(ctx, 9));
label_1550fc:
    // 0x1550fc: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x1550fcu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
label_155100:
    // 0x155100: 0xae020094  sw          $v0, 0x94($s0)
    ctx->pc = 0x155100u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 148), GPR_U32(ctx, 2));
label_155104:
    // 0x155104: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x155104u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_155108:
    // 0x155108: 0x54620009  bnel        $v1, $v0, . + 4 + (0x9 << 2)
label_15510c:
    if (ctx->pc == 0x15510Cu) {
        ctx->pc = 0x15510Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x155108u;
        // 0x15510c: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x155110u;
        goto label_155110;
    }
    ctx->pc = 0x155108u;
    {
        const bool branch_taken_0x155108 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x155108) {
            ctx->pc = 0x15510Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x155108u;
            // 0x15510c: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
            SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x155130u;
            goto label_155130;
        }
    }
    ctx->pc = 0x155110u;
label_155110:
    // 0x155110: 0x8e030080  lw          $v1, 0x80($s0)
    ctx->pc = 0x155110u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 128)));
label_155114:
    // 0x155114: 0x8e040084  lw          $a0, 0x84($s0)
    ctx->pc = 0x155114u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 132)));
label_155118:
    // 0x155118: 0x8e050094  lw          $a1, 0x94($s0)
    ctx->pc = 0x155118u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 148)));
label_15511c:
    // 0x15511c: 0x60f809  jalr        $v1
label_155120:
    if (ctx->pc == 0x155120u) {
        ctx->pc = 0x155120u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15511Cu;
        // 0x155120: 0x8e060090  lw          $a2, 0x90($s0) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 144)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x155124u;
        goto label_155124;
    }
    ctx->pc = 0x15511Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x155124u);
        ctx->pc = 0x155120u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15511Cu;
        // 0x155120: 0x8e060090  lw          $a2, 0x90($s0) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 144)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x15511Cu, 0x155124u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x155124u;
label_155124:
    // 0x155124: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x155124u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_155128:
    // 0x155128: 0xae020004  sw          $v0, 0x4($s0)
    ctx->pc = 0x155128u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
label_15512c:
    // 0x15512c: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x15512cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_155130:
    // 0x155130: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x155130u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_155134:
    // 0x155134: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x155134u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_155138:
    // 0x155138: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x155138u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
label_15513c:
    // 0x15513c: 0x3e00008  jr          $ra
label_155140:
    if (ctx->pc == 0x155140u) {
        ctx->pc = 0x155140u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15513Cu;
        // 0x155140: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x155144u;
        goto label_155144;
    }
    ctx->pc = 0x15513Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x155140u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15513Cu;
        // 0x155140: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x15513Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x155144u;
label_155144:
    // 0x155144: 0x0  nop
    ctx->pc = 0x155144u;
    // NOP
    ctx->pc = 0x155148u;
}
