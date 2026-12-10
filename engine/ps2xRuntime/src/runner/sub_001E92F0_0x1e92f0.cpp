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

// Function: sub_001E92F0
// Address: 0x1e92f0 - 0x1e95c0
void sub_001E92F0_0x1e92f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001E92F0_0x1e92f0");
#endif

    switch (ctx->pc) {
        case 0x1e92f0u: goto label_1e92f0;
        case 0x1e92f4u: goto label_1e92f4;
        case 0x1e92f8u: goto label_1e92f8;
        case 0x1e92fcu: goto label_1e92fc;
        case 0x1e9300u: goto label_1e9300;
        case 0x1e9304u: goto label_1e9304;
        case 0x1e9308u: goto label_1e9308;
        case 0x1e930cu: goto label_1e930c;
        case 0x1e9310u: goto label_1e9310;
        case 0x1e9314u: goto label_1e9314;
        case 0x1e9318u: goto label_1e9318;
        case 0x1e931cu: goto label_1e931c;
        case 0x1e9320u: goto label_1e9320;
        case 0x1e9324u: goto label_1e9324;
        case 0x1e9328u: goto label_1e9328;
        case 0x1e932cu: goto label_1e932c;
        case 0x1e9330u: goto label_1e9330;
        case 0x1e9334u: goto label_1e9334;
        case 0x1e9338u: goto label_1e9338;
        case 0x1e933cu: goto label_1e933c;
        case 0x1e9340u: goto label_1e9340;
        case 0x1e9344u: goto label_1e9344;
        case 0x1e9348u: goto label_1e9348;
        case 0x1e934cu: goto label_1e934c;
        case 0x1e9350u: goto label_1e9350;
        case 0x1e9354u: goto label_1e9354;
        case 0x1e9358u: goto label_1e9358;
        case 0x1e935cu: goto label_1e935c;
        case 0x1e9360u: goto label_1e9360;
        case 0x1e9364u: goto label_1e9364;
        case 0x1e9368u: goto label_1e9368;
        case 0x1e936cu: goto label_1e936c;
        case 0x1e9370u: goto label_1e9370;
        case 0x1e9374u: goto label_1e9374;
        case 0x1e9378u: goto label_1e9378;
        case 0x1e937cu: goto label_1e937c;
        case 0x1e9380u: goto label_1e9380;
        case 0x1e9384u: goto label_1e9384;
        case 0x1e9388u: goto label_1e9388;
        case 0x1e938cu: goto label_1e938c;
        case 0x1e9390u: goto label_1e9390;
        case 0x1e9394u: goto label_1e9394;
        case 0x1e9398u: goto label_1e9398;
        case 0x1e939cu: goto label_1e939c;
        case 0x1e93a0u: goto label_1e93a0;
        case 0x1e93a4u: goto label_1e93a4;
        case 0x1e93a8u: goto label_1e93a8;
        case 0x1e93acu: goto label_1e93ac;
        case 0x1e93b0u: goto label_1e93b0;
        case 0x1e93b4u: goto label_1e93b4;
        case 0x1e93b8u: goto label_1e93b8;
        case 0x1e93bcu: goto label_1e93bc;
        case 0x1e93c0u: goto label_1e93c0;
        case 0x1e93c4u: goto label_1e93c4;
        case 0x1e93c8u: goto label_1e93c8;
        case 0x1e93ccu: goto label_1e93cc;
        case 0x1e93d0u: goto label_1e93d0;
        case 0x1e93d4u: goto label_1e93d4;
        case 0x1e93d8u: goto label_1e93d8;
        case 0x1e93dcu: goto label_1e93dc;
        case 0x1e93e0u: goto label_1e93e0;
        case 0x1e93e4u: goto label_1e93e4;
        case 0x1e93e8u: goto label_1e93e8;
        case 0x1e93ecu: goto label_1e93ec;
        case 0x1e93f0u: goto label_1e93f0;
        case 0x1e93f4u: goto label_1e93f4;
        case 0x1e93f8u: goto label_1e93f8;
        case 0x1e93fcu: goto label_1e93fc;
        case 0x1e9400u: goto label_1e9400;
        case 0x1e9404u: goto label_1e9404;
        case 0x1e9408u: goto label_1e9408;
        case 0x1e940cu: goto label_1e940c;
        case 0x1e9410u: goto label_1e9410;
        case 0x1e9414u: goto label_1e9414;
        case 0x1e9418u: goto label_1e9418;
        case 0x1e941cu: goto label_1e941c;
        case 0x1e9420u: goto label_1e9420;
        case 0x1e9424u: goto label_1e9424;
        case 0x1e9428u: goto label_1e9428;
        case 0x1e942cu: goto label_1e942c;
        case 0x1e9430u: goto label_1e9430;
        case 0x1e9434u: goto label_1e9434;
        case 0x1e9438u: goto label_1e9438;
        case 0x1e943cu: goto label_1e943c;
        case 0x1e9440u: goto label_1e9440;
        case 0x1e9444u: goto label_1e9444;
        case 0x1e9448u: goto label_1e9448;
        case 0x1e944cu: goto label_1e944c;
        case 0x1e9450u: goto label_1e9450;
        case 0x1e9454u: goto label_1e9454;
        case 0x1e9458u: goto label_1e9458;
        case 0x1e945cu: goto label_1e945c;
        case 0x1e9460u: goto label_1e9460;
        case 0x1e9464u: goto label_1e9464;
        case 0x1e9468u: goto label_1e9468;
        case 0x1e946cu: goto label_1e946c;
        case 0x1e9470u: goto label_1e9470;
        case 0x1e9474u: goto label_1e9474;
        case 0x1e9478u: goto label_1e9478;
        case 0x1e947cu: goto label_1e947c;
        case 0x1e9480u: goto label_1e9480;
        case 0x1e9484u: goto label_1e9484;
        case 0x1e9488u: goto label_1e9488;
        case 0x1e948cu: goto label_1e948c;
        case 0x1e9490u: goto label_1e9490;
        case 0x1e9494u: goto label_1e9494;
        case 0x1e9498u: goto label_1e9498;
        case 0x1e949cu: goto label_1e949c;
        case 0x1e94a0u: goto label_1e94a0;
        case 0x1e94a4u: goto label_1e94a4;
        case 0x1e94a8u: goto label_1e94a8;
        case 0x1e94acu: goto label_1e94ac;
        case 0x1e94b0u: goto label_1e94b0;
        case 0x1e94b4u: goto label_1e94b4;
        case 0x1e94b8u: goto label_1e94b8;
        case 0x1e94bcu: goto label_1e94bc;
        case 0x1e94c0u: goto label_1e94c0;
        case 0x1e94c4u: goto label_1e94c4;
        case 0x1e94c8u: goto label_1e94c8;
        case 0x1e94ccu: goto label_1e94cc;
        case 0x1e94d0u: goto label_1e94d0;
        case 0x1e94d4u: goto label_1e94d4;
        case 0x1e94d8u: goto label_1e94d8;
        case 0x1e94dcu: goto label_1e94dc;
        case 0x1e94e0u: goto label_1e94e0;
        case 0x1e94e4u: goto label_1e94e4;
        case 0x1e94e8u: goto label_1e94e8;
        case 0x1e94ecu: goto label_1e94ec;
        case 0x1e94f0u: goto label_1e94f0;
        case 0x1e94f4u: goto label_1e94f4;
        case 0x1e94f8u: goto label_1e94f8;
        case 0x1e94fcu: goto label_1e94fc;
        case 0x1e9500u: goto label_1e9500;
        case 0x1e9504u: goto label_1e9504;
        case 0x1e9508u: goto label_1e9508;
        case 0x1e950cu: goto label_1e950c;
        case 0x1e9510u: goto label_1e9510;
        case 0x1e9514u: goto label_1e9514;
        case 0x1e9518u: goto label_1e9518;
        case 0x1e951cu: goto label_1e951c;
        case 0x1e9520u: goto label_1e9520;
        case 0x1e9524u: goto label_1e9524;
        case 0x1e9528u: goto label_1e9528;
        case 0x1e952cu: goto label_1e952c;
        case 0x1e9530u: goto label_1e9530;
        case 0x1e9534u: goto label_1e9534;
        case 0x1e9538u: goto label_1e9538;
        case 0x1e953cu: goto label_1e953c;
        case 0x1e9540u: goto label_1e9540;
        case 0x1e9544u: goto label_1e9544;
        case 0x1e9548u: goto label_1e9548;
        case 0x1e954cu: goto label_1e954c;
        case 0x1e9550u: goto label_1e9550;
        case 0x1e9554u: goto label_1e9554;
        case 0x1e9558u: goto label_1e9558;
        case 0x1e955cu: goto label_1e955c;
        case 0x1e9560u: goto label_1e9560;
        case 0x1e9564u: goto label_1e9564;
        case 0x1e9568u: goto label_1e9568;
        case 0x1e956cu: goto label_1e956c;
        case 0x1e9570u: goto label_1e9570;
        case 0x1e9574u: goto label_1e9574;
        case 0x1e9578u: goto label_1e9578;
        case 0x1e957cu: goto label_1e957c;
        case 0x1e9580u: goto label_1e9580;
        case 0x1e9584u: goto label_1e9584;
        case 0x1e9588u: goto label_1e9588;
        case 0x1e958cu: goto label_1e958c;
        case 0x1e9590u: goto label_1e9590;
        case 0x1e9594u: goto label_1e9594;
        case 0x1e9598u: goto label_1e9598;
        case 0x1e959cu: goto label_1e959c;
        case 0x1e95a0u: goto label_1e95a0;
        case 0x1e95a4u: goto label_1e95a4;
        case 0x1e95a8u: goto label_1e95a8;
        case 0x1e95acu: goto label_1e95ac;
        case 0x1e95b0u: goto label_1e95b0;
        case 0x1e95b4u: goto label_1e95b4;
        case 0x1e95b8u: goto label_1e95b8;
        case 0x1e95bcu: goto label_1e95bc;
        default: break;
    }

    ctx->pc = 0x1e92f0u;

label_1e92f0:
    // 0x1e92f0: 0x27bdff20  addiu       $sp, $sp, -0xE0
    ctx->pc = 0x1e92f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967072));
label_1e92f4:
    // 0x1e92f4: 0xffbf0090  sd          $ra, 0x90($sp)
    ctx->pc = 0x1e92f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 31));
label_1e92f8:
    // 0x1e92f8: 0x7fbe0080  sq          $fp, 0x80($sp)
    ctx->pc = 0x1e92f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 30));
label_1e92fc:
    // 0x1e92fc: 0x7fb70070  sq          $s7, 0x70($sp)
    ctx->pc = 0x1e92fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 23));
label_1e9300:
    // 0x1e9300: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x1e9300u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
label_1e9304:
    // 0x1e9304: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x1e9304u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
label_1e9308:
    // 0x1e9308: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x1e9308u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
label_1e930c:
    // 0x1e930c: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x1e930cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
label_1e9310:
    // 0x1e9310: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x1e9310u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_1e9314:
    // 0x1e9314: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1e9314u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_1e9318:
    // 0x1e9318: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1e9318u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_1e931c:
    // 0x1e931c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1e931cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
label_1e9320:
    // 0x1e9320: 0x90b00048  lbu         $s0, 0x48($a1)
    ctx->pc = 0x1e9320u;
    SET_GPR_ZE32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 72)));
label_1e9324:
    // 0x1e9324: 0xc07a874  jal         func_1EA1D0
label_1e9328:
    if (ctx->pc == 0x1E9328u) {
        ctx->pc = 0x1E9328u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E9324u;
        // 0x1e9328: 0xafa500d4  sw          $a1, 0xD4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 212), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E932Cu;
        goto label_1e932c;
    }
    ctx->pc = 0x1E9324u;
    SET_GPR_U32(ctx, 31, 0x1E932Cu);
    ctx->pc = 0x1E9328u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E9324u;
    // 0x1e9328: 0xafa500d4  sw          $a1, 0xD4($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 212), GPR_U32(ctx, 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EA1D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EA1D0u, 0x1E9324u, 0x1E932Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E932Cu;
label_1e932c:
    // 0x1e932c: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x1e932cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1e9330:
    // 0x1e9330: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x1e9330u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_1e9334:
    // 0x1e9334: 0xc040e3a  jal         func_1038E8
label_1e9338:
    if (ctx->pc == 0x1E9338u) {
        ctx->pc = 0x1E9338u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E9334u;
        // 0x1e9338: 0x24050006  addiu       $a1, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E933Cu;
        goto label_1e933c;
    }
    ctx->pc = 0x1E9334u;
    SET_GPR_U32(ctx, 31, 0x1E933Cu);
    ctx->pc = 0x1E9338u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E9334u;
    // 0x1e9338: 0x24050006  addiu       $a1, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1038E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1038E8u, 0x1E9334u, 0x1E933Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E933Cu;
label_1e933c:
    // 0x1e933c: 0x8fa200d4  lw          $v0, 0xD4($sp)
    ctx->pc = 0x1e933cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 212)));
label_1e9340:
    // 0x1e9340: 0x321e00ff  andi        $fp, $s0, 0xFF
    ctx->pc = 0x1e9340u;
    SET_GPR_U64(ctx, 30, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
label_1e9344:
    // 0x1e9344: 0x1e1840  sll         $v1, $fp, 1
    ctx->pc = 0x1e9344u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 30), 1));
label_1e9348:
    // 0x1e9348: 0x3c17003b  lui         $s7, 0x3B
    ctx->pc = 0x1e9348u;
    SET_GPR_S32(ctx, 23, (int32_t)((uint32_t)59 << 16));
label_1e934c:
    // 0x1e934c: 0x7e2021  addu        $a0, $v1, $fp
    ctx->pc = 0x1e934cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 30)));
label_1e9350:
    // 0x1e9350: 0xafa000c0  sw          $zero, 0xC0($sp)
    ctx->pc = 0x1e9350u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 192), GPR_U32(ctx, 0));
label_1e9354:
    // 0x1e9354: 0x3c03003b  lui         $v1, 0x3B
    ctx->pc = 0x1e9354u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)59 << 16));
label_1e9358:
    // 0x1e9358: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x1e9358u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_1e935c:
    // 0x1e935c: 0x24634930  addiu       $v1, $v1, 0x4930
    ctx->pc = 0x1e935cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 18736));
label_1e9360:
    // 0x1e9360: 0x26f748d0  addiu       $s7, $s7, 0x48D0
    ctx->pc = 0x1e9360u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 23), 18640));
label_1e9364:
    // 0x1e9364: 0x24520050  addiu       $s2, $v0, 0x50
    ctx->pc = 0x1e9364u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), 80));
label_1e9368:
    // 0x1e9368: 0x3c02003b  lui         $v0, 0x3B
    ctx->pc = 0x1e9368u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)59 << 16));
label_1e936c:
    // 0x1e936c: 0x24424950  addiu       $v0, $v0, 0x4950
    ctx->pc = 0x1e936cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 18768));
label_1e9370:
    // 0x1e9370: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x1e9370u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
label_1e9374:
    // 0x1e9374: 0xafa200b0  sw          $v0, 0xB0($sp)
    ctx->pc = 0x1e9374u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 176), GPR_U32(ctx, 2));
label_1e9378:
    // 0x1e9378: 0x641021  addu        $v0, $v1, $a0
    ctx->pc = 0x1e9378u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_1e937c:
    // 0x1e937c: 0xafa200a0  sw          $v0, 0xA0($sp)
    ctx->pc = 0x1e937cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 160), GPR_U32(ctx, 2));
label_1e9380:
    // 0x1e9380: 0x92430008  lbu         $v1, 0x8($s2)
    ctx->pc = 0x1e9380u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 8)));
label_1e9384:
    // 0x1e9384: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x1e9384u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
label_1e9388:
    // 0x1e9388: 0x54620002  bnel        $v1, $v0, . + 4 + (0x2 << 2)
label_1e938c:
    if (ctx->pc == 0x1E938Cu) {
        ctx->pc = 0x1E938Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E9388u;
        // 0x1e938c: 0x31043  sra         $v0, $v1, 1 (Delay Slot)
        SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 3), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E9390u;
        goto label_1e9390;
    }
    ctx->pc = 0x1E9388u;
    {
        const bool branch_taken_0x1e9388 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1e9388) {
            ctx->pc = 0x1E938Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1E9388u;
            // 0x1e938c: 0x31043  sra         $v0, $v1, 1 (Delay Slot)
            SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 3), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1E9394u;
            goto label_1e9394;
        }
    }
    ctx->pc = 0x1E9390u;
label_1e9390:
    // 0x1e9390: 0x24020080  addiu       $v0, $zero, 0x80
    ctx->pc = 0x1e9390u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
label_1e9394:
    // 0x1e9394: 0x92430009  lbu         $v1, 0x9($s2)
    ctx->pc = 0x1e9394u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 9)));
label_1e9398:
    // 0x1e9398: 0xa3a200d8  sb          $v0, 0xD8($sp)
    ctx->pc = 0x1e9398u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 216), (uint8_t)GPR_U32(ctx, 2));
label_1e939c:
    // 0x1e939c: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x1e939cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
label_1e93a0:
    // 0x1e93a0: 0x54620002  bnel        $v1, $v0, . + 4 + (0x2 << 2)
label_1e93a4:
    if (ctx->pc == 0x1E93A4u) {
        ctx->pc = 0x1E93A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E93A0u;
        // 0x1e93a4: 0x31843  sra         $v1, $v1, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E93A8u;
        goto label_1e93a8;
    }
    ctx->pc = 0x1E93A0u;
    {
        const bool branch_taken_0x1e93a0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1e93a0) {
            ctx->pc = 0x1E93A4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1E93A0u;
            // 0x1e93a4: 0x31843  sra         $v1, $v1, 1 (Delay Slot)
            SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1E93ACu;
            goto label_1e93ac;
        }
    }
    ctx->pc = 0x1E93A8u;
label_1e93a8:
    // 0x1e93a8: 0x24030080  addiu       $v1, $zero, 0x80
    ctx->pc = 0x1e93a8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
label_1e93ac:
    // 0x1e93ac: 0x27a200d9  addiu       $v0, $sp, 0xD9
    ctx->pc = 0x1e93acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 217));
label_1e93b0:
    // 0x1e93b0: 0xa0430000  sb          $v1, 0x0($v0)
    ctx->pc = 0x1e93b0u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 3));
label_1e93b4:
    // 0x1e93b4: 0x9243000a  lbu         $v1, 0xA($s2)
    ctx->pc = 0x1e93b4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 10)));
label_1e93b8:
    // 0x1e93b8: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x1e93b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
label_1e93bc:
    // 0x1e93bc: 0x54620002  bnel        $v1, $v0, . + 4 + (0x2 << 2)
label_1e93c0:
    if (ctx->pc == 0x1E93C0u) {
        ctx->pc = 0x1E93C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E93BCu;
        // 0x1e93c0: 0x31843  sra         $v1, $v1, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E93C4u;
        goto label_1e93c4;
    }
    ctx->pc = 0x1E93BCu;
    {
        const bool branch_taken_0x1e93bc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1e93bc) {
            ctx->pc = 0x1E93C0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1E93BCu;
            // 0x1e93c0: 0x31843  sra         $v1, $v1, 1 (Delay Slot)
            SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1E93C8u;
            goto label_1e93c8;
        }
    }
    ctx->pc = 0x1E93C4u;
label_1e93c4:
    // 0x1e93c4: 0x24030080  addiu       $v1, $zero, 0x80
    ctx->pc = 0x1e93c4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
label_1e93c8:
    // 0x1e93c8: 0x27a200da  addiu       $v0, $sp, 0xDA
    ctx->pc = 0x1e93c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 218));
label_1e93cc:
    // 0x1e93cc: 0xa0430000  sb          $v1, 0x0($v0)
    ctx->pc = 0x1e93ccu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 3));
label_1e93d0:
    // 0x1e93d0: 0x9243000b  lbu         $v1, 0xB($s2)
    ctx->pc = 0x1e93d0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 11)));
label_1e93d4:
    // 0x1e93d4: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x1e93d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
label_1e93d8:
    // 0x1e93d8: 0x54620002  bnel        $v1, $v0, . + 4 + (0x2 << 2)
label_1e93dc:
    if (ctx->pc == 0x1E93DCu) {
        ctx->pc = 0x1E93DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E93D8u;
        // 0x1e93dc: 0x31843  sra         $v1, $v1, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E93E0u;
        goto label_1e93e0;
    }
    ctx->pc = 0x1E93D8u;
    {
        const bool branch_taken_0x1e93d8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1e93d8) {
            ctx->pc = 0x1E93DCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1E93D8u;
            // 0x1e93dc: 0x31843  sra         $v1, $v1, 1 (Delay Slot)
            SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1E93E4u;
            goto label_1e93e4;
        }
    }
    ctx->pc = 0x1E93E0u;
label_1e93e0:
    // 0x1e93e0: 0x24030080  addiu       $v1, $zero, 0x80
    ctx->pc = 0x1e93e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
label_1e93e4:
    // 0x1e93e4: 0x27a200db  addiu       $v0, $sp, 0xDB
    ctx->pc = 0x1e93e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 219));
label_1e93e8:
    // 0x1e93e8: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x1e93e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_1e93ec:
    // 0x1e93ec: 0xa0430000  sb          $v1, 0x0($v0)
    ctx->pc = 0x1e93ecu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 3));
label_1e93f0:
    // 0x1e93f0: 0x3c033f80  lui         $v1, 0x3F80
    ctx->pc = 0x1e93f0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
label_1e93f4:
    // 0x1e93f4: 0x27a200dc  addiu       $v0, $sp, 0xDC
    ctx->pc = 0x1e93f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 220));
label_1e93f8:
    // 0x1e93f8: 0xac430000  sw          $v1, 0x0($v0)
    ctx->pc = 0x1e93f8u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 3));
label_1e93fc:
    // 0x1e93fc: 0xdfa600d8  ld          $a2, 0xD8($sp)
    ctx->pc = 0x1e93fcu;
    SET_GPR_U64(ctx, 6, READ64(ADD32(GPR_U32(ctx, 29), 216)));
label_1e9400:
    // 0x1e9400: 0xc040e3a  jal         func_1038E8
label_1e9404:
    if (ctx->pc == 0x1E9404u) {
        ctx->pc = 0x1E9404u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E9400u;
        // 0x1e9404: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E9408u;
        goto label_1e9408;
    }
    ctx->pc = 0x1E9400u;
    SET_GPR_U32(ctx, 31, 0x1E9408u);
    ctx->pc = 0x1E9404u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E9400u;
    // 0x1e9404: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1038E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1038E8u, 0x1E9400u, 0x1E9408u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E9408u;
label_1e9408:
    // 0x1e9408: 0x8fb600b0  lw          $s6, 0xB0($sp)
    ctx->pc = 0x1e9408u;
    SET_GPR_S32(ctx, 22, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 176)));
label_1e940c:
    // 0x1e940c: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x1e940cu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1e9410:
    // 0x1e9410: 0x8fb100a0  lw          $s1, 0xA0($sp)
    ctx->pc = 0x1e9410u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 160)));
label_1e9414:
    // 0x1e9414: 0x2551021  addu        $v0, $s2, $s5
    ctx->pc = 0x1e9414u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 21)));
label_1e9418:
    // 0x1e9418: 0x9042000d  lbu         $v0, 0xD($v0)
    ctx->pc = 0x1e9418u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 13)));
label_1e941c:
    // 0x1e941c: 0x1440003c  bnez        $v0, . + 4 + (0x3C << 2)
label_1e9420:
    if (ctx->pc == 0x1E9420u) {
        ctx->pc = 0x1E9424u;
        goto label_1e9424;
    }
    ctx->pc = 0x1E941Cu;
    {
        const bool branch_taken_0x1e941c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1e941c) {
            ctx->pc = 0x1E9510u;
            goto label_1e9510;
        }
    }
    ctx->pc = 0x1E9424u;
label_1e9424:
    // 0x1e9424: 0x0  nop
    ctx->pc = 0x1e9424u;
    // NOP
label_1e9428:
    // 0x1e9428: 0x26b50001  addiu       $s5, $s5, 0x1
    ctx->pc = 0x1e9428u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
label_1e942c:
    // 0x1e942c: 0x2aa20003  slti        $v0, $s5, 0x3
    ctx->pc = 0x1e942cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 21) < (int64_t)(int32_t)3) ? 1 : 0);
label_1e9430:
    // 0x1e9430: 0x26d60004  addiu       $s6, $s6, 0x4
    ctx->pc = 0x1e9430u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 4));
label_1e9434:
    // 0x1e9434: 0x1440fff7  bnez        $v0, . + 4 + (-0x9 << 2)
label_1e9438:
    if (ctx->pc == 0x1E9438u) {
        ctx->pc = 0x1E9438u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E9434u;
        // 0x1e9438: 0x26310004  addiu       $s1, $s1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E943Cu;
        goto label_1e943c;
    }
    ctx->pc = 0x1E9434u;
    {
        const bool branch_taken_0x1e9434 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E9438u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E9434u;
        // 0x1e9438: 0x26310004  addiu       $s1, $s1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e9434) {
            ctx->pc = 0x1E9414u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1e9414;
        }
    }
    ctx->pc = 0x1E943Cu;
label_1e943c:
    // 0x1e943c: 0x8fa200c0  lw          $v0, 0xC0($sp)
    ctx->pc = 0x1e943cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 192)));
label_1e9440:
    // 0x1e9440: 0x26f70020  addiu       $s7, $s7, 0x20
    ctx->pc = 0x1e9440u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 23), 32));
label_1e9444:
    // 0x1e9444: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1e9444u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_1e9448:
    // 0x1e9448: 0xafa200c0  sw          $v0, 0xC0($sp)
    ctx->pc = 0x1e9448u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 192), GPR_U32(ctx, 2));
label_1e944c:
    // 0x1e944c: 0x28420002  slti        $v0, $v0, 0x2
    ctx->pc = 0x1e944cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)2) ? 1 : 0);
label_1e9450:
    // 0x1e9450: 0x1440ffcb  bnez        $v0, . + 4 + (-0x35 << 2)
label_1e9454:
    if (ctx->pc == 0x1E9454u) {
        ctx->pc = 0x1E9454u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E9450u;
        // 0x1e9454: 0x26520110  addiu       $s2, $s2, 0x110 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 272));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E9458u;
        goto label_1e9458;
    }
    ctx->pc = 0x1E9450u;
    {
        const bool branch_taken_0x1e9450 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E9454u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E9450u;
        // 0x1e9454: 0x26520110  addiu       $s2, $s2, 0x110 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 272));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e9450) {
            ctx->pc = 0x1E9380u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1e9380;
        }
    }
    ctx->pc = 0x1E9458u;
label_1e9458:
    // 0x1e9458: 0x8fa200d4  lw          $v0, 0xD4($sp)
    ctx->pc = 0x1e9458u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 212)));
label_1e945c:
    // 0x1e945c: 0x3c03003b  lui         $v1, 0x3B
    ctx->pc = 0x1e945cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)59 << 16));
label_1e9460:
    // 0x1e9460: 0x3c130038  lui         $s3, 0x38
    ctx->pc = 0x1e9460u;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)56 << 16));
label_1e9464:
    // 0x1e9464: 0x3c100038  lui         $s0, 0x38
    ctx->pc = 0x1e9464u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)56 << 16));
label_1e9468:
    // 0x1e9468: 0x1e2080  sll         $a0, $fp, 2
    ctx->pc = 0x1e9468u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 30), 2));
label_1e946c:
    // 0x1e946c: 0x24634968  addiu       $v1, $v1, 0x4968
    ctx->pc = 0x1e946cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 18792));
label_1e9470:
    // 0x1e9470: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x1e9470u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1e9474:
    // 0x1e9474: 0x2673bbe0  addiu       $s3, $s3, -0x4420
    ctx->pc = 0x1e9474u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 4294949856));
label_1e9478:
    // 0x1e9478: 0x649021  addu        $s2, $v1, $a0
    ctx->pc = 0x1e9478u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_1e947c:
    // 0x1e947c: 0x2610bbd0  addiu       $s0, $s0, -0x4430
    ctx->pc = 0x1e947cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294949840));
label_1e9480:
    // 0x1e9480: 0x24560160  addiu       $s6, $v0, 0x160
    ctx->pc = 0x1e9480u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 2), 352));
label_1e9484:
    // 0x1e9484: 0x3c02003b  lui         $v0, 0x3B
    ctx->pc = 0x1e9484u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)59 << 16));
label_1e9488:
    // 0x1e9488: 0x24424948  addiu       $v0, $v0, 0x4948
    ctx->pc = 0x1e9488u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 18760));
label_1e948c:
    // 0x1e948c: 0x448821  addu        $s1, $v0, $a0
    ctx->pc = 0x1e948cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
label_1e9490:
    // 0x1e9490: 0xde660000  ld          $a2, 0x0($s3)
    ctx->pc = 0x1e9490u;
    SET_GPR_U64(ctx, 6, READ64(ADD32(GPR_U32(ctx, 19), 0)));
label_1e9494:
    // 0x1e9494: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x1e9494u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_1e9498:
    // 0x1e9498: 0xc040e3a  jal         func_1038E8
label_1e949c:
    if (ctx->pc == 0x1E949Cu) {
        ctx->pc = 0x1E949Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E9498u;
        // 0x1e949c: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E94A0u;
        goto label_1e94a0;
    }
    ctx->pc = 0x1E9498u;
    SET_GPR_U32(ctx, 31, 0x1E94A0u);
    ctx->pc = 0x1E949Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E9498u;
    // 0x1e949c: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1038E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1038E8u, 0x1E9498u, 0x1E94A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E94A0u;
label_1e94a0:
    // 0x1e94a0: 0x92430000  lbu         $v1, 0x0($s2)
    ctx->pc = 0x1e94a0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 0)));
label_1e94a4:
    // 0x1e94a4: 0x3c02003b  lui         $v0, 0x3B
    ctx->pc = 0x1e94a4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)59 << 16));
label_1e94a8:
    // 0x1e94a8: 0x24424910  addiu       $v0, $v0, 0x4910
    ctx->pc = 0x1e94a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 18704));
label_1e94ac:
    // 0x1e94ac: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x1e94acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_1e94b0:
    // 0x1e94b0: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x1e94b0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
label_1e94b4:
    // 0x1e94b4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1e94b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_1e94b8:
    // 0x1e94b8: 0xdc460000  ld          $a2, 0x0($v0)
    ctx->pc = 0x1e94b8u;
    SET_GPR_U64(ctx, 6, READ64(ADD32(GPR_U32(ctx, 2), 0)));
label_1e94bc:
    // 0x1e94bc: 0xc040e3a  jal         func_1038E8
label_1e94c0:
    if (ctx->pc == 0x1E94C0u) {
        ctx->pc = 0x1E94C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E94BCu;
        // 0x1e94c0: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E94C4u;
        goto label_1e94c4;
    }
    ctx->pc = 0x1E94BCu;
    SET_GPR_U32(ctx, 31, 0x1E94C4u);
    ctx->pc = 0x1E94C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E94BCu;
    // 0x1e94c0: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1038E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1038E8u, 0x1E94BCu, 0x1E94C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E94C4u;
label_1e94c4:
    // 0x1e94c4: 0x92230000  lbu         $v1, 0x0($s1)
    ctx->pc = 0x1e94c4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
label_1e94c8:
    // 0x1e94c8: 0x8f829c70  lw          $v0, -0x6390($gp)
    ctx->pc = 0x1e94c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941808)));
label_1e94cc:
    // 0x1e94cc: 0x31900  sll         $v1, $v1, 4
    ctx->pc = 0x1e94ccu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
label_1e94d0:
    // 0x1e94d0: 0x2c31821  addu        $v1, $s6, $v1
    ctx->pc = 0x1e94d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 3)));
label_1e94d4:
    // 0x1e94d4: 0x40f809  jalr        $v0
label_1e94d8:
    if (ctx->pc == 0x1E94D8u) {
        ctx->pc = 0x1E94D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E94D4u;
        // 0x1e94d8: 0x24640090  addiu       $a0, $v1, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 144));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E94DCu;
        goto label_1e94dc;
    }
    ctx->pc = 0x1E94D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1E94DCu);
        ctx->pc = 0x1E94D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E94D4u;
        // 0x1e94d8: 0x24640090  addiu       $a0, $v1, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E94D4u, 0x1E94DCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1E94DCu;
label_1e94dc:
    // 0x1e94dc: 0x8e050000  lw          $a1, 0x0($s0)
    ctx->pc = 0x1e94dcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_1e94e0:
    // 0x1e94e0: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x1e94e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_1e94e4:
    // 0x1e94e4: 0xc040e3a  jal         func_1038E8
label_1e94e8:
    if (ctx->pc == 0x1E94E8u) {
        ctx->pc = 0x1E94E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E94E4u;
        // 0x1e94e8: 0x40302d  daddu       $a2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E94ECu;
        goto label_1e94ec;
    }
    ctx->pc = 0x1E94E4u;
    SET_GPR_U32(ctx, 31, 0x1E94ECu);
    ctx->pc = 0x1E94E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E94E4u;
    // 0x1e94e8: 0x40302d  daddu       $a2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1038E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1038E8u, 0x1E94E4u, 0x1E94ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E94ECu;
label_1e94ec:
    // 0x1e94ec: 0x26b50001  addiu       $s5, $s5, 0x1
    ctx->pc = 0x1e94ecu;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
label_1e94f0:
    // 0x1e94f0: 0x26730008  addiu       $s3, $s3, 0x8
    ctx->pc = 0x1e94f0u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 8));
label_1e94f4:
    // 0x1e94f4: 0x2aa30004  slti        $v1, $s5, 0x4
    ctx->pc = 0x1e94f4u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 21) < (int64_t)(int32_t)4) ? 1 : 0);
label_1e94f8:
    // 0x1e94f8: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x1e94f8u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
label_1e94fc:
    // 0x1e94fc: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x1e94fcu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_1e9500:
    // 0x1e9500: 0x1460ffe3  bnez        $v1, . + 4 + (-0x1D << 2)
label_1e9504:
    if (ctx->pc == 0x1E9504u) {
        ctx->pc = 0x1E9504u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E9500u;
        // 0x1e9504: 0x26100004  addiu       $s0, $s0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E9508u;
        goto label_1e9508;
    }
    ctx->pc = 0x1E9500u;
    {
        const bool branch_taken_0x1e9500 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E9504u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E9500u;
        // 0x1e9504: 0x26100004  addiu       $s0, $s0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e9500) {
            ctx->pc = 0x1E9490u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1e9490;
        }
    }
    ctx->pc = 0x1E9508u;
label_1e9508:
    // 0x1e9508: 0x1000001f  b           . + 4 + (0x1F << 2)
label_1e950c:
    if (ctx->pc == 0x1E950Cu) {
        ctx->pc = 0x1E9510u;
        goto label_1e9510;
    }
    ctx->pc = 0x1E9508u;
    {
        const bool branch_taken_0x1e9508 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e9508) {
            ctx->pc = 0x1E9588u;
            goto label_1e9588;
        }
    }
    ctx->pc = 0x1E9510u;
label_1e9510:
    // 0x1e9510: 0x3c100038  lui         $s0, 0x38
    ctx->pc = 0x1e9510u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)56 << 16));
label_1e9514:
    // 0x1e9514: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x1e9514u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1e9518:
    // 0x1e9518: 0x2610bbd0  addiu       $s0, $s0, -0x4430
    ctx->pc = 0x1e9518u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294949840));
label_1e951c:
    // 0x1e951c: 0x0  nop
    ctx->pc = 0x1e951cu;
    // NOP
label_1e9520:
    // 0x1e9520: 0x2d31021  addu        $v0, $s6, $s3
    ctx->pc = 0x1e9520u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 19)));
label_1e9524:
    // 0x1e9524: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x1e9524u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
label_1e9528:
    // 0x1e9528: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x1e9528u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_1e952c:
    // 0x1e952c: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x1e952cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
label_1e9530:
    // 0x1e9530: 0x2e21021  addu        $v0, $s7, $v0
    ctx->pc = 0x1e9530u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 23), GPR_U32(ctx, 2)));
label_1e9534:
    // 0x1e9534: 0xdc460000  ld          $a2, 0x0($v0)
    ctx->pc = 0x1e9534u;
    SET_GPR_U64(ctx, 6, READ64(ADD32(GPR_U32(ctx, 2), 0)));
label_1e9538:
    // 0x1e9538: 0xc040e3a  jal         func_1038E8
label_1e953c:
    if (ctx->pc == 0x1E953Cu) {
        ctx->pc = 0x1E953Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E9538u;
        // 0x1e953c: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E9540u;
        goto label_1e9540;
    }
    ctx->pc = 0x1E9538u;
    SET_GPR_U32(ctx, 31, 0x1E9540u);
    ctx->pc = 0x1E953Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E9538u;
    // 0x1e953c: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1038E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1038E8u, 0x1E9538u, 0x1E9540u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E9540u;
label_1e9540:
    // 0x1e9540: 0x2331821  addu        $v1, $s1, $s3
    ctx->pc = 0x1e9540u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 19)));
label_1e9544:
    // 0x1e9544: 0x8f829c70  lw          $v0, -0x6390($gp)
    ctx->pc = 0x1e9544u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941808)));
label_1e9548:
    // 0x1e9548: 0x90630000  lbu         $v1, 0x0($v1)
    ctx->pc = 0x1e9548u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
label_1e954c:
    // 0x1e954c: 0x31900  sll         $v1, $v1, 4
    ctx->pc = 0x1e954cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
label_1e9550:
    // 0x1e9550: 0x2431821  addu        $v1, $s2, $v1
    ctx->pc = 0x1e9550u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 3)));
label_1e9554:
    // 0x1e9554: 0x40f809  jalr        $v0
label_1e9558:
    if (ctx->pc == 0x1E9558u) {
        ctx->pc = 0x1E9558u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E9554u;
        // 0x1e9558: 0x24640090  addiu       $a0, $v1, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 144));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E955Cu;
        goto label_1e955c;
    }
    ctx->pc = 0x1E9554u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1E955Cu);
        ctx->pc = 0x1E9558u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E9554u;
        // 0x1e9558: 0x24640090  addiu       $a0, $v1, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E9554u, 0x1E955Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1E955Cu;
label_1e955c:
    // 0x1e955c: 0x8e050000  lw          $a1, 0x0($s0)
    ctx->pc = 0x1e955cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_1e9560:
    // 0x1e9560: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x1e9560u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1e9564:
    // 0x1e9564: 0xc040e3a  jal         func_1038E8
label_1e9568:
    if (ctx->pc == 0x1E9568u) {
        ctx->pc = 0x1E9568u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E9564u;
        // 0x1e9568: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E956Cu;
        goto label_1e956c;
    }
    ctx->pc = 0x1E9564u;
    SET_GPR_U32(ctx, 31, 0x1E956Cu);
    ctx->pc = 0x1E9568u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E9564u;
    // 0x1e9568: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1038E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1038E8u, 0x1E9564u, 0x1E956Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E956Cu;
label_1e956c:
    // 0x1e956c: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x1e956cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
label_1e9570:
    // 0x1e9570: 0x2a620004  slti        $v0, $s3, 0x4
    ctx->pc = 0x1e9570u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 19) < (int64_t)(int32_t)4) ? 1 : 0);
label_1e9574:
    // 0x1e9574: 0x1440ffea  bnez        $v0, . + 4 + (-0x16 << 2)
label_1e9578:
    if (ctx->pc == 0x1E9578u) {
        ctx->pc = 0x1E9578u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E9574u;
        // 0x1e9578: 0x26100004  addiu       $s0, $s0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E957Cu;
        goto label_1e957c;
    }
    ctx->pc = 0x1E9574u;
    {
        const bool branch_taken_0x1e9574 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E9578u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E9574u;
        // 0x1e9578: 0x26100004  addiu       $s0, $s0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e9574) {
            ctx->pc = 0x1E9520u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1e9520;
        }
    }
    ctx->pc = 0x1E957Cu;
label_1e957c:
    // 0x1e957c: 0x1000ffaa  b           . + 4 + (-0x56 << 2)
label_1e9580:
    if (ctx->pc == 0x1E9580u) {
        ctx->pc = 0x1E9584u;
        goto label_1e9584;
    }
    ctx->pc = 0x1E957Cu;
    {
        const bool branch_taken_0x1e957c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e957c) {
            ctx->pc = 0x1E9428u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1e9428;
        }
    }
    ctx->pc = 0x1E9584u;
label_1e9584:
    // 0x1e9584: 0x0  nop
    ctx->pc = 0x1e9584u;
    // NOP
label_1e9588:
    // 0x1e9588: 0xdfbf0090  ld          $ra, 0x90($sp)
    ctx->pc = 0x1e9588u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 144)));
label_1e958c:
    // 0x1e958c: 0x7bbe0080  lq          $fp, 0x80($sp)
    ctx->pc = 0x1e958cu;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_1e9590:
    // 0x1e9590: 0x7bb70070  lq          $s7, 0x70($sp)
    ctx->pc = 0x1e9590u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_1e9594:
    // 0x1e9594: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x1e9594u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_1e9598:
    // 0x1e9598: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x1e9598u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_1e959c:
    // 0x1e959c: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x1e959cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_1e95a0:
    // 0x1e95a0: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x1e95a0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_1e95a4:
    // 0x1e95a4: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1e95a4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_1e95a8:
    // 0x1e95a8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1e95a8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_1e95ac:
    // 0x1e95ac: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1e95acu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
label_1e95b0:
    // 0x1e95b0: 0x3e00008  jr          $ra
label_1e95b4:
    if (ctx->pc == 0x1E95B4u) {
        ctx->pc = 0x1E95B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E95B0u;
        // 0x1e95b4: 0x27bd00e0  addiu       $sp, $sp, 0xE0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E95B8u;
        goto label_1e95b8;
    }
    ctx->pc = 0x1E95B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1E95B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E95B0u;
        // 0x1e95b4: 0x27bd00e0  addiu       $sp, $sp, 0xE0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E95B0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1E95B8u;
label_1e95b8:
    // 0x1e95b8: 0x0  nop
    ctx->pc = 0x1e95b8u;
    // NOP
label_1e95bc:
    // 0x1e95bc: 0x0  nop
    ctx->pc = 0x1e95bcu;
    // NOP
    ctx->pc = 0x1e95c0u;
}
