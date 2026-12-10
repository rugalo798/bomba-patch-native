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

// Function: sub_003420B0
// Address: 0x3420b0 - 0x342730
void sub_003420B0_0x3420b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003420B0_0x3420b0");
#endif

    switch (ctx->pc) {
        case 0x3420b0u: goto label_3420b0;
        case 0x3420b4u: goto label_3420b4;
        case 0x3420b8u: goto label_3420b8;
        case 0x3420bcu: goto label_3420bc;
        case 0x3420c0u: goto label_3420c0;
        case 0x3420c4u: goto label_3420c4;
        case 0x3420c8u: goto label_3420c8;
        case 0x3420ccu: goto label_3420cc;
        case 0x3420d0u: goto label_3420d0;
        case 0x3420d4u: goto label_3420d4;
        case 0x3420d8u: goto label_3420d8;
        case 0x3420dcu: goto label_3420dc;
        case 0x3420e0u: goto label_3420e0;
        case 0x3420e4u: goto label_3420e4;
        case 0x3420e8u: goto label_3420e8;
        case 0x3420ecu: goto label_3420ec;
        case 0x3420f0u: goto label_3420f0;
        case 0x3420f4u: goto label_3420f4;
        case 0x3420f8u: goto label_3420f8;
        case 0x3420fcu: goto label_3420fc;
        case 0x342100u: goto label_342100;
        case 0x342104u: goto label_342104;
        case 0x342108u: goto label_342108;
        case 0x34210cu: goto label_34210c;
        case 0x342110u: goto label_342110;
        case 0x342114u: goto label_342114;
        case 0x342118u: goto label_342118;
        case 0x34211cu: goto label_34211c;
        case 0x342120u: goto label_342120;
        case 0x342124u: goto label_342124;
        case 0x342128u: goto label_342128;
        case 0x34212cu: goto label_34212c;
        case 0x342130u: goto label_342130;
        case 0x342134u: goto label_342134;
        case 0x342138u: goto label_342138;
        case 0x34213cu: goto label_34213c;
        case 0x342140u: goto label_342140;
        case 0x342144u: goto label_342144;
        case 0x342148u: goto label_342148;
        case 0x34214cu: goto label_34214c;
        case 0x342150u: goto label_342150;
        case 0x342154u: goto label_342154;
        case 0x342158u: goto label_342158;
        case 0x34215cu: goto label_34215c;
        case 0x342160u: goto label_342160;
        case 0x342164u: goto label_342164;
        case 0x342168u: goto label_342168;
        case 0x34216cu: goto label_34216c;
        case 0x342170u: goto label_342170;
        case 0x342174u: goto label_342174;
        case 0x342178u: goto label_342178;
        case 0x34217cu: goto label_34217c;
        case 0x342180u: goto label_342180;
        case 0x342184u: goto label_342184;
        case 0x342188u: goto label_342188;
        case 0x34218cu: goto label_34218c;
        case 0x342190u: goto label_342190;
        case 0x342194u: goto label_342194;
        case 0x342198u: goto label_342198;
        case 0x34219cu: goto label_34219c;
        case 0x3421a0u: goto label_3421a0;
        case 0x3421a4u: goto label_3421a4;
        case 0x3421a8u: goto label_3421a8;
        case 0x3421acu: goto label_3421ac;
        case 0x3421b0u: goto label_3421b0;
        case 0x3421b4u: goto label_3421b4;
        case 0x3421b8u: goto label_3421b8;
        case 0x3421bcu: goto label_3421bc;
        case 0x3421c0u: goto label_3421c0;
        case 0x3421c4u: goto label_3421c4;
        case 0x3421c8u: goto label_3421c8;
        case 0x3421ccu: goto label_3421cc;
        case 0x3421d0u: goto label_3421d0;
        case 0x3421d4u: goto label_3421d4;
        case 0x3421d8u: goto label_3421d8;
        case 0x3421dcu: goto label_3421dc;
        case 0x3421e0u: goto label_3421e0;
        case 0x3421e4u: goto label_3421e4;
        case 0x3421e8u: goto label_3421e8;
        case 0x3421ecu: goto label_3421ec;
        case 0x3421f0u: goto label_3421f0;
        case 0x3421f4u: goto label_3421f4;
        case 0x3421f8u: goto label_3421f8;
        case 0x3421fcu: goto label_3421fc;
        case 0x342200u: goto label_342200;
        case 0x342204u: goto label_342204;
        case 0x342208u: goto label_342208;
        case 0x34220cu: goto label_34220c;
        case 0x342210u: goto label_342210;
        case 0x342214u: goto label_342214;
        case 0x342218u: goto label_342218;
        case 0x34221cu: goto label_34221c;
        case 0x342220u: goto label_342220;
        case 0x342224u: goto label_342224;
        case 0x342228u: goto label_342228;
        case 0x34222cu: goto label_34222c;
        case 0x342230u: goto label_342230;
        case 0x342234u: goto label_342234;
        case 0x342238u: goto label_342238;
        case 0x34223cu: goto label_34223c;
        case 0x342240u: goto label_342240;
        case 0x342244u: goto label_342244;
        case 0x342248u: goto label_342248;
        case 0x34224cu: goto label_34224c;
        case 0x342250u: goto label_342250;
        case 0x342254u: goto label_342254;
        case 0x342258u: goto label_342258;
        case 0x34225cu: goto label_34225c;
        case 0x342260u: goto label_342260;
        case 0x342264u: goto label_342264;
        case 0x342268u: goto label_342268;
        case 0x34226cu: goto label_34226c;
        case 0x342270u: goto label_342270;
        case 0x342274u: goto label_342274;
        case 0x342278u: goto label_342278;
        case 0x34227cu: goto label_34227c;
        case 0x342280u: goto label_342280;
        case 0x342284u: goto label_342284;
        case 0x342288u: goto label_342288;
        case 0x34228cu: goto label_34228c;
        case 0x342290u: goto label_342290;
        case 0x342294u: goto label_342294;
        case 0x342298u: goto label_342298;
        case 0x34229cu: goto label_34229c;
        case 0x3422a0u: goto label_3422a0;
        case 0x3422a4u: goto label_3422a4;
        case 0x3422a8u: goto label_3422a8;
        case 0x3422acu: goto label_3422ac;
        case 0x3422b0u: goto label_3422b0;
        case 0x3422b4u: goto label_3422b4;
        case 0x3422b8u: goto label_3422b8;
        case 0x3422bcu: goto label_3422bc;
        case 0x3422c0u: goto label_3422c0;
        case 0x3422c4u: goto label_3422c4;
        case 0x3422c8u: goto label_3422c8;
        case 0x3422ccu: goto label_3422cc;
        case 0x3422d0u: goto label_3422d0;
        case 0x3422d4u: goto label_3422d4;
        case 0x3422d8u: goto label_3422d8;
        case 0x3422dcu: goto label_3422dc;
        case 0x3422e0u: goto label_3422e0;
        case 0x3422e4u: goto label_3422e4;
        case 0x3422e8u: goto label_3422e8;
        case 0x3422ecu: goto label_3422ec;
        case 0x3422f0u: goto label_3422f0;
        case 0x3422f4u: goto label_3422f4;
        case 0x3422f8u: goto label_3422f8;
        case 0x3422fcu: goto label_3422fc;
        case 0x342300u: goto label_342300;
        case 0x342304u: goto label_342304;
        case 0x342308u: goto label_342308;
        case 0x34230cu: goto label_34230c;
        case 0x342310u: goto label_342310;
        case 0x342314u: goto label_342314;
        case 0x342318u: goto label_342318;
        case 0x34231cu: goto label_34231c;
        case 0x342320u: goto label_342320;
        case 0x342324u: goto label_342324;
        case 0x342328u: goto label_342328;
        case 0x34232cu: goto label_34232c;
        case 0x342330u: goto label_342330;
        case 0x342334u: goto label_342334;
        case 0x342338u: goto label_342338;
        case 0x34233cu: goto label_34233c;
        case 0x342340u: goto label_342340;
        case 0x342344u: goto label_342344;
        case 0x342348u: goto label_342348;
        case 0x34234cu: goto label_34234c;
        case 0x342350u: goto label_342350;
        case 0x342354u: goto label_342354;
        case 0x342358u: goto label_342358;
        case 0x34235cu: goto label_34235c;
        case 0x342360u: goto label_342360;
        case 0x342364u: goto label_342364;
        case 0x342368u: goto label_342368;
        case 0x34236cu: goto label_34236c;
        case 0x342370u: goto label_342370;
        case 0x342374u: goto label_342374;
        case 0x342378u: goto label_342378;
        case 0x34237cu: goto label_34237c;
        case 0x342380u: goto label_342380;
        case 0x342384u: goto label_342384;
        case 0x342388u: goto label_342388;
        case 0x34238cu: goto label_34238c;
        case 0x342390u: goto label_342390;
        case 0x342394u: goto label_342394;
        case 0x342398u: goto label_342398;
        case 0x34239cu: goto label_34239c;
        case 0x3423a0u: goto label_3423a0;
        case 0x3423a4u: goto label_3423a4;
        case 0x3423a8u: goto label_3423a8;
        case 0x3423acu: goto label_3423ac;
        case 0x3423b0u: goto label_3423b0;
        case 0x3423b4u: goto label_3423b4;
        case 0x3423b8u: goto label_3423b8;
        case 0x3423bcu: goto label_3423bc;
        case 0x3423c0u: goto label_3423c0;
        case 0x3423c4u: goto label_3423c4;
        case 0x3423c8u: goto label_3423c8;
        case 0x3423ccu: goto label_3423cc;
        case 0x3423d0u: goto label_3423d0;
        case 0x3423d4u: goto label_3423d4;
        case 0x3423d8u: goto label_3423d8;
        case 0x3423dcu: goto label_3423dc;
        case 0x3423e0u: goto label_3423e0;
        case 0x3423e4u: goto label_3423e4;
        case 0x3423e8u: goto label_3423e8;
        case 0x3423ecu: goto label_3423ec;
        case 0x3423f0u: goto label_3423f0;
        case 0x3423f4u: goto label_3423f4;
        case 0x3423f8u: goto label_3423f8;
        case 0x3423fcu: goto label_3423fc;
        case 0x342400u: goto label_342400;
        case 0x342404u: goto label_342404;
        case 0x342408u: goto label_342408;
        case 0x34240cu: goto label_34240c;
        case 0x342410u: goto label_342410;
        case 0x342414u: goto label_342414;
        case 0x342418u: goto label_342418;
        case 0x34241cu: goto label_34241c;
        case 0x342420u: goto label_342420;
        case 0x342424u: goto label_342424;
        case 0x342428u: goto label_342428;
        case 0x34242cu: goto label_34242c;
        case 0x342430u: goto label_342430;
        case 0x342434u: goto label_342434;
        case 0x342438u: goto label_342438;
        case 0x34243cu: goto label_34243c;
        case 0x342440u: goto label_342440;
        case 0x342444u: goto label_342444;
        case 0x342448u: goto label_342448;
        case 0x34244cu: goto label_34244c;
        case 0x342450u: goto label_342450;
        case 0x342454u: goto label_342454;
        case 0x342458u: goto label_342458;
        case 0x34245cu: goto label_34245c;
        case 0x342460u: goto label_342460;
        case 0x342464u: goto label_342464;
        case 0x342468u: goto label_342468;
        case 0x34246cu: goto label_34246c;
        case 0x342470u: goto label_342470;
        case 0x342474u: goto label_342474;
        case 0x342478u: goto label_342478;
        case 0x34247cu: goto label_34247c;
        case 0x342480u: goto label_342480;
        case 0x342484u: goto label_342484;
        case 0x342488u: goto label_342488;
        case 0x34248cu: goto label_34248c;
        case 0x342490u: goto label_342490;
        case 0x342494u: goto label_342494;
        case 0x342498u: goto label_342498;
        case 0x34249cu: goto label_34249c;
        case 0x3424a0u: goto label_3424a0;
        case 0x3424a4u: goto label_3424a4;
        case 0x3424a8u: goto label_3424a8;
        case 0x3424acu: goto label_3424ac;
        case 0x3424b0u: goto label_3424b0;
        case 0x3424b4u: goto label_3424b4;
        case 0x3424b8u: goto label_3424b8;
        case 0x3424bcu: goto label_3424bc;
        case 0x3424c0u: goto label_3424c0;
        case 0x3424c4u: goto label_3424c4;
        case 0x3424c8u: goto label_3424c8;
        case 0x3424ccu: goto label_3424cc;
        case 0x3424d0u: goto label_3424d0;
        case 0x3424d4u: goto label_3424d4;
        case 0x3424d8u: goto label_3424d8;
        case 0x3424dcu: goto label_3424dc;
        case 0x3424e0u: goto label_3424e0;
        case 0x3424e4u: goto label_3424e4;
        case 0x3424e8u: goto label_3424e8;
        case 0x3424ecu: goto label_3424ec;
        case 0x3424f0u: goto label_3424f0;
        case 0x3424f4u: goto label_3424f4;
        case 0x3424f8u: goto label_3424f8;
        case 0x3424fcu: goto label_3424fc;
        case 0x342500u: goto label_342500;
        case 0x342504u: goto label_342504;
        case 0x342508u: goto label_342508;
        case 0x34250cu: goto label_34250c;
        case 0x342510u: goto label_342510;
        case 0x342514u: goto label_342514;
        case 0x342518u: goto label_342518;
        case 0x34251cu: goto label_34251c;
        case 0x342520u: goto label_342520;
        case 0x342524u: goto label_342524;
        case 0x342528u: goto label_342528;
        case 0x34252cu: goto label_34252c;
        case 0x342530u: goto label_342530;
        case 0x342534u: goto label_342534;
        case 0x342538u: goto label_342538;
        case 0x34253cu: goto label_34253c;
        case 0x342540u: goto label_342540;
        case 0x342544u: goto label_342544;
        case 0x342548u: goto label_342548;
        case 0x34254cu: goto label_34254c;
        case 0x342550u: goto label_342550;
        case 0x342554u: goto label_342554;
        case 0x342558u: goto label_342558;
        case 0x34255cu: goto label_34255c;
        case 0x342560u: goto label_342560;
        case 0x342564u: goto label_342564;
        case 0x342568u: goto label_342568;
        case 0x34256cu: goto label_34256c;
        case 0x342570u: goto label_342570;
        case 0x342574u: goto label_342574;
        case 0x342578u: goto label_342578;
        case 0x34257cu: goto label_34257c;
        case 0x342580u: goto label_342580;
        case 0x342584u: goto label_342584;
        case 0x342588u: goto label_342588;
        case 0x34258cu: goto label_34258c;
        case 0x342590u: goto label_342590;
        case 0x342594u: goto label_342594;
        case 0x342598u: goto label_342598;
        case 0x34259cu: goto label_34259c;
        case 0x3425a0u: goto label_3425a0;
        case 0x3425a4u: goto label_3425a4;
        case 0x3425a8u: goto label_3425a8;
        case 0x3425acu: goto label_3425ac;
        case 0x3425b0u: goto label_3425b0;
        case 0x3425b4u: goto label_3425b4;
        case 0x3425b8u: goto label_3425b8;
        case 0x3425bcu: goto label_3425bc;
        case 0x3425c0u: goto label_3425c0;
        case 0x3425c4u: goto label_3425c4;
        case 0x3425c8u: goto label_3425c8;
        case 0x3425ccu: goto label_3425cc;
        case 0x3425d0u: goto label_3425d0;
        case 0x3425d4u: goto label_3425d4;
        case 0x3425d8u: goto label_3425d8;
        case 0x3425dcu: goto label_3425dc;
        case 0x3425e0u: goto label_3425e0;
        case 0x3425e4u: goto label_3425e4;
        case 0x3425e8u: goto label_3425e8;
        case 0x3425ecu: goto label_3425ec;
        case 0x3425f0u: goto label_3425f0;
        case 0x3425f4u: goto label_3425f4;
        case 0x3425f8u: goto label_3425f8;
        case 0x3425fcu: goto label_3425fc;
        case 0x342600u: goto label_342600;
        case 0x342604u: goto label_342604;
        case 0x342608u: goto label_342608;
        case 0x34260cu: goto label_34260c;
        case 0x342610u: goto label_342610;
        case 0x342614u: goto label_342614;
        case 0x342618u: goto label_342618;
        case 0x34261cu: goto label_34261c;
        case 0x342620u: goto label_342620;
        case 0x342624u: goto label_342624;
        case 0x342628u: goto label_342628;
        case 0x34262cu: goto label_34262c;
        case 0x342630u: goto label_342630;
        case 0x342634u: goto label_342634;
        case 0x342638u: goto label_342638;
        case 0x34263cu: goto label_34263c;
        case 0x342640u: goto label_342640;
        case 0x342644u: goto label_342644;
        case 0x342648u: goto label_342648;
        case 0x34264cu: goto label_34264c;
        case 0x342650u: goto label_342650;
        case 0x342654u: goto label_342654;
        case 0x342658u: goto label_342658;
        case 0x34265cu: goto label_34265c;
        case 0x342660u: goto label_342660;
        case 0x342664u: goto label_342664;
        case 0x342668u: goto label_342668;
        case 0x34266cu: goto label_34266c;
        case 0x342670u: goto label_342670;
        case 0x342674u: goto label_342674;
        case 0x342678u: goto label_342678;
        case 0x34267cu: goto label_34267c;
        case 0x342680u: goto label_342680;
        case 0x342684u: goto label_342684;
        case 0x342688u: goto label_342688;
        case 0x34268cu: goto label_34268c;
        case 0x342690u: goto label_342690;
        case 0x342694u: goto label_342694;
        case 0x342698u: goto label_342698;
        case 0x34269cu: goto label_34269c;
        case 0x3426a0u: goto label_3426a0;
        case 0x3426a4u: goto label_3426a4;
        case 0x3426a8u: goto label_3426a8;
        case 0x3426acu: goto label_3426ac;
        case 0x3426b0u: goto label_3426b0;
        case 0x3426b4u: goto label_3426b4;
        case 0x3426b8u: goto label_3426b8;
        case 0x3426bcu: goto label_3426bc;
        case 0x3426c0u: goto label_3426c0;
        case 0x3426c4u: goto label_3426c4;
        case 0x3426c8u: goto label_3426c8;
        case 0x3426ccu: goto label_3426cc;
        case 0x3426d0u: goto label_3426d0;
        case 0x3426d4u: goto label_3426d4;
        case 0x3426d8u: goto label_3426d8;
        case 0x3426dcu: goto label_3426dc;
        case 0x3426e0u: goto label_3426e0;
        case 0x3426e4u: goto label_3426e4;
        case 0x3426e8u: goto label_3426e8;
        case 0x3426ecu: goto label_3426ec;
        case 0x3426f0u: goto label_3426f0;
        case 0x3426f4u: goto label_3426f4;
        case 0x3426f8u: goto label_3426f8;
        case 0x3426fcu: goto label_3426fc;
        case 0x342700u: goto label_342700;
        case 0x342704u: goto label_342704;
        case 0x342708u: goto label_342708;
        case 0x34270cu: goto label_34270c;
        case 0x342710u: goto label_342710;
        case 0x342714u: goto label_342714;
        case 0x342718u: goto label_342718;
        case 0x34271cu: goto label_34271c;
        case 0x342720u: goto label_342720;
        case 0x342724u: goto label_342724;
        case 0x342728u: goto label_342728;
        case 0x34272cu: goto label_34272c;
        default: break;
    }

    ctx->pc = 0x3420b0u;

label_3420b0:
    // 0x3420b0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3420b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_3420b4:
    // 0x3420b4: 0x3c02003a  lui         $v0, 0x3A
    ctx->pc = 0x3420b4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)58 << 16));
label_3420b8:
    // 0x3420b8: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x3420b8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
label_3420bc:
    // 0x3420bc: 0x2783a1ec  addiu       $v1, $gp, -0x5E14
    ctx->pc = 0x3420bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 28), 4294943212));
label_3420c0:
    // 0x3420c0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3420c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_3420c4:
    // 0x3420c4: 0x2442adc0  addiu       $v0, $v0, -0x5240
    ctx->pc = 0x3420c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294946240));
label_3420c8:
    // 0x3420c8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x3420c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
label_3420cc:
    // 0x3420cc: 0x8f84a1e8  lw          $a0, -0x5E18($gp)
    ctx->pc = 0x3420ccu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943208)));
label_3420d0:
    // 0x3420d0: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x3420d0u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_3420d4:
    // 0x3420d4: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x3420d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_3420d8:
    // 0x3420d8: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x3420d8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_3420dc:
    // 0x3420dc: 0x8c700010  lw          $s0, 0x10($v1)
    ctx->pc = 0x3420dcu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 16)));
label_3420e0:
    // 0x3420e0: 0x101880  sll         $v1, $s0, 2
    ctx->pc = 0x3420e0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
label_3420e4:
    // 0x3420e4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x3420e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_3420e8:
    // 0x3420e8: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x3420e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_3420ec:
    // 0x3420ec: 0x40f809  jalr        $v0
label_3420f0:
    if (ctx->pc == 0x3420F0u) {
        ctx->pc = 0x3420F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3420ECu;
        // 0x3420f0: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3420F4u;
        goto label_3420f4;
    }
    ctx->pc = 0x3420ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3420F4u);
        ctx->pc = 0x3420F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3420ECu;
        // 0x3420f0: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3420ECu, 0x3420F4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3420F4u;
label_3420f4:
    // 0x3420f4: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x3420f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_3420f8:
    // 0x3420f8: 0x14430013  bne         $v0, $v1, . + 4 + (0x13 << 2)
label_3420fc:
    if (ctx->pc == 0x3420FCu) {
        ctx->pc = 0x342100u;
        goto label_342100;
    }
    ctx->pc = 0x3420F8u;
    {
        const bool branch_taken_0x3420f8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x3420f8) {
            ctx->pc = 0x342148u;
            goto label_342148;
        }
    }
    ctx->pc = 0x342100u;
label_342100:
    // 0x342100: 0x10000011  b           . + 4 + (0x11 << 2)
label_342104:
    if (ctx->pc == 0x342104u) {
        ctx->pc = 0x342104u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x342100u;
        // 0x342104: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x342108u;
        goto label_342108;
    }
    ctx->pc = 0x342100u;
    {
        const bool branch_taken_0x342100 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x342104u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x342100u;
        // 0x342104: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x342100) {
            ctx->pc = 0x342148u;
            goto label_342148;
        }
    }
    ctx->pc = 0x342108u;
label_342108:
    // 0x342108: 0x8f82a1e8  lw          $v0, -0x5E18($gp)
    ctx->pc = 0x342108u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943208)));
label_34210c:
    // 0x34210c: 0x2783a1ec  addiu       $v1, $gp, -0x5E14
    ctx->pc = 0x34210cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 28), 4294943212));
label_342110:
    // 0x342110: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x342110u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_342114:
    // 0x342114: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x342114u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_342118:
    // 0x342118: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x342118u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_34211c:
    // 0x34211c: 0xac500010  sw          $s0, 0x10($v0)
    ctx->pc = 0x34211cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 16), GPR_U32(ctx, 16));
label_342120:
    // 0x342120: 0x8f82a1e8  lw          $v0, -0x5E18($gp)
    ctx->pc = 0x342120u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943208)));
label_342124:
    // 0x342124: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x342124u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_342128:
    // 0x342128: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x342128u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_34212c:
    // 0x34212c: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x34212cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_342130:
    // 0x342130: 0xc0b0ea4  jal         func_2C3A90
label_342134:
    if (ctx->pc == 0x342134u) {
        ctx->pc = 0x342134u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x342130u;
        // 0x342134: 0x24440008  addiu       $a0, $v0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x342138u;
        goto label_342138;
    }
    ctx->pc = 0x342130u;
    SET_GPR_U32(ctx, 31, 0x342138u);
    ctx->pc = 0x342134u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x342130u;
    // 0x342134: 0x24440008  addiu       $a0, $v0, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C3A90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C3A90u, 0x342130u, 0x342138u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x342138u;
label_342138:
    // 0x342138: 0x54400008  bnel        $v0, $zero, . + 4 + (0x8 << 2)
label_34213c:
    if (ctx->pc == 0x34213Cu) {
        ctx->pc = 0x34213Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x342138u;
        // 0x34213c: 0x8f83a1e8  lw          $v1, -0x5E18($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943208)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x342140u;
        goto label_342140;
    }
    ctx->pc = 0x342138u;
    {
        const bool branch_taken_0x342138 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x342138) {
            ctx->pc = 0x34213Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x342138u;
            // 0x34213c: 0x8f83a1e8  lw          $v1, -0x5E18($gp) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943208)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x34215Cu;
            goto label_34215c;
        }
    }
    ctx->pc = 0x342140u;
label_342140:
    // 0x342140: 0x10000010  b           . + 4 + (0x10 << 2)
label_342144:
    if (ctx->pc == 0x342144u) {
        ctx->pc = 0x342144u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x342140u;
        // 0x342144: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x342148u;
        goto label_342148;
    }
    ctx->pc = 0x342140u;
    {
        const bool branch_taken_0x342140 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x342144u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x342140u;
        // 0x342144: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x342140) {
            ctx->pc = 0x342184u;
            goto label_342184;
        }
    }
    ctx->pc = 0x342148u;
label_342148:
    // 0x342148: 0x2e020007  sltiu       $v0, $s0, 0x7
    ctx->pc = 0x342148u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)7) ? 1 : 0);
label_34214c:
    // 0x34214c: 0x1440ffee  bnez        $v0, . + 4 + (-0x12 << 2)
label_342150:
    if (ctx->pc == 0x342150u) {
        ctx->pc = 0x342154u;
        goto label_342154;
    }
    ctx->pc = 0x34214Cu;
    {
        const bool branch_taken_0x34214c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x34214c) {
            ctx->pc = 0x342108u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_342108;
        }
    }
    ctx->pc = 0x342154u;
label_342154:
    // 0x342154: 0x1000ffec  b           . + 4 + (-0x14 << 2)
label_342158:
    if (ctx->pc == 0x342158u) {
        ctx->pc = 0x342158u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x342154u;
        // 0x342158: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34215Cu;
        goto label_34215c;
    }
    ctx->pc = 0x342154u;
    {
        const bool branch_taken_0x342154 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x342158u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x342154u;
        // 0x342158: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x342154) {
            ctx->pc = 0x342108u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_342108;
        }
    }
    ctx->pc = 0x34215Cu;
label_34215c:
    // 0x34215c: 0x2782a1ec  addiu       $v0, $gp, -0x5E14
    ctx->pc = 0x34215cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294943212));
label_342160:
    // 0x342160: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x342160u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_342164:
    // 0x342164: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x342164u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_342168:
    // 0x342168: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x342168u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_34216c:
    // 0x34216c: 0xc0b0eb0  jal         func_2C3AC0
label_342170:
    if (ctx->pc == 0x342170u) {
        ctx->pc = 0x342170u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34216Cu;
        // 0x342170: 0x24440008  addiu       $a0, $v0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x342174u;
        goto label_342174;
    }
    ctx->pc = 0x34216Cu;
    SET_GPR_U32(ctx, 31, 0x342174u);
    ctx->pc = 0x342170u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34216Cu;
    // 0x342170: 0x24440008  addiu       $a0, $v0, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C3AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C3AC0u, 0x34216Cu, 0x342174u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x342174u;
label_342174:
    // 0x342174: 0xc0d0ad8  jal         func_342B60
label_342178:
    if (ctx->pc == 0x342178u) {
        ctx->pc = 0x342178u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x342174u;
        // 0x342178: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34217Cu;
        goto label_34217c;
    }
    ctx->pc = 0x342174u;
    SET_GPR_U32(ctx, 31, 0x34217Cu);
    ctx->pc = 0x342178u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x342174u;
    // 0x342178: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x342B60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x342B60u, 0x342174u, 0x34217Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34217Cu;
label_34217c:
    // 0x34217c: 0x1000fff0  b           . + 4 + (-0x10 << 2)
label_342180:
    if (ctx->pc == 0x342180u) {
        ctx->pc = 0x342184u;
        goto label_342184;
    }
    ctx->pc = 0x34217Cu;
    {
        const bool branch_taken_0x34217c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x34217c) {
            ctx->pc = 0x342140u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_342140;
        }
    }
    ctx->pc = 0x342184u;
label_342184:
    // 0x342184: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x342184u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_342188:
    // 0x342188: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x342188u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_34218c:
    // 0x34218c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x34218cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
label_342190:
    // 0x342190: 0x3e00008  jr          $ra
label_342194:
    if (ctx->pc == 0x342194u) {
        ctx->pc = 0x342194u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x342190u;
        // 0x342194: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x342198u;
        goto label_342198;
    }
    ctx->pc = 0x342190u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x342194u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x342190u;
        // 0x342194: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x342190u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x342198u;
label_342198:
    // 0x342198: 0x0  nop
    ctx->pc = 0x342198u;
    // NOP
label_34219c:
    // 0x34219c: 0x0  nop
    ctx->pc = 0x34219cu;
    // NOP
label_3421a0:
    // 0x3421a0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3421a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_3421a4:
    // 0x3421a4: 0x2782a1ec  addiu       $v0, $gp, -0x5E14
    ctx->pc = 0x3421a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294943212));
label_3421a8:
    // 0x3421a8: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x3421a8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
label_3421ac:
    // 0x3421ac: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3421acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_3421b0:
    // 0x3421b0: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x3421b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
label_3421b4:
    // 0x3421b4: 0x8f83a1e8  lw          $v1, -0x5E18($gp)
    ctx->pc = 0x3421b4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943208)));
label_3421b8:
    // 0x3421b8: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x3421b8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_3421bc:
    // 0x3421bc: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x3421bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_3421c0:
    // 0x3421c0: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x3421c0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_3421c4:
    // 0x3421c4: 0x90620020  lbu         $v0, 0x20($v1)
    ctx->pc = 0x3421c4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 32)));
label_3421c8:
    // 0x3421c8: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x3421c8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
label_3421cc:
    // 0x3421cc: 0x54400003  bnel        $v0, $zero, . + 4 + (0x3 << 2)
label_3421d0:
    if (ctx->pc == 0x3421D0u) {
        ctx->pc = 0x3421D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3421CCu;
        // 0x3421d0: 0x8c640000  lw          $a0, 0x0($v1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3421D4u;
        goto label_3421d4;
    }
    ctx->pc = 0x3421CCu;
    {
        const bool branch_taken_0x3421cc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x3421cc) {
            ctx->pc = 0x3421D0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3421CCu;
            // 0x3421d0: 0x8c640000  lw          $a0, 0x0($v1) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3421DCu;
            goto label_3421dc;
        }
    }
    ctx->pc = 0x3421D4u;
label_3421d4:
    // 0x3421d4: 0x10000042  b           . + 4 + (0x42 << 2)
label_3421d8:
    if (ctx->pc == 0x3421D8u) {
        ctx->pc = 0x3421D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3421D4u;
        // 0x3421d8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3421DCu;
        goto label_3421dc;
    }
    ctx->pc = 0x3421D4u;
    {
        const bool branch_taken_0x3421d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3421D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3421D4u;
        // 0x3421d8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3421d4) {
            ctx->pc = 0x3422E0u;
            goto label_3422e0;
        }
    }
    ctx->pc = 0x3421DCu;
label_3421dc:
    // 0x3421dc: 0xc0b8e3c  jal         func_2E38F0
label_3421e0:
    if (ctx->pc == 0x3421E0u) {
        ctx->pc = 0x3421E4u;
        goto label_3421e4;
    }
    ctx->pc = 0x3421DCu;
    SET_GPR_U32(ctx, 31, 0x3421E4u);
    ctx->pc = 0x2E38F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2E38F0u, 0x3421DCu, 0x3421E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3421E4u;
label_3421e4:
    // 0x3421e4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3421e4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3421e8:
    // 0x3421e8: 0x10102a  slt         $v0, $zero, $s0
    ctx->pc = 0x3421e8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
label_3421ec:
    // 0x3421ec: 0x1440002b  bnez        $v0, . + 4 + (0x2B << 2)
label_3421f0:
    if (ctx->pc == 0x3421F0u) {
        ctx->pc = 0x3421F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3421ECu;
        // 0x3421f0: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3421F4u;
        goto label_3421f4;
    }
    ctx->pc = 0x3421ECu;
    {
        const bool branch_taken_0x3421ec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3421F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3421ECu;
        // 0x3421f0: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3421ec) {
            ctx->pc = 0x34229Cu;
            goto label_34229c;
        }
    }
    ctx->pc = 0x3421F4u;
label_3421f4:
    // 0x3421f4: 0x8f83a1e8  lw          $v1, -0x5E18($gp)
    ctx->pc = 0x3421f4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943208)));
label_3421f8:
    // 0x3421f8: 0x2782a1ec  addiu       $v0, $gp, -0x5E14
    ctx->pc = 0x3421f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294943212));
label_3421fc:
    // 0x3421fc: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x3421fcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_342200:
    // 0x342200: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x342200u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_342204:
    // 0x342204: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x342204u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_342208:
    // 0x342208: 0x90620020  lbu         $v0, 0x20($v1)
    ctx->pc = 0x342208u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 32)));
label_34220c:
    // 0x34220c: 0x217bc  dsll32      $v0, $v0, 30
    ctx->pc = 0x34220cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 30));
label_342210:
    // 0x342210: 0x217fe  dsrl32      $v0, $v0, 31
    ctx->pc = 0x342210u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 31));
label_342214:
    // 0x342214: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
label_342218:
    if (ctx->pc == 0x342218u) {
        ctx->pc = 0x34221Cu;
        goto label_34221c;
    }
    ctx->pc = 0x342214u;
    {
        const bool branch_taken_0x342214 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x342214) {
            ctx->pc = 0x342244u;
            goto label_342244;
        }
    }
    ctx->pc = 0x34221Cu;
label_34221c:
    // 0x34221c: 0x8c640004  lw          $a0, 0x4($v1)
    ctx->pc = 0x34221cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_342220:
    // 0x342220: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x342220u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_342224:
    // 0x342224: 0xc0b8e6c  jal         func_2E39B0
label_342228:
    if (ctx->pc == 0x342228u) {
        ctx->pc = 0x342228u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x342224u;
        // 0x342228: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34222Cu;
        goto label_34222c;
    }
    ctx->pc = 0x342224u;
    SET_GPR_U32(ctx, 31, 0x34222Cu);
    ctx->pc = 0x342228u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x342224u;
    // 0x342228: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2E39B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2E39B0u, 0x342224u, 0x34222Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34222Cu;
label_34222c:
    // 0x34222c: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
label_342230:
    if (ctx->pc == 0x342230u) {
        ctx->pc = 0x342234u;
        goto label_342234;
    }
    ctx->pc = 0x34222Cu;
    {
        const bool branch_taken_0x34222c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x34222c) {
            ctx->pc = 0x342238u;
            goto label_342238;
        }
    }
    ctx->pc = 0x342234u;
label_342234:
    // 0x342234: 0x8c50000c  lw          $s0, 0xC($v0)
    ctx->pc = 0x342234u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_342238:
    // 0x342238: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x342238u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_34223c:
    // 0x34223c: 0xc079038  jal         func_1E40E0
label_342240:
    if (ctx->pc == 0x342240u) {
        ctx->pc = 0x342240u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34223Cu;
        // 0x342240: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x342244u;
        goto label_342244;
    }
    ctx->pc = 0x34223Cu;
    SET_GPR_U32(ctx, 31, 0x342244u);
    ctx->pc = 0x342240u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34223Cu;
    // 0x342240: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E40E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E40E0u, 0x34223Cu, 0x342244u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x342244u;
label_342244:
    // 0x342244: 0x24110001  addiu       $s1, $zero, 0x1
    ctx->pc = 0x342244u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_342248:
    // 0x342248: 0x8f83a1e8  lw          $v1, -0x5E18($gp)
    ctx->pc = 0x342248u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943208)));
label_34224c:
    // 0x34224c: 0x2782a1ec  addiu       $v0, $gp, -0x5E14
    ctx->pc = 0x34224cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294943212));
label_342250:
    // 0x342250: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x342250u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_342254:
    // 0x342254: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x342254u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_342258:
    // 0x342258: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x342258u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_34225c:
    // 0x34225c: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x34225cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_342260:
    // 0x342260: 0x8c440004  lw          $a0, 0x4($v0)
    ctx->pc = 0x342260u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_342264:
    // 0x342264: 0xc0b8e6c  jal         func_2E39B0
label_342268:
    if (ctx->pc == 0x342268u) {
        ctx->pc = 0x342268u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x342264u;
        // 0x342268: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34226Cu;
        goto label_34226c;
    }
    ctx->pc = 0x342264u;
    SET_GPR_U32(ctx, 31, 0x34226Cu);
    ctx->pc = 0x342268u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x342264u;
    // 0x342268: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2E39B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2E39B0u, 0x342264u, 0x34226Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34226Cu;
label_34226c:
    // 0x34226c: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
label_342270:
    if (ctx->pc == 0x342270u) {
        ctx->pc = 0x342274u;
        goto label_342274;
    }
    ctx->pc = 0x34226Cu;
    {
        const bool branch_taken_0x34226c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x34226c) {
            ctx->pc = 0x342278u;
            goto label_342278;
        }
    }
    ctx->pc = 0x342274u;
label_342274:
    // 0x342274: 0x8c50000c  lw          $s0, 0xC($v0)
    ctx->pc = 0x342274u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_342278:
    // 0x342278: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x342278u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_34227c:
    // 0x34227c: 0xc075678  jal         func_1D59E0
label_342280:
    if (ctx->pc == 0x342280u) {
        ctx->pc = 0x342280u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34227Cu;
        // 0x342280: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x342284u;
        goto label_342284;
    }
    ctx->pc = 0x34227Cu;
    SET_GPR_U32(ctx, 31, 0x342284u);
    ctx->pc = 0x342280u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34227Cu;
    // 0x342280: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D59E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D59E0u, 0x34227Cu, 0x342284u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x342284u;
label_342284:
    // 0x342284: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x342284u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_342288:
    // 0x342288: 0x2a210005  slti        $at, $s1, 0x5
    ctx->pc = 0x342288u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)5) ? 1 : 0);
label_34228c:
    // 0x34228c: 0x1420ffee  bnez        $at, . + 4 + (-0x12 << 2)
label_342290:
    if (ctx->pc == 0x342290u) {
        ctx->pc = 0x342294u;
        goto label_342294;
    }
    ctx->pc = 0x34228Cu;
    {
        const bool branch_taken_0x34228c = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x34228c) {
            ctx->pc = 0x342248u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_342248;
        }
    }
    ctx->pc = 0x342294u;
label_342294:
    // 0x342294: 0x1000ffcf  b           . + 4 + (-0x31 << 2)
label_342298:
    if (ctx->pc == 0x342298u) {
        ctx->pc = 0x34229Cu;
        goto label_34229c;
    }
    ctx->pc = 0x342294u;
    {
        const bool branch_taken_0x342294 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x342294) {
            ctx->pc = 0x3421D4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_3421d4;
        }
    }
    ctx->pc = 0x34229Cu;
label_34229c:
    // 0x34229c: 0x8f83a1e8  lw          $v1, -0x5E18($gp)
    ctx->pc = 0x34229cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943208)));
label_3422a0:
    // 0x3422a0: 0x2782a1ec  addiu       $v0, $gp, -0x5E14
    ctx->pc = 0x3422a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294943212));
label_3422a4:
    // 0x3422a4: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x3422a4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_3422a8:
    // 0x3422a8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x3422a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_3422ac:
    // 0x3422ac: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x3422acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_3422b0:
    // 0x3422b0: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x3422b0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_3422b4:
    // 0x3422b4: 0xc0b8e6c  jal         func_2E39B0
label_3422b8:
    if (ctx->pc == 0x3422B8u) {
        ctx->pc = 0x3422B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3422B4u;
        // 0x3422b8: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3422BCu;
        goto label_3422bc;
    }
    ctx->pc = 0x3422B4u;
    SET_GPR_U32(ctx, 31, 0x3422BCu);
    ctx->pc = 0x3422B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3422B4u;
    // 0x3422b8: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2E39B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2E39B0u, 0x3422B4u, 0x3422BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3422BCu;
label_3422bc:
    // 0x3422bc: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x3422bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3422c0:
    // 0x3422c0: 0xc073870  jal         func_1CE1C0
label_3422c4:
    if (ctx->pc == 0x3422C4u) {
        ctx->pc = 0x3422C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3422C0u;
        // 0x3422c4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3422C8u;
        goto label_3422c8;
    }
    ctx->pc = 0x3422C0u;
    SET_GPR_U32(ctx, 31, 0x3422C8u);
    ctx->pc = 0x3422C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3422C0u;
    // 0x3422c4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CE1C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CE1C0u, 0x3422C0u, 0x3422C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3422C8u;
label_3422c8:
    // 0x3422c8: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x3422c8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_3422cc:
    // 0x3422cc: 0x230102a  slt         $v0, $s1, $s0
    ctx->pc = 0x3422ccu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
label_3422d0:
    // 0x3422d0: 0x1440fff2  bnez        $v0, . + 4 + (-0xE << 2)
label_3422d4:
    if (ctx->pc == 0x3422D4u) {
        ctx->pc = 0x3422D8u;
        goto label_3422d8;
    }
    ctx->pc = 0x3422D0u;
    {
        const bool branch_taken_0x3422d0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x3422d0) {
            ctx->pc = 0x34229Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_34229c;
        }
    }
    ctx->pc = 0x3422D8u;
label_3422d8:
    // 0x3422d8: 0x1000ffc7  b           . + 4 + (-0x39 << 2)
label_3422dc:
    if (ctx->pc == 0x3422DCu) {
        ctx->pc = 0x3422DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3422D8u;
        // 0x3422dc: 0x8f83a1e8  lw          $v1, -0x5E18($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943208)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3422E0u;
        goto label_3422e0;
    }
    ctx->pc = 0x3422D8u;
    {
        const bool branch_taken_0x3422d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3422DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3422D8u;
        // 0x3422dc: 0x8f83a1e8  lw          $v1, -0x5E18($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943208)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3422d8) {
            ctx->pc = 0x3421F8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_3421f8;
        }
    }
    ctx->pc = 0x3422E0u;
label_3422e0:
    // 0x3422e0: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x3422e0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_3422e4:
    // 0x3422e4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3422e4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3422e8:
    // 0x3422e8: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x3422e8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
label_3422ec:
    // 0x3422ec: 0x3e00008  jr          $ra
label_3422f0:
    if (ctx->pc == 0x3422F0u) {
        ctx->pc = 0x3422F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3422ECu;
        // 0x3422f0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3422F4u;
        goto label_3422f4;
    }
    ctx->pc = 0x3422ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3422F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3422ECu;
        // 0x3422f0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3422ECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3422F4u;
label_3422f4:
    // 0x3422f4: 0x0  nop
    ctx->pc = 0x3422f4u;
    // NOP
label_3422f8:
    // 0x3422f8: 0x0  nop
    ctx->pc = 0x3422f8u;
    // NOP
label_3422fc:
    // 0x3422fc: 0x0  nop
    ctx->pc = 0x3422fcu;
    // NOP
label_342300:
    // 0x342300: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x342300u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_342304:
    // 0x342304: 0x2782a1ec  addiu       $v0, $gp, -0x5E14
    ctx->pc = 0x342304u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294943212));
label_342308:
    // 0x342308: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x342308u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_34230c:
    // 0x34230c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x34230cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
label_342310:
    // 0x342310: 0x8f83a1e8  lw          $v1, -0x5E18($gp)
    ctx->pc = 0x342310u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943208)));
label_342314:
    // 0x342314: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x342314u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_342318:
    // 0x342318: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x342318u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_34231c:
    // 0x34231c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x34231cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_342320:
    // 0x342320: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x342320u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_342324:
    // 0x342324: 0xc0b0ea4  jal         func_2C3A90
label_342328:
    if (ctx->pc == 0x342328u) {
        ctx->pc = 0x342328u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x342324u;
        // 0x342328: 0x24440008  addiu       $a0, $v0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34232Cu;
        goto label_34232c;
    }
    ctx->pc = 0x342324u;
    SET_GPR_U32(ctx, 31, 0x34232Cu);
    ctx->pc = 0x342328u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x342324u;
    // 0x342328: 0x24440008  addiu       $a0, $v0, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C3A90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C3A90u, 0x342324u, 0x34232Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34232Cu;
label_34232c:
    // 0x34232c: 0x14400002  bnez        $v0, . + 4 + (0x2 << 2)
label_342330:
    if (ctx->pc == 0x342330u) {
        ctx->pc = 0x342334u;
        goto label_342334;
    }
    ctx->pc = 0x34232Cu;
    {
        const bool branch_taken_0x34232c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x34232c) {
            ctx->pc = 0x342338u;
            goto label_342338;
        }
    }
    ctx->pc = 0x342334u;
label_342334:
    // 0x342334: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x342334u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_342338:
    // 0x342338: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x342338u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_34233c:
    // 0x34233c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x34233cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_342340:
    // 0x342340: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x342340u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
label_342344:
    // 0x342344: 0x3e00008  jr          $ra
label_342348:
    if (ctx->pc == 0x342348u) {
        ctx->pc = 0x342348u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x342344u;
        // 0x342348: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34234Cu;
        goto label_34234c;
    }
    ctx->pc = 0x342344u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x342348u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x342344u;
        // 0x342348: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x342344u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x34234Cu;
label_34234c:
    // 0x34234c: 0x0  nop
    ctx->pc = 0x34234cu;
    // NOP
label_342350:
    // 0x342350: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x342350u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_342354:
    // 0x342354: 0x2782a1ec  addiu       $v0, $gp, -0x5E14
    ctx->pc = 0x342354u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294943212));
label_342358:
    // 0x342358: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x342358u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_34235c:
    // 0x34235c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x34235cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_342360:
    // 0x342360: 0x8f83a1e8  lw          $v1, -0x5E18($gp)
    ctx->pc = 0x342360u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943208)));
label_342364:
    // 0x342364: 0x2406000f  addiu       $a2, $zero, 0xF
    ctx->pc = 0x342364u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
label_342368:
    // 0x342368: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x342368u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_34236c:
    // 0x34236c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x34236cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_342370:
    // 0x342370: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x342370u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_342374:
    // 0x342374: 0xc0b0ed4  jal         func_2C3B50
label_342378:
    if (ctx->pc == 0x342378u) {
        ctx->pc = 0x342378u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x342374u;
        // 0x342378: 0x24440008  addiu       $a0, $v0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34237Cu;
        goto label_34237c;
    }
    ctx->pc = 0x342374u;
    SET_GPR_U32(ctx, 31, 0x34237Cu);
    ctx->pc = 0x342378u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x342374u;
    // 0x342378: 0x24440008  addiu       $a0, $v0, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C3B50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C3B50u, 0x342374u, 0x34237Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34237Cu;
label_34237c:
    // 0x34237c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x34237cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_342380:
    // 0x342380: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x342380u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_342384:
    // 0x342384: 0x3e00008  jr          $ra
label_342388:
    if (ctx->pc == 0x342388u) {
        ctx->pc = 0x342388u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x342384u;
        // 0x342388: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34238Cu;
        goto label_34238c;
    }
    ctx->pc = 0x342384u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x342388u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x342384u;
        // 0x342388: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x342384u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x34238Cu;
label_34238c:
    // 0x34238c: 0x0  nop
    ctx->pc = 0x34238cu;
    // NOP
label_342390:
    // 0x342390: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x342390u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_342394:
    // 0x342394: 0x2782a1ec  addiu       $v0, $gp, -0x5E14
    ctx->pc = 0x342394u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294943212));
label_342398:
    // 0x342398: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x342398u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_34239c:
    // 0x34239c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x34239cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
label_3423a0:
    // 0x3423a0: 0x8f83a1e8  lw          $v1, -0x5E18($gp)
    ctx->pc = 0x3423a0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943208)));
label_3423a4:
    // 0x3423a4: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x3423a4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3423a8:
    // 0x3423a8: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x3423a8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_3423ac:
    // 0x3423ac: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x3423acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_3423b0:
    // 0x3423b0: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x3423b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_3423b4:
    // 0x3423b4: 0xc0b0df0  jal         func_2C37C0
label_3423b8:
    if (ctx->pc == 0x3423B8u) {
        ctx->pc = 0x3423B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3423B4u;
        // 0x3423b8: 0x24440018  addiu       $a0, $v0, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 24));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3423BCu;
        goto label_3423bc;
    }
    ctx->pc = 0x3423B4u;
    SET_GPR_U32(ctx, 31, 0x3423BCu);
    ctx->pc = 0x3423B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3423B4u;
    // 0x3423b8: 0x24440018  addiu       $a0, $v0, 0x18 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C37C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C37C0u, 0x3423B4u, 0x3423BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3423BCu;
label_3423bc:
    // 0x3423bc: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x3423bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_3423c0:
    // 0x3423c0: 0x14430004  bne         $v0, $v1, . + 4 + (0x4 << 2)
label_3423c4:
    if (ctx->pc == 0x3423C4u) {
        ctx->pc = 0x3423C8u;
        goto label_3423c8;
    }
    ctx->pc = 0x3423C0u;
    {
        const bool branch_taken_0x3423c0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x3423c0) {
            ctx->pc = 0x3423D4u;
            goto label_3423d4;
        }
    }
    ctx->pc = 0x3423C8u;
label_3423c8:
    // 0x3423c8: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x3423c8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_3423cc:
    // 0x3423cc: 0x10000008  b           . + 4 + (0x8 << 2)
label_3423d0:
    if (ctx->pc == 0x3423D0u) {
        ctx->pc = 0x3423D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3423CCu;
        // 0x3423d0: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3423D4u;
        goto label_3423d4;
    }
    ctx->pc = 0x3423CCu;
    {
        const bool branch_taken_0x3423cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3423D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3423CCu;
        // 0x3423d0: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3423cc) {
            ctx->pc = 0x3423F0u;
            goto label_3423f0;
        }
    }
    ctx->pc = 0x3423D4u;
label_3423d4:
    // 0x3423d4: 0xc0cf1a4  jal         func_33C690
label_3423d8:
    if (ctx->pc == 0x3423D8u) {
        ctx->pc = 0x3423DCu;
        goto label_3423dc;
    }
    ctx->pc = 0x3423D4u;
    SET_GPR_U32(ctx, 31, 0x3423DCu);
    ctx->pc = 0x33C690u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x33C690u, 0x3423D4u, 0x3423DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3423DCu;
label_3423dc:
    // 0x3423dc: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x3423dcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_3423e0:
    // 0x3423e0: 0x1443fffa  bne         $v0, $v1, . + 4 + (-0x6 << 2)
label_3423e4:
    if (ctx->pc == 0x3423E4u) {
        ctx->pc = 0x3423E8u;
        goto label_3423e8;
    }
    ctx->pc = 0x3423E0u;
    {
        const bool branch_taken_0x3423e0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x3423e0) {
            ctx->pc = 0x3423CCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_3423cc;
        }
    }
    ctx->pc = 0x3423E8u;
label_3423e8:
    // 0x3423e8: 0x1000fff8  b           . + 4 + (-0x8 << 2)
label_3423ec:
    if (ctx->pc == 0x3423ECu) {
        ctx->pc = 0x3423ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3423E8u;
        // 0x3423ec: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3423F0u;
        goto label_3423f0;
    }
    ctx->pc = 0x3423E8u;
    {
        const bool branch_taken_0x3423e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3423ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3423E8u;
        // 0x3423ec: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3423e8) {
            ctx->pc = 0x3423CCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_3423cc;
        }
    }
    ctx->pc = 0x3423F0u;
label_3423f0:
    // 0x3423f0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x3423f0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_3423f4:
    // 0x3423f4: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x3423f4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
label_3423f8:
    // 0x3423f8: 0x3e00008  jr          $ra
label_3423fc:
    if (ctx->pc == 0x3423FCu) {
        ctx->pc = 0x3423FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3423F8u;
        // 0x3423fc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x342400u;
        goto label_342400;
    }
    ctx->pc = 0x3423F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3423FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3423F8u;
        // 0x3423fc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3423F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x342400u;
label_342400:
    // 0x342400: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x342400u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_342404:
    // 0x342404: 0x2782a1ec  addiu       $v0, $gp, -0x5E14
    ctx->pc = 0x342404u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294943212));
label_342408:
    // 0x342408: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x342408u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
label_34240c:
    // 0x34240c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x34240cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_342410:
    // 0x342410: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x342410u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
label_342414:
    // 0x342414: 0x8f83a1e8  lw          $v1, -0x5E18($gp)
    ctx->pc = 0x342414u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943208)));
label_342418:
    // 0x342418: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x342418u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_34241c:
    // 0x34241c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x34241cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_342420:
    // 0x342420: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x342420u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_342424:
    // 0x342424: 0x90620020  lbu         $v0, 0x20($v1)
    ctx->pc = 0x342424u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 32)));
label_342428:
    // 0x342428: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x342428u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
label_34242c:
    // 0x34242c: 0x10400030  beqz        $v0, . + 4 + (0x30 << 2)
label_342430:
    if (ctx->pc == 0x342430u) {
        ctx->pc = 0x342434u;
        goto label_342434;
    }
    ctx->pc = 0x34242Cu;
    {
        const bool branch_taken_0x34242c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x34242c) {
            ctx->pc = 0x3424F0u;
            goto label_3424f0;
        }
    }
    ctx->pc = 0x342434u;
label_342434:
    // 0x342434: 0xc0b8e3c  jal         func_2E38F0
label_342438:
    if (ctx->pc == 0x342438u) {
        ctx->pc = 0x342438u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x342434u;
        // 0x342438: 0x8c640000  lw          $a0, 0x0($v1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34243Cu;
        goto label_34243c;
    }
    ctx->pc = 0x342434u;
    SET_GPR_U32(ctx, 31, 0x34243Cu);
    ctx->pc = 0x342438u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x342434u;
    // 0x342438: 0x8c640000  lw          $a0, 0x0($v1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2E38F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2E38F0u, 0x342434u, 0x34243Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34243Cu;
label_34243c:
    // 0x34243c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x34243cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_342440:
    // 0x342440: 0x10102a  slt         $v0, $zero, $s0
    ctx->pc = 0x342440u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
label_342444:
    // 0x342444: 0x1440002e  bnez        $v0, . + 4 + (0x2E << 2)
label_342448:
    if (ctx->pc == 0x342448u) {
        ctx->pc = 0x342448u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x342444u;
        // 0x342448: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34244Cu;
        goto label_34244c;
    }
    ctx->pc = 0x342444u;
    {
        const bool branch_taken_0x342444 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x342448u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x342444u;
        // 0x342448: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x342444) {
            ctx->pc = 0x342500u;
            goto label_342500;
        }
    }
    ctx->pc = 0x34244Cu;
label_34244c:
    // 0x34244c: 0x8f83a1e8  lw          $v1, -0x5E18($gp)
    ctx->pc = 0x34244cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943208)));
label_342450:
    // 0x342450: 0x2782a1ec  addiu       $v0, $gp, -0x5E14
    ctx->pc = 0x342450u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294943212));
label_342454:
    // 0x342454: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x342454u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_342458:
    // 0x342458: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x342458u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_34245c:
    // 0x34245c: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x34245cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_342460:
    // 0x342460: 0x90620020  lbu         $v0, 0x20($v1)
    ctx->pc = 0x342460u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 32)));
label_342464:
    // 0x342464: 0x217bc  dsll32      $v0, $v0, 30
    ctx->pc = 0x342464u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 30));
label_342468:
    // 0x342468: 0x217fe  dsrl32      $v0, $v0, 31
    ctx->pc = 0x342468u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 31));
label_34246c:
    // 0x34246c: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
label_342470:
    if (ctx->pc == 0x342470u) {
        ctx->pc = 0x342474u;
        goto label_342474;
    }
    ctx->pc = 0x34246Cu;
    {
        const bool branch_taken_0x34246c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x34246c) {
            ctx->pc = 0x34249Cu;
            goto label_34249c;
        }
    }
    ctx->pc = 0x342474u;
label_342474:
    // 0x342474: 0x8c640004  lw          $a0, 0x4($v1)
    ctx->pc = 0x342474u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_342478:
    // 0x342478: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x342478u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_34247c:
    // 0x34247c: 0xc0b8e6c  jal         func_2E39B0
label_342480:
    if (ctx->pc == 0x342480u) {
        ctx->pc = 0x342480u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34247Cu;
        // 0x342480: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x342484u;
        goto label_342484;
    }
    ctx->pc = 0x34247Cu;
    SET_GPR_U32(ctx, 31, 0x342484u);
    ctx->pc = 0x342480u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34247Cu;
    // 0x342480: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2E39B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2E39B0u, 0x34247Cu, 0x342484u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x342484u;
label_342484:
    // 0x342484: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
label_342488:
    if (ctx->pc == 0x342488u) {
        ctx->pc = 0x34248Cu;
        goto label_34248c;
    }
    ctx->pc = 0x342484u;
    {
        const bool branch_taken_0x342484 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x342484) {
            ctx->pc = 0x342490u;
            goto label_342490;
        }
    }
    ctx->pc = 0x34248Cu;
label_34248c:
    // 0x34248c: 0x8c50000c  lw          $s0, 0xC($v0)
    ctx->pc = 0x34248cu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_342490:
    // 0x342490: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x342490u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_342494:
    // 0x342494: 0xc079038  jal         func_1E40E0
label_342498:
    if (ctx->pc == 0x342498u) {
        ctx->pc = 0x342498u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x342494u;
        // 0x342498: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34249Cu;
        goto label_34249c;
    }
    ctx->pc = 0x342494u;
    SET_GPR_U32(ctx, 31, 0x34249Cu);
    ctx->pc = 0x342498u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x342494u;
    // 0x342498: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E40E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E40E0u, 0x342494u, 0x34249Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34249Cu;
label_34249c:
    // 0x34249c: 0x24110001  addiu       $s1, $zero, 0x1
    ctx->pc = 0x34249cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_3424a0:
    // 0x3424a0: 0x8f83a1e8  lw          $v1, -0x5E18($gp)
    ctx->pc = 0x3424a0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943208)));
label_3424a4:
    // 0x3424a4: 0x2782a1ec  addiu       $v0, $gp, -0x5E14
    ctx->pc = 0x3424a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294943212));
label_3424a8:
    // 0x3424a8: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x3424a8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3424ac:
    // 0x3424ac: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x3424acu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_3424b0:
    // 0x3424b0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x3424b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_3424b4:
    // 0x3424b4: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x3424b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_3424b8:
    // 0x3424b8: 0x8c440004  lw          $a0, 0x4($v0)
    ctx->pc = 0x3424b8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_3424bc:
    // 0x3424bc: 0xc0b8e6c  jal         func_2E39B0
label_3424c0:
    if (ctx->pc == 0x3424C0u) {
        ctx->pc = 0x3424C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3424BCu;
        // 0x3424c0: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3424C4u;
        goto label_3424c4;
    }
    ctx->pc = 0x3424BCu;
    SET_GPR_U32(ctx, 31, 0x3424C4u);
    ctx->pc = 0x3424C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3424BCu;
    // 0x3424c0: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2E39B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2E39B0u, 0x3424BCu, 0x3424C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3424C4u;
label_3424c4:
    // 0x3424c4: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
label_3424c8:
    if (ctx->pc == 0x3424C8u) {
        ctx->pc = 0x3424CCu;
        goto label_3424cc;
    }
    ctx->pc = 0x3424C4u;
    {
        const bool branch_taken_0x3424c4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x3424c4) {
            ctx->pc = 0x3424D0u;
            goto label_3424d0;
        }
    }
    ctx->pc = 0x3424CCu;
label_3424cc:
    // 0x3424cc: 0x8c50000c  lw          $s0, 0xC($v0)
    ctx->pc = 0x3424ccu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_3424d0:
    // 0x3424d0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3424d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3424d4:
    // 0x3424d4: 0xc075678  jal         func_1D59E0
label_3424d8:
    if (ctx->pc == 0x3424D8u) {
        ctx->pc = 0x3424D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3424D4u;
        // 0x3424d8: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3424DCu;
        goto label_3424dc;
    }
    ctx->pc = 0x3424D4u;
    SET_GPR_U32(ctx, 31, 0x3424DCu);
    ctx->pc = 0x3424D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3424D4u;
    // 0x3424d8: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D59E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D59E0u, 0x3424D4u, 0x3424DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3424DCu;
label_3424dc:
    // 0x3424dc: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x3424dcu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_3424e0:
    // 0x3424e0: 0x2a210005  slti        $at, $s1, 0x5
    ctx->pc = 0x3424e0u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)5) ? 1 : 0);
label_3424e4:
    // 0x3424e4: 0x1420ffee  bnez        $at, . + 4 + (-0x12 << 2)
label_3424e8:
    if (ctx->pc == 0x3424E8u) {
        ctx->pc = 0x3424ECu;
        goto label_3424ec;
    }
    ctx->pc = 0x3424E4u;
    {
        const bool branch_taken_0x3424e4 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x3424e4) {
            ctx->pc = 0x3424A0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_3424a0;
        }
    }
    ctx->pc = 0x3424ECu;
label_3424ec:
    // 0x3424ec: 0x0  nop
    ctx->pc = 0x3424ecu;
    // NOP
label_3424f0:
    // 0x3424f0: 0xc0d0ad8  jal         func_342B60
label_3424f4:
    if (ctx->pc == 0x3424F4u) {
        ctx->pc = 0x3424F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3424F0u;
        // 0x3424f4: 0x240400ff  addiu       $a0, $zero, 0xFF (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3424F8u;
        goto label_3424f8;
    }
    ctx->pc = 0x3424F0u;
    SET_GPR_U32(ctx, 31, 0x3424F8u);
    ctx->pc = 0x3424F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3424F0u;
    // 0x3424f4: 0x240400ff  addiu       $a0, $zero, 0xFF (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    ctx->in_delay_slot = false;
    ctx->pc = 0x342B60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x342B60u, 0x3424F0u, 0x3424F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3424F8u;
label_3424f8:
    // 0x3424f8: 0x10000012  b           . + 4 + (0x12 << 2)
label_3424fc:
    if (ctx->pc == 0x3424FCu) {
        ctx->pc = 0x3424FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3424F8u;
        // 0x3424fc: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x342500u;
        goto label_342500;
    }
    ctx->pc = 0x3424F8u;
    {
        const bool branch_taken_0x3424f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3424FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3424F8u;
        // 0x3424fc: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3424f8) {
            ctx->pc = 0x342544u;
            goto label_342544;
        }
    }
    ctx->pc = 0x342500u;
label_342500:
    // 0x342500: 0x8f83a1e8  lw          $v1, -0x5E18($gp)
    ctx->pc = 0x342500u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943208)));
label_342504:
    // 0x342504: 0x2782a1ec  addiu       $v0, $gp, -0x5E14
    ctx->pc = 0x342504u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294943212));
label_342508:
    // 0x342508: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x342508u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_34250c:
    // 0x34250c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x34250cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_342510:
    // 0x342510: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x342510u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_342514:
    // 0x342514: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x342514u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_342518:
    // 0x342518: 0xc0b8e6c  jal         func_2E39B0
label_34251c:
    if (ctx->pc == 0x34251Cu) {
        ctx->pc = 0x34251Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x342518u;
        // 0x34251c: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x342520u;
        goto label_342520;
    }
    ctx->pc = 0x342518u;
    SET_GPR_U32(ctx, 31, 0x342520u);
    ctx->pc = 0x34251Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x342518u;
    // 0x34251c: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2E39B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2E39B0u, 0x342518u, 0x342520u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x342520u;
label_342520:
    // 0x342520: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x342520u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_342524:
    // 0x342524: 0xc073870  jal         func_1CE1C0
label_342528:
    if (ctx->pc == 0x342528u) {
        ctx->pc = 0x342528u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x342524u;
        // 0x342528: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34252Cu;
        goto label_34252c;
    }
    ctx->pc = 0x342524u;
    SET_GPR_U32(ctx, 31, 0x34252Cu);
    ctx->pc = 0x342528u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x342524u;
    // 0x342528: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CE1C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CE1C0u, 0x342524u, 0x34252Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34252Cu;
label_34252c:
    // 0x34252c: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x34252cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_342530:
    // 0x342530: 0x230102a  slt         $v0, $s1, $s0
    ctx->pc = 0x342530u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
label_342534:
    // 0x342534: 0x1440fff2  bnez        $v0, . + 4 + (-0xE << 2)
label_342538:
    if (ctx->pc == 0x342538u) {
        ctx->pc = 0x34253Cu;
        goto label_34253c;
    }
    ctx->pc = 0x342534u;
    {
        const bool branch_taken_0x342534 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x342534) {
            ctx->pc = 0x342500u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_342500;
        }
    }
    ctx->pc = 0x34253Cu;
label_34253c:
    // 0x34253c: 0x1000ffc4  b           . + 4 + (-0x3C << 2)
label_342540:
    if (ctx->pc == 0x342540u) {
        ctx->pc = 0x342540u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34253Cu;
        // 0x342540: 0x8f83a1e8  lw          $v1, -0x5E18($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943208)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x342544u;
        goto label_342544;
    }
    ctx->pc = 0x34253Cu;
    {
        const bool branch_taken_0x34253c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x342540u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34253Cu;
        // 0x342540: 0x8f83a1e8  lw          $v1, -0x5E18($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943208)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34253c) {
            ctx->pc = 0x342450u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_342450;
        }
    }
    ctx->pc = 0x342544u;
label_342544:
    // 0x342544: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x342544u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_342548:
    // 0x342548: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x342548u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_34254c:
    // 0x34254c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x34254cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
label_342550:
    // 0x342550: 0x3e00008  jr          $ra
label_342554:
    if (ctx->pc == 0x342554u) {
        ctx->pc = 0x342554u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x342550u;
        // 0x342554: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x342558u;
        goto label_342558;
    }
    ctx->pc = 0x342550u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x342554u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x342550u;
        // 0x342554: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x342550u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x342558u;
label_342558:
    // 0x342558: 0x0  nop
    ctx->pc = 0x342558u;
    // NOP
label_34255c:
    // 0x34255c: 0x0  nop
    ctx->pc = 0x34255cu;
    // NOP
label_342560:
    // 0x342560: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x342560u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_342564:
    // 0x342564: 0x2782a1ec  addiu       $v0, $gp, -0x5E14
    ctx->pc = 0x342564u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294943212));
label_342568:
    // 0x342568: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x342568u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_34256c:
    // 0x34256c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x34256cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
label_342570:
    // 0x342570: 0x8f83a1e8  lw          $v1, -0x5E18($gp)
    ctx->pc = 0x342570u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943208)));
label_342574:
    // 0x342574: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x342574u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_342578:
    // 0x342578: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x342578u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_34257c:
    // 0x34257c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x34257cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_342580:
    // 0x342580: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x342580u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_342584:
    // 0x342584: 0xc0b0ea4  jal         func_2C3A90
label_342588:
    if (ctx->pc == 0x342588u) {
        ctx->pc = 0x342588u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x342584u;
        // 0x342588: 0x24440008  addiu       $a0, $v0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34258Cu;
        goto label_34258c;
    }
    ctx->pc = 0x342584u;
    SET_GPR_U32(ctx, 31, 0x34258Cu);
    ctx->pc = 0x342588u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x342584u;
    // 0x342588: 0x24440008  addiu       $a0, $v0, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C3A90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C3A90u, 0x342584u, 0x34258Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34258Cu;
label_34258c:
    // 0x34258c: 0x14400002  bnez        $v0, . + 4 + (0x2 << 2)
label_342590:
    if (ctx->pc == 0x342590u) {
        ctx->pc = 0x342594u;
        goto label_342594;
    }
    ctx->pc = 0x34258Cu;
    {
        const bool branch_taken_0x34258c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x34258c) {
            ctx->pc = 0x342598u;
            goto label_342598;
        }
    }
    ctx->pc = 0x342594u;
label_342594:
    // 0x342594: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x342594u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_342598:
    // 0x342598: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x342598u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_34259c:
    // 0x34259c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x34259cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_3425a0:
    // 0x3425a0: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x3425a0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
label_3425a4:
    // 0x3425a4: 0x3e00008  jr          $ra
label_3425a8:
    if (ctx->pc == 0x3425A8u) {
        ctx->pc = 0x3425A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3425A4u;
        // 0x3425a8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3425ACu;
        goto label_3425ac;
    }
    ctx->pc = 0x3425A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3425A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3425A4u;
        // 0x3425a8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3425A4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3425ACu;
label_3425ac:
    // 0x3425ac: 0x0  nop
    ctx->pc = 0x3425acu;
    // NOP
label_3425b0:
    // 0x3425b0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3425b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_3425b4:
    // 0x3425b4: 0x2782a1ec  addiu       $v0, $gp, -0x5E14
    ctx->pc = 0x3425b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294943212));
label_3425b8:
    // 0x3425b8: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x3425b8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
label_3425bc:
    // 0x3425bc: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3425bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_3425c0:
    // 0x3425c0: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x3425c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
label_3425c4:
    // 0x3425c4: 0x8f83a1e8  lw          $v1, -0x5E18($gp)
    ctx->pc = 0x3425c4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943208)));
label_3425c8:
    // 0x3425c8: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x3425c8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_3425cc:
    // 0x3425cc: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x3425ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_3425d0:
    // 0x3425d0: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x3425d0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_3425d4:
    // 0x3425d4: 0x90620020  lbu         $v0, 0x20($v1)
    ctx->pc = 0x3425d4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 32)));
label_3425d8:
    // 0x3425d8: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x3425d8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
label_3425dc:
    // 0x3425dc: 0x10400030  beqz        $v0, . + 4 + (0x30 << 2)
label_3425e0:
    if (ctx->pc == 0x3425E0u) {
        ctx->pc = 0x3425E4u;
        goto label_3425e4;
    }
    ctx->pc = 0x3425DCu;
    {
        const bool branch_taken_0x3425dc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x3425dc) {
            ctx->pc = 0x3426A0u;
            goto label_3426a0;
        }
    }
    ctx->pc = 0x3425E4u;
label_3425e4:
    // 0x3425e4: 0xc0b8e3c  jal         func_2E38F0
label_3425e8:
    if (ctx->pc == 0x3425E8u) {
        ctx->pc = 0x3425E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3425E4u;
        // 0x3425e8: 0x8c640000  lw          $a0, 0x0($v1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3425ECu;
        goto label_3425ec;
    }
    ctx->pc = 0x3425E4u;
    SET_GPR_U32(ctx, 31, 0x3425ECu);
    ctx->pc = 0x3425E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3425E4u;
    // 0x3425e8: 0x8c640000  lw          $a0, 0x0($v1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2E38F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2E38F0u, 0x3425E4u, 0x3425ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3425ECu;
label_3425ec:
    // 0x3425ec: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3425ecu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3425f0:
    // 0x3425f0: 0x10102a  slt         $v0, $zero, $s0
    ctx->pc = 0x3425f0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
label_3425f4:
    // 0x3425f4: 0x14400037  bnez        $v0, . + 4 + (0x37 << 2)
label_3425f8:
    if (ctx->pc == 0x3425F8u) {
        ctx->pc = 0x3425F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3425F4u;
        // 0x3425f8: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3425FCu;
        goto label_3425fc;
    }
    ctx->pc = 0x3425F4u;
    {
        const bool branch_taken_0x3425f4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3425F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3425F4u;
        // 0x3425f8: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3425f4) {
            ctx->pc = 0x3426D4u;
            goto label_3426d4;
        }
    }
    ctx->pc = 0x3425FCu;
label_3425fc:
    // 0x3425fc: 0x8f83a1e8  lw          $v1, -0x5E18($gp)
    ctx->pc = 0x3425fcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943208)));
label_342600:
    // 0x342600: 0x2782a1ec  addiu       $v0, $gp, -0x5E14
    ctx->pc = 0x342600u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294943212));
label_342604:
    // 0x342604: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x342604u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_342608:
    // 0x342608: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x342608u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_34260c:
    // 0x34260c: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x34260cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_342610:
    // 0x342610: 0x90620020  lbu         $v0, 0x20($v1)
    ctx->pc = 0x342610u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 32)));
label_342614:
    // 0x342614: 0x217bc  dsll32      $v0, $v0, 30
    ctx->pc = 0x342614u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 30));
label_342618:
    // 0x342618: 0x217fe  dsrl32      $v0, $v0, 31
    ctx->pc = 0x342618u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 31));
label_34261c:
    // 0x34261c: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
label_342620:
    if (ctx->pc == 0x342620u) {
        ctx->pc = 0x342624u;
        goto label_342624;
    }
    ctx->pc = 0x34261Cu;
    {
        const bool branch_taken_0x34261c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x34261c) {
            ctx->pc = 0x34264Cu;
            goto label_34264c;
        }
    }
    ctx->pc = 0x342624u;
label_342624:
    // 0x342624: 0x8c640004  lw          $a0, 0x4($v1)
    ctx->pc = 0x342624u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_342628:
    // 0x342628: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x342628u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_34262c:
    // 0x34262c: 0xc0b8e6c  jal         func_2E39B0
label_342630:
    if (ctx->pc == 0x342630u) {
        ctx->pc = 0x342630u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34262Cu;
        // 0x342630: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x342634u;
        goto label_342634;
    }
    ctx->pc = 0x34262Cu;
    SET_GPR_U32(ctx, 31, 0x342634u);
    ctx->pc = 0x342630u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34262Cu;
    // 0x342630: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2E39B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2E39B0u, 0x34262Cu, 0x342634u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x342634u;
label_342634:
    // 0x342634: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
label_342638:
    if (ctx->pc == 0x342638u) {
        ctx->pc = 0x34263Cu;
        goto label_34263c;
    }
    ctx->pc = 0x342634u;
    {
        const bool branch_taken_0x342634 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x342634) {
            ctx->pc = 0x342640u;
            goto label_342640;
        }
    }
    ctx->pc = 0x34263Cu;
label_34263c:
    // 0x34263c: 0x8c50000c  lw          $s0, 0xC($v0)
    ctx->pc = 0x34263cu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_342640:
    // 0x342640: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x342640u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_342644:
    // 0x342644: 0xc079038  jal         func_1E40E0
label_342648:
    if (ctx->pc == 0x342648u) {
        ctx->pc = 0x342648u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x342644u;
        // 0x342648: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34264Cu;
        goto label_34264c;
    }
    ctx->pc = 0x342644u;
    SET_GPR_U32(ctx, 31, 0x34264Cu);
    ctx->pc = 0x342648u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x342644u;
    // 0x342648: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E40E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E40E0u, 0x342644u, 0x34264Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34264Cu;
label_34264c:
    // 0x34264c: 0x24110001  addiu       $s1, $zero, 0x1
    ctx->pc = 0x34264cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_342650:
    // 0x342650: 0x8f83a1e8  lw          $v1, -0x5E18($gp)
    ctx->pc = 0x342650u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943208)));
label_342654:
    // 0x342654: 0x2782a1ec  addiu       $v0, $gp, -0x5E14
    ctx->pc = 0x342654u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294943212));
label_342658:
    // 0x342658: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x342658u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_34265c:
    // 0x34265c: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x34265cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_342660:
    // 0x342660: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x342660u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_342664:
    // 0x342664: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x342664u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_342668:
    // 0x342668: 0x8c440004  lw          $a0, 0x4($v0)
    ctx->pc = 0x342668u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_34266c:
    // 0x34266c: 0xc0b8e6c  jal         func_2E39B0
label_342670:
    if (ctx->pc == 0x342670u) {
        ctx->pc = 0x342670u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34266Cu;
        // 0x342670: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x342674u;
        goto label_342674;
    }
    ctx->pc = 0x34266Cu;
    SET_GPR_U32(ctx, 31, 0x342674u);
    ctx->pc = 0x342670u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34266Cu;
    // 0x342670: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2E39B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2E39B0u, 0x34266Cu, 0x342674u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x342674u;
label_342674:
    // 0x342674: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
label_342678:
    if (ctx->pc == 0x342678u) {
        ctx->pc = 0x34267Cu;
        goto label_34267c;
    }
    ctx->pc = 0x342674u;
    {
        const bool branch_taken_0x342674 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x342674) {
            ctx->pc = 0x342680u;
            goto label_342680;
        }
    }
    ctx->pc = 0x34267Cu;
label_34267c:
    // 0x34267c: 0x8c50000c  lw          $s0, 0xC($v0)
    ctx->pc = 0x34267cu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_342680:
    // 0x342680: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x342680u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_342684:
    // 0x342684: 0xc075678  jal         func_1D59E0
label_342688:
    if (ctx->pc == 0x342688u) {
        ctx->pc = 0x342688u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x342684u;
        // 0x342688: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34268Cu;
        goto label_34268c;
    }
    ctx->pc = 0x342684u;
    SET_GPR_U32(ctx, 31, 0x34268Cu);
    ctx->pc = 0x342688u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x342684u;
    // 0x342688: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D59E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D59E0u, 0x342684u, 0x34268Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34268Cu;
label_34268c:
    // 0x34268c: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x34268cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_342690:
    // 0x342690: 0x2a210005  slti        $at, $s1, 0x5
    ctx->pc = 0x342690u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)5) ? 1 : 0);
label_342694:
    // 0x342694: 0x1420ffee  bnez        $at, . + 4 + (-0x12 << 2)
label_342698:
    if (ctx->pc == 0x342698u) {
        ctx->pc = 0x34269Cu;
        goto label_34269c;
    }
    ctx->pc = 0x342694u;
    {
        const bool branch_taken_0x342694 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x342694) {
            ctx->pc = 0x342650u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_342650;
        }
    }
    ctx->pc = 0x34269Cu;
label_34269c:
    // 0x34269c: 0x0  nop
    ctx->pc = 0x34269cu;
    // NOP
label_3426a0:
    // 0x3426a0: 0xc0d0ad8  jal         func_342B60
label_3426a4:
    if (ctx->pc == 0x3426A4u) {
        ctx->pc = 0x3426A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3426A0u;
        // 0x3426a4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3426A8u;
        goto label_3426a8;
    }
    ctx->pc = 0x3426A0u;
    SET_GPR_U32(ctx, 31, 0x3426A8u);
    ctx->pc = 0x3426A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3426A0u;
    // 0x3426a4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x342B60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x342B60u, 0x3426A0u, 0x3426A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3426A8u;
label_3426a8:
    // 0x3426a8: 0x8f83a1e8  lw          $v1, -0x5E18($gp)
    ctx->pc = 0x3426a8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943208)));
label_3426ac:
    // 0x3426ac: 0x2782a1ec  addiu       $v0, $gp, -0x5E14
    ctx->pc = 0x3426acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294943212));
label_3426b0:
    // 0x3426b0: 0x240500ff  addiu       $a1, $zero, 0xFF
    ctx->pc = 0x3426b0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
label_3426b4:
    // 0x3426b4: 0x2406000f  addiu       $a2, $zero, 0xF
    ctx->pc = 0x3426b4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
label_3426b8:
    // 0x3426b8: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x3426b8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_3426bc:
    // 0x3426bc: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x3426bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_3426c0:
    // 0x3426c0: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x3426c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_3426c4:
    // 0x3426c4: 0xc0b0ed4  jal         func_2C3B50
label_3426c8:
    if (ctx->pc == 0x3426C8u) {
        ctx->pc = 0x3426C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3426C4u;
        // 0x3426c8: 0x24440008  addiu       $a0, $v0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3426CCu;
        goto label_3426cc;
    }
    ctx->pc = 0x3426C4u;
    SET_GPR_U32(ctx, 31, 0x3426CCu);
    ctx->pc = 0x3426C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3426C4u;
    // 0x3426c8: 0x24440008  addiu       $a0, $v0, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C3B50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C3B50u, 0x3426C4u, 0x3426CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3426CCu;
label_3426cc:
    // 0x3426cc: 0x10000012  b           . + 4 + (0x12 << 2)
label_3426d0:
    if (ctx->pc == 0x3426D0u) {
        ctx->pc = 0x3426D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3426CCu;
        // 0x3426d0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3426D4u;
        goto label_3426d4;
    }
    ctx->pc = 0x3426CCu;
    {
        const bool branch_taken_0x3426cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3426D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3426CCu;
        // 0x3426d0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3426cc) {
            ctx->pc = 0x342718u;
            goto label_342718;
        }
    }
    ctx->pc = 0x3426D4u;
label_3426d4:
    // 0x3426d4: 0x8f83a1e8  lw          $v1, -0x5E18($gp)
    ctx->pc = 0x3426d4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943208)));
label_3426d8:
    // 0x3426d8: 0x2782a1ec  addiu       $v0, $gp, -0x5E14
    ctx->pc = 0x3426d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294943212));
label_3426dc:
    // 0x3426dc: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x3426dcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_3426e0:
    // 0x3426e0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x3426e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_3426e4:
    // 0x3426e4: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x3426e4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_3426e8:
    // 0x3426e8: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x3426e8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_3426ec:
    // 0x3426ec: 0xc0b8e6c  jal         func_2E39B0
label_3426f0:
    if (ctx->pc == 0x3426F0u) {
        ctx->pc = 0x3426F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3426ECu;
        // 0x3426f0: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3426F4u;
        goto label_3426f4;
    }
    ctx->pc = 0x3426ECu;
    SET_GPR_U32(ctx, 31, 0x3426F4u);
    ctx->pc = 0x3426F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3426ECu;
    // 0x3426f0: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2E39B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2E39B0u, 0x3426ECu, 0x3426F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3426F4u;
label_3426f4:
    // 0x3426f4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x3426f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3426f8:
    // 0x3426f8: 0xc073870  jal         func_1CE1C0
label_3426fc:
    if (ctx->pc == 0x3426FCu) {
        ctx->pc = 0x3426FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3426F8u;
        // 0x3426fc: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x342700u;
        goto label_342700;
    }
    ctx->pc = 0x3426F8u;
    SET_GPR_U32(ctx, 31, 0x342700u);
    ctx->pc = 0x3426FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3426F8u;
    // 0x3426fc: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CE1C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CE1C0u, 0x3426F8u, 0x342700u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x342700u;
label_342700:
    // 0x342700: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x342700u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_342704:
    // 0x342704: 0x230102a  slt         $v0, $s1, $s0
    ctx->pc = 0x342704u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
label_342708:
    // 0x342708: 0x1440fff2  bnez        $v0, . + 4 + (-0xE << 2)
label_34270c:
    if (ctx->pc == 0x34270Cu) {
        ctx->pc = 0x342710u;
        goto label_342710;
    }
    ctx->pc = 0x342708u;
    {
        const bool branch_taken_0x342708 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x342708) {
            ctx->pc = 0x3426D4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_3426d4;
        }
    }
    ctx->pc = 0x342710u;
label_342710:
    // 0x342710: 0x1000ffbb  b           . + 4 + (-0x45 << 2)
label_342714:
    if (ctx->pc == 0x342714u) {
        ctx->pc = 0x342714u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x342710u;
        // 0x342714: 0x8f83a1e8  lw          $v1, -0x5E18($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943208)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x342718u;
        goto label_342718;
    }
    ctx->pc = 0x342710u;
    {
        const bool branch_taken_0x342710 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x342714u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x342710u;
        // 0x342714: 0x8f83a1e8  lw          $v1, -0x5E18($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943208)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x342710) {
            ctx->pc = 0x342600u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_342600;
        }
    }
    ctx->pc = 0x342718u;
label_342718:
    // 0x342718: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x342718u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_34271c:
    // 0x34271c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x34271cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_342720:
    // 0x342720: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x342720u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
label_342724:
    // 0x342724: 0x3e00008  jr          $ra
label_342728:
    if (ctx->pc == 0x342728u) {
        ctx->pc = 0x342728u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x342724u;
        // 0x342728: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34272Cu;
        goto label_34272c;
    }
    ctx->pc = 0x342724u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x342728u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x342724u;
        // 0x342728: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x342724u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x34272Cu;
label_34272c:
    // 0x34272c: 0x0  nop
    ctx->pc = 0x34272cu;
    // NOP
    ctx->pc = 0x342730u;
}
