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

// Function: sub_002E31C0
// Address: 0x2e31c0 - 0x2e35e0
void sub_002E31C0_0x2e31c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002E31C0_0x2e31c0");
#endif

    switch (ctx->pc) {
        case 0x2e31c0u: goto label_2e31c0;
        case 0x2e31c4u: goto label_2e31c4;
        case 0x2e31c8u: goto label_2e31c8;
        case 0x2e31ccu: goto label_2e31cc;
        case 0x2e31d0u: goto label_2e31d0;
        case 0x2e31d4u: goto label_2e31d4;
        case 0x2e31d8u: goto label_2e31d8;
        case 0x2e31dcu: goto label_2e31dc;
        case 0x2e31e0u: goto label_2e31e0;
        case 0x2e31e4u: goto label_2e31e4;
        case 0x2e31e8u: goto label_2e31e8;
        case 0x2e31ecu: goto label_2e31ec;
        case 0x2e31f0u: goto label_2e31f0;
        case 0x2e31f4u: goto label_2e31f4;
        case 0x2e31f8u: goto label_2e31f8;
        case 0x2e31fcu: goto label_2e31fc;
        case 0x2e3200u: goto label_2e3200;
        case 0x2e3204u: goto label_2e3204;
        case 0x2e3208u: goto label_2e3208;
        case 0x2e320cu: goto label_2e320c;
        case 0x2e3210u: goto label_2e3210;
        case 0x2e3214u: goto label_2e3214;
        case 0x2e3218u: goto label_2e3218;
        case 0x2e321cu: goto label_2e321c;
        case 0x2e3220u: goto label_2e3220;
        case 0x2e3224u: goto label_2e3224;
        case 0x2e3228u: goto label_2e3228;
        case 0x2e322cu: goto label_2e322c;
        case 0x2e3230u: goto label_2e3230;
        case 0x2e3234u: goto label_2e3234;
        case 0x2e3238u: goto label_2e3238;
        case 0x2e323cu: goto label_2e323c;
        case 0x2e3240u: goto label_2e3240;
        case 0x2e3244u: goto label_2e3244;
        case 0x2e3248u: goto label_2e3248;
        case 0x2e324cu: goto label_2e324c;
        case 0x2e3250u: goto label_2e3250;
        case 0x2e3254u: goto label_2e3254;
        case 0x2e3258u: goto label_2e3258;
        case 0x2e325cu: goto label_2e325c;
        case 0x2e3260u: goto label_2e3260;
        case 0x2e3264u: goto label_2e3264;
        case 0x2e3268u: goto label_2e3268;
        case 0x2e326cu: goto label_2e326c;
        case 0x2e3270u: goto label_2e3270;
        case 0x2e3274u: goto label_2e3274;
        case 0x2e3278u: goto label_2e3278;
        case 0x2e327cu: goto label_2e327c;
        case 0x2e3280u: goto label_2e3280;
        case 0x2e3284u: goto label_2e3284;
        case 0x2e3288u: goto label_2e3288;
        case 0x2e328cu: goto label_2e328c;
        case 0x2e3290u: goto label_2e3290;
        case 0x2e3294u: goto label_2e3294;
        case 0x2e3298u: goto label_2e3298;
        case 0x2e329cu: goto label_2e329c;
        case 0x2e32a0u: goto label_2e32a0;
        case 0x2e32a4u: goto label_2e32a4;
        case 0x2e32a8u: goto label_2e32a8;
        case 0x2e32acu: goto label_2e32ac;
        case 0x2e32b0u: goto label_2e32b0;
        case 0x2e32b4u: goto label_2e32b4;
        case 0x2e32b8u: goto label_2e32b8;
        case 0x2e32bcu: goto label_2e32bc;
        case 0x2e32c0u: goto label_2e32c0;
        case 0x2e32c4u: goto label_2e32c4;
        case 0x2e32c8u: goto label_2e32c8;
        case 0x2e32ccu: goto label_2e32cc;
        case 0x2e32d0u: goto label_2e32d0;
        case 0x2e32d4u: goto label_2e32d4;
        case 0x2e32d8u: goto label_2e32d8;
        case 0x2e32dcu: goto label_2e32dc;
        case 0x2e32e0u: goto label_2e32e0;
        case 0x2e32e4u: goto label_2e32e4;
        case 0x2e32e8u: goto label_2e32e8;
        case 0x2e32ecu: goto label_2e32ec;
        case 0x2e32f0u: goto label_2e32f0;
        case 0x2e32f4u: goto label_2e32f4;
        case 0x2e32f8u: goto label_2e32f8;
        case 0x2e32fcu: goto label_2e32fc;
        case 0x2e3300u: goto label_2e3300;
        case 0x2e3304u: goto label_2e3304;
        case 0x2e3308u: goto label_2e3308;
        case 0x2e330cu: goto label_2e330c;
        case 0x2e3310u: goto label_2e3310;
        case 0x2e3314u: goto label_2e3314;
        case 0x2e3318u: goto label_2e3318;
        case 0x2e331cu: goto label_2e331c;
        case 0x2e3320u: goto label_2e3320;
        case 0x2e3324u: goto label_2e3324;
        case 0x2e3328u: goto label_2e3328;
        case 0x2e332cu: goto label_2e332c;
        case 0x2e3330u: goto label_2e3330;
        case 0x2e3334u: goto label_2e3334;
        case 0x2e3338u: goto label_2e3338;
        case 0x2e333cu: goto label_2e333c;
        case 0x2e3340u: goto label_2e3340;
        case 0x2e3344u: goto label_2e3344;
        case 0x2e3348u: goto label_2e3348;
        case 0x2e334cu: goto label_2e334c;
        case 0x2e3350u: goto label_2e3350;
        case 0x2e3354u: goto label_2e3354;
        case 0x2e3358u: goto label_2e3358;
        case 0x2e335cu: goto label_2e335c;
        case 0x2e3360u: goto label_2e3360;
        case 0x2e3364u: goto label_2e3364;
        case 0x2e3368u: goto label_2e3368;
        case 0x2e336cu: goto label_2e336c;
        case 0x2e3370u: goto label_2e3370;
        case 0x2e3374u: goto label_2e3374;
        case 0x2e3378u: goto label_2e3378;
        case 0x2e337cu: goto label_2e337c;
        case 0x2e3380u: goto label_2e3380;
        case 0x2e3384u: goto label_2e3384;
        case 0x2e3388u: goto label_2e3388;
        case 0x2e338cu: goto label_2e338c;
        case 0x2e3390u: goto label_2e3390;
        case 0x2e3394u: goto label_2e3394;
        case 0x2e3398u: goto label_2e3398;
        case 0x2e339cu: goto label_2e339c;
        case 0x2e33a0u: goto label_2e33a0;
        case 0x2e33a4u: goto label_2e33a4;
        case 0x2e33a8u: goto label_2e33a8;
        case 0x2e33acu: goto label_2e33ac;
        case 0x2e33b0u: goto label_2e33b0;
        case 0x2e33b4u: goto label_2e33b4;
        case 0x2e33b8u: goto label_2e33b8;
        case 0x2e33bcu: goto label_2e33bc;
        case 0x2e33c0u: goto label_2e33c0;
        case 0x2e33c4u: goto label_2e33c4;
        case 0x2e33c8u: goto label_2e33c8;
        case 0x2e33ccu: goto label_2e33cc;
        case 0x2e33d0u: goto label_2e33d0;
        case 0x2e33d4u: goto label_2e33d4;
        case 0x2e33d8u: goto label_2e33d8;
        case 0x2e33dcu: goto label_2e33dc;
        case 0x2e33e0u: goto label_2e33e0;
        case 0x2e33e4u: goto label_2e33e4;
        case 0x2e33e8u: goto label_2e33e8;
        case 0x2e33ecu: goto label_2e33ec;
        case 0x2e33f0u: goto label_2e33f0;
        case 0x2e33f4u: goto label_2e33f4;
        case 0x2e33f8u: goto label_2e33f8;
        case 0x2e33fcu: goto label_2e33fc;
        case 0x2e3400u: goto label_2e3400;
        case 0x2e3404u: goto label_2e3404;
        case 0x2e3408u: goto label_2e3408;
        case 0x2e340cu: goto label_2e340c;
        case 0x2e3410u: goto label_2e3410;
        case 0x2e3414u: goto label_2e3414;
        case 0x2e3418u: goto label_2e3418;
        case 0x2e341cu: goto label_2e341c;
        case 0x2e3420u: goto label_2e3420;
        case 0x2e3424u: goto label_2e3424;
        case 0x2e3428u: goto label_2e3428;
        case 0x2e342cu: goto label_2e342c;
        case 0x2e3430u: goto label_2e3430;
        case 0x2e3434u: goto label_2e3434;
        case 0x2e3438u: goto label_2e3438;
        case 0x2e343cu: goto label_2e343c;
        case 0x2e3440u: goto label_2e3440;
        case 0x2e3444u: goto label_2e3444;
        case 0x2e3448u: goto label_2e3448;
        case 0x2e344cu: goto label_2e344c;
        case 0x2e3450u: goto label_2e3450;
        case 0x2e3454u: goto label_2e3454;
        case 0x2e3458u: goto label_2e3458;
        case 0x2e345cu: goto label_2e345c;
        case 0x2e3460u: goto label_2e3460;
        case 0x2e3464u: goto label_2e3464;
        case 0x2e3468u: goto label_2e3468;
        case 0x2e346cu: goto label_2e346c;
        case 0x2e3470u: goto label_2e3470;
        case 0x2e3474u: goto label_2e3474;
        case 0x2e3478u: goto label_2e3478;
        case 0x2e347cu: goto label_2e347c;
        case 0x2e3480u: goto label_2e3480;
        case 0x2e3484u: goto label_2e3484;
        case 0x2e3488u: goto label_2e3488;
        case 0x2e348cu: goto label_2e348c;
        case 0x2e3490u: goto label_2e3490;
        case 0x2e3494u: goto label_2e3494;
        case 0x2e3498u: goto label_2e3498;
        case 0x2e349cu: goto label_2e349c;
        case 0x2e34a0u: goto label_2e34a0;
        case 0x2e34a4u: goto label_2e34a4;
        case 0x2e34a8u: goto label_2e34a8;
        case 0x2e34acu: goto label_2e34ac;
        case 0x2e34b0u: goto label_2e34b0;
        case 0x2e34b4u: goto label_2e34b4;
        case 0x2e34b8u: goto label_2e34b8;
        case 0x2e34bcu: goto label_2e34bc;
        case 0x2e34c0u: goto label_2e34c0;
        case 0x2e34c4u: goto label_2e34c4;
        case 0x2e34c8u: goto label_2e34c8;
        case 0x2e34ccu: goto label_2e34cc;
        case 0x2e34d0u: goto label_2e34d0;
        case 0x2e34d4u: goto label_2e34d4;
        case 0x2e34d8u: goto label_2e34d8;
        case 0x2e34dcu: goto label_2e34dc;
        case 0x2e34e0u: goto label_2e34e0;
        case 0x2e34e4u: goto label_2e34e4;
        case 0x2e34e8u: goto label_2e34e8;
        case 0x2e34ecu: goto label_2e34ec;
        case 0x2e34f0u: goto label_2e34f0;
        case 0x2e34f4u: goto label_2e34f4;
        case 0x2e34f8u: goto label_2e34f8;
        case 0x2e34fcu: goto label_2e34fc;
        case 0x2e3500u: goto label_2e3500;
        case 0x2e3504u: goto label_2e3504;
        case 0x2e3508u: goto label_2e3508;
        case 0x2e350cu: goto label_2e350c;
        case 0x2e3510u: goto label_2e3510;
        case 0x2e3514u: goto label_2e3514;
        case 0x2e3518u: goto label_2e3518;
        case 0x2e351cu: goto label_2e351c;
        case 0x2e3520u: goto label_2e3520;
        case 0x2e3524u: goto label_2e3524;
        case 0x2e3528u: goto label_2e3528;
        case 0x2e352cu: goto label_2e352c;
        case 0x2e3530u: goto label_2e3530;
        case 0x2e3534u: goto label_2e3534;
        case 0x2e3538u: goto label_2e3538;
        case 0x2e353cu: goto label_2e353c;
        case 0x2e3540u: goto label_2e3540;
        case 0x2e3544u: goto label_2e3544;
        case 0x2e3548u: goto label_2e3548;
        case 0x2e354cu: goto label_2e354c;
        case 0x2e3550u: goto label_2e3550;
        case 0x2e3554u: goto label_2e3554;
        case 0x2e3558u: goto label_2e3558;
        case 0x2e355cu: goto label_2e355c;
        case 0x2e3560u: goto label_2e3560;
        case 0x2e3564u: goto label_2e3564;
        case 0x2e3568u: goto label_2e3568;
        case 0x2e356cu: goto label_2e356c;
        case 0x2e3570u: goto label_2e3570;
        case 0x2e3574u: goto label_2e3574;
        case 0x2e3578u: goto label_2e3578;
        case 0x2e357cu: goto label_2e357c;
        case 0x2e3580u: goto label_2e3580;
        case 0x2e3584u: goto label_2e3584;
        case 0x2e3588u: goto label_2e3588;
        case 0x2e358cu: goto label_2e358c;
        case 0x2e3590u: goto label_2e3590;
        case 0x2e3594u: goto label_2e3594;
        case 0x2e3598u: goto label_2e3598;
        case 0x2e359cu: goto label_2e359c;
        case 0x2e35a0u: goto label_2e35a0;
        case 0x2e35a4u: goto label_2e35a4;
        case 0x2e35a8u: goto label_2e35a8;
        case 0x2e35acu: goto label_2e35ac;
        case 0x2e35b0u: goto label_2e35b0;
        case 0x2e35b4u: goto label_2e35b4;
        case 0x2e35b8u: goto label_2e35b8;
        case 0x2e35bcu: goto label_2e35bc;
        case 0x2e35c0u: goto label_2e35c0;
        case 0x2e35c4u: goto label_2e35c4;
        case 0x2e35c8u: goto label_2e35c8;
        case 0x2e35ccu: goto label_2e35cc;
        case 0x2e35d0u: goto label_2e35d0;
        case 0x2e35d4u: goto label_2e35d4;
        case 0x2e35d8u: goto label_2e35d8;
        case 0x2e35dcu: goto label_2e35dc;
        default: break;
    }

    ctx->pc = 0x2e31c0u;

label_2e31c0:
    // 0x2e31c0: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x2e31c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
label_2e31c4:
    // 0x2e31c4: 0xffbf0070  sd          $ra, 0x70($sp)
    ctx->pc = 0x2e31c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 31));
label_2e31c8:
    // 0x2e31c8: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x2e31c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
label_2e31cc:
    // 0x2e31cc: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x2e31ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
label_2e31d0:
    // 0x2e31d0: 0x80b02d  daddu       $s6, $a0, $zero
    ctx->pc = 0x2e31d0u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_2e31d4:
    // 0x2e31d4: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x2e31d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
label_2e31d8:
    // 0x2e31d8: 0xa0a82d  daddu       $s5, $a1, $zero
    ctx->pc = 0x2e31d8u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_2e31dc:
    // 0x2e31dc: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x2e31dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
label_2e31e0:
    // 0x2e31e0: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x2e31e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_2e31e4:
    // 0x2e31e4: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2e31e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_2e31e8:
    // 0x2e31e8: 0xc0b8d8c  jal         func_2E3630
label_2e31ec:
    if (ctx->pc == 0x2E31ECu) {
        ctx->pc = 0x2E31ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E31E8u;
        // 0x2e31ec: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E31F0u;
        goto label_2e31f0;
    }
    ctx->pc = 0x2E31E8u;
    SET_GPR_U32(ctx, 31, 0x2E31F0u);
    ctx->pc = 0x2E31ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E31E8u;
    // 0x2e31ec: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2E3630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2E3630u, 0x2E31E8u, 0x2E31F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E31F0u;
label_2e31f0:
    // 0x2e31f0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x2e31f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2e31f4:
    // 0x2e31f4: 0xc073728  jal         func_1CDCA0
label_2e31f8:
    if (ctx->pc == 0x2E31F8u) {
        ctx->pc = 0x2E31F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E31F4u;
        // 0x2e31f8: 0x32a500ff  andi        $a1, $s5, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 21) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E31FCu;
        goto label_2e31fc;
    }
    ctx->pc = 0x2E31F4u;
    SET_GPR_U32(ctx, 31, 0x2E31FCu);
    ctx->pc = 0x2E31F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E31F4u;
    // 0x2e31f8: 0x32a500ff  andi        $a1, $s5, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 21) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CDCA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CDCA0u, 0x2E31F4u, 0x2E31FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E31FCu;
label_2e31fc:
    // 0x2e31fc: 0x3c110039  lui         $s1, 0x39
    ctx->pc = 0x2e31fcu;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)57 << 16));
label_2e3200:
    // 0x2e3200: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x2e3200u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2e3204:
    // 0x2e3204: 0x26316380  addiu       $s1, $s1, 0x6380
    ctx->pc = 0x2e3204u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 25472));
label_2e3208:
    // 0x2e3208: 0x8e250000  lw          $a1, 0x0($s1)
    ctx->pc = 0x2e3208u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_2e320c:
    // 0x2e320c: 0xc0b8d78  jal         func_2E35E0
label_2e3210:
    if (ctx->pc == 0x2E3210u) {
        ctx->pc = 0x2E3210u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E320Cu;
        // 0x2e3210: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E3214u;
        goto label_2e3214;
    }
    ctx->pc = 0x2E320Cu;
    SET_GPR_U32(ctx, 31, 0x2E3214u);
    ctx->pc = 0x2E3210u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E320Cu;
    // 0x2e3210: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2E35E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2E35E0u, 0x2E320Cu, 0x2E3214u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E3214u;
label_2e3214:
    // 0x2e3214: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x2e3214u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2e3218:
    // 0x2e3218: 0xc0b8e3c  jal         func_2E38F0
label_2e321c:
    if (ctx->pc == 0x2E321Cu) {
        ctx->pc = 0x2E321Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E3218u;
        // 0x2e321c: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E3220u;
        goto label_2e3220;
    }
    ctx->pc = 0x2E3218u;
    SET_GPR_U32(ctx, 31, 0x2E3220u);
    ctx->pc = 0x2E321Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E3218u;
    // 0x2e321c: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2E38F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2E38F0u, 0x2E3218u, 0x2E3220u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E3220u;
label_2e3220:
    // 0x2e3220: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2e3220u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2e3224:
    // 0x2e3224: 0x10182a  slt         $v1, $zero, $s0
    ctx->pc = 0x2e3224u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
label_2e3228:
    // 0x2e3228: 0x14600007  bnez        $v1, . + 4 + (0x7 << 2)
label_2e322c:
    if (ctx->pc == 0x2E322Cu) {
        ctx->pc = 0x2E322Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E3228u;
        // 0x2e322c: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E3230u;
        goto label_2e3230;
    }
    ctx->pc = 0x2E3228u;
    {
        const bool branch_taken_0x2e3228 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2E322Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E3228u;
        // 0x2e322c: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e3228) {
            ctx->pc = 0x2E3248u;
            goto label_2e3248;
        }
    }
    ctx->pc = 0x2E3230u;
label_2e3230:
    // 0x2e3230: 0x26940001  addiu       $s4, $s4, 0x1
    ctx->pc = 0x2e3230u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
label_2e3234:
    // 0x2e3234: 0x2e830003  sltiu       $v1, $s4, 0x3
    ctx->pc = 0x2e3234u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 20) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
label_2e3238:
    // 0x2e3238: 0x1460fff3  bnez        $v1, . + 4 + (-0xD << 2)
label_2e323c:
    if (ctx->pc == 0x2E323Cu) {
        ctx->pc = 0x2E323Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E3238u;
        // 0x2e323c: 0x26310008  addiu       $s1, $s1, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E3240u;
        goto label_2e3240;
    }
    ctx->pc = 0x2E3238u;
    {
        const bool branch_taken_0x2e3238 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2E323Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E3238u;
        // 0x2e323c: 0x26310008  addiu       $s1, $s1, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e3238) {
            ctx->pc = 0x2E3208u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2e3208;
        }
    }
    ctx->pc = 0x2E3240u;
label_2e3240:
    // 0x2e3240: 0x1000000f  b           . + 4 + (0xF << 2)
label_2e3244:
    if (ctx->pc == 0x2E3244u) {
        ctx->pc = 0x2E3248u;
        goto label_2e3248;
    }
    ctx->pc = 0x2E3240u;
    {
        const bool branch_taken_0x2e3240 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2e3240) {
            ctx->pc = 0x2E3280u;
            goto label_2e3280;
        }
    }
    ctx->pc = 0x2E3248u;
label_2e3248:
    // 0x2e3248: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x2e3248u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_2e324c:
    // 0x2e324c: 0xc0b8e6c  jal         func_2E39B0
label_2e3250:
    if (ctx->pc == 0x2E3250u) {
        ctx->pc = 0x2E3250u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E324Cu;
        // 0x2e3250: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E3254u;
        goto label_2e3254;
    }
    ctx->pc = 0x2E324Cu;
    SET_GPR_U32(ctx, 31, 0x2E3254u);
    ctx->pc = 0x2E3250u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E324Cu;
    // 0x2e3250: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2E39B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2E39B0u, 0x2E324Cu, 0x2E3254u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E3254u;
label_2e3254:
    // 0x2e3254: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x2e3254u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2e3258:
    // 0x2e3258: 0x8e220004  lw          $v0, 0x4($s1)
    ctx->pc = 0x2e3258u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_2e325c:
    // 0x2e325c: 0x40f809  jalr        $v0
label_2e3260:
    if (ctx->pc == 0x2E3260u) {
        ctx->pc = 0x2E3260u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E325Cu;
        // 0x2e3260: 0x2a0282d  daddu       $a1, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E3264u;
        goto label_2e3264;
    }
    ctx->pc = 0x2E325Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2E3264u);
        ctx->pc = 0x2E3260u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E325Cu;
        // 0x2e3260: 0x2a0282d  daddu       $a1, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E325Cu, 0x2E3264u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2E3264u;
label_2e3264:
    // 0x2e3264: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x2e3264u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
label_2e3268:
    // 0x2e3268: 0x250182a  slt         $v1, $s2, $s0
    ctx->pc = 0x2e3268u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 18) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
label_2e326c:
    // 0x2e326c: 0x1460fff6  bnez        $v1, . + 4 + (-0xA << 2)
label_2e3270:
    if (ctx->pc == 0x2E3270u) {
        ctx->pc = 0x2E3274u;
        goto label_2e3274;
    }
    ctx->pc = 0x2E326Cu;
    {
        const bool branch_taken_0x2e326c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x2e326c) {
            ctx->pc = 0x2E3248u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2e3248;
        }
    }
    ctx->pc = 0x2E3274u;
label_2e3274:
    // 0x2e3274: 0x1000ffee  b           . + 4 + (-0x12 << 2)
label_2e3278:
    if (ctx->pc == 0x2E3278u) {
        ctx->pc = 0x2E327Cu;
        goto label_2e327c;
    }
    ctx->pc = 0x2E3274u;
    {
        const bool branch_taken_0x2e3274 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2e3274) {
            ctx->pc = 0x2E3230u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2e3230;
        }
    }
    ctx->pc = 0x2E327Cu;
label_2e327c:
    // 0x2e327c: 0x0  nop
    ctx->pc = 0x2e327cu;
    // NOP
label_2e3280:
    // 0x2e3280: 0xdfbf0070  ld          $ra, 0x70($sp)
    ctx->pc = 0x2e3280u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 112)));
label_2e3284:
    // 0x2e3284: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x2e3284u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_2e3288:
    // 0x2e3288: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x2e3288u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_2e328c:
    // 0x2e328c: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x2e328cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_2e3290:
    // 0x2e3290: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x2e3290u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_2e3294:
    // 0x2e3294: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x2e3294u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_2e3298:
    // 0x2e3298: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2e3298u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_2e329c:
    // 0x2e329c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2e329cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
label_2e32a0:
    // 0x2e32a0: 0x3e00008  jr          $ra
label_2e32a4:
    if (ctx->pc == 0x2E32A4u) {
        ctx->pc = 0x2E32A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E32A0u;
        // 0x2e32a4: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E32A8u;
        goto label_2e32a8;
    }
    ctx->pc = 0x2E32A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2E32A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E32A0u;
        // 0x2e32a4: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E32A0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2E32A8u;
label_2e32a8:
    // 0x2e32a8: 0x0  nop
    ctx->pc = 0x2e32a8u;
    // NOP
label_2e32ac:
    // 0x2e32ac: 0x0  nop
    ctx->pc = 0x2e32acu;
    // NOP
label_2e32b0:
    // 0x2e32b0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x2e32b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_2e32b4:
    // 0x2e32b4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2e32b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_2e32b8:
    // 0x2e32b8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2e32b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
label_2e32bc:
    // 0x2e32bc: 0xc0b8d8c  jal         func_2E3630
label_2e32c0:
    if (ctx->pc == 0x2E32C0u) {
        ctx->pc = 0x2E32C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E32BCu;
        // 0x2e32c0: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E32C4u;
        goto label_2e32c4;
    }
    ctx->pc = 0x2E32BCu;
    SET_GPR_U32(ctx, 31, 0x2E32C4u);
    ctx->pc = 0x2E32C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E32BCu;
    // 0x2e32c0: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2E3630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2E3630u, 0x2E32BCu, 0x2E32C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E32C4u;
label_2e32c4:
    // 0x2e32c4: 0x320500ff  andi        $a1, $s0, 0xFF
    ctx->pc = 0x2e32c4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
label_2e32c8:
    // 0x2e32c8: 0xc0736c4  jal         func_1CDB10
label_2e32cc:
    if (ctx->pc == 0x2E32CCu) {
        ctx->pc = 0x2E32CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E32C8u;
        // 0x2e32cc: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E32D0u;
        goto label_2e32d0;
    }
    ctx->pc = 0x2E32C8u;
    SET_GPR_U32(ctx, 31, 0x2E32D0u);
    ctx->pc = 0x2E32CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E32C8u;
    // 0x2e32cc: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CDB10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CDB10u, 0x2E32C8u, 0x2E32D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E32D0u;
label_2e32d0:
    // 0x2e32d0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2e32d0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_2e32d4:
    // 0x2e32d4: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2e32d4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
label_2e32d8:
    // 0x2e32d8: 0x3e00008  jr          $ra
label_2e32dc:
    if (ctx->pc == 0x2E32DCu) {
        ctx->pc = 0x2E32DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E32D8u;
        // 0x2e32dc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E32E0u;
        goto label_2e32e0;
    }
    ctx->pc = 0x2E32D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2E32DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E32D8u;
        // 0x2e32dc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E32D8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2E32E0u;
label_2e32e0:
    // 0x2e32e0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x2e32e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_2e32e4:
    // 0x2e32e4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2e32e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_2e32e8:
    // 0x2e32e8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2e32e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
label_2e32ec:
    // 0x2e32ec: 0xc0b8d8c  jal         func_2E3630
label_2e32f0:
    if (ctx->pc == 0x2E32F0u) {
        ctx->pc = 0x2E32F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E32ECu;
        // 0x2e32f0: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E32F4u;
        goto label_2e32f4;
    }
    ctx->pc = 0x2E32ECu;
    SET_GPR_U32(ctx, 31, 0x2E32F4u);
    ctx->pc = 0x2E32F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E32ECu;
    // 0x2e32f0: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2E3630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2E3630u, 0x2E32ECu, 0x2E32F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E32F4u;
label_2e32f4:
    // 0x2e32f4: 0x320500ff  andi        $a1, $s0, 0xFF
    ctx->pc = 0x2e32f4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
label_2e32f8:
    // 0x2e32f8: 0xc073744  jal         func_1CDD10
label_2e32fc:
    if (ctx->pc == 0x2E32FCu) {
        ctx->pc = 0x2E32FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E32F8u;
        // 0x2e32fc: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E3300u;
        goto label_2e3300;
    }
    ctx->pc = 0x2E32F8u;
    SET_GPR_U32(ctx, 31, 0x2E3300u);
    ctx->pc = 0x2E32FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E32F8u;
    // 0x2e32fc: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CDD10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CDD10u, 0x2E32F8u, 0x2E3300u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E3300u;
label_2e3300:
    // 0x2e3300: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2e3300u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_2e3304:
    // 0x2e3304: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2e3304u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
label_2e3308:
    // 0x2e3308: 0x3e00008  jr          $ra
label_2e330c:
    if (ctx->pc == 0x2E330Cu) {
        ctx->pc = 0x2E330Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E3308u;
        // 0x2e330c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E3310u;
        goto label_2e3310;
    }
    ctx->pc = 0x2E3308u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2E330Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E3308u;
        // 0x2e330c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E3308u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2E3310u;
label_2e3310:
    // 0x2e3310: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x2e3310u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_2e3314:
    // 0x2e3314: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2e3314u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_2e3318:
    // 0x2e3318: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2e3318u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
label_2e331c:
    // 0x2e331c: 0xc0b8d8c  jal         func_2E3630
label_2e3320:
    if (ctx->pc == 0x2E3320u) {
        ctx->pc = 0x2E3320u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E331Cu;
        // 0x2e3320: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E3324u;
        goto label_2e3324;
    }
    ctx->pc = 0x2E331Cu;
    SET_GPR_U32(ctx, 31, 0x2E3324u);
    ctx->pc = 0x2E3320u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E331Cu;
    // 0x2e3320: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2E3630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2E3630u, 0x2E331Cu, 0x2E3324u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E3324u;
label_2e3324:
    // 0x2e3324: 0x320500ff  andi        $a1, $s0, 0xFF
    ctx->pc = 0x2e3324u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
label_2e3328:
    // 0x2e3328: 0xc073870  jal         func_1CE1C0
label_2e332c:
    if (ctx->pc == 0x2E332Cu) {
        ctx->pc = 0x2E332Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E3328u;
        // 0x2e332c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E3330u;
        goto label_2e3330;
    }
    ctx->pc = 0x2E3328u;
    SET_GPR_U32(ctx, 31, 0x2E3330u);
    ctx->pc = 0x2E332Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E3328u;
    // 0x2e332c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CE1C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CE1C0u, 0x2E3328u, 0x2E3330u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E3330u;
label_2e3330:
    // 0x2e3330: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2e3330u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_2e3334:
    // 0x2e3334: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2e3334u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
label_2e3338:
    // 0x2e3338: 0x3e00008  jr          $ra
label_2e333c:
    if (ctx->pc == 0x2E333Cu) {
        ctx->pc = 0x2E333Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E3338u;
        // 0x2e333c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E3340u;
        goto label_2e3340;
    }
    ctx->pc = 0x2E3338u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2E333Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E3338u;
        // 0x2e333c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E3338u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2E3340u;
label_2e3340:
    // 0x2e3340: 0x10800002  beqz        $a0, . + 4 + (0x2 << 2)
label_2e3344:
    if (ctx->pc == 0x2E3344u) {
        ctx->pc = 0x2E3344u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E3340u;
        // 0x2e3344: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E3348u;
        goto label_2e3348;
    }
    ctx->pc = 0x2E3340u;
    {
        const bool branch_taken_0x2e3340 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E3344u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E3340u;
        // 0x2e3344: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e3340) {
            ctx->pc = 0x2E334Cu;
            goto label_2e334c;
        }
    }
    ctx->pc = 0x2E3348u;
label_2e3348:
    // 0x2e3348: 0x90820009  lbu         $v0, 0x9($a0)
    ctx->pc = 0x2e3348u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 9)));
label_2e334c:
    // 0x2e334c: 0x3e00008  jr          $ra
label_2e3350:
    if (ctx->pc == 0x2E3350u) {
        ctx->pc = 0x2E3354u;
        goto label_2e3354;
    }
    ctx->pc = 0x2E334Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E334Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2E3354u;
label_2e3354:
    // 0x2e3354: 0x0  nop
    ctx->pc = 0x2e3354u;
    // NOP
label_2e3358:
    // 0x2e3358: 0x0  nop
    ctx->pc = 0x2e3358u;
    // NOP
label_2e335c:
    // 0x2e335c: 0x0  nop
    ctx->pc = 0x2e335cu;
    // NOP
label_2e3360:
    // 0x2e3360: 0x10800002  beqz        $a0, . + 4 + (0x2 << 2)
label_2e3364:
    if (ctx->pc == 0x2E3364u) {
        ctx->pc = 0x2E3364u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E3360u;
        // 0x2e3364: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E3368u;
        goto label_2e3368;
    }
    ctx->pc = 0x2E3360u;
    {
        const bool branch_taken_0x2e3360 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E3364u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E3360u;
        // 0x2e3364: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e3360) {
            ctx->pc = 0x2E336Cu;
            goto label_2e336c;
        }
    }
    ctx->pc = 0x2E3368u;
label_2e3368:
    // 0x2e3368: 0x8c820014  lw          $v0, 0x14($a0)
    ctx->pc = 0x2e3368u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 20)));
label_2e336c:
    // 0x2e336c: 0x3e00008  jr          $ra
label_2e3370:
    if (ctx->pc == 0x2E3370u) {
        ctx->pc = 0x2E3374u;
        goto label_2e3374;
    }
    ctx->pc = 0x2E336Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E336Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2E3374u;
label_2e3374:
    // 0x2e3374: 0x0  nop
    ctx->pc = 0x2e3374u;
    // NOP
label_2e3378:
    // 0x2e3378: 0x0  nop
    ctx->pc = 0x2e3378u;
    // NOP
label_2e337c:
    // 0x2e337c: 0x0  nop
    ctx->pc = 0x2e337cu;
    // NOP
label_2e3380:
    // 0x2e3380: 0x10800002  beqz        $a0, . + 4 + (0x2 << 2)
label_2e3384:
    if (ctx->pc == 0x2E3384u) {
        ctx->pc = 0x2E3384u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E3380u;
        // 0x2e3384: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E3388u;
        goto label_2e3388;
    }
    ctx->pc = 0x2E3380u;
    {
        const bool branch_taken_0x2e3380 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E3384u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E3380u;
        // 0x2e3384: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e3380) {
            ctx->pc = 0x2E338Cu;
            goto label_2e338c;
        }
    }
    ctx->pc = 0x2E3388u;
label_2e3388:
    // 0x2e3388: 0x90820008  lbu         $v0, 0x8($a0)
    ctx->pc = 0x2e3388u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 8)));
label_2e338c:
    // 0x2e338c: 0x3e00008  jr          $ra
label_2e3390:
    if (ctx->pc == 0x2E3390u) {
        ctx->pc = 0x2E3394u;
        goto label_2e3394;
    }
    ctx->pc = 0x2E338Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E338Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2E3394u;
label_2e3394:
    // 0x2e3394: 0x0  nop
    ctx->pc = 0x2e3394u;
    // NOP
label_2e3398:
    // 0x2e3398: 0x0  nop
    ctx->pc = 0x2e3398u;
    // NOP
label_2e339c:
    // 0x2e339c: 0x0  nop
    ctx->pc = 0x2e339cu;
    // NOP
label_2e33a0:
    // 0x2e33a0: 0x10800002  beqz        $a0, . + 4 + (0x2 << 2)
label_2e33a4:
    if (ctx->pc == 0x2E33A4u) {
        ctx->pc = 0x2E33A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E33A0u;
        // 0x2e33a4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E33A8u;
        goto label_2e33a8;
    }
    ctx->pc = 0x2E33A0u;
    {
        const bool branch_taken_0x2e33a0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E33A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E33A0u;
        // 0x2e33a4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e33a0) {
            ctx->pc = 0x2E33ACu;
            goto label_2e33ac;
        }
    }
    ctx->pc = 0x2E33A8u;
label_2e33a8:
    // 0x2e33a8: 0x8c820010  lw          $v0, 0x10($a0)
    ctx->pc = 0x2e33a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 16)));
label_2e33ac:
    // 0x2e33ac: 0x3e00008  jr          $ra
label_2e33b0:
    if (ctx->pc == 0x2E33B0u) {
        ctx->pc = 0x2E33B4u;
        goto label_2e33b4;
    }
    ctx->pc = 0x2E33ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E33ACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2E33B4u;
label_2e33b4:
    // 0x2e33b4: 0x0  nop
    ctx->pc = 0x2e33b4u;
    // NOP
label_2e33b8:
    // 0x2e33b8: 0x0  nop
    ctx->pc = 0x2e33b8u;
    // NOP
label_2e33bc:
    // 0x2e33bc: 0x0  nop
    ctx->pc = 0x2e33bcu;
    // NOP
label_2e33c0:
    // 0x2e33c0: 0x10800002  beqz        $a0, . + 4 + (0x2 << 2)
label_2e33c4:
    if (ctx->pc == 0x2E33C4u) {
        ctx->pc = 0x2E33C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E33C0u;
        // 0x2e33c4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E33C8u;
        goto label_2e33c8;
    }
    ctx->pc = 0x2E33C0u;
    {
        const bool branch_taken_0x2e33c0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E33C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E33C0u;
        // 0x2e33c4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e33c0) {
            ctx->pc = 0x2E33CCu;
            goto label_2e33cc;
        }
    }
    ctx->pc = 0x2E33C8u;
label_2e33c8:
    // 0x2e33c8: 0x8c82000c  lw          $v0, 0xC($a0)
    ctx->pc = 0x2e33c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
label_2e33cc:
    // 0x2e33cc: 0x3e00008  jr          $ra
label_2e33d0:
    if (ctx->pc == 0x2E33D0u) {
        ctx->pc = 0x2E33D4u;
        goto label_2e33d4;
    }
    ctx->pc = 0x2E33CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E33CCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2E33D4u;
label_2e33d4:
    // 0x2e33d4: 0x0  nop
    ctx->pc = 0x2e33d4u;
    // NOP
label_2e33d8:
    // 0x2e33d8: 0x0  nop
    ctx->pc = 0x2e33d8u;
    // NOP
label_2e33dc:
    // 0x2e33dc: 0x0  nop
    ctx->pc = 0x2e33dcu;
    // NOP
label_2e33e0:
    // 0x2e33e0: 0x80b8de0  j           func_2E3780
label_2e33e4:
    if (ctx->pc == 0x2E33E4u) {
        ctx->pc = 0x2E33E8u;
        goto label_2e33e8;
    }
    ctx->pc = 0x2E33E0u;
    ctx->pc = 0x2E3780u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2E3780u, 0x2E33E0u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x2E33E8u;
label_2e33e8:
    // 0x2e33e8: 0x0  nop
    ctx->pc = 0x2e33e8u;
    // NOP
label_2e33ec:
    // 0x2e33ec: 0x0  nop
    ctx->pc = 0x2e33ecu;
    // NOP
label_2e33f0:
    // 0x2e33f0: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x2e33f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
label_2e33f4:
    // 0x2e33f4: 0xffbf0090  sd          $ra, 0x90($sp)
    ctx->pc = 0x2e33f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 31));
label_2e33f8:
    // 0x2e33f8: 0x7fbe0080  sq          $fp, 0x80($sp)
    ctx->pc = 0x2e33f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 30));
label_2e33fc:
    // 0x2e33fc: 0x7fb70070  sq          $s7, 0x70($sp)
    ctx->pc = 0x2e33fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 23));
label_2e3400:
    // 0x2e3400: 0xc0f02d  daddu       $fp, $a2, $zero
    ctx->pc = 0x2e3400u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_2e3404:
    // 0x2e3404: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x2e3404u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
label_2e3408:
    // 0x2e3408: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x2e3408u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
label_2e340c:
    // 0x2e340c: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x2e340cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
label_2e3410:
    // 0x2e3410: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x2e3410u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_2e3414:
    // 0x2e3414: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x2e3414u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
label_2e3418:
    // 0x2e3418: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x2e3418u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_2e341c:
    // 0x2e341c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x2e341cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_2e3420:
    // 0x2e3420: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2e3420u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_2e3424:
    // 0x2e3424: 0x12800056  beqz        $s4, . + 4 + (0x56 << 2)
label_2e3428:
    if (ctx->pc == 0x2E3428u) {
        ctx->pc = 0x2E3428u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E3424u;
        // 0x2e3428: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E342Cu;
        goto label_2e342c;
    }
    ctx->pc = 0x2E3424u;
    {
        const bool branch_taken_0x2e3424 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E3428u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E3424u;
        // 0x2e3428: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e3424) {
            ctx->pc = 0x2E3580u;
            goto label_2e3580;
        }
    }
    ctx->pc = 0x2E342Cu;
label_2e342c:
    // 0x2e342c: 0xc0b8d8c  jal         func_2E3630
label_2e3430:
    if (ctx->pc == 0x2E3430u) {
        ctx->pc = 0x2E3434u;
        goto label_2e3434;
    }
    ctx->pc = 0x2E342Cu;
    SET_GPR_U32(ctx, 31, 0x2E3434u);
    ctx->pc = 0x2E3630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2E3630u, 0x2E342Cu, 0x2E3434u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E3434u;
label_2e3434:
    // 0x2e3434: 0x8e910010  lw          $s1, 0x10($s4)
    ctx->pc = 0x2e3434u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 16)));
label_2e3438:
    // 0x2e3438: 0x8e92000c  lw          $s2, 0xC($s4)
    ctx->pc = 0x2e3438u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 12)));
label_2e343c:
    // 0x2e343c: 0x92900008  lbu         $s0, 0x8($s4)
    ctx->pc = 0x2e343cu;
    SET_GPR_ZE32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 8)));
label_2e3440:
    // 0x2e3440: 0x1a200015  blez        $s1, . + 4 + (0x15 << 2)
label_2e3444:
    if (ctx->pc == 0x2E3444u) {
        ctx->pc = 0x2E3444u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E3440u;
        // 0x2e3444: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E3448u;
        goto label_2e3448;
    }
    ctx->pc = 0x2E3440u;
    {
        const bool branch_taken_0x2e3440 = (GPR_S64(ctx, 17) <= 0);
        ctx->pc = 0x2E3444u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E3440u;
        // 0x2e3444: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e3440) {
            ctx->pc = 0x2E3498u;
            goto label_2e3498;
        }
    }
    ctx->pc = 0x2E3448u;
label_2e3448:
    // 0x2e3448: 0xc0b8ea8  jal         func_2E3AA0
label_2e344c:
    if (ctx->pc == 0x2E344Cu) {
        ctx->pc = 0x2E344Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E3448u;
        // 0x2e344c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E3450u;
        goto label_2e3450;
    }
    ctx->pc = 0x2E3448u;
    SET_GPR_U32(ctx, 31, 0x2E3450u);
    ctx->pc = 0x2E344Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E3448u;
    // 0x2e344c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2E3AA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2E3AA0u, 0x2E3448u, 0x2E3450u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E3450u;
label_2e3450:
    // 0x2e3450: 0x8e450008  lw          $a1, 0x8($s2)
    ctx->pc = 0x2e3450u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
label_2e3454:
    // 0x2e3454: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x2e3454u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_2e3458:
    // 0x2e3458: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x2e3458u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2e345c:
    // 0x2e345c: 0xc0b8f74  jal         func_2E3DD0
label_2e3460:
    if (ctx->pc == 0x2E3460u) {
        ctx->pc = 0x2E3460u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E345Cu;
        // 0x2e3460: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E3464u;
        goto label_2e3464;
    }
    ctx->pc = 0x2E345Cu;
    SET_GPR_U32(ctx, 31, 0x2E3464u);
    ctx->pc = 0x2E3460u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E345Cu;
    // 0x2e3460: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2E3DD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2E3DD0u, 0x2E345Cu, 0x2E3464u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E3464u;
label_2e3464:
    // 0x2e3464: 0x8c50000c  lw          $s0, 0xC($v0)
    ctx->pc = 0x2e3464u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_2e3468:
    // 0x2e3468: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x2e3468u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2e346c:
    // 0x2e346c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x2e346cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_2e3470:
    // 0x2e3470: 0xc0b8e78  jal         func_2E39E0
label_2e3474:
    if (ctx->pc == 0x2E3474u) {
        ctx->pc = 0x2E3474u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E3470u;
        // 0x2e3474: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E3478u;
        goto label_2e3478;
    }
    ctx->pc = 0x2E3470u;
    SET_GPR_U32(ctx, 31, 0x2E3478u);
    ctx->pc = 0x2E3474u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E3470u;
    // 0x2e3474: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2E39E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2E39E0u, 0x2E3470u, 0x2E3478u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E3478u;
label_2e3478:
    // 0x2e3478: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x2e3478u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_2e347c:
    // 0x2e347c: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2e347cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_2e3480:
    // 0x2e3480: 0xc0b8d80  jal         func_2E3600
label_2e3484:
    if (ctx->pc == 0x2E3484u) {
        ctx->pc = 0x2E3484u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E3480u;
        // 0x2e3484: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E3488u;
        goto label_2e3488;
    }
    ctx->pc = 0x2E3480u;
    SET_GPR_U32(ctx, 31, 0x2E3488u);
    ctx->pc = 0x2E3484u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E3480u;
    // 0x2e3484: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2E3600u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2E3600u, 0x2E3480u, 0x2E3488u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E3488u;
label_2e3488:
    // 0x2e3488: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x2e3488u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_2e348c:
    // 0x2e348c: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x2e348cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_2e3490:
    // 0x2e3490: 0xc0b8f1c  jal         func_2E3C70
label_2e3494:
    if (ctx->pc == 0x2E3494u) {
        ctx->pc = 0x2E3494u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E3490u;
        // 0x2e3494: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E3498u;
        goto label_2e3498;
    }
    ctx->pc = 0x2E3490u;
    SET_GPR_U32(ctx, 31, 0x2E3498u);
    ctx->pc = 0x2E3494u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E3490u;
    // 0x2e3494: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2E3C70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2E3C70u, 0x2E3490u, 0x2E3498u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E3498u;
label_2e3498:
    // 0x2e3498: 0xc0b8d8c  jal         func_2E3630
label_2e349c:
    if (ctx->pc == 0x2E349Cu) {
        ctx->pc = 0x2E349Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E3498u;
        // 0x2e349c: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E34A0u;
        goto label_2e34a0;
    }
    ctx->pc = 0x2E3498u;
    SET_GPR_U32(ctx, 31, 0x2E34A0u);
    ctx->pc = 0x2E349Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E3498u;
    // 0x2e349c: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2E3630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2E3630u, 0x2E3498u, 0x2E34A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E34A0u;
label_2e34a0:
    // 0x2e34a0: 0x8e910018  lw          $s1, 0x18($s4)
    ctx->pc = 0x2e34a0u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 24)));
label_2e34a4:
    // 0x2e34a4: 0x8e960014  lw          $s6, 0x14($s4)
    ctx->pc = 0x2e34a4u;
    SET_GPR_S32(ctx, 22, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 20)));
label_2e34a8:
    // 0x2e34a8: 0x8e97001c  lw          $s7, 0x1C($s4)
    ctx->pc = 0x2e34a8u;
    SET_GPR_S32(ctx, 23, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 28)));
label_2e34ac:
    // 0x2e34ac: 0x8e900020  lw          $s0, 0x20($s4)
    ctx->pc = 0x2e34acu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 32)));
label_2e34b0:
    // 0x2e34b0: 0x1a200013  blez        $s1, . + 4 + (0x13 << 2)
label_2e34b4:
    if (ctx->pc == 0x2E34B4u) {
        ctx->pc = 0x2E34B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E34B0u;
        // 0x2e34b4: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E34B8u;
        goto label_2e34b8;
    }
    ctx->pc = 0x2E34B0u;
    {
        const bool branch_taken_0x2e34b0 = (GPR_S64(ctx, 17) <= 0);
        ctx->pc = 0x2E34B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E34B0u;
        // 0x2e34b4: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e34b0) {
            ctx->pc = 0x2E3500u;
            goto label_2e3500;
        }
    }
    ctx->pc = 0x2E34B8u;
label_2e34b8:
    // 0x2e34b8: 0xc0b8ea8  jal         func_2E3AA0
label_2e34bc:
    if (ctx->pc == 0x2E34BCu) {
        ctx->pc = 0x2E34BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E34B8u;
        // 0x2e34bc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E34C0u;
        goto label_2e34c0;
    }
    ctx->pc = 0x2E34B8u;
    SET_GPR_U32(ctx, 31, 0x2E34C0u);
    ctx->pc = 0x2E34BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E34B8u;
    // 0x2e34bc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2E3AA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2E3AA0u, 0x2E34B8u, 0x2E34C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E34C0u;
label_2e34c0:
    // 0x2e34c0: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x2e34c0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2e34c4:
    // 0x2e34c4: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2e34c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_2e34c8:
    // 0x2e34c8: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x2e34c8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_2e34cc:
    // 0x2e34cc: 0xc0b8d80  jal         func_2E3600
label_2e34d0:
    if (ctx->pc == 0x2E34D0u) {
        ctx->pc = 0x2E34D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E34CCu;
        // 0x2e34d0: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E34D4u;
        goto label_2e34d4;
    }
    ctx->pc = 0x2E34CCu;
    SET_GPR_U32(ctx, 31, 0x2E34D4u);
    ctx->pc = 0x2E34D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E34CCu;
    // 0x2e34d0: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2E3600u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2E3600u, 0x2E34CCu, 0x2E34D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E34D4u;
label_2e34d4:
    // 0x2e34d4: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x2e34d4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_2e34d8:
    // 0x2e34d8: 0x2c0302d  daddu       $a2, $s6, $zero
    ctx->pc = 0x2e34d8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_2e34dc:
    // 0x2e34dc: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x2e34dcu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_2e34e0:
    // 0x2e34e0: 0xc0b92c4  jal         func_2E4B10
label_2e34e4:
    if (ctx->pc == 0x2E34E4u) {
        ctx->pc = 0x2E34E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E34E0u;
        // 0x2e34e4: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E34E8u;
        goto label_2e34e8;
    }
    ctx->pc = 0x2E34E0u;
    SET_GPR_U32(ctx, 31, 0x2E34E8u);
    ctx->pc = 0x2E34E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E34E0u;
    // 0x2e34e4: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2E4B10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2E4B10u, 0x2E34E0u, 0x2E34E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E34E8u;
label_2e34e8:
    // 0x2e34e8: 0x1a000005  blez        $s0, . + 4 + (0x5 << 2)
label_2e34ec:
    if (ctx->pc == 0x2E34ECu) {
        ctx->pc = 0x2E34F0u;
        goto label_2e34f0;
    }
    ctx->pc = 0x2E34E8u;
    {
        const bool branch_taken_0x2e34e8 = (GPR_S64(ctx, 16) <= 0);
        if (branch_taken_0x2e34e8) {
            ctx->pc = 0x2E3500u;
            goto label_2e3500;
        }
    }
    ctx->pc = 0x2E34F0u;
label_2e34f0:
    // 0x2e34f0: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x2e34f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_2e34f4:
    // 0x2e34f4: 0x2e0282d  daddu       $a1, $s7, $zero
    ctx->pc = 0x2e34f4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
label_2e34f8:
    // 0x2e34f8: 0xc0b9254  jal         func_2E4950
label_2e34fc:
    if (ctx->pc == 0x2E34FCu) {
        ctx->pc = 0x2E34FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E34F8u;
        // 0x2e34fc: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E3500u;
        goto label_2e3500;
    }
    ctx->pc = 0x2E34F8u;
    SET_GPR_U32(ctx, 31, 0x2E3500u);
    ctx->pc = 0x2E34FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E34F8u;
    // 0x2e34fc: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2E4950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2E4950u, 0x2E34F8u, 0x2E3500u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E3500u;
label_2e3500:
    // 0x2e3500: 0xc0b8d8c  jal         func_2E3630
label_2e3504:
    if (ctx->pc == 0x2E3504u) {
        ctx->pc = 0x2E3504u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E3500u;
        // 0x2e3504: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E3508u;
        goto label_2e3508;
    }
    ctx->pc = 0x2E3500u;
    SET_GPR_U32(ctx, 31, 0x2E3508u);
    ctx->pc = 0x2E3504u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E3500u;
    // 0x2e3504: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2E3630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2E3630u, 0x2E3500u, 0x2E3508u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E3508u;
label_2e3508:
    // 0x2e3508: 0x8e910028  lw          $s1, 0x28($s4)
    ctx->pc = 0x2e3508u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 40)));
label_2e350c:
    // 0x2e350c: 0x8e920024  lw          $s2, 0x24($s4)
    ctx->pc = 0x2e350cu;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 36)));
label_2e3510:
    // 0x2e3510: 0x1a20000e  blez        $s1, . + 4 + (0xE << 2)
label_2e3514:
    if (ctx->pc == 0x2E3514u) {
        ctx->pc = 0x2E3514u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E3510u;
        // 0x2e3514: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E3518u;
        goto label_2e3518;
    }
    ctx->pc = 0x2E3510u;
    {
        const bool branch_taken_0x2e3510 = (GPR_S64(ctx, 17) <= 0);
        ctx->pc = 0x2E3514u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E3510u;
        // 0x2e3514: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e3510) {
            ctx->pc = 0x2E354Cu;
            goto label_2e354c;
        }
    }
    ctx->pc = 0x2E3518u;
label_2e3518:
    // 0x2e3518: 0xc0b8ea8  jal         func_2E3AA0
label_2e351c:
    if (ctx->pc == 0x2E351Cu) {
        ctx->pc = 0x2E351Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E3518u;
        // 0x2e351c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E3520u;
        goto label_2e3520;
    }
    ctx->pc = 0x2E3518u;
    SET_GPR_U32(ctx, 31, 0x2E3520u);
    ctx->pc = 0x2E351Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E3518u;
    // 0x2e351c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2E3AA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2E3AA0u, 0x2E3518u, 0x2E3520u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E3520u;
label_2e3520:
    // 0x2e3520: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x2e3520u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2e3524:
    // 0x2e3524: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2e3524u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_2e3528:
    // 0x2e3528: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x2e3528u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_2e352c:
    // 0x2e352c: 0xc0b8d80  jal         func_2E3600
label_2e3530:
    if (ctx->pc == 0x2E3530u) {
        ctx->pc = 0x2E3530u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E352Cu;
        // 0x2e3530: 0x24060002  addiu       $a2, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E3534u;
        goto label_2e3534;
    }
    ctx->pc = 0x2E352Cu;
    SET_GPR_U32(ctx, 31, 0x2E3534u);
    ctx->pc = 0x2E3530u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E352Cu;
    // 0x2e3530: 0x24060002  addiu       $a2, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2E3600u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2E3600u, 0x2E352Cu, 0x2E3534u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E3534u;
label_2e3534:
    // 0x2e3534: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x2e3534u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_2e3538:
    // 0x2e3538: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x2e3538u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2e353c:
    // 0x2e353c: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x2e353cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_2e3540:
    // 0x2e3540: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x2e3540u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_2e3544:
    // 0x2e3544: 0xc0b8ec0  jal         func_2E3B00
label_2e3548:
    if (ctx->pc == 0x2E3548u) {
        ctx->pc = 0x2E3548u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E3544u;
        // 0x2e3548: 0x3c0402d  daddu       $t0, $fp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E354Cu;
        goto label_2e354c;
    }
    ctx->pc = 0x2E3544u;
    SET_GPR_U32(ctx, 31, 0x2E354Cu);
    ctx->pc = 0x2E3548u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E3544u;
    // 0x2e3548: 0x3c0402d  daddu       $t0, $fp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2E3B00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2E3B00u, 0x2E3544u, 0x2E354Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E354Cu;
label_2e354c:
    // 0x2e354c: 0xc0b8d8c  jal         func_2E3630
label_2e3550:
    if (ctx->pc == 0x2E3550u) {
        ctx->pc = 0x2E3550u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E354Cu;
        // 0x2e3550: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E3554u;
        goto label_2e3554;
    }
    ctx->pc = 0x2E354Cu;
    SET_GPR_U32(ctx, 31, 0x2E3554u);
    ctx->pc = 0x2E3550u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E354Cu;
    // 0x2e3550: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2E3630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2E3630u, 0x2E354Cu, 0x2E3554u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E3554u;
label_2e3554:
    // 0x2e3554: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x2e3554u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2e3558:
    // 0x2e3558: 0xc073870  jal         func_1CE1C0
label_2e355c:
    if (ctx->pc == 0x2E355Cu) {
        ctx->pc = 0x2E355Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E3558u;
        // 0x2e355c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E3560u;
        goto label_2e3560;
    }
    ctx->pc = 0x2E3558u;
    SET_GPR_U32(ctx, 31, 0x2E3560u);
    ctx->pc = 0x2E355Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E3558u;
    // 0x2e355c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CE1C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CE1C0u, 0x2E3558u, 0x2E3560u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E3560u;
label_2e3560:
    // 0x2e3560: 0xc0b8d8c  jal         func_2E3630
label_2e3564:
    if (ctx->pc == 0x2E3564u) {
        ctx->pc = 0x2E3564u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E3560u;
        // 0x2e3564: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E3568u;
        goto label_2e3568;
    }
    ctx->pc = 0x2E3560u;
    SET_GPR_U32(ctx, 31, 0x2E3568u);
    ctx->pc = 0x2E3564u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E3560u;
    // 0x2e3564: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2E3630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2E3630u, 0x2E3560u, 0x2E3568u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E3568u;
label_2e3568:
    // 0x2e3568: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x2e3568u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2e356c:
    // 0x2e356c: 0xc073744  jal         func_1CDD10
label_2e3570:
    if (ctx->pc == 0x2E3570u) {
        ctx->pc = 0x2E3570u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E356Cu;
        // 0x2e3570: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E3574u;
        goto label_2e3574;
    }
    ctx->pc = 0x2E356Cu;
    SET_GPR_U32(ctx, 31, 0x2E3574u);
    ctx->pc = 0x2E3570u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E356Cu;
    // 0x2e3570: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CDD10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CDD10u, 0x2E356Cu, 0x2E3574u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E3574u;
label_2e3574:
    // 0x2e3574: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2e3574u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_2e3578:
    // 0x2e3578: 0xc0b8c70  jal         func_2E31C0
label_2e357c:
    if (ctx->pc == 0x2E357Cu) {
        ctx->pc = 0x2E357Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E3578u;
        // 0x2e357c: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E3580u;
        goto label_2e3580;
    }
    ctx->pc = 0x2E3578u;
    SET_GPR_U32(ctx, 31, 0x2E3580u);
    ctx->pc = 0x2E357Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E3578u;
    // 0x2e357c: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2E31C0u;
    goto label_2e31c0;
    ctx->pc = 0x2E3580u;
label_2e3580:
    // 0x2e3580: 0xdfbf0090  ld          $ra, 0x90($sp)
    ctx->pc = 0x2e3580u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 144)));
label_2e3584:
    // 0x2e3584: 0x7bbe0080  lq          $fp, 0x80($sp)
    ctx->pc = 0x2e3584u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_2e3588:
    // 0x2e3588: 0x7bb70070  lq          $s7, 0x70($sp)
    ctx->pc = 0x2e3588u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_2e358c:
    // 0x2e358c: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x2e358cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_2e3590:
    // 0x2e3590: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x2e3590u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_2e3594:
    // 0x2e3594: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x2e3594u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_2e3598:
    // 0x2e3598: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x2e3598u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_2e359c:
    // 0x2e359c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x2e359cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_2e35a0:
    // 0x2e35a0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2e35a0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_2e35a4:
    // 0x2e35a4: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2e35a4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
label_2e35a8:
    // 0x2e35a8: 0x3e00008  jr          $ra
label_2e35ac:
    if (ctx->pc == 0x2E35ACu) {
        ctx->pc = 0x2E35ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E35A8u;
        // 0x2e35ac: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E35B0u;
        goto label_2e35b0;
    }
    ctx->pc = 0x2E35A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2E35ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E35A8u;
        // 0x2e35ac: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E35A8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2E35B0u;
label_2e35b0:
    // 0x2e35b0: 0x8c84000c  lw          $a0, 0xC($a0)
    ctx->pc = 0x2e35b0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
label_2e35b4:
    // 0x2e35b4: 0x8073728  j           func_1CDCA0
label_2e35b8:
    if (ctx->pc == 0x2E35B8u) {
        ctx->pc = 0x2E35B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E35B4u;
        // 0x2e35b8: 0x30a500ff  andi        $a1, $a1, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E35BCu;
        goto label_2e35bc;
    }
    ctx->pc = 0x2E35B4u;
    ctx->pc = 0x2E35B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E35B4u;
    // 0x2e35b8: 0x30a500ff  andi        $a1, $a1, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CDCA0u;
    sub_001CDCA0_0x1cdca0(rdram, ctx, runtime); return;
    ctx->pc = 0x2E35BCu;
label_2e35bc:
    // 0x2e35bc: 0x0  nop
    ctx->pc = 0x2e35bcu;
    // NOP
label_2e35c0:
    // 0x2e35c0: 0x8c84000c  lw          $a0, 0xC($a0)
    ctx->pc = 0x2e35c0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
label_2e35c4:
    // 0x2e35c4: 0x8075508  j           func_1D5420
label_2e35c8:
    if (ctx->pc == 0x2E35C8u) {
        ctx->pc = 0x2E35C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E35C4u;
        // 0x2e35c8: 0x30a500ff  andi        $a1, $a1, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E35CCu;
        goto label_2e35cc;
    }
    ctx->pc = 0x2E35C4u;
    ctx->pc = 0x2E35C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E35C4u;
    // 0x2e35c8: 0x30a500ff  andi        $a1, $a1, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D5420u;
    sub_001D5420_0x1d5420(rdram, ctx, runtime); return;
    ctx->pc = 0x2E35CCu;
label_2e35cc:
    // 0x2e35cc: 0x0  nop
    ctx->pc = 0x2e35ccu;
    // NOP
label_2e35d0:
    // 0x2e35d0: 0x8c84000c  lw          $a0, 0xC($a0)
    ctx->pc = 0x2e35d0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
label_2e35d4:
    // 0x2e35d4: 0x8078f90  j           func_1E3E40
label_2e35d8:
    if (ctx->pc == 0x2E35D8u) {
        ctx->pc = 0x2E35D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E35D4u;
        // 0x2e35d8: 0x30a500ff  andi        $a1, $a1, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E35DCu;
        goto label_2e35dc;
    }
    ctx->pc = 0x2E35D4u;
    ctx->pc = 0x2E35D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E35D4u;
    // 0x2e35d8: 0x30a500ff  andi        $a1, $a1, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E3E40u;
    sub_001E3E40_0x1e3e40(rdram, ctx, runtime); return;
    ctx->pc = 0x2E35DCu;
label_2e35dc:
    // 0x2e35dc: 0x0  nop
    ctx->pc = 0x2e35dcu;
    // NOP
    ctx->pc = 0x2e35e0u;
}
