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

// Function: sub_001E3280
// Address: 0x1e3280 - 0x1e37c0
void sub_001E3280_0x1e3280(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001E3280_0x1e3280");
#endif

    switch (ctx->pc) {
        case 0x1e3280u: goto label_1e3280;
        case 0x1e3284u: goto label_1e3284;
        case 0x1e3288u: goto label_1e3288;
        case 0x1e328cu: goto label_1e328c;
        case 0x1e3290u: goto label_1e3290;
        case 0x1e3294u: goto label_1e3294;
        case 0x1e3298u: goto label_1e3298;
        case 0x1e329cu: goto label_1e329c;
        case 0x1e32a0u: goto label_1e32a0;
        case 0x1e32a4u: goto label_1e32a4;
        case 0x1e32a8u: goto label_1e32a8;
        case 0x1e32acu: goto label_1e32ac;
        case 0x1e32b0u: goto label_1e32b0;
        case 0x1e32b4u: goto label_1e32b4;
        case 0x1e32b8u: goto label_1e32b8;
        case 0x1e32bcu: goto label_1e32bc;
        case 0x1e32c0u: goto label_1e32c0;
        case 0x1e32c4u: goto label_1e32c4;
        case 0x1e32c8u: goto label_1e32c8;
        case 0x1e32ccu: goto label_1e32cc;
        case 0x1e32d0u: goto label_1e32d0;
        case 0x1e32d4u: goto label_1e32d4;
        case 0x1e32d8u: goto label_1e32d8;
        case 0x1e32dcu: goto label_1e32dc;
        case 0x1e32e0u: goto label_1e32e0;
        case 0x1e32e4u: goto label_1e32e4;
        case 0x1e32e8u: goto label_1e32e8;
        case 0x1e32ecu: goto label_1e32ec;
        case 0x1e32f0u: goto label_1e32f0;
        case 0x1e32f4u: goto label_1e32f4;
        case 0x1e32f8u: goto label_1e32f8;
        case 0x1e32fcu: goto label_1e32fc;
        case 0x1e3300u: goto label_1e3300;
        case 0x1e3304u: goto label_1e3304;
        case 0x1e3308u: goto label_1e3308;
        case 0x1e330cu: goto label_1e330c;
        case 0x1e3310u: goto label_1e3310;
        case 0x1e3314u: goto label_1e3314;
        case 0x1e3318u: goto label_1e3318;
        case 0x1e331cu: goto label_1e331c;
        case 0x1e3320u: goto label_1e3320;
        case 0x1e3324u: goto label_1e3324;
        case 0x1e3328u: goto label_1e3328;
        case 0x1e332cu: goto label_1e332c;
        case 0x1e3330u: goto label_1e3330;
        case 0x1e3334u: goto label_1e3334;
        case 0x1e3338u: goto label_1e3338;
        case 0x1e333cu: goto label_1e333c;
        case 0x1e3340u: goto label_1e3340;
        case 0x1e3344u: goto label_1e3344;
        case 0x1e3348u: goto label_1e3348;
        case 0x1e334cu: goto label_1e334c;
        case 0x1e3350u: goto label_1e3350;
        case 0x1e3354u: goto label_1e3354;
        case 0x1e3358u: goto label_1e3358;
        case 0x1e335cu: goto label_1e335c;
        case 0x1e3360u: goto label_1e3360;
        case 0x1e3364u: goto label_1e3364;
        case 0x1e3368u: goto label_1e3368;
        case 0x1e336cu: goto label_1e336c;
        case 0x1e3370u: goto label_1e3370;
        case 0x1e3374u: goto label_1e3374;
        case 0x1e3378u: goto label_1e3378;
        case 0x1e337cu: goto label_1e337c;
        case 0x1e3380u: goto label_1e3380;
        case 0x1e3384u: goto label_1e3384;
        case 0x1e3388u: goto label_1e3388;
        case 0x1e338cu: goto label_1e338c;
        case 0x1e3390u: goto label_1e3390;
        case 0x1e3394u: goto label_1e3394;
        case 0x1e3398u: goto label_1e3398;
        case 0x1e339cu: goto label_1e339c;
        case 0x1e33a0u: goto label_1e33a0;
        case 0x1e33a4u: goto label_1e33a4;
        case 0x1e33a8u: goto label_1e33a8;
        case 0x1e33acu: goto label_1e33ac;
        case 0x1e33b0u: goto label_1e33b0;
        case 0x1e33b4u: goto label_1e33b4;
        case 0x1e33b8u: goto label_1e33b8;
        case 0x1e33bcu: goto label_1e33bc;
        case 0x1e33c0u: goto label_1e33c0;
        case 0x1e33c4u: goto label_1e33c4;
        case 0x1e33c8u: goto label_1e33c8;
        case 0x1e33ccu: goto label_1e33cc;
        case 0x1e33d0u: goto label_1e33d0;
        case 0x1e33d4u: goto label_1e33d4;
        case 0x1e33d8u: goto label_1e33d8;
        case 0x1e33dcu: goto label_1e33dc;
        case 0x1e33e0u: goto label_1e33e0;
        case 0x1e33e4u: goto label_1e33e4;
        case 0x1e33e8u: goto label_1e33e8;
        case 0x1e33ecu: goto label_1e33ec;
        case 0x1e33f0u: goto label_1e33f0;
        case 0x1e33f4u: goto label_1e33f4;
        case 0x1e33f8u: goto label_1e33f8;
        case 0x1e33fcu: goto label_1e33fc;
        case 0x1e3400u: goto label_1e3400;
        case 0x1e3404u: goto label_1e3404;
        case 0x1e3408u: goto label_1e3408;
        case 0x1e340cu: goto label_1e340c;
        case 0x1e3410u: goto label_1e3410;
        case 0x1e3414u: goto label_1e3414;
        case 0x1e3418u: goto label_1e3418;
        case 0x1e341cu: goto label_1e341c;
        case 0x1e3420u: goto label_1e3420;
        case 0x1e3424u: goto label_1e3424;
        case 0x1e3428u: goto label_1e3428;
        case 0x1e342cu: goto label_1e342c;
        case 0x1e3430u: goto label_1e3430;
        case 0x1e3434u: goto label_1e3434;
        case 0x1e3438u: goto label_1e3438;
        case 0x1e343cu: goto label_1e343c;
        case 0x1e3440u: goto label_1e3440;
        case 0x1e3444u: goto label_1e3444;
        case 0x1e3448u: goto label_1e3448;
        case 0x1e344cu: goto label_1e344c;
        case 0x1e3450u: goto label_1e3450;
        case 0x1e3454u: goto label_1e3454;
        case 0x1e3458u: goto label_1e3458;
        case 0x1e345cu: goto label_1e345c;
        case 0x1e3460u: goto label_1e3460;
        case 0x1e3464u: goto label_1e3464;
        case 0x1e3468u: goto label_1e3468;
        case 0x1e346cu: goto label_1e346c;
        case 0x1e3470u: goto label_1e3470;
        case 0x1e3474u: goto label_1e3474;
        case 0x1e3478u: goto label_1e3478;
        case 0x1e347cu: goto label_1e347c;
        case 0x1e3480u: goto label_1e3480;
        case 0x1e3484u: goto label_1e3484;
        case 0x1e3488u: goto label_1e3488;
        case 0x1e348cu: goto label_1e348c;
        case 0x1e3490u: goto label_1e3490;
        case 0x1e3494u: goto label_1e3494;
        case 0x1e3498u: goto label_1e3498;
        case 0x1e349cu: goto label_1e349c;
        case 0x1e34a0u: goto label_1e34a0;
        case 0x1e34a4u: goto label_1e34a4;
        case 0x1e34a8u: goto label_1e34a8;
        case 0x1e34acu: goto label_1e34ac;
        case 0x1e34b0u: goto label_1e34b0;
        case 0x1e34b4u: goto label_1e34b4;
        case 0x1e34b8u: goto label_1e34b8;
        case 0x1e34bcu: goto label_1e34bc;
        case 0x1e34c0u: goto label_1e34c0;
        case 0x1e34c4u: goto label_1e34c4;
        case 0x1e34c8u: goto label_1e34c8;
        case 0x1e34ccu: goto label_1e34cc;
        case 0x1e34d0u: goto label_1e34d0;
        case 0x1e34d4u: goto label_1e34d4;
        case 0x1e34d8u: goto label_1e34d8;
        case 0x1e34dcu: goto label_1e34dc;
        case 0x1e34e0u: goto label_1e34e0;
        case 0x1e34e4u: goto label_1e34e4;
        case 0x1e34e8u: goto label_1e34e8;
        case 0x1e34ecu: goto label_1e34ec;
        case 0x1e34f0u: goto label_1e34f0;
        case 0x1e34f4u: goto label_1e34f4;
        case 0x1e34f8u: goto label_1e34f8;
        case 0x1e34fcu: goto label_1e34fc;
        case 0x1e3500u: goto label_1e3500;
        case 0x1e3504u: goto label_1e3504;
        case 0x1e3508u: goto label_1e3508;
        case 0x1e350cu: goto label_1e350c;
        case 0x1e3510u: goto label_1e3510;
        case 0x1e3514u: goto label_1e3514;
        case 0x1e3518u: goto label_1e3518;
        case 0x1e351cu: goto label_1e351c;
        case 0x1e3520u: goto label_1e3520;
        case 0x1e3524u: goto label_1e3524;
        case 0x1e3528u: goto label_1e3528;
        case 0x1e352cu: goto label_1e352c;
        case 0x1e3530u: goto label_1e3530;
        case 0x1e3534u: goto label_1e3534;
        case 0x1e3538u: goto label_1e3538;
        case 0x1e353cu: goto label_1e353c;
        case 0x1e3540u: goto label_1e3540;
        case 0x1e3544u: goto label_1e3544;
        case 0x1e3548u: goto label_1e3548;
        case 0x1e354cu: goto label_1e354c;
        case 0x1e3550u: goto label_1e3550;
        case 0x1e3554u: goto label_1e3554;
        case 0x1e3558u: goto label_1e3558;
        case 0x1e355cu: goto label_1e355c;
        case 0x1e3560u: goto label_1e3560;
        case 0x1e3564u: goto label_1e3564;
        case 0x1e3568u: goto label_1e3568;
        case 0x1e356cu: goto label_1e356c;
        case 0x1e3570u: goto label_1e3570;
        case 0x1e3574u: goto label_1e3574;
        case 0x1e3578u: goto label_1e3578;
        case 0x1e357cu: goto label_1e357c;
        case 0x1e3580u: goto label_1e3580;
        case 0x1e3584u: goto label_1e3584;
        case 0x1e3588u: goto label_1e3588;
        case 0x1e358cu: goto label_1e358c;
        case 0x1e3590u: goto label_1e3590;
        case 0x1e3594u: goto label_1e3594;
        case 0x1e3598u: goto label_1e3598;
        case 0x1e359cu: goto label_1e359c;
        case 0x1e35a0u: goto label_1e35a0;
        case 0x1e35a4u: goto label_1e35a4;
        case 0x1e35a8u: goto label_1e35a8;
        case 0x1e35acu: goto label_1e35ac;
        case 0x1e35b0u: goto label_1e35b0;
        case 0x1e35b4u: goto label_1e35b4;
        case 0x1e35b8u: goto label_1e35b8;
        case 0x1e35bcu: goto label_1e35bc;
        case 0x1e35c0u: goto label_1e35c0;
        case 0x1e35c4u: goto label_1e35c4;
        case 0x1e35c8u: goto label_1e35c8;
        case 0x1e35ccu: goto label_1e35cc;
        case 0x1e35d0u: goto label_1e35d0;
        case 0x1e35d4u: goto label_1e35d4;
        case 0x1e35d8u: goto label_1e35d8;
        case 0x1e35dcu: goto label_1e35dc;
        case 0x1e35e0u: goto label_1e35e0;
        case 0x1e35e4u: goto label_1e35e4;
        case 0x1e35e8u: goto label_1e35e8;
        case 0x1e35ecu: goto label_1e35ec;
        case 0x1e35f0u: goto label_1e35f0;
        case 0x1e35f4u: goto label_1e35f4;
        case 0x1e35f8u: goto label_1e35f8;
        case 0x1e35fcu: goto label_1e35fc;
        case 0x1e3600u: goto label_1e3600;
        case 0x1e3604u: goto label_1e3604;
        case 0x1e3608u: goto label_1e3608;
        case 0x1e360cu: goto label_1e360c;
        case 0x1e3610u: goto label_1e3610;
        case 0x1e3614u: goto label_1e3614;
        case 0x1e3618u: goto label_1e3618;
        case 0x1e361cu: goto label_1e361c;
        case 0x1e3620u: goto label_1e3620;
        case 0x1e3624u: goto label_1e3624;
        case 0x1e3628u: goto label_1e3628;
        case 0x1e362cu: goto label_1e362c;
        case 0x1e3630u: goto label_1e3630;
        case 0x1e3634u: goto label_1e3634;
        case 0x1e3638u: goto label_1e3638;
        case 0x1e363cu: goto label_1e363c;
        case 0x1e3640u: goto label_1e3640;
        case 0x1e3644u: goto label_1e3644;
        case 0x1e3648u: goto label_1e3648;
        case 0x1e364cu: goto label_1e364c;
        case 0x1e3650u: goto label_1e3650;
        case 0x1e3654u: goto label_1e3654;
        case 0x1e3658u: goto label_1e3658;
        case 0x1e365cu: goto label_1e365c;
        case 0x1e3660u: goto label_1e3660;
        case 0x1e3664u: goto label_1e3664;
        case 0x1e3668u: goto label_1e3668;
        case 0x1e366cu: goto label_1e366c;
        case 0x1e3670u: goto label_1e3670;
        case 0x1e3674u: goto label_1e3674;
        case 0x1e3678u: goto label_1e3678;
        case 0x1e367cu: goto label_1e367c;
        case 0x1e3680u: goto label_1e3680;
        case 0x1e3684u: goto label_1e3684;
        case 0x1e3688u: goto label_1e3688;
        case 0x1e368cu: goto label_1e368c;
        case 0x1e3690u: goto label_1e3690;
        case 0x1e3694u: goto label_1e3694;
        case 0x1e3698u: goto label_1e3698;
        case 0x1e369cu: goto label_1e369c;
        case 0x1e36a0u: goto label_1e36a0;
        case 0x1e36a4u: goto label_1e36a4;
        case 0x1e36a8u: goto label_1e36a8;
        case 0x1e36acu: goto label_1e36ac;
        case 0x1e36b0u: goto label_1e36b0;
        case 0x1e36b4u: goto label_1e36b4;
        case 0x1e36b8u: goto label_1e36b8;
        case 0x1e36bcu: goto label_1e36bc;
        case 0x1e36c0u: goto label_1e36c0;
        case 0x1e36c4u: goto label_1e36c4;
        case 0x1e36c8u: goto label_1e36c8;
        case 0x1e36ccu: goto label_1e36cc;
        case 0x1e36d0u: goto label_1e36d0;
        case 0x1e36d4u: goto label_1e36d4;
        case 0x1e36d8u: goto label_1e36d8;
        case 0x1e36dcu: goto label_1e36dc;
        case 0x1e36e0u: goto label_1e36e0;
        case 0x1e36e4u: goto label_1e36e4;
        case 0x1e36e8u: goto label_1e36e8;
        case 0x1e36ecu: goto label_1e36ec;
        case 0x1e36f0u: goto label_1e36f0;
        case 0x1e36f4u: goto label_1e36f4;
        case 0x1e36f8u: goto label_1e36f8;
        case 0x1e36fcu: goto label_1e36fc;
        case 0x1e3700u: goto label_1e3700;
        case 0x1e3704u: goto label_1e3704;
        case 0x1e3708u: goto label_1e3708;
        case 0x1e370cu: goto label_1e370c;
        case 0x1e3710u: goto label_1e3710;
        case 0x1e3714u: goto label_1e3714;
        case 0x1e3718u: goto label_1e3718;
        case 0x1e371cu: goto label_1e371c;
        case 0x1e3720u: goto label_1e3720;
        case 0x1e3724u: goto label_1e3724;
        case 0x1e3728u: goto label_1e3728;
        case 0x1e372cu: goto label_1e372c;
        case 0x1e3730u: goto label_1e3730;
        case 0x1e3734u: goto label_1e3734;
        case 0x1e3738u: goto label_1e3738;
        case 0x1e373cu: goto label_1e373c;
        case 0x1e3740u: goto label_1e3740;
        case 0x1e3744u: goto label_1e3744;
        case 0x1e3748u: goto label_1e3748;
        case 0x1e374cu: goto label_1e374c;
        case 0x1e3750u: goto label_1e3750;
        case 0x1e3754u: goto label_1e3754;
        case 0x1e3758u: goto label_1e3758;
        case 0x1e375cu: goto label_1e375c;
        case 0x1e3760u: goto label_1e3760;
        case 0x1e3764u: goto label_1e3764;
        case 0x1e3768u: goto label_1e3768;
        case 0x1e376cu: goto label_1e376c;
        case 0x1e3770u: goto label_1e3770;
        case 0x1e3774u: goto label_1e3774;
        case 0x1e3778u: goto label_1e3778;
        case 0x1e377cu: goto label_1e377c;
        case 0x1e3780u: goto label_1e3780;
        case 0x1e3784u: goto label_1e3784;
        case 0x1e3788u: goto label_1e3788;
        case 0x1e378cu: goto label_1e378c;
        case 0x1e3790u: goto label_1e3790;
        case 0x1e3794u: goto label_1e3794;
        case 0x1e3798u: goto label_1e3798;
        case 0x1e379cu: goto label_1e379c;
        case 0x1e37a0u: goto label_1e37a0;
        case 0x1e37a4u: goto label_1e37a4;
        case 0x1e37a8u: goto label_1e37a8;
        case 0x1e37acu: goto label_1e37ac;
        case 0x1e37b0u: goto label_1e37b0;
        case 0x1e37b4u: goto label_1e37b4;
        case 0x1e37b8u: goto label_1e37b8;
        case 0x1e37bcu: goto label_1e37bc;
        default: break;
    }

    ctx->pc = 0x1e3280u;

label_1e3280:
    // 0x1e3280: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x1e3280u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_1e3284:
    // 0x1e3284: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x1e3284u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_1e3288:
    // 0x1e3288: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x1e3288u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
label_1e328c:
    // 0x1e328c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1e328cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_1e3290:
    // 0x1e3290: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1e3290u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_1e3294:
    // 0x1e3294: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x1e3294u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_1e3298:
    // 0x1e3298: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1e3298u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
label_1e329c:
    // 0x1e329c: 0x3c040038  lui         $a0, 0x38
    ctx->pc = 0x1e329cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)56 << 16));
label_1e32a0:
    // 0x1e32a0: 0x8ca70010  lw          $a3, 0x10($a1)
    ctx->pc = 0x1e32a0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 16)));
label_1e32a4:
    // 0x1e32a4: 0x2484bb30  addiu       $a0, $a0, -0x44D0
    ctx->pc = 0x1e32a4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294949680));
label_1e32a8:
    // 0x1e32a8: 0x73080  sll         $a2, $a3, 2
    ctx->pc = 0x1e32a8u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 7), 2));
label_1e32ac:
    // 0x1e32ac: 0x862021  addu        $a0, $a0, $a2
    ctx->pc = 0x1e32acu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 6)));
label_1e32b0:
    // 0x1e32b0: 0x10e30015  beq         $a3, $v1, . + 4 + (0x15 << 2)
label_1e32b4:
    if (ctx->pc == 0x1E32B4u) {
        ctx->pc = 0x1E32B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E32B0u;
        // 0x1e32b4: 0x8c900000  lw          $s0, 0x0($a0) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E32B8u;
        goto label_1e32b8;
    }
    ctx->pc = 0x1E32B0u;
    {
        const bool branch_taken_0x1e32b0 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 3));
        ctx->pc = 0x1E32B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E32B0u;
        // 0x1e32b4: 0x8c900000  lw          $s0, 0x0($a0) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e32b0) {
            ctx->pc = 0x1E3308u;
            goto label_1e3308;
        }
    }
    ctx->pc = 0x1E32B8u;
label_1e32b8:
    // 0x1e32b8: 0x8cb10000  lw          $s1, 0x0($a1)
    ctx->pc = 0x1e32b8u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_1e32bc:
    // 0x1e32bc: 0x9223011c  lbu         $v1, 0x11C($s1)
    ctx->pc = 0x1e32bcu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 284)));
label_1e32c0:
    // 0x1e32c0: 0x10600009  beqz        $v1, . + 4 + (0x9 << 2)
label_1e32c4:
    if (ctx->pc == 0x1E32C4u) {
        ctx->pc = 0x1E32C8u;
        goto label_1e32c8;
    }
    ctx->pc = 0x1E32C0u;
    {
        const bool branch_taken_0x1e32c0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e32c0) {
            ctx->pc = 0x1E32E8u;
            goto label_1e32e8;
        }
    }
    ctx->pc = 0x1E32C8u;
label_1e32c8:
    // 0x1e32c8: 0x9223011d  lbu         $v1, 0x11D($s1)
    ctx->pc = 0x1e32c8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 285)));
label_1e32cc:
    // 0x1e32cc: 0x31843  sra         $v1, $v1, 1
    ctx->pc = 0x1e32ccu;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 1));
label_1e32d0:
    // 0x1e32d0: 0x30630001  andi        $v1, $v1, 0x1
    ctx->pc = 0x1e32d0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
label_1e32d4:
    // 0x1e32d4: 0x14600004  bnez        $v1, . + 4 + (0x4 << 2)
label_1e32d8:
    if (ctx->pc == 0x1E32D8u) {
        ctx->pc = 0x1E32DCu;
        goto label_1e32dc;
    }
    ctx->pc = 0x1E32D4u;
    {
        const bool branch_taken_0x1e32d4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1e32d4) {
            ctx->pc = 0x1E32E8u;
            goto label_1e32e8;
        }
    }
    ctx->pc = 0x1E32DCu;
label_1e32dc:
    // 0x1e32dc: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x1e32dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_1e32e0:
    // 0x1e32e0: 0x200f809  jalr        $s0
label_1e32e4:
    if (ctx->pc == 0x1E32E4u) {
        ctx->pc = 0x1E32E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E32E0u;
        // 0x1e32e4: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E32E8u;
        goto label_1e32e8;
    }
    ctx->pc = 0x1E32E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 16);
        SET_GPR_U32(ctx, 31, 0x1E32E8u);
        ctx->pc = 0x1E32E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E32E0u;
        // 0x1e32e4: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E32E0u, 0x1E32E8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1E32E8u;
label_1e32e8:
    // 0x1e32e8: 0x9223011d  lbu         $v1, 0x11D($s1)
    ctx->pc = 0x1e32e8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 285)));
label_1e32ec:
    // 0x1e32ec: 0x306300fd  andi        $v1, $v1, 0xFD
    ctx->pc = 0x1e32ecu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)253);
label_1e32f0:
    // 0x1e32f0: 0xa223011d  sb          $v1, 0x11D($s1)
    ctx->pc = 0x1e32f0u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 285), (uint8_t)GPR_U32(ctx, 3));
label_1e32f4:
    // 0x1e32f4: 0x8e310008  lw          $s1, 0x8($s1)
    ctx->pc = 0x1e32f4u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
label_1e32f8:
    // 0x1e32f8: 0x1620fff0  bnez        $s1, . + 4 + (-0x10 << 2)
label_1e32fc:
    if (ctx->pc == 0x1E32FCu) {
        ctx->pc = 0x1E3300u;
        goto label_1e3300;
    }
    ctx->pc = 0x1E32F8u;
    {
        const bool branch_taken_0x1e32f8 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        if (branch_taken_0x1e32f8) {
            ctx->pc = 0x1E32BCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1e32bc;
        }
    }
    ctx->pc = 0x1E3300u;
label_1e3300:
    // 0x1e3300: 0x1000000b  b           . + 4 + (0xB << 2)
label_1e3304:
    if (ctx->pc == 0x1E3304u) {
        ctx->pc = 0x1E3308u;
        goto label_1e3308;
    }
    ctx->pc = 0x1E3300u;
    {
        const bool branch_taken_0x1e3300 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e3300) {
            ctx->pc = 0x1E3330u;
            goto label_1e3330;
        }
    }
    ctx->pc = 0x1E3308u;
label_1e3308:
    // 0x1e3308: 0x8cb10000  lw          $s1, 0x0($a1)
    ctx->pc = 0x1e3308u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_1e330c:
    // 0x1e330c: 0x92230034  lbu         $v1, 0x34($s1)
    ctx->pc = 0x1e330cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 52)));
label_1e3310:
    // 0x1e3310: 0x54600009  bnel        $v1, $zero, . + 4 + (0x9 << 2)
label_1e3314:
    if (ctx->pc == 0x1E3314u) {
        ctx->pc = 0x1E3314u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E3310u;
        // 0x1e3314: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E3318u;
        goto label_1e3318;
    }
    ctx->pc = 0x1E3310u;
    {
        const bool branch_taken_0x1e3310 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1e3310) {
            ctx->pc = 0x1E3314u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1E3310u;
            // 0x1e3314: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1E3338u;
            goto label_1e3338;
        }
    }
    ctx->pc = 0x1E3318u;
label_1e3318:
    // 0x1e3318: 0x8e310004  lw          $s1, 0x4($s1)
    ctx->pc = 0x1e3318u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_1e331c:
    // 0x1e331c: 0x0  nop
    ctx->pc = 0x1e331cu;
    // NOP
label_1e3320:
    // 0x1e3320: 0x0  nop
    ctx->pc = 0x1e3320u;
    // NOP
label_1e3324:
    // 0x1e3324: 0x1620fff9  bnez        $s1, . + 4 + (-0x7 << 2)
label_1e3328:
    if (ctx->pc == 0x1E3328u) {
        ctx->pc = 0x1E332Cu;
        goto label_1e332c;
    }
    ctx->pc = 0x1E3324u;
    {
        const bool branch_taken_0x1e3324 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        if (branch_taken_0x1e3324) {
            ctx->pc = 0x1E330Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1e330c;
        }
    }
    ctx->pc = 0x1E332Cu;
label_1e332c:
    // 0x1e332c: 0x0  nop
    ctx->pc = 0x1e332cu;
    // NOP
label_1e3330:
    // 0x1e3330: 0x10000005  b           . + 4 + (0x5 << 2)
label_1e3334:
    if (ctx->pc == 0x1E3334u) {
        ctx->pc = 0x1E3338u;
        goto label_1e3338;
    }
    ctx->pc = 0x1E3330u;
    {
        const bool branch_taken_0x1e3330 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e3330) {
            ctx->pc = 0x1E3348u;
            goto label_1e3348;
        }
    }
    ctx->pc = 0x1E3338u;
label_1e3338:
    // 0x1e3338: 0x200f809  jalr        $s0
label_1e333c:
    if (ctx->pc == 0x1E333Cu) {
        ctx->pc = 0x1E333Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E3338u;
        // 0x1e333c: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E3340u;
        goto label_1e3340;
    }
    ctx->pc = 0x1E3338u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 16);
        SET_GPR_U32(ctx, 31, 0x1E3340u);
        ctx->pc = 0x1E333Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E3338u;
        // 0x1e333c: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E3338u, 0x1E3340u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1E3340u;
label_1e3340:
    // 0x1e3340: 0x1000fff5  b           . + 4 + (-0xB << 2)
label_1e3344:
    if (ctx->pc == 0x1E3344u) {
        ctx->pc = 0x1E3348u;
        goto label_1e3348;
    }
    ctx->pc = 0x1E3340u;
    {
        const bool branch_taken_0x1e3340 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e3340) {
            ctx->pc = 0x1E3318u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1e3318;
        }
    }
    ctx->pc = 0x1E3348u;
label_1e3348:
    // 0x1e3348: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x1e3348u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
label_1e334c:
    // 0x1e334c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1e334cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_1e3350:
    // 0x1e3350: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1e3350u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_1e3354:
    // 0x1e3354: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1e3354u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
label_1e3358:
    // 0x1e3358: 0x3e00008  jr          $ra
label_1e335c:
    if (ctx->pc == 0x1E335Cu) {
        ctx->pc = 0x1E335Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E3358u;
        // 0x1e335c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E3360u;
        goto label_1e3360;
    }
    ctx->pc = 0x1E3358u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1E335Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E3358u;
        // 0x1e335c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E3358u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1E3360u;
label_1e3360:
    // 0x1e3360: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x1e3360u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
label_1e3364:
    // 0x1e3364: 0x3c030038  lui         $v1, 0x38
    ctx->pc = 0x1e3364u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)56 << 16));
label_1e3368:
    // 0x1e3368: 0xffbf0060  sd          $ra, 0x60($sp)
    ctx->pc = 0x1e3368u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 31));
label_1e336c:
    // 0x1e336c: 0x3c020038  lui         $v0, 0x38
    ctx->pc = 0x1e336cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)56 << 16));
label_1e3370:
    // 0x1e3370: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x1e3370u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
label_1e3374:
    // 0x1e3374: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x1e3374u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
label_1e3378:
    // 0x1e3378: 0xa0a82d  daddu       $s5, $a1, $zero
    ctx->pc = 0x1e3378u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_1e337c:
    // 0x1e337c: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x1e337cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
label_1e3380:
    // 0x1e3380: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x1e3380u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_1e3384:
    // 0x1e3384: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1e3384u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_1e3388:
    // 0x1e3388: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1e3388u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_1e338c:
    // 0x1e338c: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x1e338cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1e3390:
    // 0x1e3390: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1e3390u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
label_1e3394:
    // 0x1e3394: 0xdc67bb20  ld          $a3, -0x44E0($v1)
    ctx->pc = 0x1e3394u;
    SET_GPR_U64(ctx, 7, READ64(ADD32(GPR_U32(ctx, 3), 4294949664)));
label_1e3398:
    // 0x1e3398: 0x8c900000  lw          $s0, 0x0($a0)
    ctx->pc = 0x1e3398u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_1e339c:
    // 0x1e339c: 0x8cb30028  lw          $s3, 0x28($a1)
    ctx->pc = 0x1e339cu;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 40)));
label_1e33a0:
    // 0x1e33a0: 0x8cb1002c  lw          $s1, 0x2C($a1)
    ctx->pc = 0x1e33a0u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 44)));
label_1e33a4:
    // 0x1e33a4: 0x8ea60008  lw          $a2, 0x8($s5)
    ctx->pc = 0x1e33a4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 8)));
label_1e33a8:
    // 0x1e33a8: 0xdc43bb28  ld          $v1, -0x44D8($v0)
    ctx->pc = 0x1e33a8u;
    SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 2), 4294949672)));
label_1e33ac:
    // 0x1e33ac: 0x8ca40024  lw          $a0, 0x24($a1)
    ctx->pc = 0x1e33acu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 36)));
label_1e33b0:
    // 0x1e33b0: 0xffa70070  sd          $a3, 0x70($sp)
    ctx->pc = 0x1e33b0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 7));
label_1e33b4:
    // 0x1e33b4: 0x8f829c74  lw          $v0, -0x638C($gp)
    ctx->pc = 0x1e33b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941812)));
label_1e33b8:
    // 0x1e33b8: 0xffa30078  sd          $v1, 0x78($sp)
    ctx->pc = 0x1e33b8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 120), GPR_U64(ctx, 3));
label_1e33bc:
    // 0x1e33bc: 0x40f809  jalr        $v0
label_1e33c0:
    if (ctx->pc == 0x1E33C0u) {
        ctx->pc = 0x1E33C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E33BCu;
        // 0x1e33c0: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E33C4u;
        goto label_1e33c4;
    }
    ctx->pc = 0x1E33BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1E33C4u);
        ctx->pc = 0x1E33C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E33BCu;
        // 0x1e33c0: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E33BCu, 0x1E33C4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1E33C4u;
label_1e33c4:
    // 0x1e33c4: 0x8ea60008  lw          $a2, 0x8($s5)
    ctx->pc = 0x1e33c4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 8)));
label_1e33c8:
    // 0x1e33c8: 0x10c00013  beqz        $a2, . + 4 + (0x13 << 2)
label_1e33cc:
    if (ctx->pc == 0x1E33CCu) {
        ctx->pc = 0x1E33D0u;
        goto label_1e33d0;
    }
    ctx->pc = 0x1E33C8u;
    {
        const bool branch_taken_0x1e33c8 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e33c8) {
            ctx->pc = 0x1E3418u;
            goto label_1e3418;
        }
    }
    ctx->pc = 0x1E33D0u;
label_1e33d0:
    // 0x1e33d0: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x1e33d0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1e33d4:
    // 0x1e33d4: 0xde240000  ld          $a0, 0x0($s1)
    ctx->pc = 0x1e33d4u;
    SET_GPR_U64(ctx, 4, READ64(ADD32(GPR_U32(ctx, 17), 0)));
label_1e33d8:
    // 0x1e33d8: 0x1218c0  sll         $v1, $s2, 3
    ctx->pc = 0x1e33d8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 18), 3));
label_1e33dc:
    // 0x1e33dc: 0x7d1821  addu        $v1, $v1, $sp
    ctx->pc = 0x1e33dcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 29)));
label_1e33e0:
    // 0x1e33e0: 0xdc630070  ld          $v1, 0x70($v1)
    ctx->pc = 0x1e33e0u;
    SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 3), 112)));
label_1e33e4:
    // 0x1e33e4: 0xfe040000  sd          $a0, 0x0($s0)
    ctx->pc = 0x1e33e4u;
    WRITE64(ADD32(GPR_U32(ctx, 16), 0), GPR_U64(ctx, 4));
label_1e33e8:
    // 0x1e33e8: 0xfe050008  sd          $a1, 0x8($s0)
    ctx->pc = 0x1e33e8u;
    WRITE64(ADD32(GPR_U32(ctx, 16), 8), GPR_U64(ctx, 5));
label_1e33ec:
    // 0x1e33ec: 0xde640000  ld          $a0, 0x0($s3)
    ctx->pc = 0x1e33ecu;
    SET_GPR_U64(ctx, 4, READ64(ADD32(GPR_U32(ctx, 19), 0)));
label_1e33f0:
    // 0x1e33f0: 0xfe040010  sd          $a0, 0x10($s0)
    ctx->pc = 0x1e33f0u;
    WRITE64(ADD32(GPR_U32(ctx, 16), 16), GPR_U64(ctx, 4));
label_1e33f4:
    // 0x1e33f4: 0x16400002  bnez        $s2, . + 4 + (0x2 << 2)
label_1e33f8:
    if (ctx->pc == 0x1E33F8u) {
        ctx->pc = 0x1E33F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E33F4u;
        // 0x1e33f8: 0xfe030018  sd          $v1, 0x18($s0) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 16), 24), GPR_U64(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E33FCu;
        goto label_1e33fc;
    }
    ctx->pc = 0x1E33F4u;
    {
        const bool branch_taken_0x1e33f4 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E33F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E33F4u;
        // 0x1e33f8: 0xfe030018  sd          $v1, 0x18($s0) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 16), 24), GPR_U64(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e33f4) {
            ctx->pc = 0x1E3400u;
            goto label_1e3400;
        }
    }
    ctx->pc = 0x1E33FCu;
label_1e33fc:
    // 0x1e33fc: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x1e33fcu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_1e3400:
    // 0x1e3400: 0x24c6ffff  addiu       $a2, $a2, -0x1
    ctx->pc = 0x1e3400u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967295));
label_1e3404:
    // 0x1e3404: 0x26730008  addiu       $s3, $s3, 0x8
    ctx->pc = 0x1e3404u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 8));
label_1e3408:
    // 0x1e3408: 0x26310008  addiu       $s1, $s1, 0x8
    ctx->pc = 0x1e3408u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
label_1e340c:
    // 0x1e340c: 0x14c0fff1  bnez        $a2, . + 4 + (-0xF << 2)
label_1e3410:
    if (ctx->pc == 0x1E3410u) {
        ctx->pc = 0x1E3410u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E340Cu;
        // 0x1e3410: 0x26100020  addiu       $s0, $s0, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E3414u;
        goto label_1e3414;
    }
    ctx->pc = 0x1E340Cu;
    {
        const bool branch_taken_0x1e340c = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E3410u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E340Cu;
        // 0x1e3410: 0x26100020  addiu       $s0, $s0, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e340c) {
            ctx->pc = 0x1E33D4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1e33d4;
        }
    }
    ctx->pc = 0x1E3414u;
label_1e3414:
    // 0x1e3414: 0x0  nop
    ctx->pc = 0x1e3414u;
    // NOP
label_1e3418:
    // 0x1e3418: 0x8ea40008  lw          $a0, 0x8($s5)
    ctx->pc = 0x1e3418u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 8)));
label_1e341c:
    // 0x1e341c: 0x8e830000  lw          $v1, 0x0($s4)
    ctx->pc = 0x1e341cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
label_1e3420:
    // 0x1e3420: 0x42140  sll         $a0, $a0, 5
    ctx->pc = 0x1e3420u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 5));
label_1e3424:
    // 0x1e3424: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1e3424u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_1e3428:
    // 0x1e3428: 0xae830000  sw          $v1, 0x0($s4)
    ctx->pc = 0x1e3428u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 3));
label_1e342c:
    // 0x1e342c: 0xdfbf0060  ld          $ra, 0x60($sp)
    ctx->pc = 0x1e342cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 96)));
label_1e3430:
    // 0x1e3430: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x1e3430u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_1e3434:
    // 0x1e3434: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x1e3434u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_1e3438:
    // 0x1e3438: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x1e3438u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_1e343c:
    // 0x1e343c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1e343cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_1e3440:
    // 0x1e3440: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1e3440u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_1e3444:
    // 0x1e3444: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1e3444u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
label_1e3448:
    // 0x1e3448: 0x3e00008  jr          $ra
label_1e344c:
    if (ctx->pc == 0x1E344Cu) {
        ctx->pc = 0x1E344Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E3448u;
        // 0x1e344c: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E3450u;
        goto label_1e3450;
    }
    ctx->pc = 0x1E3448u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1E344Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E3448u;
        // 0x1e344c: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E3448u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1E3450u;
label_1e3450:
    // 0x1e3450: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x1e3450u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
label_1e3454:
    // 0x1e3454: 0x24060004  addiu       $a2, $zero, 0x4
    ctx->pc = 0x1e3454u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_1e3458:
    // 0x1e3458: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x1e3458u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
label_1e345c:
    // 0x1e345c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1e345cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_1e3460:
    // 0x1e3460: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1e3460u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_1e3464:
    // 0x1e3464: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x1e3464u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_1e3468:
    // 0x1e3468: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1e3468u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
label_1e346c:
    // 0x1e346c: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x1e346cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_1e3470:
    // 0x1e3470: 0x8c900000  lw          $s0, 0x0($a0)
    ctx->pc = 0x1e3470u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_1e3474:
    // 0x1e3474: 0x27a50040  addiu       $a1, $sp, 0x40
    ctx->pc = 0x1e3474u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
label_1e3478:
    // 0x1e3478: 0x8f829c74  lw          $v0, -0x638C($gp)
    ctx->pc = 0x1e3478u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941812)));
label_1e347c:
    // 0x1e347c: 0x40f809  jalr        $v0
label_1e3480:
    if (ctx->pc == 0x1E3480u) {
        ctx->pc = 0x1E3480u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E347Cu;
        // 0x1e3480: 0x26240060  addiu       $a0, $s1, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 96));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E3484u;
        goto label_1e3484;
    }
    ctx->pc = 0x1E347Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1E3484u);
        ctx->pc = 0x1E3480u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E347Cu;
        // 0x1e3480: 0x26240060  addiu       $a0, $s1, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E347Cu, 0x1E3484u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1E3484u;
label_1e3484:
    // 0x1e3484: 0x8e2800d0  lw          $t0, 0xD0($s1)
    ctx->pc = 0x1e3484u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 208)));
label_1e3488:
    // 0x1e3488: 0x24030006  addiu       $v1, $zero, 0x6
    ctx->pc = 0x1e3488u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_1e348c:
    // 0x1e348c: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x1e348cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1e3490:
    // 0x1e3490: 0x24060003  addiu       $a2, $zero, 0x3
    ctx->pc = 0x1e3490u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_1e3494:
    // 0x1e3494: 0x2405000d  addiu       $a1, $zero, 0xD
    ctx->pc = 0x1e3494u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
label_1e3498:
    // 0x1e3498: 0x24040005  addiu       $a0, $zero, 0x5
    ctx->pc = 0x1e3498u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_1e349c:
    // 0x1e349c: 0xdd080010  ld          $t0, 0x10($t0)
    ctx->pc = 0x1e349cu;
    SET_GPR_U64(ctx, 8, READ64(ADD32(GPR_U32(ctx, 8), 16)));
label_1e34a0:
    // 0x1e34a0: 0xfe080000  sd          $t0, 0x0($s0)
    ctx->pc = 0x1e34a0u;
    WRITE64(ADD32(GPR_U32(ctx, 16), 0), GPR_U64(ctx, 8));
label_1e34a4:
    // 0x1e34a4: 0xfe030008  sd          $v1, 0x8($s0)
    ctx->pc = 0x1e34a4u;
    WRITE64(ADD32(GPR_U32(ctx, 16), 8), GPR_U64(ctx, 3));
label_1e34a8:
    // 0x1e34a8: 0xde2300b0  ld          $v1, 0xB0($s1)
    ctx->pc = 0x1e34a8u;
    SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 17), 176)));
label_1e34ac:
    // 0x1e34ac: 0xfe030010  sd          $v1, 0x10($s0)
    ctx->pc = 0x1e34acu;
    WRITE64(ADD32(GPR_U32(ctx, 16), 16), GPR_U64(ctx, 3));
label_1e34b0:
    // 0x1e34b0: 0xfe070018  sd          $a3, 0x18($s0)
    ctx->pc = 0x1e34b0u;
    WRITE64(ADD32(GPR_U32(ctx, 16), 24), GPR_U64(ctx, 7));
label_1e34b4:
    // 0x1e34b4: 0xde2300d8  ld          $v1, 0xD8($s1)
    ctx->pc = 0x1e34b4u;
    SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 17), 216)));
label_1e34b8:
    // 0x1e34b8: 0xfe030020  sd          $v1, 0x20($s0)
    ctx->pc = 0x1e34b8u;
    WRITE64(ADD32(GPR_U32(ctx, 16), 32), GPR_U64(ctx, 3));
label_1e34bc:
    // 0x1e34bc: 0xfe060028  sd          $a2, 0x28($s0)
    ctx->pc = 0x1e34bcu;
    WRITE64(ADD32(GPR_U32(ctx, 16), 40), GPR_U64(ctx, 6));
label_1e34c0:
    // 0x1e34c0: 0xdfa30040  ld          $v1, 0x40($sp)
    ctx->pc = 0x1e34c0u;
    SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 29), 64)));
label_1e34c4:
    // 0x1e34c4: 0xfe030030  sd          $v1, 0x30($s0)
    ctx->pc = 0x1e34c4u;
    WRITE64(ADD32(GPR_U32(ctx, 16), 48), GPR_U64(ctx, 3));
label_1e34c8:
    // 0x1e34c8: 0xfe050038  sd          $a1, 0x38($s0)
    ctx->pc = 0x1e34c8u;
    WRITE64(ADD32(GPR_U32(ctx, 16), 56), GPR_U64(ctx, 5));
label_1e34cc:
    // 0x1e34cc: 0xde2300b8  ld          $v1, 0xB8($s1)
    ctx->pc = 0x1e34ccu;
    SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 17), 184)));
label_1e34d0:
    // 0x1e34d0: 0xfe030040  sd          $v1, 0x40($s0)
    ctx->pc = 0x1e34d0u;
    WRITE64(ADD32(GPR_U32(ctx, 16), 64), GPR_U64(ctx, 3));
label_1e34d4:
    // 0x1e34d4: 0xfe070048  sd          $a3, 0x48($s0)
    ctx->pc = 0x1e34d4u;
    WRITE64(ADD32(GPR_U32(ctx, 16), 72), GPR_U64(ctx, 7));
label_1e34d8:
    // 0x1e34d8: 0xde2300e0  ld          $v1, 0xE0($s1)
    ctx->pc = 0x1e34d8u;
    SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 17), 224)));
label_1e34dc:
    // 0x1e34dc: 0xfe030050  sd          $v1, 0x50($s0)
    ctx->pc = 0x1e34dcu;
    WRITE64(ADD32(GPR_U32(ctx, 16), 80), GPR_U64(ctx, 3));
label_1e34e0:
    // 0x1e34e0: 0xfe060058  sd          $a2, 0x58($s0)
    ctx->pc = 0x1e34e0u;
    WRITE64(ADD32(GPR_U32(ctx, 16), 88), GPR_U64(ctx, 6));
label_1e34e4:
    // 0x1e34e4: 0xdfa30048  ld          $v1, 0x48($sp)
    ctx->pc = 0x1e34e4u;
    SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 29), 72)));
label_1e34e8:
    // 0x1e34e8: 0xfe030060  sd          $v1, 0x60($s0)
    ctx->pc = 0x1e34e8u;
    WRITE64(ADD32(GPR_U32(ctx, 16), 96), GPR_U64(ctx, 3));
label_1e34ec:
    // 0x1e34ec: 0xfe050068  sd          $a1, 0x68($s0)
    ctx->pc = 0x1e34ecu;
    WRITE64(ADD32(GPR_U32(ctx, 16), 104), GPR_U64(ctx, 5));
label_1e34f0:
    // 0x1e34f0: 0xde2300c0  ld          $v1, 0xC0($s1)
    ctx->pc = 0x1e34f0u;
    SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 17), 192)));
label_1e34f4:
    // 0x1e34f4: 0xfe030070  sd          $v1, 0x70($s0)
    ctx->pc = 0x1e34f4u;
    WRITE64(ADD32(GPR_U32(ctx, 16), 112), GPR_U64(ctx, 3));
label_1e34f8:
    // 0x1e34f8: 0xfe070078  sd          $a3, 0x78($s0)
    ctx->pc = 0x1e34f8u;
    WRITE64(ADD32(GPR_U32(ctx, 16), 120), GPR_U64(ctx, 7));
label_1e34fc:
    // 0x1e34fc: 0xde2300e8  ld          $v1, 0xE8($s1)
    ctx->pc = 0x1e34fcu;
    SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 17), 232)));
label_1e3500:
    // 0x1e3500: 0xfe030080  sd          $v1, 0x80($s0)
    ctx->pc = 0x1e3500u;
    WRITE64(ADD32(GPR_U32(ctx, 16), 128), GPR_U64(ctx, 3));
label_1e3504:
    // 0x1e3504: 0xfe060088  sd          $a2, 0x88($s0)
    ctx->pc = 0x1e3504u;
    WRITE64(ADD32(GPR_U32(ctx, 16), 136), GPR_U64(ctx, 6));
label_1e3508:
    // 0x1e3508: 0xdfa30050  ld          $v1, 0x50($sp)
    ctx->pc = 0x1e3508u;
    SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 29), 80)));
label_1e350c:
    // 0x1e350c: 0xfe030090  sd          $v1, 0x90($s0)
    ctx->pc = 0x1e350cu;
    WRITE64(ADD32(GPR_U32(ctx, 16), 144), GPR_U64(ctx, 3));
label_1e3510:
    // 0x1e3510: 0xfe040098  sd          $a0, 0x98($s0)
    ctx->pc = 0x1e3510u;
    WRITE64(ADD32(GPR_U32(ctx, 16), 152), GPR_U64(ctx, 4));
label_1e3514:
    // 0x1e3514: 0xde2300c8  ld          $v1, 0xC8($s1)
    ctx->pc = 0x1e3514u;
    SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 17), 200)));
label_1e3518:
    // 0x1e3518: 0xfe0300a0  sd          $v1, 0xA0($s0)
    ctx->pc = 0x1e3518u;
    WRITE64(ADD32(GPR_U32(ctx, 16), 160), GPR_U64(ctx, 3));
label_1e351c:
    // 0x1e351c: 0xfe0700a8  sd          $a3, 0xA8($s0)
    ctx->pc = 0x1e351cu;
    WRITE64(ADD32(GPR_U32(ctx, 16), 168), GPR_U64(ctx, 7));
label_1e3520:
    // 0x1e3520: 0xde2300f0  ld          $v1, 0xF0($s1)
    ctx->pc = 0x1e3520u;
    SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 17), 240)));
label_1e3524:
    // 0x1e3524: 0xfe0300b0  sd          $v1, 0xB0($s0)
    ctx->pc = 0x1e3524u;
    WRITE64(ADD32(GPR_U32(ctx, 16), 176), GPR_U64(ctx, 3));
label_1e3528:
    // 0x1e3528: 0xfe0600b8  sd          $a2, 0xB8($s0)
    ctx->pc = 0x1e3528u;
    WRITE64(ADD32(GPR_U32(ctx, 16), 184), GPR_U64(ctx, 6));
label_1e352c:
    // 0x1e352c: 0xdfa30058  ld          $v1, 0x58($sp)
    ctx->pc = 0x1e352cu;
    SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 29), 88)));
label_1e3530:
    // 0x1e3530: 0xfe0300c0  sd          $v1, 0xC0($s0)
    ctx->pc = 0x1e3530u;
    WRITE64(ADD32(GPR_U32(ctx, 16), 192), GPR_U64(ctx, 3));
label_1e3534:
    // 0x1e3534: 0xfe0400c8  sd          $a0, 0xC8($s0)
    ctx->pc = 0x1e3534u;
    WRITE64(ADD32(GPR_U32(ctx, 16), 200), GPR_U64(ctx, 4));
label_1e3538:
    // 0x1e3538: 0x8e430000  lw          $v1, 0x0($s2)
    ctx->pc = 0x1e3538u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_1e353c:
    // 0x1e353c: 0x246300d0  addiu       $v1, $v1, 0xD0
    ctx->pc = 0x1e353cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 208));
label_1e3540:
    // 0x1e3540: 0xae430000  sw          $v1, 0x0($s2)
    ctx->pc = 0x1e3540u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 3));
label_1e3544:
    // 0x1e3544: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x1e3544u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
label_1e3548:
    // 0x1e3548: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1e3548u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_1e354c:
    // 0x1e354c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1e354cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_1e3550:
    // 0x1e3550: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1e3550u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
label_1e3554:
    // 0x1e3554: 0x3e00008  jr          $ra
label_1e3558:
    if (ctx->pc == 0x1E3558u) {
        ctx->pc = 0x1E3558u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E3554u;
        // 0x1e3558: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E355Cu;
        goto label_1e355c;
    }
    ctx->pc = 0x1E3554u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1E3558u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E3554u;
        // 0x1e3558: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E3554u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1E355Cu;
label_1e355c:
    // 0x1e355c: 0x0  nop
    ctx->pc = 0x1e355cu;
    // NOP
label_1e3560:
    // 0x1e3560: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x1e3560u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
label_1e3564:
    // 0x1e3564: 0x24060004  addiu       $a2, $zero, 0x4
    ctx->pc = 0x1e3564u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_1e3568:
    // 0x1e3568: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x1e3568u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
label_1e356c:
    // 0x1e356c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1e356cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_1e3570:
    // 0x1e3570: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1e3570u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_1e3574:
    // 0x1e3574: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x1e3574u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_1e3578:
    // 0x1e3578: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1e3578u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
label_1e357c:
    // 0x1e357c: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x1e357cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_1e3580:
    // 0x1e3580: 0x8c900000  lw          $s0, 0x0($a0)
    ctx->pc = 0x1e3580u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_1e3584:
    // 0x1e3584: 0x27a50040  addiu       $a1, $sp, 0x40
    ctx->pc = 0x1e3584u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
label_1e3588:
    // 0x1e3588: 0x8f829c74  lw          $v0, -0x638C($gp)
    ctx->pc = 0x1e3588u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941812)));
label_1e358c:
    // 0x1e358c: 0x40f809  jalr        $v0
label_1e3590:
    if (ctx->pc == 0x1E3590u) {
        ctx->pc = 0x1E3590u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E358Cu;
        // 0x1e3590: 0x26240060  addiu       $a0, $s1, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 96));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E3594u;
        goto label_1e3594;
    }
    ctx->pc = 0x1E358Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1E3594u);
        ctx->pc = 0x1E3590u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E358Cu;
        // 0x1e3590: 0x26240060  addiu       $a0, $s1, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E358Cu, 0x1E3594u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1E3594u;
label_1e3594:
    // 0x1e3594: 0xde2300b0  ld          $v1, 0xB0($s1)
    ctx->pc = 0x1e3594u;
    SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 17), 176)));
label_1e3598:
    // 0x1e3598: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x1e3598u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1e359c:
    // 0x1e359c: 0x2405000d  addiu       $a1, $zero, 0xD
    ctx->pc = 0x1e359cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
label_1e35a0:
    // 0x1e35a0: 0x24040005  addiu       $a0, $zero, 0x5
    ctx->pc = 0x1e35a0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_1e35a4:
    // 0x1e35a4: 0xfe030000  sd          $v1, 0x0($s0)
    ctx->pc = 0x1e35a4u;
    WRITE64(ADD32(GPR_U32(ctx, 16), 0), GPR_U64(ctx, 3));
label_1e35a8:
    // 0x1e35a8: 0xfe060008  sd          $a2, 0x8($s0)
    ctx->pc = 0x1e35a8u;
    WRITE64(ADD32(GPR_U32(ctx, 16), 8), GPR_U64(ctx, 6));
label_1e35ac:
    // 0x1e35ac: 0xdfa30040  ld          $v1, 0x40($sp)
    ctx->pc = 0x1e35acu;
    SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 29), 64)));
label_1e35b0:
    // 0x1e35b0: 0xfe030010  sd          $v1, 0x10($s0)
    ctx->pc = 0x1e35b0u;
    WRITE64(ADD32(GPR_U32(ctx, 16), 16), GPR_U64(ctx, 3));
label_1e35b4:
    // 0x1e35b4: 0xfe050018  sd          $a1, 0x18($s0)
    ctx->pc = 0x1e35b4u;
    WRITE64(ADD32(GPR_U32(ctx, 16), 24), GPR_U64(ctx, 5));
label_1e35b8:
    // 0x1e35b8: 0xde2300b8  ld          $v1, 0xB8($s1)
    ctx->pc = 0x1e35b8u;
    SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 17), 184)));
label_1e35bc:
    // 0x1e35bc: 0xfe030020  sd          $v1, 0x20($s0)
    ctx->pc = 0x1e35bcu;
    WRITE64(ADD32(GPR_U32(ctx, 16), 32), GPR_U64(ctx, 3));
label_1e35c0:
    // 0x1e35c0: 0xfe060028  sd          $a2, 0x28($s0)
    ctx->pc = 0x1e35c0u;
    WRITE64(ADD32(GPR_U32(ctx, 16), 40), GPR_U64(ctx, 6));
label_1e35c4:
    // 0x1e35c4: 0xdfa30048  ld          $v1, 0x48($sp)
    ctx->pc = 0x1e35c4u;
    SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 29), 72)));
label_1e35c8:
    // 0x1e35c8: 0xfe030030  sd          $v1, 0x30($s0)
    ctx->pc = 0x1e35c8u;
    WRITE64(ADD32(GPR_U32(ctx, 16), 48), GPR_U64(ctx, 3));
label_1e35cc:
    // 0x1e35cc: 0xfe050038  sd          $a1, 0x38($s0)
    ctx->pc = 0x1e35ccu;
    WRITE64(ADD32(GPR_U32(ctx, 16), 56), GPR_U64(ctx, 5));
label_1e35d0:
    // 0x1e35d0: 0xde2300c0  ld          $v1, 0xC0($s1)
    ctx->pc = 0x1e35d0u;
    SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 17), 192)));
label_1e35d4:
    // 0x1e35d4: 0xfe030040  sd          $v1, 0x40($s0)
    ctx->pc = 0x1e35d4u;
    WRITE64(ADD32(GPR_U32(ctx, 16), 64), GPR_U64(ctx, 3));
label_1e35d8:
    // 0x1e35d8: 0xfe060048  sd          $a2, 0x48($s0)
    ctx->pc = 0x1e35d8u;
    WRITE64(ADD32(GPR_U32(ctx, 16), 72), GPR_U64(ctx, 6));
label_1e35dc:
    // 0x1e35dc: 0xdfa30050  ld          $v1, 0x50($sp)
    ctx->pc = 0x1e35dcu;
    SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 29), 80)));
label_1e35e0:
    // 0x1e35e0: 0xfe030050  sd          $v1, 0x50($s0)
    ctx->pc = 0x1e35e0u;
    WRITE64(ADD32(GPR_U32(ctx, 16), 80), GPR_U64(ctx, 3));
label_1e35e4:
    // 0x1e35e4: 0xfe040058  sd          $a0, 0x58($s0)
    ctx->pc = 0x1e35e4u;
    WRITE64(ADD32(GPR_U32(ctx, 16), 88), GPR_U64(ctx, 4));
label_1e35e8:
    // 0x1e35e8: 0xde2300c8  ld          $v1, 0xC8($s1)
    ctx->pc = 0x1e35e8u;
    SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 17), 200)));
label_1e35ec:
    // 0x1e35ec: 0xfe030060  sd          $v1, 0x60($s0)
    ctx->pc = 0x1e35ecu;
    WRITE64(ADD32(GPR_U32(ctx, 16), 96), GPR_U64(ctx, 3));
label_1e35f0:
    // 0x1e35f0: 0xfe060068  sd          $a2, 0x68($s0)
    ctx->pc = 0x1e35f0u;
    WRITE64(ADD32(GPR_U32(ctx, 16), 104), GPR_U64(ctx, 6));
label_1e35f4:
    // 0x1e35f4: 0xdfa30058  ld          $v1, 0x58($sp)
    ctx->pc = 0x1e35f4u;
    SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 29), 88)));
label_1e35f8:
    // 0x1e35f8: 0xfe030070  sd          $v1, 0x70($s0)
    ctx->pc = 0x1e35f8u;
    WRITE64(ADD32(GPR_U32(ctx, 16), 112), GPR_U64(ctx, 3));
label_1e35fc:
    // 0x1e35fc: 0xfe040078  sd          $a0, 0x78($s0)
    ctx->pc = 0x1e35fcu;
    WRITE64(ADD32(GPR_U32(ctx, 16), 120), GPR_U64(ctx, 4));
label_1e3600:
    // 0x1e3600: 0x8e430000  lw          $v1, 0x0($s2)
    ctx->pc = 0x1e3600u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_1e3604:
    // 0x1e3604: 0x24630080  addiu       $v1, $v1, 0x80
    ctx->pc = 0x1e3604u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 128));
label_1e3608:
    // 0x1e3608: 0xae430000  sw          $v1, 0x0($s2)
    ctx->pc = 0x1e3608u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 3));
label_1e360c:
    // 0x1e360c: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x1e360cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
label_1e3610:
    // 0x1e3610: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1e3610u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_1e3614:
    // 0x1e3614: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1e3614u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_1e3618:
    // 0x1e3618: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1e3618u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
label_1e361c:
    // 0x1e361c: 0x3e00008  jr          $ra
label_1e3620:
    if (ctx->pc == 0x1E3620u) {
        ctx->pc = 0x1E3620u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E361Cu;
        // 0x1e3620: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E3624u;
        goto label_1e3624;
    }
    ctx->pc = 0x1E361Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1E3620u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E361Cu;
        // 0x1e3620: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E361Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1E3624u;
label_1e3624:
    // 0x1e3624: 0x0  nop
    ctx->pc = 0x1e3624u;
    // NOP
label_1e3628:
    // 0x1e3628: 0x0  nop
    ctx->pc = 0x1e3628u;
    // NOP
label_1e362c:
    // 0x1e362c: 0x0  nop
    ctx->pc = 0x1e362cu;
    // NOP
label_1e3630:
    // 0x1e3630: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x1e3630u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
label_1e3634:
    // 0x1e3634: 0x24060004  addiu       $a2, $zero, 0x4
    ctx->pc = 0x1e3634u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_1e3638:
    // 0x1e3638: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x1e3638u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
label_1e363c:
    // 0x1e363c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1e363cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_1e3640:
    // 0x1e3640: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1e3640u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_1e3644:
    // 0x1e3644: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x1e3644u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_1e3648:
    // 0x1e3648: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1e3648u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
label_1e364c:
    // 0x1e364c: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x1e364cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_1e3650:
    // 0x1e3650: 0x8c900000  lw          $s0, 0x0($a0)
    ctx->pc = 0x1e3650u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_1e3654:
    // 0x1e3654: 0x27a50040  addiu       $a1, $sp, 0x40
    ctx->pc = 0x1e3654u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
label_1e3658:
    // 0x1e3658: 0x8f829c74  lw          $v0, -0x638C($gp)
    ctx->pc = 0x1e3658u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941812)));
label_1e365c:
    // 0x1e365c: 0x40f809  jalr        $v0
label_1e3660:
    if (ctx->pc == 0x1E3660u) {
        ctx->pc = 0x1E3660u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E365Cu;
        // 0x1e3660: 0x26240060  addiu       $a0, $s1, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 96));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E3664u;
        goto label_1e3664;
    }
    ctx->pc = 0x1E365Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1E3664u);
        ctx->pc = 0x1E3660u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E365Cu;
        // 0x1e3660: 0x26240060  addiu       $a0, $s1, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E365Cu, 0x1E3664u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1E3664u;
label_1e3664:
    // 0x1e3664: 0x8e2800d0  lw          $t0, 0xD0($s1)
    ctx->pc = 0x1e3664u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 208)));
label_1e3668:
    // 0x1e3668: 0x24070006  addiu       $a3, $zero, 0x6
    ctx->pc = 0x1e3668u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_1e366c:
    // 0x1e366c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1e366cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1e3670:
    // 0x1e3670: 0x24060003  addiu       $a2, $zero, 0x3
    ctx->pc = 0x1e3670u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_1e3674:
    // 0x1e3674: 0x2405000d  addiu       $a1, $zero, 0xD
    ctx->pc = 0x1e3674u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
label_1e3678:
    // 0x1e3678: 0x24040005  addiu       $a0, $zero, 0x5
    ctx->pc = 0x1e3678u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_1e367c:
    // 0x1e367c: 0xdd080010  ld          $t0, 0x10($t0)
    ctx->pc = 0x1e367cu;
    SET_GPR_U64(ctx, 8, READ64(ADD32(GPR_U32(ctx, 8), 16)));
label_1e3680:
    // 0x1e3680: 0xfe080000  sd          $t0, 0x0($s0)
    ctx->pc = 0x1e3680u;
    WRITE64(ADD32(GPR_U32(ctx, 16), 0), GPR_U64(ctx, 8));
label_1e3684:
    // 0x1e3684: 0xfe070008  sd          $a3, 0x8($s0)
    ctx->pc = 0x1e3684u;
    WRITE64(ADD32(GPR_U32(ctx, 16), 8), GPR_U64(ctx, 7));
label_1e3688:
    // 0x1e3688: 0xde2700b0  ld          $a3, 0xB0($s1)
    ctx->pc = 0x1e3688u;
    SET_GPR_U64(ctx, 7, READ64(ADD32(GPR_U32(ctx, 17), 176)));
label_1e368c:
    // 0x1e368c: 0xfe070010  sd          $a3, 0x10($s0)
    ctx->pc = 0x1e368cu;
    WRITE64(ADD32(GPR_U32(ctx, 16), 16), GPR_U64(ctx, 7));
label_1e3690:
    // 0x1e3690: 0xfe030018  sd          $v1, 0x18($s0)
    ctx->pc = 0x1e3690u;
    WRITE64(ADD32(GPR_U32(ctx, 16), 24), GPR_U64(ctx, 3));
label_1e3694:
    // 0x1e3694: 0xde2300d8  ld          $v1, 0xD8($s1)
    ctx->pc = 0x1e3694u;
    SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 17), 216)));
label_1e3698:
    // 0x1e3698: 0xfe030020  sd          $v1, 0x20($s0)
    ctx->pc = 0x1e3698u;
    WRITE64(ADD32(GPR_U32(ctx, 16), 32), GPR_U64(ctx, 3));
label_1e369c:
    // 0x1e369c: 0xfe060028  sd          $a2, 0x28($s0)
    ctx->pc = 0x1e369cu;
    WRITE64(ADD32(GPR_U32(ctx, 16), 40), GPR_U64(ctx, 6));
label_1e36a0:
    // 0x1e36a0: 0xdfa30040  ld          $v1, 0x40($sp)
    ctx->pc = 0x1e36a0u;
    SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 29), 64)));
label_1e36a4:
    // 0x1e36a4: 0xfe030030  sd          $v1, 0x30($s0)
    ctx->pc = 0x1e36a4u;
    WRITE64(ADD32(GPR_U32(ctx, 16), 48), GPR_U64(ctx, 3));
label_1e36a8:
    // 0x1e36a8: 0xfe050038  sd          $a1, 0x38($s0)
    ctx->pc = 0x1e36a8u;
    WRITE64(ADD32(GPR_U32(ctx, 16), 56), GPR_U64(ctx, 5));
label_1e36ac:
    // 0x1e36ac: 0xde2300e0  ld          $v1, 0xE0($s1)
    ctx->pc = 0x1e36acu;
    SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 17), 224)));
label_1e36b0:
    // 0x1e36b0: 0xfe030040  sd          $v1, 0x40($s0)
    ctx->pc = 0x1e36b0u;
    WRITE64(ADD32(GPR_U32(ctx, 16), 64), GPR_U64(ctx, 3));
label_1e36b4:
    // 0x1e36b4: 0xfe060048  sd          $a2, 0x48($s0)
    ctx->pc = 0x1e36b4u;
    WRITE64(ADD32(GPR_U32(ctx, 16), 72), GPR_U64(ctx, 6));
label_1e36b8:
    // 0x1e36b8: 0xdfa30048  ld          $v1, 0x48($sp)
    ctx->pc = 0x1e36b8u;
    SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 29), 72)));
label_1e36bc:
    // 0x1e36bc: 0xfe030050  sd          $v1, 0x50($s0)
    ctx->pc = 0x1e36bcu;
    WRITE64(ADD32(GPR_U32(ctx, 16), 80), GPR_U64(ctx, 3));
label_1e36c0:
    // 0x1e36c0: 0xfe050058  sd          $a1, 0x58($s0)
    ctx->pc = 0x1e36c0u;
    WRITE64(ADD32(GPR_U32(ctx, 16), 88), GPR_U64(ctx, 5));
label_1e36c4:
    // 0x1e36c4: 0xde2300e8  ld          $v1, 0xE8($s1)
    ctx->pc = 0x1e36c4u;
    SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 17), 232)));
label_1e36c8:
    // 0x1e36c8: 0xfe030060  sd          $v1, 0x60($s0)
    ctx->pc = 0x1e36c8u;
    WRITE64(ADD32(GPR_U32(ctx, 16), 96), GPR_U64(ctx, 3));
label_1e36cc:
    // 0x1e36cc: 0xfe060068  sd          $a2, 0x68($s0)
    ctx->pc = 0x1e36ccu;
    WRITE64(ADD32(GPR_U32(ctx, 16), 104), GPR_U64(ctx, 6));
label_1e36d0:
    // 0x1e36d0: 0xdfa30050  ld          $v1, 0x50($sp)
    ctx->pc = 0x1e36d0u;
    SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 29), 80)));
label_1e36d4:
    // 0x1e36d4: 0xfe030070  sd          $v1, 0x70($s0)
    ctx->pc = 0x1e36d4u;
    WRITE64(ADD32(GPR_U32(ctx, 16), 112), GPR_U64(ctx, 3));
label_1e36d8:
    // 0x1e36d8: 0xfe040078  sd          $a0, 0x78($s0)
    ctx->pc = 0x1e36d8u;
    WRITE64(ADD32(GPR_U32(ctx, 16), 120), GPR_U64(ctx, 4));
label_1e36dc:
    // 0x1e36dc: 0xde2300f0  ld          $v1, 0xF0($s1)
    ctx->pc = 0x1e36dcu;
    SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 17), 240)));
label_1e36e0:
    // 0x1e36e0: 0xfe030080  sd          $v1, 0x80($s0)
    ctx->pc = 0x1e36e0u;
    WRITE64(ADD32(GPR_U32(ctx, 16), 128), GPR_U64(ctx, 3));
label_1e36e4:
    // 0x1e36e4: 0xfe060088  sd          $a2, 0x88($s0)
    ctx->pc = 0x1e36e4u;
    WRITE64(ADD32(GPR_U32(ctx, 16), 136), GPR_U64(ctx, 6));
label_1e36e8:
    // 0x1e36e8: 0xdfa30058  ld          $v1, 0x58($sp)
    ctx->pc = 0x1e36e8u;
    SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 29), 88)));
label_1e36ec:
    // 0x1e36ec: 0xfe030090  sd          $v1, 0x90($s0)
    ctx->pc = 0x1e36ecu;
    WRITE64(ADD32(GPR_U32(ctx, 16), 144), GPR_U64(ctx, 3));
label_1e36f0:
    // 0x1e36f0: 0xfe040098  sd          $a0, 0x98($s0)
    ctx->pc = 0x1e36f0u;
    WRITE64(ADD32(GPR_U32(ctx, 16), 152), GPR_U64(ctx, 4));
label_1e36f4:
    // 0x1e36f4: 0x8e430000  lw          $v1, 0x0($s2)
    ctx->pc = 0x1e36f4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_1e36f8:
    // 0x1e36f8: 0x246300a0  addiu       $v1, $v1, 0xA0
    ctx->pc = 0x1e36f8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 160));
label_1e36fc:
    // 0x1e36fc: 0xae430000  sw          $v1, 0x0($s2)
    ctx->pc = 0x1e36fcu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 3));
label_1e3700:
    // 0x1e3700: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x1e3700u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
label_1e3704:
    // 0x1e3704: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1e3704u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_1e3708:
    // 0x1e3708: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1e3708u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_1e370c:
    // 0x1e370c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1e370cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
label_1e3710:
    // 0x1e3710: 0x3e00008  jr          $ra
label_1e3714:
    if (ctx->pc == 0x1E3714u) {
        ctx->pc = 0x1E3714u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E3710u;
        // 0x1e3714: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E3718u;
        goto label_1e3718;
    }
    ctx->pc = 0x1E3710u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1E3714u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E3710u;
        // 0x1e3714: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E3710u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1E3718u;
label_1e3718:
    // 0x1e3718: 0x0  nop
    ctx->pc = 0x1e3718u;
    // NOP
label_1e371c:
    // 0x1e371c: 0x0  nop
    ctx->pc = 0x1e371cu;
    // NOP
label_1e3720:
    // 0x1e3720: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x1e3720u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
label_1e3724:
    // 0x1e3724: 0x24060004  addiu       $a2, $zero, 0x4
    ctx->pc = 0x1e3724u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_1e3728:
    // 0x1e3728: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x1e3728u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
label_1e372c:
    // 0x1e372c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1e372cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_1e3730:
    // 0x1e3730: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1e3730u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_1e3734:
    // 0x1e3734: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x1e3734u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_1e3738:
    // 0x1e3738: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1e3738u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
label_1e373c:
    // 0x1e373c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x1e373cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_1e3740:
    // 0x1e3740: 0x8c900000  lw          $s0, 0x0($a0)
    ctx->pc = 0x1e3740u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_1e3744:
    // 0x1e3744: 0x27a50040  addiu       $a1, $sp, 0x40
    ctx->pc = 0x1e3744u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
label_1e3748:
    // 0x1e3748: 0x8f829c74  lw          $v0, -0x638C($gp)
    ctx->pc = 0x1e3748u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941812)));
label_1e374c:
    // 0x1e374c: 0x40f809  jalr        $v0
label_1e3750:
    if (ctx->pc == 0x1E3750u) {
        ctx->pc = 0x1E3750u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E374Cu;
        // 0x1e3750: 0x26440060  addiu       $a0, $s2, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 96));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E3754u;
        goto label_1e3754;
    }
    ctx->pc = 0x1E374Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1E3754u);
        ctx->pc = 0x1E3750u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E374Cu;
        // 0x1e3750: 0x26440060  addiu       $a0, $s2, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E374Cu, 0x1E3754u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1E3754u;
label_1e3754:
    // 0x1e3754: 0xde4600b0  ld          $a2, 0xB0($s2)
    ctx->pc = 0x1e3754u;
    SET_GPR_U64(ctx, 6, READ64(ADD32(GPR_U32(ctx, 18), 176)));
label_1e3758:
    // 0x1e3758: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1e3758u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1e375c:
    // 0x1e375c: 0x2405000d  addiu       $a1, $zero, 0xD
    ctx->pc = 0x1e375cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
label_1e3760:
    // 0x1e3760: 0x24040005  addiu       $a0, $zero, 0x5
    ctx->pc = 0x1e3760u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_1e3764:
    // 0x1e3764: 0xfe060000  sd          $a2, 0x0($s0)
    ctx->pc = 0x1e3764u;
    WRITE64(ADD32(GPR_U32(ctx, 16), 0), GPR_U64(ctx, 6));
label_1e3768:
    // 0x1e3768: 0xfe030008  sd          $v1, 0x8($s0)
    ctx->pc = 0x1e3768u;
    WRITE64(ADD32(GPR_U32(ctx, 16), 8), GPR_U64(ctx, 3));
label_1e376c:
    // 0x1e376c: 0xdfa30040  ld          $v1, 0x40($sp)
    ctx->pc = 0x1e376cu;
    SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 29), 64)));
label_1e3770:
    // 0x1e3770: 0xfe030010  sd          $v1, 0x10($s0)
    ctx->pc = 0x1e3770u;
    WRITE64(ADD32(GPR_U32(ctx, 16), 16), GPR_U64(ctx, 3));
label_1e3774:
    // 0x1e3774: 0xfe050018  sd          $a1, 0x18($s0)
    ctx->pc = 0x1e3774u;
    WRITE64(ADD32(GPR_U32(ctx, 16), 24), GPR_U64(ctx, 5));
label_1e3778:
    // 0x1e3778: 0xdfa30048  ld          $v1, 0x48($sp)
    ctx->pc = 0x1e3778u;
    SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 29), 72)));
label_1e377c:
    // 0x1e377c: 0xfe030020  sd          $v1, 0x20($s0)
    ctx->pc = 0x1e377cu;
    WRITE64(ADD32(GPR_U32(ctx, 16), 32), GPR_U64(ctx, 3));
label_1e3780:
    // 0x1e3780: 0xfe050028  sd          $a1, 0x28($s0)
    ctx->pc = 0x1e3780u;
    WRITE64(ADD32(GPR_U32(ctx, 16), 40), GPR_U64(ctx, 5));
label_1e3784:
    // 0x1e3784: 0xdfa30050  ld          $v1, 0x50($sp)
    ctx->pc = 0x1e3784u;
    SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 29), 80)));
label_1e3788:
    // 0x1e3788: 0xfe030030  sd          $v1, 0x30($s0)
    ctx->pc = 0x1e3788u;
    WRITE64(ADD32(GPR_U32(ctx, 16), 48), GPR_U64(ctx, 3));
label_1e378c:
    // 0x1e378c: 0xfe040038  sd          $a0, 0x38($s0)
    ctx->pc = 0x1e378cu;
    WRITE64(ADD32(GPR_U32(ctx, 16), 56), GPR_U64(ctx, 4));
label_1e3790:
    // 0x1e3790: 0xdfa30058  ld          $v1, 0x58($sp)
    ctx->pc = 0x1e3790u;
    SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 29), 88)));
label_1e3794:
    // 0x1e3794: 0xfe030040  sd          $v1, 0x40($s0)
    ctx->pc = 0x1e3794u;
    WRITE64(ADD32(GPR_U32(ctx, 16), 64), GPR_U64(ctx, 3));
label_1e3798:
    // 0x1e3798: 0xfe040048  sd          $a0, 0x48($s0)
    ctx->pc = 0x1e3798u;
    WRITE64(ADD32(GPR_U32(ctx, 16), 72), GPR_U64(ctx, 4));
label_1e379c:
    // 0x1e379c: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x1e379cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_1e37a0:
    // 0x1e37a0: 0x24630050  addiu       $v1, $v1, 0x50
    ctx->pc = 0x1e37a0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 80));
label_1e37a4:
    // 0x1e37a4: 0xae230000  sw          $v1, 0x0($s1)
    ctx->pc = 0x1e37a4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 3));
label_1e37a8:
    // 0x1e37a8: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x1e37a8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
label_1e37ac:
    // 0x1e37ac: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1e37acu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_1e37b0:
    // 0x1e37b0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1e37b0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_1e37b4:
    // 0x1e37b4: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1e37b4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
label_1e37b8:
    // 0x1e37b8: 0x3e00008  jr          $ra
label_1e37bc:
    if (ctx->pc == 0x1E37BCu) {
        ctx->pc = 0x1E37BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E37B8u;
        // 0x1e37bc: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E37C0u;
        goto label_fallthrough_0x1e37b8;
    }
    ctx->pc = 0x1E37B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1E37BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E37B8u;
        // 0x1e37bc: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E37B8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x1e37b8:
    ctx->pc = 0x1E37C0u;
}
