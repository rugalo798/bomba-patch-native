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

// Function: sub_00353C38
// Address: 0x353c38 - 0x3542a8
void sub_00353C38_0x353c38(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00353C38_0x353c38");
#endif

    switch (ctx->pc) {
        case 0x353c38u: goto label_353c38;
        case 0x353c3cu: goto label_353c3c;
        case 0x353c40u: goto label_353c40;
        case 0x353c44u: goto label_353c44;
        case 0x353c48u: goto label_353c48;
        case 0x353c4cu: goto label_353c4c;
        case 0x353c50u: goto label_353c50;
        case 0x353c54u: goto label_353c54;
        case 0x353c58u: goto label_353c58;
        case 0x353c5cu: goto label_353c5c;
        case 0x353c60u: goto label_353c60;
        case 0x353c64u: goto label_353c64;
        case 0x353c68u: goto label_353c68;
        case 0x353c6cu: goto label_353c6c;
        case 0x353c70u: goto label_353c70;
        case 0x353c74u: goto label_353c74;
        case 0x353c78u: goto label_353c78;
        case 0x353c7cu: goto label_353c7c;
        case 0x353c80u: goto label_353c80;
        case 0x353c84u: goto label_353c84;
        case 0x353c88u: goto label_353c88;
        case 0x353c8cu: goto label_353c8c;
        case 0x353c90u: goto label_353c90;
        case 0x353c94u: goto label_353c94;
        case 0x353c98u: goto label_353c98;
        case 0x353c9cu: goto label_353c9c;
        case 0x353ca0u: goto label_353ca0;
        case 0x353ca4u: goto label_353ca4;
        case 0x353ca8u: goto label_353ca8;
        case 0x353cacu: goto label_353cac;
        case 0x353cb0u: goto label_353cb0;
        case 0x353cb4u: goto label_353cb4;
        case 0x353cb8u: goto label_353cb8;
        case 0x353cbcu: goto label_353cbc;
        case 0x353cc0u: goto label_353cc0;
        case 0x353cc4u: goto label_353cc4;
        case 0x353cc8u: goto label_353cc8;
        case 0x353cccu: goto label_353ccc;
        case 0x353cd0u: goto label_353cd0;
        case 0x353cd4u: goto label_353cd4;
        case 0x353cd8u: goto label_353cd8;
        case 0x353cdcu: goto label_353cdc;
        case 0x353ce0u: goto label_353ce0;
        case 0x353ce4u: goto label_353ce4;
        case 0x353ce8u: goto label_353ce8;
        case 0x353cecu: goto label_353cec;
        case 0x353cf0u: goto label_353cf0;
        case 0x353cf4u: goto label_353cf4;
        case 0x353cf8u: goto label_353cf8;
        case 0x353cfcu: goto label_353cfc;
        case 0x353d00u: goto label_353d00;
        case 0x353d04u: goto label_353d04;
        case 0x353d08u: goto label_353d08;
        case 0x353d0cu: goto label_353d0c;
        case 0x353d10u: goto label_353d10;
        case 0x353d14u: goto label_353d14;
        case 0x353d18u: goto label_353d18;
        case 0x353d1cu: goto label_353d1c;
        case 0x353d20u: goto label_353d20;
        case 0x353d24u: goto label_353d24;
        case 0x353d28u: goto label_353d28;
        case 0x353d2cu: goto label_353d2c;
        case 0x353d30u: goto label_353d30;
        case 0x353d34u: goto label_353d34;
        case 0x353d38u: goto label_353d38;
        case 0x353d3cu: goto label_353d3c;
        case 0x353d40u: goto label_353d40;
        case 0x353d44u: goto label_353d44;
        case 0x353d48u: goto label_353d48;
        case 0x353d4cu: goto label_353d4c;
        case 0x353d50u: goto label_353d50;
        case 0x353d54u: goto label_353d54;
        case 0x353d58u: goto label_353d58;
        case 0x353d5cu: goto label_353d5c;
        case 0x353d60u: goto label_353d60;
        case 0x353d64u: goto label_353d64;
        case 0x353d68u: goto label_353d68;
        case 0x353d6cu: goto label_353d6c;
        case 0x353d70u: goto label_353d70;
        case 0x353d74u: goto label_353d74;
        case 0x353d78u: goto label_353d78;
        case 0x353d7cu: goto label_353d7c;
        case 0x353d80u: goto label_353d80;
        case 0x353d84u: goto label_353d84;
        case 0x353d88u: goto label_353d88;
        case 0x353d8cu: goto label_353d8c;
        case 0x353d90u: goto label_353d90;
        case 0x353d94u: goto label_353d94;
        case 0x353d98u: goto label_353d98;
        case 0x353d9cu: goto label_353d9c;
        case 0x353da0u: goto label_353da0;
        case 0x353da4u: goto label_353da4;
        case 0x353da8u: goto label_353da8;
        case 0x353dacu: goto label_353dac;
        case 0x353db0u: goto label_353db0;
        case 0x353db4u: goto label_353db4;
        case 0x353db8u: goto label_353db8;
        case 0x353dbcu: goto label_353dbc;
        case 0x353dc0u: goto label_353dc0;
        case 0x353dc4u: goto label_353dc4;
        case 0x353dc8u: goto label_353dc8;
        case 0x353dccu: goto label_353dcc;
        case 0x353dd0u: goto label_353dd0;
        case 0x353dd4u: goto label_353dd4;
        case 0x353dd8u: goto label_353dd8;
        case 0x353ddcu: goto label_353ddc;
        case 0x353de0u: goto label_353de0;
        case 0x353de4u: goto label_353de4;
        case 0x353de8u: goto label_353de8;
        case 0x353decu: goto label_353dec;
        case 0x353df0u: goto label_353df0;
        case 0x353df4u: goto label_353df4;
        case 0x353df8u: goto label_353df8;
        case 0x353dfcu: goto label_353dfc;
        case 0x353e00u: goto label_353e00;
        case 0x353e04u: goto label_353e04;
        case 0x353e08u: goto label_353e08;
        case 0x353e0cu: goto label_353e0c;
        case 0x353e10u: goto label_353e10;
        case 0x353e14u: goto label_353e14;
        case 0x353e18u: goto label_353e18;
        case 0x353e1cu: goto label_353e1c;
        case 0x353e20u: goto label_353e20;
        case 0x353e24u: goto label_353e24;
        case 0x353e28u: goto label_353e28;
        case 0x353e2cu: goto label_353e2c;
        case 0x353e30u: goto label_353e30;
        case 0x353e34u: goto label_353e34;
        case 0x353e38u: goto label_353e38;
        case 0x353e3cu: goto label_353e3c;
        case 0x353e40u: goto label_353e40;
        case 0x353e44u: goto label_353e44;
        case 0x353e48u: goto label_353e48;
        case 0x353e4cu: goto label_353e4c;
        case 0x353e50u: goto label_353e50;
        case 0x353e54u: goto label_353e54;
        case 0x353e58u: goto label_353e58;
        case 0x353e5cu: goto label_353e5c;
        case 0x353e60u: goto label_353e60;
        case 0x353e64u: goto label_353e64;
        case 0x353e68u: goto label_353e68;
        case 0x353e6cu: goto label_353e6c;
        case 0x353e70u: goto label_353e70;
        case 0x353e74u: goto label_353e74;
        case 0x353e78u: goto label_353e78;
        case 0x353e7cu: goto label_353e7c;
        case 0x353e80u: goto label_353e80;
        case 0x353e84u: goto label_353e84;
        case 0x353e88u: goto label_353e88;
        case 0x353e8cu: goto label_353e8c;
        case 0x353e90u: goto label_353e90;
        case 0x353e94u: goto label_353e94;
        case 0x353e98u: goto label_353e98;
        case 0x353e9cu: goto label_353e9c;
        case 0x353ea0u: goto label_353ea0;
        case 0x353ea4u: goto label_353ea4;
        case 0x353ea8u: goto label_353ea8;
        case 0x353eacu: goto label_353eac;
        case 0x353eb0u: goto label_353eb0;
        case 0x353eb4u: goto label_353eb4;
        case 0x353eb8u: goto label_353eb8;
        case 0x353ebcu: goto label_353ebc;
        case 0x353ec0u: goto label_353ec0;
        case 0x353ec4u: goto label_353ec4;
        case 0x353ec8u: goto label_353ec8;
        case 0x353eccu: goto label_353ecc;
        case 0x353ed0u: goto label_353ed0;
        case 0x353ed4u: goto label_353ed4;
        case 0x353ed8u: goto label_353ed8;
        case 0x353edcu: goto label_353edc;
        case 0x353ee0u: goto label_353ee0;
        case 0x353ee4u: goto label_353ee4;
        case 0x353ee8u: goto label_353ee8;
        case 0x353eecu: goto label_353eec;
        case 0x353ef0u: goto label_353ef0;
        case 0x353ef4u: goto label_353ef4;
        case 0x353ef8u: goto label_353ef8;
        case 0x353efcu: goto label_353efc;
        case 0x353f00u: goto label_353f00;
        case 0x353f04u: goto label_353f04;
        case 0x353f08u: goto label_353f08;
        case 0x353f0cu: goto label_353f0c;
        case 0x353f10u: goto label_353f10;
        case 0x353f14u: goto label_353f14;
        case 0x353f18u: goto label_353f18;
        case 0x353f1cu: goto label_353f1c;
        case 0x353f20u: goto label_353f20;
        case 0x353f24u: goto label_353f24;
        case 0x353f28u: goto label_353f28;
        case 0x353f2cu: goto label_353f2c;
        case 0x353f30u: goto label_353f30;
        case 0x353f34u: goto label_353f34;
        case 0x353f38u: goto label_353f38;
        case 0x353f3cu: goto label_353f3c;
        case 0x353f40u: goto label_353f40;
        case 0x353f44u: goto label_353f44;
        case 0x353f48u: goto label_353f48;
        case 0x353f4cu: goto label_353f4c;
        case 0x353f50u: goto label_353f50;
        case 0x353f54u: goto label_353f54;
        case 0x353f58u: goto label_353f58;
        case 0x353f5cu: goto label_353f5c;
        case 0x353f60u: goto label_353f60;
        case 0x353f64u: goto label_353f64;
        case 0x353f68u: goto label_353f68;
        case 0x353f6cu: goto label_353f6c;
        case 0x353f70u: goto label_353f70;
        case 0x353f74u: goto label_353f74;
        case 0x353f78u: goto label_353f78;
        case 0x353f7cu: goto label_353f7c;
        case 0x353f80u: goto label_353f80;
        case 0x353f84u: goto label_353f84;
        case 0x353f88u: goto label_353f88;
        case 0x353f8cu: goto label_353f8c;
        case 0x353f90u: goto label_353f90;
        case 0x353f94u: goto label_353f94;
        case 0x353f98u: goto label_353f98;
        case 0x353f9cu: goto label_353f9c;
        case 0x353fa0u: goto label_353fa0;
        case 0x353fa4u: goto label_353fa4;
        case 0x353fa8u: goto label_353fa8;
        case 0x353facu: goto label_353fac;
        case 0x353fb0u: goto label_353fb0;
        case 0x353fb4u: goto label_353fb4;
        case 0x353fb8u: goto label_353fb8;
        case 0x353fbcu: goto label_353fbc;
        case 0x353fc0u: goto label_353fc0;
        case 0x353fc4u: goto label_353fc4;
        case 0x353fc8u: goto label_353fc8;
        case 0x353fccu: goto label_353fcc;
        case 0x353fd0u: goto label_353fd0;
        case 0x353fd4u: goto label_353fd4;
        case 0x353fd8u: goto label_353fd8;
        case 0x353fdcu: goto label_353fdc;
        case 0x353fe0u: goto label_353fe0;
        case 0x353fe4u: goto label_353fe4;
        case 0x353fe8u: goto label_353fe8;
        case 0x353fecu: goto label_353fec;
        case 0x353ff0u: goto label_353ff0;
        case 0x353ff4u: goto label_353ff4;
        case 0x353ff8u: goto label_353ff8;
        case 0x353ffcu: goto label_353ffc;
        case 0x354000u: goto label_354000;
        case 0x354004u: goto label_354004;
        case 0x354008u: goto label_354008;
        case 0x35400cu: goto label_35400c;
        case 0x354010u: goto label_354010;
        case 0x354014u: goto label_354014;
        case 0x354018u: goto label_354018;
        case 0x35401cu: goto label_35401c;
        case 0x354020u: goto label_354020;
        case 0x354024u: goto label_354024;
        case 0x354028u: goto label_354028;
        case 0x35402cu: goto label_35402c;
        case 0x354030u: goto label_354030;
        case 0x354034u: goto label_354034;
        case 0x354038u: goto label_354038;
        case 0x35403cu: goto label_35403c;
        case 0x354040u: goto label_354040;
        case 0x354044u: goto label_354044;
        case 0x354048u: goto label_354048;
        case 0x35404cu: goto label_35404c;
        case 0x354050u: goto label_354050;
        case 0x354054u: goto label_354054;
        case 0x354058u: goto label_354058;
        case 0x35405cu: goto label_35405c;
        case 0x354060u: goto label_354060;
        case 0x354064u: goto label_354064;
        case 0x354068u: goto label_354068;
        case 0x35406cu: goto label_35406c;
        case 0x354070u: goto label_354070;
        case 0x354074u: goto label_354074;
        case 0x354078u: goto label_354078;
        case 0x35407cu: goto label_35407c;
        case 0x354080u: goto label_354080;
        case 0x354084u: goto label_354084;
        case 0x354088u: goto label_354088;
        case 0x35408cu: goto label_35408c;
        case 0x354090u: goto label_354090;
        case 0x354094u: goto label_354094;
        case 0x354098u: goto label_354098;
        case 0x35409cu: goto label_35409c;
        case 0x3540a0u: goto label_3540a0;
        case 0x3540a4u: goto label_3540a4;
        case 0x3540a8u: goto label_3540a8;
        case 0x3540acu: goto label_3540ac;
        case 0x3540b0u: goto label_3540b0;
        case 0x3540b4u: goto label_3540b4;
        case 0x3540b8u: goto label_3540b8;
        case 0x3540bcu: goto label_3540bc;
        case 0x3540c0u: goto label_3540c0;
        case 0x3540c4u: goto label_3540c4;
        case 0x3540c8u: goto label_3540c8;
        case 0x3540ccu: goto label_3540cc;
        case 0x3540d0u: goto label_3540d0;
        case 0x3540d4u: goto label_3540d4;
        case 0x3540d8u: goto label_3540d8;
        case 0x3540dcu: goto label_3540dc;
        case 0x3540e0u: goto label_3540e0;
        case 0x3540e4u: goto label_3540e4;
        case 0x3540e8u: goto label_3540e8;
        case 0x3540ecu: goto label_3540ec;
        case 0x3540f0u: goto label_3540f0;
        case 0x3540f4u: goto label_3540f4;
        case 0x3540f8u: goto label_3540f8;
        case 0x3540fcu: goto label_3540fc;
        case 0x354100u: goto label_354100;
        case 0x354104u: goto label_354104;
        case 0x354108u: goto label_354108;
        case 0x35410cu: goto label_35410c;
        case 0x354110u: goto label_354110;
        case 0x354114u: goto label_354114;
        case 0x354118u: goto label_354118;
        case 0x35411cu: goto label_35411c;
        case 0x354120u: goto label_354120;
        case 0x354124u: goto label_354124;
        case 0x354128u: goto label_354128;
        case 0x35412cu: goto label_35412c;
        case 0x354130u: goto label_354130;
        case 0x354134u: goto label_354134;
        case 0x354138u: goto label_354138;
        case 0x35413cu: goto label_35413c;
        case 0x354140u: goto label_354140;
        case 0x354144u: goto label_354144;
        case 0x354148u: goto label_354148;
        case 0x35414cu: goto label_35414c;
        case 0x354150u: goto label_354150;
        case 0x354154u: goto label_354154;
        case 0x354158u: goto label_354158;
        case 0x35415cu: goto label_35415c;
        case 0x354160u: goto label_354160;
        case 0x354164u: goto label_354164;
        case 0x354168u: goto label_354168;
        case 0x35416cu: goto label_35416c;
        case 0x354170u: goto label_354170;
        case 0x354174u: goto label_354174;
        case 0x354178u: goto label_354178;
        case 0x35417cu: goto label_35417c;
        case 0x354180u: goto label_354180;
        case 0x354184u: goto label_354184;
        case 0x354188u: goto label_354188;
        case 0x35418cu: goto label_35418c;
        case 0x354190u: goto label_354190;
        case 0x354194u: goto label_354194;
        case 0x354198u: goto label_354198;
        case 0x35419cu: goto label_35419c;
        case 0x3541a0u: goto label_3541a0;
        case 0x3541a4u: goto label_3541a4;
        case 0x3541a8u: goto label_3541a8;
        case 0x3541acu: goto label_3541ac;
        case 0x3541b0u: goto label_3541b0;
        case 0x3541b4u: goto label_3541b4;
        case 0x3541b8u: goto label_3541b8;
        case 0x3541bcu: goto label_3541bc;
        case 0x3541c0u: goto label_3541c0;
        case 0x3541c4u: goto label_3541c4;
        case 0x3541c8u: goto label_3541c8;
        case 0x3541ccu: goto label_3541cc;
        case 0x3541d0u: goto label_3541d0;
        case 0x3541d4u: goto label_3541d4;
        case 0x3541d8u: goto label_3541d8;
        case 0x3541dcu: goto label_3541dc;
        case 0x3541e0u: goto label_3541e0;
        case 0x3541e4u: goto label_3541e4;
        case 0x3541e8u: goto label_3541e8;
        case 0x3541ecu: goto label_3541ec;
        case 0x3541f0u: goto label_3541f0;
        case 0x3541f4u: goto label_3541f4;
        case 0x3541f8u: goto label_3541f8;
        case 0x3541fcu: goto label_3541fc;
        case 0x354200u: goto label_354200;
        case 0x354204u: goto label_354204;
        case 0x354208u: goto label_354208;
        case 0x35420cu: goto label_35420c;
        case 0x354210u: goto label_354210;
        case 0x354214u: goto label_354214;
        case 0x354218u: goto label_354218;
        case 0x35421cu: goto label_35421c;
        case 0x354220u: goto label_354220;
        case 0x354224u: goto label_354224;
        case 0x354228u: goto label_354228;
        case 0x35422cu: goto label_35422c;
        case 0x354230u: goto label_354230;
        case 0x354234u: goto label_354234;
        case 0x354238u: goto label_354238;
        case 0x35423cu: goto label_35423c;
        case 0x354240u: goto label_354240;
        case 0x354244u: goto label_354244;
        case 0x354248u: goto label_354248;
        case 0x35424cu: goto label_35424c;
        case 0x354250u: goto label_354250;
        case 0x354254u: goto label_354254;
        case 0x354258u: goto label_354258;
        case 0x35425cu: goto label_35425c;
        case 0x354260u: goto label_354260;
        case 0x354264u: goto label_354264;
        case 0x354268u: goto label_354268;
        case 0x35426cu: goto label_35426c;
        case 0x354270u: goto label_354270;
        case 0x354274u: goto label_354274;
        case 0x354278u: goto label_354278;
        case 0x35427cu: goto label_35427c;
        case 0x354280u: goto label_354280;
        case 0x354284u: goto label_354284;
        case 0x354288u: goto label_354288;
        case 0x35428cu: goto label_35428c;
        case 0x354290u: goto label_354290;
        case 0x354294u: goto label_354294;
        case 0x354298u: goto label_354298;
        case 0x35429cu: goto label_35429c;
        case 0x3542a0u: goto label_3542a0;
        case 0x3542a4u: goto label_3542a4;
        default: break;
    }

    ctx->pc = 0x353c38u;

label_353c38:
    // 0x353c38: 0x3c028007  lui         $v0, 0x8007
    ctx->pc = 0x353c38u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32775 << 16));
label_353c3c:
    // 0x353c3c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x353c3cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_353c40:
    // 0x353c40: 0x24435300  addiu       $v1, $v0, 0x5300
    ctx->pc = 0x353c40u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 21248));
label_353c44:
    // 0x353c44: 0x0  nop
    ctx->pc = 0x353c44u;
    // NOP
label_353c48:
    // 0x353c48: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x353c48u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_353c4c:
    // 0x353c4c: 0x14820003  bne         $a0, $v0, . + 4 + (0x3 << 2)
label_353c50:
    if (ctx->pc == 0x353C50u) {
        ctx->pc = 0x353C50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x353C4Cu;
        // 0x353c50: 0x24a50001  addiu       $a1, $a1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x353C54u;
        goto label_353c54;
    }
    ctx->pc = 0x353C4Cu;
    {
        const bool branch_taken_0x353c4c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x353C50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x353C4Cu;
        // 0x353c50: 0x24a50001  addiu       $a1, $a1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x353c4c) {
            ctx->pc = 0x353C5Cu;
            goto label_353c5c;
        }
    }
    ctx->pc = 0x353C54u;
label_353c54:
    // 0x353c54: 0x3e00008  jr          $ra
label_353c58:
    if (ctx->pc == 0x353C58u) {
        ctx->pc = 0x353C58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x353C54u;
        // 0x353c58: 0x8c620004  lw          $v0, 0x4($v1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x353C5Cu;
        goto label_353c5c;
    }
    ctx->pc = 0x353C54u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x353C58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x353C54u;
        // 0x353c58: 0x8c620004  lw          $v0, 0x4($v1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x353C54u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x353C5Cu;
label_353c5c:
    // 0x353c5c: 0x2ca20006  sltiu       $v0, $a1, 0x6
    ctx->pc = 0x353c5cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
label_353c60:
    // 0x353c60: 0x1440fff9  bnez        $v0, . + 4 + (-0x7 << 2)
label_353c64:
    if (ctx->pc == 0x353C64u) {
        ctx->pc = 0x353C64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x353C60u;
        // 0x353c64: 0x24630008  addiu       $v1, $v1, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x353C68u;
        goto label_353c68;
    }
    ctx->pc = 0x353C60u;
    {
        const bool branch_taken_0x353c60 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x353C64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x353C60u;
        // 0x353c64: 0x24630008  addiu       $v1, $v1, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x353c60) {
            ctx->pc = 0x353C48u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_353c48;
        }
    }
    ctx->pc = 0x353C68u;
label_353c68:
    // 0x353c68: 0x3e00008  jr          $ra
label_353c6c:
    if (ctx->pc == 0x353C6Cu) {
        ctx->pc = 0x353C6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x353C68u;
        // 0x353c6c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x353C70u;
        goto label_353c70;
    }
    ctx->pc = 0x353C68u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x353C6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x353C68u;
        // 0x353c6c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x353C68u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x353C70u;
label_353c70:
    // 0x353c70: 0x51602  srl         $v0, $a1, 24
    ctx->pc = 0x353c70u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 5), 24));
label_353c74:
    // 0x353c74: 0x304300f0  andi        $v1, $v0, 0xF0
    ctx->pc = 0x353c74u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)240);
label_353c78:
    // 0x353c78: 0x24020030  addiu       $v0, $zero, 0x30
    ctx->pc = 0x353c78u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
label_353c7c:
    // 0x353c7c: 0x10620014  beq         $v1, $v0, . + 4 + (0x14 << 2)
label_353c80:
    if (ctx->pc == 0x353C80u) {
        ctx->pc = 0x353C80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x353C7Cu;
        // 0x353c80: 0x2c620031  sltiu       $v0, $v1, 0x31 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)49) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x353C84u;
        goto label_353c84;
    }
    ctx->pc = 0x353C7Cu;
    {
        const bool branch_taken_0x353c7c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x353C80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x353C7Cu;
        // 0x353c80: 0x2c620031  sltiu       $v0, $v1, 0x31 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)49) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x353c7c) {
            ctx->pc = 0x353CD0u;
            goto label_353cd0;
        }
    }
    ctx->pc = 0x353C84u;
label_353c84:
    // 0x353c84: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
label_353c88:
    if (ctx->pc == 0x353C88u) {
        ctx->pc = 0x353C88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x353C84u;
        // 0x353c88: 0x24020010  addiu       $v0, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x353C8Cu;
        goto label_353c8c;
    }
    ctx->pc = 0x353C84u;
    {
        const bool branch_taken_0x353c84 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x353C88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x353C84u;
        // 0x353c88: 0x24020010  addiu       $v0, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x353c84) {
            ctx->pc = 0x353CACu;
            goto label_353cac;
        }
    }
    ctx->pc = 0x353C8Cu;
label_353c8c:
    // 0x353c8c: 0x1062000e  beq         $v1, $v0, . + 4 + (0xE << 2)
label_353c90:
    if (ctx->pc == 0x353C90u) {
        ctx->pc = 0x353C90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x353C8Cu;
        // 0x353c90: 0x2c620011  sltiu       $v0, $v1, 0x11 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)17) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x353C94u;
        goto label_353c94;
    }
    ctx->pc = 0x353C8Cu;
    {
        const bool branch_taken_0x353c8c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x353C90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x353C8Cu;
        // 0x353c90: 0x2c620011  sltiu       $v0, $v1, 0x11 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)17) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x353c8c) {
            ctx->pc = 0x353CC8u;
            goto label_353cc8;
        }
    }
    ctx->pc = 0x353C94u;
label_353c94:
    // 0x353c94: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
label_353c98:
    if (ctx->pc == 0x353C98u) {
        ctx->pc = 0x353C98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x353C94u;
        // 0x353c98: 0x24020020  addiu       $v0, $zero, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x353C9Cu;
        goto label_353c9c;
    }
    ctx->pc = 0x353C94u;
    {
        const bool branch_taken_0x353c94 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x353C98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x353C94u;
        // 0x353c98: 0x24020020  addiu       $v0, $zero, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x353c94) {
            ctx->pc = 0x353CC0u;
            goto label_353cc0;
        }
    }
    ctx->pc = 0x353C9Cu;
label_353c9c:
    // 0x353c9c: 0x1060000c  beqz        $v1, . + 4 + (0xC << 2)
label_353ca0:
    if (ctx->pc == 0x353CA0u) {
        ctx->pc = 0x353CA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x353C9Cu;
        // 0x353ca0: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x353CA4u;
        goto label_353ca4;
    }
    ctx->pc = 0x353C9Cu;
    {
        const bool branch_taken_0x353c9c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x353CA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x353C9Cu;
        // 0x353ca0: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x353c9c) {
            ctx->pc = 0x353CD0u;
            goto label_353cd0;
        }
    }
    ctx->pc = 0x353CA4u;
label_353ca4:
    // 0x353ca4: 0x10000014  b           . + 4 + (0x14 << 2)
label_353ca8:
    if (ctx->pc == 0x353CA8u) {
        ctx->pc = 0x353CACu;
        goto label_353cac;
    }
    ctx->pc = 0x353CA4u;
    {
        const bool branch_taken_0x353ca4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x353ca4) {
            ctx->pc = 0x353CF8u;
            goto label_353cf8;
        }
    }
    ctx->pc = 0x353CACu;
label_353cac:
    // 0x353cac: 0x24020050  addiu       $v0, $zero, 0x50
    ctx->pc = 0x353cacu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 80));
label_353cb0:
    // 0x353cb0: 0x10620005  beq         $v1, $v0, . + 4 + (0x5 << 2)
label_353cb4:
    if (ctx->pc == 0x353CB4u) {
        ctx->pc = 0x353CB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x353CB0u;
        // 0x353cb4: 0x2c620051  sltiu       $v0, $v1, 0x51 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)81) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x353CB8u;
        goto label_353cb8;
    }
    ctx->pc = 0x353CB0u;
    {
        const bool branch_taken_0x353cb0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x353CB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x353CB0u;
        // 0x353cb4: 0x2c620051  sltiu       $v0, $v1, 0x51 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)81) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x353cb0) {
            ctx->pc = 0x353CC8u;
            goto label_353cc8;
        }
    }
    ctx->pc = 0x353CB8u;
label_353cb8:
    // 0x353cb8: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
label_353cbc:
    if (ctx->pc == 0x353CBCu) {
        ctx->pc = 0x353CBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x353CB8u;
        // 0x353cbc: 0x24020040  addiu       $v0, $zero, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x353CC0u;
        goto label_353cc0;
    }
    ctx->pc = 0x353CB8u;
    {
        const bool branch_taken_0x353cb8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x353CBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x353CB8u;
        // 0x353cbc: 0x24020040  addiu       $v0, $zero, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
        ctx->in_delay_slot = false;
        if (branch_taken_0x353cb8) {
            ctx->pc = 0x353CC8u;
            goto label_353cc8;
        }
    }
    ctx->pc = 0x353CC0u;
label_353cc0:
    // 0x353cc0: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
label_353cc4:
    if (ctx->pc == 0x353CC4u) {
        ctx->pc = 0x353CC8u;
        goto label_353cc8;
    }
    ctx->pc = 0x353CC0u;
    {
        const bool branch_taken_0x353cc0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x353cc0) {
            ctx->pc = 0x353CD0u;
            goto label_353cd0;
        }
    }
    ctx->pc = 0x353CC8u;
label_353cc8:
    // 0x353cc8: 0x3e00008  jr          $ra
label_353ccc:
    if (ctx->pc == 0x353CCCu) {
        ctx->pc = 0x353CCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x353CC8u;
        // 0x353ccc: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x353CD0u;
        goto label_353cd0;
    }
    ctx->pc = 0x353CC8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x353CCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x353CC8u;
        // 0x353ccc: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x353CC8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x353CD0u;
label_353cd0:
    // 0x353cd0: 0x40842800  mtc0        $a0, PageMask
    ctx->pc = 0x353cd0u;
    ctx->cop0_pagemask = GPR_U32(ctx, 4) & 0x01FFE000;
label_353cd4:
    // 0x353cd4: 0x40855000  mtc0        $a1, EntryHi
    ctx->pc = 0x353cd4u;
    ctx->cop0_entryhi = GPR_U32(ctx, 5) & 0xC00000FF;
label_353cd8:
    // 0x353cd8: 0x40861000  mtc0        $a2, EntryLo0
    ctx->pc = 0x353cd8u;
    ctx->cop0_entrylo0 = GPR_U32(ctx, 6) & 0x3FFFFFFF;
label_353cdc:
    // 0x353cdc: 0x40871800  mtc0        $a3, EntryLo1
    ctx->pc = 0x353cdcu;
    ctx->cop0_entrylo1 = GPR_U32(ctx, 7) & 0x3FFFFFFF;
label_353ce0:
    // 0x353ce0: 0x40f  sync.p
    ctx->pc = 0x353ce0u;
    // SYNC instruction - memory barrier
// In recompiled code, we don't need explicit memory barriers
label_353ce4:
    // 0x353ce4: 0x42000006  tlbwr
    ctx->pc = 0x353ce4u;
    runtime->handleTLBWR(rdram, ctx);
label_353ce8:
    // 0x353ce8: 0x40f  sync.p
    ctx->pc = 0x353ce8u;
    // SYNC instruction - memory barrier
// In recompiled code, we don't need explicit memory barriers
label_353cec:
    // 0x353cec: 0x42000008  tlbp
    ctx->pc = 0x353cecu;
    runtime->handleTLBP(rdram, ctx);
label_353cf0:
    // 0x353cf0: 0x40f  sync.p
    ctx->pc = 0x353cf0u;
    // SYNC instruction - memory barrier
// In recompiled code, we don't need explicit memory barriers
label_353cf4:
    // 0x353cf4: 0x40020000  mfc0        $v0, Index
    ctx->pc = 0x353cf4u;
    SET_GPR_S32(ctx, 2, (int32_t)ctx->cop0_index);
label_353cf8:
    // 0x353cf8: 0x3e00008  jr          $ra
label_353cfc:
    if (ctx->pc == 0x353CFCu) {
        ctx->pc = 0x353D00u;
        goto label_353d00;
    }
    ctx->pc = 0x353CF8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x353CF8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x353D00u;
label_353d00:
    // 0x353d00: 0x2c820030  sltiu       $v0, $a0, 0x30
    ctx->pc = 0x353d00u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)48) ? 1 : 0);
label_353d04:
    // 0x353d04: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
label_353d08:
    if (ctx->pc == 0x353D08u) {
        ctx->pc = 0x353D08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x353D04u;
        // 0x353d08: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x353D0Cu;
        goto label_353d0c;
    }
    ctx->pc = 0x353D04u;
    {
        const bool branch_taken_0x353d04 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x353D08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x353D04u;
        // 0x353d08: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x353d04) {
            ctx->pc = 0x353D34u;
            goto label_353d34;
        }
    }
    ctx->pc = 0x353D0Cu;
label_353d0c:
    // 0x353d0c: 0x40840000  mtc0        $a0, Index
    ctx->pc = 0x353d0cu;
    ctx->cop0_index = GPR_U32(ctx, 4) & 0x3F;
label_353d10:
    // 0x353d10: 0x40852800  mtc0        $a1, PageMask
    ctx->pc = 0x353d10u;
    ctx->cop0_pagemask = GPR_U32(ctx, 5) & 0x01FFE000;
label_353d14:
    // 0x353d14: 0x40865000  mtc0        $a2, EntryHi
    ctx->pc = 0x353d14u;
    ctx->cop0_entryhi = GPR_U32(ctx, 6) & 0xC00000FF;
label_353d18:
    // 0x353d18: 0x40871000  mtc0        $a3, EntryLo0
    ctx->pc = 0x353d18u;
    ctx->cop0_entrylo0 = GPR_U32(ctx, 7) & 0x3FFFFFFF;
label_353d1c:
    // 0x353d1c: 0x40881800  mtc0        $t0, EntryLo1
    ctx->pc = 0x353d1cu;
    ctx->cop0_entrylo1 = GPR_U32(ctx, 8) & 0x3FFFFFFF;
label_353d20:
    // 0x353d20: 0x40f  sync.p
    ctx->pc = 0x353d20u;
    // SYNC instruction - memory barrier
// In recompiled code, we don't need explicit memory barriers
label_353d24:
    // 0x353d24: 0x42000002  tlbwi
    ctx->pc = 0x353d24u;
    runtime->handleTLBWI(rdram, ctx);
label_353d28:
    // 0x353d28: 0x40f  sync.p
    ctx->pc = 0x353d28u;
    // SYNC instruction - memory barrier
// In recompiled code, we don't need explicit memory barriers
label_353d2c:
    // 0x353d2c: 0x3e00008  jr          $ra
label_353d30:
    if (ctx->pc == 0x353D30u) {
        ctx->pc = 0x353D30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x353D2Cu;
        // 0x353d30: 0x80102d  daddu       $v0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x353D34u;
        goto label_353d34;
    }
    ctx->pc = 0x353D2Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x353D30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x353D2Cu;
        // 0x353d30: 0x80102d  daddu       $v0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x353D2Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x353D34u;
label_353d34:
    // 0x353d34: 0x3e00008  jr          $ra
label_353d38:
    if (ctx->pc == 0x353D38u) {
        ctx->pc = 0x353D3Cu;
        goto label_353d3c;
    }
    ctx->pc = 0x353D34u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x353D34u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x353D3Cu;
label_353d3c:
    // 0x353d3c: 0x0  nop
    ctx->pc = 0x353d3cu;
    // NOP
label_353d40:
    // 0x353d40: 0x2c820030  sltiu       $v0, $a0, 0x30
    ctx->pc = 0x353d40u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)48) ? 1 : 0);
label_353d44:
    // 0x353d44: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
label_353d48:
    if (ctx->pc == 0x353D48u) {
        ctx->pc = 0x353D4Cu;
        goto label_353d4c;
    }
    ctx->pc = 0x353D44u;
    {
        const bool branch_taken_0x353d44 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x353d44) {
            ctx->pc = 0x353D54u;
            goto label_353d54;
        }
    }
    ctx->pc = 0x353D4Cu;
label_353d4c:
    // 0x353d4c: 0x3e00008  jr          $ra
label_353d50:
    if (ctx->pc == 0x353D50u) {
        ctx->pc = 0x353D50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x353D4Cu;
        // 0x353d50: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x353D54u;
        goto label_353d54;
    }
    ctx->pc = 0x353D4Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x353D50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x353D4Cu;
        // 0x353d50: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x353D4Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x353D54u;
label_353d54:
    // 0x353d54: 0x40840000  mtc0        $a0, Index
    ctx->pc = 0x353d54u;
    ctx->cop0_index = GPR_U32(ctx, 4) & 0x3F;
label_353d58:
    // 0x353d58: 0x40f  sync.p
    ctx->pc = 0x353d58u;
    // SYNC instruction - memory barrier
// In recompiled code, we don't need explicit memory barriers
label_353d5c:
    // 0x353d5c: 0x42000001  tlbr
    ctx->pc = 0x353d5cu;
    runtime->handleTLBR(rdram, ctx);
label_353d60:
    // 0x353d60: 0x40f  sync.p
    ctx->pc = 0x353d60u;
    // SYNC instruction - memory barrier
// In recompiled code, we don't need explicit memory barriers
label_353d64:
    // 0x353d64: 0x40022800  mfc0        $v0, PageMask
    ctx->pc = 0x353d64u;
    SET_GPR_S32(ctx, 2, (int32_t)ctx->cop0_pagemask);
label_353d68:
    // 0x353d68: 0xaca20000  sw          $v0, 0x0($a1)
    ctx->pc = 0x353d68u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 2));
label_353d6c:
    // 0x353d6c: 0x40035000  mfc0        $v1, EntryHi
    ctx->pc = 0x353d6cu;
    SET_GPR_S32(ctx, 3, (int32_t)ctx->cop0_entryhi);
label_353d70:
    // 0x353d70: 0xacc30000  sw          $v1, 0x0($a2)
    ctx->pc = 0x353d70u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 3));
label_353d74:
    // 0x353d74: 0x40021000  mfc0        $v0, EntryLo0
    ctx->pc = 0x353d74u;
    SET_GPR_S32(ctx, 2, (int32_t)ctx->cop0_entrylo0);
label_353d78:
    // 0x353d78: 0xace20000  sw          $v0, 0x0($a3)
    ctx->pc = 0x353d78u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 0), GPR_U32(ctx, 2));
label_353d7c:
    // 0x353d7c: 0x40031800  mfc0        $v1, EntryLo1
    ctx->pc = 0x353d7cu;
    SET_GPR_S32(ctx, 3, (int32_t)ctx->cop0_entrylo1);
label_353d80:
    // 0x353d80: 0xad030000  sw          $v1, 0x0($t0)
    ctx->pc = 0x353d80u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 0), GPR_U32(ctx, 3));
label_353d84:
    // 0x353d84: 0x3e00008  jr          $ra
label_353d88:
    if (ctx->pc == 0x353D88u) {
        ctx->pc = 0x353D88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x353D84u;
        // 0x353d88: 0x80102d  daddu       $v0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x353D8Cu;
        goto label_353d8c;
    }
    ctx->pc = 0x353D84u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x353D88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x353D84u;
        // 0x353d88: 0x80102d  daddu       $v0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x353D84u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x353D8Cu;
label_353d8c:
    // 0x353d8c: 0x0  nop
    ctx->pc = 0x353d8cu;
    // NOP
label_353d90:
    // 0x353d90: 0x40845000  mtc0        $a0, EntryHi
    ctx->pc = 0x353d90u;
    ctx->cop0_entryhi = GPR_U32(ctx, 4) & 0xC00000FF;
label_353d94:
    // 0x353d94: 0x40f  sync.p
    ctx->pc = 0x353d94u;
    // SYNC instruction - memory barrier
// In recompiled code, we don't need explicit memory barriers
label_353d98:
    // 0x353d98: 0x42000008  tlbp
    ctx->pc = 0x353d98u;
    runtime->handleTLBP(rdram, ctx);
label_353d9c:
    // 0x353d9c: 0x40f  sync.p
    ctx->pc = 0x353d9cu;
    // SYNC instruction - memory barrier
// In recompiled code, we don't need explicit memory barriers
label_353da0:
    // 0x353da0: 0x40040000  mfc0        $a0, Index
    ctx->pc = 0x353da0u;
    SET_GPR_S32(ctx, 4, (int32_t)ctx->cop0_index);
label_353da4:
    // 0x353da4: 0x4810003  bgez        $a0, . + 4 + (0x3 << 2)
label_353da8:
    if (ctx->pc == 0x353DA8u) {
        ctx->pc = 0x353DACu;
        goto label_353dac;
    }
    ctx->pc = 0x353DA4u;
    {
        const bool branch_taken_0x353da4 = (GPR_S64(ctx, 4) >= 0);
        if (branch_taken_0x353da4) {
            ctx->pc = 0x353DB4u;
            goto label_353db4;
        }
    }
    ctx->pc = 0x353DACu;
label_353dac:
    // 0x353dac: 0x10000009  b           . + 4 + (0x9 << 2)
label_353db0:
    if (ctx->pc == 0x353DB0u) {
        ctx->pc = 0x353DB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x353DACu;
        // 0x353db0: 0x2404ffff  addiu       $a0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x353DB4u;
        goto label_353db4;
    }
    ctx->pc = 0x353DACu;
    {
        const bool branch_taken_0x353dac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x353DB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x353DACu;
        // 0x353db0: 0x2404ffff  addiu       $a0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x353dac) {
            ctx->pc = 0x353DD4u;
            goto label_353dd4;
        }
    }
    ctx->pc = 0x353DB4u;
label_353db4:
    // 0x353db4: 0x42000001  tlbr
    ctx->pc = 0x353db4u;
    runtime->handleTLBR(rdram, ctx);
label_353db8:
    // 0x353db8: 0x40f  sync.p
    ctx->pc = 0x353db8u;
    // SYNC instruction - memory barrier
// In recompiled code, we don't need explicit memory barriers
label_353dbc:
    // 0x353dbc: 0x40022800  mfc0        $v0, PageMask
    ctx->pc = 0x353dbcu;
    SET_GPR_S32(ctx, 2, (int32_t)ctx->cop0_pagemask);
label_353dc0:
    // 0x353dc0: 0xaca20000  sw          $v0, 0x0($a1)
    ctx->pc = 0x353dc0u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 2));
label_353dc4:
    // 0x353dc4: 0x40031000  mfc0        $v1, EntryLo0
    ctx->pc = 0x353dc4u;
    SET_GPR_S32(ctx, 3, (int32_t)ctx->cop0_entrylo0);
label_353dc8:
    // 0x353dc8: 0xacc30000  sw          $v1, 0x0($a2)
    ctx->pc = 0x353dc8u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 3));
label_353dcc:
    // 0x353dcc: 0x40021800  mfc0        $v0, EntryLo1
    ctx->pc = 0x353dccu;
    SET_GPR_S32(ctx, 2, (int32_t)ctx->cop0_entrylo1);
label_353dd0:
    // 0x353dd0: 0xace20000  sw          $v0, 0x0($a3)
    ctx->pc = 0x353dd0u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 0), GPR_U32(ctx, 2));
label_353dd4:
    // 0x353dd4: 0x3e00008  jr          $ra
label_353dd8:
    if (ctx->pc == 0x353DD8u) {
        ctx->pc = 0x353DD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x353DD4u;
        // 0x353dd8: 0x80102d  daddu       $v0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x353DDCu;
        goto label_353ddc;
    }
    ctx->pc = 0x353DD4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x353DD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x353DD4u;
        // 0x353dd8: 0x80102d  daddu       $v0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x353DD4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x353DDCu;
label_353ddc:
    // 0x353ddc: 0x0  nop
    ctx->pc = 0x353ddcu;
    // NOP
label_353de0:
    // 0x353de0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x353de0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_353de4:
    // 0x353de4: 0xffb00010  sd          $s0, 0x10($sp)
    ctx->pc = 0x353de4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 16));
label_353de8:
    // 0x353de8: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x353de8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_353dec:
    // 0x353dec: 0x32020fff  andi        $v0, $s0, 0xFFF
    ctx->pc = 0x353decu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)4095);
label_353df0:
    // 0x353df0: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
label_353df4:
    if (ctx->pc == 0x353DF4u) {
        ctx->pc = 0x353DF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x353DF0u;
        // 0x353df4: 0xffbf0020  sd          $ra, 0x20($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x353DF8u;
        goto label_353df8;
    }
    ctx->pc = 0x353DF0u;
    {
        const bool branch_taken_0x353df0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x353DF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x353DF0u;
        // 0x353df4: 0xffbf0020  sd          $ra, 0x20($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x353df0) {
            ctx->pc = 0x353E10u;
            goto label_353e10;
        }
    }
    ctx->pc = 0x353DF8u;
label_353df8:
    // 0x353df8: 0x3c02000f  lui         $v0, 0xF
    ctx->pc = 0x353df8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15 << 16));
label_353dfc:
    // 0x353dfc: 0x2603ffff  addiu       $v1, $s0, -0x1
    ctx->pc = 0x353dfcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
label_353e00:
    // 0x353e00: 0x3442fffe  ori         $v0, $v0, 0xFFFE
    ctx->pc = 0x353e00u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65534);
label_353e04:
    // 0x353e04: 0x43102b  sltu        $v0, $v0, $v1
    ctx->pc = 0x353e04u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
label_353e08:
    // 0x353e08: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
label_353e0c:
    if (ctx->pc == 0x353E0Cu) {
        ctx->pc = 0x353E0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x353E08u;
        // 0x353e0c: 0x3c047000  lui         $a0, 0x7000 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)28672 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x353E10u;
        goto label_353e10;
    }
    ctx->pc = 0x353E08u;
    {
        const bool branch_taken_0x353e08 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x353E0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x353E08u;
        // 0x353e0c: 0x3c047000  lui         $a0, 0x7000 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)28672 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x353e08) {
            ctx->pc = 0x353E18u;
            goto label_353e18;
        }
    }
    ctx->pc = 0x353E10u;
label_353e10:
    // 0x353e10: 0x1000003b  b           . + 4 + (0x3B << 2)
label_353e14:
    if (ctx->pc == 0x353E14u) {
        ctx->pc = 0x353E14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x353E10u;
        // 0x353e14: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x353E18u;
        goto label_353e18;
    }
    ctx->pc = 0x353E10u;
    {
        const bool branch_taken_0x353e10 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x353E14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x353E10u;
        // 0x353e14: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x353e10) {
            ctx->pc = 0x353F00u;
            goto label_353f00;
        }
    }
    ctx->pc = 0x353E18u;
label_353e18:
    // 0x353e18: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x353e18u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_353e1c:
    // 0x353e1c: 0x34844000  ori         $a0, $a0, 0x4000
    ctx->pc = 0x353e1cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)16384);
label_353e20:
    // 0x353e20: 0x37a60004  ori         $a2, $sp, 0x4
    ctx->pc = 0x353e20u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
label_353e24:
    // 0x353e24: 0xc01d456  jal         func_075158
label_353e28:
    if (ctx->pc == 0x353E28u) {
        ctx->pc = 0x353E28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x353E24u;
        // 0x353e28: 0x37a70008  ori         $a3, $sp, 0x8 (Delay Slot)
        SET_GPR_U64(ctx, 7, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)8);
        ctx->in_delay_slot = false;
        ctx->pc = 0x353E2Cu;
        goto label_353e2c;
    }
    ctx->pc = 0x353E24u;
    SET_GPR_U32(ctx, 31, 0x353E2Cu);
    ctx->pc = 0x353E28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x353E24u;
    // 0x353e28: 0x37a70008  ori         $a3, $sp, 0x8 (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)8);
    ctx->in_delay_slot = false;
    ctx->pc = 0x75158u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x75158u, 0x353E24u, 0x353E2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x353E2Cu;
label_353e2c:
    // 0x353e2c: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x353e2cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_353e30:
    // 0x353e30: 0x4a10009  bgez        $a1, . + 4 + (0x9 << 2)
label_353e34:
    if (ctx->pc == 0x353E34u) {
        ctx->pc = 0x353E38u;
        goto label_353e38;
    }
    ctx->pc = 0x353E30u;
    {
        const bool branch_taken_0x353e30 = (GPR_S64(ctx, 5) >= 0);
        if (branch_taken_0x353e30) {
            ctx->pc = 0x353E58u;
            goto label_353e58;
        }
    }
    ctx->pc = 0x353E38u;
label_353e38:
    // 0x353e38: 0x12000031  beqz        $s0, . + 4 + (0x31 << 2)
label_353e3c:
    if (ctx->pc == 0x353E3Cu) {
        ctx->pc = 0x353E3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x353E38u;
        // 0x353e3c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x353E40u;
        goto label_353e40;
    }
    ctx->pc = 0x353E38u;
    {
        const bool branch_taken_0x353e38 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x353E3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x353E38u;
        // 0x353e3c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x353e38) {
            ctx->pc = 0x353F00u;
            goto label_353f00;
        }
    }
    ctx->pc = 0x353E40u;
label_353e40:
    // 0x353e40: 0x40053000  mfc0        $a1, Wired
    ctx->pc = 0x353e40u;
    SET_GPR_S32(ctx, 5, (int32_t)ctx->cop0_wired);
label_353e44:
    // 0x353e44: 0x24a20001  addiu       $v0, $a1, 0x1
    ctx->pc = 0x353e44u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
label_353e48:
    // 0x353e48: 0x40823000  mtc0        $v0, Wired
    ctx->pc = 0x353e48u;
    ctx->cop0_wired = GPR_U32(ctx, 2) & 0x3F; ctx->cop0_random = 47;
label_353e4c:
    // 0x353e4c: 0x40f  sync.p
    ctx->pc = 0x353e4cu;
    // SYNC instruction - memory barrier
// In recompiled code, we don't need explicit memory barriers
label_353e50:
    // 0x353e50: 0x10000013  b           . + 4 + (0x13 << 2)
label_353e54:
    if (ctx->pc == 0x353E54u) {
        ctx->pc = 0x353E58u;
        goto label_353e58;
    }
    ctx->pc = 0x353E50u;
    {
        const bool branch_taken_0x353e50 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x353e50) {
            ctx->pc = 0x353EA0u;
            goto label_353ea0;
        }
    }
    ctx->pc = 0x353E58u;
label_353e58:
    // 0x353e58: 0x16000011  bnez        $s0, . + 4 + (0x11 << 2)
label_353e5c:
    if (ctx->pc == 0x353E5Cu) {
        ctx->pc = 0x353E5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x353E58u;
        // 0x353e5c: 0x24a2ffff  addiu       $v0, $a1, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x353E60u;
        goto label_353e60;
    }
    ctx->pc = 0x353E58u;
    {
        const bool branch_taken_0x353e58 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x353E5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x353E58u;
        // 0x353e5c: 0x24a2ffff  addiu       $v0, $a1, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x353e58) {
            ctx->pc = 0x353EA0u;
            goto label_353ea0;
        }
    }
    ctx->pc = 0x353E60u;
label_353e60:
    // 0x353e60: 0x3c03e001  lui         $v1, 0xE001
    ctx->pc = 0x353e60u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)57345 << 16));
label_353e64:
    // 0x353e64: 0x21340  sll         $v0, $v0, 13
    ctx->pc = 0x353e64u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 13));
label_353e68:
    // 0x353e68: 0x433021  addu        $a2, $v0, $v1
    ctx->pc = 0x353e68u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_353e6c:
    // 0x353e6c: 0x40023000  mfc0        $v0, Wired
    ctx->pc = 0x353e6cu;
    SET_GPR_S32(ctx, 2, (int32_t)ctx->cop0_wired);
label_353e70:
    // 0x353e70: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x353e70u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_353e74:
    // 0x353e74: 0x40823000  mtc0        $v0, Wired
    ctx->pc = 0x353e74u;
    ctx->cop0_wired = GPR_U32(ctx, 2) & 0x3F; ctx->cop0_random = 47;
label_353e78:
    // 0x353e78: 0x40850000  mtc0        $a1, Index
    ctx->pc = 0x353e78u;
    ctx->cop0_index = GPR_U32(ctx, 5) & 0x3F;
label_353e7c:
    // 0x353e7c: 0x40802800  mtc0        $zero, PageMask
    ctx->pc = 0x353e7cu;
    ctx->cop0_pagemask = GPR_U32(ctx, 0) & 0x01FFE000;
label_353e80:
    // 0x353e80: 0x40865000  mtc0        $a2, EntryHi
    ctx->pc = 0x353e80u;
    ctx->cop0_entryhi = GPR_U32(ctx, 6) & 0xC00000FF;
label_353e84:
    // 0x353e84: 0x40801000  mtc0        $zero, EntryLo0
    ctx->pc = 0x353e84u;
    ctx->cop0_entrylo0 = GPR_U32(ctx, 0) & 0x3FFFFFFF;
label_353e88:
    // 0x353e88: 0x40801800  mtc0        $zero, EntryLo1
    ctx->pc = 0x353e88u;
    ctx->cop0_entrylo1 = GPR_U32(ctx, 0) & 0x3FFFFFFF;
label_353e8c:
    // 0x353e8c: 0x40f  sync.p
    ctx->pc = 0x353e8cu;
    // SYNC instruction - memory barrier
// In recompiled code, we don't need explicit memory barriers
label_353e90:
    // 0x353e90: 0x42000002  tlbwi
    ctx->pc = 0x353e90u;
    runtime->handleTLBWI(rdram, ctx);
label_353e94:
    // 0x353e94: 0x40f  sync.p
    ctx->pc = 0x353e94u;
    // SYNC instruction - memory barrier
// In recompiled code, we don't need explicit memory barriers
label_353e98:
    // 0x353e98: 0x10000019  b           . + 4 + (0x19 << 2)
label_353e9c:
    if (ctx->pc == 0x353E9Cu) {
        ctx->pc = 0x353E9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x353E98u;
        // 0x353e9c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x353EA0u;
        goto label_353ea0;
    }
    ctx->pc = 0x353E98u;
    {
        const bool branch_taken_0x353e98 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x353E9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x353E98u;
        // 0x353e9c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x353e98) {
            ctx->pc = 0x353F00u;
            goto label_353f00;
        }
    }
    ctx->pc = 0x353EA0u;
label_353ea0:
    // 0x353ea0: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x353ea0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
label_353ea4:
    // 0x353ea4: 0x26041000  addiu       $a0, $s0, 0x1000
    ctx->pc = 0x353ea4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4096));
label_353ea8:
    // 0x353ea8: 0x3442f000  ori         $v0, $v0, 0xF000
    ctx->pc = 0x353ea8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)61440);
label_353eac:
    // 0x353eac: 0x3c067000  lui         $a2, 0x7000
    ctx->pc = 0x353eacu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)28672 << 16));
label_353eb0:
    // 0x353eb0: 0x822024  and         $a0, $a0, $v0
    ctx->pc = 0x353eb0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & GPR_U64(ctx, 2));
label_353eb4:
    // 0x353eb4: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x353eb4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
label_353eb8:
    // 0x353eb8: 0x2021024  and         $v0, $s0, $v0
    ctx->pc = 0x353eb8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & GPR_U64(ctx, 2));
label_353ebc:
    // 0x353ebc: 0x42182  srl         $a0, $a0, 6
    ctx->pc = 0x353ebcu;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 4), 6));
label_353ec0:
    // 0x353ec0: 0x21182  srl         $v0, $v0, 6
    ctx->pc = 0x353ec0u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 6));
label_353ec4:
    // 0x353ec4: 0x3484001f  ori         $a0, $a0, 0x1F
    ctx->pc = 0x353ec4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)31);
label_353ec8:
    // 0x353ec8: 0x3442001f  ori         $v0, $v0, 0x1F
    ctx->pc = 0x353ec8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)31);
label_353ecc:
    // 0x353ecc: 0x34c64000  ori         $a2, $a2, 0x4000
    ctx->pc = 0x353eccu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)16384);
label_353ed0:
    // 0x353ed0: 0xafa20004  sw          $v0, 0x4($sp)
    ctx->pc = 0x353ed0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
label_353ed4:
    // 0x353ed4: 0xafa40008  sw          $a0, 0x8($sp)
    ctx->pc = 0x353ed4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 4));
label_353ed8:
    // 0x353ed8: 0x40850000  mtc0        $a1, Index
    ctx->pc = 0x353ed8u;
    ctx->cop0_index = GPR_U32(ctx, 5) & 0x3F;
label_353edc:
    // 0x353edc: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x353edcu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_353ee0:
    // 0x353ee0: 0x40832800  mtc0        $v1, PageMask
    ctx->pc = 0x353ee0u;
    ctx->cop0_pagemask = GPR_U32(ctx, 3) & 0x01FFE000;
label_353ee4:
    // 0x353ee4: 0x40865000  mtc0        $a2, EntryHi
    ctx->pc = 0x353ee4u;
    ctx->cop0_entryhi = GPR_U32(ctx, 6) & 0xC00000FF;
label_353ee8:
    // 0x353ee8: 0x40821000  mtc0        $v0, EntryLo0
    ctx->pc = 0x353ee8u;
    ctx->cop0_entrylo0 = GPR_U32(ctx, 2) & 0x3FFFFFFF;
label_353eec:
    // 0x353eec: 0x40841800  mtc0        $a0, EntryLo1
    ctx->pc = 0x353eecu;
    ctx->cop0_entrylo1 = GPR_U32(ctx, 4) & 0x3FFFFFFF;
label_353ef0:
    // 0x353ef0: 0x40f  sync.p
    ctx->pc = 0x353ef0u;
    // SYNC instruction - memory barrier
// In recompiled code, we don't need explicit memory barriers
label_353ef4:
    // 0x353ef4: 0x42000002  tlbwi
    ctx->pc = 0x353ef4u;
    runtime->handleTLBWI(rdram, ctx);
label_353ef8:
    // 0x353ef8: 0x40f  sync.p
    ctx->pc = 0x353ef8u;
    // SYNC instruction - memory barrier
// In recompiled code, we don't need explicit memory barriers
label_353efc:
    // 0x353efc: 0xa0102d  daddu       $v0, $a1, $zero
    ctx->pc = 0x353efcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_353f00:
    // 0x353f00: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x353f00u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_353f04:
    // 0x353f04: 0xdfb00010  ld          $s0, 0x10($sp)
    ctx->pc = 0x353f04u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_353f08:
    // 0x353f08: 0x3e00008  jr          $ra
label_353f0c:
    if (ctx->pc == 0x353F0Cu) {
        ctx->pc = 0x353F0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x353F08u;
        // 0x353f0c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x353F10u;
        goto label_353f10;
    }
    ctx->pc = 0x353F08u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x353F0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x353F08u;
        // 0x353f0c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x353F08u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x353F10u;
label_353f10:
    // 0x353f10: 0x0  nop
    ctx->pc = 0x353f10u;
    // NOP
label_353f14:
    // 0x353f14: 0x0  nop
    ctx->pc = 0x353f14u;
    // NOP
label_353f18:
    // 0x353f18: 0x0  nop
    ctx->pc = 0x353f18u;
    // NOP
label_353f1c:
    // 0x353f1c: 0x0  nop
    ctx->pc = 0x353f1cu;
    // NOP
label_353f20:
    // 0x353f20: 0x0  nop
    ctx->pc = 0x353f20u;
    // NOP
label_353f24:
    // 0x353f24: 0x0  nop
    ctx->pc = 0x353f24u;
    // NOP
label_353f28:
    // 0x353f28: 0x0  nop
    ctx->pc = 0x353f28u;
    // NOP
label_353f2c:
    // 0x353f2c: 0x0  nop
    ctx->pc = 0x353f2cu;
    // NOP
label_353f30:
    // 0x353f30: 0x0  nop
    ctx->pc = 0x353f30u;
    // NOP
label_353f34:
    // 0x353f34: 0x0  nop
    ctx->pc = 0x353f34u;
    // NOP
label_353f38:
    // 0x353f38: 0x55  .word       0x00000055                   # INVALID     $zero, $zero, 0x55 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x353f38u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x15 at 0x353F38 raw=0x00000055");
label_353f3c:
    // 0x353f3c: 0x80075038  lb          $a3, 0x5038($zero)
    ctx->pc = 0x353f3cu;
    SET_GPR_S32(ctx, 7, (int8_t)FAST_READ8(0x5038u));
label_353f40:
    // 0x353f40: 0x56  .word       0x00000056                   # dsrlv       $zero, $zero, $zero # 00000040 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x353f40u;
    SET_GPR_U64(ctx, 0, GPR_U64(ctx, 0) >> (GPR_U32(ctx, 0) & 0x3F));
label_353f44:
    // 0x353f44: 0x800750c8  lb          $a3, 0x50C8($zero)
    ctx->pc = 0x353f44u;
    SET_GPR_S32(ctx, 7, (int8_t)FAST_READ8(0x50C8u));
label_353f48:
    // 0x353f48: 0x57  .word       0x00000057                   # dsrav       $zero, $zero, $zero # 00000040 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x353f48u;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (GPR_U32(ctx, 0) & 0x3F));
label_353f4c:
    // 0x353f4c: 0x80075108  lb          $a3, 0x5108($zero)
    ctx->pc = 0x353f4cu;
    SET_GPR_S32(ctx, 7, (int8_t)FAST_READ8(0x5108u));
label_353f50:
    // 0x353f50: 0x58  .word       0x00000058                   # mult        $zero, $zero, $zero # 00000040 <InstrIdType: R5900_SPECIAL>
    ctx->pc = 0x353f50u;
    { int64_t result = (int64_t)GPR_S32(ctx, 0) * (int64_t)GPR_S32(ctx, 0); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
label_353f54:
    // 0x353f54: 0x80075158  lb          $a3, 0x5158($zero)
    ctx->pc = 0x353f54u;
    SET_GPR_S32(ctx, 7, (int8_t)FAST_READ8(0x5158u));
label_353f58:
    // 0x353f58: 0x59  .word       0x00000059                   # multu       $zero, $zero # 00000040 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x353f58u;
    { uint64_t result = (uint64_t)GPR_U32(ctx, 0) * (uint64_t)GPR_U32(ctx, 0); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
label_353f5c:
    // 0x353f5c: 0x800751a8  lb          $a3, 0x51A8($zero)
    ctx->pc = 0x353f5cu;
    SET_GPR_S32(ctx, 7, (int8_t)FAST_READ8(0x51A8u));
label_353f60:
    // 0x353f60: 0x3  sra         $zero, $zero, 0
    ctx->pc = 0x353f60u;
    SET_GPR_S32(ctx, 0, SRA32(GPR_S32(ctx, 0), 0));
label_353f64:
    // 0x353f64: 0x80075330  lb          $a3, 0x5330($zero)
    ctx->pc = 0x353f64u;
    SET_GPR_S32(ctx, 7, (int8_t)FAST_READ8(0x5330u));
label_353f68:
    // 0x353f68: 0x0  nop
    ctx->pc = 0x353f68u;
    // NOP
label_353f6c:
    // 0x353f6c: 0x0  nop
    ctx->pc = 0x353f6cu;
    // NOP
label_353f70:
    // 0x353f70: 0x0  nop
    ctx->pc = 0x353f70u;
    // NOP
label_353f74:
    // 0x353f74: 0x0  nop
    ctx->pc = 0x353f74u;
    // NOP
label_353f78:
    // 0x353f78: 0x0  nop
    ctx->pc = 0x353f78u;
    // NOP
label_353f7c:
    // 0x353f7c: 0x0  nop
    ctx->pc = 0x353f7cu;
    // NOP
label_353f80:
    // 0x353f80: 0x0  nop
    ctx->pc = 0x353f80u;
    // NOP
label_353f84:
    // 0x353f84: 0x0  nop
    ctx->pc = 0x353f84u;
    // NOP
label_353f88:
    // 0x353f88: 0x0  nop
    ctx->pc = 0x353f88u;
    // NOP
label_353f8c:
    // 0x353f8c: 0x0  nop
    ctx->pc = 0x353f8cu;
    // NOP
label_353f90:
    // 0x353f90: 0x0  nop
    ctx->pc = 0x353f90u;
    // NOP
label_353f94:
    // 0x353f94: 0x0  nop
    ctx->pc = 0x353f94u;
    // NOP
label_353f98:
    // 0x353f98: 0x0  nop
    ctx->pc = 0x353f98u;
    // NOP
label_353f9c:
    // 0x353f9c: 0x0  nop
    ctx->pc = 0x353f9cu;
    // NOP
label_353fa0:
    // 0x353fa0: 0x0  nop
    ctx->pc = 0x353fa0u;
    // NOP
label_353fa4:
    // 0x353fa4: 0x0  nop
    ctx->pc = 0x353fa4u;
    // NOP
label_353fa8:
    // 0x353fa8: 0x0  nop
    ctx->pc = 0x353fa8u;
    // NOP
label_353fac:
    // 0x353fac: 0x0  nop
    ctx->pc = 0x353facu;
    // NOP
label_353fb0:
    // 0x353fb0: 0x0  nop
    ctx->pc = 0x353fb0u;
    // NOP
label_353fb4:
    // 0x353fb4: 0x0  nop
    ctx->pc = 0x353fb4u;
    // NOP
label_353fb8:
    // 0x353fb8: 0x5a  .word       0x0000005A                   # div         $zero, $zero, $zero # 00000040 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x353fb8u;
    { int32_t divisor = GPR_S32(ctx, 0);    int32_t dividend = GPR_S32(ctx, 0);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
label_353fbc:
    // 0x353fbc: 0x10ec98  .word       0x0010EC98                   # mult        $sp, $zero, $s0 # 00000480 <InstrIdType: R5900_SPECIAL>
    ctx->pc = 0x353fbcu;
    { int64_t result = (int64_t)GPR_S32(ctx, 0) * (int64_t)GPR_S32(ctx, 16); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 29, (int32_t)result); }
label_353fc0:
    // 0x353fc0: 0x5b  .word       0x0000005B                   # divu        $zero, $zero, $zero # 00000040 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x353fc0u;
    { uint32_t divisor = GPR_U32(ctx, 0); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 0) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 0) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,0); } }
label_353fc4:
    // 0x353fc4: 0x80075000  lb          $a3, 0x5000($zero)
    ctx->pc = 0x353fc4u;
    SET_GPR_S32(ctx, 7, (int8_t)FAST_READ8(0x5000u));
label_353fc8:
    // 0x353fc8: 0x54  .word       0x00000054                   # dsllv       $zero, $zero, $zero # 00000040 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x353fc8u;
    SET_GPR_U64(ctx, 0, GPR_U64(ctx, 0) << (GPR_U32(ctx, 0) & 0x3F));
label_353fcc:
    // 0x353fcc: 0x10f200  sll         $fp, $s0, 8
    ctx->pc = 0x353fccu;
    SET_GPR_S32(ctx, 30, (int32_t)SLL32(GPR_U32(ctx, 16), 8));
label_353fd0:
    // 0x353fd0: 0x55  .word       0x00000055                   # INVALID     $zero, $zero, 0x55 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x353fd0u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x15 at 0x353FD0 raw=0x00000055");
label_353fd4:
    // 0x353fd4: 0x0  nop
    ctx->pc = 0x353fd4u;
    // NOP
label_353fd8:
    // 0x353fd8: 0x56  .word       0x00000056                   # dsrlv       $zero, $zero, $zero # 00000040 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x353fd8u;
    SET_GPR_U64(ctx, 0, GPR_U64(ctx, 0) >> (GPR_U32(ctx, 0) & 0x3F));
label_353fdc:
    // 0x353fdc: 0x0  nop
    ctx->pc = 0x353fdcu;
    // NOP
label_353fe0:
    // 0x353fe0: 0x57  .word       0x00000057                   # dsrav       $zero, $zero, $zero # 00000040 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x353fe0u;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (GPR_U32(ctx, 0) & 0x3F));
label_353fe4:
    // 0x353fe4: 0x0  nop
    ctx->pc = 0x353fe4u;
    // NOP
label_353fe8:
    // 0x353fe8: 0x58  .word       0x00000058                   # mult        $zero, $zero, $zero # 00000040 <InstrIdType: R5900_SPECIAL>
    ctx->pc = 0x353fe8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 0) * (int64_t)GPR_S32(ctx, 0); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
label_353fec:
    // 0x353fec: 0x0  nop
    ctx->pc = 0x353fecu;
    // NOP
label_353ff0:
    // 0x353ff0: 0x59  .word       0x00000059                   # multu       $zero, $zero # 00000040 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x353ff0u;
    { uint64_t result = (uint64_t)GPR_U32(ctx, 0) * (uint64_t)GPR_U32(ctx, 0); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
label_353ff4:
    // 0x353ff4: 0x0  nop
    ctx->pc = 0x353ff4u;
    // NOP
label_353ff8:
    // 0x353ff8: 0x0  nop
    ctx->pc = 0x353ff8u;
    // NOP
label_353ffc:
    // 0x353ffc: 0x70000000  madd        $zero, $zero, $zero
    ctx->pc = 0x353ffcu;
    { uint64_t acc = Ps2HiLoToU64(ctx->hi, ctx->lo); int64_t prod = (int64_t)GPR_S32(ctx, 0) * (int64_t)GPR_S32(ctx, 0); int64_t result = acc + prod; ctx->lo = Ps2SignExt32ToU64((uint32_t)result); ctx->hi = Ps2SignExt32ToU64((uint32_t)(result >> 32)); }
label_354000:
    // 0x354000: 0x80000007  lb          $zero, 0x7($zero)
    ctx->pc = 0x354000u;
    SET_GPR_S32(ctx, 0, (int8_t)FAST_READ8(0x7u));
label_354004:
    // 0x354004: 0x7  srav        $zero, $zero, $zero
    ctx->pc = 0x354004u;
    SET_GPR_S32(ctx, 0, SRA32(GPR_S32(ctx, 0), GPR_U32(ctx, 0) & 0x1F));
label_354008:
    // 0x354008: 0x6000  sll         $t4, $zero, 0
    ctx->pc = 0x354008u;
    SET_GPR_S32(ctx, 12, (int32_t)SLL32(GPR_U32(ctx, 0), 0));
label_35400c:
    // 0x35400c: 0xffff8000  sd          $ra, -0x8000($ra)
    ctx->pc = 0x35400cu;
    WRITE64(ADD32(GPR_U32(ctx, 31), 4294934528), GPR_U64(ctx, 31));
label_354010:
    // 0x354010: 0x1e1f  .word       0x00001E1F                   # ddivu       $v1, $zero, $zero # 00000600 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x354010u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1F at 0x354010 raw=0x00001E1F");
label_354014:
    // 0x354014: 0x1f1f  .word       0x00001F1F                   # ddivu       $v1, $zero, $zero # 00000700 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x354014u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1F at 0x354014 raw=0x00001F1F");
label_354018:
    // 0x354018: 0x0  nop
    ctx->pc = 0x354018u;
    // NOP
label_35401c:
    // 0x35401c: 0x10000000  b           . + 4 + (0x0 << 2)
label_354020:
    if (ctx->pc == 0x354020u) {
        ctx->pc = 0x354020u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35401Cu;
        // 0x354020: 0x400017  dsrav       $zero, $zero, $v0 (Delay Slot)
        SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (GPR_U32(ctx, 2) & 0x3F));
        ctx->in_delay_slot = false;
        ctx->pc = 0x354024u;
        goto label_354024;
    }
    ctx->pc = 0x35401Cu;
    {
        const bool branch_taken_0x35401c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x354020u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35401Cu;
        // 0x354020: 0x400017  dsrav       $zero, $zero, $v0 (Delay Slot)
        SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (GPR_U32(ctx, 2) & 0x3F));
        ctx->in_delay_slot = false;
        if (branch_taken_0x35401c) {
            ctx->pc = 0x354020u;
            goto label_354020;
        }
    }
    ctx->pc = 0x354024u;
label_354024:
    // 0x354024: 0x400053  .word       0x00400053                   # mtlo        $v0 # 00000040 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x354024u;
    ctx->lo = GPR_U64(ctx, 2);
label_354028:
    // 0x354028: 0x0  nop
    ctx->pc = 0x354028u;
    // NOP
label_35402c:
    // 0x35402c: 0x10002000  b           . + 4 + (0x2000 << 2)
label_354030:
    if (ctx->pc == 0x354030u) {
        ctx->pc = 0x354030u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35402Cu;
        // 0x354030: 0x400097  .word       0x00400097                   # dsrav       $zero, $zero, $v0 # 00000080 <InstrIdType: CPU_SPECIAL> (Delay Slot)
        SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (GPR_U32(ctx, 2) & 0x3F));
        ctx->in_delay_slot = false;
        ctx->pc = 0x354034u;
        goto label_354034;
    }
    ctx->pc = 0x35402Cu;
    {
        const bool branch_taken_0x35402c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x354030u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35402Cu;
        // 0x354030: 0x400097  .word       0x00400097                   # dsrav       $zero, $zero, $v0 # 00000080 <InstrIdType: CPU_SPECIAL> (Delay Slot)
        SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (GPR_U32(ctx, 2) & 0x3F));
        ctx->in_delay_slot = false;
        if (branch_taken_0x35402c) {
            ctx->pc = 0x35C030u;
            return;
        }
    }
    ctx->pc = 0x354034u;
label_354034:
    // 0x354034: 0x4000d7  .word       0x004000D7                   # dsrav       $zero, $zero, $v0 # 000000C0 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x354034u;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (GPR_U32(ctx, 2) & 0x3F));
label_354038:
    // 0x354038: 0x0  nop
    ctx->pc = 0x354038u;
    // NOP
label_35403c:
    // 0x35403c: 0x10004000  b           . + 4 + (0x4000 << 2)
label_354040:
    if (ctx->pc == 0x354040u) {
        ctx->pc = 0x354040u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35403Cu;
        // 0x354040: 0x400117  .word       0x00400117                   # dsrav       $zero, $zero, $v0 # 00000100 <InstrIdType: CPU_SPECIAL> (Delay Slot)
        SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (GPR_U32(ctx, 2) & 0x3F));
        ctx->in_delay_slot = false;
        ctx->pc = 0x354044u;
        goto label_354044;
    }
    ctx->pc = 0x35403Cu;
    {
        const bool branch_taken_0x35403c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x354040u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35403Cu;
        // 0x354040: 0x400117  .word       0x00400117                   # dsrav       $zero, $zero, $v0 # 00000100 <InstrIdType: CPU_SPECIAL> (Delay Slot)
        SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (GPR_U32(ctx, 2) & 0x3F));
        ctx->in_delay_slot = false;
        if (branch_taken_0x35403c) {
            ctx->pc = 0x364040u;
            return;
        }
    }
    ctx->pc = 0x354044u;
label_354044:
    // 0x354044: 0x400157  .word       0x00400157                   # dsrav       $zero, $zero, $v0 # 00000140 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x354044u;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (GPR_U32(ctx, 2) & 0x3F));
label_354048:
    // 0x354048: 0x0  nop
    ctx->pc = 0x354048u;
    // NOP
label_35404c:
    // 0x35404c: 0x10006000  b           . + 4 + (0x6000 << 2)
label_354050:
    if (ctx->pc == 0x354050u) {
        ctx->pc = 0x354050u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35404Cu;
        // 0x354050: 0x400197  .word       0x00400197                   # dsrav       $zero, $zero, $v0 # 00000180 <InstrIdType: CPU_SPECIAL> (Delay Slot)
        SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (GPR_U32(ctx, 2) & 0x3F));
        ctx->in_delay_slot = false;
        ctx->pc = 0x354054u;
        goto label_354054;
    }
    ctx->pc = 0x35404Cu;
    {
        const bool branch_taken_0x35404c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x354050u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35404Cu;
        // 0x354050: 0x400197  .word       0x00400197                   # dsrav       $zero, $zero, $v0 # 00000180 <InstrIdType: CPU_SPECIAL> (Delay Slot)
        SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (GPR_U32(ctx, 2) & 0x3F));
        ctx->in_delay_slot = false;
        if (branch_taken_0x35404c) {
            ctx->pc = 0x36C050u;
            return;
        }
    }
    ctx->pc = 0x354054u;
label_354054:
    // 0x354054: 0x4001d7  .word       0x004001D7                   # dsrav       $zero, $zero, $v0 # 000001C0 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x354054u;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (GPR_U32(ctx, 2) & 0x3F));
label_354058:
    // 0x354058: 0x0  nop
    ctx->pc = 0x354058u;
    // NOP
label_35405c:
    // 0x35405c: 0x10008000  b           . + 4 + (-0x8000 << 2)
label_354060:
    if (ctx->pc == 0x354060u) {
        ctx->pc = 0x354060u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35405Cu;
        // 0x354060: 0x400217  .word       0x00400217                   # dsrav       $zero, $zero, $v0 # 00000200 <InstrIdType: CPU_SPECIAL> (Delay Slot)
        SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (GPR_U32(ctx, 2) & 0x3F));
        ctx->in_delay_slot = false;
        ctx->pc = 0x354064u;
        goto label_354064;
    }
    ctx->pc = 0x35405Cu;
    {
        const bool branch_taken_0x35405c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x354060u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35405Cu;
        // 0x354060: 0x400217  .word       0x00400217                   # dsrav       $zero, $zero, $v0 # 00000200 <InstrIdType: CPU_SPECIAL> (Delay Slot)
        SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (GPR_U32(ctx, 2) & 0x3F));
        ctx->in_delay_slot = false;
        if (branch_taken_0x35405c) {
            ctx->pc = 0x334060u;
            return;
        }
    }
    ctx->pc = 0x354064u;
label_354064:
    // 0x354064: 0x400257  .word       0x00400257                   # dsrav       $zero, $zero, $v0 # 00000240 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x354064u;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (GPR_U32(ctx, 2) & 0x3F));
label_354068:
    // 0x354068: 0x0  nop
    ctx->pc = 0x354068u;
    // NOP
label_35406c:
    // 0x35406c: 0x1000a000  b           . + 4 + (-0x6000 << 2)
label_354070:
    if (ctx->pc == 0x354070u) {
        ctx->pc = 0x354070u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35406Cu;
        // 0x354070: 0x400297  .word       0x00400297                   # dsrav       $zero, $zero, $v0 # 00000280 <InstrIdType: CPU_SPECIAL> (Delay Slot)
        SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (GPR_U32(ctx, 2) & 0x3F));
        ctx->in_delay_slot = false;
        ctx->pc = 0x354074u;
        goto label_354074;
    }
    ctx->pc = 0x35406Cu;
    {
        const bool branch_taken_0x35406c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x354070u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35406Cu;
        // 0x354070: 0x400297  .word       0x00400297                   # dsrav       $zero, $zero, $v0 # 00000280 <InstrIdType: CPU_SPECIAL> (Delay Slot)
        SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (GPR_U32(ctx, 2) & 0x3F));
        ctx->in_delay_slot = false;
        if (branch_taken_0x35406c) {
            ctx->pc = 0x33C070u;
            return;
        }
    }
    ctx->pc = 0x354074u;
label_354074:
    // 0x354074: 0x4002d7  .word       0x004002D7                   # dsrav       $zero, $zero, $v0 # 000002C0 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x354074u;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (GPR_U32(ctx, 2) & 0x3F));
label_354078:
    // 0x354078: 0x0  nop
    ctx->pc = 0x354078u;
    // NOP
label_35407c:
    // 0x35407c: 0x1000c000  b           . + 4 + (-0x4000 << 2)
label_354080:
    if (ctx->pc == 0x354080u) {
        ctx->pc = 0x354080u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35407Cu;
        // 0x354080: 0x400313  .word       0x00400313                   # mtlo        $v0 # 00000300 <InstrIdType: CPU_SPECIAL> (Delay Slot)
        ctx->lo = GPR_U64(ctx, 2);
        ctx->in_delay_slot = false;
        ctx->pc = 0x354084u;
        goto label_354084;
    }
    ctx->pc = 0x35407Cu;
    {
        const bool branch_taken_0x35407c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x354080u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35407Cu;
        // 0x354080: 0x400313  .word       0x00400313                   # mtlo        $v0 # 00000300 <InstrIdType: CPU_SPECIAL> (Delay Slot)
        ctx->lo = GPR_U64(ctx, 2);
        ctx->in_delay_slot = false;
        if (branch_taken_0x35407c) {
            ctx->pc = 0x344080u;
            return;
        }
    }
    ctx->pc = 0x354084u;
label_354084:
    // 0x354084: 0x400357  .word       0x00400357                   # dsrav       $zero, $zero, $v0 # 00000340 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x354084u;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (GPR_U32(ctx, 2) & 0x3F));
label_354088:
    // 0x354088: 0x0  nop
    ctx->pc = 0x354088u;
    // NOP
label_35408c:
    // 0x35408c: 0x1000e000  b           . + 4 + (-0x2000 << 2)
label_354090:
    if (ctx->pc == 0x354090u) {
        ctx->pc = 0x354090u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35408Cu;
        // 0x354090: 0x400397  .word       0x00400397                   # dsrav       $zero, $zero, $v0 # 00000380 <InstrIdType: CPU_SPECIAL> (Delay Slot)
        SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (GPR_U32(ctx, 2) & 0x3F));
        ctx->in_delay_slot = false;
        ctx->pc = 0x354094u;
        goto label_354094;
    }
    ctx->pc = 0x35408Cu;
    {
        const bool branch_taken_0x35408c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x354090u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35408Cu;
        // 0x354090: 0x400397  .word       0x00400397                   # dsrav       $zero, $zero, $v0 # 00000380 <InstrIdType: CPU_SPECIAL> (Delay Slot)
        SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (GPR_U32(ctx, 2) & 0x3F));
        ctx->in_delay_slot = false;
        if (branch_taken_0x35408c) {
            ctx->pc = 0x34C090u;
            return;
        }
    }
    ctx->pc = 0x354094u;
label_354094:
    // 0x354094: 0x4003d7  .word       0x004003D7                   # dsrav       $zero, $zero, $v0 # 000003C0 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x354094u;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (GPR_U32(ctx, 2) & 0x3F));
label_354098:
    // 0x354098: 0x1e000  sll         $gp, $at, 0
    ctx->pc = 0x354098u;
    SET_GPR_S32(ctx, 28, (int32_t)SLL32(GPR_U32(ctx, 1), 0));
label_35409c:
    // 0x35409c: 0x11000000  beqz        $t0, . + 4 + (0x0 << 2)
label_3540a0:
    if (ctx->pc == 0x3540A0u) {
        ctx->pc = 0x3540A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35409Cu;
        // 0x3540a0: 0x440017  dsrav       $zero, $a0, $v0 (Delay Slot)
        SET_GPR_S64(ctx, 0, GPR_S64(ctx, 4) >> (GPR_U32(ctx, 2) & 0x3F));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3540A4u;
        goto label_3540a4;
    }
    ctx->pc = 0x35409Cu;
    {
        const bool branch_taken_0x35409c = (GPR_U64(ctx, 8) == GPR_U64(ctx, 0));
        ctx->pc = 0x3540A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35409Cu;
        // 0x3540a0: 0x440017  dsrav       $zero, $a0, $v0 (Delay Slot)
        SET_GPR_S64(ctx, 0, GPR_S64(ctx, 4) >> (GPR_U32(ctx, 2) & 0x3F));
        ctx->in_delay_slot = false;
        if (branch_taken_0x35409c) {
            ctx->pc = 0x3540A0u;
            goto label_3540a0;
        }
    }
    ctx->pc = 0x3540A4u;
label_3540a4:
    // 0x3540a4: 0x440415  .word       0x00440415                   # INVALID     $v0, $a0, 0x415 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3540a4u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x15 at 0x3540A4 raw=0x00440415");
label_3540a8:
    // 0x3540a8: 0x1e000  sll         $gp, $at, 0
    ctx->pc = 0x3540a8u;
    SET_GPR_S32(ctx, 28, (int32_t)SLL32(GPR_U32(ctx, 1), 0));
label_3540ac:
    // 0x3540ac: 0x12000000  beqz        $s0, . + 4 + (0x0 << 2)
label_3540b0:
    if (ctx->pc == 0x3540B0u) {
        ctx->pc = 0x3540B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3540ACu;
        // 0x3540b0: 0x480017  dsrav       $zero, $t0, $v0 (Delay Slot)
        SET_GPR_S64(ctx, 0, GPR_S64(ctx, 8) >> (GPR_U32(ctx, 2) & 0x3F));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3540B4u;
        goto label_3540b4;
    }
    ctx->pc = 0x3540ACu;
    {
        const bool branch_taken_0x3540ac = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x3540B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3540ACu;
        // 0x3540b0: 0x480017  dsrav       $zero, $t0, $v0 (Delay Slot)
        SET_GPR_S64(ctx, 0, GPR_S64(ctx, 8) >> (GPR_U32(ctx, 2) & 0x3F));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3540ac) {
            ctx->pc = 0x3540B0u;
            goto label_3540b0;
        }
    }
    ctx->pc = 0x3540B4u;
label_3540b4:
    // 0x3540b4: 0x480415  .word       0x00480415                   # INVALID     $v0, $t0, 0x415 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3540b4u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x15 at 0x3540B4 raw=0x00480415");
label_3540b8:
    // 0x3540b8: 0x1ffe000  .word       0x01FFE000                   # sll         $gp, $ra, 0 # 01E00000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3540b8u;
    SET_GPR_S32(ctx, 28, (int32_t)SLL32(GPR_U32(ctx, 31), 0));
label_3540bc:
    // 0x3540bc: 0x1e000000  bgtz        $s0, . + 4 + (0x0 << 2)
label_3540c0:
    if (ctx->pc == 0x3540C0u) {
        ctx->pc = 0x3540C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3540BCu;
        // 0x3540c0: 0x780017  dsrav       $zero, $t8, $v1 (Delay Slot)
        SET_GPR_S64(ctx, 0, GPR_S64(ctx, 24) >> (GPR_U32(ctx, 3) & 0x3F));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3540C4u;
        goto label_3540c4;
    }
    ctx->pc = 0x3540BCu;
    {
        const bool branch_taken_0x3540bc = (GPR_S64(ctx, 16) > 0);
        ctx->pc = 0x3540C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3540BCu;
        // 0x3540c0: 0x780017  dsrav       $zero, $t8, $v1 (Delay Slot)
        SET_GPR_S64(ctx, 0, GPR_S64(ctx, 24) >> (GPR_U32(ctx, 3) & 0x3F));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3540bc) {
            ctx->pc = 0x3540C0u;
            goto label_3540c0;
        }
    }
    ctx->pc = 0x3540C4u;
label_3540c4:
    // 0x3540c4: 0x7c0017  dsrav       $zero, $gp, $v1
    ctx->pc = 0x3540c4u;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 28) >> (GPR_U32(ctx, 3) & 0x3F));
label_3540c8:
    // 0x3540c8: 0x7e000  sll         $gp, $a3, 0
    ctx->pc = 0x3540c8u;
    SET_GPR_S32(ctx, 28, (int32_t)SLL32(GPR_U32(ctx, 7), 0));
label_3540cc:
    // 0x3540cc: 0x80000  sll         $zero, $t0, 0
    ctx->pc = 0x3540ccu;
    
label_3540d0:
    // 0x3540d0: 0x201f  ddivu       $a0, $zero, $zero
    ctx->pc = 0x3540d0u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1F at 0x3540D0 raw=0x0000201F");
label_3540d4:
    // 0x3540d4: 0x301f  ddivu       $a2, $zero, $zero
    ctx->pc = 0x3540d4u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1F at 0x3540D4 raw=0x0000301F");
label_3540d8:
    // 0x3540d8: 0x7e000  sll         $gp, $a3, 0
    ctx->pc = 0x3540d8u;
    SET_GPR_S32(ctx, 28, (int32_t)SLL32(GPR_U32(ctx, 7), 0));
label_3540dc:
    // 0x3540dc: 0x100000  sll         $zero, $s0, 0
    ctx->pc = 0x3540dcu;
    
label_3540e0:
    // 0x3540e0: 0x401f  ddivu       $t0, $zero, $zero
    ctx->pc = 0x3540e0u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1F at 0x3540E0 raw=0x0000401F");
label_3540e4:
    // 0x3540e4: 0x501f  ddivu       $t2, $zero, $zero
    ctx->pc = 0x3540e4u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1F at 0x3540E4 raw=0x0000501F");
label_3540e8:
    // 0x3540e8: 0x7e000  sll         $gp, $a3, 0
    ctx->pc = 0x3540e8u;
    SET_GPR_S32(ctx, 28, (int32_t)SLL32(GPR_U32(ctx, 7), 0));
label_3540ec:
    // 0x3540ec: 0x180000  sll         $zero, $t8, 0
    ctx->pc = 0x3540ecu;
    
label_3540f0:
    // 0x3540f0: 0x601f  ddivu       $t4, $zero, $zero
    ctx->pc = 0x3540f0u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1F at 0x3540F0 raw=0x0000601F");
label_3540f4:
    // 0x3540f4: 0x701f  ddivu       $t6, $zero, $zero
    ctx->pc = 0x3540f4u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1F at 0x3540F4 raw=0x0000701F");
label_3540f8:
    // 0x3540f8: 0x1fe000  sll         $gp, $ra, 0
    ctx->pc = 0x3540f8u;
    SET_GPR_S32(ctx, 28, (int32_t)SLL32(GPR_U32(ctx, 31), 0));
label_3540fc:
    // 0x3540fc: 0x200000  .word       0x00200000                   # sll         $zero, $zero, 0 # 00200000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3540fcu;
    // NOP
label_354100:
    // 0x354100: 0x801f  ddivu       $s0, $zero, $zero
    ctx->pc = 0x354100u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1F at 0x354100 raw=0x0000801F");
label_354104:
    // 0x354104: 0xc01f  ddivu       $t8, $zero, $zero
    ctx->pc = 0x354104u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1F at 0x354104 raw=0x0000C01F");
label_354108:
    // 0x354108: 0x1fe000  sll         $gp, $ra, 0
    ctx->pc = 0x354108u;
    SET_GPR_S32(ctx, 28, (int32_t)SLL32(GPR_U32(ctx, 31), 0));
label_35410c:
    // 0x35410c: 0x400000  .word       0x00400000                   # sll         $zero, $zero, 0 # 00400000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x35410cu;
    // NOP
label_354110:
    // 0x354110: 0x1001f  ddivu       $zero, $zero, $at
    ctx->pc = 0x354110u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1F at 0x354110 raw=0x0001001F");
label_354114:
    // 0x354114: 0x1401f  ddivu       $t0, $zero, $at
    ctx->pc = 0x354114u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1F at 0x354114 raw=0x0001401F");
label_354118:
    // 0x354118: 0x1fe000  sll         $gp, $ra, 0
    ctx->pc = 0x354118u;
    SET_GPR_S32(ctx, 28, (int32_t)SLL32(GPR_U32(ctx, 31), 0));
label_35411c:
    // 0x35411c: 0x600000  .word       0x00600000                   # sll         $zero, $zero, 0 # 00600000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x35411cu;
    // NOP
label_354120:
    // 0x354120: 0x1801f  ddivu       $s0, $zero, $at
    ctx->pc = 0x354120u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1F at 0x354120 raw=0x0001801F");
label_354124:
    // 0x354124: 0x1c01f  ddivu       $t8, $zero, $at
    ctx->pc = 0x354124u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1F at 0x354124 raw=0x0001C01F");
label_354128:
    // 0x354128: 0x7fe000  .word       0x007FE000                   # sll         $gp, $ra, 0 # 00600000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x354128u;
    SET_GPR_S32(ctx, 28, (int32_t)SLL32(GPR_U32(ctx, 31), 0));
label_35412c:
    // 0x35412c: 0x800000  .word       0x00800000                   # sll         $zero, $zero, 0 # 00800000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x35412cu;
    // NOP
label_354130:
    // 0x354130: 0x2001f  ddivu       $zero, $zero, $v0
    ctx->pc = 0x354130u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1F at 0x354130 raw=0x0002001F");
label_354134:
    // 0x354134: 0x3001f  ddivu       $zero, $zero, $v1
    ctx->pc = 0x354134u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1F at 0x354134 raw=0x0003001F");
label_354138:
    // 0x354138: 0x7fe000  .word       0x007FE000                   # sll         $gp, $ra, 0 # 00600000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x354138u;
    SET_GPR_S32(ctx, 28, (int32_t)SLL32(GPR_U32(ctx, 31), 0));
label_35413c:
    // 0x35413c: 0x1000000  .word       0x01000000                   # sll         $zero, $zero, 0 # 01000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x35413cu;
    // NOP
label_354140:
    // 0x354140: 0x4001f  ddivu       $zero, $zero, $a0
    ctx->pc = 0x354140u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1F at 0x354140 raw=0x0004001F");
label_354144:
    // 0x354144: 0x5001f  ddivu       $zero, $zero, $a1
    ctx->pc = 0x354144u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1F at 0x354144 raw=0x0005001F");
label_354148:
    // 0x354148: 0x7fe000  .word       0x007FE000                   # sll         $gp, $ra, 0 # 00600000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x354148u;
    SET_GPR_S32(ctx, 28, (int32_t)SLL32(GPR_U32(ctx, 31), 0));
label_35414c:
    // 0x35414c: 0x1800000  .word       0x01800000                   # sll         $zero, $zero, 0 # 01800000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x35414cu;
    // NOP
label_354150:
    // 0x354150: 0x6001f  ddivu       $zero, $zero, $a2
    ctx->pc = 0x354150u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1F at 0x354150 raw=0x0006001F");
label_354154:
    // 0x354154: 0x7001f  ddivu       $zero, $zero, $a3
    ctx->pc = 0x354154u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1F at 0x354154 raw=0x0007001F");
label_354158:
    // 0x354158: 0x7e000  sll         $gp, $a3, 0
    ctx->pc = 0x354158u;
    SET_GPR_S32(ctx, 28, (int32_t)SLL32(GPR_U32(ctx, 7), 0));
label_35415c:
    // 0x35415c: 0x20080000  addi        $t0, $zero, 0x0
    ctx->pc = 0x35415cu;
    { uint32_t tmp; bool ov; ADD32_OV(GPR_U32(ctx, 0), (int32_t)0, tmp, ov); if (ov) runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S32(ctx, 8, (int32_t)tmp); }
label_354160:
    // 0x354160: 0x2017  dsrav       $a0, $zero, $zero
    ctx->pc = 0x354160u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 0) >> (GPR_U32(ctx, 0) & 0x3F));
label_354164:
    // 0x354164: 0x3017  dsrav       $a2, $zero, $zero
    ctx->pc = 0x354164u;
    SET_GPR_S64(ctx, 6, GPR_S64(ctx, 0) >> (GPR_U32(ctx, 0) & 0x3F));
label_354168:
    // 0x354168: 0x7e000  sll         $gp, $a3, 0
    ctx->pc = 0x354168u;
    SET_GPR_S32(ctx, 28, (int32_t)SLL32(GPR_U32(ctx, 7), 0));
label_35416c:
    // 0x35416c: 0x20100000  addi        $s0, $zero, 0x0
    ctx->pc = 0x35416cu;
    { uint32_t tmp; bool ov; ADD32_OV(GPR_U32(ctx, 0), (int32_t)0, tmp, ov); if (ov) runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S32(ctx, 16, (int32_t)tmp); }
label_354170:
    // 0x354170: 0x4017  dsrav       $t0, $zero, $zero
    ctx->pc = 0x354170u;
    SET_GPR_S64(ctx, 8, GPR_S64(ctx, 0) >> (GPR_U32(ctx, 0) & 0x3F));
label_354174:
    // 0x354174: 0x5017  dsrav       $t2, $zero, $zero
    ctx->pc = 0x354174u;
    SET_GPR_S64(ctx, 10, GPR_S64(ctx, 0) >> (GPR_U32(ctx, 0) & 0x3F));
label_354178:
    // 0x354178: 0x7e000  sll         $gp, $a3, 0
    ctx->pc = 0x354178u;
    SET_GPR_S32(ctx, 28, (int32_t)SLL32(GPR_U32(ctx, 7), 0));
label_35417c:
    // 0x35417c: 0x20180000  addi        $t8, $zero, 0x0
    ctx->pc = 0x35417cu;
    { uint32_t tmp; bool ov; ADD32_OV(GPR_U32(ctx, 0), (int32_t)0, tmp, ov); if (ov) runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S32(ctx, 24, (int32_t)tmp); }
label_354180:
    // 0x354180: 0x6017  dsrav       $t4, $zero, $zero
    ctx->pc = 0x354180u;
    SET_GPR_S64(ctx, 12, GPR_S64(ctx, 0) >> (GPR_U32(ctx, 0) & 0x3F));
label_354184:
    // 0x354184: 0x7017  dsrav       $t6, $zero, $zero
    ctx->pc = 0x354184u;
    SET_GPR_S64(ctx, 14, GPR_S64(ctx, 0) >> (GPR_U32(ctx, 0) & 0x3F));
label_354188:
    // 0x354188: 0x1fe000  sll         $gp, $ra, 0
    ctx->pc = 0x354188u;
    SET_GPR_S32(ctx, 28, (int32_t)SLL32(GPR_U32(ctx, 31), 0));
label_35418c:
    // 0x35418c: 0x20200000  addi        $zero, $at, 0x0
    ctx->pc = 0x35418cu;
    // NOP (addi to $zero)
label_354190:
    // 0x354190: 0x8017  dsrav       $s0, $zero, $zero
    ctx->pc = 0x354190u;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 0) >> (GPR_U32(ctx, 0) & 0x3F));
label_354194:
    // 0x354194: 0xc017  dsrav       $t8, $zero, $zero
    ctx->pc = 0x354194u;
    SET_GPR_S64(ctx, 24, GPR_S64(ctx, 0) >> (GPR_U32(ctx, 0) & 0x3F));
label_354198:
    // 0x354198: 0x1fe000  sll         $gp, $ra, 0
    ctx->pc = 0x354198u;
    SET_GPR_S32(ctx, 28, (int32_t)SLL32(GPR_U32(ctx, 31), 0));
label_35419c:
    // 0x35419c: 0x20400000  addi        $zero, $v0, 0x0
    ctx->pc = 0x35419cu;
    // NOP (addi to $zero)
label_3541a0:
    // 0x3541a0: 0x10017  dsrav       $zero, $at, $zero
    ctx->pc = 0x3541a0u;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 1) >> (GPR_U32(ctx, 0) & 0x3F));
label_3541a4:
    // 0x3541a4: 0x14017  dsrav       $t0, $at, $zero
    ctx->pc = 0x3541a4u;
    SET_GPR_S64(ctx, 8, GPR_S64(ctx, 1) >> (GPR_U32(ctx, 0) & 0x3F));
label_3541a8:
    // 0x3541a8: 0x1fe000  sll         $gp, $ra, 0
    ctx->pc = 0x3541a8u;
    SET_GPR_S32(ctx, 28, (int32_t)SLL32(GPR_U32(ctx, 31), 0));
label_3541ac:
    // 0x3541ac: 0x20600000  addi        $zero, $v1, 0x0
    ctx->pc = 0x3541acu;
    // NOP (addi to $zero)
label_3541b0:
    // 0x3541b0: 0x18017  dsrav       $s0, $at, $zero
    ctx->pc = 0x3541b0u;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 1) >> (GPR_U32(ctx, 0) & 0x3F));
label_3541b4:
    // 0x3541b4: 0x1c017  dsrav       $t8, $at, $zero
    ctx->pc = 0x3541b4u;
    SET_GPR_S64(ctx, 24, GPR_S64(ctx, 1) >> (GPR_U32(ctx, 0) & 0x3F));
label_3541b8:
    // 0x3541b8: 0x7fe000  .word       0x007FE000                   # sll         $gp, $ra, 0 # 00600000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3541b8u;
    SET_GPR_S32(ctx, 28, (int32_t)SLL32(GPR_U32(ctx, 31), 0));
label_3541bc:
    // 0x3541bc: 0x20800000  addi        $zero, $a0, 0x0
    ctx->pc = 0x3541bcu;
    // NOP (addi to $zero)
label_3541c0:
    // 0x3541c0: 0x20017  dsrav       $zero, $v0, $zero
    ctx->pc = 0x3541c0u;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 2) >> (GPR_U32(ctx, 0) & 0x3F));
label_3541c4:
    // 0x3541c4: 0x30017  dsrav       $zero, $v1, $zero
    ctx->pc = 0x3541c4u;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 3) >> (GPR_U32(ctx, 0) & 0x3F));
label_3541c8:
    // 0x3541c8: 0x7fe000  .word       0x007FE000                   # sll         $gp, $ra, 0 # 00600000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3541c8u;
    SET_GPR_S32(ctx, 28, (int32_t)SLL32(GPR_U32(ctx, 31), 0));
label_3541cc:
    // 0x3541cc: 0x21000000  addi        $zero, $t0, 0x0
    ctx->pc = 0x3541ccu;
    // NOP (addi to $zero)
label_3541d0:
    // 0x3541d0: 0x40017  dsrav       $zero, $a0, $zero
    ctx->pc = 0x3541d0u;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 4) >> (GPR_U32(ctx, 0) & 0x3F));
label_3541d4:
    // 0x3541d4: 0x50017  dsrav       $zero, $a1, $zero
    ctx->pc = 0x3541d4u;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 5) >> (GPR_U32(ctx, 0) & 0x3F));
label_3541d8:
    // 0x3541d8: 0x7fe000  .word       0x007FE000                   # sll         $gp, $ra, 0 # 00600000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3541d8u;
    SET_GPR_S32(ctx, 28, (int32_t)SLL32(GPR_U32(ctx, 31), 0));
label_3541dc:
    // 0x3541dc: 0x21800000  addi        $zero, $t4, 0x0
    ctx->pc = 0x3541dcu;
    // NOP (addi to $zero)
label_3541e0:
    // 0x3541e0: 0x60017  dsrav       $zero, $a2, $zero
    ctx->pc = 0x3541e0u;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 6) >> (GPR_U32(ctx, 0) & 0x3F));
label_3541e4:
    // 0x3541e4: 0x70017  dsrav       $zero, $a3, $zero
    ctx->pc = 0x3541e4u;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 7) >> (GPR_U32(ctx, 0) & 0x3F));
label_3541e8:
    // 0x3541e8: 0x7e000  sll         $gp, $a3, 0
    ctx->pc = 0x3541e8u;
    SET_GPR_S32(ctx, 28, (int32_t)SLL32(GPR_U32(ctx, 7), 0));
label_3541ec:
    // 0x3541ec: 0x30100000  andi        $s0, $zero, 0x0
    ctx->pc = 0x3541ecu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 0) & (uint64_t)(uint16_t)0);
label_3541f0:
    // 0x3541f0: 0x403f  dsra32      $t0, $zero, 0
    ctx->pc = 0x3541f0u;
    SET_GPR_S64(ctx, 8, GPR_S64(ctx, 0) >> (32 + 0));
label_3541f4:
    // 0x3541f4: 0x503f  dsra32      $t2, $zero, 0
    ctx->pc = 0x3541f4u;
    SET_GPR_S64(ctx, 10, GPR_S64(ctx, 0) >> (32 + 0));
label_3541f8:
    // 0x3541f8: 0x7e000  sll         $gp, $a3, 0
    ctx->pc = 0x3541f8u;
    SET_GPR_S32(ctx, 28, (int32_t)SLL32(GPR_U32(ctx, 7), 0));
label_3541fc:
    // 0x3541fc: 0x30180000  andi        $t8, $zero, 0x0
    ctx->pc = 0x3541fcu;
    SET_GPR_U64(ctx, 24, GPR_U64(ctx, 0) & (uint64_t)(uint16_t)0);
label_354200:
    // 0x354200: 0x603f  dsra32      $t4, $zero, 0
    ctx->pc = 0x354200u;
    SET_GPR_S64(ctx, 12, GPR_S64(ctx, 0) >> (32 + 0));
label_354204:
    // 0x354204: 0x703f  dsra32      $t6, $zero, 0
    ctx->pc = 0x354204u;
    SET_GPR_S64(ctx, 14, GPR_S64(ctx, 0) >> (32 + 0));
label_354208:
    // 0x354208: 0x1fe000  sll         $gp, $ra, 0
    ctx->pc = 0x354208u;
    SET_GPR_S32(ctx, 28, (int32_t)SLL32(GPR_U32(ctx, 31), 0));
label_35420c:
    // 0x35420c: 0x30200000  andi        $zero, $at, 0x0
    ctx->pc = 0x35420cu;
    SET_GPR_U64(ctx, 0, GPR_U64(ctx, 1) & (uint64_t)(uint16_t)0);
label_354210:
    // 0x354210: 0x803f  dsra32      $s0, $zero, 0
    ctx->pc = 0x354210u;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 0) >> (32 + 0));
label_354214:
    // 0x354214: 0xc03f  dsra32      $t8, $zero, 0
    ctx->pc = 0x354214u;
    SET_GPR_S64(ctx, 24, GPR_S64(ctx, 0) >> (32 + 0));
label_354218:
    // 0x354218: 0x1fe000  sll         $gp, $ra, 0
    ctx->pc = 0x354218u;
    SET_GPR_S32(ctx, 28, (int32_t)SLL32(GPR_U32(ctx, 31), 0));
label_35421c:
    // 0x35421c: 0x30400000  andi        $zero, $v0, 0x0
    ctx->pc = 0x35421cu;
    SET_GPR_U64(ctx, 0, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)0);
label_354220:
    // 0x354220: 0x1003f  dsra32      $zero, $at, 0
    ctx->pc = 0x354220u;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 1) >> (32 + 0));
label_354224:
    // 0x354224: 0x1403f  dsra32      $t0, $at, 0
    ctx->pc = 0x354224u;
    SET_GPR_S64(ctx, 8, GPR_S64(ctx, 1) >> (32 + 0));
label_354228:
    // 0x354228: 0x1fe000  sll         $gp, $ra, 0
    ctx->pc = 0x354228u;
    SET_GPR_S32(ctx, 28, (int32_t)SLL32(GPR_U32(ctx, 31), 0));
label_35422c:
    // 0x35422c: 0x30600000  andi        $zero, $v1, 0x0
    ctx->pc = 0x35422cu;
    SET_GPR_U64(ctx, 0, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)0);
label_354230:
    // 0x354230: 0x1803f  dsra32      $s0, $at, 0
    ctx->pc = 0x354230u;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 1) >> (32 + 0));
label_354234:
    // 0x354234: 0x1c03f  dsra32      $t8, $at, 0
    ctx->pc = 0x354234u;
    SET_GPR_S64(ctx, 24, GPR_S64(ctx, 1) >> (32 + 0));
label_354238:
    // 0x354238: 0x7fe000  .word       0x007FE000                   # sll         $gp, $ra, 0 # 00600000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x354238u;
    SET_GPR_S32(ctx, 28, (int32_t)SLL32(GPR_U32(ctx, 31), 0));
label_35423c:
    // 0x35423c: 0x30800000  andi        $zero, $a0, 0x0
    ctx->pc = 0x35423cu;
    SET_GPR_U64(ctx, 0, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)0);
label_354240:
    // 0x354240: 0x2003f  dsra32      $zero, $v0, 0
    ctx->pc = 0x354240u;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 2) >> (32 + 0));
label_354244:
    // 0x354244: 0x3003f  dsra32      $zero, $v1, 0
    ctx->pc = 0x354244u;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 3) >> (32 + 0));
label_354248:
    // 0x354248: 0x7fe000  .word       0x007FE000                   # sll         $gp, $ra, 0 # 00600000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x354248u;
    SET_GPR_S32(ctx, 28, (int32_t)SLL32(GPR_U32(ctx, 31), 0));
label_35424c:
    // 0x35424c: 0x31000000  andi        $zero, $t0, 0x0
    ctx->pc = 0x35424cu;
    SET_GPR_U64(ctx, 0, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)0);
label_354250:
    // 0x354250: 0x4003f  dsra32      $zero, $a0, 0
    ctx->pc = 0x354250u;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 4) >> (32 + 0));
label_354254:
    // 0x354254: 0x5003f  dsra32      $zero, $a1, 0
    ctx->pc = 0x354254u;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 5) >> (32 + 0));
label_354258:
    // 0x354258: 0x7fe000  .word       0x007FE000                   # sll         $gp, $ra, 0 # 00600000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x354258u;
    SET_GPR_S32(ctx, 28, (int32_t)SLL32(GPR_U32(ctx, 31), 0));
label_35425c:
    // 0x35425c: 0x31800000  andi        $zero, $t4, 0x0
    ctx->pc = 0x35425cu;
    SET_GPR_U64(ctx, 0, GPR_U64(ctx, 12) & (uint64_t)(uint16_t)0);
label_354260:
    // 0x354260: 0x6003f  dsra32      $zero, $a2, 0
    ctx->pc = 0x354260u;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 6) >> (32 + 0));
label_354264:
    // 0x354264: 0x7003f  dsra32      $zero, $a3, 0
    ctx->pc = 0x354264u;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 7) >> (32 + 0));
label_354268:
    // 0x354268: 0xd  break       0
    ctx->pc = 0x354268u;
    runtime->handleBreak(rdram, ctx);
label_35426c:
    // 0x35426c: 0x12  mflo        $zero
    ctx->pc = 0x35426cu;
    SET_GPR_U64(ctx, 0, ctx->lo);
label_354270:
    // 0x354270: 0x8  jr          $zero
label_354274:
    if (ctx->pc == 0x354274u) {
        ctx->pc = 0x354278u;
        goto label_354278;
    }
    ctx->pc = 0x354270u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 0);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x354270u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x354278u;
label_354278:
    // 0x354278: 0x353ff8  .word       0x00353FF8                   # dsll        $a3, $s5, 31 # 00200000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x354278u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 21) << 31);
label_35427c:
    // 0x35427c: 0x3540c8  .word       0x003540C8                   # jr          $at # 001540C0 <InstrIdType: CPU_SPECIAL>
label_354280:
    if (ctx->pc == 0x354280u) {
        ctx->pc = 0x354280u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35427Cu;
        // 0x354280: 0x3541e8  .word       0x003541E8                   # mfsa        $t0 # 003501C0 <InstrIdType: R5900_SPECIAL> (Delay Slot)
        SET_GPR_U32(ctx, 8, ctx->sa);
        ctx->in_delay_slot = false;
        ctx->pc = 0x354284u;
        goto label_354284;
    }
    ctx->pc = 0x35427Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 1);
        ctx->pc = 0x354280u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35427Cu;
        // 0x354280: 0x3541e8  .word       0x003541E8                   # mfsa        $t0 # 003501C0 <InstrIdType: R5900_SPECIAL> (Delay Slot)
        SET_GPR_U32(ctx, 8, ctx->sa);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x35427Cu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x354284u;
label_354284:
    // 0x354284: 0x0  nop
    ctx->pc = 0x354284u;
    // NOP
label_354288:
    // 0x354288: 0x0  nop
    ctx->pc = 0x354288u;
    // NOP
label_35428c:
    // 0x35428c: 0x0  nop
    ctx->pc = 0x35428cu;
    // NOP
label_354290:
    // 0x354290: 0x83  sra         $zero, $zero, 2
    ctx->pc = 0x354290u;
    SET_GPR_S32(ctx, 0, SRA32(GPR_S32(ctx, 0), 2));
label_354294:
    // 0x354294: 0x10f540  sll         $fp, $s0, 21
    ctx->pc = 0x354294u;
    SET_GPR_S32(ctx, 30, (int32_t)SLL32(GPR_U32(ctx, 16), 21));
label_354298:
    // 0x354298: 0x5a  .word       0x0000005A                   # div         $zero, $zero, $zero # 00000040 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x354298u;
    { int32_t divisor = GPR_S32(ctx, 0);    int32_t dividend = GPR_S32(ctx, 0);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
label_35429c:
    // 0x35429c: 0x10f508  .word       0x0010F508                   # jr          $zero # 0010F500 <InstrIdType: CPU_SPECIAL>
label_3542a0:
    if (ctx->pc == 0x3542A0u) {
        ctx->pc = 0x3542A4u;
        goto label_3542a4;
    }
    ctx->pc = 0x35429Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 0);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x35429Cu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x3542A4u;
label_3542a4:
    // 0x3542a4: 0x0  nop
    ctx->pc = 0x3542a4u;
    // NOP
    ctx->pc = 0x3542a8u;
}
