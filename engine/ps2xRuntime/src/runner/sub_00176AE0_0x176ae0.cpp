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

// Function: sub_00176AE0
// Address: 0x176ae0 - 0x1771a0
void sub_00176AE0_0x176ae0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00176AE0_0x176ae0");
#endif

    switch (ctx->pc) {
        case 0x176ae0u: goto label_176ae0;
        case 0x176ae4u: goto label_176ae4;
        case 0x176ae8u: goto label_176ae8;
        case 0x176aecu: goto label_176aec;
        case 0x176af0u: goto label_176af0;
        case 0x176af4u: goto label_176af4;
        case 0x176af8u: goto label_176af8;
        case 0x176afcu: goto label_176afc;
        case 0x176b00u: goto label_176b00;
        case 0x176b04u: goto label_176b04;
        case 0x176b08u: goto label_176b08;
        case 0x176b0cu: goto label_176b0c;
        case 0x176b10u: goto label_176b10;
        case 0x176b14u: goto label_176b14;
        case 0x176b18u: goto label_176b18;
        case 0x176b1cu: goto label_176b1c;
        case 0x176b20u: goto label_176b20;
        case 0x176b24u: goto label_176b24;
        case 0x176b28u: goto label_176b28;
        case 0x176b2cu: goto label_176b2c;
        case 0x176b30u: goto label_176b30;
        case 0x176b34u: goto label_176b34;
        case 0x176b38u: goto label_176b38;
        case 0x176b3cu: goto label_176b3c;
        case 0x176b40u: goto label_176b40;
        case 0x176b44u: goto label_176b44;
        case 0x176b48u: goto label_176b48;
        case 0x176b4cu: goto label_176b4c;
        case 0x176b50u: goto label_176b50;
        case 0x176b54u: goto label_176b54;
        case 0x176b58u: goto label_176b58;
        case 0x176b5cu: goto label_176b5c;
        case 0x176b60u: goto label_176b60;
        case 0x176b64u: goto label_176b64;
        case 0x176b68u: goto label_176b68;
        case 0x176b6cu: goto label_176b6c;
        case 0x176b70u: goto label_176b70;
        case 0x176b74u: goto label_176b74;
        case 0x176b78u: goto label_176b78;
        case 0x176b7cu: goto label_176b7c;
        case 0x176b80u: goto label_176b80;
        case 0x176b84u: goto label_176b84;
        case 0x176b88u: goto label_176b88;
        case 0x176b8cu: goto label_176b8c;
        case 0x176b90u: goto label_176b90;
        case 0x176b94u: goto label_176b94;
        case 0x176b98u: goto label_176b98;
        case 0x176b9cu: goto label_176b9c;
        case 0x176ba0u: goto label_176ba0;
        case 0x176ba4u: goto label_176ba4;
        case 0x176ba8u: goto label_176ba8;
        case 0x176bacu: goto label_176bac;
        case 0x176bb0u: goto label_176bb0;
        case 0x176bb4u: goto label_176bb4;
        case 0x176bb8u: goto label_176bb8;
        case 0x176bbcu: goto label_176bbc;
        case 0x176bc0u: goto label_176bc0;
        case 0x176bc4u: goto label_176bc4;
        case 0x176bc8u: goto label_176bc8;
        case 0x176bccu: goto label_176bcc;
        case 0x176bd0u: goto label_176bd0;
        case 0x176bd4u: goto label_176bd4;
        case 0x176bd8u: goto label_176bd8;
        case 0x176bdcu: goto label_176bdc;
        case 0x176be0u: goto label_176be0;
        case 0x176be4u: goto label_176be4;
        case 0x176be8u: goto label_176be8;
        case 0x176becu: goto label_176bec;
        case 0x176bf0u: goto label_176bf0;
        case 0x176bf4u: goto label_176bf4;
        case 0x176bf8u: goto label_176bf8;
        case 0x176bfcu: goto label_176bfc;
        case 0x176c00u: goto label_176c00;
        case 0x176c04u: goto label_176c04;
        case 0x176c08u: goto label_176c08;
        case 0x176c0cu: goto label_176c0c;
        case 0x176c10u: goto label_176c10;
        case 0x176c14u: goto label_176c14;
        case 0x176c18u: goto label_176c18;
        case 0x176c1cu: goto label_176c1c;
        case 0x176c20u: goto label_176c20;
        case 0x176c24u: goto label_176c24;
        case 0x176c28u: goto label_176c28;
        case 0x176c2cu: goto label_176c2c;
        case 0x176c30u: goto label_176c30;
        case 0x176c34u: goto label_176c34;
        case 0x176c38u: goto label_176c38;
        case 0x176c3cu: goto label_176c3c;
        case 0x176c40u: goto label_176c40;
        case 0x176c44u: goto label_176c44;
        case 0x176c48u: goto label_176c48;
        case 0x176c4cu: goto label_176c4c;
        case 0x176c50u: goto label_176c50;
        case 0x176c54u: goto label_176c54;
        case 0x176c58u: goto label_176c58;
        case 0x176c5cu: goto label_176c5c;
        case 0x176c60u: goto label_176c60;
        case 0x176c64u: goto label_176c64;
        case 0x176c68u: goto label_176c68;
        case 0x176c6cu: goto label_176c6c;
        case 0x176c70u: goto label_176c70;
        case 0x176c74u: goto label_176c74;
        case 0x176c78u: goto label_176c78;
        case 0x176c7cu: goto label_176c7c;
        case 0x176c80u: goto label_176c80;
        case 0x176c84u: goto label_176c84;
        case 0x176c88u: goto label_176c88;
        case 0x176c8cu: goto label_176c8c;
        case 0x176c90u: goto label_176c90;
        case 0x176c94u: goto label_176c94;
        case 0x176c98u: goto label_176c98;
        case 0x176c9cu: goto label_176c9c;
        case 0x176ca0u: goto label_176ca0;
        case 0x176ca4u: goto label_176ca4;
        case 0x176ca8u: goto label_176ca8;
        case 0x176cacu: goto label_176cac;
        case 0x176cb0u: goto label_176cb0;
        case 0x176cb4u: goto label_176cb4;
        case 0x176cb8u: goto label_176cb8;
        case 0x176cbcu: goto label_176cbc;
        case 0x176cc0u: goto label_176cc0;
        case 0x176cc4u: goto label_176cc4;
        case 0x176cc8u: goto label_176cc8;
        case 0x176cccu: goto label_176ccc;
        case 0x176cd0u: goto label_176cd0;
        case 0x176cd4u: goto label_176cd4;
        case 0x176cd8u: goto label_176cd8;
        case 0x176cdcu: goto label_176cdc;
        case 0x176ce0u: goto label_176ce0;
        case 0x176ce4u: goto label_176ce4;
        case 0x176ce8u: goto label_176ce8;
        case 0x176cecu: goto label_176cec;
        case 0x176cf0u: goto label_176cf0;
        case 0x176cf4u: goto label_176cf4;
        case 0x176cf8u: goto label_176cf8;
        case 0x176cfcu: goto label_176cfc;
        case 0x176d00u: goto label_176d00;
        case 0x176d04u: goto label_176d04;
        case 0x176d08u: goto label_176d08;
        case 0x176d0cu: goto label_176d0c;
        case 0x176d10u: goto label_176d10;
        case 0x176d14u: goto label_176d14;
        case 0x176d18u: goto label_176d18;
        case 0x176d1cu: goto label_176d1c;
        case 0x176d20u: goto label_176d20;
        case 0x176d24u: goto label_176d24;
        case 0x176d28u: goto label_176d28;
        case 0x176d2cu: goto label_176d2c;
        case 0x176d30u: goto label_176d30;
        case 0x176d34u: goto label_176d34;
        case 0x176d38u: goto label_176d38;
        case 0x176d3cu: goto label_176d3c;
        case 0x176d40u: goto label_176d40;
        case 0x176d44u: goto label_176d44;
        case 0x176d48u: goto label_176d48;
        case 0x176d4cu: goto label_176d4c;
        case 0x176d50u: goto label_176d50;
        case 0x176d54u: goto label_176d54;
        case 0x176d58u: goto label_176d58;
        case 0x176d5cu: goto label_176d5c;
        case 0x176d60u: goto label_176d60;
        case 0x176d64u: goto label_176d64;
        case 0x176d68u: goto label_176d68;
        case 0x176d6cu: goto label_176d6c;
        case 0x176d70u: goto label_176d70;
        case 0x176d74u: goto label_176d74;
        case 0x176d78u: goto label_176d78;
        case 0x176d7cu: goto label_176d7c;
        case 0x176d80u: goto label_176d80;
        case 0x176d84u: goto label_176d84;
        case 0x176d88u: goto label_176d88;
        case 0x176d8cu: goto label_176d8c;
        case 0x176d90u: goto label_176d90;
        case 0x176d94u: goto label_176d94;
        case 0x176d98u: goto label_176d98;
        case 0x176d9cu: goto label_176d9c;
        case 0x176da0u: goto label_176da0;
        case 0x176da4u: goto label_176da4;
        case 0x176da8u: goto label_176da8;
        case 0x176dacu: goto label_176dac;
        case 0x176db0u: goto label_176db0;
        case 0x176db4u: goto label_176db4;
        case 0x176db8u: goto label_176db8;
        case 0x176dbcu: goto label_176dbc;
        case 0x176dc0u: goto label_176dc0;
        case 0x176dc4u: goto label_176dc4;
        case 0x176dc8u: goto label_176dc8;
        case 0x176dccu: goto label_176dcc;
        case 0x176dd0u: goto label_176dd0;
        case 0x176dd4u: goto label_176dd4;
        case 0x176dd8u: goto label_176dd8;
        case 0x176ddcu: goto label_176ddc;
        case 0x176de0u: goto label_176de0;
        case 0x176de4u: goto label_176de4;
        case 0x176de8u: goto label_176de8;
        case 0x176decu: goto label_176dec;
        case 0x176df0u: goto label_176df0;
        case 0x176df4u: goto label_176df4;
        case 0x176df8u: goto label_176df8;
        case 0x176dfcu: goto label_176dfc;
        case 0x176e00u: goto label_176e00;
        case 0x176e04u: goto label_176e04;
        case 0x176e08u: goto label_176e08;
        case 0x176e0cu: goto label_176e0c;
        case 0x176e10u: goto label_176e10;
        case 0x176e14u: goto label_176e14;
        case 0x176e18u: goto label_176e18;
        case 0x176e1cu: goto label_176e1c;
        case 0x176e20u: goto label_176e20;
        case 0x176e24u: goto label_176e24;
        case 0x176e28u: goto label_176e28;
        case 0x176e2cu: goto label_176e2c;
        case 0x176e30u: goto label_176e30;
        case 0x176e34u: goto label_176e34;
        case 0x176e38u: goto label_176e38;
        case 0x176e3cu: goto label_176e3c;
        case 0x176e40u: goto label_176e40;
        case 0x176e44u: goto label_176e44;
        case 0x176e48u: goto label_176e48;
        case 0x176e4cu: goto label_176e4c;
        case 0x176e50u: goto label_176e50;
        case 0x176e54u: goto label_176e54;
        case 0x176e58u: goto label_176e58;
        case 0x176e5cu: goto label_176e5c;
        case 0x176e60u: goto label_176e60;
        case 0x176e64u: goto label_176e64;
        case 0x176e68u: goto label_176e68;
        case 0x176e6cu: goto label_176e6c;
        case 0x176e70u: goto label_176e70;
        case 0x176e74u: goto label_176e74;
        case 0x176e78u: goto label_176e78;
        case 0x176e7cu: goto label_176e7c;
        case 0x176e80u: goto label_176e80;
        case 0x176e84u: goto label_176e84;
        case 0x176e88u: goto label_176e88;
        case 0x176e8cu: goto label_176e8c;
        case 0x176e90u: goto label_176e90;
        case 0x176e94u: goto label_176e94;
        case 0x176e98u: goto label_176e98;
        case 0x176e9cu: goto label_176e9c;
        case 0x176ea0u: goto label_176ea0;
        case 0x176ea4u: goto label_176ea4;
        case 0x176ea8u: goto label_176ea8;
        case 0x176eacu: goto label_176eac;
        case 0x176eb0u: goto label_176eb0;
        case 0x176eb4u: goto label_176eb4;
        case 0x176eb8u: goto label_176eb8;
        case 0x176ebcu: goto label_176ebc;
        case 0x176ec0u: goto label_176ec0;
        case 0x176ec4u: goto label_176ec4;
        case 0x176ec8u: goto label_176ec8;
        case 0x176eccu: goto label_176ecc;
        case 0x176ed0u: goto label_176ed0;
        case 0x176ed4u: goto label_176ed4;
        case 0x176ed8u: goto label_176ed8;
        case 0x176edcu: goto label_176edc;
        case 0x176ee0u: goto label_176ee0;
        case 0x176ee4u: goto label_176ee4;
        case 0x176ee8u: goto label_176ee8;
        case 0x176eecu: goto label_176eec;
        case 0x176ef0u: goto label_176ef0;
        case 0x176ef4u: goto label_176ef4;
        case 0x176ef8u: goto label_176ef8;
        case 0x176efcu: goto label_176efc;
        case 0x176f00u: goto label_176f00;
        case 0x176f04u: goto label_176f04;
        case 0x176f08u: goto label_176f08;
        case 0x176f0cu: goto label_176f0c;
        case 0x176f10u: goto label_176f10;
        case 0x176f14u: goto label_176f14;
        case 0x176f18u: goto label_176f18;
        case 0x176f1cu: goto label_176f1c;
        case 0x176f20u: goto label_176f20;
        case 0x176f24u: goto label_176f24;
        case 0x176f28u: goto label_176f28;
        case 0x176f2cu: goto label_176f2c;
        case 0x176f30u: goto label_176f30;
        case 0x176f34u: goto label_176f34;
        case 0x176f38u: goto label_176f38;
        case 0x176f3cu: goto label_176f3c;
        case 0x176f40u: goto label_176f40;
        case 0x176f44u: goto label_176f44;
        case 0x176f48u: goto label_176f48;
        case 0x176f4cu: goto label_176f4c;
        case 0x176f50u: goto label_176f50;
        case 0x176f54u: goto label_176f54;
        case 0x176f58u: goto label_176f58;
        case 0x176f5cu: goto label_176f5c;
        case 0x176f60u: goto label_176f60;
        case 0x176f64u: goto label_176f64;
        case 0x176f68u: goto label_176f68;
        case 0x176f6cu: goto label_176f6c;
        case 0x176f70u: goto label_176f70;
        case 0x176f74u: goto label_176f74;
        case 0x176f78u: goto label_176f78;
        case 0x176f7cu: goto label_176f7c;
        case 0x176f80u: goto label_176f80;
        case 0x176f84u: goto label_176f84;
        case 0x176f88u: goto label_176f88;
        case 0x176f8cu: goto label_176f8c;
        case 0x176f90u: goto label_176f90;
        case 0x176f94u: goto label_176f94;
        case 0x176f98u: goto label_176f98;
        case 0x176f9cu: goto label_176f9c;
        case 0x176fa0u: goto label_176fa0;
        case 0x176fa4u: goto label_176fa4;
        case 0x176fa8u: goto label_176fa8;
        case 0x176facu: goto label_176fac;
        case 0x176fb0u: goto label_176fb0;
        case 0x176fb4u: goto label_176fb4;
        case 0x176fb8u: goto label_176fb8;
        case 0x176fbcu: goto label_176fbc;
        case 0x176fc0u: goto label_176fc0;
        case 0x176fc4u: goto label_176fc4;
        case 0x176fc8u: goto label_176fc8;
        case 0x176fccu: goto label_176fcc;
        case 0x176fd0u: goto label_176fd0;
        case 0x176fd4u: goto label_176fd4;
        case 0x176fd8u: goto label_176fd8;
        case 0x176fdcu: goto label_176fdc;
        case 0x176fe0u: goto label_176fe0;
        case 0x176fe4u: goto label_176fe4;
        case 0x176fe8u: goto label_176fe8;
        case 0x176fecu: goto label_176fec;
        case 0x176ff0u: goto label_176ff0;
        case 0x176ff4u: goto label_176ff4;
        case 0x176ff8u: goto label_176ff8;
        case 0x176ffcu: goto label_176ffc;
        case 0x177000u: goto label_177000;
        case 0x177004u: goto label_177004;
        case 0x177008u: goto label_177008;
        case 0x17700cu: goto label_17700c;
        case 0x177010u: goto label_177010;
        case 0x177014u: goto label_177014;
        case 0x177018u: goto label_177018;
        case 0x17701cu: goto label_17701c;
        case 0x177020u: goto label_177020;
        case 0x177024u: goto label_177024;
        case 0x177028u: goto label_177028;
        case 0x17702cu: goto label_17702c;
        case 0x177030u: goto label_177030;
        case 0x177034u: goto label_177034;
        case 0x177038u: goto label_177038;
        case 0x17703cu: goto label_17703c;
        case 0x177040u: goto label_177040;
        case 0x177044u: goto label_177044;
        case 0x177048u: goto label_177048;
        case 0x17704cu: goto label_17704c;
        case 0x177050u: goto label_177050;
        case 0x177054u: goto label_177054;
        case 0x177058u: goto label_177058;
        case 0x17705cu: goto label_17705c;
        case 0x177060u: goto label_177060;
        case 0x177064u: goto label_177064;
        case 0x177068u: goto label_177068;
        case 0x17706cu: goto label_17706c;
        case 0x177070u: goto label_177070;
        case 0x177074u: goto label_177074;
        case 0x177078u: goto label_177078;
        case 0x17707cu: goto label_17707c;
        case 0x177080u: goto label_177080;
        case 0x177084u: goto label_177084;
        case 0x177088u: goto label_177088;
        case 0x17708cu: goto label_17708c;
        case 0x177090u: goto label_177090;
        case 0x177094u: goto label_177094;
        case 0x177098u: goto label_177098;
        case 0x17709cu: goto label_17709c;
        case 0x1770a0u: goto label_1770a0;
        case 0x1770a4u: goto label_1770a4;
        case 0x1770a8u: goto label_1770a8;
        case 0x1770acu: goto label_1770ac;
        case 0x1770b0u: goto label_1770b0;
        case 0x1770b4u: goto label_1770b4;
        case 0x1770b8u: goto label_1770b8;
        case 0x1770bcu: goto label_1770bc;
        case 0x1770c0u: goto label_1770c0;
        case 0x1770c4u: goto label_1770c4;
        case 0x1770c8u: goto label_1770c8;
        case 0x1770ccu: goto label_1770cc;
        case 0x1770d0u: goto label_1770d0;
        case 0x1770d4u: goto label_1770d4;
        case 0x1770d8u: goto label_1770d8;
        case 0x1770dcu: goto label_1770dc;
        case 0x1770e0u: goto label_1770e0;
        case 0x1770e4u: goto label_1770e4;
        case 0x1770e8u: goto label_1770e8;
        case 0x1770ecu: goto label_1770ec;
        case 0x1770f0u: goto label_1770f0;
        case 0x1770f4u: goto label_1770f4;
        case 0x1770f8u: goto label_1770f8;
        case 0x1770fcu: goto label_1770fc;
        case 0x177100u: goto label_177100;
        case 0x177104u: goto label_177104;
        case 0x177108u: goto label_177108;
        case 0x17710cu: goto label_17710c;
        case 0x177110u: goto label_177110;
        case 0x177114u: goto label_177114;
        case 0x177118u: goto label_177118;
        case 0x17711cu: goto label_17711c;
        case 0x177120u: goto label_177120;
        case 0x177124u: goto label_177124;
        case 0x177128u: goto label_177128;
        case 0x17712cu: goto label_17712c;
        case 0x177130u: goto label_177130;
        case 0x177134u: goto label_177134;
        case 0x177138u: goto label_177138;
        case 0x17713cu: goto label_17713c;
        case 0x177140u: goto label_177140;
        case 0x177144u: goto label_177144;
        case 0x177148u: goto label_177148;
        case 0x17714cu: goto label_17714c;
        case 0x177150u: goto label_177150;
        case 0x177154u: goto label_177154;
        case 0x177158u: goto label_177158;
        case 0x17715cu: goto label_17715c;
        case 0x177160u: goto label_177160;
        case 0x177164u: goto label_177164;
        case 0x177168u: goto label_177168;
        case 0x17716cu: goto label_17716c;
        case 0x177170u: goto label_177170;
        case 0x177174u: goto label_177174;
        case 0x177178u: goto label_177178;
        case 0x17717cu: goto label_17717c;
        case 0x177180u: goto label_177180;
        case 0x177184u: goto label_177184;
        case 0x177188u: goto label_177188;
        case 0x17718cu: goto label_17718c;
        case 0x177190u: goto label_177190;
        case 0x177194u: goto label_177194;
        case 0x177198u: goto label_177198;
        case 0x17719cu: goto label_17719c;
        default: break;
    }

    ctx->pc = 0x176ae0u;

label_176ae0:
    // 0x176ae0: 0x27bdfe60  addiu       $sp, $sp, -0x1A0
    ctx->pc = 0x176ae0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966880));
label_176ae4:
    // 0x176ae4: 0xffbf00a0  sd          $ra, 0xA0($sp)
    ctx->pc = 0x176ae4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 160), GPR_U64(ctx, 31));
label_176ae8:
    // 0x176ae8: 0x7fbe0090  sq          $fp, 0x90($sp)
    ctx->pc = 0x176ae8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 30));
label_176aec:
    // 0x176aec: 0x7fb70080  sq          $s7, 0x80($sp)
    ctx->pc = 0x176aecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 23));
label_176af0:
    // 0x176af0: 0x7fb60070  sq          $s6, 0x70($sp)
    ctx->pc = 0x176af0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 22));
label_176af4:
    // 0x176af4: 0x7fb50060  sq          $s5, 0x60($sp)
    ctx->pc = 0x176af4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 21));
label_176af8:
    // 0x176af8: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x176af8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
label_176afc:
    // 0x176afc: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x176afcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
label_176b00:
    // 0x176b00: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x176b00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
label_176b04:
    // 0x176b04: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x176b04u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_176b08:
    // 0x176b08: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x176b08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_176b0c:
    // 0x176b0c: 0xe7b7000c  swc1        $f23, 0xC($sp)
    ctx->pc = 0x176b0cu;
    { float f = ctx->f[23]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 12), bits); }
label_176b10:
    // 0x176b10: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x176b10u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_176b14:
    // 0x176b14: 0xe7b60008  swc1        $f22, 0x8($sp)
    ctx->pc = 0x176b14u;
    { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 8), bits); }
label_176b18:
    // 0x176b18: 0xe7b50004  swc1        $f21, 0x4($sp)
    ctx->pc = 0x176b18u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
label_176b1c:
    // 0x176b1c: 0xc049438  jal         func_1250E0
label_176b20:
    if (ctx->pc == 0x176B20u) {
        ctx->pc = 0x176B20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x176B1Cu;
        // 0x176b20: 0xe7b40000  swc1        $f20, 0x0($sp) (Delay Slot)
        { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = 0x176B24u;
        goto label_176b24;
    }
    ctx->pc = 0x176B1Cu;
    SET_GPR_U32(ctx, 31, 0x176B24u);
    ctx->pc = 0x176B20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x176B1Cu;
    // 0x176b20: 0xe7b40000  swc1        $f20, 0x0($sp) (Delay Slot)
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1250E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1250E0u, 0x176B1Cu, 0x176B24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x176B24u;
label_176b24:
    // 0x176b24: 0x3c03004f  lui         $v1, 0x4F
    ctx->pc = 0x176b24u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)79 << 16));
label_176b28:
    // 0x176b28: 0x102080  sll         $a0, $s0, 2
    ctx->pc = 0x176b28u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
label_176b2c:
    // 0x176b2c: 0x24630a70  addiu       $v1, $v1, 0xA70
    ctx->pc = 0x176b2cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 2672));
label_176b30:
    // 0x176b30: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x176b30u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_176b34:
    // 0x176b34: 0x8c730000  lw          $s3, 0x0($v1)
    ctx->pc = 0x176b34u;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_176b38:
    // 0x176b38: 0x12600187  beqz        $s3, . + 4 + (0x187 << 2)
label_176b3c:
    if (ctx->pc == 0x176B3Cu) {
        ctx->pc = 0x176B3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x176B38u;
        // 0x176b3c: 0x40a02d  daddu       $s4, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x176B40u;
        goto label_176b40;
    }
    ctx->pc = 0x176B38u;
    {
        const bool branch_taken_0x176b38 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x176B3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x176B38u;
        // 0x176b3c: 0x40a02d  daddu       $s4, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x176b38) {
            ctx->pc = 0x177158u;
            goto label_177158;
        }
    }
    ctx->pc = 0x176B40u;
label_176b40:
    // 0x176b40: 0x3c033f80  lui         $v1, 0x3F80
    ctx->pc = 0x176b40u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
label_176b44:
    // 0x176b44: 0x3c04447a  lui         $a0, 0x447A
    ctx->pc = 0x176b44u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)17530 << 16));
label_176b48:
    // 0x176b48: 0x4483b000  mtc1        $v1, $f22
    ctx->pc = 0x176b48u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[22], &bits, sizeof(bits)); }
label_176b4c:
    // 0x176b4c: 0x27b50160  addiu       $s5, $sp, 0x160
    ctx->pc = 0x176b4cu;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 29), 352));
label_176b50:
    // 0x176b50: 0x4484b800  mtc1        $a0, $f23
    ctx->pc = 0x176b50u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[23], &bits, sizeof(bits)); }
label_176b54:
    // 0x176b54: 0x27b60164  addiu       $s6, $sp, 0x164
    ctx->pc = 0x176b54u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 29), 356));
label_176b58:
    // 0x176b58: 0x3c033f9c  lui         $v1, 0x3F9C
    ctx->pc = 0x176b58u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16284 << 16));
label_176b5c:
    // 0x176b5c: 0x27b70168  addiu       $s7, $sp, 0x168
    ctx->pc = 0x176b5cu;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 29), 360));
label_176b60:
    // 0x176b60: 0x346361ab  ori         $v1, $v1, 0x61AB
    ctx->pc = 0x176b60u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)25003);
label_176b64:
    // 0x176b64: 0x27be016c  addiu       $fp, $sp, 0x16C
    ctx->pc = 0x176b64u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 29), 364));
label_176b68:
    // 0x176b68: 0x4483a800  mtc1        $v1, $f21
    ctx->pc = 0x176b68u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[21], &bits, sizeof(bits)); }
label_176b6c:
    // 0x176b6c: 0x3c033fc9  lui         $v1, 0x3FC9
    ctx->pc = 0x176b6cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16329 << 16));
label_176b70:
    // 0x176b70: 0x34630fdb  ori         $v1, $v1, 0xFDB
    ctx->pc = 0x176b70u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)4059);
label_176b74:
    // 0x176b74: 0x4483a000  mtc1        $v1, $f20
    ctx->pc = 0x176b74u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
label_176b78:
    // 0x176b78: 0x82630000  lb          $v1, 0x0($s3)
    ctx->pc = 0x176b78u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 19), 0)));
label_176b7c:
    // 0x176b7c: 0x10600172  beqz        $v1, . + 4 + (0x172 << 2)
label_176b80:
    if (ctx->pc == 0x176B80u) {
        ctx->pc = 0x176B84u;
        goto label_176b84;
    }
    ctx->pc = 0x176B7Cu;
    {
        const bool branch_taken_0x176b7c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x176b7c) {
            ctx->pc = 0x177148u;
            goto label_177148;
        }
    }
    ctx->pc = 0x176B84u;
label_176b84:
    // 0x176b84: 0x8e64011c  lw          $a0, 0x11C($s3)
    ctx->pc = 0x176b84u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 284)));
label_176b88:
    // 0x176b88: 0x3c02004f  lui         $v0, 0x4F
    ctx->pc = 0x176b88u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)79 << 16));
label_176b8c:
    // 0x176b8c: 0x24420cd0  addiu       $v0, $v0, 0xCD0
    ctx->pc = 0x176b8cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 3280));
label_176b90:
    // 0x176b90: 0x41900  sll         $v1, $a0, 4
    ctx->pc = 0x176b90u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 4));
label_176b94:
    // 0x176b94: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x176b94u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_176b98:
    // 0x176b98: 0x31940  sll         $v1, $v1, 5
    ctx->pc = 0x176b98u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 5));
label_176b9c:
    // 0x176b9c: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x176b9cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_176ba0:
    // 0x176ba0: 0x8c620030  lw          $v0, 0x30($v1)
    ctx->pc = 0x176ba0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 48)));
label_176ba4:
    // 0x176ba4: 0x2082a  slt         $at, $zero, $v0
    ctx->pc = 0x176ba4u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_176ba8:
    // 0x176ba8: 0x10200093  beqz        $at, . + 4 + (0x93 << 2)
label_176bac:
    if (ctx->pc == 0x176BACu) {
        ctx->pc = 0x176BACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x176BA8u;
        // 0x176bac: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x176BB0u;
        goto label_176bb0;
    }
    ctx->pc = 0x176BA8u;
    {
        const bool branch_taken_0x176ba8 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x176BACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x176BA8u;
        // 0x176bac: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x176ba8) {
            ctx->pc = 0x176DF8u;
            goto label_176df8;
        }
    }
    ctx->pc = 0x176BB0u;
label_176bb0:
    // 0x176bb0: 0x111040  sll         $v0, $s1, 1
    ctx->pc = 0x176bb0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 17), 1));
label_176bb4:
    // 0x176bb4: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x176bb4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
label_176bb8:
    // 0x176bb8: 0x21140  sll         $v0, $v0, 5
    ctx->pc = 0x176bb8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 5));
label_176bbc:
    // 0x176bbc: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x176bbcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_176bc0:
    // 0x176bc0: 0x24500040  addiu       $s0, $v0, 0x40
    ctx->pc = 0x176bc0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 64));
label_176bc4:
    // 0x176bc4: 0x8c420044  lw          $v0, 0x44($v0)
    ctx->pc = 0x176bc4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 68)));
label_176bc8:
    // 0x176bc8: 0x2c410006  sltiu       $at, $v0, 0x6
    ctx->pc = 0x176bc8u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
label_176bcc:
    // 0x176bcc: 0x1020007e  beqz        $at, . + 4 + (0x7E << 2)
label_176bd0:
    if (ctx->pc == 0x176BD0u) {
        ctx->pc = 0x176BD4u;
        goto label_176bd4;
    }
    ctx->pc = 0x176BCCu;
    {
        const bool branch_taken_0x176bcc = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x176bcc) {
            ctx->pc = 0x176DC8u;
            goto label_176dc8;
        }
    }
    ctx->pc = 0x176BD4u;
label_176bd4:
    // 0x176bd4: 0x3c03003b  lui         $v1, 0x3B
    ctx->pc = 0x176bd4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)59 << 16));
label_176bd8:
    // 0x176bd8: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x176bd8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_176bdc:
    // 0x176bdc: 0x2463eb10  addiu       $v1, $v1, -0x14F0
    ctx->pc = 0x176bdcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294961936));
label_176be0:
    // 0x176be0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x176be0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_176be4:
    // 0x176be4: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x176be4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_176be8:
    // 0x176be8: 0x400008  jr          $v0
label_176bec:
    if (ctx->pc == 0x176BECu) {
        ctx->pc = 0x176BF0u;
        goto label_176bf0;
    }
    ctx->pc = 0x176BE8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x176BF0u: goto label_176bf0;
            case 0x176C30u: goto label_176c30;
            case 0x176C78u: goto label_176c78;
            case 0x176CF0u: goto label_176cf0;
            case 0x176D48u: goto label_176d48;
            case 0x176DC8u: goto label_176dc8;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x176BE8u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x176BF0u;
label_176bf0:
    // 0x176bf0: 0x27a40170  addiu       $a0, $sp, 0x170
    ctx->pc = 0x176bf0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 368));
label_176bf4:
    // 0x176bf4: 0xc66c0110  lwc1        $f12, 0x110($s3)
    ctx->pc = 0x176bf4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 272)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
label_176bf8:
    // 0x176bf8: 0x26050010  addiu       $a1, $s0, 0x10
    ctx->pc = 0x176bf8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
label_176bfc:
    // 0x176bfc: 0xc040f60  jal         func_103D80
label_176c00:
    if (ctx->pc == 0x176C00u) {
        ctx->pc = 0x176C00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x176BFCu;
        // 0x176c00: 0x26060040  addiu       $a2, $s0, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x176C04u;
        goto label_176c04;
    }
    ctx->pc = 0x176BFCu;
    SET_GPR_U32(ctx, 31, 0x176C04u);
    ctx->pc = 0x176C00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x176BFCu;
    // 0x176c00: 0x26060040  addiu       $a2, $s0, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x103D80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x103D80u, 0x176BFCu, 0x176C04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x176C04u;
label_176c04:
    // 0x176c04: 0xc66c0110  lwc1        $f12, 0x110($s3)
    ctx->pc = 0x176c04u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 272)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
label_176c08:
    // 0x176c08: 0x27a40190  addiu       $a0, $sp, 0x190
    ctx->pc = 0x176c08u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 400));
label_176c0c:
    // 0x176c0c: 0x26050020  addiu       $a1, $s0, 0x20
    ctx->pc = 0x176c0cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 32));
label_176c10:
    // 0x176c10: 0xc040f60  jal         func_103D80
label_176c14:
    if (ctx->pc == 0x176C14u) {
        ctx->pc = 0x176C14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x176C10u;
        // 0x176c14: 0x26060050  addiu       $a2, $s0, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x176C18u;
        goto label_176c18;
    }
    ctx->pc = 0x176C10u;
    SET_GPR_U32(ctx, 31, 0x176C18u);
    ctx->pc = 0x176C14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x176C10u;
    // 0x176c14: 0x26060050  addiu       $a2, $s0, 0x50 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 80));
    ctx->in_delay_slot = false;
    ctx->pc = 0x103D80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x103D80u, 0x176C10u, 0x176C18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x176C18u;
label_176c18:
    // 0x176c18: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x176c18u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_176c1c:
    // 0x176c1c: 0x27a50170  addiu       $a1, $sp, 0x170
    ctx->pc = 0x176c1cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 368));
label_176c20:
    // 0x176c20: 0xc04bae4  jal         func_12EB90
label_176c24:
    if (ctx->pc == 0x176C24u) {
        ctx->pc = 0x176C24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x176C20u;
        // 0x176c24: 0x27a60190  addiu       $a2, $sp, 0x190 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 400));
        ctx->in_delay_slot = false;
        ctx->pc = 0x176C28u;
        goto label_176c28;
    }
    ctx->pc = 0x176C20u;
    SET_GPR_U32(ctx, 31, 0x176C28u);
    ctx->pc = 0x176C24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x176C20u;
    // 0x176c24: 0x27a60190  addiu       $a2, $sp, 0x190 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 400));
    ctx->in_delay_slot = false;
    ctx->pc = 0x12EB90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12EB90u, 0x176C20u, 0x176C28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x176C28u;
label_176c28:
    // 0x176c28: 0x10000067  b           . + 4 + (0x67 << 2)
label_176c2c:
    if (ctx->pc == 0x176C2Cu) {
        ctx->pc = 0x176C30u;
        goto label_176c30;
    }
    ctx->pc = 0x176C28u;
    {
        const bool branch_taken_0x176c28 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x176c28) {
            ctx->pc = 0x176DC8u;
            goto label_176dc8;
        }
    }
    ctx->pc = 0x176C30u;
label_176c30:
    // 0x176c30: 0x27a40190  addiu       $a0, $sp, 0x190
    ctx->pc = 0x176c30u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 400));
label_176c34:
    // 0x176c34: 0xc66c0110  lwc1        $f12, 0x110($s3)
    ctx->pc = 0x176c34u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 272)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
label_176c38:
    // 0x176c38: 0x26050010  addiu       $a1, $s0, 0x10
    ctx->pc = 0x176c38u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
label_176c3c:
    // 0x176c3c: 0xc040f60  jal         func_103D80
label_176c40:
    if (ctx->pc == 0x176C40u) {
        ctx->pc = 0x176C40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x176C3Cu;
        // 0x176c40: 0x26060040  addiu       $a2, $s0, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x176C44u;
        goto label_176c44;
    }
    ctx->pc = 0x176C3Cu;
    SET_GPR_U32(ctx, 31, 0x176C44u);
    ctx->pc = 0x176C40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x176C3Cu;
    // 0x176c40: 0x26060040  addiu       $a2, $s0, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x103D80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x103D80u, 0x176C3Cu, 0x176C44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x176C44u;
label_176c44:
    // 0x176c44: 0xc66c0110  lwc1        $f12, 0x110($s3)
    ctx->pc = 0x176c44u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 272)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
label_176c48:
    // 0x176c48: 0x27a40180  addiu       $a0, $sp, 0x180
    ctx->pc = 0x176c48u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 384));
label_176c4c:
    // 0x176c4c: 0x26050020  addiu       $a1, $s0, 0x20
    ctx->pc = 0x176c4cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 32));
label_176c50:
    // 0x176c50: 0xc040f60  jal         func_103D80
label_176c54:
    if (ctx->pc == 0x176C54u) {
        ctx->pc = 0x176C54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x176C50u;
        // 0x176c54: 0x26060050  addiu       $a2, $s0, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x176C58u;
        goto label_176c58;
    }
    ctx->pc = 0x176C50u;
    SET_GPR_U32(ctx, 31, 0x176C58u);
    ctx->pc = 0x176C54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x176C50u;
    // 0x176c54: 0x26060050  addiu       $a2, $s0, 0x50 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 80));
    ctx->in_delay_slot = false;
    ctx->pc = 0x103D80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x103D80u, 0x176C50u, 0x176C58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x176C58u;
label_176c58:
    // 0x176c58: 0x3c050038  lui         $a1, 0x38
    ctx->pc = 0x176c58u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)56 << 16));
label_176c5c:
    // 0x176c5c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x176c5cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_176c60:
    // 0x176c60: 0x24a596c0  addiu       $a1, $a1, -0x6940
    ctx->pc = 0x176c60u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294940352));
label_176c64:
    // 0x176c64: 0x27a60190  addiu       $a2, $sp, 0x190
    ctx->pc = 0x176c64u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 400));
label_176c68:
    // 0x176c68: 0xc04ba88  jal         func_12EA20
label_176c6c:
    if (ctx->pc == 0x176C6Cu) {
        ctx->pc = 0x176C6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x176C68u;
        // 0x176c6c: 0x27a70180  addiu       $a3, $sp, 0x180 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 384));
        ctx->in_delay_slot = false;
        ctx->pc = 0x176C70u;
        goto label_176c70;
    }
    ctx->pc = 0x176C68u;
    SET_GPR_U32(ctx, 31, 0x176C70u);
    ctx->pc = 0x176C6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x176C68u;
    // 0x176c6c: 0x27a70180  addiu       $a3, $sp, 0x180 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 384));
    ctx->in_delay_slot = false;
    ctx->pc = 0x12EA20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12EA20u, 0x176C68u, 0x176C70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x176C70u;
label_176c70:
    // 0x176c70: 0x10000055  b           . + 4 + (0x55 << 2)
label_176c74:
    if (ctx->pc == 0x176C74u) {
        ctx->pc = 0x176C78u;
        goto label_176c78;
    }
    ctx->pc = 0x176C70u;
    {
        const bool branch_taken_0x176c70 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x176c70) {
            ctx->pc = 0x176DC8u;
            goto label_176dc8;
        }
    }
    ctx->pc = 0x176C78u;
label_176c78:
    // 0x176c78: 0x27a40190  addiu       $a0, $sp, 0x190
    ctx->pc = 0x176c78u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 400));
label_176c7c:
    // 0x176c7c: 0xc66c0110  lwc1        $f12, 0x110($s3)
    ctx->pc = 0x176c7cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 272)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
label_176c80:
    // 0x176c80: 0x26050020  addiu       $a1, $s0, 0x20
    ctx->pc = 0x176c80u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 32));
label_176c84:
    // 0x176c84: 0xc040f60  jal         func_103D80
label_176c88:
    if (ctx->pc == 0x176C88u) {
        ctx->pc = 0x176C88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x176C84u;
        // 0x176c88: 0x26060050  addiu       $a2, $s0, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x176C8Cu;
        goto label_176c8c;
    }
    ctx->pc = 0x176C84u;
    SET_GPR_U32(ctx, 31, 0x176C8Cu);
    ctx->pc = 0x176C88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x176C84u;
    // 0x176c88: 0x26060050  addiu       $a2, $s0, 0x50 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 80));
    ctx->in_delay_slot = false;
    ctx->pc = 0x103D80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x103D80u, 0x176C84u, 0x176C8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x176C8Cu;
label_176c8c:
    // 0x176c8c: 0xc049428  jal         func_1250A0
label_176c90:
    if (ctx->pc == 0x176C90u) {
        ctx->pc = 0x176C94u;
        goto label_176c94;
    }
    ctx->pc = 0x176C8Cu;
    SET_GPR_U32(ctx, 31, 0x176C94u);
    ctx->pc = 0x1250A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1250A0u, 0x176C8Cu, 0x176C94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x176C94u;
label_176c94:
    // 0x176c94: 0x27a50170  addiu       $a1, $sp, 0x170
    ctx->pc = 0x176c94u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 368));
label_176c98:
    // 0x176c98: 0xda080010  lqc2        $vf8, 0x10($s0)
    ctx->pc = 0x176c98u;
    ctx->vu0_vf[8] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 16), 16)));
label_176c9c:
    // 0x176c9c: 0xd8440000  lqc2        $vf4, 0x0($v0)
    ctx->pc = 0x176c9cu;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 2), 0)));
label_176ca0:
    // 0x176ca0: 0xd8450010  lqc2        $vf5, 0x10($v0)
    ctx->pc = 0x176ca0u;
    ctx->vu0_vf[5] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 2), 16)));
label_176ca4:
    // 0x176ca4: 0xd8460020  lqc2        $vf6, 0x20($v0)
    ctx->pc = 0x176ca4u;
    ctx->vu0_vf[6] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 2), 32)));
label_176ca8:
    // 0x176ca8: 0xd8470030  lqc2        $vf7, 0x30($v0)
    ctx->pc = 0x176ca8u;
    ctx->vu0_vf[7] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 2), 48)));
label_176cac:
    // 0x176cac: 0x4be821bc  vmulax.xyzw $ACC, $vf4, $vf8x
    ctx->pc = 0x176cacu;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[4], _mm_shuffle_ps(ctx->vu0_vf[8], ctx->vu0_vf[8], _MM_SHUFFLE(0,0,0,0))); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
label_176cb0:
    // 0x176cb0: 0x4be828bd  vmadday.xyzw $ACC, $vf5, $vf8y
    ctx->pc = 0x176cb0u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[5], _mm_shuffle_ps(ctx->vu0_vf[8], ctx->vu0_vf[8], _MM_SHUFFLE(1,1,1,1))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
label_176cb4:
    // 0x176cb4: 0x4be830be  vmaddaz.xyzw $ACC, $vf6, $vf8z
    ctx->pc = 0x176cb4u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[6], _mm_shuffle_ps(ctx->vu0_vf[8], ctx->vu0_vf[8], _MM_SHUFFLE(2,2,2,2))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
label_176cb8:
    // 0x176cb8: 0x4be83a0b  vmaddw.xyzw $vf8, $vf7, $vf8w
    ctx->pc = 0x176cb8u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[7], _mm_shuffle_ps(ctx->vu0_vf[8], ctx->vu0_vf[8], _MM_SHUFFLE(3,3,3,3))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[8] = _mm_blendv_ps(ctx->vu0_vf[8], res, _mm_castsi128_ps(mask)); }
label_176cbc:
    // 0x176cbc: 0xf8a80000  sqc2        $vf8, 0x0($a1)
    ctx->pc = 0x176cbcu;
    WRITE128(ADD32(GPR_U32(ctx, 5), 0), _mm_castps_si128(ctx->vu0_vf[8]));
label_176cc0:
    // 0x176cc0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x176cc0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_176cc4:
    // 0x176cc4: 0xc04b9c4  jal         func_12E710
label_176cc8:
    if (ctx->pc == 0x176CC8u) {
        ctx->pc = 0x176CC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x176CC4u;
        // 0x176cc8: 0x27a60190  addiu       $a2, $sp, 0x190 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 400));
        ctx->in_delay_slot = false;
        ctx->pc = 0x176CCCu;
        goto label_176ccc;
    }
    ctx->pc = 0x176CC4u;
    SET_GPR_U32(ctx, 31, 0x176CCCu);
    ctx->pc = 0x176CC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x176CC4u;
    // 0x176cc8: 0x27a60190  addiu       $a2, $sp, 0x190 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 400));
    ctx->in_delay_slot = false;
    ctx->pc = 0x12E710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12E710u, 0x176CC4u, 0x176CCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x176CCCu;
label_176ccc:
    // 0x176ccc: 0xc04bb54  jal         func_12ED50
label_176cd0:
    if (ctx->pc == 0x176CD0u) {
        ctx->pc = 0x176CD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x176CCCu;
        // 0x176cd0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x176CD4u;
        goto label_176cd4;
    }
    ctx->pc = 0x176CCCu;
    SET_GPR_U32(ctx, 31, 0x176CD4u);
    ctx->pc = 0x176CD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x176CCCu;
    // 0x176cd0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x12ED50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12ED50u, 0x176CCCu, 0x176CD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x176CD4u;
label_176cd4:
    // 0x176cd4: 0xd8440040  lqc2        $vf4, 0x40($v0)
    ctx->pc = 0x176cd4u;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 2), 64)));
label_176cd8:
    // 0x176cd8: 0x4403b800  mfc1        $v1, $f23
    ctx->pc = 0x176cd8u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[23], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
label_176cdc:
    // 0x176cdc: 0x0  nop
    ctx->pc = 0x176cdcu;
    // NOP
label_176ce0:
    // 0x176ce0: 0x48a32800  qmtc2.ni    $v1, $vf5
    ctx->pc = 0x176ce0u;
    ctx->vu0_vf[5] = _mm_castsi128_ps(GPR_VEC(ctx, 3));
label_176ce4:
    // 0x176ce4: 0x4be52198  vmulx.xyzw  $vf6, $vf4, $vf5x
    ctx->pc = 0x176ce4u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[4], _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[6] = _mm_blendv_ps(ctx->vu0_vf[6], res, _mm_castsi128_ps(mask)); }
label_176ce8:
    // 0x176ce8: 0x10000037  b           . + 4 + (0x37 << 2)
label_176cec:
    if (ctx->pc == 0x176CECu) {
        ctx->pc = 0x176CECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x176CE8u;
        // 0x176cec: 0xf8460040  sqc2        $vf6, 0x40($v0) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 2), 64), _mm_castps_si128(ctx->vu0_vf[6]));
        ctx->in_delay_slot = false;
        ctx->pc = 0x176CF0u;
        goto label_176cf0;
    }
    ctx->pc = 0x176CE8u;
    {
        const bool branch_taken_0x176ce8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x176CECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x176CE8u;
        // 0x176cec: 0xf8460040  sqc2        $vf6, 0x40($v0) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 2), 64), _mm_castps_si128(ctx->vu0_vf[6]));
        ctx->in_delay_slot = false;
        if (branch_taken_0x176ce8) {
            ctx->pc = 0x176DC8u;
            goto label_176dc8;
        }
    }
    ctx->pc = 0x176CF0u;
label_176cf0:
    // 0x176cf0: 0x27a40170  addiu       $a0, $sp, 0x170
    ctx->pc = 0x176cf0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 368));
label_176cf4:
    // 0x176cf4: 0xc66c0110  lwc1        $f12, 0x110($s3)
    ctx->pc = 0x176cf4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 272)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
label_176cf8:
    // 0x176cf8: 0x26050010  addiu       $a1, $s0, 0x10
    ctx->pc = 0x176cf8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
label_176cfc:
    // 0x176cfc: 0xc040f60  jal         func_103D80
label_176d00:
    if (ctx->pc == 0x176D00u) {
        ctx->pc = 0x176D00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x176CFCu;
        // 0x176d00: 0x26060040  addiu       $a2, $s0, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x176D04u;
        goto label_176d04;
    }
    ctx->pc = 0x176CFCu;
    SET_GPR_U32(ctx, 31, 0x176D04u);
    ctx->pc = 0x176D00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x176CFCu;
    // 0x176d00: 0x26060040  addiu       $a2, $s0, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x103D80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x103D80u, 0x176CFCu, 0x176D04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x176D04u;
label_176d04:
    // 0x176d04: 0x27a20170  addiu       $v0, $sp, 0x170
    ctx->pc = 0x176d04u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 368));
label_176d08:
    // 0x176d08: 0xd8440000  lqc2        $vf4, 0x0($v0)
    ctx->pc = 0x176d08u;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 2), 0)));
label_176d0c:
    // 0x176d0c: 0xda6500d0  lqc2        $vf5, 0xD0($s3)
    ctx->pc = 0x176d0cu;
    ctx->vu0_vf[5] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 19), 208)));
label_176d10:
    // 0x176d10: 0x4be521a8  vadd.xyzw   $vf6, $vf4, $vf5
    ctx->pc = 0x176d10u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[4], ctx->vu0_vf[5]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[6] = PS2_VBLEND(ctx->vu0_vf[6], res, _mm_castsi128_ps(mask)); }
label_176d14:
    // 0x176d14: 0xf8460000  sqc2        $vf6, 0x0($v0)
    ctx->pc = 0x176d14u;
    WRITE128(ADD32(GPR_U32(ctx, 2), 0), _mm_castps_si128(ctx->vu0_vf[6]));
label_176d18:
    // 0x176d18: 0x27a40190  addiu       $a0, $sp, 0x190
    ctx->pc = 0x176d18u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 400));
label_176d1c:
    // 0x176d1c: 0x26050020  addiu       $a1, $s0, 0x20
    ctx->pc = 0x176d1cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 32));
label_176d20:
    // 0x176d20: 0xc66c0110  lwc1        $f12, 0x110($s3)
    ctx->pc = 0x176d20u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 272)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
label_176d24:
    // 0x176d24: 0xc040f60  jal         func_103D80
label_176d28:
    if (ctx->pc == 0x176D28u) {
        ctx->pc = 0x176D28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x176D24u;
        // 0x176d28: 0x26060050  addiu       $a2, $s0, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x176D2Cu;
        goto label_176d2c;
    }
    ctx->pc = 0x176D24u;
    SET_GPR_U32(ctx, 31, 0x176D2Cu);
    ctx->pc = 0x176D28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x176D24u;
    // 0x176d28: 0x26060050  addiu       $a2, $s0, 0x50 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 80));
    ctx->in_delay_slot = false;
    ctx->pc = 0x103D80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x103D80u, 0x176D24u, 0x176D2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x176D2Cu;
label_176d2c:
    // 0x176d2c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x176d2cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_176d30:
    // 0x176d30: 0x27a50170  addiu       $a1, $sp, 0x170
    ctx->pc = 0x176d30u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 368));
label_176d34:
    // 0x176d34: 0xc04bae4  jal         func_12EB90
label_176d38:
    if (ctx->pc == 0x176D38u) {
        ctx->pc = 0x176D38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x176D34u;
        // 0x176d38: 0x27a60190  addiu       $a2, $sp, 0x190 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 400));
        ctx->in_delay_slot = false;
        ctx->pc = 0x176D3Cu;
        goto label_176d3c;
    }
    ctx->pc = 0x176D34u;
    SET_GPR_U32(ctx, 31, 0x176D3Cu);
    ctx->pc = 0x176D38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x176D34u;
    // 0x176d38: 0x27a60190  addiu       $a2, $sp, 0x190 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 400));
    ctx->in_delay_slot = false;
    ctx->pc = 0x12EB90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12EB90u, 0x176D34u, 0x176D3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x176D3Cu;
label_176d3c:
    // 0x176d3c: 0x10000022  b           . + 4 + (0x22 << 2)
label_176d40:
    if (ctx->pc == 0x176D40u) {
        ctx->pc = 0x176D44u;
        goto label_176d44;
    }
    ctx->pc = 0x176D3Cu;
    {
        const bool branch_taken_0x176d3c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x176d3c) {
            ctx->pc = 0x176DC8u;
            goto label_176dc8;
        }
    }
    ctx->pc = 0x176D44u;
label_176d44:
    // 0x176d44: 0x0  nop
    ctx->pc = 0x176d44u;
    // NOP
label_176d48:
    // 0x176d48: 0x27a40170  addiu       $a0, $sp, 0x170
    ctx->pc = 0x176d48u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 368));
label_176d4c:
    // 0x176d4c: 0xc66c0110  lwc1        $f12, 0x110($s3)
    ctx->pc = 0x176d4cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 272)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
label_176d50:
    // 0x176d50: 0x26050010  addiu       $a1, $s0, 0x10
    ctx->pc = 0x176d50u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
label_176d54:
    // 0x176d54: 0xc040f60  jal         func_103D80
label_176d58:
    if (ctx->pc == 0x176D58u) {
        ctx->pc = 0x176D58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x176D54u;
        // 0x176d58: 0x26060040  addiu       $a2, $s0, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x176D5Cu;
        goto label_176d5c;
    }
    ctx->pc = 0x176D54u;
    SET_GPR_U32(ctx, 31, 0x176D5Cu);
    ctx->pc = 0x176D58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x176D54u;
    // 0x176d58: 0x26060040  addiu       $a2, $s0, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x103D80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x103D80u, 0x176D54u, 0x176D5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x176D5Cu;
label_176d5c:
    // 0x176d5c: 0x27a20170  addiu       $v0, $sp, 0x170
    ctx->pc = 0x176d5cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 368));
label_176d60:
    // 0x176d60: 0xd8440000  lqc2        $vf4, 0x0($v0)
    ctx->pc = 0x176d60u;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 2), 0)));
label_176d64:
    // 0x176d64: 0xda6500d0  lqc2        $vf5, 0xD0($s3)
    ctx->pc = 0x176d64u;
    ctx->vu0_vf[5] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 19), 208)));
label_176d68:
    // 0x176d68: 0x4be521a8  vadd.xyzw   $vf6, $vf4, $vf5
    ctx->pc = 0x176d68u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[4], ctx->vu0_vf[5]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[6] = PS2_VBLEND(ctx->vu0_vf[6], res, _mm_castsi128_ps(mask)); }
label_176d6c:
    // 0x176d6c: 0xf8460000  sqc2        $vf6, 0x0($v0)
    ctx->pc = 0x176d6cu;
    WRITE128(ADD32(GPR_U32(ctx, 2), 0), _mm_castps_si128(ctx->vu0_vf[6]));
label_176d70:
    // 0x176d70: 0x27a40190  addiu       $a0, $sp, 0x190
    ctx->pc = 0x176d70u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 400));
label_176d74:
    // 0x176d74: 0x26050020  addiu       $a1, $s0, 0x20
    ctx->pc = 0x176d74u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 32));
label_176d78:
    // 0x176d78: 0xc66c0110  lwc1        $f12, 0x110($s3)
    ctx->pc = 0x176d78u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 272)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
label_176d7c:
    // 0x176d7c: 0xc040f60  jal         func_103D80
label_176d80:
    if (ctx->pc == 0x176D80u) {
        ctx->pc = 0x176D80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x176D7Cu;
        // 0x176d80: 0x26060050  addiu       $a2, $s0, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x176D84u;
        goto label_176d84;
    }
    ctx->pc = 0x176D7Cu;
    SET_GPR_U32(ctx, 31, 0x176D84u);
    ctx->pc = 0x176D80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x176D7Cu;
    // 0x176d80: 0x26060050  addiu       $a2, $s0, 0x50 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 80));
    ctx->in_delay_slot = false;
    ctx->pc = 0x103D80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x103D80u, 0x176D7Cu, 0x176D84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x176D84u;
label_176d84:
    // 0x176d84: 0x27a40170  addiu       $a0, $sp, 0x170
    ctx->pc = 0x176d84u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 368));
label_176d88:
    // 0x176d88: 0xc040f08  jal         func_103C20
label_176d8c:
    if (ctx->pc == 0x176D8Cu) {
        ctx->pc = 0x176D8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x176D88u;
        // 0x176d8c: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x176D90u;
        goto label_176d90;
    }
    ctx->pc = 0x176D88u;
    SET_GPR_U32(ctx, 31, 0x176D90u);
    ctx->pc = 0x176D8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x176D88u;
    // 0x176d8c: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x103C20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x103C20u, 0x176D88u, 0x176D90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x176D90u;
label_176d90:
    // 0x176d90: 0x4600b000  add.s       $f0, $f22, $f0
    ctx->pc = 0x176d90u;
    ctx->f[0] = FPU_ADD_S(ctx->f[22], ctx->f[0]);
label_176d94:
    // 0x176d94: 0x27a60190  addiu       $a2, $sp, 0x190
    ctx->pc = 0x176d94u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 400));
label_176d98:
    // 0x176d98: 0x46000004  c1          0x4
    ctx->pc = 0x176d98u;
    ctx->f[0] = FPU_SQRT_S(ctx->f[0]);
label_176d9c:
    // 0x176d9c: 0x4600b003  div.s       $f0, $f22, $f0
    ctx->pc = 0x176d9cu;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[22], ctx->f[0]); }
label_176da0:
    // 0x176da0: 0xd8c40000  lqc2        $vf4, 0x0($a2)
    ctx->pc = 0x176da0u;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 6), 0)));
label_176da4:
    // 0x176da4: 0x44020000  mfc1        $v0, $f0
    ctx->pc = 0x176da4u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
label_176da8:
    // 0x176da8: 0x0  nop
    ctx->pc = 0x176da8u;
    // NOP
label_176dac:
    // 0x176dac: 0x48a22800  qmtc2.ni    $v0, $vf5
    ctx->pc = 0x176dacu;
    ctx->vu0_vf[5] = _mm_castsi128_ps(GPR_VEC(ctx, 2));
label_176db0:
    // 0x176db0: 0x4be52198  vmulx.xyzw  $vf6, $vf4, $vf5x
    ctx->pc = 0x176db0u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[4], _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[6] = _mm_blendv_ps(ctx->vu0_vf[6], res, _mm_castsi128_ps(mask)); }
label_176db4:
    // 0x176db4: 0xf8c60000  sqc2        $vf6, 0x0($a2)
    ctx->pc = 0x176db4u;
    WRITE128(ADD32(GPR_U32(ctx, 6), 0), _mm_castps_si128(ctx->vu0_vf[6]));
label_176db8:
    // 0x176db8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x176db8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_176dbc:
    // 0x176dbc: 0xc04bae4  jal         func_12EB90
label_176dc0:
    if (ctx->pc == 0x176DC0u) {
        ctx->pc = 0x176DC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x176DBCu;
        // 0x176dc0: 0x27a50170  addiu       $a1, $sp, 0x170 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 368));
        ctx->in_delay_slot = false;
        ctx->pc = 0x176DC4u;
        goto label_176dc4;
    }
    ctx->pc = 0x176DBCu;
    SET_GPR_U32(ctx, 31, 0x176DC4u);
    ctx->pc = 0x176DC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x176DBCu;
    // 0x176dc0: 0x27a50170  addiu       $a1, $sp, 0x170 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 368));
    ctx->in_delay_slot = false;
    ctx->pc = 0x12EB90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12EB90u, 0x176DBCu, 0x176DC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x176DC4u;
label_176dc4:
    // 0x176dc4: 0x0  nop
    ctx->pc = 0x176dc4u;
    // NOP
label_176dc8:
    // 0x176dc8: 0x8e64011c  lw          $a0, 0x11C($s3)
    ctx->pc = 0x176dc8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 284)));
label_176dcc:
    // 0x176dcc: 0x3c02004f  lui         $v0, 0x4F
    ctx->pc = 0x176dccu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)79 << 16));
label_176dd0:
    // 0x176dd0: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x176dd0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_176dd4:
    // 0x176dd4: 0x24420cd0  addiu       $v0, $v0, 0xCD0
    ctx->pc = 0x176dd4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 3280));
label_176dd8:
    // 0x176dd8: 0x41900  sll         $v1, $a0, 4
    ctx->pc = 0x176dd8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 4));
label_176ddc:
    // 0x176ddc: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x176ddcu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_176de0:
    // 0x176de0: 0x31940  sll         $v1, $v1, 5
    ctx->pc = 0x176de0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 5));
label_176de4:
    // 0x176de4: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x176de4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_176de8:
    // 0x176de8: 0x8c620030  lw          $v0, 0x30($v1)
    ctx->pc = 0x176de8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 48)));
label_176dec:
    // 0x176dec: 0x222102a  slt         $v0, $s1, $v0
    ctx->pc = 0x176decu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_176df0:
    // 0x176df0: 0x1440ff6f  bnez        $v0, . + 4 + (-0x91 << 2)
label_176df4:
    if (ctx->pc == 0x176DF4u) {
        ctx->pc = 0x176DF8u;
        goto label_176df8;
    }
    ctx->pc = 0x176DF0u;
    {
        const bool branch_taken_0x176df0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x176df0) {
            ctx->pc = 0x176BB0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_176bb0;
        }
    }
    ctx->pc = 0x176DF8u;
label_176df8:
    // 0x176df8: 0x41100  sll         $v0, $a0, 4
    ctx->pc = 0x176df8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 4));
label_176dfc:
    // 0x176dfc: 0x441823  subu        $v1, $v0, $a0
    ctx->pc = 0x176dfcu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
label_176e00:
    // 0x176e00: 0x3c02004f  lui         $v0, 0x4F
    ctx->pc = 0x176e00u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)79 << 16));
label_176e04:
    // 0x176e04: 0x31940  sll         $v1, $v1, 5
    ctx->pc = 0x176e04u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 5));
label_176e08:
    // 0x176e08: 0x24420cd0  addiu       $v0, $v0, 0xCD0
    ctx->pc = 0x176e08u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 3280));
label_176e0c:
    // 0x176e0c: 0x27a40190  addiu       $a0, $sp, 0x190
    ctx->pc = 0x176e0cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 400));
label_176e10:
    // 0x176e10: 0x432821  addu        $a1, $v0, $v1
    ctx->pc = 0x176e10u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_176e14:
    // 0x176e14: 0xc66c0110  lwc1        $f12, 0x110($s3)
    ctx->pc = 0x176e14u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 272)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
label_176e18:
    // 0x176e18: 0xc040f60  jal         func_103D80
label_176e1c:
    if (ctx->pc == 0x176E1Cu) {
        ctx->pc = 0x176E1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x176E18u;
        // 0x176e1c: 0x24a60010  addiu       $a2, $a1, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 5), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x176E20u;
        goto label_176e20;
    }
    ctx->pc = 0x176E18u;
    SET_GPR_U32(ctx, 31, 0x176E20u);
    ctx->pc = 0x176E1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x176E18u;
    // 0x176e1c: 0x24a60010  addiu       $a2, $a1, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 5), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x103D80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x103D80u, 0x176E18u, 0x176E20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x176E20u;
label_176e20:
    // 0x176e20: 0x27a20194  addiu       $v0, $sp, 0x194
    ctx->pc = 0x176e20u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 404));
label_176e24:
    // 0x176e24: 0xc44d0000  lwc1        $f13, 0x0($v0)
    ctx->pc = 0x176e24u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
label_176e28:
    // 0x176e28: 0x27a20198  addiu       $v0, $sp, 0x198
    ctx->pc = 0x176e28u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 408));
label_176e2c:
    // 0x176e2c: 0xc44e0000  lwc1        $f14, 0x0($v0)
    ctx->pc = 0x176e2cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
label_176e30:
    // 0x176e30: 0xc0494b0  jal         func_1252C0
label_176e34:
    if (ctx->pc == 0x176E34u) {
        ctx->pc = 0x176E34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x176E30u;
        // 0x176e34: 0xc7ac0190  lwc1        $f12, 0x190($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 400)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
        ctx->in_delay_slot = false;
        ctx->pc = 0x176E38u;
        goto label_176e38;
    }
    ctx->pc = 0x176E30u;
    SET_GPR_U32(ctx, 31, 0x176E38u);
    ctx->pc = 0x176E34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x176E30u;
    // 0x176e34: 0xc7ac0190  lwc1        $f12, 0x190($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 400)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1252C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1252C0u, 0x176E30u, 0x176E38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x176E38u;
label_176e38:
    // 0x176e38: 0xc04b7b8  jal         func_12DEE0
label_176e3c:
    if (ctx->pc == 0x176E3Cu) {
        ctx->pc = 0x176E40u;
        goto label_176e40;
    }
    ctx->pc = 0x176E38u;
    SET_GPR_U32(ctx, 31, 0x176E40u);
    ctx->pc = 0x12DEE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12DEE0u, 0x176E38u, 0x176E40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x176E40u;
label_176e40:
    // 0x176e40: 0x8e630120  lw          $v1, 0x120($s3)
    ctx->pc = 0x176e40u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 288)));
label_176e44:
    // 0x176e44: 0x10600004  beqz        $v1, . + 4 + (0x4 << 2)
label_176e48:
    if (ctx->pc == 0x176E48u) {
        ctx->pc = 0x176E4Cu;
        goto label_176e4c;
    }
    ctx->pc = 0x176E44u;
    {
        const bool branch_taken_0x176e44 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x176e44) {
            ctx->pc = 0x176E58u;
            goto label_176e58;
        }
    }
    ctx->pc = 0x176E4Cu;
label_176e4c:
    // 0x176e4c: 0x60f809  jalr        $v1
label_176e50:
    if (ctx->pc == 0x176E50u) {
        ctx->pc = 0x176E50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x176E4Cu;
        // 0x176e50: 0x8e640128  lw          $a0, 0x128($s3) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 296)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x176E54u;
        goto label_176e54;
    }
    ctx->pc = 0x176E4Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x176E54u);
        ctx->pc = 0x176E50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x176E4Cu;
        // 0x176e50: 0x8e640128  lw          $a0, 0x128($s3) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 296)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x176E4Cu, 0x176E54u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x176E54u;
label_176e54:
    // 0x176e54: 0x0  nop
    ctx->pc = 0x176e54u;
    // NOP
label_176e58:
    // 0x176e58: 0x8e71002c  lw          $s1, 0x2C($s3)
    ctx->pc = 0x176e58u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 44)));
label_176e5c:
    // 0x176e5c: 0x12200088  beqz        $s1, . + 4 + (0x88 << 2)
label_176e60:
    if (ctx->pc == 0x176E60u) {
        ctx->pc = 0x176E60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x176E5Cu;
        // 0x176e60: 0xae710030  sw          $s1, 0x30($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 48), GPR_U32(ctx, 17));
        ctx->in_delay_slot = false;
        ctx->pc = 0x176E64u;
        goto label_176e64;
    }
    ctx->pc = 0x176E5Cu;
    {
        const bool branch_taken_0x176e5c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x176E60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x176E5Cu;
        // 0x176e60: 0xae710030  sw          $s1, 0x30($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 48), GPR_U32(ctx, 17));
        ctx->in_delay_slot = false;
        if (branch_taken_0x176e5c) {
            ctx->pc = 0x177080u;
            goto label_177080;
        }
    }
    ctx->pc = 0x176E64u;
label_176e64:
    // 0x176e64: 0x82630006  lb          $v1, 0x6($s3)
    ctx->pc = 0x176e64u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 19), 6)));
label_176e68:
    // 0x176e68: 0x10600047  beqz        $v1, . + 4 + (0x47 << 2)
label_176e6c:
    if (ctx->pc == 0x176E6Cu) {
        ctx->pc = 0x176E6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x176E68u;
        // 0x176e6c: 0x8e72001c  lw          $s2, 0x1C($s3) (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 28)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x176E70u;
        goto label_176e70;
    }
    ctx->pc = 0x176E68u;
    {
        const bool branch_taken_0x176e68 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x176E6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x176E68u;
        // 0x176e6c: 0x8e72001c  lw          $s2, 0x1C($s3) (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 28)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x176e68) {
            ctx->pc = 0x176F88u;
            goto label_176f88;
        }
    }
    ctx->pc = 0x176E70u;
label_176e70:
    // 0x176e70: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x176e70u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_176e74:
    // 0x176e74: 0x10400040  beqz        $v0, . + 4 + (0x40 << 2)
label_176e78:
    if (ctx->pc == 0x176E78u) {
        ctx->pc = 0x176E7Cu;
        goto label_176e7c;
    }
    ctx->pc = 0x176E74u;
    {
        const bool branch_taken_0x176e74 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x176e74) {
            ctx->pc = 0x176F78u;
            goto label_176f78;
        }
    }
    ctx->pc = 0x176E7Cu;
label_176e7c:
    // 0x176e7c: 0x9242000d  lbu         $v0, 0xD($s2)
    ctx->pc = 0x176e7cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 13)));
label_176e80:
    // 0x176e80: 0x1040003d  beqz        $v0, . + 4 + (0x3D << 2)
label_176e84:
    if (ctx->pc == 0x176E84u) {
        ctx->pc = 0x176E88u;
        goto label_176e88;
    }
    ctx->pc = 0x176E80u;
    {
        const bool branch_taken_0x176e80 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x176e80) {
            ctx->pc = 0x176F78u;
            goto label_176f78;
        }
    }
    ctx->pc = 0x176E88u;
label_176e88:
    // 0x176e88: 0xc04f120  jal         func_13C480
label_176e8c:
    if (ctx->pc == 0x176E8Cu) {
        ctx->pc = 0x176E8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x176E88u;
        // 0x176e8c: 0x8e240004  lw          $a0, 0x4($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x176E90u;
        goto label_176e90;
    }
    ctx->pc = 0x176E88u;
    SET_GPR_U32(ctx, 31, 0x176E90u);
    ctx->pc = 0x176E8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x176E88u;
    // 0x176e8c: 0x8e240004  lw          $a0, 0x4($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13C480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13C480u, 0x176E88u, 0x176E90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x176E90u;
label_176e90:
    // 0x176e90: 0x9243000d  lbu         $v1, 0xD($s2)
    ctx->pc = 0x176e90u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 13)));
label_176e94:
    // 0x176e94: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x176e94u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_176e98:
    // 0x176e98: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x176e98u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_176e9c:
    // 0x176e9c: 0x14620012  bne         $v1, $v0, . + 4 + (0x12 << 2)
label_176ea0:
    if (ctx->pc == 0x176EA0u) {
        ctx->pc = 0x176EA4u;
        goto label_176ea4;
    }
    ctx->pc = 0x176E9Cu;
    {
        const bool branch_taken_0x176e9c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x176e9c) {
            ctx->pc = 0x176EE8u;
            goto label_176ee8;
        }
    }
    ctx->pc = 0x176EA4u;
label_176ea4:
    // 0x176ea4: 0x3c050036  lui         $a1, 0x36
    ctx->pc = 0x176ea4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)54 << 16));
label_176ea8:
    // 0x176ea8: 0x27a40130  addiu       $a0, $sp, 0x130
    ctx->pc = 0x176ea8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 304));
label_176eac:
    // 0x176eac: 0x24a58250  addiu       $a1, $a1, -0x7DB0
    ctx->pc = 0x176eacu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294935120));
label_176eb0:
    // 0x176eb0: 0xc040fd4  jal         func_103F50
label_176eb4:
    if (ctx->pc == 0x176EB4u) {
        ctx->pc = 0x176EB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x176EB0u;
        // 0x176eb4: 0x4600ab06  mov.s       $f12, $f21 (Delay Slot)
        ctx->f[12] = FPU_MOV_S(ctx->f[21]);
        ctx->in_delay_slot = false;
        ctx->pc = 0x176EB8u;
        goto label_176eb8;
    }
    ctx->pc = 0x176EB0u;
    SET_GPR_U32(ctx, 31, 0x176EB8u);
    ctx->pc = 0x176EB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x176EB0u;
    // 0x176eb4: 0x4600ab06  mov.s       $f12, $f21 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[21]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x103F50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x103F50u, 0x176EB0u, 0x176EB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x176EB8u;
label_176eb8:
    // 0x176eb8: 0x3c020038  lui         $v0, 0x38
    ctx->pc = 0x176eb8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)56 << 16));
label_176ebc:
    // 0x176ebc: 0xc4429690  lwc1        $f2, -0x6970($v0)
    ctx->pc = 0x176ebcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 4294940304)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
label_176ec0:
    // 0x176ec0: 0xe7d60000  swc1        $f22, 0x0($fp)
    ctx->pc = 0x176ec0u;
    { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 30), 0), bits); }
label_176ec4:
    // 0x176ec4: 0x3c020038  lui         $v0, 0x38
    ctx->pc = 0x176ec4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)56 << 16));
label_176ec8:
    // 0x176ec8: 0xc4419694  lwc1        $f1, -0x696C($v0)
    ctx->pc = 0x176ec8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 4294940308)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_176ecc:
    // 0x176ecc: 0xe6a20000  swc1        $f2, 0x0($s5)
    ctx->pc = 0x176eccu;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 21), 0), bits); }
label_176ed0:
    // 0x176ed0: 0x3c020038  lui         $v0, 0x38
    ctx->pc = 0x176ed0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)56 << 16));
label_176ed4:
    // 0x176ed4: 0xc4409698  lwc1        $f0, -0x6968($v0)
    ctx->pc = 0x176ed4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 4294940312)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_176ed8:
    // 0x176ed8: 0xe6c10000  swc1        $f1, 0x0($s6)
    ctx->pc = 0x176ed8u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 22), 0), bits); }
label_176edc:
    // 0x176edc: 0x1000001c  b           . + 4 + (0x1C << 2)
label_176ee0:
    if (ctx->pc == 0x176EE0u) {
        ctx->pc = 0x176EE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x176EDCu;
        // 0x176ee0: 0xe6e00000  swc1        $f0, 0x0($s7) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 23), 0), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = 0x176EE4u;
        goto label_176ee4;
    }
    ctx->pc = 0x176EDCu;
    {
        const bool branch_taken_0x176edc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x176EE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x176EDCu;
        // 0x176ee0: 0xe6e00000  swc1        $f0, 0x0($s7) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 23), 0), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x176edc) {
            ctx->pc = 0x176F50u;
            goto label_176f50;
        }
    }
    ctx->pc = 0x176EE4u;
label_176ee4:
    // 0x176ee4: 0x0  nop
    ctx->pc = 0x176ee4u;
    // NOP
label_176ee8:
    // 0x176ee8: 0x3c050036  lui         $a1, 0x36
    ctx->pc = 0x176ee8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)54 << 16));
label_176eec:
    // 0x176eec: 0x27a40130  addiu       $a0, $sp, 0x130
    ctx->pc = 0x176eecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 304));
label_176ef0:
    // 0x176ef0: 0x24a58250  addiu       $a1, $a1, -0x7DB0
    ctx->pc = 0x176ef0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294935120));
label_176ef4:
    // 0x176ef4: 0xc040fd4  jal         func_103F50
label_176ef8:
    if (ctx->pc == 0x176EF8u) {
        ctx->pc = 0x176EF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x176EF4u;
        // 0x176ef8: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
        ctx->f[12] = FPU_MOV_S(ctx->f[20]);
        ctx->in_delay_slot = false;
        ctx->pc = 0x176EFCu;
        goto label_176efc;
    }
    ctx->pc = 0x176EF4u;
    SET_GPR_U32(ctx, 31, 0x176EFCu);
    ctx->pc = 0x176EF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x176EF4u;
    // 0x176ef8: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x103F50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x103F50u, 0x176EF4u, 0x176EFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x176EFCu;
label_176efc:
    // 0x176efc: 0x3c020038  lui         $v0, 0x38
    ctx->pc = 0x176efcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)56 << 16));
label_176f00:
    // 0x176f00: 0x27a60130  addiu       $a2, $sp, 0x130
    ctx->pc = 0x176f00u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 304));
label_176f04:
    // 0x176f04: 0xc44296a0  lwc1        $f2, -0x6960($v0)
    ctx->pc = 0x176f04u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 4294940320)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
label_176f08:
    // 0x176f08: 0xe7d60000  swc1        $f22, 0x0($fp)
    ctx->pc = 0x176f08u;
    { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 30), 0), bits); }
label_176f0c:
    // 0x176f0c: 0x3c020038  lui         $v0, 0x38
    ctx->pc = 0x176f0cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)56 << 16));
label_176f10:
    // 0x176f10: 0xc44196a4  lwc1        $f1, -0x695C($v0)
    ctx->pc = 0x176f10u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 4294940324)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_176f14:
    // 0x176f14: 0xe6a20000  swc1        $f2, 0x0($s5)
    ctx->pc = 0x176f14u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 21), 0), bits); }
label_176f18:
    // 0x176f18: 0x3c020038  lui         $v0, 0x38
    ctx->pc = 0x176f18u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)56 << 16));
label_176f1c:
    // 0x176f1c: 0xc44096a8  lwc1        $f0, -0x6958($v0)
    ctx->pc = 0x176f1cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 4294940328)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_176f20:
    // 0x176f20: 0xe6c10000  swc1        $f1, 0x0($s6)
    ctx->pc = 0x176f20u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 22), 0), bits); }
label_176f24:
    // 0x176f24: 0xe6e00000  swc1        $f0, 0x0($s7)
    ctx->pc = 0x176f24u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 23), 0), bits); }
label_176f28:
    // 0x176f28: 0x9242000c  lbu         $v0, 0xC($s2)
    ctx->pc = 0x176f28u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 12)));
label_176f2c:
    // 0x176f2c: 0x24430004  addiu       $v1, $v0, 0x4
    ctx->pc = 0x176f2cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
label_176f30:
    // 0x176f30: 0x21180  sll         $v0, $v0, 6
    ctx->pc = 0x176f30u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 6));
label_176f34:
    // 0x176f34: 0x31980  sll         $v1, $v1, 6
    ctx->pc = 0x176f34u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 6));
label_176f38:
    // 0x176f38: 0x2022821  addu        $a1, $s0, $v0
    ctx->pc = 0x176f38u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
label_176f3c:
    // 0x176f3c: 0xc040eee  jal         func_103BB8
label_176f40:
    if (ctx->pc == 0x176F40u) {
        ctx->pc = 0x176F40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x176F3Cu;
        // 0x176f40: 0x2032021  addu        $a0, $s0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x176F44u;
        goto label_176f44;
    }
    ctx->pc = 0x176F3Cu;
    SET_GPR_U32(ctx, 31, 0x176F44u);
    ctx->pc = 0x176F40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x176F3Cu;
    // 0x176f40: 0x2032021  addu        $a0, $s0, $v1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x103BB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x103BB8u, 0x176F3Cu, 0x176F44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x176F44u;
label_176f44:
    // 0x176f44: 0x10000010  b           . + 4 + (0x10 << 2)
label_176f48:
    if (ctx->pc == 0x176F48u) {
        ctx->pc = 0x176F4Cu;
        goto label_176f4c;
    }
    ctx->pc = 0x176F44u;
    {
        const bool branch_taken_0x176f44 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x176f44) {
            ctx->pc = 0x176F88u;
            goto label_176f88;
        }
    }
    ctx->pc = 0x176F4Cu;
label_176f4c:
    // 0x176f4c: 0x0  nop
    ctx->pc = 0x176f4cu;
    // NOP
label_176f50:
    // 0x176f50: 0x9242000c  lbu         $v0, 0xC($s2)
    ctx->pc = 0x176f50u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 12)));
label_176f54:
    // 0x176f54: 0x27a60130  addiu       $a2, $sp, 0x130
    ctx->pc = 0x176f54u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 304));
label_176f58:
    // 0x176f58: 0x24430001  addiu       $v1, $v0, 0x1
    ctx->pc = 0x176f58u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_176f5c:
    // 0x176f5c: 0x21180  sll         $v0, $v0, 6
    ctx->pc = 0x176f5cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 6));
label_176f60:
    // 0x176f60: 0x31980  sll         $v1, $v1, 6
    ctx->pc = 0x176f60u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 6));
label_176f64:
    // 0x176f64: 0x2022821  addu        $a1, $s0, $v0
    ctx->pc = 0x176f64u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
label_176f68:
    // 0x176f68: 0xc040eee  jal         func_103BB8
label_176f6c:
    if (ctx->pc == 0x176F6Cu) {
        ctx->pc = 0x176F6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x176F68u;
        // 0x176f6c: 0x2032021  addu        $a0, $s0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x176F70u;
        goto label_176f70;
    }
    ctx->pc = 0x176F68u;
    SET_GPR_U32(ctx, 31, 0x176F70u);
    ctx->pc = 0x176F6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x176F68u;
    // 0x176f6c: 0x2032021  addu        $a0, $s0, $v1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x103BB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x103BB8u, 0x176F68u, 0x176F70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x176F70u;
label_176f70:
    // 0x176f70: 0x10000005  b           . + 4 + (0x5 << 2)
label_176f74:
    if (ctx->pc == 0x176F74u) {
        ctx->pc = 0x176F78u;
        goto label_176f78;
    }
    ctx->pc = 0x176F70u;
    {
        const bool branch_taken_0x176f70 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x176f70) {
            ctx->pc = 0x176F88u;
            goto label_176f88;
        }
    }
    ctx->pc = 0x176F78u;
label_176f78:
    // 0x176f78: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x176f78u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
label_176f7c:
    // 0x176f7c: 0x1460ffbc  bnez        $v1, . + 4 + (-0x44 << 2)
label_176f80:
    if (ctx->pc == 0x176F80u) {
        ctx->pc = 0x176F80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x176F7Cu;
        // 0x176f80: 0x26520014  addiu       $s2, $s2, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 20));
        ctx->in_delay_slot = false;
        ctx->pc = 0x176F84u;
        goto label_176f84;
    }
    ctx->pc = 0x176F7Cu;
    {
        const bool branch_taken_0x176f7c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x176F80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x176F7Cu;
        // 0x176f80: 0x26520014  addiu       $s2, $s2, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x176f7c) {
            ctx->pc = 0x176E70u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_176e70;
        }
    }
    ctx->pc = 0x176F84u;
label_176f84:
    // 0x176f84: 0x0  nop
    ctx->pc = 0x176f84u;
    // NOP
label_176f88:
    // 0x176f88: 0x8e240000  lw          $a0, 0x0($s1)
    ctx->pc = 0x176f88u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_176f8c:
    // 0x176f8c: 0x8e250004  lw          $a1, 0x4($s1)
    ctx->pc = 0x176f8cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_176f90:
    // 0x176f90: 0x26660050  addiu       $a2, $s3, 0x50
    ctx->pc = 0x176f90u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 19), 80));
label_176f94:
    // 0x176f94: 0x280382d  daddu       $a3, $s4, $zero
    ctx->pc = 0x176f94u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_176f98:
    // 0x176f98: 0xc04f74c  jal         func_13DD30
label_176f9c:
    if (ctx->pc == 0x176F9Cu) {
        ctx->pc = 0x176F9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x176F98u;
        // 0x176f9c: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x176FA0u;
        goto label_176fa0;
    }
    ctx->pc = 0x176F98u;
    SET_GPR_U32(ctx, 31, 0x176FA0u);
    ctx->pc = 0x176F9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x176F98u;
    // 0x176f9c: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13DD30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DD30u, 0x176F98u, 0x176FA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x176FA0u;
label_176fa0:
    // 0x176fa0: 0x82700005  lb          $s0, 0x5($s3)
    ctx->pc = 0x176fa0u;
    SET_GPR_S32(ctx, 16, (int8_t)READ8(ADD32(GPR_U32(ctx, 19), 5)));
label_176fa4:
    // 0x176fa4: 0x1200000e  beqz        $s0, . + 4 + (0xE << 2)
label_176fa8:
    if (ctx->pc == 0x176FA8u) {
        ctx->pc = 0x176FA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x176FA4u;
        // 0x176fa8: 0x8e710018  lw          $s1, 0x18($s3) (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 24)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x176FACu;
        goto label_176fac;
    }
    ctx->pc = 0x176FA4u;
    {
        const bool branch_taken_0x176fa4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x176FA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x176FA4u;
        // 0x176fa8: 0x8e710018  lw          $s1, 0x18($s3) (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 24)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x176fa4) {
            ctx->pc = 0x176FE0u;
            goto label_176fe0;
        }
    }
    ctx->pc = 0x176FACu;
label_176fac:
    // 0x176fac: 0x0  nop
    ctx->pc = 0x176facu;
    // NOP
label_176fb0:
    // 0x176fb0: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x176fb0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_176fb4:
    // 0x176fb4: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
label_176fb8:
    if (ctx->pc == 0x176FB8u) {
        ctx->pc = 0x176FBCu;
        goto label_176fbc;
    }
    ctx->pc = 0x176FB4u;
    {
        const bool branch_taken_0x176fb4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x176fb4) {
            ctx->pc = 0x176FD0u;
            goto label_176fd0;
        }
    }
    ctx->pc = 0x176FBCu;
label_176fbc:
    // 0x176fbc: 0x8e240004  lw          $a0, 0x4($s1)
    ctx->pc = 0x176fbcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_176fc0:
    // 0x176fc0: 0x8e250008  lw          $a1, 0x8($s1)
    ctx->pc = 0x176fc0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
label_176fc4:
    // 0x176fc4: 0xc04f724  jal         func_13DC90
label_176fc8:
    if (ctx->pc == 0x176FC8u) {
        ctx->pc = 0x176FC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x176FC4u;
        // 0x176fc8: 0x9226000c  lbu         $a2, 0xC($s1) (Delay Slot)
        SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x176FCCu;
        goto label_176fcc;
    }
    ctx->pc = 0x176FC4u;
    SET_GPR_U32(ctx, 31, 0x176FCCu);
    ctx->pc = 0x176FC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x176FC4u;
    // 0x176fc8: 0x9226000c  lbu         $a2, 0xC($s1) (Delay Slot)
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13DC90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DC90u, 0x176FC4u, 0x176FCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x176FCCu;
label_176fcc:
    // 0x176fcc: 0x0  nop
    ctx->pc = 0x176fccu;
    // NOP
label_176fd0:
    // 0x176fd0: 0x2610ffff  addiu       $s0, $s0, -0x1
    ctx->pc = 0x176fd0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
label_176fd4:
    // 0x176fd4: 0x1600fff6  bnez        $s0, . + 4 + (-0xA << 2)
label_176fd8:
    if (ctx->pc == 0x176FD8u) {
        ctx->pc = 0x176FD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x176FD4u;
        // 0x176fd8: 0x2631001c  addiu       $s1, $s1, 0x1C (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 28));
        ctx->in_delay_slot = false;
        ctx->pc = 0x176FDCu;
        goto label_176fdc;
    }
    ctx->pc = 0x176FD4u;
    {
        const bool branch_taken_0x176fd4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x176FD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x176FD4u;
        // 0x176fd8: 0x2631001c  addiu       $s1, $s1, 0x1C (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 28));
        ctx->in_delay_slot = false;
        if (branch_taken_0x176fd4) {
            ctx->pc = 0x176FB0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_176fb0;
        }
    }
    ctx->pc = 0x176FDCu;
label_176fdc:
    // 0x176fdc: 0x0  nop
    ctx->pc = 0x176fdcu;
    // NOP
label_176fe0:
    // 0x176fe0: 0x82710006  lb          $s1, 0x6($s3)
    ctx->pc = 0x176fe0u;
    SET_GPR_S32(ctx, 17, (int8_t)READ8(ADD32(GPR_U32(ctx, 19), 6)));
label_176fe4:
    // 0x176fe4: 0x12200022  beqz        $s1, . + 4 + (0x22 << 2)
label_176fe8:
    if (ctx->pc == 0x176FE8u) {
        ctx->pc = 0x176FE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x176FE4u;
        // 0x176fe8: 0x8e70001c  lw          $s0, 0x1C($s3) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 28)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x176FECu;
        goto label_176fec;
    }
    ctx->pc = 0x176FE4u;
    {
        const bool branch_taken_0x176fe4 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x176FE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x176FE4u;
        // 0x176fe8: 0x8e70001c  lw          $s0, 0x1C($s3) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 28)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x176fe4) {
            ctx->pc = 0x177070u;
            goto label_177070;
        }
    }
    ctx->pc = 0x176FECu;
label_176fec:
    // 0x176fec: 0x0  nop
    ctx->pc = 0x176fecu;
    // NOP
label_176ff0:
    // 0x176ff0: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x176ff0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_176ff4:
    // 0x176ff4: 0x1040001a  beqz        $v0, . + 4 + (0x1A << 2)
label_176ff8:
    if (ctx->pc == 0x176FF8u) {
        ctx->pc = 0x176FFCu;
        goto label_176ffc;
    }
    ctx->pc = 0x176FF4u;
    {
        const bool branch_taken_0x176ff4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x176ff4) {
            ctx->pc = 0x177060u;
            goto label_177060;
        }
    }
    ctx->pc = 0x176FFCu;
label_176ffc:
    // 0x176ffc: 0x9203000d  lbu         $v1, 0xD($s0)
    ctx->pc = 0x176ffcu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 13)));
label_177000:
    // 0x177000: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x177000u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_177004:
    // 0x177004: 0x14620008  bne         $v1, $v0, . + 4 + (0x8 << 2)
label_177008:
    if (ctx->pc == 0x177008u) {
        ctx->pc = 0x17700Cu;
        goto label_17700c;
    }
    ctx->pc = 0x177004u;
    {
        const bool branch_taken_0x177004 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x177004) {
            ctx->pc = 0x177028u;
            goto label_177028;
        }
    }
    ctx->pc = 0x17700Cu;
label_17700c:
    // 0x17700c: 0x9202000c  lbu         $v0, 0xC($s0)
    ctx->pc = 0x17700cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 12)));
label_177010:
    // 0x177010: 0x8e040004  lw          $a0, 0x4($s0)
    ctx->pc = 0x177010u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_177014:
    // 0x177014: 0x8e050008  lw          $a1, 0x8($s0)
    ctx->pc = 0x177014u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_177018:
    // 0x177018: 0xc04f724  jal         func_13DC90
label_17701c:
    if (ctx->pc == 0x17701Cu) {
        ctx->pc = 0x17701Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x177018u;
        // 0x17701c: 0x24460001  addiu       $a2, $v0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x177020u;
        goto label_177020;
    }
    ctx->pc = 0x177018u;
    SET_GPR_U32(ctx, 31, 0x177020u);
    ctx->pc = 0x17701Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x177018u;
    // 0x17701c: 0x24460001  addiu       $a2, $v0, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13DC90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DC90u, 0x177018u, 0x177020u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x177020u;
label_177020:
    // 0x177020: 0x1000000f  b           . + 4 + (0xF << 2)
label_177024:
    if (ctx->pc == 0x177024u) {
        ctx->pc = 0x177028u;
        goto label_177028;
    }
    ctx->pc = 0x177020u;
    {
        const bool branch_taken_0x177020 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x177020) {
            ctx->pc = 0x177060u;
            goto label_177060;
        }
    }
    ctx->pc = 0x177028u;
label_177028:
    // 0x177028: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x177028u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_17702c:
    // 0x17702c: 0x14620008  bne         $v1, $v0, . + 4 + (0x8 << 2)
label_177030:
    if (ctx->pc == 0x177030u) {
        ctx->pc = 0x177034u;
        goto label_177034;
    }
    ctx->pc = 0x17702Cu;
    {
        const bool branch_taken_0x17702c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x17702c) {
            ctx->pc = 0x177050u;
            goto label_177050;
        }
    }
    ctx->pc = 0x177034u;
label_177034:
    // 0x177034: 0x9202000c  lbu         $v0, 0xC($s0)
    ctx->pc = 0x177034u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 12)));
label_177038:
    // 0x177038: 0x8e040004  lw          $a0, 0x4($s0)
    ctx->pc = 0x177038u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_17703c:
    // 0x17703c: 0x8e050008  lw          $a1, 0x8($s0)
    ctx->pc = 0x17703cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_177040:
    // 0x177040: 0xc04f724  jal         func_13DC90
label_177044:
    if (ctx->pc == 0x177044u) {
        ctx->pc = 0x177044u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x177040u;
        // 0x177044: 0x24460004  addiu       $a2, $v0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x177048u;
        goto label_177048;
    }
    ctx->pc = 0x177040u;
    SET_GPR_U32(ctx, 31, 0x177048u);
    ctx->pc = 0x177044u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x177040u;
    // 0x177044: 0x24460004  addiu       $a2, $v0, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13DC90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DC90u, 0x177040u, 0x177048u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x177048u;
label_177048:
    // 0x177048: 0x10000005  b           . + 4 + (0x5 << 2)
label_17704c:
    if (ctx->pc == 0x17704Cu) {
        ctx->pc = 0x177050u;
        goto label_177050;
    }
    ctx->pc = 0x177048u;
    {
        const bool branch_taken_0x177048 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x177048) {
            ctx->pc = 0x177060u;
            goto label_177060;
        }
    }
    ctx->pc = 0x177050u;
label_177050:
    // 0x177050: 0x8e040004  lw          $a0, 0x4($s0)
    ctx->pc = 0x177050u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_177054:
    // 0x177054: 0x8e050008  lw          $a1, 0x8($s0)
    ctx->pc = 0x177054u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_177058:
    // 0x177058: 0xc04f724  jal         func_13DC90
label_17705c:
    if (ctx->pc == 0x17705Cu) {
        ctx->pc = 0x17705Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x177058u;
        // 0x17705c: 0x9206000c  lbu         $a2, 0xC($s0) (Delay Slot)
        SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x177060u;
        goto label_177060;
    }
    ctx->pc = 0x177058u;
    SET_GPR_U32(ctx, 31, 0x177060u);
    ctx->pc = 0x17705Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x177058u;
    // 0x17705c: 0x9206000c  lbu         $a2, 0xC($s0) (Delay Slot)
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13DC90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DC90u, 0x177058u, 0x177060u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x177060u;
label_177060:
    // 0x177060: 0x2631ffff  addiu       $s1, $s1, -0x1
    ctx->pc = 0x177060u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
label_177064:
    // 0x177064: 0x1620ffe2  bnez        $s1, . + 4 + (-0x1E << 2)
label_177068:
    if (ctx->pc == 0x177068u) {
        ctx->pc = 0x177068u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x177064u;
        // 0x177068: 0x26100014  addiu       $s0, $s0, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 20));
        ctx->in_delay_slot = false;
        ctx->pc = 0x17706Cu;
        goto label_17706c;
    }
    ctx->pc = 0x177064u;
    {
        const bool branch_taken_0x177064 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x177068u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x177064u;
        // 0x177068: 0x26100014  addiu       $s0, $s0, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x177064) {
            ctx->pc = 0x176FF0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_176ff0;
        }
    }
    ctx->pc = 0x17706Cu;
label_17706c:
    // 0x17706c: 0x0  nop
    ctx->pc = 0x17706cu;
    // NOP
label_177070:
    // 0x177070: 0xc04f714  jal         func_13DC50
label_177074:
    if (ctx->pc == 0x177074u) {
        ctx->pc = 0x177078u;
        goto label_177078;
    }
    ctx->pc = 0x177070u;
    SET_GPR_U32(ctx, 31, 0x177078u);
    ctx->pc = 0x13DC50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DC50u, 0x177070u, 0x177078u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x177078u;
label_177078:
    // 0x177078: 0x1000002d  b           . + 4 + (0x2D << 2)
label_17707c:
    if (ctx->pc == 0x17707Cu) {
        ctx->pc = 0x177080u;
        goto label_177080;
    }
    ctx->pc = 0x177078u;
    {
        const bool branch_taken_0x177078 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x177078) {
            ctx->pc = 0x177130u;
            goto label_177130;
        }
    }
    ctx->pc = 0x177080u;
label_177080:
    // 0x177080: 0x82710005  lb          $s1, 0x5($s3)
    ctx->pc = 0x177080u;
    SET_GPR_S32(ctx, 17, (int8_t)READ8(ADD32(GPR_U32(ctx, 19), 5)));
label_177084:
    // 0x177084: 0x12200014  beqz        $s1, . + 4 + (0x14 << 2)
label_177088:
    if (ctx->pc == 0x177088u) {
        ctx->pc = 0x177088u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x177084u;
        // 0x177088: 0x8e700018  lw          $s0, 0x18($s3) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 24)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x17708Cu;
        goto label_17708c;
    }
    ctx->pc = 0x177084u;
    {
        const bool branch_taken_0x177084 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x177088u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x177084u;
        // 0x177088: 0x8e700018  lw          $s0, 0x18($s3) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 24)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x177084) {
            ctx->pc = 0x1770D8u;
            goto label_1770d8;
        }
    }
    ctx->pc = 0x17708Cu;
label_17708c:
    // 0x17708c: 0x0  nop
    ctx->pc = 0x17708cu;
    // NOP
label_177090:
    // 0x177090: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x177090u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_177094:
    // 0x177094: 0x1060000c  beqz        $v1, . + 4 + (0xC << 2)
label_177098:
    if (ctx->pc == 0x177098u) {
        ctx->pc = 0x17709Cu;
        goto label_17709c;
    }
    ctx->pc = 0x177094u;
    {
        const bool branch_taken_0x177094 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x177094) {
            ctx->pc = 0x1770C8u;
            goto label_1770c8;
        }
    }
    ctx->pc = 0x17709Cu;
label_17709c:
    // 0x17709c: 0x8e060014  lw          $a2, 0x14($s0)
    ctx->pc = 0x17709cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
label_1770a0:
    // 0x1770a0: 0x27a400f0  addiu       $a0, $sp, 0xF0
    ctx->pc = 0x1770a0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
label_1770a4:
    // 0x1770a4: 0xc040eee  jal         func_103BB8
label_1770a8:
    if (ctx->pc == 0x1770A8u) {
        ctx->pc = 0x1770A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1770A4u;
        // 0x1770a8: 0x26650050  addiu       $a1, $s3, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1770ACu;
        goto label_1770ac;
    }
    ctx->pc = 0x1770A4u;
    SET_GPR_U32(ctx, 31, 0x1770ACu);
    ctx->pc = 0x1770A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1770A4u;
    // 0x1770a8: 0x26650050  addiu       $a1, $s3, 0x50 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), 80));
    ctx->in_delay_slot = false;
    ctx->pc = 0x103BB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x103BB8u, 0x1770A4u, 0x1770ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1770ACu;
label_1770ac:
    // 0x1770ac: 0x8e040004  lw          $a0, 0x4($s0)
    ctx->pc = 0x1770acu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_1770b0:
    // 0x1770b0: 0x27a600f0  addiu       $a2, $sp, 0xF0
    ctx->pc = 0x1770b0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
label_1770b4:
    // 0x1770b4: 0x8e050008  lw          $a1, 0x8($s0)
    ctx->pc = 0x1770b4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_1770b8:
    // 0x1770b8: 0x280382d  daddu       $a3, $s4, $zero
    ctx->pc = 0x1770b8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_1770bc:
    // 0x1770bc: 0xc04f8d0  jal         func_13E340
label_1770c0:
    if (ctx->pc == 0x1770C0u) {
        ctx->pc = 0x1770C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1770BCu;
        // 0x1770c0: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1770C4u;
        goto label_1770c4;
    }
    ctx->pc = 0x1770BCu;
    SET_GPR_U32(ctx, 31, 0x1770C4u);
    ctx->pc = 0x1770C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1770BCu;
    // 0x1770c0: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13E340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E340u, 0x1770BCu, 0x1770C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1770C4u;
label_1770c4:
    // 0x1770c4: 0x0  nop
    ctx->pc = 0x1770c4u;
    // NOP
label_1770c8:
    // 0x1770c8: 0x2631ffff  addiu       $s1, $s1, -0x1
    ctx->pc = 0x1770c8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
label_1770cc:
    // 0x1770cc: 0x1620fff0  bnez        $s1, . + 4 + (-0x10 << 2)
label_1770d0:
    if (ctx->pc == 0x1770D0u) {
        ctx->pc = 0x1770D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1770CCu;
        // 0x1770d0: 0x2610001c  addiu       $s0, $s0, 0x1C (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 28));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1770D4u;
        goto label_1770d4;
    }
    ctx->pc = 0x1770CCu;
    {
        const bool branch_taken_0x1770cc = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x1770D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1770CCu;
        // 0x1770d0: 0x2610001c  addiu       $s0, $s0, 0x1C (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 28));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1770cc) {
            ctx->pc = 0x177090u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_177090;
        }
    }
    ctx->pc = 0x1770D4u;
label_1770d4:
    // 0x1770d4: 0x0  nop
    ctx->pc = 0x1770d4u;
    // NOP
label_1770d8:
    // 0x1770d8: 0x82710006  lb          $s1, 0x6($s3)
    ctx->pc = 0x1770d8u;
    SET_GPR_S32(ctx, 17, (int8_t)READ8(ADD32(GPR_U32(ctx, 19), 6)));
label_1770dc:
    // 0x1770dc: 0x12200014  beqz        $s1, . + 4 + (0x14 << 2)
label_1770e0:
    if (ctx->pc == 0x1770E0u) {
        ctx->pc = 0x1770E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1770DCu;
        // 0x1770e0: 0x8e70001c  lw          $s0, 0x1C($s3) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 28)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1770E4u;
        goto label_1770e4;
    }
    ctx->pc = 0x1770DCu;
    {
        const bool branch_taken_0x1770dc = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x1770E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1770DCu;
        // 0x1770e0: 0x8e70001c  lw          $s0, 0x1C($s3) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 28)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1770dc) {
            ctx->pc = 0x177130u;
            goto label_177130;
        }
    }
    ctx->pc = 0x1770E4u;
label_1770e4:
    // 0x1770e4: 0x0  nop
    ctx->pc = 0x1770e4u;
    // NOP
label_1770e8:
    // 0x1770e8: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x1770e8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_1770ec:
    // 0x1770ec: 0x1060000c  beqz        $v1, . + 4 + (0xC << 2)
label_1770f0:
    if (ctx->pc == 0x1770F0u) {
        ctx->pc = 0x1770F4u;
        goto label_1770f4;
    }
    ctx->pc = 0x1770ECu;
    {
        const bool branch_taken_0x1770ec = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1770ec) {
            ctx->pc = 0x177120u;
            goto label_177120;
        }
    }
    ctx->pc = 0x1770F4u;
label_1770f4:
    // 0x1770f4: 0x8e060010  lw          $a2, 0x10($s0)
    ctx->pc = 0x1770f4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
label_1770f8:
    // 0x1770f8: 0x27a400b0  addiu       $a0, $sp, 0xB0
    ctx->pc = 0x1770f8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
label_1770fc:
    // 0x1770fc: 0xc040eee  jal         func_103BB8
label_177100:
    if (ctx->pc == 0x177100u) {
        ctx->pc = 0x177100u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1770FCu;
        // 0x177100: 0x26650050  addiu       $a1, $s3, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x177104u;
        goto label_177104;
    }
    ctx->pc = 0x1770FCu;
    SET_GPR_U32(ctx, 31, 0x177104u);
    ctx->pc = 0x177100u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1770FCu;
    // 0x177100: 0x26650050  addiu       $a1, $s3, 0x50 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), 80));
    ctx->in_delay_slot = false;
    ctx->pc = 0x103BB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x103BB8u, 0x1770FCu, 0x177104u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x177104u;
label_177104:
    // 0x177104: 0x8e040004  lw          $a0, 0x4($s0)
    ctx->pc = 0x177104u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_177108:
    // 0x177108: 0x27a600b0  addiu       $a2, $sp, 0xB0
    ctx->pc = 0x177108u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
label_17710c:
    // 0x17710c: 0x8e050008  lw          $a1, 0x8($s0)
    ctx->pc = 0x17710cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_177110:
    // 0x177110: 0x280382d  daddu       $a3, $s4, $zero
    ctx->pc = 0x177110u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_177114:
    // 0x177114: 0xc04f8d0  jal         func_13E340
label_177118:
    if (ctx->pc == 0x177118u) {
        ctx->pc = 0x177118u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x177114u;
        // 0x177118: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x17711Cu;
        goto label_17711c;
    }
    ctx->pc = 0x177114u;
    SET_GPR_U32(ctx, 31, 0x17711Cu);
    ctx->pc = 0x177118u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x177114u;
    // 0x177118: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13E340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E340u, 0x177114u, 0x17711Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17711Cu;
label_17711c:
    // 0x17711c: 0x0  nop
    ctx->pc = 0x17711cu;
    // NOP
label_177120:
    // 0x177120: 0x2631ffff  addiu       $s1, $s1, -0x1
    ctx->pc = 0x177120u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
label_177124:
    // 0x177124: 0x1620fff0  bnez        $s1, . + 4 + (-0x10 << 2)
label_177128:
    if (ctx->pc == 0x177128u) {
        ctx->pc = 0x177128u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x177124u;
        // 0x177128: 0x26100014  addiu       $s0, $s0, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 20));
        ctx->in_delay_slot = false;
        ctx->pc = 0x17712Cu;
        goto label_17712c;
    }
    ctx->pc = 0x177124u;
    {
        const bool branch_taken_0x177124 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x177128u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x177124u;
        // 0x177128: 0x26100014  addiu       $s0, $s0, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x177124) {
            ctx->pc = 0x1770E8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1770e8;
        }
    }
    ctx->pc = 0x17712Cu;
label_17712c:
    // 0x17712c: 0x0  nop
    ctx->pc = 0x17712cu;
    // NOP
label_177130:
    // 0x177130: 0x8e630124  lw          $v1, 0x124($s3)
    ctx->pc = 0x177130u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 292)));
label_177134:
    // 0x177134: 0x10600004  beqz        $v1, . + 4 + (0x4 << 2)
label_177138:
    if (ctx->pc == 0x177138u) {
        ctx->pc = 0x17713Cu;
        goto label_17713c;
    }
    ctx->pc = 0x177134u;
    {
        const bool branch_taken_0x177134 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x177134) {
            ctx->pc = 0x177148u;
            goto label_177148;
        }
    }
    ctx->pc = 0x17713Cu;
label_17713c:
    // 0x17713c: 0x60f809  jalr        $v1
label_177140:
    if (ctx->pc == 0x177140u) {
        ctx->pc = 0x177140u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17713Cu;
        // 0x177140: 0x8e64012c  lw          $a0, 0x12C($s3) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 300)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x177144u;
        goto label_177144;
    }
    ctx->pc = 0x17713Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x177144u);
        ctx->pc = 0x177140u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17713Cu;
        // 0x177140: 0x8e64012c  lw          $a0, 0x12C($s3) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 300)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x17713Cu, 0x177144u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x177144u;
label_177144:
    // 0x177144: 0x0  nop
    ctx->pc = 0x177144u;
    // NOP
label_177148:
    // 0x177148: 0x8e730130  lw          $s3, 0x130($s3)
    ctx->pc = 0x177148u;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 304)));
label_17714c:
    // 0x17714c: 0x1660fe8a  bnez        $s3, . + 4 + (-0x176 << 2)
label_177150:
    if (ctx->pc == 0x177150u) {
        ctx->pc = 0x177154u;
        goto label_177154;
    }
    ctx->pc = 0x17714Cu;
    {
        const bool branch_taken_0x17714c = (GPR_U64(ctx, 19) != GPR_U64(ctx, 0));
        if (branch_taken_0x17714c) {
            ctx->pc = 0x176B78u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_176b78;
        }
    }
    ctx->pc = 0x177154u;
label_177154:
    // 0x177154: 0x0  nop
    ctx->pc = 0x177154u;
    // NOP
label_177158:
    // 0x177158: 0xdfbf00a0  ld          $ra, 0xA0($sp)
    ctx->pc = 0x177158u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 160)));
label_17715c:
    // 0x17715c: 0x7bbe0090  lq          $fp, 0x90($sp)
    ctx->pc = 0x17715cu;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 144)));
label_177160:
    // 0x177160: 0xc7b7000c  lwc1        $f23, 0xC($sp)
    ctx->pc = 0x177160u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[23] = f; }
label_177164:
    // 0x177164: 0x7bb70080  lq          $s7, 0x80($sp)
    ctx->pc = 0x177164u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_177168:
    // 0x177168: 0xc7b60008  lwc1        $f22, 0x8($sp)
    ctx->pc = 0x177168u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
label_17716c:
    // 0x17716c: 0x7bb60070  lq          $s6, 0x70($sp)
    ctx->pc = 0x17716cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_177170:
    // 0x177170: 0xc7b50004  lwc1        $f21, 0x4($sp)
    ctx->pc = 0x177170u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
label_177174:
    // 0x177174: 0x7bb50060  lq          $s5, 0x60($sp)
    ctx->pc = 0x177174u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_177178:
    // 0x177178: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x177178u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
label_17717c:
    // 0x17717c: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x17717cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_177180:
    // 0x177180: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x177180u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_177184:
    // 0x177184: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x177184u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_177188:
    // 0x177188: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x177188u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_17718c:
    // 0x17718c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x17718cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_177190:
    // 0x177190: 0x3e00008  jr          $ra
label_177194:
    if (ctx->pc == 0x177194u) {
        ctx->pc = 0x177194u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x177190u;
        // 0x177194: 0x27bd01a0  addiu       $sp, $sp, 0x1A0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 416));
        ctx->in_delay_slot = false;
        ctx->pc = 0x177198u;
        goto label_177198;
    }
    ctx->pc = 0x177190u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x177194u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x177190u;
        // 0x177194: 0x27bd01a0  addiu       $sp, $sp, 0x1A0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 416));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x177190u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x177198u;
label_177198:
    // 0x177198: 0x0  nop
    ctx->pc = 0x177198u;
    // NOP
label_17719c:
    // 0x17719c: 0x0  nop
    ctx->pc = 0x17719cu;
    // NOP
    ctx->pc = 0x1771a0u;
}
