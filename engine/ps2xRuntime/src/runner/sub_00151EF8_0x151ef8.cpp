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

// Function: sub_00151EF8
// Address: 0x151ef8 - 0x152438
void sub_00151EF8_0x151ef8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00151EF8_0x151ef8");
#endif

    switch (ctx->pc) {
        case 0x151ef8u: goto label_151ef8;
        case 0x151efcu: goto label_151efc;
        case 0x151f00u: goto label_151f00;
        case 0x151f04u: goto label_151f04;
        case 0x151f08u: goto label_151f08;
        case 0x151f0cu: goto label_151f0c;
        case 0x151f10u: goto label_151f10;
        case 0x151f14u: goto label_151f14;
        case 0x151f18u: goto label_151f18;
        case 0x151f1cu: goto label_151f1c;
        case 0x151f20u: goto label_151f20;
        case 0x151f24u: goto label_151f24;
        case 0x151f28u: goto label_151f28;
        case 0x151f2cu: goto label_151f2c;
        case 0x151f30u: goto label_151f30;
        case 0x151f34u: goto label_151f34;
        case 0x151f38u: goto label_151f38;
        case 0x151f3cu: goto label_151f3c;
        case 0x151f40u: goto label_151f40;
        case 0x151f44u: goto label_151f44;
        case 0x151f48u: goto label_151f48;
        case 0x151f4cu: goto label_151f4c;
        case 0x151f50u: goto label_151f50;
        case 0x151f54u: goto label_151f54;
        case 0x151f58u: goto label_151f58;
        case 0x151f5cu: goto label_151f5c;
        case 0x151f60u: goto label_151f60;
        case 0x151f64u: goto label_151f64;
        case 0x151f68u: goto label_151f68;
        case 0x151f6cu: goto label_151f6c;
        case 0x151f70u: goto label_151f70;
        case 0x151f74u: goto label_151f74;
        case 0x151f78u: goto label_151f78;
        case 0x151f7cu: goto label_151f7c;
        case 0x151f80u: goto label_151f80;
        case 0x151f84u: goto label_151f84;
        case 0x151f88u: goto label_151f88;
        case 0x151f8cu: goto label_151f8c;
        case 0x151f90u: goto label_151f90;
        case 0x151f94u: goto label_151f94;
        case 0x151f98u: goto label_151f98;
        case 0x151f9cu: goto label_151f9c;
        case 0x151fa0u: goto label_151fa0;
        case 0x151fa4u: goto label_151fa4;
        case 0x151fa8u: goto label_151fa8;
        case 0x151facu: goto label_151fac;
        case 0x151fb0u: goto label_151fb0;
        case 0x151fb4u: goto label_151fb4;
        case 0x151fb8u: goto label_151fb8;
        case 0x151fbcu: goto label_151fbc;
        case 0x151fc0u: goto label_151fc0;
        case 0x151fc4u: goto label_151fc4;
        case 0x151fc8u: goto label_151fc8;
        case 0x151fccu: goto label_151fcc;
        case 0x151fd0u: goto label_151fd0;
        case 0x151fd4u: goto label_151fd4;
        case 0x151fd8u: goto label_151fd8;
        case 0x151fdcu: goto label_151fdc;
        case 0x151fe0u: goto label_151fe0;
        case 0x151fe4u: goto label_151fe4;
        case 0x151fe8u: goto label_151fe8;
        case 0x151fecu: goto label_151fec;
        case 0x151ff0u: goto label_151ff0;
        case 0x151ff4u: goto label_151ff4;
        case 0x151ff8u: goto label_151ff8;
        case 0x151ffcu: goto label_151ffc;
        case 0x152000u: goto label_152000;
        case 0x152004u: goto label_152004;
        case 0x152008u: goto label_152008;
        case 0x15200cu: goto label_15200c;
        case 0x152010u: goto label_152010;
        case 0x152014u: goto label_152014;
        case 0x152018u: goto label_152018;
        case 0x15201cu: goto label_15201c;
        case 0x152020u: goto label_152020;
        case 0x152024u: goto label_152024;
        case 0x152028u: goto label_152028;
        case 0x15202cu: goto label_15202c;
        case 0x152030u: goto label_152030;
        case 0x152034u: goto label_152034;
        case 0x152038u: goto label_152038;
        case 0x15203cu: goto label_15203c;
        case 0x152040u: goto label_152040;
        case 0x152044u: goto label_152044;
        case 0x152048u: goto label_152048;
        case 0x15204cu: goto label_15204c;
        case 0x152050u: goto label_152050;
        case 0x152054u: goto label_152054;
        case 0x152058u: goto label_152058;
        case 0x15205cu: goto label_15205c;
        case 0x152060u: goto label_152060;
        case 0x152064u: goto label_152064;
        case 0x152068u: goto label_152068;
        case 0x15206cu: goto label_15206c;
        case 0x152070u: goto label_152070;
        case 0x152074u: goto label_152074;
        case 0x152078u: goto label_152078;
        case 0x15207cu: goto label_15207c;
        case 0x152080u: goto label_152080;
        case 0x152084u: goto label_152084;
        case 0x152088u: goto label_152088;
        case 0x15208cu: goto label_15208c;
        case 0x152090u: goto label_152090;
        case 0x152094u: goto label_152094;
        case 0x152098u: goto label_152098;
        case 0x15209cu: goto label_15209c;
        case 0x1520a0u: goto label_1520a0;
        case 0x1520a4u: goto label_1520a4;
        case 0x1520a8u: goto label_1520a8;
        case 0x1520acu: goto label_1520ac;
        case 0x1520b0u: goto label_1520b0;
        case 0x1520b4u: goto label_1520b4;
        case 0x1520b8u: goto label_1520b8;
        case 0x1520bcu: goto label_1520bc;
        case 0x1520c0u: goto label_1520c0;
        case 0x1520c4u: goto label_1520c4;
        case 0x1520c8u: goto label_1520c8;
        case 0x1520ccu: goto label_1520cc;
        case 0x1520d0u: goto label_1520d0;
        case 0x1520d4u: goto label_1520d4;
        case 0x1520d8u: goto label_1520d8;
        case 0x1520dcu: goto label_1520dc;
        case 0x1520e0u: goto label_1520e0;
        case 0x1520e4u: goto label_1520e4;
        case 0x1520e8u: goto label_1520e8;
        case 0x1520ecu: goto label_1520ec;
        case 0x1520f0u: goto label_1520f0;
        case 0x1520f4u: goto label_1520f4;
        case 0x1520f8u: goto label_1520f8;
        case 0x1520fcu: goto label_1520fc;
        case 0x152100u: goto label_152100;
        case 0x152104u: goto label_152104;
        case 0x152108u: goto label_152108;
        case 0x15210cu: goto label_15210c;
        case 0x152110u: goto label_152110;
        case 0x152114u: goto label_152114;
        case 0x152118u: goto label_152118;
        case 0x15211cu: goto label_15211c;
        case 0x152120u: goto label_152120;
        case 0x152124u: goto label_152124;
        case 0x152128u: goto label_152128;
        case 0x15212cu: goto label_15212c;
        case 0x152130u: goto label_152130;
        case 0x152134u: goto label_152134;
        case 0x152138u: goto label_152138;
        case 0x15213cu: goto label_15213c;
        case 0x152140u: goto label_152140;
        case 0x152144u: goto label_152144;
        case 0x152148u: goto label_152148;
        case 0x15214cu: goto label_15214c;
        case 0x152150u: goto label_152150;
        case 0x152154u: goto label_152154;
        case 0x152158u: goto label_152158;
        case 0x15215cu: goto label_15215c;
        case 0x152160u: goto label_152160;
        case 0x152164u: goto label_152164;
        case 0x152168u: goto label_152168;
        case 0x15216cu: goto label_15216c;
        case 0x152170u: goto label_152170;
        case 0x152174u: goto label_152174;
        case 0x152178u: goto label_152178;
        case 0x15217cu: goto label_15217c;
        case 0x152180u: goto label_152180;
        case 0x152184u: goto label_152184;
        case 0x152188u: goto label_152188;
        case 0x15218cu: goto label_15218c;
        case 0x152190u: goto label_152190;
        case 0x152194u: goto label_152194;
        case 0x152198u: goto label_152198;
        case 0x15219cu: goto label_15219c;
        case 0x1521a0u: goto label_1521a0;
        case 0x1521a4u: goto label_1521a4;
        case 0x1521a8u: goto label_1521a8;
        case 0x1521acu: goto label_1521ac;
        case 0x1521b0u: goto label_1521b0;
        case 0x1521b4u: goto label_1521b4;
        case 0x1521b8u: goto label_1521b8;
        case 0x1521bcu: goto label_1521bc;
        case 0x1521c0u: goto label_1521c0;
        case 0x1521c4u: goto label_1521c4;
        case 0x1521c8u: goto label_1521c8;
        case 0x1521ccu: goto label_1521cc;
        case 0x1521d0u: goto label_1521d0;
        case 0x1521d4u: goto label_1521d4;
        case 0x1521d8u: goto label_1521d8;
        case 0x1521dcu: goto label_1521dc;
        case 0x1521e0u: goto label_1521e0;
        case 0x1521e4u: goto label_1521e4;
        case 0x1521e8u: goto label_1521e8;
        case 0x1521ecu: goto label_1521ec;
        case 0x1521f0u: goto label_1521f0;
        case 0x1521f4u: goto label_1521f4;
        case 0x1521f8u: goto label_1521f8;
        case 0x1521fcu: goto label_1521fc;
        case 0x152200u: goto label_152200;
        case 0x152204u: goto label_152204;
        case 0x152208u: goto label_152208;
        case 0x15220cu: goto label_15220c;
        case 0x152210u: goto label_152210;
        case 0x152214u: goto label_152214;
        case 0x152218u: goto label_152218;
        case 0x15221cu: goto label_15221c;
        case 0x152220u: goto label_152220;
        case 0x152224u: goto label_152224;
        case 0x152228u: goto label_152228;
        case 0x15222cu: goto label_15222c;
        case 0x152230u: goto label_152230;
        case 0x152234u: goto label_152234;
        case 0x152238u: goto label_152238;
        case 0x15223cu: goto label_15223c;
        case 0x152240u: goto label_152240;
        case 0x152244u: goto label_152244;
        case 0x152248u: goto label_152248;
        case 0x15224cu: goto label_15224c;
        case 0x152250u: goto label_152250;
        case 0x152254u: goto label_152254;
        case 0x152258u: goto label_152258;
        case 0x15225cu: goto label_15225c;
        case 0x152260u: goto label_152260;
        case 0x152264u: goto label_152264;
        case 0x152268u: goto label_152268;
        case 0x15226cu: goto label_15226c;
        case 0x152270u: goto label_152270;
        case 0x152274u: goto label_152274;
        case 0x152278u: goto label_152278;
        case 0x15227cu: goto label_15227c;
        case 0x152280u: goto label_152280;
        case 0x152284u: goto label_152284;
        case 0x152288u: goto label_152288;
        case 0x15228cu: goto label_15228c;
        case 0x152290u: goto label_152290;
        case 0x152294u: goto label_152294;
        case 0x152298u: goto label_152298;
        case 0x15229cu: goto label_15229c;
        case 0x1522a0u: goto label_1522a0;
        case 0x1522a4u: goto label_1522a4;
        case 0x1522a8u: goto label_1522a8;
        case 0x1522acu: goto label_1522ac;
        case 0x1522b0u: goto label_1522b0;
        case 0x1522b4u: goto label_1522b4;
        case 0x1522b8u: goto label_1522b8;
        case 0x1522bcu: goto label_1522bc;
        case 0x1522c0u: goto label_1522c0;
        case 0x1522c4u: goto label_1522c4;
        case 0x1522c8u: goto label_1522c8;
        case 0x1522ccu: goto label_1522cc;
        case 0x1522d0u: goto label_1522d0;
        case 0x1522d4u: goto label_1522d4;
        case 0x1522d8u: goto label_1522d8;
        case 0x1522dcu: goto label_1522dc;
        case 0x1522e0u: goto label_1522e0;
        case 0x1522e4u: goto label_1522e4;
        case 0x1522e8u: goto label_1522e8;
        case 0x1522ecu: goto label_1522ec;
        case 0x1522f0u: goto label_1522f0;
        case 0x1522f4u: goto label_1522f4;
        case 0x1522f8u: goto label_1522f8;
        case 0x1522fcu: goto label_1522fc;
        case 0x152300u: goto label_152300;
        case 0x152304u: goto label_152304;
        case 0x152308u: goto label_152308;
        case 0x15230cu: goto label_15230c;
        case 0x152310u: goto label_152310;
        case 0x152314u: goto label_152314;
        case 0x152318u: goto label_152318;
        case 0x15231cu: goto label_15231c;
        case 0x152320u: goto label_152320;
        case 0x152324u: goto label_152324;
        case 0x152328u: goto label_152328;
        case 0x15232cu: goto label_15232c;
        case 0x152330u: goto label_152330;
        case 0x152334u: goto label_152334;
        case 0x152338u: goto label_152338;
        case 0x15233cu: goto label_15233c;
        case 0x152340u: goto label_152340;
        case 0x152344u: goto label_152344;
        case 0x152348u: goto label_152348;
        case 0x15234cu: goto label_15234c;
        case 0x152350u: goto label_152350;
        case 0x152354u: goto label_152354;
        case 0x152358u: goto label_152358;
        case 0x15235cu: goto label_15235c;
        case 0x152360u: goto label_152360;
        case 0x152364u: goto label_152364;
        case 0x152368u: goto label_152368;
        case 0x15236cu: goto label_15236c;
        case 0x152370u: goto label_152370;
        case 0x152374u: goto label_152374;
        case 0x152378u: goto label_152378;
        case 0x15237cu: goto label_15237c;
        case 0x152380u: goto label_152380;
        case 0x152384u: goto label_152384;
        case 0x152388u: goto label_152388;
        case 0x15238cu: goto label_15238c;
        case 0x152390u: goto label_152390;
        case 0x152394u: goto label_152394;
        case 0x152398u: goto label_152398;
        case 0x15239cu: goto label_15239c;
        case 0x1523a0u: goto label_1523a0;
        case 0x1523a4u: goto label_1523a4;
        case 0x1523a8u: goto label_1523a8;
        case 0x1523acu: goto label_1523ac;
        case 0x1523b0u: goto label_1523b0;
        case 0x1523b4u: goto label_1523b4;
        case 0x1523b8u: goto label_1523b8;
        case 0x1523bcu: goto label_1523bc;
        case 0x1523c0u: goto label_1523c0;
        case 0x1523c4u: goto label_1523c4;
        case 0x1523c8u: goto label_1523c8;
        case 0x1523ccu: goto label_1523cc;
        case 0x1523d0u: goto label_1523d0;
        case 0x1523d4u: goto label_1523d4;
        case 0x1523d8u: goto label_1523d8;
        case 0x1523dcu: goto label_1523dc;
        case 0x1523e0u: goto label_1523e0;
        case 0x1523e4u: goto label_1523e4;
        case 0x1523e8u: goto label_1523e8;
        case 0x1523ecu: goto label_1523ec;
        case 0x1523f0u: goto label_1523f0;
        case 0x1523f4u: goto label_1523f4;
        case 0x1523f8u: goto label_1523f8;
        case 0x1523fcu: goto label_1523fc;
        case 0x152400u: goto label_152400;
        case 0x152404u: goto label_152404;
        case 0x152408u: goto label_152408;
        case 0x15240cu: goto label_15240c;
        case 0x152410u: goto label_152410;
        case 0x152414u: goto label_152414;
        case 0x152418u: goto label_152418;
        case 0x15241cu: goto label_15241c;
        case 0x152420u: goto label_152420;
        case 0x152424u: goto label_152424;
        case 0x152428u: goto label_152428;
        case 0x15242cu: goto label_15242c;
        case 0x152430u: goto label_152430;
        case 0x152434u: goto label_152434;
        default: break;
    }

    ctx->pc = 0x151ef8u;

label_151ef8:
    // 0x151ef8: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x151ef8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_151efc:
    // 0x151efc: 0x28a21000  slti        $v0, $a1, 0x1000
    ctx->pc = 0x151efcu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)4096) ? 1 : 0);
label_151f00:
    // 0x151f00: 0xffb00010  sd          $s0, 0x10($sp)
    ctx->pc = 0x151f00u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 16));
label_151f04:
    // 0x151f04: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x151f04u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_151f08:
    // 0x151f08: 0xffb10018  sd          $s1, 0x18($sp)
    ctx->pc = 0x151f08u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 17));
label_151f0c:
    // 0x151f0c: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x151f0cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_151f10:
    // 0x151f10: 0xffb20020  sd          $s2, 0x20($sp)
    ctx->pc = 0x151f10u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 18));
label_151f14:
    // 0x151f14: 0x140902d  daddu       $s2, $t2, $zero
    ctx->pc = 0x151f14u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
label_151f18:
    // 0x151f18: 0xffb30028  sd          $s3, 0x28($sp)
    ctx->pc = 0x151f18u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 19));
label_151f1c:
    // 0x151f1c: 0x160982d  daddu       $s3, $t3, $zero
    ctx->pc = 0x151f1cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 11) + (uint64_t)GPR_U64(ctx, 0));
label_151f20:
    // 0x151f20: 0xffb40030  sd          $s4, 0x30($sp)
    ctx->pc = 0x151f20u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 20));
label_151f24:
    // 0x151f24: 0x100a02d  daddu       $s4, $t0, $zero
    ctx->pc = 0x151f24u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
label_151f28:
    // 0x151f28: 0xffb50038  sd          $s5, 0x38($sp)
    ctx->pc = 0x151f28u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 56), GPR_U64(ctx, 21));
label_151f2c:
    // 0x151f2c: 0xe0a82d  daddu       $s5, $a3, $zero
    ctx->pc = 0x151f2cu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_151f30:
    // 0x151f30: 0xffb60040  sd          $s6, 0x40($sp)
    ctx->pc = 0x151f30u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 22));
label_151f34:
    // 0x151f34: 0x120b02d  daddu       $s6, $t1, $zero
    ctx->pc = 0x151f34u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
label_151f38:
    // 0x151f38: 0xffbf0048  sd          $ra, 0x48($sp)
    ctx->pc = 0x151f38u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 72), GPR_U64(ctx, 31));
label_151f3c:
    // 0x151f3c: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x151f3cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_151f40:
    // 0x151f40: 0x27a60004  addiu       $a2, $sp, 0x4
    ctx->pc = 0x151f40u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 4));
label_151f44:
    // 0x151f44: 0x27a8000c  addiu       $t0, $sp, 0xC
    ctx->pc = 0x151f44u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 12));
label_151f48:
    // 0x151f48: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
label_151f4c:
    if (ctx->pc == 0x151F4Cu) {
        ctx->pc = 0x151F4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x151F48u;
        // 0x151f4c: 0x27a70008  addiu       $a3, $sp, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x151F50u;
        goto label_151f50;
    }
    ctx->pc = 0x151F48u;
    {
        const bool branch_taken_0x151f48 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x151F4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x151F48u;
        // 0x151f4c: 0x27a70008  addiu       $a3, $sp, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x151f48) {
            ctx->pc = 0x151F60u;
            goto label_151f60;
        }
    }
    ctx->pc = 0x151F50u;
label_151f50:
    // 0x151f50: 0xa6200000  sh          $zero, 0x0($s1)
    ctx->pc = 0x151f50u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 0), (uint16_t)GPR_U32(ctx, 0));
label_151f54:
    // 0x151f54: 0x10000022  b           . + 4 + (0x22 << 2)
label_151f58:
    if (ctx->pc == 0x151F58u) {
        ctx->pc = 0x151F58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x151F54u;
        // 0x151f58: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x151F5Cu;
        goto label_151f5c;
    }
    ctx->pc = 0x151F54u;
    {
        const bool branch_taken_0x151f54 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x151F58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x151F54u;
        // 0x151f58: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x151f54) {
            ctx->pc = 0x151FE0u;
            goto label_151fe0;
        }
    }
    ctx->pc = 0x151F5Cu;
label_151f5c:
    // 0x151f5c: 0x0  nop
    ctx->pc = 0x151f5cu;
    // NOP
label_151f60:
    // 0x151f60: 0xc0546c0  jal         func_151B00
label_151f64:
    if (ctx->pc == 0x151F64u) {
        ctx->pc = 0x151F68u;
        goto label_151f68;
    }
    ctx->pc = 0x151F60u;
    SET_GPR_U32(ctx, 31, 0x151F68u);
    ctx->pc = 0x151B00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x151B00u, 0x151F60u, 0x151F68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x151F68u;
label_151f68:
    // 0x151f68: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x151f68u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_151f6c:
    // 0x151f6c: 0x1060001c  beqz        $v1, . + 4 + (0x1C << 2)
label_151f70:
    if (ctx->pc == 0x151F70u) {
        ctx->pc = 0x151F70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x151F6Cu;
        // 0x151f70: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x151F74u;
        goto label_151f74;
    }
    ctx->pc = 0x151F6Cu;
    {
        const bool branch_taken_0x151f6c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x151F70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x151F6Cu;
        // 0x151f70: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x151f6c) {
            ctx->pc = 0x151FE0u;
            goto label_151fe0;
        }
    }
    ctx->pc = 0x151F74u;
label_151f74:
    // 0x151f74: 0x701823  subu        $v1, $v1, $s0
    ctx->pc = 0x151f74u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
label_151f78:
    // 0x151f78: 0x32400  sll         $a0, $v1, 16
    ctx->pc = 0x151f78u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 16));
label_151f7c:
    // 0x151f7c: 0x18800018  blez        $a0, . + 4 + (0x18 << 2)
label_151f80:
    if (ctx->pc == 0x151F80u) {
        ctx->pc = 0x151F80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x151F7Cu;
        // 0x151f80: 0xa6230000  sh          $v1, 0x0($s1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 17), 0), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x151F84u;
        goto label_151f84;
    }
    ctx->pc = 0x151F7Cu;
    {
        const bool branch_taken_0x151f7c = (GPR_S64(ctx, 4) <= 0);
        ctx->pc = 0x151F80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x151F7Cu;
        // 0x151f80: 0xa6230000  sh          $v1, 0x0($s1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 17), 0), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x151f7c) {
            ctx->pc = 0x151FE0u;
            goto label_151fe0;
        }
    }
    ctx->pc = 0x151F84u;
label_151f84:
    // 0x151f84: 0x93a30004  lbu         $v1, 0x4($sp)
    ctx->pc = 0x151f84u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 4)));
label_151f88:
    // 0x151f88: 0x2407ffff  addiu       $a3, $zero, -0x1
    ctx->pc = 0x151f88u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_151f8c:
    // 0x151f8c: 0x8fa60000  lw          $a2, 0x0($sp)
    ctx->pc = 0x151f8cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_151f90:
    // 0x151f90: 0x24080001  addiu       $t0, $zero, 0x1
    ctx->pc = 0x151f90u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_151f94:
    // 0x151f94: 0x93a40008  lbu         $a0, 0x8($sp)
    ctx->pc = 0x151f94u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 8)));
label_151f98:
    // 0x151f98: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x151f98u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_151f9c:
    // 0x151f9c: 0xae660000  sw          $a2, 0x0($s3)
    ctx->pc = 0x151f9cu;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 6));
label_151fa0:
    // 0x151fa0: 0x8fa5000c  lw          $a1, 0xC($sp)
    ctx->pc = 0x151fa0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
label_151fa4:
    // 0x151fa4: 0xa2430000  sb          $v1, 0x0($s2)
    ctx->pc = 0x151fa4u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 0), (uint8_t)GPR_U32(ctx, 3));
label_151fa8:
    // 0x151fa8: 0xa2840000  sb          $a0, 0x0($s4)
    ctx->pc = 0x151fa8u;
    WRITE8(ADD32(GPR_U32(ctx, 20), 0), (uint8_t)GPR_U32(ctx, 4));
label_151fac:
    // 0x151fac: 0x8fa30050  lw          $v1, 0x50($sp)
    ctx->pc = 0x151facu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
label_151fb0:
    // 0x151fb0: 0xac650000  sw          $a1, 0x0($v1)
    ctx->pc = 0x151fb0u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 5));
label_151fb4:
    // 0x151fb4: 0xa2a70000  sb          $a3, 0x0($s5)
    ctx->pc = 0x151fb4u;
    WRITE8(ADD32(GPR_U32(ctx, 21), 0), (uint8_t)GPR_U32(ctx, 7));
label_151fb8:
    // 0x151fb8: 0x82840000  lb          $a0, 0x0($s4)
    ctx->pc = 0x151fb8u;
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 20), 0)));
label_151fbc:
    // 0x151fbc: 0x82430000  lb          $v1, 0x0($s2)
    ctx->pc = 0x151fbcu;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 18), 0)));
label_151fc0:
    // 0x151fc0: 0x641818  mult        $v1, $v1, $a0
    ctx->pc = 0x151fc0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
label_151fc4:
    // 0x151fc4: 0x28640000  slti        $a0, $v1, 0x0
    ctx->pc = 0x151fc4u;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)0) ? 1 : 0);
label_151fc8:
    // 0x151fc8: 0x24650007  addiu       $a1, $v1, 0x7
    ctx->pc = 0x151fc8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 7));
label_151fcc:
    // 0x151fcc: 0xa4180b  movn        $v1, $a1, $a0
    ctx->pc = 0x151fccu;
    if (GPR_U64(ctx, 4) != 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 5));
label_151fd0:
    // 0x151fd0: 0x8fa40058  lw          $a0, 0x58($sp)
    ctx->pc = 0x151fd0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 88)));
label_151fd4:
    // 0x151fd4: 0x318c3  sra         $v1, $v1, 3
    ctx->pc = 0x151fd4u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 3));
label_151fd8:
    // 0x151fd8: 0xa2c30000  sb          $v1, 0x0($s6)
    ctx->pc = 0x151fd8u;
    WRITE8(ADD32(GPR_U32(ctx, 22), 0), (uint8_t)GPR_U32(ctx, 3));
label_151fdc:
    // 0x151fdc: 0xac880000  sw          $t0, 0x0($a0)
    ctx->pc = 0x151fdcu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 8));
label_151fe0:
    // 0x151fe0: 0xdfb00010  ld          $s0, 0x10($sp)
    ctx->pc = 0x151fe0u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_151fe4:
    // 0x151fe4: 0xdfb10018  ld          $s1, 0x18($sp)
    ctx->pc = 0x151fe4u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 24)));
label_151fe8:
    // 0x151fe8: 0xdfb20020  ld          $s2, 0x20($sp)
    ctx->pc = 0x151fe8u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_151fec:
    // 0x151fec: 0xdfb30028  ld          $s3, 0x28($sp)
    ctx->pc = 0x151fecu;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 40)));
label_151ff0:
    // 0x151ff0: 0xdfb40030  ld          $s4, 0x30($sp)
    ctx->pc = 0x151ff0u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 48)));
label_151ff4:
    // 0x151ff4: 0xdfb50038  ld          $s5, 0x38($sp)
    ctx->pc = 0x151ff4u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 56)));
label_151ff8:
    // 0x151ff8: 0xdfb60040  ld          $s6, 0x40($sp)
    ctx->pc = 0x151ff8u;
    SET_GPR_U64(ctx, 22, READ64(ADD32(GPR_U32(ctx, 29), 64)));
label_151ffc:
    // 0x151ffc: 0xdfbf0048  ld          $ra, 0x48($sp)
    ctx->pc = 0x151ffcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 72)));
label_152000:
    // 0x152000: 0x3e00008  jr          $ra
label_152004:
    if (ctx->pc == 0x152004u) {
        ctx->pc = 0x152004u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x152000u;
        // 0x152004: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x152008u;
        goto label_152008;
    }
    ctx->pc = 0x152000u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x152004u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x152000u;
        // 0x152004: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x152000u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x152008u;
label_152008:
    // 0x152008: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x152008u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
label_15200c:
    // 0x15200c: 0xffb00020  sd          $s0, 0x20($sp)
    ctx->pc = 0x15200cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 16));
label_152010:
    // 0x152010: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x152010u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_152014:
    // 0x152014: 0xffb50048  sd          $s5, 0x48($sp)
    ctx->pc = 0x152014u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 72), GPR_U64(ctx, 21));
label_152018:
    // 0x152018: 0x24150001  addiu       $s5, $zero, 0x1
    ctx->pc = 0x152018u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_15201c:
    // 0x15201c: 0xffb10028  sd          $s1, 0x28($sp)
    ctx->pc = 0x15201cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 17));
label_152020:
    // 0x152020: 0x2611000e  addiu       $s1, $s0, 0xE
    ctx->pc = 0x152020u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 14));
label_152024:
    // 0x152024: 0xffb20030  sd          $s2, 0x30($sp)
    ctx->pc = 0x152024u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 18));
label_152028:
    // 0x152028: 0x2612000f  addiu       $s2, $s0, 0xF
    ctx->pc = 0x152028u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 16), 15));
label_15202c:
    // 0x15202c: 0xffb30038  sd          $s3, 0x38($sp)
    ctx->pc = 0x15202cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 56), GPR_U64(ctx, 19));
label_152030:
    // 0x152030: 0x26130010  addiu       $s3, $s0, 0x10
    ctx->pc = 0x152030u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
label_152034:
    // 0x152034: 0xffb40040  sd          $s4, 0x40($sp)
    ctx->pc = 0x152034u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 20));
label_152038:
    // 0x152038: 0x2614000d  addiu       $s4, $s0, 0xD
    ctx->pc = 0x152038u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 16), 13));
label_15203c:
    // 0x15203c: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x15203cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
label_152040:
    // 0x152040: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x152040u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_152044:
    // 0x152044: 0xa6150002  sh          $s5, 0x2($s0)
    ctx->pc = 0x152044u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 2), (uint16_t)GPR_U32(ctx, 21));
label_152048:
    // 0x152048: 0x26020018  addiu       $v0, $s0, 0x18
    ctx->pc = 0x152048u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 24));
label_15204c:
    // 0x15204c: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x15204cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_152050:
    // 0x152050: 0x27a60010  addiu       $a2, $sp, 0x10
    ctx->pc = 0x152050u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_152054:
    // 0x152054: 0x2607000c  addiu       $a3, $s0, 0xC
    ctx->pc = 0x152054u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 16), 12));
label_152058:
    // 0x152058: 0x280402d  daddu       $t0, $s4, $zero
    ctx->pc = 0x152058u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_15205c:
    // 0x15205c: 0x240482d  daddu       $t1, $s2, $zero
    ctx->pc = 0x15205cu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_152060:
    // 0x152060: 0x220502d  daddu       $t2, $s1, $zero
    ctx->pc = 0x152060u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_152064:
    // 0x152064: 0x260b0014  addiu       $t3, $s0, 0x14
    ctx->pc = 0x152064u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 16), 20));
label_152068:
    // 0x152068: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x152068u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
label_15206c:
    // 0x15206c: 0xc0547be  jal         func_151EF8
label_152070:
    if (ctx->pc == 0x152070u) {
        ctx->pc = 0x152070u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15206Cu;
        // 0x152070: 0xafb30008  sw          $s3, 0x8($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 19));
        ctx->in_delay_slot = false;
        ctx->pc = 0x152074u;
        goto label_152074;
    }
    ctx->pc = 0x15206Cu;
    SET_GPR_U32(ctx, 31, 0x152074u);
    ctx->pc = 0x152070u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15206Cu;
    // 0x152070: 0xafb30008  sw          $s3, 0x8($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 19));
    ctx->in_delay_slot = false;
    ctx->pc = 0x151EF8u;
    goto label_151ef8;
    ctx->pc = 0x152074u;
label_152074:
    // 0x152074: 0x4410004  bgez        $v0, . + 4 + (0x4 << 2)
label_152078:
    if (ctx->pc == 0x152078u) {
        ctx->pc = 0x152078u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x152074u;
        // 0x152078: 0x24070008  addiu       $a3, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x15207Cu;
        goto label_15207c;
    }
    ctx->pc = 0x152074u;
    {
        const bool branch_taken_0x152074 = (GPR_S64(ctx, 2) >= 0);
        ctx->pc = 0x152078u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x152074u;
        // 0x152078: 0x24070008  addiu       $a3, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x152074) {
            ctx->pc = 0x152088u;
            goto label_152088;
        }
    }
    ctx->pc = 0x15207Cu;
label_15207c:
    // 0x15207c: 0x1000001f  b           . + 4 + (0x1F << 2)
label_152080:
    if (ctx->pc == 0x152080u) {
        ctx->pc = 0x152080u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15207Cu;
        // 0x152080: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x152084u;
        goto label_152084;
    }
    ctx->pc = 0x15207Cu;
    {
        const bool branch_taken_0x15207c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x152080u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15207Cu;
        // 0x152080: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15207c) {
            ctx->pc = 0x1520FCu;
            goto label_1520fc;
        }
    }
    ctx->pc = 0x152084u;
label_152084:
    // 0x152084: 0x0  nop
    ctx->pc = 0x152084u;
    // NOP
label_152088:
    // 0x152088: 0xae000034  sw          $zero, 0x34($s0)
    ctx->pc = 0x152088u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 52), GPR_U32(ctx, 0));
label_15208c:
    // 0x15208c: 0xae000030  sw          $zero, 0x30($s0)
    ctx->pc = 0x15208cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 48), GPR_U32(ctx, 0));
label_152090:
    // 0x152090: 0xae00002c  sw          $zero, 0x2C($s0)
    ctx->pc = 0x152090u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 44), GPR_U32(ctx, 0));
label_152094:
    // 0x152094: 0xae000028  sw          $zero, 0x28($s0)
    ctx->pc = 0x152094u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 40), GPR_U32(ctx, 0));
label_152098:
    // 0x152098: 0xae000020  sw          $zero, 0x20($s0)
    ctx->pc = 0x152098u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 0));
label_15209c:
    // 0x15209c: 0xa600001c  sh          $zero, 0x1C($s0)
    ctx->pc = 0x15209cu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 28), (uint16_t)GPR_U32(ctx, 0));
label_1520a0:
    // 0x1520a0: 0xa6000026  sh          $zero, 0x26($s0)
    ctx->pc = 0x1520a0u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 38), (uint16_t)GPR_U32(ctx, 0));
label_1520a4:
    // 0x1520a4: 0xa6000024  sh          $zero, 0x24($s0)
    ctx->pc = 0x1520a4u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 36), (uint16_t)GPR_U32(ctx, 0));
label_1520a8:
    // 0x1520a8: 0x8e04003c  lw          $a0, 0x3C($s0)
    ctx->pc = 0x1520a8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 60)));
label_1520ac:
    // 0x1520ac: 0x82220000  lb          $v0, 0x0($s1)
    ctx->pc = 0x1520acu;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
label_1520b0:
    // 0x1520b0: 0x8e050040  lw          $a1, 0x40($s0)
    ctx->pc = 0x1520b0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 64)));
label_1520b4:
    // 0x1520b4: 0xae020050  sw          $v0, 0x50($s0)
    ctx->pc = 0x1520b4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 80), GPR_U32(ctx, 2));
label_1520b8:
    // 0x1520b8: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x1520b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_1520bc:
    // 0x1520bc: 0x8e060044  lw          $a2, 0x44($s0)
    ctx->pc = 0x1520bcu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 68)));
label_1520c0:
    // 0x1520c0: 0x82430000  lb          $v1, 0x0($s2)
    ctx->pc = 0x1520c0u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 18), 0)));
label_1520c4:
    // 0x1520c4: 0xae04005c  sw          $a0, 0x5C($s0)
    ctx->pc = 0x1520c4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 92), GPR_U32(ctx, 4));
label_1520c8:
    // 0x1520c8: 0xae030054  sw          $v1, 0x54($s0)
    ctx->pc = 0x1520c8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 84), GPR_U32(ctx, 3));
label_1520cc:
    // 0x1520cc: 0xa6020098  sh          $v0, 0x98($s0)
    ctx->pc = 0x1520ccu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 152), (uint16_t)GPR_U32(ctx, 2));
label_1520d0:
    // 0x1520d0: 0x8e630000  lw          $v1, 0x0($s3)
    ctx->pc = 0x1520d0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
label_1520d4:
    // 0x1520d4: 0xae050060  sw          $a1, 0x60($s0)
    ctx->pc = 0x1520d4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 96), GPR_U32(ctx, 5));
label_1520d8:
    // 0x1520d8: 0xae030058  sw          $v1, 0x58($s0)
    ctx->pc = 0x1520d8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 88), GPR_U32(ctx, 3));
label_1520dc:
    // 0x1520dc: 0xae060064  sw          $a2, 0x64($s0)
    ctx->pc = 0x1520dcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 100), GPR_U32(ctx, 6));
label_1520e0:
    // 0x1520e0: 0xae00008c  sw          $zero, 0x8C($s0)
    ctx->pc = 0x1520e0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 140), GPR_U32(ctx, 0));
label_1520e4:
    // 0x1520e4: 0xae000088  sw          $zero, 0x88($s0)
    ctx->pc = 0x1520e4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 136), GPR_U32(ctx, 0));
label_1520e8:
    // 0x1520e8: 0x82820000  lb          $v0, 0x0($s4)
    ctx->pc = 0x1520e8u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 20), 0)));
label_1520ec:
    // 0x1520ec: 0x54470002  bnel        $v0, $a3, . + 4 + (0x2 << 2)
label_1520f0:
    if (ctx->pc == 0x1520F0u) {
        ctx->pc = 0x1520F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1520ECu;
        // 0x1520f0: 0xa600009c  sh          $zero, 0x9C($s0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 16), 156), (uint16_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1520F4u;
        goto label_1520f4;
    }
    ctx->pc = 0x1520ECu;
    {
        const bool branch_taken_0x1520ec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 7));
        if (branch_taken_0x1520ec) {
            ctx->pc = 0x1520F0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1520ECu;
            // 0x1520f0: 0xa600009c  sh          $zero, 0x9C($s0) (Delay Slot)
            WRITE16(ADD32(GPR_U32(ctx, 16), 156), (uint16_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1520F8u;
            goto label_1520f8;
        }
    }
    ctx->pc = 0x1520F4u;
label_1520f4:
    // 0x1520f4: 0xa615009c  sh          $s5, 0x9C($s0)
    ctx->pc = 0x1520f4u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 156), (uint16_t)GPR_U32(ctx, 21));
label_1520f8:
    // 0x1520f8: 0x87a20010  lh          $v0, 0x10($sp)
    ctx->pc = 0x1520f8u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 16)));
label_1520fc:
    // 0x1520fc: 0xdfb00020  ld          $s0, 0x20($sp)
    ctx->pc = 0x1520fcu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_152100:
    // 0x152100: 0xdfb10028  ld          $s1, 0x28($sp)
    ctx->pc = 0x152100u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 40)));
label_152104:
    // 0x152104: 0xdfb20030  ld          $s2, 0x30($sp)
    ctx->pc = 0x152104u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 48)));
label_152108:
    // 0x152108: 0xdfb30038  ld          $s3, 0x38($sp)
    ctx->pc = 0x152108u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 56)));
label_15210c:
    // 0x15210c: 0xdfb40040  ld          $s4, 0x40($sp)
    ctx->pc = 0x15210cu;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 64)));
label_152110:
    // 0x152110: 0xdfb50048  ld          $s5, 0x48($sp)
    ctx->pc = 0x152110u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 72)));
label_152114:
    // 0x152114: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x152114u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
label_152118:
    // 0x152118: 0x3e00008  jr          $ra
label_15211c:
    if (ctx->pc == 0x15211Cu) {
        ctx->pc = 0x15211Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x152118u;
        // 0x15211c: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = 0x152120u;
        goto label_152120;
    }
    ctx->pc = 0x152118u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x15211Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x152118u;
        // 0x15211c: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x152118u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x152120u;
label_152120:
    // 0x152120: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x152120u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_152124:
    // 0x152124: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x152124u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_152128:
    // 0x152128: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x152128u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_15212c:
    // 0x15212c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x15212cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_152130:
    // 0x152130: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x152130u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
label_152134:
    // 0x152134: 0x26110048  addiu       $s1, $s0, 0x48
    ctx->pc = 0x152134u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 72));
label_152138:
    // 0x152138: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x152138u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
label_15213c:
    // 0x15213c: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x15213cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
label_152140:
    // 0x152140: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x152140u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_152144:
    // 0x152144: 0x1462004c  bne         $v1, $v0, . + 4 + (0x4C << 2)
label_152148:
    if (ctx->pc == 0x152148u) {
        ctx->pc = 0x152148u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x152144u;
        // 0x152148: 0x8e320000  lw          $s2, 0x0($s1) (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x15214Cu;
        goto label_15214c;
    }
    ctx->pc = 0x152144u;
    {
        const bool branch_taken_0x152144 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x152148u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x152144u;
        // 0x152148: 0x8e320000  lw          $s2, 0x0($s1) (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x152144) {
            ctx->pc = 0x152278u;
            goto label_152278;
        }
    }
    ctx->pc = 0x15214Cu;
label_15214c:
    // 0x15214c: 0xc059514  jal         func_165450
label_152150:
    if (ctx->pc == 0x152150u) {
        ctx->pc = 0x152150u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15214Cu;
        // 0x152150: 0x8e040008  lw          $a0, 0x8($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x152154u;
        goto label_152154;
    }
    ctx->pc = 0x15214Cu;
    SET_GPR_U32(ctx, 31, 0x152154u);
    ctx->pc = 0x152150u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15214Cu;
    // 0x152150: 0x8e040008  lw          $a0, 0x8($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x165450u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x165450u, 0x15214Cu, 0x152154u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x152154u;
label_152154:
    // 0x152154: 0x54400048  bnel        $v0, $zero, . + 4 + (0x48 << 2)
label_152158:
    if (ctx->pc == 0x152158u) {
        ctx->pc = 0x152158u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x152154u;
        // 0x152158: 0x8e030004  lw          $v1, 0x4($s0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x15215Cu;
        goto label_15215c;
    }
    ctx->pc = 0x152154u;
    {
        const bool branch_taken_0x152154 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x152154) {
            ctx->pc = 0x152158u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x152154u;
            // 0x152158: 0x8e030004  lw          $v1, 0x4($s0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x152278u;
            goto label_152278;
        }
    }
    ctx->pc = 0x15215Cu;
label_15215c:
    // 0x15215c: 0x8e04007c  lw          $a0, 0x7C($s0)
    ctx->pc = 0x15215cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 124)));
label_152160:
    // 0x152160: 0x26050068  addiu       $a1, $s0, 0x68
    ctx->pc = 0x152160u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 104));
label_152164:
    // 0x152164: 0x8e020078  lw          $v0, 0x78($s0)
    ctx->pc = 0x152164u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 120)));
label_152168:
    // 0x152168: 0x2606006c  addiu       $a2, $s0, 0x6C
    ctx->pc = 0x152168u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 108));
label_15216c:
    // 0x15216c: 0x40f809  jalr        $v0
label_152170:
    if (ctx->pc == 0x152170u) {
        ctx->pc = 0x152170u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15216Cu;
        // 0x152170: 0x26070070  addiu       $a3, $s0, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 16), 112));
        ctx->in_delay_slot = false;
        ctx->pc = 0x152174u;
        goto label_152174;
    }
    ctx->pc = 0x15216Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x152174u);
        ctx->pc = 0x152170u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15216Cu;
        // 0x152170: 0x26070070  addiu       $a3, $s0, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 16), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x15216Cu, 0x152174u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x152174u;
label_152174:
    // 0x152174: 0x8e240018  lw          $a0, 0x18($s1)
    ctx->pc = 0x152174u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
label_152178:
    // 0x152178: 0x8e270020  lw          $a3, 0x20($s1)
    ctx->pc = 0x152178u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 32)));
label_15217c:
    // 0x15217c: 0x24060002  addiu       $a2, $zero, 0x2
    ctx->pc = 0x15217cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_152180:
    // 0x152180: 0x8e230024  lw          $v1, 0x24($s1)
    ctx->pc = 0x152180u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 36)));
label_152184:
    // 0x152184: 0x874823  subu        $t1, $a0, $a3
    ctx->pc = 0x152184u;
    SET_GPR_S32(ctx, 9, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 7)));
label_152188:
    // 0x152188: 0x8204000e  lb          $a0, 0xE($s0)
    ctx->pc = 0x152188u;
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 14)));
label_15218c:
    // 0x15218c: 0x69102a  slt         $v0, $v1, $t1
    ctx->pc = 0x15218cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 9)) ? 1 : 0);
label_152190:
    // 0x152190: 0x8e250004  lw          $a1, 0x4($s1)
    ctx->pc = 0x152190u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_152194:
    // 0x152194: 0x62480b  movn        $t1, $v1, $v0
    ctx->pc = 0x152194u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 9, GPR_VEC(ctx, 3));
label_152198:
    // 0x152198: 0x71840  sll         $v1, $a3, 1
    ctx->pc = 0x152198u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 7), 1));
label_15219c:
    // 0x15219c: 0x8e2b0014  lw          $t3, 0x14($s1)
    ctx->pc = 0x15219cu;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
label_1521a0:
    // 0x1521a0: 0xa9102a  slt         $v0, $a1, $t1
    ctx->pc = 0x1521a0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 9)) ? 1 : 0);
label_1521a4:
    // 0x1521a4: 0xa2480b  movn        $t1, $a1, $v0
    ctx->pc = 0x1521a4u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 9, GPR_VEC(ctx, 5));
label_1521a8:
    // 0x1521a8: 0x1635021  addu        $t2, $t3, $v1
    ctx->pc = 0x1521a8u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 11), GPR_U32(ctx, 3)));
label_1521ac:
    // 0x1521ac: 0x1486001c  bne         $a0, $a2, . + 4 + (0x1C << 2)
label_1521b0:
    if (ctx->pc == 0x1521B0u) {
        ctx->pc = 0x1521B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1521ACu;
        // 0x1521b0: 0x9203000e  lbu         $v1, 0xE($s0) (Delay Slot)
        SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 14)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1521B4u;
        goto label_1521b4;
    }
    ctx->pc = 0x1521ACu;
    {
        const bool branch_taken_0x1521ac = (GPR_U64(ctx, 4) != GPR_U64(ctx, 6));
        ctx->pc = 0x1521B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1521ACu;
        // 0x1521b0: 0x9203000e  lbu         $v1, 0xE($s0) (Delay Slot)
        SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 14)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1521ac) {
            ctx->pc = 0x152220u;
            goto label_152220;
        }
    }
    ctx->pc = 0x1521B4u;
label_1521b4:
    // 0x1521b4: 0x8e22001c  lw          $v0, 0x1C($s1)
    ctx->pc = 0x1521b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 28)));
label_1521b8:
    // 0x1521b8: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x1521b8u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1521bc:
    // 0x1521bc: 0x471021  addu        $v0, $v0, $a3
    ctx->pc = 0x1521bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 7)));
label_1521c0:
    // 0x1521c0: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x1521c0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
label_1521c4:
    // 0x1521c4: 0x19200024  blez        $t1, . + 4 + (0x24 << 2)
label_1521c8:
    if (ctx->pc == 0x1521C8u) {
        ctx->pc = 0x1521C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1521C4u;
        // 0x1521c8: 0x1625821  addu        $t3, $t3, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1521CCu;
        goto label_1521cc;
    }
    ctx->pc = 0x1521C4u;
    {
        const bool branch_taken_0x1521c4 = (GPR_S64(ctx, 9) <= 0);
        ctx->pc = 0x1521C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1521C4u;
        // 0x1521c8: 0x1625821  addu        $t3, $t3, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1521c4) {
            ctx->pc = 0x152258u;
            goto label_152258;
        }
    }
    ctx->pc = 0x1521CCu;
label_1521cc:
    // 0x1521cc: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x1521ccu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_1521d0:
    // 0x1521d0: 0x94e20000  lhu         $v0, 0x0($a3)
    ctx->pc = 0x1521d0u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 7), 0)));
label_1521d4:
    // 0x1521d4: 0x82040  sll         $a0, $t0, 1
    ctx->pc = 0x1521d4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 8), 1));
label_1521d8:
    // 0x1521d8: 0x8a2821  addu        $a1, $a0, $t2
    ctx->pc = 0x1521d8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 10)));
label_1521dc:
    // 0x1521dc: 0x8b2021  addu        $a0, $a0, $t3
    ctx->pc = 0x1521dcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 11)));
label_1521e0:
    // 0x1521e0: 0x21a00  sll         $v1, $v0, 8
    ctx->pc = 0x1521e0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
label_1521e4:
    // 0x1521e4: 0x21202  srl         $v0, $v0, 8
    ctx->pc = 0x1521e4u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 8));
label_1521e8:
    // 0x1521e8: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x1521e8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
label_1521ec:
    // 0x1521ec: 0x25080001  addiu       $t0, $t0, 0x1
    ctx->pc = 0x1521ecu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 1));
label_1521f0:
    // 0x1521f0: 0xa4a20000  sh          $v0, 0x0($a1)
    ctx->pc = 0x1521f0u;
    WRITE16(ADD32(GPR_U32(ctx, 5), 0), (uint16_t)GPR_U32(ctx, 2));
label_1521f4:
    // 0x1521f4: 0x109302a  slt         $a2, $t0, $t1
    ctx->pc = 0x1521f4u;
    SET_GPR_U64(ctx, 6, ((int64_t)GPR_S64(ctx, 8) < (int64_t)GPR_S64(ctx, 9)) ? 1 : 0);
label_1521f8:
    // 0x1521f8: 0x94e20002  lhu         $v0, 0x2($a3)
    ctx->pc = 0x1521f8u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 7), 2)));
label_1521fc:
    // 0x1521fc: 0x24e70004  addiu       $a3, $a3, 0x4
    ctx->pc = 0x1521fcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4));
label_152200:
    // 0x152200: 0x21a00  sll         $v1, $v0, 8
    ctx->pc = 0x152200u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
label_152204:
    // 0x152204: 0x21202  srl         $v0, $v0, 8
    ctx->pc = 0x152204u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 8));
label_152208:
    // 0x152208: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x152208u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
label_15220c:
    // 0x15220c: 0x14c0fff0  bnez        $a2, . + 4 + (-0x10 << 2)
label_152210:
    if (ctx->pc == 0x152210u) {
        ctx->pc = 0x152210u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15220Cu;
        // 0x152210: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x152214u;
        goto label_152214;
    }
    ctx->pc = 0x15220Cu;
    {
        const bool branch_taken_0x15220c = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        ctx->pc = 0x152210u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15220Cu;
        // 0x152210: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15220c) {
            ctx->pc = 0x1521D0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1521d0;
        }
    }
    ctx->pc = 0x152214u;
label_152214:
    // 0x152214: 0x10000010  b           . + 4 + (0x10 << 2)
label_152218:
    if (ctx->pc == 0x152218u) {
        ctx->pc = 0x152218u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x152214u;
        // 0x152218: 0x9203000e  lbu         $v1, 0xE($s0) (Delay Slot)
        SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 14)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x15221Cu;
        goto label_15221c;
    }
    ctx->pc = 0x152214u;
    {
        const bool branch_taken_0x152214 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x152218u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x152214u;
        // 0x152218: 0x9203000e  lbu         $v1, 0xE($s0) (Delay Slot)
        SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 14)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x152214) {
            ctx->pc = 0x152258u;
            goto label_152258;
        }
    }
    ctx->pc = 0x15221Cu;
label_15221c:
    // 0x15221c: 0x0  nop
    ctx->pc = 0x15221cu;
    // NOP
label_152220:
    // 0x152220: 0x1920000d  blez        $t1, . + 4 + (0xD << 2)
label_152224:
    if (ctx->pc == 0x152224u) {
        ctx->pc = 0x152224u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x152220u;
        // 0x152224: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x152228u;
        goto label_152228;
    }
    ctx->pc = 0x152220u;
    {
        const bool branch_taken_0x152220 = (GPR_S64(ctx, 9) <= 0);
        ctx->pc = 0x152224u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x152220u;
        // 0x152224: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x152220) {
            ctx->pc = 0x152258u;
            goto label_152258;
        }
    }
    ctx->pc = 0x152228u;
label_152228:
    // 0x152228: 0x82040  sll         $a0, $t0, 1
    ctx->pc = 0x152228u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 8), 1));
label_15222c:
    // 0x15222c: 0x25080001  addiu       $t0, $t0, 0x1
    ctx->pc = 0x15222cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 1));
label_152230:
    // 0x152230: 0x921021  addu        $v0, $a0, $s2
    ctx->pc = 0x152230u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 18)));
label_152234:
    // 0x152234: 0x8a2021  addu        $a0, $a0, $t2
    ctx->pc = 0x152234u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 10)));
label_152238:
    // 0x152238: 0x94420000  lhu         $v0, 0x0($v0)
    ctx->pc = 0x152238u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
label_15223c:
    // 0x15223c: 0x109282a  slt         $a1, $t0, $t1
    ctx->pc = 0x15223cu;
    SET_GPR_U64(ctx, 5, ((int64_t)GPR_S64(ctx, 8) < (int64_t)GPR_S64(ctx, 9)) ? 1 : 0);
label_152240:
    // 0x152240: 0x21a00  sll         $v1, $v0, 8
    ctx->pc = 0x152240u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
label_152244:
    // 0x152244: 0x21202  srl         $v0, $v0, 8
    ctx->pc = 0x152244u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 8));
label_152248:
    // 0x152248: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x152248u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
label_15224c:
    // 0x15224c: 0x14a0fff6  bnez        $a1, . + 4 + (-0xA << 2)
label_152250:
    if (ctx->pc == 0x152250u) {
        ctx->pc = 0x152250u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15224Cu;
        // 0x152250: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x152254u;
        goto label_152254;
    }
    ctx->pc = 0x15224Cu;
    {
        const bool branch_taken_0x15224c = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x152250u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15224Cu;
        // 0x152250: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15224c) {
            ctx->pc = 0x152228u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_152228;
        }
    }
    ctx->pc = 0x152254u;
label_152254:
    // 0x152254: 0x9203000e  lbu         $v1, 0xE($s0)
    ctx->pc = 0x152254u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 14)));
label_152258:
    // 0x152258: 0x31600  sll         $v0, $v1, 24
    ctx->pc = 0x152258u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 24));
label_15225c:
    // 0x15225c: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x15225cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_152260:
    // 0x152260: 0x21603  sra         $v0, $v0, 24
    ctx->pc = 0x152260u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 24));
label_152264:
    // 0x152264: 0xae030004  sw          $v1, 0x4($s0)
    ctx->pc = 0x152264u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
label_152268:
    // 0x152268: 0x1221018  mult        $v0, $t1, $v0
    ctx->pc = 0x152268u;
    { int64_t result = (int64_t)GPR_S32(ctx, 9) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
label_15226c:
    // 0x15226c: 0xae090090  sw          $t1, 0x90($s0)
    ctx->pc = 0x15226cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 144), GPR_U32(ctx, 9));
label_152270:
    // 0x152270: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x152270u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
label_152274:
    // 0x152274: 0xae020094  sw          $v0, 0x94($s0)
    ctx->pc = 0x152274u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 148), GPR_U32(ctx, 2));
label_152278:
    // 0x152278: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x152278u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_15227c:
    // 0x15227c: 0x54620009  bnel        $v1, $v0, . + 4 + (0x9 << 2)
label_152280:
    if (ctx->pc == 0x152280u) {
        ctx->pc = 0x152280u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15227Cu;
        // 0x152280: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x152284u;
        goto label_152284;
    }
    ctx->pc = 0x15227Cu;
    {
        const bool branch_taken_0x15227c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x15227c) {
            ctx->pc = 0x152280u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x15227Cu;
            // 0x152280: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
            SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1522A4u;
            goto label_1522a4;
        }
    }
    ctx->pc = 0x152284u;
label_152284:
    // 0x152284: 0x8e030080  lw          $v1, 0x80($s0)
    ctx->pc = 0x152284u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 128)));
label_152288:
    // 0x152288: 0x8e040084  lw          $a0, 0x84($s0)
    ctx->pc = 0x152288u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 132)));
label_15228c:
    // 0x15228c: 0x8e050094  lw          $a1, 0x94($s0)
    ctx->pc = 0x15228cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 148)));
label_152290:
    // 0x152290: 0x60f809  jalr        $v1
label_152294:
    if (ctx->pc == 0x152294u) {
        ctx->pc = 0x152294u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x152290u;
        // 0x152294: 0x8e060090  lw          $a2, 0x90($s0) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 144)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x152298u;
        goto label_152298;
    }
    ctx->pc = 0x152290u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x152298u);
        ctx->pc = 0x152294u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x152290u;
        // 0x152294: 0x8e060090  lw          $a2, 0x90($s0) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 144)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x152290u, 0x152298u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x152298u;
label_152298:
    // 0x152298: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x152298u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_15229c:
    // 0x15229c: 0xae020004  sw          $v0, 0x4($s0)
    ctx->pc = 0x15229cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
label_1522a0:
    // 0x1522a0: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1522a0u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_1522a4:
    // 0x1522a4: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x1522a4u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_1522a8:
    // 0x1522a8: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x1522a8u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_1522ac:
    // 0x1522ac: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x1522acu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
label_1522b0:
    // 0x1522b0: 0x3e00008  jr          $ra
label_1522b4:
    if (ctx->pc == 0x1522B4u) {
        ctx->pc = 0x1522B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1522B0u;
        // 0x1522b4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1522B8u;
        goto label_1522b8;
    }
    ctx->pc = 0x1522B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1522B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1522B0u;
        // 0x1522b4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1522B0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1522B8u;
label_1522b8:
    // 0x1522b8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1522b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_1522bc:
    // 0x1522bc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1522bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1522c0:
    // 0x1522c0: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1522c0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_1522c4:
    // 0x1522c4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1522c4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_1522c8:
    // 0x1522c8: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x1522c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
label_1522cc:
    // 0x1522cc: 0x26110048  addiu       $s1, $s0, 0x48
    ctx->pc = 0x1522ccu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 72));
label_1522d0:
    // 0x1522d0: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x1522d0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
label_1522d4:
    // 0x1522d4: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x1522d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
label_1522d8:
    // 0x1522d8: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x1522d8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_1522dc:
    // 0x1522dc: 0x14620046  bne         $v1, $v0, . + 4 + (0x46 << 2)
label_1522e0:
    if (ctx->pc == 0x1522E0u) {
        ctx->pc = 0x1522E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1522DCu;
        // 0x1522e0: 0x8e320000  lw          $s2, 0x0($s1) (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1522E4u;
        goto label_1522e4;
    }
    ctx->pc = 0x1522DCu;
    {
        const bool branch_taken_0x1522dc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1522E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1522DCu;
        // 0x1522e0: 0x8e320000  lw          $s2, 0x0($s1) (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1522dc) {
            ctx->pc = 0x1523F8u;
            goto label_1523f8;
        }
    }
    ctx->pc = 0x1522E4u;
label_1522e4:
    // 0x1522e4: 0xc059514  jal         func_165450
label_1522e8:
    if (ctx->pc == 0x1522E8u) {
        ctx->pc = 0x1522E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1522E4u;
        // 0x1522e8: 0x8e040008  lw          $a0, 0x8($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1522ECu;
        goto label_1522ec;
    }
    ctx->pc = 0x1522E4u;
    SET_GPR_U32(ctx, 31, 0x1522ECu);
    ctx->pc = 0x1522E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1522E4u;
    // 0x1522e8: 0x8e040008  lw          $a0, 0x8($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x165450u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x165450u, 0x1522E4u, 0x1522ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1522ECu;
label_1522ec:
    // 0x1522ec: 0x54400042  bnel        $v0, $zero, . + 4 + (0x42 << 2)
label_1522f0:
    if (ctx->pc == 0x1522F0u) {
        ctx->pc = 0x1522F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1522ECu;
        // 0x1522f0: 0x8e030004  lw          $v1, 0x4($s0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1522F4u;
        goto label_1522f4;
    }
    ctx->pc = 0x1522ECu;
    {
        const bool branch_taken_0x1522ec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1522ec) {
            ctx->pc = 0x1522F0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1522ECu;
            // 0x1522f0: 0x8e030004  lw          $v1, 0x4($s0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1523F8u;
            goto label_1523f8;
        }
    }
    ctx->pc = 0x1522F4u;
label_1522f4:
    // 0x1522f4: 0x8e04007c  lw          $a0, 0x7C($s0)
    ctx->pc = 0x1522f4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 124)));
label_1522f8:
    // 0x1522f8: 0x26050068  addiu       $a1, $s0, 0x68
    ctx->pc = 0x1522f8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 104));
label_1522fc:
    // 0x1522fc: 0x8e020078  lw          $v0, 0x78($s0)
    ctx->pc = 0x1522fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 120)));
label_152300:
    // 0x152300: 0x2606006c  addiu       $a2, $s0, 0x6C
    ctx->pc = 0x152300u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 108));
label_152304:
    // 0x152304: 0x40f809  jalr        $v0
label_152308:
    if (ctx->pc == 0x152308u) {
        ctx->pc = 0x152308u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x152304u;
        // 0x152308: 0x26070070  addiu       $a3, $s0, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 16), 112));
        ctx->in_delay_slot = false;
        ctx->pc = 0x15230Cu;
        goto label_15230c;
    }
    ctx->pc = 0x152304u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x15230Cu);
        ctx->pc = 0x152308u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x152304u;
        // 0x152308: 0x26070070  addiu       $a3, $s0, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 16), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x152304u, 0x15230Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x15230Cu;
label_15230c:
    // 0x15230c: 0x8e240018  lw          $a0, 0x18($s1)
    ctx->pc = 0x15230cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
label_152310:
    // 0x152310: 0x8e290020  lw          $t1, 0x20($s1)
    ctx->pc = 0x152310u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 32)));
label_152314:
    // 0x152314: 0x24060002  addiu       $a2, $zero, 0x2
    ctx->pc = 0x152314u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_152318:
    // 0x152318: 0x8e230024  lw          $v1, 0x24($s1)
    ctx->pc = 0x152318u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 36)));
label_15231c:
    // 0x15231c: 0x894023  subu        $t0, $a0, $t1
    ctx->pc = 0x15231cu;
    SET_GPR_S32(ctx, 8, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 9)));
label_152320:
    // 0x152320: 0x8204000e  lb          $a0, 0xE($s0)
    ctx->pc = 0x152320u;
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 14)));
label_152324:
    // 0x152324: 0x68102a  slt         $v0, $v1, $t0
    ctx->pc = 0x152324u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 8)) ? 1 : 0);
label_152328:
    // 0x152328: 0x8e250004  lw          $a1, 0x4($s1)
    ctx->pc = 0x152328u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_15232c:
    // 0x15232c: 0x62400b  movn        $t0, $v1, $v0
    ctx->pc = 0x15232cu;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 8, GPR_VEC(ctx, 3));
label_152330:
    // 0x152330: 0x91840  sll         $v1, $t1, 1
    ctx->pc = 0x152330u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 9), 1));
label_152334:
    // 0x152334: 0x8e2b0014  lw          $t3, 0x14($s1)
    ctx->pc = 0x152334u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
label_152338:
    // 0x152338: 0xa8102a  slt         $v0, $a1, $t0
    ctx->pc = 0x152338u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 8)) ? 1 : 0);
label_15233c:
    // 0x15233c: 0xa2400b  movn        $t0, $a1, $v0
    ctx->pc = 0x15233cu;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 8, GPR_VEC(ctx, 5));
label_152340:
    // 0x152340: 0x1635021  addu        $t2, $t3, $v1
    ctx->pc = 0x152340u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 11), GPR_U32(ctx, 3)));
label_152344:
    // 0x152344: 0x14860018  bne         $a0, $a2, . + 4 + (0x18 << 2)
label_152348:
    if (ctx->pc == 0x152348u) {
        ctx->pc = 0x152348u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x152344u;
        // 0x152348: 0x9203000e  lbu         $v1, 0xE($s0) (Delay Slot)
        SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 14)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x15234Cu;
        goto label_15234c;
    }
    ctx->pc = 0x152344u;
    {
        const bool branch_taken_0x152344 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 6));
        ctx->pc = 0x152348u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x152344u;
        // 0x152348: 0x9203000e  lbu         $v1, 0xE($s0) (Delay Slot)
        SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 14)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x152344) {
            ctx->pc = 0x1523A8u;
            goto label_1523a8;
        }
    }
    ctx->pc = 0x15234Cu;
label_15234c:
    // 0x15234c: 0x8e22001c  lw          $v0, 0x1C($s1)
    ctx->pc = 0x15234cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 28)));
label_152350:
    // 0x152350: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x152350u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_152354:
    // 0x152354: 0x491021  addu        $v0, $v0, $t1
    ctx->pc = 0x152354u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 9)));
label_152358:
    // 0x152358: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x152358u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
label_15235c:
    // 0x15235c: 0x1900001f  blez        $t0, . + 4 + (0x1F << 2)
label_152360:
    if (ctx->pc == 0x152360u) {
        ctx->pc = 0x152360u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15235Cu;
        // 0x152360: 0x1624821  addu        $t1, $t3, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 11), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x152364u;
        goto label_152364;
    }
    ctx->pc = 0x15235Cu;
    {
        const bool branch_taken_0x15235c = (GPR_S64(ctx, 8) <= 0);
        ctx->pc = 0x152360u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15235Cu;
        // 0x152360: 0x1624821  addu        $t1, $t3, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 11), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15235c) {
            ctx->pc = 0x1523DCu;
            goto label_1523dc;
        }
    }
    ctx->pc = 0x152364u;
label_152364:
    // 0x152364: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x152364u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_152368:
    // 0x152368: 0x90c20000  lbu         $v0, 0x0($a2)
    ctx->pc = 0x152368u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 0)));
label_15236c:
    // 0x15236c: 0x71840  sll         $v1, $a3, 1
    ctx->pc = 0x15236cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 7), 1));
label_152370:
    // 0x152370: 0x6a2021  addu        $a0, $v1, $t2
    ctx->pc = 0x152370u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 10)));
label_152374:
    // 0x152374: 0x691821  addu        $v1, $v1, $t1
    ctx->pc = 0x152374u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 9)));
label_152378:
    // 0x152378: 0x21200  sll         $v0, $v0, 8
    ctx->pc = 0x152378u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
label_15237c:
    // 0x15237c: 0x24e70001  addiu       $a3, $a3, 0x1
    ctx->pc = 0x15237cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
label_152380:
    // 0x152380: 0xa4820000  sh          $v0, 0x0($a0)
    ctx->pc = 0x152380u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
label_152384:
    // 0x152384: 0xe8282a  slt         $a1, $a3, $t0
    ctx->pc = 0x152384u;
    SET_GPR_U64(ctx, 5, ((int64_t)GPR_S64(ctx, 7) < (int64_t)GPR_S64(ctx, 8)) ? 1 : 0);
label_152388:
    // 0x152388: 0x90c20001  lbu         $v0, 0x1($a2)
    ctx->pc = 0x152388u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 1)));
label_15238c:
    // 0x15238c: 0x24c60002  addiu       $a2, $a2, 0x2
    ctx->pc = 0x15238cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 2));
label_152390:
    // 0x152390: 0x21200  sll         $v0, $v0, 8
    ctx->pc = 0x152390u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
label_152394:
    // 0x152394: 0x14a0fff4  bnez        $a1, . + 4 + (-0xC << 2)
label_152398:
    if (ctx->pc == 0x152398u) {
        ctx->pc = 0x152398u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x152394u;
        // 0x152398: 0xa4620000  sh          $v0, 0x0($v1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x15239Cu;
        goto label_15239c;
    }
    ctx->pc = 0x152394u;
    {
        const bool branch_taken_0x152394 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x152398u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x152394u;
        // 0x152398: 0xa4620000  sh          $v0, 0x0($v1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x152394) {
            ctx->pc = 0x152368u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_152368;
        }
    }
    ctx->pc = 0x15239Cu;
label_15239c:
    // 0x15239c: 0x1000000f  b           . + 4 + (0xF << 2)
label_1523a0:
    if (ctx->pc == 0x1523A0u) {
        ctx->pc = 0x1523A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15239Cu;
        // 0x1523a0: 0x9203000e  lbu         $v1, 0xE($s0) (Delay Slot)
        SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 14)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1523A4u;
        goto label_1523a4;
    }
    ctx->pc = 0x15239Cu;
    {
        const bool branch_taken_0x15239c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1523A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15239Cu;
        // 0x1523a0: 0x9203000e  lbu         $v1, 0xE($s0) (Delay Slot)
        SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 14)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15239c) {
            ctx->pc = 0x1523DCu;
            goto label_1523dc;
        }
    }
    ctx->pc = 0x1523A4u;
label_1523a4:
    // 0x1523a4: 0x0  nop
    ctx->pc = 0x1523a4u;
    // NOP
label_1523a8:
    // 0x1523a8: 0x1900000c  blez        $t0, . + 4 + (0xC << 2)
label_1523ac:
    if (ctx->pc == 0x1523ACu) {
        ctx->pc = 0x1523ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1523A8u;
        // 0x1523ac: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1523B0u;
        goto label_1523b0;
    }
    ctx->pc = 0x1523A8u;
    {
        const bool branch_taken_0x1523a8 = (GPR_S64(ctx, 8) <= 0);
        ctx->pc = 0x1523ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1523A8u;
        // 0x1523ac: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1523a8) {
            ctx->pc = 0x1523DCu;
            goto label_1523dc;
        }
    }
    ctx->pc = 0x1523B0u;
label_1523b0:
    // 0x1523b0: 0x140282d  daddu       $a1, $t2, $zero
    ctx->pc = 0x1523b0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
label_1523b4:
    // 0x1523b4: 0x0  nop
    ctx->pc = 0x1523b4u;
    // NOP
label_1523b8:
    // 0x1523b8: 0x2471021  addu        $v0, $s2, $a3
    ctx->pc = 0x1523b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 7)));
label_1523bc:
    // 0x1523bc: 0x24e70001  addiu       $a3, $a3, 0x1
    ctx->pc = 0x1523bcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
label_1523c0:
    // 0x1523c0: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x1523c0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
label_1523c4:
    // 0x1523c4: 0xe8202a  slt         $a0, $a3, $t0
    ctx->pc = 0x1523c4u;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 7) < (int64_t)GPR_S64(ctx, 8)) ? 1 : 0);
label_1523c8:
    // 0x1523c8: 0x31a00  sll         $v1, $v1, 8
    ctx->pc = 0x1523c8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
label_1523cc:
    // 0x1523cc: 0xa4a30000  sh          $v1, 0x0($a1)
    ctx->pc = 0x1523ccu;
    WRITE16(ADD32(GPR_U32(ctx, 5), 0), (uint16_t)GPR_U32(ctx, 3));
label_1523d0:
    // 0x1523d0: 0x1480fff9  bnez        $a0, . + 4 + (-0x7 << 2)
label_1523d4:
    if (ctx->pc == 0x1523D4u) {
        ctx->pc = 0x1523D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1523D0u;
        // 0x1523d4: 0x24a50002  addiu       $a1, $a1, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1523D8u;
        goto label_1523d8;
    }
    ctx->pc = 0x1523D0u;
    {
        const bool branch_taken_0x1523d0 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x1523D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1523D0u;
        // 0x1523d4: 0x24a50002  addiu       $a1, $a1, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1523d0) {
            ctx->pc = 0x1523B8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1523b8;
        }
    }
    ctx->pc = 0x1523D8u;
label_1523d8:
    // 0x1523d8: 0x9203000e  lbu         $v1, 0xE($s0)
    ctx->pc = 0x1523d8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 14)));
label_1523dc:
    // 0x1523dc: 0x31600  sll         $v0, $v1, 24
    ctx->pc = 0x1523dcu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 24));
label_1523e0:
    // 0x1523e0: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x1523e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_1523e4:
    // 0x1523e4: 0x21603  sra         $v0, $v0, 24
    ctx->pc = 0x1523e4u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 24));
label_1523e8:
    // 0x1523e8: 0xae030004  sw          $v1, 0x4($s0)
    ctx->pc = 0x1523e8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
label_1523ec:
    // 0x1523ec: 0x1021018  mult        $v0, $t0, $v0
    ctx->pc = 0x1523ecu;
    { int64_t result = (int64_t)GPR_S32(ctx, 8) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
label_1523f0:
    // 0x1523f0: 0xae080090  sw          $t0, 0x90($s0)
    ctx->pc = 0x1523f0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 144), GPR_U32(ctx, 8));
label_1523f4:
    // 0x1523f4: 0xae020094  sw          $v0, 0x94($s0)
    ctx->pc = 0x1523f4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 148), GPR_U32(ctx, 2));
label_1523f8:
    // 0x1523f8: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x1523f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_1523fc:
    // 0x1523fc: 0x54620009  bnel        $v1, $v0, . + 4 + (0x9 << 2)
label_152400:
    if (ctx->pc == 0x152400u) {
        ctx->pc = 0x152400u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1523FCu;
        // 0x152400: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x152404u;
        goto label_152404;
    }
    ctx->pc = 0x1523FCu;
    {
        const bool branch_taken_0x1523fc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1523fc) {
            ctx->pc = 0x152400u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1523FCu;
            // 0x152400: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
            SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x152424u;
            goto label_152424;
        }
    }
    ctx->pc = 0x152404u;
label_152404:
    // 0x152404: 0x8e030080  lw          $v1, 0x80($s0)
    ctx->pc = 0x152404u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 128)));
label_152408:
    // 0x152408: 0x8e040084  lw          $a0, 0x84($s0)
    ctx->pc = 0x152408u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 132)));
label_15240c:
    // 0x15240c: 0x8e050094  lw          $a1, 0x94($s0)
    ctx->pc = 0x15240cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 148)));
label_152410:
    // 0x152410: 0x60f809  jalr        $v1
label_152414:
    if (ctx->pc == 0x152414u) {
        ctx->pc = 0x152414u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x152410u;
        // 0x152414: 0x8e060090  lw          $a2, 0x90($s0) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 144)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x152418u;
        goto label_152418;
    }
    ctx->pc = 0x152410u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x152418u);
        ctx->pc = 0x152414u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x152410u;
        // 0x152414: 0x8e060090  lw          $a2, 0x90($s0) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 144)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x152410u, 0x152418u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x152418u;
label_152418:
    // 0x152418: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x152418u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_15241c:
    // 0x15241c: 0xae020004  sw          $v0, 0x4($s0)
    ctx->pc = 0x15241cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
label_152420:
    // 0x152420: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x152420u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_152424:
    // 0x152424: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x152424u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_152428:
    // 0x152428: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x152428u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_15242c:
    // 0x15242c: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x15242cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
label_152430:
    // 0x152430: 0x3e00008  jr          $ra
label_152434:
    if (ctx->pc == 0x152434u) {
        ctx->pc = 0x152434u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x152430u;
        // 0x152434: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x152438u;
        goto label_fallthrough_0x152430;
    }
    ctx->pc = 0x152430u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x152434u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x152430u;
        // 0x152434: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x152430u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x152430:
    ctx->pc = 0x152438u;
}
