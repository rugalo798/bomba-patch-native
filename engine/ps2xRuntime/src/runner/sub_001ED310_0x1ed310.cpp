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

// Function: sub_001ED310
// Address: 0x1ed310 - 0x1ed710
void sub_001ED310_0x1ed310(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001ED310_0x1ed310");
#endif

    switch (ctx->pc) {
        case 0x1ed310u: goto label_1ed310;
        case 0x1ed314u: goto label_1ed314;
        case 0x1ed318u: goto label_1ed318;
        case 0x1ed31cu: goto label_1ed31c;
        case 0x1ed320u: goto label_1ed320;
        case 0x1ed324u: goto label_1ed324;
        case 0x1ed328u: goto label_1ed328;
        case 0x1ed32cu: goto label_1ed32c;
        case 0x1ed330u: goto label_1ed330;
        case 0x1ed334u: goto label_1ed334;
        case 0x1ed338u: goto label_1ed338;
        case 0x1ed33cu: goto label_1ed33c;
        case 0x1ed340u: goto label_1ed340;
        case 0x1ed344u: goto label_1ed344;
        case 0x1ed348u: goto label_1ed348;
        case 0x1ed34cu: goto label_1ed34c;
        case 0x1ed350u: goto label_1ed350;
        case 0x1ed354u: goto label_1ed354;
        case 0x1ed358u: goto label_1ed358;
        case 0x1ed35cu: goto label_1ed35c;
        case 0x1ed360u: goto label_1ed360;
        case 0x1ed364u: goto label_1ed364;
        case 0x1ed368u: goto label_1ed368;
        case 0x1ed36cu: goto label_1ed36c;
        case 0x1ed370u: goto label_1ed370;
        case 0x1ed374u: goto label_1ed374;
        case 0x1ed378u: goto label_1ed378;
        case 0x1ed37cu: goto label_1ed37c;
        case 0x1ed380u: goto label_1ed380;
        case 0x1ed384u: goto label_1ed384;
        case 0x1ed388u: goto label_1ed388;
        case 0x1ed38cu: goto label_1ed38c;
        case 0x1ed390u: goto label_1ed390;
        case 0x1ed394u: goto label_1ed394;
        case 0x1ed398u: goto label_1ed398;
        case 0x1ed39cu: goto label_1ed39c;
        case 0x1ed3a0u: goto label_1ed3a0;
        case 0x1ed3a4u: goto label_1ed3a4;
        case 0x1ed3a8u: goto label_1ed3a8;
        case 0x1ed3acu: goto label_1ed3ac;
        case 0x1ed3b0u: goto label_1ed3b0;
        case 0x1ed3b4u: goto label_1ed3b4;
        case 0x1ed3b8u: goto label_1ed3b8;
        case 0x1ed3bcu: goto label_1ed3bc;
        case 0x1ed3c0u: goto label_1ed3c0;
        case 0x1ed3c4u: goto label_1ed3c4;
        case 0x1ed3c8u: goto label_1ed3c8;
        case 0x1ed3ccu: goto label_1ed3cc;
        case 0x1ed3d0u: goto label_1ed3d0;
        case 0x1ed3d4u: goto label_1ed3d4;
        case 0x1ed3d8u: goto label_1ed3d8;
        case 0x1ed3dcu: goto label_1ed3dc;
        case 0x1ed3e0u: goto label_1ed3e0;
        case 0x1ed3e4u: goto label_1ed3e4;
        case 0x1ed3e8u: goto label_1ed3e8;
        case 0x1ed3ecu: goto label_1ed3ec;
        case 0x1ed3f0u: goto label_1ed3f0;
        case 0x1ed3f4u: goto label_1ed3f4;
        case 0x1ed3f8u: goto label_1ed3f8;
        case 0x1ed3fcu: goto label_1ed3fc;
        case 0x1ed400u: goto label_1ed400;
        case 0x1ed404u: goto label_1ed404;
        case 0x1ed408u: goto label_1ed408;
        case 0x1ed40cu: goto label_1ed40c;
        case 0x1ed410u: goto label_1ed410;
        case 0x1ed414u: goto label_1ed414;
        case 0x1ed418u: goto label_1ed418;
        case 0x1ed41cu: goto label_1ed41c;
        case 0x1ed420u: goto label_1ed420;
        case 0x1ed424u: goto label_1ed424;
        case 0x1ed428u: goto label_1ed428;
        case 0x1ed42cu: goto label_1ed42c;
        case 0x1ed430u: goto label_1ed430;
        case 0x1ed434u: goto label_1ed434;
        case 0x1ed438u: goto label_1ed438;
        case 0x1ed43cu: goto label_1ed43c;
        case 0x1ed440u: goto label_1ed440;
        case 0x1ed444u: goto label_1ed444;
        case 0x1ed448u: goto label_1ed448;
        case 0x1ed44cu: goto label_1ed44c;
        case 0x1ed450u: goto label_1ed450;
        case 0x1ed454u: goto label_1ed454;
        case 0x1ed458u: goto label_1ed458;
        case 0x1ed45cu: goto label_1ed45c;
        case 0x1ed460u: goto label_1ed460;
        case 0x1ed464u: goto label_1ed464;
        case 0x1ed468u: goto label_1ed468;
        case 0x1ed46cu: goto label_1ed46c;
        case 0x1ed470u: goto label_1ed470;
        case 0x1ed474u: goto label_1ed474;
        case 0x1ed478u: goto label_1ed478;
        case 0x1ed47cu: goto label_1ed47c;
        case 0x1ed480u: goto label_1ed480;
        case 0x1ed484u: goto label_1ed484;
        case 0x1ed488u: goto label_1ed488;
        case 0x1ed48cu: goto label_1ed48c;
        case 0x1ed490u: goto label_1ed490;
        case 0x1ed494u: goto label_1ed494;
        case 0x1ed498u: goto label_1ed498;
        case 0x1ed49cu: goto label_1ed49c;
        case 0x1ed4a0u: goto label_1ed4a0;
        case 0x1ed4a4u: goto label_1ed4a4;
        case 0x1ed4a8u: goto label_1ed4a8;
        case 0x1ed4acu: goto label_1ed4ac;
        case 0x1ed4b0u: goto label_1ed4b0;
        case 0x1ed4b4u: goto label_1ed4b4;
        case 0x1ed4b8u: goto label_1ed4b8;
        case 0x1ed4bcu: goto label_1ed4bc;
        case 0x1ed4c0u: goto label_1ed4c0;
        case 0x1ed4c4u: goto label_1ed4c4;
        case 0x1ed4c8u: goto label_1ed4c8;
        case 0x1ed4ccu: goto label_1ed4cc;
        case 0x1ed4d0u: goto label_1ed4d0;
        case 0x1ed4d4u: goto label_1ed4d4;
        case 0x1ed4d8u: goto label_1ed4d8;
        case 0x1ed4dcu: goto label_1ed4dc;
        case 0x1ed4e0u: goto label_1ed4e0;
        case 0x1ed4e4u: goto label_1ed4e4;
        case 0x1ed4e8u: goto label_1ed4e8;
        case 0x1ed4ecu: goto label_1ed4ec;
        case 0x1ed4f0u: goto label_1ed4f0;
        case 0x1ed4f4u: goto label_1ed4f4;
        case 0x1ed4f8u: goto label_1ed4f8;
        case 0x1ed4fcu: goto label_1ed4fc;
        case 0x1ed500u: goto label_1ed500;
        case 0x1ed504u: goto label_1ed504;
        case 0x1ed508u: goto label_1ed508;
        case 0x1ed50cu: goto label_1ed50c;
        case 0x1ed510u: goto label_1ed510;
        case 0x1ed514u: goto label_1ed514;
        case 0x1ed518u: goto label_1ed518;
        case 0x1ed51cu: goto label_1ed51c;
        case 0x1ed520u: goto label_1ed520;
        case 0x1ed524u: goto label_1ed524;
        case 0x1ed528u: goto label_1ed528;
        case 0x1ed52cu: goto label_1ed52c;
        case 0x1ed530u: goto label_1ed530;
        case 0x1ed534u: goto label_1ed534;
        case 0x1ed538u: goto label_1ed538;
        case 0x1ed53cu: goto label_1ed53c;
        case 0x1ed540u: goto label_1ed540;
        case 0x1ed544u: goto label_1ed544;
        case 0x1ed548u: goto label_1ed548;
        case 0x1ed54cu: goto label_1ed54c;
        case 0x1ed550u: goto label_1ed550;
        case 0x1ed554u: goto label_1ed554;
        case 0x1ed558u: goto label_1ed558;
        case 0x1ed55cu: goto label_1ed55c;
        case 0x1ed560u: goto label_1ed560;
        case 0x1ed564u: goto label_1ed564;
        case 0x1ed568u: goto label_1ed568;
        case 0x1ed56cu: goto label_1ed56c;
        case 0x1ed570u: goto label_1ed570;
        case 0x1ed574u: goto label_1ed574;
        case 0x1ed578u: goto label_1ed578;
        case 0x1ed57cu: goto label_1ed57c;
        case 0x1ed580u: goto label_1ed580;
        case 0x1ed584u: goto label_1ed584;
        case 0x1ed588u: goto label_1ed588;
        case 0x1ed58cu: goto label_1ed58c;
        case 0x1ed590u: goto label_1ed590;
        case 0x1ed594u: goto label_1ed594;
        case 0x1ed598u: goto label_1ed598;
        case 0x1ed59cu: goto label_1ed59c;
        case 0x1ed5a0u: goto label_1ed5a0;
        case 0x1ed5a4u: goto label_1ed5a4;
        case 0x1ed5a8u: goto label_1ed5a8;
        case 0x1ed5acu: goto label_1ed5ac;
        case 0x1ed5b0u: goto label_1ed5b0;
        case 0x1ed5b4u: goto label_1ed5b4;
        case 0x1ed5b8u: goto label_1ed5b8;
        case 0x1ed5bcu: goto label_1ed5bc;
        case 0x1ed5c0u: goto label_1ed5c0;
        case 0x1ed5c4u: goto label_1ed5c4;
        case 0x1ed5c8u: goto label_1ed5c8;
        case 0x1ed5ccu: goto label_1ed5cc;
        case 0x1ed5d0u: goto label_1ed5d0;
        case 0x1ed5d4u: goto label_1ed5d4;
        case 0x1ed5d8u: goto label_1ed5d8;
        case 0x1ed5dcu: goto label_1ed5dc;
        case 0x1ed5e0u: goto label_1ed5e0;
        case 0x1ed5e4u: goto label_1ed5e4;
        case 0x1ed5e8u: goto label_1ed5e8;
        case 0x1ed5ecu: goto label_1ed5ec;
        case 0x1ed5f0u: goto label_1ed5f0;
        case 0x1ed5f4u: goto label_1ed5f4;
        case 0x1ed5f8u: goto label_1ed5f8;
        case 0x1ed5fcu: goto label_1ed5fc;
        case 0x1ed600u: goto label_1ed600;
        case 0x1ed604u: goto label_1ed604;
        case 0x1ed608u: goto label_1ed608;
        case 0x1ed60cu: goto label_1ed60c;
        case 0x1ed610u: goto label_1ed610;
        case 0x1ed614u: goto label_1ed614;
        case 0x1ed618u: goto label_1ed618;
        case 0x1ed61cu: goto label_1ed61c;
        case 0x1ed620u: goto label_1ed620;
        case 0x1ed624u: goto label_1ed624;
        case 0x1ed628u: goto label_1ed628;
        case 0x1ed62cu: goto label_1ed62c;
        case 0x1ed630u: goto label_1ed630;
        case 0x1ed634u: goto label_1ed634;
        case 0x1ed638u: goto label_1ed638;
        case 0x1ed63cu: goto label_1ed63c;
        case 0x1ed640u: goto label_1ed640;
        case 0x1ed644u: goto label_1ed644;
        case 0x1ed648u: goto label_1ed648;
        case 0x1ed64cu: goto label_1ed64c;
        case 0x1ed650u: goto label_1ed650;
        case 0x1ed654u: goto label_1ed654;
        case 0x1ed658u: goto label_1ed658;
        case 0x1ed65cu: goto label_1ed65c;
        case 0x1ed660u: goto label_1ed660;
        case 0x1ed664u: goto label_1ed664;
        case 0x1ed668u: goto label_1ed668;
        case 0x1ed66cu: goto label_1ed66c;
        case 0x1ed670u: goto label_1ed670;
        case 0x1ed674u: goto label_1ed674;
        case 0x1ed678u: goto label_1ed678;
        case 0x1ed67cu: goto label_1ed67c;
        case 0x1ed680u: goto label_1ed680;
        case 0x1ed684u: goto label_1ed684;
        case 0x1ed688u: goto label_1ed688;
        case 0x1ed68cu: goto label_1ed68c;
        case 0x1ed690u: goto label_1ed690;
        case 0x1ed694u: goto label_1ed694;
        case 0x1ed698u: goto label_1ed698;
        case 0x1ed69cu: goto label_1ed69c;
        case 0x1ed6a0u: goto label_1ed6a0;
        case 0x1ed6a4u: goto label_1ed6a4;
        case 0x1ed6a8u: goto label_1ed6a8;
        case 0x1ed6acu: goto label_1ed6ac;
        case 0x1ed6b0u: goto label_1ed6b0;
        case 0x1ed6b4u: goto label_1ed6b4;
        case 0x1ed6b8u: goto label_1ed6b8;
        case 0x1ed6bcu: goto label_1ed6bc;
        case 0x1ed6c0u: goto label_1ed6c0;
        case 0x1ed6c4u: goto label_1ed6c4;
        case 0x1ed6c8u: goto label_1ed6c8;
        case 0x1ed6ccu: goto label_1ed6cc;
        case 0x1ed6d0u: goto label_1ed6d0;
        case 0x1ed6d4u: goto label_1ed6d4;
        case 0x1ed6d8u: goto label_1ed6d8;
        case 0x1ed6dcu: goto label_1ed6dc;
        case 0x1ed6e0u: goto label_1ed6e0;
        case 0x1ed6e4u: goto label_1ed6e4;
        case 0x1ed6e8u: goto label_1ed6e8;
        case 0x1ed6ecu: goto label_1ed6ec;
        case 0x1ed6f0u: goto label_1ed6f0;
        case 0x1ed6f4u: goto label_1ed6f4;
        case 0x1ed6f8u: goto label_1ed6f8;
        case 0x1ed6fcu: goto label_1ed6fc;
        case 0x1ed700u: goto label_1ed700;
        case 0x1ed704u: goto label_1ed704;
        case 0x1ed708u: goto label_1ed708;
        case 0x1ed70cu: goto label_1ed70c;
        default: break;
    }

    ctx->pc = 0x1ed310u;

label_1ed310:
    // 0x1ed310: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x1ed310u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
label_1ed314:
    // 0x1ed314: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x1ed314u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
label_1ed318:
    // 0x1ed318: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x1ed318u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
label_1ed31c:
    // 0x1ed31c: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x1ed31cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
label_1ed320:
    // 0x1ed320: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x1ed320u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_1ed324:
    // 0x1ed324: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1ed324u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_1ed328:
    // 0x1ed328: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x1ed328u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_1ed32c:
    // 0x1ed32c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1ed32cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_1ed330:
    // 0x1ed330: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x1ed330u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_1ed334:
    // 0x1ed334: 0x12600050  beqz        $s3, . + 4 + (0x50 << 2)
label_1ed338:
    if (ctx->pc == 0x1ED338u) {
        ctx->pc = 0x1ED338u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ED334u;
        // 0x1ed338: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1ED33Cu;
        goto label_1ed33c;
    }
    ctx->pc = 0x1ED334u;
    {
        const bool branch_taken_0x1ed334 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x1ED338u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ED334u;
        // 0x1ed338: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ed334) {
            ctx->pc = 0x1ED478u;
            goto label_1ed478;
        }
    }
    ctx->pc = 0x1ED33Cu;
label_1ed33c:
    // 0x1ed33c: 0x329000ff  andi        $s0, $s4, 0xFF
    ctx->pc = 0x1ed33cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 20) & (uint64_t)(uint16_t)255);
label_1ed340:
    // 0x1ed340: 0x1e000003  bgtz        $s0, . + 4 + (0x3 << 2)
label_1ed344:
    if (ctx->pc == 0x1ED344u) {
        ctx->pc = 0x1ED348u;
        goto label_1ed348;
    }
    ctx->pc = 0x1ED340u;
    {
        const bool branch_taken_0x1ed340 = (GPR_S64(ctx, 16) > 0);
        if (branch_taken_0x1ed340) {
            ctx->pc = 0x1ED350u;
            goto label_1ed350;
        }
    }
    ctx->pc = 0x1ED348u;
label_1ed348:
    // 0x1ed348: 0x1000004c  b           . + 4 + (0x4C << 2)
label_1ed34c:
    if (ctx->pc == 0x1ED34Cu) {
        ctx->pc = 0x1ED34Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ED348u;
        // 0x1ed34c: 0xdfbf0050  ld          $ra, 0x50($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1ED350u;
        goto label_1ed350;
    }
    ctx->pc = 0x1ED348u;
    {
        const bool branch_taken_0x1ed348 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1ED34Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ED348u;
        // 0x1ed34c: 0xdfbf0050  ld          $ra, 0x50($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ed348) {
            ctx->pc = 0x1ED47Cu;
            goto label_1ed47c;
        }
    }
    ctx->pc = 0x1ED350u;
label_1ed350:
    // 0x1ed350: 0xc074b58  jal         func_1D2D60
label_1ed354:
    if (ctx->pc == 0x1ED354u) {
        ctx->pc = 0x1ED358u;
        goto label_1ed358;
    }
    ctx->pc = 0x1ED350u;
    SET_GPR_U32(ctx, 31, 0x1ED358u);
    ctx->pc = 0x1D2D60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D2D60u, 0x1ED350u, 0x1ED358u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ED358u;
label_1ed358:
    // 0x1ed358: 0xc074bf8  jal         func_1D2FE0
label_1ed35c:
    if (ctx->pc == 0x1ED35Cu) {
        ctx->pc = 0x1ED35Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ED358u;
        // 0x1ed35c: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1ED360u;
        goto label_1ed360;
    }
    ctx->pc = 0x1ED358u;
    SET_GPR_U32(ctx, 31, 0x1ED360u);
    ctx->pc = 0x1ED35Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ED358u;
    // 0x1ed35c: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D2FE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D2FE0u, 0x1ED358u, 0x1ED360u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ED360u;
label_1ed360:
    // 0x1ed360: 0x240482d  daddu       $t1, $s2, $zero
    ctx->pc = 0x1ed360u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_1ed364:
    // 0x1ed364: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x1ed364u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_1ed368:
    // 0x1ed368: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x1ed368u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1ed36c:
    // 0x1ed36c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1ed36cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_1ed370:
    // 0x1ed370: 0x96620014  lhu         $v0, 0x14($s3)
    ctx->pc = 0x1ed370u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 20)));
label_1ed374:
    // 0x1ed374: 0x27a7006c  addiu       $a3, $sp, 0x6C
    ctx->pc = 0x1ed374u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 108));
label_1ed378:
    // 0x1ed378: 0xa7a2006c  sh          $v0, 0x6C($sp)
    ctx->pc = 0x1ed378u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 108), (uint16_t)GPR_U32(ctx, 2));
label_1ed37c:
    // 0x1ed37c: 0x96620016  lhu         $v0, 0x16($s3)
    ctx->pc = 0x1ed37cu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 22)));
label_1ed380:
    // 0x1ed380: 0xa7a2006e  sh          $v0, 0x6E($sp)
    ctx->pc = 0x1ed380u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 110), (uint16_t)GPR_U32(ctx, 2));
label_1ed384:
    // 0x1ed384: 0x96660016  lhu         $a2, 0x16($s3)
    ctx->pc = 0x1ed384u;
    SET_GPR_ZE32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 22)));
label_1ed388:
    // 0x1ed388: 0xc077978  jal         func_1DE5E0
label_1ed38c:
    if (ctx->pc == 0x1ED38Cu) {
        ctx->pc = 0x1ED38Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ED388u;
        // 0x1ed38c: 0x240402d  daddu       $t0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1ED390u;
        goto label_1ed390;
    }
    ctx->pc = 0x1ED388u;
    SET_GPR_U32(ctx, 31, 0x1ED390u);
    ctx->pc = 0x1ED38Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ED388u;
    // 0x1ed38c: 0x240402d  daddu       $t0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DE5E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DE5E0u, 0x1ED388u, 0x1ED390u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ED390u;
label_1ed390:
    // 0x1ed390: 0x8e640004  lw          $a0, 0x4($s3)
    ctx->pc = 0x1ed390u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
label_1ed394:
    // 0x1ed394: 0xc074be8  jal         func_1D2FA0
label_1ed398:
    if (ctx->pc == 0x1ED398u) {
        ctx->pc = 0x1ED398u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ED394u;
        // 0x1ed398: 0x40a02d  daddu       $s4, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1ED39Cu;
        goto label_1ed39c;
    }
    ctx->pc = 0x1ED394u;
    SET_GPR_U32(ctx, 31, 0x1ED39Cu);
    ctx->pc = 0x1ED398u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ED394u;
    // 0x1ed398: 0x40a02d  daddu       $s4, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D2FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D2FA0u, 0x1ED394u, 0x1ED39Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ED39Cu;
label_1ed39c:
    // 0x1ed39c: 0xc07744c  jal         func_1DD130
label_1ed3a0:
    if (ctx->pc == 0x1ED3A0u) {
        ctx->pc = 0x1ED3A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ED39Cu;
        // 0x1ed3a0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1ED3A4u;
        goto label_1ed3a4;
    }
    ctx->pc = 0x1ED39Cu;
    SET_GPR_U32(ctx, 31, 0x1ED3A4u);
    ctx->pc = 0x1ED3A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ED39Cu;
    // 0x1ed3a0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DD130u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DD130u, 0x1ED39Cu, 0x1ED3A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ED3A4u;
label_1ed3a4:
    // 0x1ed3a4: 0xae720004  sw          $s2, 0x4($s3)
    ctx->pc = 0x1ed3a4u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 4), GPR_U32(ctx, 18));
label_1ed3a8:
    // 0x1ed3a8: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x1ed3a8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_1ed3ac:
    // 0x1ed3ac: 0x8e830008  lw          $v1, 0x8($s4)
    ctx->pc = 0x1ed3acu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 8)));
label_1ed3b0:
    // 0x1ed3b0: 0xae630008  sw          $v1, 0x8($s3)
    ctx->pc = 0x1ed3b0u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 8), GPR_U32(ctx, 3));
label_1ed3b4:
    // 0x1ed3b4: 0xae74000c  sw          $s4, 0xC($s3)
    ctx->pc = 0x1ed3b4u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 12), GPR_U32(ctx, 20));
label_1ed3b8:
    // 0x1ed3b8: 0x92640000  lbu         $a0, 0x0($s3)
    ctx->pc = 0x1ed3b8u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 0)));
label_1ed3bc:
    // 0x1ed3bc: 0x10850018  beq         $a0, $a1, . + 4 + (0x18 << 2)
label_1ed3c0:
    if (ctx->pc == 0x1ED3C0u) {
        ctx->pc = 0x1ED3C4u;
        goto label_1ed3c4;
    }
    ctx->pc = 0x1ED3BCu;
    {
        const bool branch_taken_0x1ed3bc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 5));
        if (branch_taken_0x1ed3bc) {
            ctx->pc = 0x1ED420u;
            goto label_1ed420;
        }
    }
    ctx->pc = 0x1ED3C4u;
label_1ed3c4:
    // 0x1ed3c4: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1ed3c4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1ed3c8:
    // 0x1ed3c8: 0x10830003  beq         $a0, $v1, . + 4 + (0x3 << 2)
label_1ed3cc:
    if (ctx->pc == 0x1ED3CCu) {
        ctx->pc = 0x1ED3D0u;
        goto label_1ed3d0;
    }
    ctx->pc = 0x1ED3C8u;
    {
        const bool branch_taken_0x1ed3c8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1ed3c8) {
            ctx->pc = 0x1ED3D8u;
            goto label_1ed3d8;
        }
    }
    ctx->pc = 0x1ED3D0u;
label_1ed3d0:
    // 0x1ed3d0: 0x10000021  b           . + 4 + (0x21 << 2)
label_1ed3d4:
    if (ctx->pc == 0x1ED3D4u) {
        ctx->pc = 0x1ED3D8u;
        goto label_1ed3d8;
    }
    ctx->pc = 0x1ED3D0u;
    {
        const bool branch_taken_0x1ed3d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ed3d0) {
            ctx->pc = 0x1ED458u;
            goto label_1ed458;
        }
    }
    ctx->pc = 0x1ED3D8u;
label_1ed3d8:
    // 0x1ed3d8: 0x96630010  lhu         $v1, 0x10($s3)
    ctx->pc = 0x1ed3d8u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 16)));
label_1ed3dc:
    // 0x1ed3dc: 0x26040001  addiu       $a0, $s0, 0x1
    ctx->pc = 0x1ed3dcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_1ed3e0:
    // 0x1ed3e0: 0x42043  sra         $a0, $a0, 1
    ctx->pc = 0x1ed3e0u;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 4), 1));
label_1ed3e4:
    // 0x1ed3e4: 0x3084ffff  andi        $a0, $a0, 0xFFFF
    ctx->pc = 0x1ed3e4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
label_1ed3e8:
    // 0x1ed3e8: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1ed3e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_1ed3ec:
    // 0x1ed3ec: 0xa6630010  sh          $v1, 0x10($s3)
    ctx->pc = 0x1ed3ecu;
    WRITE16(ADD32(GPR_U32(ctx, 19), 16), (uint16_t)GPR_U32(ctx, 3));
label_1ed3f0:
    // 0x1ed3f0: 0x96630010  lhu         $v1, 0x10($s3)
    ctx->pc = 0x1ed3f0u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 16)));
label_1ed3f4:
    // 0x1ed3f4: 0x31840  sll         $v1, $v1, 1
    ctx->pc = 0x1ed3f4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
label_1ed3f8:
    // 0x1ed3f8: 0xa6630014  sh          $v1, 0x14($s3)
    ctx->pc = 0x1ed3f8u;
    WRITE16(ADD32(GPR_U32(ctx, 19), 20), (uint16_t)GPR_U32(ctx, 3));
label_1ed3fc:
    // 0x1ed3fc: 0x96630010  lhu         $v1, 0x10($s3)
    ctx->pc = 0x1ed3fcu;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 16)));
label_1ed400:
    // 0x1ed400: 0x4600017  bltz        $v1, . + 4 + (0x17 << 2)
label_1ed404:
    if (ctx->pc == 0x1ED404u) {
        ctx->pc = 0x1ED408u;
        goto label_1ed408;
    }
    ctx->pc = 0x1ED400u;
    {
        const bool branch_taken_0x1ed400 = (GPR_S64(ctx, 3) < 0);
        if (branch_taken_0x1ed400) {
            ctx->pc = 0x1ED460u;
            goto label_1ed460;
        }
    }
    ctx->pc = 0x1ED408u;
label_1ed408:
    // 0x1ed408: 0xa3082a  slt         $at, $a1, $v1
    ctx->pc = 0x1ed408u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
label_1ed40c:
    // 0x1ed40c: 0x10200015  beqz        $at, . + 4 + (0x15 << 2)
label_1ed410:
    if (ctx->pc == 0x1ED410u) {
        ctx->pc = 0x1ED414u;
        goto label_1ed414;
    }
    ctx->pc = 0x1ED40Cu;
    {
        const bool branch_taken_0x1ed40c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ed40c) {
            ctx->pc = 0x1ED464u;
            goto label_1ed464;
        }
    }
    ctx->pc = 0x1ED414u;
label_1ed414:
    // 0x1ed414: 0x1000fffc  b           . + 4 + (-0x4 << 2)
label_1ed418:
    if (ctx->pc == 0x1ED418u) {
        ctx->pc = 0x1ED418u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ED414u;
        // 0x1ed418: 0x52840  sll         $a1, $a1, 1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1ED41Cu;
        goto label_1ed41c;
    }
    ctx->pc = 0x1ED414u;
    {
        const bool branch_taken_0x1ed414 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1ED418u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ED414u;
        // 0x1ed418: 0x52840  sll         $a1, $a1, 1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ed414) {
            ctx->pc = 0x1ED408u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1ed408;
        }
    }
    ctx->pc = 0x1ED41Cu;
label_1ed41c:
    // 0x1ed41c: 0x0  nop
    ctx->pc = 0x1ed41cu;
    // NOP
label_1ed420:
    // 0x1ed420: 0x96630010  lhu         $v1, 0x10($s3)
    ctx->pc = 0x1ed420u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 16)));
label_1ed424:
    // 0x1ed424: 0x701821  addu        $v1, $v1, $s0
    ctx->pc = 0x1ed424u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
label_1ed428:
    // 0x1ed428: 0xa6630010  sh          $v1, 0x10($s3)
    ctx->pc = 0x1ed428u;
    WRITE16(ADD32(GPR_U32(ctx, 19), 16), (uint16_t)GPR_U32(ctx, 3));
label_1ed42c:
    // 0x1ed42c: 0x96630010  lhu         $v1, 0x10($s3)
    ctx->pc = 0x1ed42cu;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 16)));
label_1ed430:
    // 0x1ed430: 0xa6630014  sh          $v1, 0x14($s3)
    ctx->pc = 0x1ed430u;
    WRITE16(ADD32(GPR_U32(ctx, 19), 20), (uint16_t)GPR_U32(ctx, 3));
label_1ed434:
    // 0x1ed434: 0x96630010  lhu         $v1, 0x10($s3)
    ctx->pc = 0x1ed434u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 16)));
label_1ed438:
    // 0x1ed438: 0x460000c  bltz        $v1, . + 4 + (0xC << 2)
label_1ed43c:
    if (ctx->pc == 0x1ED43Cu) {
        ctx->pc = 0x1ED440u;
        goto label_1ed440;
    }
    ctx->pc = 0x1ED438u;
    {
        const bool branch_taken_0x1ed438 = (GPR_S64(ctx, 3) < 0);
        if (branch_taken_0x1ed438) {
            ctx->pc = 0x1ED46Cu;
            goto label_1ed46c;
        }
    }
    ctx->pc = 0x1ED440u;
label_1ed440:
    // 0x1ed440: 0xa3082a  slt         $at, $a1, $v1
    ctx->pc = 0x1ed440u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
label_1ed444:
    // 0x1ed444: 0x1020000a  beqz        $at, . + 4 + (0xA << 2)
label_1ed448:
    if (ctx->pc == 0x1ED448u) {
        ctx->pc = 0x1ED44Cu;
        goto label_1ed44c;
    }
    ctx->pc = 0x1ED444u;
    {
        const bool branch_taken_0x1ed444 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ed444) {
            ctx->pc = 0x1ED470u;
            goto label_1ed470;
        }
    }
    ctx->pc = 0x1ED44Cu;
label_1ed44c:
    // 0x1ed44c: 0x1000fffc  b           . + 4 + (-0x4 << 2)
label_1ed450:
    if (ctx->pc == 0x1ED450u) {
        ctx->pc = 0x1ED450u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ED44Cu;
        // 0x1ed450: 0x52840  sll         $a1, $a1, 1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1ED454u;
        goto label_1ed454;
    }
    ctx->pc = 0x1ED44Cu;
    {
        const bool branch_taken_0x1ed44c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1ED450u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ED44Cu;
        // 0x1ed450: 0x52840  sll         $a1, $a1, 1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ed44c) {
            ctx->pc = 0x1ED440u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1ed440;
        }
    }
    ctx->pc = 0x1ED454u;
label_1ed454:
    // 0x1ed454: 0x0  nop
    ctx->pc = 0x1ed454u;
    // NOP
label_1ed458:
    // 0x1ed458: 0x10000007  b           . + 4 + (0x7 << 2)
label_1ed45c:
    if (ctx->pc == 0x1ED45Cu) {
        ctx->pc = 0x1ED460u;
        goto label_1ed460;
    }
    ctx->pc = 0x1ED458u;
    {
        const bool branch_taken_0x1ed458 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ed458) {
            ctx->pc = 0x1ED478u;
            goto label_1ed478;
        }
    }
    ctx->pc = 0x1ED460u;
label_1ed460:
    // 0x1ed460: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1ed460u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1ed464:
    // 0x1ed464: 0x1000fffc  b           . + 4 + (-0x4 << 2)
label_1ed468:
    if (ctx->pc == 0x1ED468u) {
        ctx->pc = 0x1ED468u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ED464u;
        // 0x1ed468: 0xa6650018  sh          $a1, 0x18($s3) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 19), 24), (uint16_t)GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1ED46Cu;
        goto label_1ed46c;
    }
    ctx->pc = 0x1ED464u;
    {
        const bool branch_taken_0x1ed464 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1ED468u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ED464u;
        // 0x1ed468: 0xa6650018  sh          $a1, 0x18($s3) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 19), 24), (uint16_t)GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ed464) {
            ctx->pc = 0x1ED458u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1ed458;
        }
    }
    ctx->pc = 0x1ED46Cu;
label_1ed46c:
    // 0x1ed46c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1ed46cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1ed470:
    // 0x1ed470: 0x1000fff9  b           . + 4 + (-0x7 << 2)
label_1ed474:
    if (ctx->pc == 0x1ED474u) {
        ctx->pc = 0x1ED474u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ED470u;
        // 0x1ed474: 0xa6650018  sh          $a1, 0x18($s3) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 19), 24), (uint16_t)GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1ED478u;
        goto label_1ed478;
    }
    ctx->pc = 0x1ED470u;
    {
        const bool branch_taken_0x1ed470 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1ED474u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ED470u;
        // 0x1ed474: 0xa6650018  sh          $a1, 0x18($s3) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 19), 24), (uint16_t)GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ed470) {
            ctx->pc = 0x1ED458u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1ed458;
        }
    }
    ctx->pc = 0x1ED478u;
label_1ed478:
    // 0x1ed478: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x1ed478u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
label_1ed47c:
    // 0x1ed47c: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x1ed47cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_1ed480:
    // 0x1ed480: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x1ed480u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_1ed484:
    // 0x1ed484: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1ed484u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_1ed488:
    // 0x1ed488: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1ed488u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_1ed48c:
    // 0x1ed48c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1ed48cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
label_1ed490:
    // 0x1ed490: 0x3e00008  jr          $ra
label_1ed494:
    if (ctx->pc == 0x1ED494u) {
        ctx->pc = 0x1ED494u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ED490u;
        // 0x1ed494: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1ED498u;
        goto label_1ed498;
    }
    ctx->pc = 0x1ED490u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1ED494u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ED490u;
        // 0x1ed494: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1ED490u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1ED498u;
label_1ed498:
    // 0x1ed498: 0x0  nop
    ctx->pc = 0x1ed498u;
    // NOP
label_1ed49c:
    // 0x1ed49c: 0x0  nop
    ctx->pc = 0x1ed49cu;
    // NOP
label_1ed4a0:
    // 0x1ed4a0: 0x27bdff10  addiu       $sp, $sp, -0xF0
    ctx->pc = 0x1ed4a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967056));
label_1ed4a4:
    // 0x1ed4a4: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x1ed4a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
label_1ed4a8:
    // 0x1ed4a8: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x1ed4a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
label_1ed4ac:
    // 0x1ed4ac: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x1ed4acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
label_1ed4b0:
    // 0x1ed4b0: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x1ed4b0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_1ed4b4:
    // 0x1ed4b4: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x1ed4b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_1ed4b8:
    // 0x1ed4b8: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x1ed4b8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_1ed4bc:
    // 0x1ed4bc: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x1ed4bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_1ed4c0:
    // 0x1ed4c0: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x1ed4c0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_1ed4c4:
    // 0x1ed4c4: 0xe7b40000  swc1        $f20, 0x0($sp)
    ctx->pc = 0x1ed4c4u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
label_1ed4c8:
    // 0x1ed4c8: 0x1260004f  beqz        $s3, . + 4 + (0x4F << 2)
label_1ed4cc:
    if (ctx->pc == 0x1ED4CCu) {
        ctx->pc = 0x1ED4CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ED4C8u;
        // 0x1ed4cc: 0xe0802d  daddu       $s0, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1ED4D0u;
        goto label_1ed4d0;
    }
    ctx->pc = 0x1ED4C8u;
    {
        const bool branch_taken_0x1ed4c8 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x1ED4CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ED4C8u;
        // 0x1ed4cc: 0xe0802d  daddu       $s0, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ed4c8) {
            ctx->pc = 0x1ED608u;
            goto label_1ed608;
        }
    }
    ctx->pc = 0x1ED4D0u;
label_1ed4d0:
    // 0x1ed4d0: 0x1240004d  beqz        $s2, . + 4 + (0x4D << 2)
label_1ed4d4:
    if (ctx->pc == 0x1ED4D4u) {
        ctx->pc = 0x1ED4D8u;
        goto label_1ed4d8;
    }
    ctx->pc = 0x1ED4D0u;
    {
        const bool branch_taken_0x1ed4d0 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ed4d0) {
            ctx->pc = 0x1ED608u;
            goto label_1ed608;
        }
    }
    ctx->pc = 0x1ED4D8u;
label_1ed4d8:
    // 0x1ed4d8: 0x3c020038  lui         $v0, 0x38
    ctx->pc = 0x1ed4d8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)56 << 16));
label_1ed4dc:
    // 0x1ed4dc: 0x3c030038  lui         $v1, 0x38
    ctx->pc = 0x1ed4dcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)56 << 16));
label_1ed4e0:
    // 0x1ed4e0: 0xc442bc60  lwc1        $f2, -0x43A0($v0)
    ctx->pc = 0x1ed4e0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 4294949984)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
label_1ed4e4:
    // 0x1ed4e4: 0x27a500a0  addiu       $a1, $sp, 0xA0
    ctx->pc = 0x1ed4e4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
label_1ed4e8:
    // 0x1ed4e8: 0xc461bc64  lwc1        $f1, -0x439C($v1)
    ctx->pc = 0x1ed4e8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 4294949988)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_1ed4ec:
    // 0x1ed4ec: 0xafa500ec  sw          $a1, 0xEC($sp)
    ctx->pc = 0x1ed4ecu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 236), GPR_U32(ctx, 5));
label_1ed4f0:
    // 0x1ed4f0: 0x3c020038  lui         $v0, 0x38
    ctx->pc = 0x1ed4f0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)56 << 16));
label_1ed4f4:
    // 0x1ed4f4: 0xc440bc68  lwc1        $f0, -0x4398($v0)
    ctx->pc = 0x1ed4f4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 4294949992)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_1ed4f8:
    // 0x1ed4f8: 0xe7a200d8  swc1        $f2, 0xD8($sp)
    ctx->pc = 0x1ed4f8u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 216), bits); }
label_1ed4fc:
    // 0x1ed4fc: 0xe7a100dc  swc1        $f1, 0xDC($sp)
    ctx->pc = 0x1ed4fcu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 220), bits); }
label_1ed500:
    // 0x1ed500: 0x12600043  beqz        $s3, . + 4 + (0x43 << 2)
label_1ed504:
    if (ctx->pc == 0x1ED504u) {
        ctx->pc = 0x1ED504u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ED500u;
        // 0x1ed504: 0xe7a000e0  swc1        $f0, 0xE0($sp) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 224), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = 0x1ED508u;
        goto label_1ed508;
    }
    ctx->pc = 0x1ED500u;
    {
        const bool branch_taken_0x1ed500 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x1ED504u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ED500u;
        // 0x1ed504: 0xe7a000e0  swc1        $f0, 0xE0($sp) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 224), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ed500) {
            ctx->pc = 0x1ED610u;
            goto label_1ed610;
        }
    }
    ctx->pc = 0x1ED508u;
label_1ed508:
    // 0x1ed508: 0x10a00041  beqz        $a1, . + 4 + (0x41 << 2)
label_1ed50c:
    if (ctx->pc == 0x1ED50Cu) {
        ctx->pc = 0x1ED510u;
        goto label_1ed510;
    }
    ctx->pc = 0x1ED508u;
    {
        const bool branch_taken_0x1ed508 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ed508) {
            ctx->pc = 0x1ED610u;
            goto label_1ed610;
        }
    }
    ctx->pc = 0x1ED510u;
label_1ed510:
    // 0x1ed510: 0x101080  sll         $v0, $s0, 2
    ctx->pc = 0x1ed510u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
label_1ed514:
    // 0x1ed514: 0x5d1021  addu        $v0, $v0, $sp
    ctx->pc = 0x1ed514u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
label_1ed518:
    // 0x1ed518: 0x8c4200d8  lw          $v0, 0xD8($v0)
    ctx->pc = 0x1ed518u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 216)));
label_1ed51c:
    // 0x1ed51c: 0x40f809  jalr        $v0
label_1ed520:
    if (ctx->pc == 0x1ED520u) {
        ctx->pc = 0x1ED520u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ED51Cu;
        // 0x1ed520: 0x27a500ec  addiu       $a1, $sp, 0xEC (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 236));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1ED524u;
        goto label_1ed524;
    }
    ctx->pc = 0x1ED51Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1ED524u);
        ctx->pc = 0x1ED520u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ED51Cu;
        // 0x1ed520: 0x27a500ec  addiu       $a1, $sp, 0xEC (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 236));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1ED51Cu, 0x1ED524u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1ED524u;
label_1ed524:
    // 0x1ed524: 0x5040005b  beql        $v0, $zero, . + 4 + (0x5B << 2)
label_1ed528:
    if (ctx->pc == 0x1ED528u) {
        ctx->pc = 0x1ED528u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ED524u;
        // 0x1ed528: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1ED52Cu;
        goto label_1ed52c;
    }
    ctx->pc = 0x1ED524u;
    {
        const bool branch_taken_0x1ed524 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ed524) {
            ctx->pc = 0x1ED528u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1ED524u;
            // 0x1ed528: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1ED694u;
            goto label_1ed694;
        }
    }
    ctx->pc = 0x1ED52Cu;
label_1ed52c:
    // 0x1ed52c: 0x3c020038  lui         $v0, 0x38
    ctx->pc = 0x1ed52cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)56 << 16));
label_1ed530:
    // 0x1ed530: 0x27a30090  addiu       $v1, $sp, 0x90
    ctx->pc = 0x1ed530u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
label_1ed534:
    // 0x1ed534: 0xc441bc80  lwc1        $f1, -0x4380($v0)
    ctx->pc = 0x1ed534u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 4294950016)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_1ed538:
    // 0x1ed538: 0xafa300e8  sw          $v1, 0xE8($sp)
    ctx->pc = 0x1ed538u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 232), GPR_U32(ctx, 3));
label_1ed53c:
    // 0x1ed53c: 0x3c020038  lui         $v0, 0x38
    ctx->pc = 0x1ed53cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)56 << 16));
label_1ed540:
    // 0x1ed540: 0xc440bc84  lwc1        $f0, -0x437C($v0)
    ctx->pc = 0x1ed540u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 4294950020)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_1ed544:
    // 0x1ed544: 0xe7a100d0  swc1        $f1, 0xD0($sp)
    ctx->pc = 0x1ed544u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 208), bits); }
label_1ed548:
    // 0x1ed548: 0x1260000a  beqz        $s3, . + 4 + (0xA << 2)
label_1ed54c:
    if (ctx->pc == 0x1ED54Cu) {
        ctx->pc = 0x1ED54Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ED548u;
        // 0x1ed54c: 0xe7a000d4  swc1        $f0, 0xD4($sp) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 212), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = 0x1ED550u;
        goto label_1ed550;
    }
    ctx->pc = 0x1ED548u;
    {
        const bool branch_taken_0x1ed548 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x1ED54Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ED548u;
        // 0x1ed54c: 0xe7a000d4  swc1        $f0, 0xD4($sp) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 212), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ed548) {
            ctx->pc = 0x1ED574u;
            goto label_1ed574;
        }
    }
    ctx->pc = 0x1ED550u;
label_1ed550:
    // 0x1ed550: 0x10600008  beqz        $v1, . + 4 + (0x8 << 2)
label_1ed554:
    if (ctx->pc == 0x1ED554u) {
        ctx->pc = 0x1ED558u;
        goto label_1ed558;
    }
    ctx->pc = 0x1ED550u;
    {
        const bool branch_taken_0x1ed550 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ed550) {
            ctx->pc = 0x1ED574u;
            goto label_1ed574;
        }
    }
    ctx->pc = 0x1ED558u;
label_1ed558:
    // 0x1ed558: 0x101080  sll         $v0, $s0, 2
    ctx->pc = 0x1ed558u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
label_1ed55c:
    // 0x1ed55c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x1ed55cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_1ed560:
    // 0x1ed560: 0x5d1021  addu        $v0, $v0, $sp
    ctx->pc = 0x1ed560u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
label_1ed564:
    // 0x1ed564: 0x27a500e8  addiu       $a1, $sp, 0xE8
    ctx->pc = 0x1ed564u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 232));
label_1ed568:
    // 0x1ed568: 0x8c4200d0  lw          $v0, 0xD0($v0)
    ctx->pc = 0x1ed568u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 208)));
label_1ed56c:
    // 0x1ed56c: 0x40f809  jalr        $v0
label_1ed570:
    if (ctx->pc == 0x1ED570u) {
        ctx->pc = 0x1ED570u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ED56Cu;
        // 0x1ed570: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1ED574u;
        goto label_1ed574;
    }
    ctx->pc = 0x1ED56Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1ED574u);
        ctx->pc = 0x1ED570u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ED56Cu;
        // 0x1ed570: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1ED56Cu, 0x1ED574u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1ED574u;
label_1ed574:
    // 0x1ed574: 0x3c020038  lui         $v0, 0x38
    ctx->pc = 0x1ed574u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)56 << 16));
label_1ed578:
    // 0x1ed578: 0x3c030038  lui         $v1, 0x38
    ctx->pc = 0x1ed578u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)56 << 16));
label_1ed57c:
    // 0x1ed57c: 0xc442bc70  lwc1        $f2, -0x4390($v0)
    ctx->pc = 0x1ed57cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 4294950000)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
label_1ed580:
    // 0x1ed580: 0xc461bc74  lwc1        $f1, -0x438C($v1)
    ctx->pc = 0x1ed580u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 4294950004)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_1ed584:
    // 0x1ed584: 0x3c020038  lui         $v0, 0x38
    ctx->pc = 0x1ed584u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)56 << 16));
label_1ed588:
    // 0x1ed588: 0xc440bc78  lwc1        $f0, -0x4388($v0)
    ctx->pc = 0x1ed588u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 4294950008)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_1ed58c:
    // 0x1ed58c: 0xe7a200c0  swc1        $f2, 0xC0($sp)
    ctx->pc = 0x1ed58cu;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 192), bits); }
label_1ed590:
    // 0x1ed590: 0xe7a100c4  swc1        $f1, 0xC4($sp)
    ctx->pc = 0x1ed590u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 196), bits); }
label_1ed594:
    // 0x1ed594: 0x16600004  bnez        $s3, . + 4 + (0x4 << 2)
label_1ed598:
    if (ctx->pc == 0x1ED598u) {
        ctx->pc = 0x1ED598u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ED594u;
        // 0x1ed598: 0xe7a000c8  swc1        $f0, 0xC8($sp) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 200), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = 0x1ED59Cu;
        goto label_1ed59c;
    }
    ctx->pc = 0x1ED594u;
    {
        const bool branch_taken_0x1ed594 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 0));
        ctx->pc = 0x1ED598u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ED594u;
        // 0x1ed598: 0xe7a000c8  swc1        $f0, 0xC8($sp) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 200), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ed594) {
            ctx->pc = 0x1ED5A8u;
            goto label_1ed5a8;
        }
    }
    ctx->pc = 0x1ED59Cu;
label_1ed59c:
    // 0x1ed59c: 0x4480a000  mtc1        $zero, $f20
    ctx->pc = 0x1ed59cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
label_1ed5a0:
    // 0x1ed5a0: 0x10000009  b           . + 4 + (0x9 << 2)
label_1ed5a4:
    if (ctx->pc == 0x1ED5A4u) {
        ctx->pc = 0x1ED5A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ED5A0u;
        // 0x1ed5a4: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1ED5A8u;
        goto label_1ed5a8;
    }
    ctx->pc = 0x1ED5A0u;
    {
        const bool branch_taken_0x1ed5a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1ED5A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ED5A0u;
        // 0x1ed5a4: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ed5a0) {
            ctx->pc = 0x1ED5C8u;
            goto label_1ed5c8;
        }
    }
    ctx->pc = 0x1ED5A8u;
label_1ed5a8:
    // 0x1ed5a8: 0x101080  sll         $v0, $s0, 2
    ctx->pc = 0x1ed5a8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
label_1ed5ac:
    // 0x1ed5ac: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x1ed5acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_1ed5b0:
    // 0x1ed5b0: 0x5d1021  addu        $v0, $v0, $sp
    ctx->pc = 0x1ed5b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
label_1ed5b4:
    // 0x1ed5b4: 0x8c4200c0  lw          $v0, 0xC0($v0)
    ctx->pc = 0x1ed5b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 192)));
label_1ed5b8:
    // 0x1ed5b8: 0x40f809  jalr        $v0
label_1ed5bc:
    if (ctx->pc == 0x1ED5BCu) {
        ctx->pc = 0x1ED5BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ED5B8u;
        // 0x1ed5bc: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1ED5C0u;
        goto label_1ed5c0;
    }
    ctx->pc = 0x1ED5B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1ED5C0u);
        ctx->pc = 0x1ED5BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ED5B8u;
        // 0x1ed5bc: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1ED5B8u, 0x1ED5C0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1ED5C0u;
label_1ed5c0:
    // 0x1ed5c0: 0x46000506  mov.s       $f20, $f0
    ctx->pc = 0x1ed5c0u;
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
label_1ed5c4:
    // 0x1ed5c4: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x1ed5c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_1ed5c8:
    // 0x1ed5c8: 0xc079654  jal         func_1E5950
label_1ed5cc:
    if (ctx->pc == 0x1ED5CCu) {
        ctx->pc = 0x1ED5CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ED5C8u;
        // 0x1ed5cc: 0x27a500a0  addiu       $a1, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1ED5D0u;
        goto label_1ed5d0;
    }
    ctx->pc = 0x1ED5C8u;
    SET_GPR_U32(ctx, 31, 0x1ED5D0u);
    ctx->pc = 0x1ED5CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ED5C8u;
    // 0x1ed5cc: 0x27a500a0  addiu       $a1, $sp, 0xA0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E5950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E5950u, 0x1ED5C8u, 0x1ED5D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ED5D0u;
label_1ed5d0:
    // 0x1ed5d0: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x1ed5d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_1ed5d4:
    // 0x1ed5d4: 0xc079550  jal         func_1E5540
label_1ed5d8:
    if (ctx->pc == 0x1ED5D8u) {
        ctx->pc = 0x1ED5D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ED5D4u;
        // 0x1ed5d8: 0x27a50090  addiu       $a1, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1ED5DCu;
        goto label_1ed5dc;
    }
    ctx->pc = 0x1ED5D4u;
    SET_GPR_U32(ctx, 31, 0x1ED5DCu);
    ctx->pc = 0x1ED5D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ED5D4u;
    // 0x1ed5d8: 0x27a50090  addiu       $a1, $sp, 0x90 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E5540u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E5540u, 0x1ED5D4u, 0x1ED5DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ED5DCu;
label_1ed5dc:
    // 0x1ed5dc: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x1ed5dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_1ed5e0:
    // 0x1ed5e0: 0xc0792f4  jal         func_1E4BD0
label_1ed5e4:
    if (ctx->pc == 0x1ED5E4u) {
        ctx->pc = 0x1ED5E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ED5E0u;
        // 0x1ed5e4: 0x27a500b0  addiu       $a1, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1ED5E8u;
        goto label_1ed5e8;
    }
    ctx->pc = 0x1ED5E0u;
    SET_GPR_U32(ctx, 31, 0x1ED5E8u);
    ctx->pc = 0x1ED5E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ED5E0u;
    // 0x1ed5e4: 0x27a500b0  addiu       $a1, $sp, 0xB0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E4BD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E4BD0u, 0x1ED5E0u, 0x1ED5E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ED5E8u;
label_1ed5e8:
    // 0x1ed5e8: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x1ed5e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_1ed5ec:
    // 0x1ed5ec: 0x27a500b0  addiu       $a1, $sp, 0xB0
    ctx->pc = 0x1ed5ecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
label_1ed5f0:
    // 0x1ed5f0: 0xc079790  jal         func_1E5E40
label_1ed5f4:
    if (ctx->pc == 0x1ED5F4u) {
        ctx->pc = 0x1ED5F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ED5F0u;
        // 0x1ed5f4: 0xe7b400b8  swc1        $f20, 0xB8($sp) (Delay Slot)
        { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 184), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = 0x1ED5F8u;
        goto label_1ed5f8;
    }
    ctx->pc = 0x1ED5F0u;
    SET_GPR_U32(ctx, 31, 0x1ED5F8u);
    ctx->pc = 0x1ED5F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ED5F0u;
    // 0x1ed5f4: 0xe7b400b8  swc1        $f20, 0xB8($sp) (Delay Slot)
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 184), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E5E40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E5E40u, 0x1ED5F0u, 0x1ED5F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ED5F8u;
label_1ed5f8:
    // 0x1ed5f8: 0x52000007  beql        $s0, $zero, . + 4 + (0x7 << 2)
label_1ed5fc:
    if (ctx->pc == 0x1ED5FCu) {
        ctx->pc = 0x1ED5FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ED5F8u;
        // 0x1ed5fc: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1ED600u;
        goto label_1ed600;
    }
    ctx->pc = 0x1ED5F8u;
    {
        const bool branch_taken_0x1ed5f8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ed5f8) {
            ctx->pc = 0x1ED5FCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1ED5F8u;
            // 0x1ed5fc: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1ED618u;
            goto label_1ed618;
        }
    }
    ctx->pc = 0x1ED600u;
label_1ed600:
    // 0x1ed600: 0x10000024  b           . + 4 + (0x24 << 2)
label_1ed604:
    if (ctx->pc == 0x1ED604u) {
        ctx->pc = 0x1ED604u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ED600u;
        // 0x1ed604: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1ED608u;
        goto label_1ed608;
    }
    ctx->pc = 0x1ED600u;
    {
        const bool branch_taken_0x1ed600 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1ED604u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ED600u;
        // 0x1ed604: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ed600) {
            ctx->pc = 0x1ED694u;
            goto label_1ed694;
        }
    }
    ctx->pc = 0x1ED608u;
label_1ed608:
    // 0x1ed608: 0x10000022  b           . + 4 + (0x22 << 2)
label_1ed60c:
    if (ctx->pc == 0x1ED60Cu) {
        ctx->pc = 0x1ED60Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ED608u;
        // 0x1ed60c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1ED610u;
        goto label_1ed610;
    }
    ctx->pc = 0x1ED608u;
    {
        const bool branch_taken_0x1ed608 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1ED60Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ED608u;
        // 0x1ed60c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ed608) {
            ctx->pc = 0x1ED694u;
            goto label_1ed694;
        }
    }
    ctx->pc = 0x1ED610u;
label_1ed610:
    // 0x1ed610: 0x1000ffc4  b           . + 4 + (-0x3C << 2)
label_1ed614:
    if (ctx->pc == 0x1ED614u) {
        ctx->pc = 0x1ED614u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ED610u;
        // 0x1ed614: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1ED618u;
        goto label_1ed618;
    }
    ctx->pc = 0x1ED610u;
    {
        const bool branch_taken_0x1ed610 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1ED614u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ED610u;
        // 0x1ed614: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ed610) {
            ctx->pc = 0x1ED524u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1ed524;
        }
    }
    ctx->pc = 0x1ED618u;
label_1ed618:
    // 0x1ed618: 0x27a50060  addiu       $a1, $sp, 0x60
    ctx->pc = 0x1ed618u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
label_1ed61c:
    // 0x1ed61c: 0xc07b5c4  jal         func_1ED710
label_1ed620:
    if (ctx->pc == 0x1ED620u) {
        ctx->pc = 0x1ED620u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ED61Cu;
        // 0x1ed620: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1ED624u;
        goto label_1ed624;
    }
    ctx->pc = 0x1ED61Cu;
    SET_GPR_U32(ctx, 31, 0x1ED624u);
    ctx->pc = 0x1ED620u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ED61Cu;
    // 0x1ed620: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1ED710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1ED710u, 0x1ED61Cu, 0x1ED624u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ED624u;
label_1ed624:
    // 0x1ed624: 0x5260000f  beql        $s3, $zero, . + 4 + (0xF << 2)
label_1ed628:
    if (ctx->pc == 0x1ED628u) {
        ctx->pc = 0x1ED628u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ED624u;
        // 0x1ed628: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1ED62Cu;
        goto label_1ed62c;
    }
    ctx->pc = 0x1ED624u;
    {
        const bool branch_taken_0x1ed624 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ed624) {
            ctx->pc = 0x1ED628u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1ED624u;
            // 0x1ed628: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1ED664u;
            goto label_1ed664;
        }
    }
    ctx->pc = 0x1ED62Cu;
label_1ed62c:
    // 0x1ed62c: 0x8e630014  lw          $v1, 0x14($s3)
    ctx->pc = 0x1ed62cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 20)));
label_1ed630:
    // 0x1ed630: 0x3224ffff  andi        $a0, $s1, 0xFFFF
    ctx->pc = 0x1ed630u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)65535);
label_1ed634:
    // 0x1ed634: 0x90620000  lbu         $v0, 0x0($v1)
    ctx->pc = 0x1ed634u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
label_1ed638:
    // 0x1ed638: 0x82082a  slt         $at, $a0, $v0
    ctx->pc = 0x1ed638u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_1ed63c:
    // 0x1ed63c: 0x50200009  beql        $at, $zero, . + 4 + (0x9 << 2)
label_1ed640:
    if (ctx->pc == 0x1ED640u) {
        ctx->pc = 0x1ED640u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ED63Cu;
        // 0x1ed640: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1ED644u;
        goto label_1ed644;
    }
    ctx->pc = 0x1ED63Cu;
    {
        const bool branch_taken_0x1ed63c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ed63c) {
            ctx->pc = 0x1ED640u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1ED63Cu;
            // 0x1ed640: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1ED664u;
            goto label_1ed664;
        }
    }
    ctx->pc = 0x1ED644u;
label_1ed644:
    // 0x1ed644: 0x8c630004  lw          $v1, 0x4($v1)
    ctx->pc = 0x1ed644u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_1ed648:
    // 0x1ed648: 0x41040  sll         $v0, $a0, 1
    ctx->pc = 0x1ed648u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
label_1ed64c:
    // 0x1ed64c: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x1ed64cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
label_1ed650:
    // 0x1ed650: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x1ed650u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
label_1ed654:
    // 0x1ed654: 0x441023  subu        $v0, $v0, $a0
    ctx->pc = 0x1ed654u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
label_1ed658:
    // 0x1ed658: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x1ed658u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
label_1ed65c:
    // 0x1ed65c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1ed65cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_1ed660:
    // 0x1ed660: 0x90450001  lbu         $a1, 0x1($v0)
    ctx->pc = 0x1ed660u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 1)));
label_1ed664:
    // 0x1ed664: 0xc07b818  jal         func_1EE060
label_1ed668:
    if (ctx->pc == 0x1ED668u) {
        ctx->pc = 0x1ED668u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ED664u;
        // 0x1ed668: 0x8e640018  lw          $a0, 0x18($s3) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 24)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1ED66Cu;
        goto label_1ed66c;
    }
    ctx->pc = 0x1ED664u;
    SET_GPR_U32(ctx, 31, 0x1ED66Cu);
    ctx->pc = 0x1ED668u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ED664u;
    // 0x1ed668: 0x8e640018  lw          $a0, 0x18($s3) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 24)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EE060u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EE060u, 0x1ED664u, 0x1ED66Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ED66Cu;
label_1ed66c:
    // 0x1ed66c: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
label_1ed670:
    if (ctx->pc == 0x1ED670u) {
        ctx->pc = 0x1ED674u;
        goto label_1ed674;
    }
    ctx->pc = 0x1ED66Cu;
    {
        const bool branch_taken_0x1ed66c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ed66c) {
            ctx->pc = 0x1ED680u;
            goto label_1ed680;
        }
    }
    ctx->pc = 0x1ED674u;
label_1ed674:
    // 0x1ed674: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x1ed674u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1ed678:
    // 0x1ed678: 0xc079428  jal         func_1E50A0
label_1ed67c:
    if (ctx->pc == 0x1ED67Cu) {
        ctx->pc = 0x1ED67Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ED678u;
        // 0x1ed67c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1ED680u;
        goto label_1ed680;
    }
    ctx->pc = 0x1ED678u;
    SET_GPR_U32(ctx, 31, 0x1ED680u);
    ctx->pc = 0x1ED67Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ED678u;
    // 0x1ed67c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E50A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E50A0u, 0x1ED678u, 0x1ED680u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ED680u;
label_1ed680:
    // 0x1ed680: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x1ed680u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_1ed684:
    // 0x1ed684: 0xc07939c  jal         func_1E4E70
label_1ed688:
    if (ctx->pc == 0x1ED688u) {
        ctx->pc = 0x1ED688u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ED684u;
        // 0x1ed688: 0x27a50060  addiu       $a1, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1ED68Cu;
        goto label_1ed68c;
    }
    ctx->pc = 0x1ED684u;
    SET_GPR_U32(ctx, 31, 0x1ED68Cu);
    ctx->pc = 0x1ED688u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ED684u;
    // 0x1ed688: 0x27a50060  addiu       $a1, $sp, 0x60 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E4E70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E4E70u, 0x1ED684u, 0x1ED68Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ED68Cu;
label_1ed68c:
    // 0x1ed68c: 0x1000ffdc  b           . + 4 + (-0x24 << 2)
label_1ed690:
    if (ctx->pc == 0x1ED690u) {
        ctx->pc = 0x1ED694u;
        goto label_1ed694;
    }
    ctx->pc = 0x1ED68Cu;
    {
        const bool branch_taken_0x1ed68c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ed68c) {
            ctx->pc = 0x1ED600u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1ed600;
        }
    }
    ctx->pc = 0x1ED694u;
label_1ed694:
    // 0x1ed694: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x1ed694u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
label_1ed698:
    // 0x1ed698: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x1ed698u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
label_1ed69c:
    // 0x1ed69c: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x1ed69cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_1ed6a0:
    // 0x1ed6a0: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x1ed6a0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_1ed6a4:
    // 0x1ed6a4: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x1ed6a4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_1ed6a8:
    // 0x1ed6a8: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x1ed6a8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_1ed6ac:
    // 0x1ed6ac: 0x3e00008  jr          $ra
label_1ed6b0:
    if (ctx->pc == 0x1ED6B0u) {
        ctx->pc = 0x1ED6B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ED6ACu;
        // 0x1ed6b0: 0x27bd00f0  addiu       $sp, $sp, 0xF0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1ED6B4u;
        goto label_1ed6b4;
    }
    ctx->pc = 0x1ED6ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1ED6B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ED6ACu;
        // 0x1ed6b0: 0x27bd00f0  addiu       $sp, $sp, 0xF0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1ED6ACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1ED6B4u;
label_1ed6b4:
    // 0x1ed6b4: 0x0  nop
    ctx->pc = 0x1ed6b4u;
    // NOP
label_1ed6b8:
    // 0x1ed6b8: 0x0  nop
    ctx->pc = 0x1ed6b8u;
    // NOP
label_1ed6bc:
    // 0x1ed6bc: 0x0  nop
    ctx->pc = 0x1ed6bcu;
    // NOP
label_1ed6c0:
    // 0x1ed6c0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1ed6c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_1ed6c4:
    // 0x1ed6c4: 0x3c080038  lui         $t0, 0x38
    ctx->pc = 0x1ed6c4u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)56 << 16));
label_1ed6c8:
    // 0x1ed6c8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1ed6c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_1ed6cc:
    // 0x1ed6cc: 0x3c030038  lui         $v1, 0x38
    ctx->pc = 0x1ed6ccu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)56 << 16));
label_1ed6d0:
    // 0x1ed6d0: 0xc501bc80  lwc1        $f1, -0x4380($t0)
    ctx->pc = 0x1ed6d0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 8), 4294950016)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_1ed6d4:
    // 0x1ed6d4: 0xafa50014  sw          $a1, 0x14($sp)
    ctx->pc = 0x1ed6d4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 5));
label_1ed6d8:
    // 0x1ed6d8: 0xc460bc84  lwc1        $f0, -0x437C($v1)
    ctx->pc = 0x1ed6d8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 4294950020)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_1ed6dc:
    // 0x1ed6dc: 0xe7a10018  swc1        $f1, 0x18($sp)
    ctx->pc = 0x1ed6dcu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 24), bits); }
label_1ed6e0:
    // 0x1ed6e0: 0x10800008  beqz        $a0, . + 4 + (0x8 << 2)
label_1ed6e4:
    if (ctx->pc == 0x1ED6E4u) {
        ctx->pc = 0x1ED6E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ED6E0u;
        // 0x1ed6e4: 0xe7a0001c  swc1        $f0, 0x1C($sp) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 28), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = 0x1ED6E8u;
        goto label_1ed6e8;
    }
    ctx->pc = 0x1ED6E0u;
    {
        const bool branch_taken_0x1ed6e0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x1ED6E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ED6E0u;
        // 0x1ed6e4: 0xe7a0001c  swc1        $f0, 0x1C($sp) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 28), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ed6e0) {
            ctx->pc = 0x1ED704u;
            goto label_1ed704;
        }
    }
    ctx->pc = 0x1ED6E8u;
label_1ed6e8:
    // 0x1ed6e8: 0x10a00006  beqz        $a1, . + 4 + (0x6 << 2)
label_1ed6ec:
    if (ctx->pc == 0x1ED6ECu) {
        ctx->pc = 0x1ED6F0u;
        goto label_1ed6f0;
    }
    ctx->pc = 0x1ED6E8u;
    {
        const bool branch_taken_0x1ed6e8 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ed6e8) {
            ctx->pc = 0x1ED704u;
            goto label_1ed704;
        }
    }
    ctx->pc = 0x1ED6F0u;
label_1ed6f0:
    // 0x1ed6f0: 0x71080  sll         $v0, $a3, 2
    ctx->pc = 0x1ed6f0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 7), 2));
label_1ed6f4:
    // 0x1ed6f4: 0x5d1021  addu        $v0, $v0, $sp
    ctx->pc = 0x1ed6f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
label_1ed6f8:
    // 0x1ed6f8: 0x8c420018  lw          $v0, 0x18($v0)
    ctx->pc = 0x1ed6f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
label_1ed6fc:
    // 0x1ed6fc: 0x40f809  jalr        $v0
label_1ed700:
    if (ctx->pc == 0x1ED700u) {
        ctx->pc = 0x1ED700u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ED6FCu;
        // 0x1ed700: 0x27a50014  addiu       $a1, $sp, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 20));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1ED704u;
        goto label_1ed704;
    }
    ctx->pc = 0x1ED6FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1ED704u);
        ctx->pc = 0x1ED700u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ED6FCu;
        // 0x1ed700: 0x27a50014  addiu       $a1, $sp, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 20));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1ED6FCu, 0x1ED704u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1ED704u;
label_1ed704:
    // 0x1ed704: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1ed704u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_1ed708:
    // 0x1ed708: 0x3e00008  jr          $ra
label_1ed70c:
    if (ctx->pc == 0x1ED70Cu) {
        ctx->pc = 0x1ED70Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ED708u;
        // 0x1ed70c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1ED710u;
        goto label_fallthrough_0x1ed708;
    }
    ctx->pc = 0x1ED708u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1ED70Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ED708u;
        // 0x1ed70c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1ED708u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x1ed708:
    ctx->pc = 0x1ED710u;
}
