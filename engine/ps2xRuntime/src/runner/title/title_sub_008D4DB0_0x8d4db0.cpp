#include <stdexcept>
#include "ps2_runtime_macros.h"
#include "ps2_runtime.h"
#include <ps2_title_functions.h>
#include <ps2_recompiled_stubs.h>

#include "ps2_syscalls.h"
#include "ps2_stubs.h"

#ifdef PS2_FUNCTION_LOG_TRACKER
#include "ps2_log.h"
#endif

// Function: title_sub_008D4DB0
// Address: 0x8d4db0 - 0x8d5388
void title_sub_008D4DB0_0x8d4db0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("title_sub_008D4DB0_0x8d4db0");
#endif

    switch (ctx->pc) {
        case 0x8d4db0u: goto label_8d4db0;
        case 0x8d4db4u: goto label_8d4db4;
        case 0x8d4db8u: goto label_8d4db8;
        case 0x8d4dbcu: goto label_8d4dbc;
        case 0x8d4dc0u: goto label_8d4dc0;
        case 0x8d4dc4u: goto label_8d4dc4;
        case 0x8d4dc8u: goto label_8d4dc8;
        case 0x8d4dccu: goto label_8d4dcc;
        case 0x8d4dd0u: goto label_8d4dd0;
        case 0x8d4dd4u: goto label_8d4dd4;
        case 0x8d4dd8u: goto label_8d4dd8;
        case 0x8d4ddcu: goto label_8d4ddc;
        case 0x8d4de0u: goto label_8d4de0;
        case 0x8d4de4u: goto label_8d4de4;
        case 0x8d4de8u: goto label_8d4de8;
        case 0x8d4decu: goto label_8d4dec;
        case 0x8d4df0u: goto label_8d4df0;
        case 0x8d4df4u: goto label_8d4df4;
        case 0x8d4df8u: goto label_8d4df8;
        case 0x8d4dfcu: goto label_8d4dfc;
        case 0x8d4e00u: goto label_8d4e00;
        case 0x8d4e04u: goto label_8d4e04;
        case 0x8d4e08u: goto label_8d4e08;
        case 0x8d4e0cu: goto label_8d4e0c;
        case 0x8d4e10u: goto label_8d4e10;
        case 0x8d4e14u: goto label_8d4e14;
        case 0x8d4e18u: goto label_8d4e18;
        case 0x8d4e1cu: goto label_8d4e1c;
        case 0x8d4e20u: goto label_8d4e20;
        case 0x8d4e24u: goto label_8d4e24;
        case 0x8d4e28u: goto label_8d4e28;
        case 0x8d4e2cu: goto label_8d4e2c;
        case 0x8d4e30u: goto label_8d4e30;
        case 0x8d4e34u: goto label_8d4e34;
        case 0x8d4e38u: goto label_8d4e38;
        case 0x8d4e3cu: goto label_8d4e3c;
        case 0x8d4e40u: goto label_8d4e40;
        case 0x8d4e44u: goto label_8d4e44;
        case 0x8d4e48u: goto label_8d4e48;
        case 0x8d4e4cu: goto label_8d4e4c;
        case 0x8d4e50u: goto label_8d4e50;
        case 0x8d4e54u: goto label_8d4e54;
        case 0x8d4e58u: goto label_8d4e58;
        case 0x8d4e5cu: goto label_8d4e5c;
        case 0x8d4e60u: goto label_8d4e60;
        case 0x8d4e64u: goto label_8d4e64;
        case 0x8d4e68u: goto label_8d4e68;
        case 0x8d4e6cu: goto label_8d4e6c;
        case 0x8d4e70u: goto label_8d4e70;
        case 0x8d4e74u: goto label_8d4e74;
        case 0x8d4e78u: goto label_8d4e78;
        case 0x8d4e7cu: goto label_8d4e7c;
        case 0x8d4e80u: goto label_8d4e80;
        case 0x8d4e84u: goto label_8d4e84;
        case 0x8d4e88u: goto label_8d4e88;
        case 0x8d4e8cu: goto label_8d4e8c;
        case 0x8d4e90u: goto label_8d4e90;
        case 0x8d4e94u: goto label_8d4e94;
        case 0x8d4e98u: goto label_8d4e98;
        case 0x8d4e9cu: goto label_8d4e9c;
        case 0x8d4ea0u: goto label_8d4ea0;
        case 0x8d4ea4u: goto label_8d4ea4;
        case 0x8d4ea8u: goto label_8d4ea8;
        case 0x8d4eacu: goto label_8d4eac;
        case 0x8d4eb0u: goto label_8d4eb0;
        case 0x8d4eb4u: goto label_8d4eb4;
        case 0x8d4eb8u: goto label_8d4eb8;
        case 0x8d4ebcu: goto label_8d4ebc;
        case 0x8d4ec0u: goto label_8d4ec0;
        case 0x8d4ec4u: goto label_8d4ec4;
        case 0x8d4ec8u: goto label_8d4ec8;
        case 0x8d4eccu: goto label_8d4ecc;
        case 0x8d4ed0u: goto label_8d4ed0;
        case 0x8d4ed4u: goto label_8d4ed4;
        case 0x8d4ed8u: goto label_8d4ed8;
        case 0x8d4edcu: goto label_8d4edc;
        case 0x8d4ee0u: goto label_8d4ee0;
        case 0x8d4ee4u: goto label_8d4ee4;
        case 0x8d4ee8u: goto label_8d4ee8;
        case 0x8d4eecu: goto label_8d4eec;
        case 0x8d4ef0u: goto label_8d4ef0;
        case 0x8d4ef4u: goto label_8d4ef4;
        case 0x8d4ef8u: goto label_8d4ef8;
        case 0x8d4efcu: goto label_8d4efc;
        case 0x8d4f00u: goto label_8d4f00;
        case 0x8d4f04u: goto label_8d4f04;
        case 0x8d4f08u: goto label_8d4f08;
        case 0x8d4f0cu: goto label_8d4f0c;
        case 0x8d4f10u: goto label_8d4f10;
        case 0x8d4f14u: goto label_8d4f14;
        case 0x8d4f18u: goto label_8d4f18;
        case 0x8d4f1cu: goto label_8d4f1c;
        case 0x8d4f20u: goto label_8d4f20;
        case 0x8d4f24u: goto label_8d4f24;
        case 0x8d4f28u: goto label_8d4f28;
        case 0x8d4f2cu: goto label_8d4f2c;
        case 0x8d4f30u: goto label_8d4f30;
        case 0x8d4f34u: goto label_8d4f34;
        case 0x8d4f38u: goto label_8d4f38;
        case 0x8d4f3cu: goto label_8d4f3c;
        case 0x8d4f40u: goto label_8d4f40;
        case 0x8d4f44u: goto label_8d4f44;
        case 0x8d4f48u: goto label_8d4f48;
        case 0x8d4f4cu: goto label_8d4f4c;
        case 0x8d4f50u: goto label_8d4f50;
        case 0x8d4f54u: goto label_8d4f54;
        case 0x8d4f58u: goto label_8d4f58;
        case 0x8d4f5cu: goto label_8d4f5c;
        case 0x8d4f60u: goto label_8d4f60;
        case 0x8d4f64u: goto label_8d4f64;
        case 0x8d4f68u: goto label_8d4f68;
        case 0x8d4f6cu: goto label_8d4f6c;
        case 0x8d4f70u: goto label_8d4f70;
        case 0x8d4f74u: goto label_8d4f74;
        case 0x8d4f78u: goto label_8d4f78;
        case 0x8d4f7cu: goto label_8d4f7c;
        case 0x8d4f80u: goto label_8d4f80;
        case 0x8d4f84u: goto label_8d4f84;
        case 0x8d4f88u: goto label_8d4f88;
        case 0x8d4f8cu: goto label_8d4f8c;
        case 0x8d4f90u: goto label_8d4f90;
        case 0x8d4f94u: goto label_8d4f94;
        case 0x8d4f98u: goto label_8d4f98;
        case 0x8d4f9cu: goto label_8d4f9c;
        case 0x8d4fa0u: goto label_8d4fa0;
        case 0x8d4fa4u: goto label_8d4fa4;
        case 0x8d4fa8u: goto label_8d4fa8;
        case 0x8d4facu: goto label_8d4fac;
        case 0x8d4fb0u: goto label_8d4fb0;
        case 0x8d4fb4u: goto label_8d4fb4;
        case 0x8d4fb8u: goto label_8d4fb8;
        case 0x8d4fbcu: goto label_8d4fbc;
        case 0x8d4fc0u: goto label_8d4fc0;
        case 0x8d4fc4u: goto label_8d4fc4;
        case 0x8d4fc8u: goto label_8d4fc8;
        case 0x8d4fccu: goto label_8d4fcc;
        case 0x8d4fd0u: goto label_8d4fd0;
        case 0x8d4fd4u: goto label_8d4fd4;
        case 0x8d4fd8u: goto label_8d4fd8;
        case 0x8d4fdcu: goto label_8d4fdc;
        case 0x8d4fe0u: goto label_8d4fe0;
        case 0x8d4fe4u: goto label_8d4fe4;
        case 0x8d4fe8u: goto label_8d4fe8;
        case 0x8d4fecu: goto label_8d4fec;
        case 0x8d4ff0u: goto label_8d4ff0;
        case 0x8d4ff4u: goto label_8d4ff4;
        case 0x8d4ff8u: goto label_8d4ff8;
        case 0x8d4ffcu: goto label_8d4ffc;
        case 0x8d5000u: goto label_8d5000;
        case 0x8d5004u: goto label_8d5004;
        case 0x8d5008u: goto label_8d5008;
        case 0x8d500cu: goto label_8d500c;
        case 0x8d5010u: goto label_8d5010;
        case 0x8d5014u: goto label_8d5014;
        case 0x8d5018u: goto label_8d5018;
        case 0x8d501cu: goto label_8d501c;
        case 0x8d5020u: goto label_8d5020;
        case 0x8d5024u: goto label_8d5024;
        case 0x8d5028u: goto label_8d5028;
        case 0x8d502cu: goto label_8d502c;
        case 0x8d5030u: goto label_8d5030;
        case 0x8d5034u: goto label_8d5034;
        case 0x8d5038u: goto label_8d5038;
        case 0x8d503cu: goto label_8d503c;
        case 0x8d5040u: goto label_8d5040;
        case 0x8d5044u: goto label_8d5044;
        case 0x8d5048u: goto label_8d5048;
        case 0x8d504cu: goto label_8d504c;
        case 0x8d5050u: goto label_8d5050;
        case 0x8d5054u: goto label_8d5054;
        case 0x8d5058u: goto label_8d5058;
        case 0x8d505cu: goto label_8d505c;
        case 0x8d5060u: goto label_8d5060;
        case 0x8d5064u: goto label_8d5064;
        case 0x8d5068u: goto label_8d5068;
        case 0x8d506cu: goto label_8d506c;
        case 0x8d5070u: goto label_8d5070;
        case 0x8d5074u: goto label_8d5074;
        case 0x8d5078u: goto label_8d5078;
        case 0x8d507cu: goto label_8d507c;
        case 0x8d5080u: goto label_8d5080;
        case 0x8d5084u: goto label_8d5084;
        case 0x8d5088u: goto label_8d5088;
        case 0x8d508cu: goto label_8d508c;
        case 0x8d5090u: goto label_8d5090;
        case 0x8d5094u: goto label_8d5094;
        case 0x8d5098u: goto label_8d5098;
        case 0x8d509cu: goto label_8d509c;
        case 0x8d50a0u: goto label_8d50a0;
        case 0x8d50a4u: goto label_8d50a4;
        case 0x8d50a8u: goto label_8d50a8;
        case 0x8d50acu: goto label_8d50ac;
        case 0x8d50b0u: goto label_8d50b0;
        case 0x8d50b4u: goto label_8d50b4;
        case 0x8d50b8u: goto label_8d50b8;
        case 0x8d50bcu: goto label_8d50bc;
        case 0x8d50c0u: goto label_8d50c0;
        case 0x8d50c4u: goto label_8d50c4;
        case 0x8d50c8u: goto label_8d50c8;
        case 0x8d50ccu: goto label_8d50cc;
        case 0x8d50d0u: goto label_8d50d0;
        case 0x8d50d4u: goto label_8d50d4;
        case 0x8d50d8u: goto label_8d50d8;
        case 0x8d50dcu: goto label_8d50dc;
        case 0x8d50e0u: goto label_8d50e0;
        case 0x8d50e4u: goto label_8d50e4;
        case 0x8d50e8u: goto label_8d50e8;
        case 0x8d50ecu: goto label_8d50ec;
        case 0x8d50f0u: goto label_8d50f0;
        case 0x8d50f4u: goto label_8d50f4;
        case 0x8d50f8u: goto label_8d50f8;
        case 0x8d50fcu: goto label_8d50fc;
        case 0x8d5100u: goto label_8d5100;
        case 0x8d5104u: goto label_8d5104;
        case 0x8d5108u: goto label_8d5108;
        case 0x8d510cu: goto label_8d510c;
        case 0x8d5110u: goto label_8d5110;
        case 0x8d5114u: goto label_8d5114;
        case 0x8d5118u: goto label_8d5118;
        case 0x8d511cu: goto label_8d511c;
        case 0x8d5120u: goto label_8d5120;
        case 0x8d5124u: goto label_8d5124;
        case 0x8d5128u: goto label_8d5128;
        case 0x8d512cu: goto label_8d512c;
        case 0x8d5130u: goto label_8d5130;
        case 0x8d5134u: goto label_8d5134;
        case 0x8d5138u: goto label_8d5138;
        case 0x8d513cu: goto label_8d513c;
        case 0x8d5140u: goto label_8d5140;
        case 0x8d5144u: goto label_8d5144;
        case 0x8d5148u: goto label_8d5148;
        case 0x8d514cu: goto label_8d514c;
        case 0x8d5150u: goto label_8d5150;
        case 0x8d5154u: goto label_8d5154;
        case 0x8d5158u: goto label_8d5158;
        case 0x8d515cu: goto label_8d515c;
        case 0x8d5160u: goto label_8d5160;
        case 0x8d5164u: goto label_8d5164;
        case 0x8d5168u: goto label_8d5168;
        case 0x8d516cu: goto label_8d516c;
        case 0x8d5170u: goto label_8d5170;
        case 0x8d5174u: goto label_8d5174;
        case 0x8d5178u: goto label_8d5178;
        case 0x8d517cu: goto label_8d517c;
        case 0x8d5180u: goto label_8d5180;
        case 0x8d5184u: goto label_8d5184;
        case 0x8d5188u: goto label_8d5188;
        case 0x8d518cu: goto label_8d518c;
        case 0x8d5190u: goto label_8d5190;
        case 0x8d5194u: goto label_8d5194;
        case 0x8d5198u: goto label_8d5198;
        case 0x8d519cu: goto label_8d519c;
        case 0x8d51a0u: goto label_8d51a0;
        case 0x8d51a4u: goto label_8d51a4;
        case 0x8d51a8u: goto label_8d51a8;
        case 0x8d51acu: goto label_8d51ac;
        case 0x8d51b0u: goto label_8d51b0;
        case 0x8d51b4u: goto label_8d51b4;
        case 0x8d51b8u: goto label_8d51b8;
        case 0x8d51bcu: goto label_8d51bc;
        case 0x8d51c0u: goto label_8d51c0;
        case 0x8d51c4u: goto label_8d51c4;
        case 0x8d51c8u: goto label_8d51c8;
        case 0x8d51ccu: goto label_8d51cc;
        case 0x8d51d0u: goto label_8d51d0;
        case 0x8d51d4u: goto label_8d51d4;
        case 0x8d51d8u: goto label_8d51d8;
        case 0x8d51dcu: goto label_8d51dc;
        case 0x8d51e0u: goto label_8d51e0;
        case 0x8d51e4u: goto label_8d51e4;
        case 0x8d51e8u: goto label_8d51e8;
        case 0x8d51ecu: goto label_8d51ec;
        case 0x8d51f0u: goto label_8d51f0;
        case 0x8d51f4u: goto label_8d51f4;
        case 0x8d51f8u: goto label_8d51f8;
        case 0x8d51fcu: goto label_8d51fc;
        case 0x8d5200u: goto label_8d5200;
        case 0x8d5204u: goto label_8d5204;
        case 0x8d5208u: goto label_8d5208;
        case 0x8d520cu: goto label_8d520c;
        case 0x8d5210u: goto label_8d5210;
        case 0x8d5214u: goto label_8d5214;
        case 0x8d5218u: goto label_8d5218;
        case 0x8d521cu: goto label_8d521c;
        case 0x8d5220u: goto label_8d5220;
        case 0x8d5224u: goto label_8d5224;
        case 0x8d5228u: goto label_8d5228;
        case 0x8d522cu: goto label_8d522c;
        case 0x8d5230u: goto label_8d5230;
        case 0x8d5234u: goto label_8d5234;
        case 0x8d5238u: goto label_8d5238;
        case 0x8d523cu: goto label_8d523c;
        case 0x8d5240u: goto label_8d5240;
        case 0x8d5244u: goto label_8d5244;
        case 0x8d5248u: goto label_8d5248;
        case 0x8d524cu: goto label_8d524c;
        case 0x8d5250u: goto label_8d5250;
        case 0x8d5254u: goto label_8d5254;
        case 0x8d5258u: goto label_8d5258;
        case 0x8d525cu: goto label_8d525c;
        case 0x8d5260u: goto label_8d5260;
        case 0x8d5264u: goto label_8d5264;
        case 0x8d5268u: goto label_8d5268;
        case 0x8d526cu: goto label_8d526c;
        case 0x8d5270u: goto label_8d5270;
        case 0x8d5274u: goto label_8d5274;
        case 0x8d5278u: goto label_8d5278;
        case 0x8d527cu: goto label_8d527c;
        case 0x8d5280u: goto label_8d5280;
        case 0x8d5284u: goto label_8d5284;
        case 0x8d5288u: goto label_8d5288;
        case 0x8d528cu: goto label_8d528c;
        case 0x8d5290u: goto label_8d5290;
        case 0x8d5294u: goto label_8d5294;
        case 0x8d5298u: goto label_8d5298;
        case 0x8d529cu: goto label_8d529c;
        case 0x8d52a0u: goto label_8d52a0;
        case 0x8d52a4u: goto label_8d52a4;
        case 0x8d52a8u: goto label_8d52a8;
        case 0x8d52acu: goto label_8d52ac;
        case 0x8d52b0u: goto label_8d52b0;
        case 0x8d52b4u: goto label_8d52b4;
        case 0x8d52b8u: goto label_8d52b8;
        case 0x8d52bcu: goto label_8d52bc;
        case 0x8d52c0u: goto label_8d52c0;
        case 0x8d52c4u: goto label_8d52c4;
        case 0x8d52c8u: goto label_8d52c8;
        case 0x8d52ccu: goto label_8d52cc;
        case 0x8d52d0u: goto label_8d52d0;
        case 0x8d52d4u: goto label_8d52d4;
        case 0x8d52d8u: goto label_8d52d8;
        case 0x8d52dcu: goto label_8d52dc;
        case 0x8d52e0u: goto label_8d52e0;
        case 0x8d52e4u: goto label_8d52e4;
        case 0x8d52e8u: goto label_8d52e8;
        case 0x8d52ecu: goto label_8d52ec;
        case 0x8d52f0u: goto label_8d52f0;
        case 0x8d52f4u: goto label_8d52f4;
        case 0x8d52f8u: goto label_8d52f8;
        case 0x8d52fcu: goto label_8d52fc;
        case 0x8d5300u: goto label_8d5300;
        case 0x8d5304u: goto label_8d5304;
        case 0x8d5308u: goto label_8d5308;
        case 0x8d530cu: goto label_8d530c;
        case 0x8d5310u: goto label_8d5310;
        case 0x8d5314u: goto label_8d5314;
        case 0x8d5318u: goto label_8d5318;
        case 0x8d531cu: goto label_8d531c;
        case 0x8d5320u: goto label_8d5320;
        case 0x8d5324u: goto label_8d5324;
        case 0x8d5328u: goto label_8d5328;
        case 0x8d532cu: goto label_8d532c;
        case 0x8d5330u: goto label_8d5330;
        case 0x8d5334u: goto label_8d5334;
        case 0x8d5338u: goto label_8d5338;
        case 0x8d533cu: goto label_8d533c;
        case 0x8d5340u: goto label_8d5340;
        case 0x8d5344u: goto label_8d5344;
        case 0x8d5348u: goto label_8d5348;
        case 0x8d534cu: goto label_8d534c;
        case 0x8d5350u: goto label_8d5350;
        case 0x8d5354u: goto label_8d5354;
        case 0x8d5358u: goto label_8d5358;
        case 0x8d535cu: goto label_8d535c;
        case 0x8d5360u: goto label_8d5360;
        case 0x8d5364u: goto label_8d5364;
        case 0x8d5368u: goto label_8d5368;
        case 0x8d536cu: goto label_8d536c;
        case 0x8d5370u: goto label_8d5370;
        case 0x8d5374u: goto label_8d5374;
        case 0x8d5378u: goto label_8d5378;
        case 0x8d537cu: goto label_8d537c;
        case 0x8d5380u: goto label_8d5380;
        case 0x8d5384u: goto label_8d5384;
        default: break;
    }

    ctx->pc = 0x8d4db0u;

label_8d4db0:
    // 0x8d4db0: 0x27bdfeb0  addiu       $sp, $sp, -0x150
    ctx->pc = 0x8d4db0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966960));
label_8d4db4:
    // 0x8d4db4: 0xe81021  addu        $v0, $a3, $t0
    ctx->pc = 0x8d4db4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 8)));
label_8d4db8:
    // 0x8d4db8: 0xffbe0130  sd          $fp, 0x130($sp)
    ctx->pc = 0x8d4db8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 304), GPR_U64(ctx, 30));
label_8d4dbc:
    // 0x8d4dbc: 0x40482d  daddu       $t1, $v0, $zero
    ctx->pc = 0x8d4dbcu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_8d4dc0:
    // 0x8d4dc0: 0xffb70120  sd          $s7, 0x120($sp)
    ctx->pc = 0x8d4dc0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 288), GPR_U64(ctx, 23));
label_8d4dc4:
    // 0x8d4dc4: 0xf02d  daddu       $fp, $zero, $zero
    ctx->pc = 0x8d4dc4u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_8d4dc8:
    // 0x8d4dc8: 0xffb60110  sd          $s6, 0x110($sp)
    ctx->pc = 0x8d4dc8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 272), GPR_U64(ctx, 22));
label_8d4dcc:
    // 0x8d4dcc: 0x80b82d  daddu       $s7, $a0, $zero
    ctx->pc = 0x8d4dccu;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_8d4dd0:
    // 0x8d4dd0: 0xffb50100  sd          $s5, 0x100($sp)
    ctx->pc = 0x8d4dd0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 256), GPR_U64(ctx, 21));
label_8d4dd4:
    // 0x8d4dd4: 0x6b0c0  sll         $s6, $a2, 3
    ctx->pc = 0x8d4dd4u;
    SET_GPR_S32(ctx, 22, (int32_t)SLL32(GPR_U32(ctx, 6), 3));
label_8d4dd8:
    // 0x8d4dd8: 0xffb200d0  sd          $s2, 0xD0($sp)
    ctx->pc = 0x8d4dd8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 208), GPR_U64(ctx, 18));
label_8d4ddc:
    // 0x8d4ddc: 0x24150001  addiu       $s5, $zero, 0x1
    ctx->pc = 0x8d4ddcu;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_8d4de0:
    // 0x8d4de0: 0xffbf0140  sd          $ra, 0x140($sp)
    ctx->pc = 0x8d4de0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 320), GPR_U64(ctx, 31));
label_8d4de4:
    // 0x8d4de4: 0x27b20030  addiu       $s2, $sp, 0x30
    ctx->pc = 0x8d4de4u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
label_8d4de8:
    // 0x8d4de8: 0xffb300e0  sd          $s3, 0xE0($sp)
    ctx->pc = 0x8d4de8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 224), GPR_U64(ctx, 19));
label_8d4dec:
    // 0x8d4dec: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x8d4decu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_8d4df0:
    // 0x8d4df0: 0xffb100c0  sd          $s1, 0xC0($sp)
    ctx->pc = 0x8d4df0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 192), GPR_U64(ctx, 17));
label_8d4df4:
    // 0x8d4df4: 0xffb000b0  sd          $s0, 0xB0($sp)
    ctx->pc = 0x8d4df4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 176), GPR_U64(ctx, 16));
label_8d4df8:
    // 0x8d4df8: 0xffb400f0  sd          $s4, 0xF0($sp)
    ctx->pc = 0x8d4df8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 240), GPR_U64(ctx, 20));
label_8d4dfc:
    // 0x8d4dfc: 0x8ef40040  lw          $s4, 0x40($s7)
    ctx->pc = 0x8d4dfcu;
    SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 64)));
label_8d4e00:
    // 0x8d4e00: 0x8e830060  lw          $v1, 0x60($s4)
    ctx->pc = 0x8d4e00u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 96)));
label_8d4e04:
    // 0x8d4e04: 0xafa80024  sw          $t0, 0x24($sp)
    ctx->pc = 0x8d4e04u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 8));
label_8d4e08:
    // 0x8d4e08: 0xafa300a4  sw          $v1, 0xA4($sp)
    ctx->pc = 0x8d4e08u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 164), GPR_U32(ctx, 3));
label_8d4e0c:
    // 0x8d4e0c: 0x24080038  addiu       $t0, $zero, 0x38
    ctx->pc = 0x8d4e0cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 56));
label_8d4e10:
    // 0x8d4e10: 0xafa50014  sw          $a1, 0x14($sp)
    ctx->pc = 0x8d4e10u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 5));
label_8d4e14:
    // 0x8d4e14: 0xafa50010  sw          $a1, 0x10($sp)
    ctx->pc = 0x8d4e14u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 5));
label_8d4e18:
    // 0x8d4e18: 0xafa000a0  sw          $zero, 0xA0($sp)
    ctx->pc = 0x8d4e18u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 160), GPR_U32(ctx, 0));
label_8d4e1c:
    // 0x8d4e1c: 0xffa00008  sd          $zero, 0x8($sp)
    ctx->pc = 0x8d4e1cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 0));
label_8d4e20:
    // 0x8d4e20: 0xafa7001c  sw          $a3, 0x1C($sp)
    ctx->pc = 0x8d4e20u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 28), GPR_U32(ctx, 7));
label_8d4e24:
    // 0x8d4e24: 0xafa000a8  sw          $zero, 0xA8($sp)
    ctx->pc = 0x8d4e24u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 168), GPR_U32(ctx, 0));
label_8d4e28:
    // 0x8d4e28: 0xafa20020  sw          $v0, 0x20($sp)
    ctx->pc = 0x8d4e28u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 2));
label_8d4e2c:
    // 0x8d4e2c: 0xffa00000  sd          $zero, 0x0($sp)
    ctx->pc = 0x8d4e2cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 0));
label_8d4e30:
    // 0x8d4e30: 0xafa000ac  sw          $zero, 0xAC($sp)
    ctx->pc = 0x8d4e30u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 172), GPR_U32(ctx, 0));
label_8d4e34:
    // 0x8d4e34: 0xafa00018  sw          $zero, 0x18($sp)
    ctx->pc = 0x8d4e34u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 0));
label_8d4e38:
    // 0x8d4e38: 0x8cc50014  lw          $a1, 0x14($a2)
    ctx->pc = 0x8d4e38u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 20)));
label_8d4e3c:
    // 0x8d4e3c: 0x8cc70018  lw          $a3, 0x18($a2)
    ctx->pc = 0x8d4e3cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 24)));
label_8d4e40:
    // 0x8d4e40: 0x90a30000  lbu         $v1, 0x0($a1)
    ctx->pc = 0x8d4e40u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
label_8d4e44:
    // 0x8d4e44: 0xdcc40000  ld          $a0, 0x0($a2)
    ctx->pc = 0x8d4e44u;
    SET_GPR_U64(ctx, 4, READ64(ADD32(GPR_U32(ctx, 6), 0)));
label_8d4e48:
    // 0x8d4e48: 0x1071023  subu        $v0, $t0, $a3
    ctx->pc = 0x8d4e48u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 8), GPR_U32(ctx, 7)));
label_8d4e4c:
    // 0x8d4e4c: 0x431814  dsllv       $v1, $v1, $v0
    ctx->pc = 0x8d4e4cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (GPR_U32(ctx, 2) & 0x3F));
label_8d4e50:
    // 0x8d4e50: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x8d4e50u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
label_8d4e54:
    // 0x8d4e54: 0x832025  or          $a0, $a0, $v1
    ctx->pc = 0x8d4e54u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
label_8d4e58:
    // 0x8d4e58: 0xa9102b  sltu        $v0, $a1, $t1
    ctx->pc = 0x8d4e58u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)GPR_U64(ctx, 9)) ? 1 : 0);
label_8d4e5c:
    // 0x8d4e5c: 0xfcc40000  sd          $a0, 0x0($a2)
    ctx->pc = 0x8d4e5cu;
    WRITE64(ADD32(GPR_U32(ctx, 6), 0), GPR_U64(ctx, 4));
label_8d4e60:
    // 0x8d4e60: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
label_8d4e64:
    if (ctx->pc == 0x8D4E64u) {
        ctx->pc = 0x8D4E64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D4E60u;
        // 0x8d4e64: 0xacc50014  sw          $a1, 0x14($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 20), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        ctx->pc = 0x8D4E68u;
        goto label_8d4e68;
    }
    ctx->pc = 0x8D4E60u;
    {
        const bool branch_taken_0x8d4e60 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x8D4E64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D4E60u;
        // 0x8d4e64: 0xacc50014  sw          $a1, 0x14($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 20), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8d4e60) {
            ctx->pc = 0x8D4E70u;
            goto label_8d4e70;
        }
    }
    ctx->pc = 0x8D4E68u;
label_8d4e68:
    // 0x8d4e68: 0x8cc2001c  lw          $v0, 0x1C($a2)
    ctx->pc = 0x8d4e68u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 28)));
label_8d4e6c:
    // 0x8d4e6c: 0xacc20014  sw          $v0, 0x14($a2)
    ctx->pc = 0x8d4e6cu;
    WRITE32(ADD32(GPR_U32(ctx, 6), 20), GPR_U32(ctx, 2));
label_8d4e70:
    // 0x8d4e70: 0x24e20008  addiu       $v0, $a3, 0x8
    ctx->pc = 0x8d4e70u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), 8));
label_8d4e74:
    // 0x8d4e74: 0x28430039  slti        $v1, $v0, 0x39
    ctx->pc = 0x8d4e74u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)57) ? 1 : 0);
label_8d4e78:
    // 0x8d4e78: 0x1460ffef  bnez        $v1, . + 4 + (-0x11 << 2)
label_8d4e7c:
    if (ctx->pc == 0x8D4E7Cu) {
        ctx->pc = 0x8D4E7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D4E78u;
        // 0x8d4e7c: 0xacc20018  sw          $v0, 0x18($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 24), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x8D4E80u;
        goto label_8d4e80;
    }
    ctx->pc = 0x8D4E78u;
    {
        const bool branch_taken_0x8d4e78 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x8D4E7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D4E78u;
        // 0x8d4e7c: 0xacc20018  sw          $v0, 0x18($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 24), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8d4e78) {
            ctx->pc = 0x8D4E38u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_8d4e38;
        }
    }
    ctx->pc = 0x8D4E80u;
label_8d4e80:
    // 0x8d4e80: 0x8e840064  lw          $a0, 0x64($s4)
    ctx->pc = 0x8d4e80u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 100)));
label_8d4e84:
    // 0x8d4e84: 0x3a0882d  daddu       $s1, $sp, $zero
    ctx->pc = 0x8d4e84u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_8d4e88:
    // 0x8d4e88: 0xfcc00008  sd          $zero, 0x8($a2)
    ctx->pc = 0x8d4e88u;
    WRITE64(ADD32(GPR_U32(ctx, 6), 8), GPR_U64(ctx, 0));
label_8d4e8c:
    // 0x8d4e8c: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x8d4e8cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_8d4e90:
    // 0x8d4e90: 0x18800016  blez        $a0, . + 4 + (0x16 << 2)
label_8d4e94:
    if (ctx->pc == 0x8D4E94u) {
        ctx->pc = 0x8D4E94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D4E90u;
        // 0x8d4e94: 0x80302d  daddu       $a2, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x8D4E98u;
        goto label_8d4e98;
    }
    ctx->pc = 0x8D4E90u;
    {
        const bool branch_taken_0x8d4e90 = (GPR_S64(ctx, 4) <= 0);
        ctx->pc = 0x8D4E94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D4E90u;
        // 0x8d4e94: 0x80302d  daddu       $a2, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8d4e90) {
            ctx->pc = 0x8D4EECu;
            goto label_8d4eec;
        }
    }
    ctx->pc = 0x8D4E98u;
label_8d4e98:
    // 0x8d4e98: 0xdfa50000  ld          $a1, 0x0($sp)
    ctx->pc = 0x8d4e98u;
    SET_GPR_U64(ctx, 5, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_8d4e9c:
    // 0x8d4e9c: 0x8fa300a4  lw          $v1, 0xA4($sp)
    ctx->pc = 0x8d4e9cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 164)));
label_8d4ea0:
    // 0x8d4ea0: 0x131140  sll         $v0, $s3, 5
    ctx->pc = 0x8d4ea0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 19), 5));
label_8d4ea4:
    // 0x8d4ea4: 0x3404bdff  ori         $a0, $zero, 0xBDFF
    ctx->pc = 0x8d4ea4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)48639);
label_8d4ea8:
    // 0x8d4ea8: 0x42638  dsll        $a0, $a0, 24
    ctx->pc = 0x8d4ea8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << 24);
label_8d4eac:
    // 0x8d4eac: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x8d4eacu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_8d4eb0:
    // 0x8d4eb0: 0xdc430000  ld          $v1, 0x0($v0)
    ctx->pc = 0x8d4eb0u;
    SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 2), 0)));
label_8d4eb4:
    // 0x8d4eb4: 0x14640006  bne         $v1, $a0, . + 4 + (0x6 << 2)
label_8d4eb8:
    if (ctx->pc == 0x8D4EB8u) {
        ctx->pc = 0x8D4EBCu;
        goto label_8d4ebc;
    }
    ctx->pc = 0x8D4EB4u;
    {
        const bool branch_taken_0x8d4eb4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        if (branch_taken_0x8d4eb4) {
            ctx->pc = 0x8D4ED0u;
            goto label_8d4ed0;
        }
    }
    ctx->pc = 0x8D4EBCu;
label_8d4ebc:
    // 0x8d4ebc: 0x8c430018  lw          $v1, 0x18($v0)
    ctx->pc = 0x8d4ebcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
label_8d4ec0:
    // 0x8d4ec0: 0xafa300ac  sw          $v1, 0xAC($sp)
    ctx->pc = 0x8d4ec0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 172), GPR_U32(ctx, 3));
label_8d4ec4:
    // 0x8d4ec4: 0x8c5e0010  lw          $fp, 0x10($v0)
    ctx->pc = 0x8d4ec4u;
    SET_GPR_S32(ctx, 30, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 16)));
label_8d4ec8:
    // 0x8d4ec8: 0x8c420014  lw          $v0, 0x14($v0)
    ctx->pc = 0x8d4ec8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_8d4ecc:
    // 0x8d4ecc: 0xafa200a0  sw          $v0, 0xA0($sp)
    ctx->pc = 0x8d4eccu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 160), GPR_U32(ctx, 2));
label_8d4ed0:
    // 0x8d4ed0: 0x17c00007  bnez        $fp, . + 4 + (0x7 << 2)
label_8d4ed4:
    if (ctx->pc == 0x8D4ED4u) {
        ctx->pc = 0x8D4ED4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D4ED0u;
        // 0x8d4ed4: 0x26730001  addiu       $s3, $s3, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x8D4ED8u;
        goto label_8d4ed8;
    }
    ctx->pc = 0x8D4ED0u;
    {
        const bool branch_taken_0x8d4ed0 = (GPR_U64(ctx, 30) != GPR_U64(ctx, 0));
        ctx->pc = 0x8D4ED4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D4ED0u;
        // 0x8d4ed4: 0x26730001  addiu       $s3, $s3, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8d4ed0) {
            ctx->pc = 0x8D4EF0u;
            goto label_8d4ef0;
        }
    }
    ctx->pc = 0x8D4ED8u;
label_8d4ed8:
    // 0x8d4ed8: 0x266102a  slt         $v0, $s3, $a2
    ctx->pc = 0x8d4ed8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 19) < (int64_t)GPR_S64(ctx, 6)) ? 1 : 0);
label_8d4edc:
    // 0x8d4edc: 0x1440fff0  bnez        $v0, . + 4 + (-0x10 << 2)
label_8d4ee0:
    if (ctx->pc == 0x8D4EE0u) {
        ctx->pc = 0x8D4EE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D4EDCu;
        // 0x8d4ee0: 0x8fa300a4  lw          $v1, 0xA4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 164)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x8D4EE4u;
        goto label_8d4ee4;
    }
    ctx->pc = 0x8D4EDCu;
    {
        const bool branch_taken_0x8d4edc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x8D4EE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D4EDCu;
        // 0x8d4ee0: 0x8fa300a4  lw          $v1, 0xA4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 164)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8d4edc) {
            ctx->pc = 0x8D4EA0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_8d4ea0;
        }
    }
    ctx->pc = 0x8D4EE4u;
label_8d4ee4:
    // 0x8d4ee4: 0x10000002  b           . + 4 + (0x2 << 2)
label_8d4ee8:
    if (ctx->pc == 0x8D4EE8u) {
        ctx->pc = 0x8D4EECu;
        goto label_8d4eec;
    }
    ctx->pc = 0x8D4EE4u;
    {
        const bool branch_taken_0x8d4ee4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x8d4ee4) {
            ctx->pc = 0x8D4EF0u;
            goto label_8d4ef0;
        }
    }
    ctx->pc = 0x8D4EECu;
label_8d4eec:
    // 0x8d4eec: 0xdfa50000  ld          $a1, 0x0($sp)
    ctx->pc = 0x8d4eecu;
    SET_GPR_U64(ctx, 5, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_8d4ef0:
    // 0x8d4ef0: 0x5183f  dsra32      $v1, $a1, 0
    ctx->pc = 0x8d4ef0u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 5) >> (32 + 0));
label_8d4ef4:
    // 0x8d4ef4: 0x240201ba  addiu       $v0, $zero, 0x1BA
    ctx->pc = 0x8d4ef4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 442));
label_8d4ef8:
    // 0x8d4ef8: 0x14620004  bne         $v1, $v0, . + 4 + (0x4 << 2)
label_8d4efc:
    if (ctx->pc == 0x8D4EFCu) {
        ctx->pc = 0x8D4EFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D4EF8u;
        // 0x8d4efc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x8D4F00u;
        goto label_8d4f00;
    }
    ctx->pc = 0x8D4EF8u;
    {
        const bool branch_taken_0x8d4ef8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x8D4EFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D4EF8u;
        // 0x8d4efc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8d4ef8) {
            ctx->pc = 0x8D4F0Cu;
            goto label_8d4f0c;
        }
    }
    ctx->pc = 0x8D4F00u;
label_8d4f00:
    // 0x8d4f00: 0xc234a58  jal         func_8D2960
label_8d4f04:
    if (ctx->pc == 0x8D4F04u) {
        ctx->pc = 0x8D4F04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D4F00u;
        // 0x8d4f04: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x8D4F08u;
        goto label_8d4f08;
    }
    ctx->pc = 0x8D4F00u;
    SET_GPR_U32(ctx, 31, 0x8D4F08u);
    ctx->pc = 0x8D4F04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8D4F00u;
    // 0x8d4f04: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8D2960u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8D2960u, 0x8D4F00u, 0x8D4F08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8D4F08u;
label_8d4f08:
    // 0x8d4f08: 0xde250000  ld          $a1, 0x0($s1)
    ctx->pc = 0x8d4f08u;
    SET_GPR_U64(ctx, 5, READ64(ADD32(GPR_U32(ctx, 17), 0)));
label_8d4f0c:
    // 0x8d4f0c: 0x51a3e  dsrl32      $v1, $a1, 8
    ctx->pc = 0x8d4f0cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) >> (32 + 8));
label_8d4f10:
    // 0x8d4f10: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x8d4f10u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_8d4f14:
    // 0x8d4f14: 0x5462008b  bnel        $v1, $v0, . + 4 + (0x8B << 2)
label_8d4f18:
    if (ctx->pc == 0x8D4F18u) {
        ctx->pc = 0x8D4F18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D4F14u;
        // 0x8d4f18: 0x8e240008  lw          $a0, 0x8($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x8D4F1Cu;
        goto label_8d4f1c;
    }
    ctx->pc = 0x8D4F14u;
    {
        const bool branch_taken_0x8d4f14 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x8d4f14) {
            ctx->pc = 0x8D4F18u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x8D4F14u;
            // 0x8d4f18: 0x8e240008  lw          $a0, 0x8($s1) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x8D5144u;
            goto label_8d5144;
        }
    }
    ctx->pc = 0x8D4F1Cu;
label_8d4f1c:
    // 0x8d4f1c: 0x5183f  dsra32      $v1, $a1, 0
    ctx->pc = 0x8d4f1cu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 5) >> (32 + 0));
label_8d4f20:
    // 0x8d4f20: 0x240201ba  addiu       $v0, $zero, 0x1BA
    ctx->pc = 0x8d4f20u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 442));
label_8d4f24:
    // 0x8d4f24: 0x10620086  beq         $v1, $v0, . + 4 + (0x86 << 2)
label_8d4f28:
    if (ctx->pc == 0x8D4F28u) {
        ctx->pc = 0x8D4F28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D4F24u;
        // 0x8d4f28: 0x240201b9  addiu       $v0, $zero, 0x1B9 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 441));
        ctx->in_delay_slot = false;
        ctx->pc = 0x8D4F2Cu;
        goto label_8d4f2c;
    }
    ctx->pc = 0x8D4F24u;
    {
        const bool branch_taken_0x8d4f24 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x8D4F28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D4F24u;
        // 0x8d4f28: 0x240201b9  addiu       $v0, $zero, 0x1B9 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 441));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8d4f24) {
            ctx->pc = 0x8D5140u;
            goto label_8d5140;
        }
    }
    ctx->pc = 0x8D4F2Cu;
label_8d4f2c:
    // 0x8d4f2c: 0x10620085  beq         $v1, $v0, . + 4 + (0x85 << 2)
label_8d4f30:
    if (ctx->pc == 0x8D4F30u) {
        ctx->pc = 0x8D4F30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D4F2Cu;
        // 0x8d4f30: 0x8e240008  lw          $a0, 0x8($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x8D4F34u;
        goto label_8d4f34;
    }
    ctx->pc = 0x8D4F2Cu;
    {
        const bool branch_taken_0x8d4f2c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x8D4F30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D4F2Cu;
        // 0x8d4f30: 0x8e240008  lw          $a0, 0x8($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8d4f2c) {
            ctx->pc = 0x8D5144u;
            goto label_8d5144;
        }
    }
    ctx->pc = 0x8D4F34u;
label_8d4f34:
    // 0x8d4f34: 0x96102a  slt         $v0, $a0, $s6
    ctx->pc = 0x8d4f34u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 22)) ? 1 : 0);
label_8d4f38:
    // 0x8d4f38: 0x10400083  beqz        $v0, . + 4 + (0x83 << 2)
label_8d4f3c:
    if (ctx->pc == 0x8D4F3Cu) {
        ctx->pc = 0x8D4F3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D4F38u;
        // 0x8d4f3c: 0x2c4102a  slt         $v0, $s6, $a0 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 22) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x8D4F40u;
        goto label_8d4f40;
    }
    ctx->pc = 0x8D4F38u;
    {
        const bool branch_taken_0x8d4f38 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x8D4F3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D4F38u;
        // 0x8d4f3c: 0x2c4102a  slt         $v0, $s6, $a0 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 22) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x8d4f38) {
            ctx->pc = 0x8D5148u;
            goto label_8d5148;
        }
    }
    ctx->pc = 0x8D4F40u;
label_8d4f40:
    // 0x8d4f40: 0x12a00081  beqz        $s5, . + 4 + (0x81 << 2)
label_8d4f44:
    if (ctx->pc == 0x8D4F44u) {
        ctx->pc = 0x8D4F44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D4F40u;
        // 0x8d4f44: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x8D4F48u;
        goto label_8d4f48;
    }
    ctx->pc = 0x8D4F40u;
    {
        const bool branch_taken_0x8d4f40 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        ctx->pc = 0x8D4F44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D4F40u;
        // 0x8d4f44: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8d4f40) {
            ctx->pc = 0x8D5148u;
            goto label_8d5148;
        }
    }
    ctx->pc = 0x8D4F48u;
label_8d4f48:
    // 0x8d4f48: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x8d4f48u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_8d4f4c:
    // 0x8d4f4c: 0xc234c02  jal         func_8D3008
label_8d4f50:
    if (ctx->pc == 0x8D4F50u) {
        ctx->pc = 0x8D4F50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D4F4Cu;
        // 0x8d4f50: 0x26460018  addiu       $a2, $s2, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 18), 24));
        ctx->in_delay_slot = false;
        ctx->pc = 0x8D4F54u;
        goto label_8d4f54;
    }
    ctx->pc = 0x8D4F4Cu;
    SET_GPR_U32(ctx, 31, 0x8D4F54u);
    ctx->pc = 0x8D4F50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8D4F4Cu;
    // 0x8d4f50: 0x26460018  addiu       $a2, $s2, 0x18 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 18), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8D3008u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8D3008u, 0x8D4F4Cu, 0x8D4F54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8D4F54u;
label_8d4f54:
    // 0x8d4f54: 0x8e240008  lw          $a0, 0x8($s1)
    ctx->pc = 0x8d4f54u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
label_8d4f58:
    // 0x8d4f58: 0x2c4102a  slt         $v0, $s6, $a0
    ctx->pc = 0x8d4f58u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 22) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
label_8d4f5c:
    // 0x8d4f5c: 0x5440006d  bnel        $v0, $zero, . + 4 + (0x6D << 2)
label_8d4f60:
    if (ctx->pc == 0x8D4F60u) {
        ctx->pc = 0x8D4F60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D4F5Cu;
        // 0x8d4f60: 0xde250000  ld          $a1, 0x0($s1) (Delay Slot)
        SET_GPR_U64(ctx, 5, READ64(ADD32(GPR_U32(ctx, 17), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x8D4F64u;
        goto label_8d4f64;
    }
    ctx->pc = 0x8D4F5Cu;
    {
        const bool branch_taken_0x8d4f5c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x8d4f5c) {
            ctx->pc = 0x8D4F60u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x8D4F5Cu;
            // 0x8d4f60: 0xde250000  ld          $a1, 0x0($s1) (Delay Slot)
            SET_GPR_U64(ctx, 5, READ64(ADD32(GPR_U32(ctx, 17), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x8D5114u;
            goto label_8d5114;
        }
    }
    ctx->pc = 0x8D4F64u;
label_8d4f64:
    // 0x8d4f64: 0x8e840064  lw          $a0, 0x64($s4)
    ctx->pc = 0x8d4f64u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 100)));
label_8d4f68:
    // 0x8d4f68: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x8d4f68u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_8d4f6c:
    // 0x8d4f6c: 0x18800038  blez        $a0, . + 4 + (0x38 << 2)
label_8d4f70:
    if (ctx->pc == 0x8D4F70u) {
        ctx->pc = 0x8D4F70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D4F6Cu;
        // 0x8d4f70: 0x80302d  daddu       $a2, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x8D4F74u;
        goto label_8d4f74;
    }
    ctx->pc = 0x8D4F6Cu;
    {
        const bool branch_taken_0x8d4f6c = (GPR_S64(ctx, 4) <= 0);
        ctx->pc = 0x8D4F70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D4F6Cu;
        // 0x8d4f70: 0x80302d  daddu       $a2, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8d4f6c) {
            ctx->pc = 0x8D5050u;
            goto label_8d5050;
        }
    }
    ctx->pc = 0x8D4F74u;
label_8d4f74:
    // 0x8d4f74: 0xde450018  ld          $a1, 0x18($s2)
    ctx->pc = 0x8d4f74u;
    SET_GPR_U64(ctx, 5, READ64(ADD32(GPR_U32(ctx, 18), 24)));
label_8d4f78:
    // 0x8d4f78: 0x8fa300a4  lw          $v1, 0xA4($sp)
    ctx->pc = 0x8d4f78u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 164)));
label_8d4f7c:
    // 0x8d4f7c: 0x0  nop
    ctx->pc = 0x8d4f7cu;
    // NOP
label_8d4f80:
    // 0x8d4f80: 0x131140  sll         $v0, $s3, 5
    ctx->pc = 0x8d4f80u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 19), 5));
label_8d4f84:
    // 0x8d4f84: 0x433821  addu        $a3, $v0, $v1
    ctx->pc = 0x8d4f84u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_8d4f88:
    // 0x8d4f88: 0xdce30008  ld          $v1, 0x8($a3)
    ctx->pc = 0x8d4f88u;
    SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 7), 8)));
label_8d4f8c:
    // 0x8d4f8c: 0xdce20000  ld          $v0, 0x0($a3)
    ctx->pc = 0x8d4f8cu;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 7), 0)));
label_8d4f90:
    // 0x8d4f90: 0xa31824  and         $v1, $a1, $v1
    ctx->pc = 0x8d4f90u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & GPR_U64(ctx, 3));
label_8d4f94:
    // 0x8d4f94: 0x5443002b  bnel        $v0, $v1, . + 4 + (0x2B << 2)
label_8d4f98:
    if (ctx->pc == 0x8D4F98u) {
        ctx->pc = 0x8D4F98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D4F94u;
        // 0x8d4f98: 0x26730001  addiu       $s3, $s3, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x8D4F9Cu;
        goto label_8d4f9c;
    }
    ctx->pc = 0x8D4F94u;
    {
        const bool branch_taken_0x8d4f94 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x8d4f94) {
            ctx->pc = 0x8D4F98u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x8D4F94u;
            // 0x8d4f98: 0x26730001  addiu       $s3, $s3, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x8D5044u;
            goto label_8d5044;
        }
    }
    ctx->pc = 0x8D4F9Cu;
label_8d4f9c:
    // 0x8d4f9c: 0x8e430040  lw          $v1, 0x40($s2)
    ctx->pc = 0x8d4f9cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 64)));
label_8d4fa0:
    // 0x8d4fa0: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x8d4fa0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_8d4fa4:
    // 0x8d4fa4: 0x8e240010  lw          $a0, 0x10($s1)
    ctx->pc = 0x8d4fa4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
label_8d4fa8:
    // 0x8d4fa8: 0x8e220020  lw          $v0, 0x20($s1)
    ctx->pc = 0x8d4fa8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 32)));
label_8d4fac:
    // 0x8d4fac: 0x318c3  sra         $v1, $v1, 3
    ctx->pc = 0x8d4facu;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 3));
label_8d4fb0:
    // 0x8d4fb0: 0x832021  addu        $a0, $a0, $v1
    ctx->pc = 0x8d4fb0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
label_8d4fb4:
    // 0x8d4fb4: 0x82102b  sltu        $v0, $a0, $v0
    ctx->pc = 0x8d4fb4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_8d4fb8:
    // 0x8d4fb8: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
label_8d4fbc:
    if (ctx->pc == 0x8D4FBCu) {
        ctx->pc = 0x8D4FBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D4FB8u;
        // 0x8d4fbc: 0xafa50080  sw          $a1, 0x80($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 128), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        ctx->pc = 0x8D4FC0u;
        goto label_8d4fc0;
    }
    ctx->pc = 0x8D4FB8u;
    {
        const bool branch_taken_0x8d4fb8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x8D4FBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D4FB8u;
        // 0x8d4fbc: 0xafa50080  sw          $a1, 0x80($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 128), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8d4fb8) {
            ctx->pc = 0x8D4FC8u;
            goto label_8d4fc8;
        }
    }
    ctx->pc = 0x8D4FC0u;
label_8d4fc0:
    // 0x8d4fc0: 0x8e220024  lw          $v0, 0x24($s1)
    ctx->pc = 0x8d4fc0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 36)));
label_8d4fc4:
    // 0x8d4fc4: 0x822023  subu        $a0, $a0, $v0
    ctx->pc = 0x8d4fc4u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
label_8d4fc8:
    // 0x8d4fc8: 0xafa40084  sw          $a0, 0x84($sp)
    ctx->pc = 0x8d4fc8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 132), GPR_U32(ctx, 4));
label_8d4fcc:
    // 0x8d4fcc: 0x8e420038  lw          $v0, 0x38($s2)
    ctx->pc = 0x8d4fccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 56)));
label_8d4fd0:
    // 0x8d4fd0: 0x8e240010  lw          $a0, 0x10($s1)
    ctx->pc = 0x8d4fd0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
label_8d4fd4:
    // 0x8d4fd4: 0x210c3  sra         $v0, $v0, 3
    ctx->pc = 0x8d4fd4u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 3));
label_8d4fd8:
    // 0x8d4fd8: 0x8e230020  lw          $v1, 0x20($s1)
    ctx->pc = 0x8d4fd8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 32)));
label_8d4fdc:
    // 0x8d4fdc: 0x822821  addu        $a1, $a0, $v0
    ctx->pc = 0x8d4fdcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
label_8d4fe0:
    // 0x8d4fe0: 0xa3182b  sltu        $v1, $a1, $v1
    ctx->pc = 0x8d4fe0u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
label_8d4fe4:
    // 0x8d4fe4: 0x54600004  bnel        $v1, $zero, . + 4 + (0x4 << 2)
label_8d4fe8:
    if (ctx->pc == 0x8D4FE8u) {
        ctx->pc = 0x8D4FE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D4FE4u;
        // 0x8d4fe8: 0xde420028  ld          $v0, 0x28($s2) (Delay Slot)
        SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 18), 40)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x8D4FECu;
        goto label_8d4fec;
    }
    ctx->pc = 0x8D4FE4u;
    {
        const bool branch_taken_0x8d4fe4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x8d4fe4) {
            ctx->pc = 0x8D4FE8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x8D4FE4u;
            // 0x8d4fe8: 0xde420028  ld          $v0, 0x28($s2) (Delay Slot)
            SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 18), 40)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x8D4FF8u;
            goto label_8d4ff8;
        }
    }
    ctx->pc = 0x8D4FECu;
label_8d4fec:
    // 0x8d4fec: 0x8e220024  lw          $v0, 0x24($s1)
    ctx->pc = 0x8d4fecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 36)));
label_8d4ff0:
    // 0x8d4ff0: 0xa22823  subu        $a1, $a1, $v0
    ctx->pc = 0x8d4ff0u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
label_8d4ff4:
    // 0x8d4ff4: 0xde420028  ld          $v0, 0x28($s2)
    ctx->pc = 0x8d4ff4u;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 18), 40)));
label_8d4ff8:
    // 0x8d4ff8: 0x8e44003c  lw          $a0, 0x3C($s2)
    ctx->pc = 0x8d4ff8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 60)));
label_8d4ffc:
    // 0x8d4ffc: 0xffa20090  sd          $v0, 0x90($sp)
    ctx->pc = 0x8d4ffcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 2));
label_8d5000:
    // 0x8d5000: 0xafa50088  sw          $a1, 0x88($sp)
    ctx->pc = 0x8d5000u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 136), GPR_U32(ctx, 5));
label_8d5004:
    // 0x8d5004: 0xde430030  ld          $v1, 0x30($s2)
    ctx->pc = 0x8d5004u;
    SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 18), 48)));
label_8d5008:
    // 0x8d5008: 0xafa4008c  sw          $a0, 0x8C($sp)
    ctx->pc = 0x8d5008u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 140), GPR_U32(ctx, 4));
label_8d500c:
    // 0x8d500c: 0xffa30098  sd          $v1, 0x98($sp)
    ctx->pc = 0x8d500cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 152), GPR_U64(ctx, 3));
label_8d5010:
    // 0x8d5010: 0x8ce20018  lw          $v0, 0x18($a3)
    ctx->pc = 0x8d5010u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 24)));
label_8d5014:
    // 0x8d5014: 0x380802d  daddu       $s0, $gp, $zero
    ctx->pc = 0x8d5014u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 28) + (uint64_t)GPR_U64(ctx, 0));
label_8d5018:
    // 0x8d5018: 0x40e02d  daddu       $gp, $v0, $zero
    ctx->pc = 0x8d5018u;
    SET_GPR_U64(ctx, 28, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_8d501c:
    // 0x8d501c: 0x8ce60014  lw          $a2, 0x14($a3)
    ctx->pc = 0x8d501cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 20)));
label_8d5020:
    // 0x8d5020: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x8d5020u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
label_8d5024:
    // 0x8d5024: 0x8ce20010  lw          $v0, 0x10($a3)
    ctx->pc = 0x8d5024u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 16)));
label_8d5028:
    // 0x8d5028: 0x40f809  jalr        $v0
label_8d502c:
    if (ctx->pc == 0x8D502Cu) {
        ctx->pc = 0x8D502Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D5028u;
        // 0x8d502c: 0x27a50080  addiu       $a1, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = 0x8D5030u;
        goto label_8d5030;
    }
    ctx->pc = 0x8D5028u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x8D5030u);
        ctx->pc = 0x8D502Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D5028u;
        // 0x8d502c: 0x27a50080  addiu       $a1, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x8D5028u, 0x8D5030u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x8D5030u;
label_8d5030:
    // 0x8d5030: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x8d5030u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_8d5034:
    // 0x8d5034: 0x380102d  daddu       $v0, $gp, $zero
    ctx->pc = 0x8d5034u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 28) + (uint64_t)GPR_U64(ctx, 0));
label_8d5038:
    // 0x8d5038: 0x200e02d  daddu       $gp, $s0, $zero
    ctx->pc = 0x8d5038u;
    SET_GPR_U64(ctx, 28, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_8d503c:
    // 0x8d503c: 0x10000004  b           . + 4 + (0x4 << 2)
label_8d5040:
    if (ctx->pc == 0x8D5040u) {
        ctx->pc = 0x8D5040u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D503Cu;
        // 0x8d5040: 0x8e840064  lw          $a0, 0x64($s4) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 100)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x8D5044u;
        goto label_8d5044;
    }
    ctx->pc = 0x8D503Cu;
    {
        const bool branch_taken_0x8d503c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x8D5040u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D503Cu;
        // 0x8d5040: 0x8e840064  lw          $a0, 0x64($s4) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 100)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8d503c) {
            ctx->pc = 0x8D5050u;
            goto label_8d5050;
        }
    }
    ctx->pc = 0x8D5044u;
label_8d5044:
    // 0x8d5044: 0x266102a  slt         $v0, $s3, $a2
    ctx->pc = 0x8d5044u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 19) < (int64_t)GPR_S64(ctx, 6)) ? 1 : 0);
label_8d5048:
    // 0x8d5048: 0x1440ffcd  bnez        $v0, . + 4 + (-0x33 << 2)
label_8d504c:
    if (ctx->pc == 0x8D504Cu) {
        ctx->pc = 0x8D504Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D5048u;
        // 0x8d504c: 0x8fa300a4  lw          $v1, 0xA4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 164)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x8D5050u;
        goto label_8d5050;
    }
    ctx->pc = 0x8D5048u;
    {
        const bool branch_taken_0x8d5048 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x8D504Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D5048u;
        // 0x8d504c: 0x8fa300a4  lw          $v1, 0xA4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 164)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8d5048) {
            ctx->pc = 0x8D4F80u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_8d4f80;
        }
    }
    ctx->pc = 0x8D5050u;
label_8d5050:
    // 0x8d5050: 0x16640029  bne         $s3, $a0, . + 4 + (0x29 << 2)
label_8d5054:
    if (ctx->pc == 0x8D5054u) {
        ctx->pc = 0x8D5058u;
        goto label_8d5058;
    }
    ctx->pc = 0x8D5050u;
    {
        const bool branch_taken_0x8d5050 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 4));
        if (branch_taken_0x8d5050) {
            ctx->pc = 0x8D50F8u;
            goto label_8d50f8;
        }
    }
    ctx->pc = 0x8D5058u;
label_8d5058:
    // 0x8d5058: 0x13c00027  beqz        $fp, . + 4 + (0x27 << 2)
label_8d505c:
    if (ctx->pc == 0x8D505Cu) {
        ctx->pc = 0x8D505Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D5058u;
        // 0x8d505c: 0x24050006  addiu       $a1, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        ctx->pc = 0x8D5060u;
        goto label_8d5060;
    }
    ctx->pc = 0x8D5058u;
    {
        const bool branch_taken_0x8d5058 = (GPR_U64(ctx, 30) == GPR_U64(ctx, 0));
        ctx->pc = 0x8D505Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D5058u;
        // 0x8d505c: 0x24050006  addiu       $a1, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8d5058) {
            ctx->pc = 0x8D50F8u;
            goto label_8d50f8;
        }
    }
    ctx->pc = 0x8D5060u;
label_8d5060:
    // 0x8d5060: 0x8e430040  lw          $v1, 0x40($s2)
    ctx->pc = 0x8d5060u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 64)));
label_8d5064:
    // 0x8d5064: 0x8e240010  lw          $a0, 0x10($s1)
    ctx->pc = 0x8d5064u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
label_8d5068:
    // 0x8d5068: 0x8e220020  lw          $v0, 0x20($s1)
    ctx->pc = 0x8d5068u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 32)));
label_8d506c:
    // 0x8d506c: 0x318c3  sra         $v1, $v1, 3
    ctx->pc = 0x8d506cu;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 3));
label_8d5070:
    // 0x8d5070: 0x832021  addu        $a0, $a0, $v1
    ctx->pc = 0x8d5070u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
label_8d5074:
    // 0x8d5074: 0x82102b  sltu        $v0, $a0, $v0
    ctx->pc = 0x8d5074u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_8d5078:
    // 0x8d5078: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
label_8d507c:
    if (ctx->pc == 0x8D507Cu) {
        ctx->pc = 0x8D507Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D5078u;
        // 0x8d507c: 0xafa50080  sw          $a1, 0x80($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 128), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        ctx->pc = 0x8D5080u;
        goto label_8d5080;
    }
    ctx->pc = 0x8D5078u;
    {
        const bool branch_taken_0x8d5078 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x8D507Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D5078u;
        // 0x8d507c: 0xafa50080  sw          $a1, 0x80($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 128), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8d5078) {
            ctx->pc = 0x8D5088u;
            goto label_8d5088;
        }
    }
    ctx->pc = 0x8D5080u;
label_8d5080:
    // 0x8d5080: 0x8e220024  lw          $v0, 0x24($s1)
    ctx->pc = 0x8d5080u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 36)));
label_8d5084:
    // 0x8d5084: 0x822023  subu        $a0, $a0, $v0
    ctx->pc = 0x8d5084u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
label_8d5088:
    // 0x8d5088: 0xafa40084  sw          $a0, 0x84($sp)
    ctx->pc = 0x8d5088u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 132), GPR_U32(ctx, 4));
label_8d508c:
    // 0x8d508c: 0x8e420038  lw          $v0, 0x38($s2)
    ctx->pc = 0x8d508cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 56)));
label_8d5090:
    // 0x8d5090: 0x8e240010  lw          $a0, 0x10($s1)
    ctx->pc = 0x8d5090u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
label_8d5094:
    // 0x8d5094: 0x210c3  sra         $v0, $v0, 3
    ctx->pc = 0x8d5094u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 3));
label_8d5098:
    // 0x8d5098: 0x8e230020  lw          $v1, 0x20($s1)
    ctx->pc = 0x8d5098u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 32)));
label_8d509c:
    // 0x8d509c: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x8d509cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
label_8d50a0:
    // 0x8d50a0: 0x83182b  sltu        $v1, $a0, $v1
    ctx->pc = 0x8d50a0u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
label_8d50a4:
    // 0x8d50a4: 0x54600004  bnel        $v1, $zero, . + 4 + (0x4 << 2)
label_8d50a8:
    if (ctx->pc == 0x8D50A8u) {
        ctx->pc = 0x8D50A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D50A4u;
        // 0x8d50a8: 0xde420028  ld          $v0, 0x28($s2) (Delay Slot)
        SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 18), 40)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x8D50ACu;
        goto label_8d50ac;
    }
    ctx->pc = 0x8D50A4u;
    {
        const bool branch_taken_0x8d50a4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x8d50a4) {
            ctx->pc = 0x8D50A8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x8D50A4u;
            // 0x8d50a8: 0xde420028  ld          $v0, 0x28($s2) (Delay Slot)
            SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 18), 40)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x8D50B8u;
            goto label_8d50b8;
        }
    }
    ctx->pc = 0x8D50ACu;
label_8d50ac:
    // 0x8d50ac: 0x8e220024  lw          $v0, 0x24($s1)
    ctx->pc = 0x8d50acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 36)));
label_8d50b0:
    // 0x8d50b0: 0x822023  subu        $a0, $a0, $v0
    ctx->pc = 0x8d50b0u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
label_8d50b4:
    // 0x8d50b4: 0xde420028  ld          $v0, 0x28($s2)
    ctx->pc = 0x8d50b4u;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 18), 40)));
label_8d50b8:
    // 0x8d50b8: 0x8e43003c  lw          $v1, 0x3C($s2)
    ctx->pc = 0x8d50b8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 60)));
label_8d50bc:
    // 0x8d50bc: 0xffa20090  sd          $v0, 0x90($sp)
    ctx->pc = 0x8d50bcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 2));
label_8d50c0:
    // 0x8d50c0: 0xafa40088  sw          $a0, 0x88($sp)
    ctx->pc = 0x8d50c0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 136), GPR_U32(ctx, 4));
label_8d50c4:
    // 0x8d50c4: 0xde420030  ld          $v0, 0x30($s2)
    ctx->pc = 0x8d50c4u;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 18), 48)));
label_8d50c8:
    // 0x8d50c8: 0xafa3008c  sw          $v1, 0x8C($sp)
    ctx->pc = 0x8d50c8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 140), GPR_U32(ctx, 3));
label_8d50cc:
    // 0x8d50cc: 0xffa20098  sd          $v0, 0x98($sp)
    ctx->pc = 0x8d50ccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 152), GPR_U64(ctx, 2));
label_8d50d0:
    // 0x8d50d0: 0x8fa200ac  lw          $v0, 0xAC($sp)
    ctx->pc = 0x8d50d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 172)));
label_8d50d4:
    // 0x8d50d4: 0x380802d  daddu       $s0, $gp, $zero
    ctx->pc = 0x8d50d4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 28) + (uint64_t)GPR_U64(ctx, 0));
label_8d50d8:
    // 0x8d50d8: 0x40e02d  daddu       $gp, $v0, $zero
    ctx->pc = 0x8d50d8u;
    SET_GPR_U64(ctx, 28, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_8d50dc:
    // 0x8d50dc: 0x8fa600a0  lw          $a2, 0xA0($sp)
    ctx->pc = 0x8d50dcu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 160)));
label_8d50e0:
    // 0x8d50e0: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x8d50e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
label_8d50e4:
    // 0x8d50e4: 0x3c0f809  jalr        $fp
label_8d50e8:
    if (ctx->pc == 0x8D50E8u) {
        ctx->pc = 0x8D50E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D50E4u;
        // 0x8d50e8: 0x27a50080  addiu       $a1, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = 0x8D50ECu;
        goto label_8d50ec;
    }
    ctx->pc = 0x8D50E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 30);
        SET_GPR_U32(ctx, 31, 0x8D50ECu);
        ctx->pc = 0x8D50E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D50E4u;
        // 0x8d50e8: 0x27a50080  addiu       $a1, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x8D50E4u, 0x8D50ECu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x8D50ECu;
label_8d50ec:
    // 0x8d50ec: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x8d50ecu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_8d50f0:
    // 0x8d50f0: 0x380102d  daddu       $v0, $gp, $zero
    ctx->pc = 0x8d50f0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 28) + (uint64_t)GPR_U64(ctx, 0));
label_8d50f4:
    // 0x8d50f4: 0x200e02d  daddu       $gp, $s0, $zero
    ctx->pc = 0x8d50f4u;
    SET_GPR_U64(ctx, 28, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_8d50f8:
    // 0x8d50f8: 0x12a00005  beqz        $s5, . + 4 + (0x5 << 2)
label_8d50fc:
    if (ctx->pc == 0x8D50FCu) {
        ctx->pc = 0x8D50FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D50F8u;
        // 0x8d50fc: 0x8e240008  lw          $a0, 0x8($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x8D5100u;
        goto label_8d5100;
    }
    ctx->pc = 0x8D50F8u;
    {
        const bool branch_taken_0x8d50f8 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        ctx->pc = 0x8D50FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D50F8u;
        // 0x8d50fc: 0x8e240008  lw          $a0, 0x8($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8d50f8) {
            ctx->pc = 0x8D5110u;
            goto label_8d5110;
        }
    }
    ctx->pc = 0x8D5100u;
label_8d5100:
    // 0x8d5100: 0xde220008  ld          $v0, 0x8($s1)
    ctx->pc = 0x8d5100u;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 17), 8)));
label_8d5104:
    // 0x8d5104: 0x21778  dsll        $v0, $v0, 29
    ctx->pc = 0x8d5104u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << 29);
label_8d5108:
    // 0x8d5108: 0x2103f  dsra32      $v0, $v0, 0
    ctx->pc = 0x8d5108u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 0));
label_8d510c:
    // 0x8d510c: 0xafa200a8  sw          $v0, 0xA8($sp)
    ctx->pc = 0x8d510cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 168), GPR_U32(ctx, 2));
label_8d5110:
    // 0x8d5110: 0xde250000  ld          $a1, 0x0($s1)
    ctx->pc = 0x8d5110u;
    SET_GPR_U64(ctx, 5, READ64(ADD32(GPR_U32(ctx, 17), 0)));
label_8d5114:
    // 0x8d5114: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x8d5114u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_8d5118:
    // 0x8d5118: 0x5123e  dsrl32      $v0, $a1, 8
    ctx->pc = 0x8d5118u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) >> (32 + 8));
label_8d511c:
    // 0x8d511c: 0x14430009  bne         $v0, $v1, . + 4 + (0x9 << 2)
label_8d5120:
    if (ctx->pc == 0x8D5120u) {
        ctx->pc = 0x8D5120u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D511Cu;
        // 0x8d5120: 0x240201ba  addiu       $v0, $zero, 0x1BA (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 442));
        ctx->in_delay_slot = false;
        ctx->pc = 0x8D5124u;
        goto label_8d5124;
    }
    ctx->pc = 0x8D511Cu;
    {
        const bool branch_taken_0x8d511c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x8D5120u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D511Cu;
        // 0x8d5120: 0x240201ba  addiu       $v0, $zero, 0x1BA (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 442));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8d511c) {
            ctx->pc = 0x8D5144u;
            goto label_8d5144;
        }
    }
    ctx->pc = 0x8D5124u;
label_8d5124:
    // 0x8d5124: 0x5183f  dsra32      $v1, $a1, 0
    ctx->pc = 0x8d5124u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 5) >> (32 + 0));
label_8d5128:
    // 0x8d5128: 0x10620006  beq         $v1, $v0, . + 4 + (0x6 << 2)
label_8d512c:
    if (ctx->pc == 0x8D512Cu) {
        ctx->pc = 0x8D512Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D5128u;
        // 0x8d512c: 0x240201b9  addiu       $v0, $zero, 0x1B9 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 441));
        ctx->in_delay_slot = false;
        ctx->pc = 0x8D5130u;
        goto label_8d5130;
    }
    ctx->pc = 0x8D5128u;
    {
        const bool branch_taken_0x8d5128 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x8D512Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D5128u;
        // 0x8d512c: 0x240201b9  addiu       $v0, $zero, 0x1B9 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 441));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8d5128) {
            ctx->pc = 0x8D5144u;
            goto label_8d5144;
        }
    }
    ctx->pc = 0x8D5130u;
label_8d5130:
    // 0x8d5130: 0x1462ff81  bne         $v1, $v0, . + 4 + (-0x7F << 2)
label_8d5134:
    if (ctx->pc == 0x8D5134u) {
        ctx->pc = 0x8D5134u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D5130u;
        // 0x8d5134: 0x96102a  slt         $v0, $a0, $s6 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 22)) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x8D5138u;
        goto label_8d5138;
    }
    ctx->pc = 0x8D5130u;
    {
        const bool branch_taken_0x8d5130 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x8D5134u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D5130u;
        // 0x8d5134: 0x96102a  slt         $v0, $a0, $s6 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 22)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x8d5130) {
            ctx->pc = 0x8D4F38u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_8d4f38;
        }
    }
    ctx->pc = 0x8D5138u;
label_8d5138:
    // 0x8d5138: 0x10000003  b           . + 4 + (0x3 << 2)
label_8d513c:
    if (ctx->pc == 0x8D513Cu) {
        ctx->pc = 0x8D513Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D5138u;
        // 0x8d513c: 0x2c4102a  slt         $v0, $s6, $a0 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 22) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x8D5140u;
        goto label_8d5140;
    }
    ctx->pc = 0x8D5138u;
    {
        const bool branch_taken_0x8d5138 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x8D513Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D5138u;
        // 0x8d513c: 0x2c4102a  slt         $v0, $s6, $a0 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 22) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x8d5138) {
            ctx->pc = 0x8D5148u;
            goto label_8d5148;
        }
    }
    ctx->pc = 0x8D5140u;
label_8d5140:
    // 0x8d5140: 0x8e240008  lw          $a0, 0x8($s1)
    ctx->pc = 0x8d5140u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
label_8d5144:
    // 0x8d5144: 0x2c4102a  slt         $v0, $s6, $a0
    ctx->pc = 0x8d5144u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 22) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
label_8d5148:
    // 0x8d5148: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
label_8d514c:
    if (ctx->pc == 0x8D514Cu) {
        ctx->pc = 0x8D514Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D5148u;
        // 0x8d514c: 0x240201ba  addiu       $v0, $zero, 0x1BA (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 442));
        ctx->in_delay_slot = false;
        ctx->pc = 0x8D5150u;
        goto label_8d5150;
    }
    ctx->pc = 0x8D5148u;
    {
        const bool branch_taken_0x8d5148 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x8D514Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D5148u;
        // 0x8d514c: 0x240201ba  addiu       $v0, $zero, 0x1BA (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 442));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8d5148) {
            ctx->pc = 0x8D515Cu;
            goto label_8d515c;
        }
    }
    ctx->pc = 0x8D5150u;
label_8d5150:
    // 0x8d5150: 0x5183f  dsra32      $v1, $a1, 0
    ctx->pc = 0x8d5150u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 5) >> (32 + 0));
label_8d5154:
    // 0x8d5154: 0x1062ff6a  beq         $v1, $v0, . + 4 + (-0x96 << 2)
label_8d5158:
    if (ctx->pc == 0x8D5158u) {
        ctx->pc = 0x8D5158u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D5154u;
        // 0x8d5158: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x8D515Cu;
        goto label_8d515c;
    }
    ctx->pc = 0x8D5154u;
    {
        const bool branch_taken_0x8d5154 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x8D5158u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D5154u;
        // 0x8d5158: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8d5154) {
            ctx->pc = 0x8D4F00u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_8d4f00;
        }
    }
    ctx->pc = 0x8D515Cu;
label_8d515c:
    // 0x8d515c: 0x8fa200a8  lw          $v0, 0xA8($sp)
    ctx->pc = 0x8d515cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 168)));
label_8d5160:
    // 0x8d5160: 0xdfbf0140  ld          $ra, 0x140($sp)
    ctx->pc = 0x8d5160u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 320)));
label_8d5164:
    // 0x8d5164: 0xdfbe0130  ld          $fp, 0x130($sp)
    ctx->pc = 0x8d5164u;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 304)));
label_8d5168:
    // 0x8d5168: 0xdfb70120  ld          $s7, 0x120($sp)
    ctx->pc = 0x8d5168u;
    SET_GPR_U64(ctx, 23, READ64(ADD32(GPR_U32(ctx, 29), 288)));
label_8d516c:
    // 0x8d516c: 0xdfb60110  ld          $s6, 0x110($sp)
    ctx->pc = 0x8d516cu;
    SET_GPR_U64(ctx, 22, READ64(ADD32(GPR_U32(ctx, 29), 272)));
label_8d5170:
    // 0x8d5170: 0xdfb50100  ld          $s5, 0x100($sp)
    ctx->pc = 0x8d5170u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 256)));
label_8d5174:
    // 0x8d5174: 0xdfb400f0  ld          $s4, 0xF0($sp)
    ctx->pc = 0x8d5174u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 240)));
label_8d5178:
    // 0x8d5178: 0xdfb300e0  ld          $s3, 0xE0($sp)
    ctx->pc = 0x8d5178u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 224)));
label_8d517c:
    // 0x8d517c: 0xdfb200d0  ld          $s2, 0xD0($sp)
    ctx->pc = 0x8d517cu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 208)));
label_8d5180:
    // 0x8d5180: 0xdfb100c0  ld          $s1, 0xC0($sp)
    ctx->pc = 0x8d5180u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 192)));
label_8d5184:
    // 0x8d5184: 0xdfb000b0  ld          $s0, 0xB0($sp)
    ctx->pc = 0x8d5184u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 176)));
label_8d5188:
    // 0x8d5188: 0x3e00008  jr          $ra
label_8d518c:
    if (ctx->pc == 0x8D518Cu) {
        ctx->pc = 0x8D518Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D5188u;
        // 0x8d518c: 0x27bd0150  addiu       $sp, $sp, 0x150 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 336));
        ctx->in_delay_slot = false;
        ctx->pc = 0x8D5190u;
        goto label_8d5190;
    }
    ctx->pc = 0x8D5188u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x8D518Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D5188u;
        // 0x8d518c: 0x27bd0150  addiu       $sp, $sp, 0x150 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 336));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x8D5188u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x8D5190u;
label_8d5190:
    // 0x8d5190: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x8d5190u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_8d5194:
    // 0x8d5194: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x8d5194u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_8d5198:
    // 0x8d5198: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x8d5198u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_8d519c:
    // 0x8d519c: 0xc23536c  jal         func_8D4DB0
label_8d51a0:
    if (ctx->pc == 0x8D51A0u) {
        ctx->pc = 0x8D51A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D519Cu;
        // 0x8d51a0: 0x2408ffff  addiu       $t0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x8D51A4u;
        goto label_8d51a4;
    }
    ctx->pc = 0x8D519Cu;
    SET_GPR_U32(ctx, 31, 0x8D51A4u);
    ctx->pc = 0x8D51A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8D519Cu;
    // 0x8d51a0: 0x2408ffff  addiu       $t0, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8D4DB0u;
    goto label_8d4db0;
    ctx->pc = 0x8D51A4u;
label_8d51a4:
    // 0x8d51a4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x8d51a4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_8d51a8:
    // 0x8d51a8: 0x3e00008  jr          $ra
label_8d51ac:
    if (ctx->pc == 0x8D51ACu) {
        ctx->pc = 0x8D51ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D51A8u;
        // 0x8d51ac: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x8D51B0u;
        goto label_8d51b0;
    }
    ctx->pc = 0x8D51A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x8D51ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D51A8u;
        // 0x8d51ac: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x8D51A8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x8D51B0u;
label_8d51b0:
    // 0x8d51b0: 0x8c8b0040  lw          $t3, 0x40($a0)
    ctx->pc = 0x8d51b0u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 64)));
label_8d51b4:
    // 0x8d51b4: 0xc0702d  daddu       $t6, $a2, $zero
    ctx->pc = 0x8d51b4u;
    SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_8d51b8:
    // 0x8d51b8: 0x602d  daddu       $t4, $zero, $zero
    ctx->pc = 0x8d51b8u;
    SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_8d51bc:
    // 0x8d51bc: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x8d51bcu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_8d51c0:
    // 0x8d51c0: 0x2ca2000a  sltiu       $v0, $a1, 0xA
    ctx->pc = 0x8d51c0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
label_8d51c4:
    // 0x8d51c4: 0x10400020  beqz        $v0, . + 4 + (0x20 << 2)
label_8d51c8:
    if (ctx->pc == 0x8D51C8u) {
        ctx->pc = 0x8D51C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D51C4u;
        // 0x8d51c8: 0x8d6a0060  lw          $t2, 0x60($t3) (Delay Slot)
        SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 11), 96)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x8D51CCu;
        goto label_8d51cc;
    }
    ctx->pc = 0x8D51C4u;
    {
        const bool branch_taken_0x8d51c4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x8D51C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D51C4u;
        // 0x8d51c8: 0x8d6a0060  lw          $t2, 0x60($t3) (Delay Slot)
        SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 11), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8d51c4) {
            ctx->pc = 0x8D5248u;
            goto label_8d5248;
        }
    }
    ctx->pc = 0x8D51CCu;
label_8d51cc:
    // 0x8d51cc: 0x3c0d008d  lui         $t5, 0x8D
    ctx->pc = 0x8d51ccu;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)141 << 16));
label_8d51d0:
    // 0x8d51d0: 0x54900  sll         $t1, $a1, 4
    ctx->pc = 0x8d51d0u;
    SET_GPR_S32(ctx, 9, (int32_t)SLL32(GPR_U32(ctx, 5), 4));
label_8d51d4:
    // 0x8d51d4: 0x25a26000  addiu       $v0, $t5, 0x6000
    ctx->pc = 0x8d51d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 13), 24576));
label_8d51d8:
    // 0x8d51d8: 0x3404ffff  ori         $a0, $zero, 0xFFFF
    ctx->pc = 0x8d51d8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
label_8d51dc:
    // 0x8d51dc: 0x42638  dsll        $a0, $a0, 24
    ctx->pc = 0x8d51dcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << 24);
label_8d51e0:
    // 0x8d51e0: 0x491021  addu        $v0, $v0, $t1
    ctx->pc = 0x8d51e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 9)));
label_8d51e4:
    // 0x8d51e4: 0xdc430008  ld          $v1, 0x8($v0)
    ctx->pc = 0x8d51e4u;
    SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 2), 8)));
label_8d51e8:
    // 0x8d51e8: 0x1064000f  beq         $v1, $a0, . + 4 + (0xF << 2)
label_8d51ec:
    if (ctx->pc == 0x8D51ECu) {
        ctx->pc = 0x8D51ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D51E8u;
        // 0x8d51ec: 0x83102b  sltu        $v0, $a0, $v1 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x8D51F0u;
        goto label_8d51f0;
    }
    ctx->pc = 0x8D51E8u;
    {
        const bool branch_taken_0x8d51e8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        ctx->pc = 0x8D51ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D51E8u;
        // 0x8d51ec: 0x83102b  sltu        $v0, $a0, $v1 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x8d51e8) {
            ctx->pc = 0x8D5228u;
            goto label_8d5228;
        }
    }
    ctx->pc = 0x8D51F0u;
label_8d51f0:
    // 0x8d51f0: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
label_8d51f4:
    if (ctx->pc == 0x8D51F4u) {
        ctx->pc = 0x8D51F8u;
        goto label_8d51f8;
    }
    ctx->pc = 0x8D51F0u;
    {
        const bool branch_taken_0x8d51f0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x8d51f0) {
            ctx->pc = 0x8D5210u;
            goto label_8d5210;
        }
    }
    ctx->pc = 0x8D51F8u;
label_8d51f8:
    // 0x8d51f8: 0x3402ff00  ori         $v0, $zero, 0xFF00
    ctx->pc = 0x8d51f8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65280);
label_8d51fc:
    // 0x8d51fc: 0x21638  dsll        $v0, $v0, 24
    ctx->pc = 0x8d51fcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << 24);
label_8d5200:
    // 0x8d5200: 0x1062000b  beq         $v1, $v0, . + 4 + (0xB << 2)
label_8d5204:
    if (ctx->pc == 0x8D5204u) {
        ctx->pc = 0x8D5204u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D5200u;
        // 0x8d5204: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x8D5208u;
        goto label_8d5208;
    }
    ctx->pc = 0x8D5200u;
    {
        const bool branch_taken_0x8d5200 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x8D5204u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D5200u;
        // 0x8d5204: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8d5200) {
            ctx->pc = 0x8D5230u;
            goto label_8d5230;
        }
    }
    ctx->pc = 0x8D5208u;
label_8d5208:
    // 0x8d5208: 0x10000011  b           . + 4 + (0x11 << 2)
label_8d520c:
    if (ctx->pc == 0x8D520Cu) {
        ctx->pc = 0x8D520Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D5208u;
        // 0x8d520c: 0x8d690064  lw          $t1, 0x64($t3) (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 11), 100)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x8D5210u;
        goto label_8d5210;
    }
    ctx->pc = 0x8D5208u;
    {
        const bool branch_taken_0x8d5208 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x8D520Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D5208u;
        // 0x8d520c: 0x8d690064  lw          $t1, 0x64($t3) (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 11), 100)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8d5208) {
            ctx->pc = 0x8D5250u;
            goto label_8d5250;
        }
    }
    ctx->pc = 0x8D5210u;
label_8d5210:
    // 0x8d5210: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x8d5210u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_8d5214:
    // 0x8d5214: 0x2163a  dsrl        $v0, $v0, 24
    ctx->pc = 0x8d5214u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> 24);
label_8d5218:
    // 0x8d5218: 0x1462000c  bne         $v1, $v0, . + 4 + (0xC << 2)
label_8d521c:
    if (ctx->pc == 0x8D521Cu) {
        ctx->pc = 0x8D521Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D5218u;
        // 0x8d521c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x8D5220u;
        goto label_8d5220;
    }
    ctx->pc = 0x8D5218u;
    {
        const bool branch_taken_0x8d5218 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x8D521Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D5218u;
        // 0x8d521c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8d5218) {
            ctx->pc = 0x8D524Cu;
            goto label_8d524c;
        }
    }
    ctx->pc = 0x8D5220u;
label_8d5220:
    // 0x8d5220: 0x10000004  b           . + 4 + (0x4 << 2)
label_8d5224:
    if (ctx->pc == 0x8D5224u) {
        ctx->pc = 0x8D5224u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D5220u;
        // 0x8d5224: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x8D5228u;
        goto label_8d5228;
    }
    ctx->pc = 0x8D5220u;
    {
        const bool branch_taken_0x8d5220 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x8D5224u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D5220u;
        // 0x8d5224: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8d5220) {
            ctx->pc = 0x8D5234u;
            goto label_8d5234;
        }
    }
    ctx->pc = 0x8D5228u;
label_8d5228:
    // 0x8d5228: 0x10000002  b           . + 4 + (0x2 << 2)
label_8d522c:
    if (ctx->pc == 0x8D522Cu) {
        ctx->pc = 0x8D522Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D5228u;
        // 0x8d522c: 0x24060018  addiu       $a2, $zero, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
        ctx->in_delay_slot = false;
        ctx->pc = 0x8D5230u;
        goto label_8d5230;
    }
    ctx->pc = 0x8D5228u;
    {
        const bool branch_taken_0x8d5228 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x8D522Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D5228u;
        // 0x8d522c: 0x24060018  addiu       $a2, $zero, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8d5228) {
            ctx->pc = 0x8D5234u;
            goto label_8d5234;
        }
    }
    ctx->pc = 0x8D5230u;
label_8d5230:
    // 0x8d5230: 0x24060020  addiu       $a2, $zero, 0x20
    ctx->pc = 0x8d5230u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
label_8d5234:
    // 0x8d5234: 0x25a26000  addiu       $v0, $t5, 0x6000
    ctx->pc = 0x8d5234u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 13), 24576));
label_8d5238:
    // 0x8d5238: 0xce2014  dsllv       $a0, $t6, $a2
    ctx->pc = 0x8d5238u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 14) << (GPR_U32(ctx, 6) & 0x3F));
label_8d523c:
    // 0x8d523c: 0x1221021  addu        $v0, $t1, $v0
    ctx->pc = 0x8d523cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 2)));
label_8d5240:
    // 0x8d5240: 0xdc430000  ld          $v1, 0x0($v0)
    ctx->pc = 0x8d5240u;
    SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 2), 0)));
label_8d5244:
    // 0x8d5244: 0x641825  or          $v1, $v1, $a0
    ctx->pc = 0x8d5244u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 4));
label_8d5248:
    // 0x8d5248: 0x60302d  daddu       $a2, $v1, $zero
    ctx->pc = 0x8d5248u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_8d524c:
    // 0x8d524c: 0x8d690064  lw          $t1, 0x64($t3)
    ctx->pc = 0x8d524cu;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 11), 100)));
label_8d5250:
    // 0x8d5250: 0x1920000f  blez        $t1, . + 4 + (0xF << 2)
label_8d5254:
    if (ctx->pc == 0x8D5254u) {
        ctx->pc = 0x8D5254u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D5250u;
        // 0x8d5254: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x8D5258u;
        goto label_8d5258;
    }
    ctx->pc = 0x8D5250u;
    {
        const bool branch_taken_0x8d5250 = (GPR_S64(ctx, 9) <= 0);
        ctx->pc = 0x8D5254u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D5250u;
        // 0x8d5254: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8d5250) {
            ctx->pc = 0x8D5290u;
            goto label_8d5290;
        }
    }
    ctx->pc = 0x8D5258u;
label_8d5258:
    // 0x8d5258: 0xdd420000  ld          $v0, 0x0($t2)
    ctx->pc = 0x8d5258u;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 10), 0)));
label_8d525c:
    // 0x8d525c: 0x54c20004  bnel        $a2, $v0, . + 4 + (0x4 << 2)
label_8d5260:
    if (ctx->pc == 0x8D5260u) {
        ctx->pc = 0x8D5260u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D525Cu;
        // 0x8d5260: 0x24840001  addiu       $a0, $a0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x8D5264u;
        goto label_8d5264;
    }
    ctx->pc = 0x8D525Cu;
    {
        const bool branch_taken_0x8d525c = (GPR_U64(ctx, 6) != GPR_U64(ctx, 2));
        if (branch_taken_0x8d525c) {
            ctx->pc = 0x8D5260u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x8D525Cu;
            // 0x8d5260: 0x24840001  addiu       $a0, $a0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x8D5270u;
            goto label_8d5270;
        }
    }
    ctx->pc = 0x8D5264u;
label_8d5264:
    // 0x8d5264: 0x1000000a  b           . + 4 + (0xA << 2)
label_8d5268:
    if (ctx->pc == 0x8D5268u) {
        ctx->pc = 0x8D5268u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D5264u;
        // 0x8d5268: 0x8d4c0010  lw          $t4, 0x10($t2) (Delay Slot)
        SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x8D526Cu;
        goto label_8d526c;
    }
    ctx->pc = 0x8D5264u;
    {
        const bool branch_taken_0x8d5264 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x8D5268u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D5264u;
        // 0x8d5268: 0x8d4c0010  lw          $t4, 0x10($t2) (Delay Slot)
        SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8d5264) {
            ctx->pc = 0x8D5290u;
            goto label_8d5290;
        }
    }
    ctx->pc = 0x8D526Cu;
label_8d526c:
    // 0x8d526c: 0x0  nop
    ctx->pc = 0x8d526cu;
    // NOP
label_8d5270:
    // 0x8d5270: 0x89102a  slt         $v0, $a0, $t1
    ctx->pc = 0x8d5270u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 9)) ? 1 : 0);
label_8d5274:
    // 0x8d5274: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
label_8d5278:
    if (ctx->pc == 0x8D5278u) {
        ctx->pc = 0x8D5278u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D5274u;
        // 0x8d5278: 0x41140  sll         $v0, $a0, 5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 5));
        ctx->in_delay_slot = false;
        ctx->pc = 0x8D527Cu;
        goto label_8d527c;
    }
    ctx->pc = 0x8D5274u;
    {
        const bool branch_taken_0x8d5274 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x8D5278u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D5274u;
        // 0x8d5278: 0x41140  sll         $v0, $a0, 5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8d5274) {
            ctx->pc = 0x8D5290u;
            goto label_8d5290;
        }
    }
    ctx->pc = 0x8D527Cu;
label_8d527c:
    // 0x8d527c: 0x4a1021  addu        $v0, $v0, $t2
    ctx->pc = 0x8d527cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 10)));
label_8d5280:
    // 0x8d5280: 0xdc430000  ld          $v1, 0x0($v0)
    ctx->pc = 0x8d5280u;
    SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 2), 0)));
label_8d5284:
    // 0x8d5284: 0x54c3fffa  bnel        $a2, $v1, . + 4 + (-0x6 << 2)
label_8d5288:
    if (ctx->pc == 0x8D5288u) {
        ctx->pc = 0x8D5288u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D5284u;
        // 0x8d5288: 0x24840001  addiu       $a0, $a0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x8D528Cu;
        goto label_8d528c;
    }
    ctx->pc = 0x8D5284u;
    {
        const bool branch_taken_0x8d5284 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 3));
        if (branch_taken_0x8d5284) {
            ctx->pc = 0x8D5288u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x8D5284u;
            // 0x8d5288: 0x24840001  addiu       $a0, $a0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x8D5270u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_8d5270;
        }
    }
    ctx->pc = 0x8D528Cu;
label_8d528c:
    // 0x8d528c: 0x8c4c0010  lw          $t4, 0x10($v0)
    ctx->pc = 0x8d528cu;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 16)));
label_8d5290:
    // 0x8d5290: 0x28820040  slti        $v0, $a0, 0x40
    ctx->pc = 0x8d5290u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)64) ? 1 : 0);
label_8d5294:
    // 0x8d5294: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
label_8d5298:
    if (ctx->pc == 0x8D5298u) {
        ctx->pc = 0x8D5298u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D5294u;
        // 0x8d5298: 0x41940  sll         $v1, $a0, 5 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 5));
        ctx->in_delay_slot = false;
        ctx->pc = 0x8D529Cu;
        goto label_8d529c;
    }
    ctx->pc = 0x8D5294u;
    {
        const bool branch_taken_0x8d5294 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x8D5298u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D5294u;
        // 0x8d5298: 0x41940  sll         $v1, $a0, 5 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8d5294) {
            ctx->pc = 0x8D52D8u;
            goto label_8d52d8;
        }
    }
    ctx->pc = 0x8D529Cu;
label_8d529c:
    // 0x8d529c: 0x51100  sll         $v0, $a1, 4
    ctx->pc = 0x8d529cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 4));
label_8d52a0:
    // 0x8d52a0: 0x6a1821  addu        $v1, $v1, $t2
    ctx->pc = 0x8d52a0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 10)));
label_8d52a4:
    // 0x8d52a4: 0x3c04008d  lui         $a0, 0x8D
    ctx->pc = 0x8d52a4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)141 << 16));
label_8d52a8:
    // 0x8d52a8: 0x24846000  addiu       $a0, $a0, 0x6000
    ctx->pc = 0x8d52a8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 24576));
label_8d52ac:
    // 0x8d52ac: 0xfc660000  sd          $a2, 0x0($v1)
    ctx->pc = 0x8d52acu;
    WRITE64(ADD32(GPR_U32(ctx, 3), 0), GPR_U64(ctx, 6));
label_8d52b0:
    // 0x8d52b0: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x8d52b0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
label_8d52b4:
    // 0x8d52b4: 0xac670010  sw          $a3, 0x10($v1)
    ctx->pc = 0x8d52b4u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 16), GPR_U32(ctx, 7));
label_8d52b8:
    // 0x8d52b8: 0xdc820008  ld          $v0, 0x8($a0)
    ctx->pc = 0x8d52b8u;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 4), 8)));
label_8d52bc:
    // 0x8d52bc: 0xac680014  sw          $t0, 0x14($v1)
    ctx->pc = 0x8d52bcu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 20), GPR_U32(ctx, 8));
label_8d52c0:
    // 0x8d52c0: 0xfc620008  sd          $v0, 0x8($v1)
    ctx->pc = 0x8d52c0u;
    WRITE64(ADD32(GPR_U32(ctx, 3), 8), GPR_U64(ctx, 2));
label_8d52c4:
    // 0x8d52c4: 0x380202d  daddu       $a0, $gp, $zero
    ctx->pc = 0x8d52c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 28) + (uint64_t)GPR_U64(ctx, 0));
label_8d52c8:
    // 0x8d52c8: 0x8d620064  lw          $v0, 0x64($t3)
    ctx->pc = 0x8d52c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 11), 100)));
label_8d52cc:
    // 0x8d52cc: 0xac640018  sw          $a0, 0x18($v1)
    ctx->pc = 0x8d52ccu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 24), GPR_U32(ctx, 4));
label_8d52d0:
    // 0x8d52d0: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x8d52d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_8d52d4:
    // 0x8d52d4: 0xad620064  sw          $v0, 0x64($t3)
    ctx->pc = 0x8d52d4u;
    WRITE32(ADD32(GPR_U32(ctx, 11), 100), GPR_U32(ctx, 2));
label_8d52d8:
    // 0x8d52d8: 0x3e00008  jr          $ra
label_8d52dc:
    if (ctx->pc == 0x8D52DCu) {
        ctx->pc = 0x8D52DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D52D8u;
        // 0x8d52dc: 0x180102d  daddu       $v0, $t4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 12) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x8D52E0u;
        goto label_8d52e0;
    }
    ctx->pc = 0x8D52D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x8D52DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D52D8u;
        // 0x8d52dc: 0x180102d  daddu       $v0, $t4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 12) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x8D52D8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x8D52E0u;
label_8d52e0:
    // 0x8d52e0: 0xa0382d  daddu       $a3, $a1, $zero
    ctx->pc = 0x8d52e0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_8d52e4:
    // 0x8d52e4: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x8d52e4u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_8d52e8:
    // 0x8d52e8: 0x2c82000a  sltiu       $v0, $a0, 0xA
    ctx->pc = 0x8d52e8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
label_8d52ec:
    // 0x8d52ec: 0x10400023  beqz        $v0, . + 4 + (0x23 << 2)
label_8d52f0:
    if (ctx->pc == 0x8D52F0u) {
        ctx->pc = 0x8D52F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D52ECu;
        // 0x8d52f0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x8D52F4u;
        goto label_8d52f4;
    }
    ctx->pc = 0x8D52ECu;
    {
        const bool branch_taken_0x8d52ec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x8D52F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D52ECu;
        // 0x8d52f0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8d52ec) {
            ctx->pc = 0x8D537Cu;
            goto label_8d537c;
        }
    }
    ctx->pc = 0x8D52F4u;
label_8d52f4:
    // 0x8d52f4: 0x3c08008d  lui         $t0, 0x8D
    ctx->pc = 0x8d52f4u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)141 << 16));
label_8d52f8:
    // 0x8d52f8: 0x43100  sll         $a2, $a0, 4
    ctx->pc = 0x8d52f8u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 4), 4));
label_8d52fc:
    // 0x8d52fc: 0x25026000  addiu       $v0, $t0, 0x6000
    ctx->pc = 0x8d52fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 8), 24576));
label_8d5300:
    // 0x8d5300: 0x3404ffff  ori         $a0, $zero, 0xFFFF
    ctx->pc = 0x8d5300u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
label_8d5304:
    // 0x8d5304: 0x42638  dsll        $a0, $a0, 24
    ctx->pc = 0x8d5304u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << 24);
label_8d5308:
    // 0x8d5308: 0x461021  addu        $v0, $v0, $a2
    ctx->pc = 0x8d5308u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
label_8d530c:
    // 0x8d530c: 0xdc430008  ld          $v1, 0x8($v0)
    ctx->pc = 0x8d530cu;
    SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 2), 8)));
label_8d5310:
    // 0x8d5310: 0x1064000f  beq         $v1, $a0, . + 4 + (0xF << 2)
label_8d5314:
    if (ctx->pc == 0x8D5314u) {
        ctx->pc = 0x8D5314u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D5310u;
        // 0x8d5314: 0x83102b  sltu        $v0, $a0, $v1 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x8D5318u;
        goto label_8d5318;
    }
    ctx->pc = 0x8D5310u;
    {
        const bool branch_taken_0x8d5310 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        ctx->pc = 0x8D5314u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D5310u;
        // 0x8d5314: 0x83102b  sltu        $v0, $a0, $v1 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x8d5310) {
            ctx->pc = 0x8D5350u;
            goto label_8d5350;
        }
    }
    ctx->pc = 0x8D5318u;
label_8d5318:
    // 0x8d5318: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
label_8d531c:
    if (ctx->pc == 0x8D531Cu) {
        ctx->pc = 0x8D5320u;
        goto label_8d5320;
    }
    ctx->pc = 0x8D5318u;
    {
        const bool branch_taken_0x8d5318 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x8d5318) {
            ctx->pc = 0x8D5338u;
            goto label_8d5338;
        }
    }
    ctx->pc = 0x8D5320u;
label_8d5320:
    // 0x8d5320: 0x3402ff00  ori         $v0, $zero, 0xFF00
    ctx->pc = 0x8d5320u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65280);
label_8d5324:
    // 0x8d5324: 0x21638  dsll        $v0, $v0, 24
    ctx->pc = 0x8d5324u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << 24);
label_8d5328:
    // 0x8d5328: 0x1062000b  beq         $v1, $v0, . + 4 + (0xB << 2)
label_8d532c:
    if (ctx->pc == 0x8D532Cu) {
        ctx->pc = 0x8D532Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D5328u;
        // 0x8d532c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x8D5330u;
        goto label_8d5330;
    }
    ctx->pc = 0x8D5328u;
    {
        const bool branch_taken_0x8d5328 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x8D532Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D5328u;
        // 0x8d532c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8d5328) {
            ctx->pc = 0x8D5358u;
            goto label_8d5358;
        }
    }
    ctx->pc = 0x8D5330u;
label_8d5330:
    // 0x8d5330: 0x10000013  b           . + 4 + (0x13 << 2)
label_8d5334:
    if (ctx->pc == 0x8D5334u) {
        ctx->pc = 0x8D5338u;
        goto label_8d5338;
    }
    ctx->pc = 0x8D5330u;
    {
        const bool branch_taken_0x8d5330 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x8d5330) {
            ctx->pc = 0x8D5380u;
            goto label_8d5380;
        }
    }
    ctx->pc = 0x8D5338u;
label_8d5338:
    // 0x8d5338: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x8d5338u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_8d533c:
    // 0x8d533c: 0x2163a  dsrl        $v0, $v0, 24
    ctx->pc = 0x8d533cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> 24);
label_8d5340:
    // 0x8d5340: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
label_8d5344:
    if (ctx->pc == 0x8D5344u) {
        ctx->pc = 0x8D5344u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D5340u;
        // 0x8d5344: 0x25026000  addiu       $v0, $t0, 0x6000 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 8), 24576));
        ctx->in_delay_slot = false;
        ctx->pc = 0x8D5348u;
        goto label_8d5348;
    }
    ctx->pc = 0x8D5340u;
    {
        const bool branch_taken_0x8d5340 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x8D5344u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D5340u;
        // 0x8d5344: 0x25026000  addiu       $v0, $t0, 0x6000 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 8), 24576));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8d5340) {
            ctx->pc = 0x8D5360u;
            goto label_8d5360;
        }
    }
    ctx->pc = 0x8D5348u;
label_8d5348:
    // 0x8d5348: 0x10000009  b           . + 4 + (0x9 << 2)
label_8d534c:
    if (ctx->pc == 0x8D534Cu) {
        ctx->pc = 0x8D534Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D5348u;
        // 0x8d534c: 0xa72014  dsllv       $a0, $a3, $a1 (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 7) << (GPR_U32(ctx, 5) & 0x3F));
        ctx->in_delay_slot = false;
        ctx->pc = 0x8D5350u;
        goto label_8d5350;
    }
    ctx->pc = 0x8D5348u;
    {
        const bool branch_taken_0x8d5348 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x8D534Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D5348u;
        // 0x8d534c: 0xa72014  dsllv       $a0, $a3, $a1 (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 7) << (GPR_U32(ctx, 5) & 0x3F));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8d5348) {
            ctx->pc = 0x8D5370u;
            goto label_8d5370;
        }
    }
    ctx->pc = 0x8D5350u;
label_8d5350:
    // 0x8d5350: 0x10000005  b           . + 4 + (0x5 << 2)
label_8d5354:
    if (ctx->pc == 0x8D5354u) {
        ctx->pc = 0x8D5354u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D5350u;
        // 0x8d5354: 0x24050018  addiu       $a1, $zero, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
        ctx->in_delay_slot = false;
        ctx->pc = 0x8D5358u;
        goto label_8d5358;
    }
    ctx->pc = 0x8D5350u;
    {
        const bool branch_taken_0x8d5350 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x8D5354u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D5350u;
        // 0x8d5354: 0x24050018  addiu       $a1, $zero, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8d5350) {
            ctx->pc = 0x8D5368u;
            goto label_8d5368;
        }
    }
    ctx->pc = 0x8D5358u;
label_8d5358:
    // 0x8d5358: 0x10000003  b           . + 4 + (0x3 << 2)
label_8d535c:
    if (ctx->pc == 0x8D535Cu) {
        ctx->pc = 0x8D535Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D5358u;
        // 0x8d535c: 0x24050020  addiu       $a1, $zero, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x8D5360u;
        goto label_8d5360;
    }
    ctx->pc = 0x8D5358u;
    {
        const bool branch_taken_0x8d5358 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x8D535Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D5358u;
        // 0x8d535c: 0x24050020  addiu       $a1, $zero, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8d5358) {
            ctx->pc = 0x8D5368u;
            goto label_8d5368;
        }
    }
    ctx->pc = 0x8D5360u;
label_8d5360:
    // 0x8d5360: 0x3e00008  jr          $ra
label_8d5364:
    if (ctx->pc == 0x8D5364u) {
        ctx->pc = 0x8D5364u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D5360u;
        // 0x8d5364: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x8D5368u;
        goto label_8d5368;
    }
    ctx->pc = 0x8D5360u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x8D5364u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D5360u;
        // 0x8d5364: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x8D5360u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x8D5368u;
label_8d5368:
    // 0x8d5368: 0x25026000  addiu       $v0, $t0, 0x6000
    ctx->pc = 0x8d5368u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 8), 24576));
label_8d536c:
    // 0x8d536c: 0xa72014  dsllv       $a0, $a3, $a1
    ctx->pc = 0x8d536cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 7) << (GPR_U32(ctx, 5) & 0x3F));
label_8d5370:
    // 0x8d5370: 0xc21021  addu        $v0, $a2, $v0
    ctx->pc = 0x8d5370u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
label_8d5374:
    // 0x8d5374: 0xdc430000  ld          $v1, 0x0($v0)
    ctx->pc = 0x8d5374u;
    SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 2), 0)));
label_8d5378:
    // 0x8d5378: 0x641825  or          $v1, $v1, $a0
    ctx->pc = 0x8d5378u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 4));
label_8d537c:
    // 0x8d537c: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x8d537cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_8d5380:
    // 0x8d5380: 0x3e00008  jr          $ra
label_8d5384:
    if (ctx->pc == 0x8D5384u) {
        ctx->pc = 0x8D5388u;
        goto label_fallthrough_0x8d5380;
    }
    ctx->pc = 0x8D5380u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x8D5380u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x8d5380:
    ctx->pc = 0x8D5388u;
}
