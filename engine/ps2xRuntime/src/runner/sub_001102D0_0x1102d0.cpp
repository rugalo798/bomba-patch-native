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

// Function: sub_001102D0
// Address: 0x1102d0 - 0x110578
void sub_001102D0_0x1102d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001102D0_0x1102d0");
#endif

    switch (ctx->pc) {
        case 0x1102d0u: goto label_1102d0;
        case 0x1102d4u: goto label_1102d4;
        case 0x1102d8u: goto label_1102d8;
        case 0x1102dcu: goto label_1102dc;
        case 0x1102e0u: goto label_1102e0;
        case 0x1102e4u: goto label_1102e4;
        case 0x1102e8u: goto label_1102e8;
        case 0x1102ecu: goto label_1102ec;
        case 0x1102f0u: goto label_1102f0;
        case 0x1102f4u: goto label_1102f4;
        case 0x1102f8u: goto label_1102f8;
        case 0x1102fcu: goto label_1102fc;
        case 0x110300u: goto label_110300;
        case 0x110304u: goto label_110304;
        case 0x110308u: goto label_110308;
        case 0x11030cu: goto label_11030c;
        case 0x110310u: goto label_110310;
        case 0x110314u: goto label_110314;
        case 0x110318u: goto label_110318;
        case 0x11031cu: goto label_11031c;
        case 0x110320u: goto label_110320;
        case 0x110324u: goto label_110324;
        case 0x110328u: goto label_110328;
        case 0x11032cu: goto label_11032c;
        case 0x110330u: goto label_110330;
        case 0x110334u: goto label_110334;
        case 0x110338u: goto label_110338;
        case 0x11033cu: goto label_11033c;
        case 0x110340u: goto label_110340;
        case 0x110344u: goto label_110344;
        case 0x110348u: goto label_110348;
        case 0x11034cu: goto label_11034c;
        case 0x110350u: goto label_110350;
        case 0x110354u: goto label_110354;
        case 0x110358u: goto label_110358;
        case 0x11035cu: goto label_11035c;
        case 0x110360u: goto label_110360;
        case 0x110364u: goto label_110364;
        case 0x110368u: goto label_110368;
        case 0x11036cu: goto label_11036c;
        case 0x110370u: goto label_110370;
        case 0x110374u: goto label_110374;
        case 0x110378u: goto label_110378;
        case 0x11037cu: goto label_11037c;
        case 0x110380u: goto label_110380;
        case 0x110384u: goto label_110384;
        case 0x110388u: goto label_110388;
        case 0x11038cu: goto label_11038c;
        case 0x110390u: goto label_110390;
        case 0x110394u: goto label_110394;
        case 0x110398u: goto label_110398;
        case 0x11039cu: goto label_11039c;
        case 0x1103a0u: goto label_1103a0;
        case 0x1103a4u: goto label_1103a4;
        case 0x1103a8u: goto label_1103a8;
        case 0x1103acu: goto label_1103ac;
        case 0x1103b0u: goto label_1103b0;
        case 0x1103b4u: goto label_1103b4;
        case 0x1103b8u: goto label_1103b8;
        case 0x1103bcu: goto label_1103bc;
        case 0x1103c0u: goto label_1103c0;
        case 0x1103c4u: goto label_1103c4;
        case 0x1103c8u: goto label_1103c8;
        case 0x1103ccu: goto label_1103cc;
        case 0x1103d0u: goto label_1103d0;
        case 0x1103d4u: goto label_1103d4;
        case 0x1103d8u: goto label_1103d8;
        case 0x1103dcu: goto label_1103dc;
        case 0x1103e0u: goto label_1103e0;
        case 0x1103e4u: goto label_1103e4;
        case 0x1103e8u: goto label_1103e8;
        case 0x1103ecu: goto label_1103ec;
        case 0x1103f0u: goto label_1103f0;
        case 0x1103f4u: goto label_1103f4;
        case 0x1103f8u: goto label_1103f8;
        case 0x1103fcu: goto label_1103fc;
        case 0x110400u: goto label_110400;
        case 0x110404u: goto label_110404;
        case 0x110408u: goto label_110408;
        case 0x11040cu: goto label_11040c;
        case 0x110410u: goto label_110410;
        case 0x110414u: goto label_110414;
        case 0x110418u: goto label_110418;
        case 0x11041cu: goto label_11041c;
        case 0x110420u: goto label_110420;
        case 0x110424u: goto label_110424;
        case 0x110428u: goto label_110428;
        case 0x11042cu: goto label_11042c;
        case 0x110430u: goto label_110430;
        case 0x110434u: goto label_110434;
        case 0x110438u: goto label_110438;
        case 0x11043cu: goto label_11043c;
        case 0x110440u: goto label_110440;
        case 0x110444u: goto label_110444;
        case 0x110448u: goto label_110448;
        case 0x11044cu: goto label_11044c;
        case 0x110450u: goto label_110450;
        case 0x110454u: goto label_110454;
        case 0x110458u: goto label_110458;
        case 0x11045cu: goto label_11045c;
        case 0x110460u: goto label_110460;
        case 0x110464u: goto label_110464;
        case 0x110468u: goto label_110468;
        case 0x11046cu: goto label_11046c;
        case 0x110470u: goto label_110470;
        case 0x110474u: goto label_110474;
        case 0x110478u: goto label_110478;
        case 0x11047cu: goto label_11047c;
        case 0x110480u: goto label_110480;
        case 0x110484u: goto label_110484;
        case 0x110488u: goto label_110488;
        case 0x11048cu: goto label_11048c;
        case 0x110490u: goto label_110490;
        case 0x110494u: goto label_110494;
        case 0x110498u: goto label_110498;
        case 0x11049cu: goto label_11049c;
        case 0x1104a0u: goto label_1104a0;
        case 0x1104a4u: goto label_1104a4;
        case 0x1104a8u: goto label_1104a8;
        case 0x1104acu: goto label_1104ac;
        case 0x1104b0u: goto label_1104b0;
        case 0x1104b4u: goto label_1104b4;
        case 0x1104b8u: goto label_1104b8;
        case 0x1104bcu: goto label_1104bc;
        case 0x1104c0u: goto label_1104c0;
        case 0x1104c4u: goto label_1104c4;
        case 0x1104c8u: goto label_1104c8;
        case 0x1104ccu: goto label_1104cc;
        case 0x1104d0u: goto label_1104d0;
        case 0x1104d4u: goto label_1104d4;
        case 0x1104d8u: goto label_1104d8;
        case 0x1104dcu: goto label_1104dc;
        case 0x1104e0u: goto label_1104e0;
        case 0x1104e4u: goto label_1104e4;
        case 0x1104e8u: goto label_1104e8;
        case 0x1104ecu: goto label_1104ec;
        case 0x1104f0u: goto label_1104f0;
        case 0x1104f4u: goto label_1104f4;
        case 0x1104f8u: goto label_1104f8;
        case 0x1104fcu: goto label_1104fc;
        case 0x110500u: goto label_110500;
        case 0x110504u: goto label_110504;
        case 0x110508u: goto label_110508;
        case 0x11050cu: goto label_11050c;
        case 0x110510u: goto label_110510;
        case 0x110514u: goto label_110514;
        case 0x110518u: goto label_110518;
        case 0x11051cu: goto label_11051c;
        case 0x110520u: goto label_110520;
        case 0x110524u: goto label_110524;
        case 0x110528u: goto label_110528;
        case 0x11052cu: goto label_11052c;
        case 0x110530u: goto label_110530;
        case 0x110534u: goto label_110534;
        case 0x110538u: goto label_110538;
        case 0x11053cu: goto label_11053c;
        case 0x110540u: goto label_110540;
        case 0x110544u: goto label_110544;
        case 0x110548u: goto label_110548;
        case 0x11054cu: goto label_11054c;
        case 0x110550u: goto label_110550;
        case 0x110554u: goto label_110554;
        case 0x110558u: goto label_110558;
        case 0x11055cu: goto label_11055c;
        case 0x110560u: goto label_110560;
        case 0x110564u: goto label_110564;
        case 0x110568u: goto label_110568;
        case 0x11056cu: goto label_11056c;
        case 0x110570u: goto label_110570;
        case 0x110574u: goto label_110574;
        default: break;
    }

    ctx->pc = 0x1102d0u;

label_1102d0:
    // 0x1102d0: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x1102d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
label_1102d4:
    // 0x1102d4: 0x3c031000  lui         $v1, 0x1000
    ctx->pc = 0x1102d4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)4096 << 16));
label_1102d8:
    // 0x1102d8: 0xffb60060  sd          $s6, 0x60($sp)
    ctx->pc = 0x1102d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 22));
label_1102dc:
    // 0x1102dc: 0x34631010  ori         $v1, $v1, 0x1010
    ctx->pc = 0x1102dcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)4112);
label_1102e0:
    // 0x1102e0: 0xffbf0080  sd          $ra, 0x80($sp)
    ctx->pc = 0x1102e0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 31));
label_1102e4:
    // 0x1102e4: 0xc0b02d  daddu       $s6, $a2, $zero
    ctx->pc = 0x1102e4u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_1102e8:
    // 0x1102e8: 0xffb70070  sd          $s7, 0x70($sp)
    ctx->pc = 0x1102e8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 23));
label_1102ec:
    // 0x1102ec: 0xffb50050  sd          $s5, 0x50($sp)
    ctx->pc = 0x1102ecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 21));
label_1102f0:
    // 0x1102f0: 0xffb40040  sd          $s4, 0x40($sp)
    ctx->pc = 0x1102f0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 20));
label_1102f4:
    // 0x1102f4: 0xffb30030  sd          $s3, 0x30($sp)
    ctx->pc = 0x1102f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 19));
label_1102f8:
    // 0x1102f8: 0xffb20020  sd          $s2, 0x20($sp)
    ctx->pc = 0x1102f8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 18));
label_1102fc:
    // 0x1102fc: 0xffb10010  sd          $s1, 0x10($sp)
    ctx->pc = 0x1102fcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 17));
label_110300:
    // 0x110300: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x110300u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_110304:
    // 0x110304: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x110304u;
    SET_GPR_S32(ctx, 2, (int32_t)runtime->Load32(rdram, ctx, ADD32(GPR_U32(ctx, 3), 0))); // MMIO: 0x10001010
label_110308:
    // 0x110308: 0x30420400  andi        $v0, $v0, 0x400
    ctx->pc = 0x110308u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1024);
label_11030c:
    // 0x11030c: 0x1040005c  beqz        $v0, . + 4 + (0x5C << 2)
label_110310:
    if (ctx->pc == 0x110310u) {
        ctx->pc = 0x110310u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11030Cu;
        // 0x110310: 0x3c150035  lui         $s5, 0x35 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)53 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x110314u;
        goto label_110314;
    }
    ctx->pc = 0x11030Cu;
    {
        const bool branch_taken_0x11030c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x110310u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11030Cu;
        // 0x110310: 0x3c150035  lui         $s5, 0x35 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)53 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11030c) {
            ctx->pc = 0x110480u;
            goto label_110480;
        }
    }
    ctx->pc = 0x110314u;
label_110314:
    // 0x110314: 0x26a25218  addiu       $v0, $s5, 0x5218
    ctx->pc = 0x110314u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 21), 21016));
label_110318:
    // 0x110318: 0x8c500018  lw          $s0, 0x18($v0)
    ctx->pc = 0x110318u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
label_11031c:
    // 0x11031c: 0x12000058  beqz        $s0, . + 4 + (0x58 << 2)
label_110320:
    if (ctx->pc == 0x110320u) {
        ctx->pc = 0x110320u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11031Cu;
        // 0x110320: 0x2a0a02d  daddu       $s4, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x110324u;
        goto label_110324;
    }
    ctx->pc = 0x11031Cu;
    {
        const bool branch_taken_0x11031c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x110320u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11031Cu;
        // 0x110320: 0x2a0a02d  daddu       $s4, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11031c) {
            ctx->pc = 0x110480u;
            goto label_110480;
        }
    }
    ctx->pc = 0x110324u;
label_110324:
    // 0x110324: 0x24173999  addiu       $s7, $zero, 0x3999
    ctx->pc = 0x110324u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 14745));
label_110328:
    // 0x110328: 0x3c021000  lui         $v0, 0x1000
    ctx->pc = 0x110328u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4096 << 16));
label_11032c:
    // 0x11032c: 0x0  nop
    ctx->pc = 0x11032cu;
    // NOP
label_110330:
    // 0x110330: 0x3c031000  lui         $v1, 0x1000
    ctx->pc = 0x110330u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)4096 << 16));
label_110334:
    // 0x110334: 0x34421000  ori         $v0, $v0, 0x1000
    ctx->pc = 0x110334u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4096);
label_110338:
    // 0x110338: 0x34631010  ori         $v1, $v1, 0x1010
    ctx->pc = 0x110338u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)4112);
label_11033c:
    // 0x11033c: 0x8c460000  lw          $a2, 0x0($v0)
    ctx->pc = 0x11033cu;
    SET_GPR_S32(ctx, 6, (int32_t)runtime->Load32(rdram, ctx, ADD32(GPR_U32(ctx, 2), 0))); // MMIO: 0x10001000
label_110340:
    // 0x110340: 0x8c710000  lw          $s1, 0x0($v1)
    ctx->pc = 0x110340u;
    SET_GPR_S32(ctx, 17, (int32_t)runtime->Load32(rdram, ctx, ADD32(GPR_U32(ctx, 3), 0))); // MMIO: 0x10001010
label_110344:
    // 0x110344: 0xde040020  ld          $a0, 0x20($s0)
    ctx->pc = 0x110344u;
    SET_GPR_U64(ctx, 4, READ64(ADD32(GPR_U32(ctx, 16), 32)));
label_110348:
    // 0x110348: 0xde020010  ld          $v0, 0x10($s0)
    ctx->pc = 0x110348u;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 16), 16)));
label_11034c:
    // 0x11034c: 0x32250800  andi        $a1, $s1, 0x800
    ctx->pc = 0x11034cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)2048);
label_110350:
    // 0x110350: 0xde030018  ld          $v1, 0x18($s0)
    ctx->pc = 0x110350u;
    SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 16), 24)));
label_110354:
    // 0x110354: 0x82202d  daddu       $a0, $a0, $v0
    ctx->pc = 0x110354u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 2));
label_110358:
    // 0x110358: 0x10a0000a  beqz        $a1, . + 4 + (0xA << 2)
label_11035c:
    if (ctx->pc == 0x11035Cu) {
        ctx->pc = 0x11035Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x110358u;
        // 0x11035c: 0x83982f  dsubu       $s3, $a0, $v1 (Delay Slot)
        SET_GPR_U64(ctx, 19, GPR_U64(ctx, 4) - GPR_U64(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x110360u;
        goto label_110360;
    }
    ctx->pc = 0x110358u;
    {
        const bool branch_taken_0x110358 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x11035Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x110358u;
        // 0x11035c: 0x83982f  dsubu       $s3, $a0, $v1 (Delay Slot)
        SET_GPR_U64(ctx, 19, GPR_U64(ctx, 4) - GPR_U64(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x110358) {
            ctx->pc = 0x110384u;
            goto label_110384;
        }
    }
    ctx->pc = 0x110360u;
label_110360:
    // 0x110360: 0xde825218  ld          $v0, 0x5218($s4)
    ctx->pc = 0x110360u;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 20), 21016)));
label_110364:
    // 0x110364: 0x3c04ffff  lui         $a0, 0xFFFF
    ctx->pc = 0x110364u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)65535 << 16));
label_110368:
    // 0x110368: 0x3484fbff  ori         $a0, $a0, 0xFBFF
    ctx->pc = 0x110368u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)64511);
label_11036c:
    // 0x11036c: 0x64420001  daddiu      $v0, $v0, 0x1
    ctx->pc = 0x11036cu;
    SET_GPR_S64(ctx, 2, (int64_t)GPR_S64(ctx, 2) + (int64_t)(int32_t)1);
label_110370:
    // 0x110370: 0x2242024  and         $a0, $s1, $a0
    ctx->pc = 0x110370u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 17) & GPR_U64(ctx, 4));
label_110374:
    // 0x110374: 0xc043f44  jal         func_10FD10
label_110378:
    if (ctx->pc == 0x110378u) {
        ctx->pc = 0x110378u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x110374u;
        // 0x110378: 0xfe825218  sd          $v0, 0x5218($s4) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 20), 21016), GPR_U64(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x11037Cu;
        goto label_11037c;
    }
    ctx->pc = 0x110374u;
    SET_GPR_U32(ctx, 31, 0x11037Cu);
    ctx->pc = 0x110378u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x110374u;
    // 0x110378: 0xfe825218  sd          $v0, 0x5218($s4) (Delay Slot)
    WRITE64(ADD32(GPR_U32(ctx, 20), 21016), GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10FD10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10FD10u, 0x110374u, 0x11037Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11037Cu;
label_11037c:
    // 0x11037c: 0x3c061000  lui         $a2, 0x1000
    ctx->pc = 0x11037cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)4096 << 16));
label_110380:
    // 0x110380: 0x8cc61000  lw          $a2, 0x1000($a2)
    ctx->pc = 0x110380u;
    SET_GPR_S32(ctx, 6, (int32_t)runtime->Load32(rdram, ctx, ADD32(GPR_U32(ctx, 6), 4096))); // MMIO: 0x10001000
label_110384:
    // 0x110384: 0xde845218  ld          $a0, 0x5218($s4)
    ctx->pc = 0x110384u;
    SET_GPR_U64(ctx, 4, READ64(ADD32(GPR_U32(ctx, 20), 21016)));
label_110388:
    // 0x110388: 0x6103c  dsll32      $v0, $a2, 0
    ctx->pc = 0x110388u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 6) << (32 + 0));
label_11038c:
    // 0x11038c: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x11038cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
label_110390:
    // 0x110390: 0x32230003  andi        $v1, $s1, 0x3
    ctx->pc = 0x110390u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)3);
label_110394:
    // 0x110394: 0x42438  dsll        $a0, $a0, 16
    ctx->pc = 0x110394u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << 16);
label_110398:
    // 0x110398: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x110398u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_11039c:
    // 0x11039c: 0x822025  or          $a0, $a0, $v0
    ctx->pc = 0x11039cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 2));
label_1103a0:
    // 0x1103a0: 0x648814  dsllv       $s1, $a0, $v1
    ctx->pc = 0x1103a0u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 4) << (GPR_U32(ctx, 3) & 0x3F));
label_1103a4:
    // 0x1103a4: 0x233102b  sltu        $v0, $s1, $s3
    ctx->pc = 0x1103a4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 19)) ? 1 : 0);
label_1103a8:
    // 0x1103a8: 0x14400035  bnez        $v0, . + 4 + (0x35 << 2)
label_1103ac:
    if (ctx->pc == 0x1103ACu) {
        ctx->pc = 0x1103ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1103A8u;
        // 0x1103ac: 0x26925218  addiu       $s2, $s4, 0x5218 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 20), 21016));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1103B0u;
        goto label_1103b0;
    }
    ctx->pc = 0x1103A8u;
    {
        const bool branch_taken_0x1103a8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1103ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1103A8u;
        // 0x1103ac: 0x26925218  addiu       $s2, $s4, 0x5218 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 20), 21016));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1103a8) {
            ctx->pc = 0x110480u;
            goto label_110480;
        }
    }
    ctx->pc = 0x1103B0u;
label_1103b0:
    // 0x1103b0: 0xc0440a6  jal         func_110298
label_1103b4:
    if (ctx->pc == 0x1103B4u) {
        ctx->pc = 0x1103B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1103B0u;
        // 0x1103b4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1103B8u;
        goto label_1103b8;
    }
    ctx->pc = 0x1103B0u;
    SET_GPR_U32(ctx, 31, 0x1103B8u);
    ctx->pc = 0x1103B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1103B0u;
    // 0x1103b4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x110298u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x110298u, 0x1103B0u, 0x1103B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1103B8u;
label_1103b8:
    // 0x1103b8: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x1103b8u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1103bc:
    // 0x1103bc: 0xde060018  ld          $a2, 0x18($s0)
    ctx->pc = 0x1103bcu;
    SET_GPR_U64(ctx, 6, READ64(ADD32(GPR_U32(ctx, 16), 24)));
label_1103c0:
    // 0x1103c0: 0x8e020008  lw          $v0, 0x8($s0)
    ctx->pc = 0x1103c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_1103c4:
    // 0x1103c4: 0x103900  sll         $a3, $s0, 4
    ctx->pc = 0x1103c4u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 16), 4));
label_1103c8:
    // 0x1103c8: 0xde030010  ld          $v1, 0x10($s0)
    ctx->pc = 0x1103c8u;
    SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 16), 16)));
label_1103cc:
    // 0x1103cc: 0x226302d  daddu       $a2, $s1, $a2
    ctx->pc = 0x1103ccu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 6));
label_1103d0:
    // 0x1103d0: 0xe21025  or          $v0, $a3, $v0
    ctx->pc = 0x1103d0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 7) | GPR_U64(ctx, 2));
label_1103d4:
    // 0x1103d4: 0xae42001c  sw          $v0, 0x1C($s2)
    ctx->pc = 0x1103d4u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 28), GPR_U32(ctx, 2));
label_1103d8:
    // 0x1103d8: 0xc3302f  dsubu       $a2, $a2, $v1
    ctx->pc = 0x1103d8u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) - GPR_U64(ctx, 3));
label_1103dc:
    // 0x1103dc: 0x8e1c002c  lw          $gp, 0x2C($s0)
    ctx->pc = 0x1103dcu;
    SET_GPR_S32(ctx, 28, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
label_1103e0:
    // 0x1103e0: 0x8e040008  lw          $a0, 0x8($s0)
    ctx->pc = 0x1103e0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_1103e4:
    // 0x1103e4: 0x2c0402d  daddu       $t0, $s6, $zero
    ctx->pc = 0x1103e4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_1103e8:
    // 0x1103e8: 0x8e020028  lw          $v0, 0x28($s0)
    ctx->pc = 0x1103e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 40)));
label_1103ec:
    // 0x1103ec: 0xe42025  or          $a0, $a3, $a0
    ctx->pc = 0x1103ecu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 7) | GPR_U64(ctx, 4));
label_1103f0:
    // 0x1103f0: 0xde050020  ld          $a1, 0x20($s0)
    ctx->pc = 0x1103f0u;
    SET_GPR_U64(ctx, 5, READ64(ADD32(GPR_U32(ctx, 16), 32)));
label_1103f4:
    // 0x1103f4: 0x40f809  jalr        $v0
label_1103f8:
    if (ctx->pc == 0x1103F8u) {
        ctx->pc = 0x1103F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1103F4u;
        // 0x1103f8: 0x8e070030  lw          $a3, 0x30($s0) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1103FCu;
        goto label_1103fc;
    }
    ctx->pc = 0x1103F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1103FCu);
        ctx->pc = 0x1103F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1103F4u;
        // 0x1103f8: 0x8e070030  lw          $a3, 0x30($s0) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1103F4u, 0x1103FCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1103FCu;
label_1103fc:
    // 0x1103fc: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x1103fcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_110400:
    // 0x110400: 0x14a00007  bnez        $a1, . + 4 + (0x7 << 2)
label_110404:
    if (ctx->pc == 0x110404u) {
        ctx->pc = 0x110404u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x110400u;
        // 0x110404: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x110408u;
        goto label_110408;
    }
    ctx->pc = 0x110400u;
    {
        const bool branch_taken_0x110400 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x110404u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x110400u;
        // 0x110404: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x110400) {
            ctx->pc = 0x110420u;
            goto label_110420;
        }
    }
    ctx->pc = 0x110408u;
label_110408:
    // 0x110408: 0x8e03000c  lw          $v1, 0xC($s0)
    ctx->pc = 0x110408u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_11040c:
    // 0x11040c: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x11040cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
label_110410:
    // 0x110410: 0x3442fffd  ori         $v0, $v0, 0xFFFD
    ctx->pc = 0x110410u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65533);
label_110414:
    // 0x110414: 0x621824  and         $v1, $v1, $v0
    ctx->pc = 0x110414u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
label_110418:
    // 0x110418: 0x10000014  b           . + 4 + (0x14 << 2)
label_11041c:
    if (ctx->pc == 0x11041Cu) {
        ctx->pc = 0x11041Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x110418u;
        // 0x11041c: 0xae03000c  sw          $v1, 0xC($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x110420u;
        goto label_110420;
    }
    ctx->pc = 0x110418u;
    {
        const bool branch_taken_0x110418 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x11041Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x110418u;
        // 0x11041c: 0xae03000c  sw          $v1, 0xC($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x110418) {
            ctx->pc = 0x11046Cu;
            goto label_11046c;
        }
    }
    ctx->pc = 0x110420u;
label_110420:
    // 0x110420: 0x14a2000b  bne         $a1, $v0, . + 4 + (0xB << 2)
label_110424:
    if (ctx->pc == 0x110424u) {
        ctx->pc = 0x110424u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x110420u;
        // 0x110424: 0x24023998  addiu       $v0, $zero, 0x3998 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 14744));
        ctx->in_delay_slot = false;
        ctx->pc = 0x110428u;
        goto label_110428;
    }
    ctx->pc = 0x110420u;
    {
        const bool branch_taken_0x110420 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        ctx->pc = 0x110424u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x110420u;
        // 0x110424: 0x24023998  addiu       $v0, $zero, 0x3998 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 14744));
        ctx->in_delay_slot = false;
        if (branch_taken_0x110420) {
            ctx->pc = 0x110450u;
            goto label_110450;
        }
    }
    ctx->pc = 0x110428u;
label_110428:
    // 0x110428: 0xae000008  sw          $zero, 0x8($s0)
    ctx->pc = 0x110428u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 0));
label_11042c:
    // 0x11042c: 0xae00000c  sw          $zero, 0xC($s0)
    ctx->pc = 0x11042cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0));
label_110430:
    // 0x110430: 0x8e430014  lw          $v1, 0x14($s2)
    ctx->pc = 0x110430u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 20)));
label_110434:
    // 0x110434: 0x8e420010  lw          $v0, 0x10($s2)
    ctx->pc = 0x110434u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 16)));
label_110438:
    // 0x110438: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x110438u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
label_11043c:
    // 0x11043c: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x11043cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_110440:
    // 0x110440: 0xae500014  sw          $s0, 0x14($s2)
    ctx->pc = 0x110440u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 20), GPR_U32(ctx, 16));
label_110444:
    // 0x110444: 0xae420010  sw          $v0, 0x10($s2)
    ctx->pc = 0x110444u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 16), GPR_U32(ctx, 2));
label_110448:
    // 0x110448: 0x10000009  b           . + 4 + (0x9 << 2)
label_11044c:
    if (ctx->pc == 0x11044Cu) {
        ctx->pc = 0x11044Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x110448u;
        // 0x11044c: 0x260802d  daddu       $s0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x110450u;
        goto label_110450;
    }
    ctx->pc = 0x110448u;
    {
        const bool branch_taken_0x110448 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x11044Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x110448u;
        // 0x11044c: 0x260802d  daddu       $s0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x110448) {
            ctx->pc = 0x110470u;
            goto label_110470;
        }
    }
    ctx->pc = 0x110450u;
label_110450:
    // 0x110450: 0xde030020  ld          $v1, 0x20($s0)
    ctx->pc = 0x110450u;
    SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 16), 32)));
label_110454:
    // 0x110454: 0x45102b  sltu        $v0, $v0, $a1
    ctx->pc = 0x110454u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 5)) ? 1 : 0);
label_110458:
    // 0x110458: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x110458u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_11045c:
    // 0x11045c: 0x2e2280a  movz        $a1, $s7, $v0
    ctx->pc = 0x11045cu;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 5, GPR_VEC(ctx, 23));
label_110460:
    // 0x110460: 0x65182d  daddu       $v1, $v1, $a1
    ctx->pc = 0x110460u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 5));
label_110464:
    // 0x110464: 0xc044084  jal         func_110210
label_110468:
    if (ctx->pc == 0x110468u) {
        ctx->pc = 0x110468u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x110464u;
        // 0x110468: 0xfe030020  sd          $v1, 0x20($s0) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 16), 32), GPR_U64(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x11046Cu;
        goto label_11046c;
    }
    ctx->pc = 0x110464u;
    SET_GPR_U32(ctx, 31, 0x11046Cu);
    ctx->pc = 0x110468u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x110464u;
    // 0x110468: 0xfe030020  sd          $v1, 0x20($s0) (Delay Slot)
    WRITE64(ADD32(GPR_U32(ctx, 16), 32), GPR_U64(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x110210u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x110210u, 0x110464u, 0x11046Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11046Cu;
label_11046c:
    // 0x11046c: 0x260802d  daddu       $s0, $s3, $zero
    ctx->pc = 0x11046cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_110470:
    // 0x110470: 0x1600ffaf  bnez        $s0, . + 4 + (-0x51 << 2)
label_110474:
    if (ctx->pc == 0x110474u) {
        ctx->pc = 0x110474u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x110470u;
        // 0x110474: 0x3c021000  lui         $v0, 0x1000 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4096 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x110478u;
        goto label_110478;
    }
    ctx->pc = 0x110470u;
    {
        const bool branch_taken_0x110470 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x110474u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x110470u;
        // 0x110474: 0x3c021000  lui         $v0, 0x1000 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4096 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x110470) {
            ctx->pc = 0x110330u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_110330;
        }
    }
    ctx->pc = 0x110478u;
label_110478:
    // 0x110478: 0x10000002  b           . + 4 + (0x2 << 2)
label_11047c:
    if (ctx->pc == 0x11047Cu) {
        ctx->pc = 0x11047Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x110478u;
        // 0x11047c: 0x26a45218  addiu       $a0, $s5, 0x5218 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), 21016));
        ctx->in_delay_slot = false;
        ctx->pc = 0x110480u;
        goto label_110480;
    }
    ctx->pc = 0x110478u;
    {
        const bool branch_taken_0x110478 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x11047Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x110478u;
        // 0x11047c: 0x26a45218  addiu       $a0, $s5, 0x5218 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), 21016));
        ctx->in_delay_slot = false;
        if (branch_taken_0x110478) {
            ctx->pc = 0x110484u;
            goto label_110484;
        }
    }
    ctx->pc = 0x110480u;
label_110480:
    // 0x110480: 0x26a45218  addiu       $a0, $s5, 0x5218
    ctx->pc = 0x110480u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), 21016));
label_110484:
    // 0x110484: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x110484u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_110488:
    // 0x110488: 0xac83001c  sw          $v1, 0x1C($a0)
    ctx->pc = 0x110488u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 28), GPR_U32(ctx, 3));
label_11048c:
    // 0x11048c: 0x3c021000  lui         $v0, 0x1000
    ctx->pc = 0x11048cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4096 << 16));
label_110490:
    // 0x110490: 0x34421000  ori         $v0, $v0, 0x1000
    ctx->pc = 0x110490u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4096);
label_110494:
    // 0x110494: 0x3c031000  lui         $v1, 0x1000
    ctx->pc = 0x110494u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)4096 << 16));
label_110498:
    // 0x110498: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x110498u;
    SET_GPR_S32(ctx, 4, (int32_t)runtime->Load32(rdram, ctx, ADD32(GPR_U32(ctx, 2), 0))); // MMIO: 0x10001000
label_11049c:
    // 0x11049c: 0x34631010  ori         $v1, $v1, 0x1010
    ctx->pc = 0x11049cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)4112);
label_1104a0:
    // 0x1104a0: 0x8c700000  lw          $s0, 0x0($v1)
    ctx->pc = 0x1104a0u;
    SET_GPR_S32(ctx, 16, (int32_t)runtime->Load32(rdram, ctx, ADD32(GPR_U32(ctx, 3), 0))); // MMIO: 0x10001010
label_1104a4:
    // 0x1104a4: 0x32020800  andi        $v0, $s0, 0x800
    ctx->pc = 0x1104a4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)2048);
label_1104a8:
    // 0x1104a8: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
label_1104ac:
    if (ctx->pc == 0x1104ACu) {
        ctx->pc = 0x1104B0u;
        goto label_1104b0;
    }
    ctx->pc = 0x1104A8u;
    {
        const bool branch_taken_0x1104a8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1104a8) {
            ctx->pc = 0x1104D4u;
            goto label_1104d4;
        }
    }
    ctx->pc = 0x1104B0u;
label_1104b0:
    // 0x1104b0: 0xdea25218  ld          $v0, 0x5218($s5)
    ctx->pc = 0x1104b0u;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 21), 21016)));
label_1104b4:
    // 0x1104b4: 0x3c04ffff  lui         $a0, 0xFFFF
    ctx->pc = 0x1104b4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)65535 << 16));
label_1104b8:
    // 0x1104b8: 0x3484fbff  ori         $a0, $a0, 0xFBFF
    ctx->pc = 0x1104b8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)64511);
label_1104bc:
    // 0x1104bc: 0x64420001  daddiu      $v0, $v0, 0x1
    ctx->pc = 0x1104bcu;
    SET_GPR_S64(ctx, 2, (int64_t)GPR_S64(ctx, 2) + (int64_t)(int32_t)1);
label_1104c0:
    // 0x1104c0: 0x2042024  and         $a0, $s0, $a0
    ctx->pc = 0x1104c0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & GPR_U64(ctx, 4));
label_1104c4:
    // 0x1104c4: 0xc043f44  jal         func_10FD10
label_1104c8:
    if (ctx->pc == 0x1104C8u) {
        ctx->pc = 0x1104C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1104C4u;
        // 0x1104c8: 0xfea25218  sd          $v0, 0x5218($s5) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 21), 21016), GPR_U64(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1104CCu;
        goto label_1104cc;
    }
    ctx->pc = 0x1104C4u;
    SET_GPR_U32(ctx, 31, 0x1104CCu);
    ctx->pc = 0x1104C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1104C4u;
    // 0x1104c8: 0xfea25218  sd          $v0, 0x5218($s5) (Delay Slot)
    WRITE64(ADD32(GPR_U32(ctx, 21), 21016), GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10FD10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10FD10u, 0x1104C4u, 0x1104CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1104CCu;
label_1104cc:
    // 0x1104cc: 0x3c041000  lui         $a0, 0x1000
    ctx->pc = 0x1104ccu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)4096 << 16));
label_1104d0:
    // 0x1104d0: 0x8c841000  lw          $a0, 0x1000($a0)
    ctx->pc = 0x1104d0u;
    SET_GPR_S32(ctx, 4, (int32_t)runtime->Load32(rdram, ctx, ADD32(GPR_U32(ctx, 4), 4096))); // MMIO: 0x10001000
label_1104d4:
    // 0x1104d4: 0xdea25218  ld          $v0, 0x5218($s5)
    ctx->pc = 0x1104d4u;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 21), 21016)));
label_1104d8:
    // 0x1104d8: 0x4183c  dsll32      $v1, $a0, 0
    ctx->pc = 0x1104d8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) << (32 + 0));
label_1104dc:
    // 0x1104dc: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x1104dcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
label_1104e0:
    // 0x1104e0: 0x32040003  andi        $a0, $s0, 0x3
    ctx->pc = 0x1104e0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)3);
label_1104e4:
    // 0x1104e4: 0x21438  dsll        $v0, $v0, 16
    ctx->pc = 0x1104e4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << 16);
label_1104e8:
    // 0x1104e8: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x1104e8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_1104ec:
    // 0x1104ec: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x1104ecu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
label_1104f0:
    // 0x1104f0: 0xc044020  jal         func_110080
label_1104f4:
    if (ctx->pc == 0x1104F4u) {
        ctx->pc = 0x1104F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1104F0u;
        // 0x1104f4: 0x822014  dsllv       $a0, $v0, $a0 (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) << (GPR_U32(ctx, 4) & 0x3F));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1104F8u;
        goto label_1104f8;
    }
    ctx->pc = 0x1104F0u;
    SET_GPR_U32(ctx, 31, 0x1104F8u);
    ctx->pc = 0x1104F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1104F0u;
    // 0x1104f4: 0x822014  dsllv       $a0, $v0, $a0 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) << (GPR_U32(ctx, 4) & 0x3F));
    ctx->in_delay_slot = false;
    ctx->pc = 0x110080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x110080u, 0x1104F0u, 0x1104F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1104F8u;
label_1104f8:
    // 0x1104f8: 0x3c021000  lui         $v0, 0x1000
    ctx->pc = 0x1104f8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4096 << 16));
label_1104fc:
    // 0x1104fc: 0x8c421000  lw          $v0, 0x1000($v0)
    ctx->pc = 0x1104fcu;
    SET_GPR_S32(ctx, 2, (int32_t)runtime->Load32(rdram, ctx, ADD32(GPR_U32(ctx, 2), 4096))); // MMIO: 0x10001000
label_110500:
    // 0x110500: 0x3c031000  lui         $v1, 0x1000
    ctx->pc = 0x110500u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)4096 << 16));
label_110504:
    // 0x110504: 0x8c631010  lw          $v1, 0x1010($v1)
    ctx->pc = 0x110504u;
    SET_GPR_S32(ctx, 3, (int32_t)runtime->Load32(rdram, ctx, ADD32(GPR_U32(ctx, 3), 4112))); // MMIO: 0x10001010
label_110508:
    // 0x110508: 0x30620800  andi        $v0, $v1, 0x800
    ctx->pc = 0x110508u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)2048);
label_11050c:
    // 0x11050c: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
label_110510:
    if (ctx->pc == 0x110510u) {
        ctx->pc = 0x110514u;
        goto label_110514;
    }
    ctx->pc = 0x11050Cu;
    {
        const bool branch_taken_0x11050c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x11050c) {
            ctx->pc = 0x110538u;
            goto label_110538;
        }
    }
    ctx->pc = 0x110514u;
label_110514:
    // 0x110514: 0xdea25218  ld          $v0, 0x5218($s5)
    ctx->pc = 0x110514u;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 21), 21016)));
label_110518:
    // 0x110518: 0x3c04ffff  lui         $a0, 0xFFFF
    ctx->pc = 0x110518u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)65535 << 16));
label_11051c:
    // 0x11051c: 0x3484fbff  ori         $a0, $a0, 0xFBFF
    ctx->pc = 0x11051cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)64511);
label_110520:
    // 0x110520: 0x64420001  daddiu      $v0, $v0, 0x1
    ctx->pc = 0x110520u;
    SET_GPR_S64(ctx, 2, (int64_t)GPR_S64(ctx, 2) + (int64_t)(int32_t)1);
label_110524:
    // 0x110524: 0x642024  and         $a0, $v1, $a0
    ctx->pc = 0x110524u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & GPR_U64(ctx, 4));
label_110528:
    // 0x110528: 0xc043f44  jal         func_10FD10
label_11052c:
    if (ctx->pc == 0x11052Cu) {
        ctx->pc = 0x11052Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x110528u;
        // 0x11052c: 0xfea25218  sd          $v0, 0x5218($s5) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 21), 21016), GPR_U64(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x110530u;
        goto label_110530;
    }
    ctx->pc = 0x110528u;
    SET_GPR_U32(ctx, 31, 0x110530u);
    ctx->pc = 0x11052Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x110528u;
    // 0x11052c: 0xfea25218  sd          $v0, 0x5218($s5) (Delay Slot)
    WRITE64(ADD32(GPR_U32(ctx, 21), 21016), GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10FD10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10FD10u, 0x110528u, 0x110530u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x110530u;
label_110530:
    // 0x110530: 0x3c021000  lui         $v0, 0x1000
    ctx->pc = 0x110530u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4096 << 16));
label_110534:
    // 0x110534: 0x8c421000  lw          $v0, 0x1000($v0)
    ctx->pc = 0x110534u;
    SET_GPR_S32(ctx, 2, (int32_t)runtime->Load32(rdram, ctx, ADD32(GPR_U32(ctx, 2), 4096))); // MMIO: 0x10001000
label_110538:
    // 0x110538: 0xdea25218  ld          $v0, 0x5218($s5)
    ctx->pc = 0x110538u;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 21), 21016)));
label_11053c:
    // 0x11053c: 0xf  sync
    ctx->pc = 0x11053cu;
    // SYNC instruction - memory barrier
// In recompiled code, we don't need explicit memory barriers
label_110540:
    // 0x110540: 0x42000038  ei
    ctx->pc = 0x110540u;
    ctx->cop0_status |= 0x10000; // Enable interrupts
label_110544:
    // 0x110544: 0xdfbf0080  ld          $ra, 0x80($sp)
    ctx->pc = 0x110544u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 128)));
label_110548:
    // 0x110548: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x110548u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_11054c:
    // 0x11054c: 0xdfb70070  ld          $s7, 0x70($sp)
    ctx->pc = 0x11054cu;
    SET_GPR_U64(ctx, 23, READ64(ADD32(GPR_U32(ctx, 29), 112)));
label_110550:
    // 0x110550: 0xdfb60060  ld          $s6, 0x60($sp)
    ctx->pc = 0x110550u;
    SET_GPR_U64(ctx, 22, READ64(ADD32(GPR_U32(ctx, 29), 96)));
label_110554:
    // 0x110554: 0xdfb50050  ld          $s5, 0x50($sp)
    ctx->pc = 0x110554u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 80)));
label_110558:
    // 0x110558: 0xdfb40040  ld          $s4, 0x40($sp)
    ctx->pc = 0x110558u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 64)));
label_11055c:
    // 0x11055c: 0xdfb30030  ld          $s3, 0x30($sp)
    ctx->pc = 0x11055cu;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 48)));
label_110560:
    // 0x110560: 0xdfb20020  ld          $s2, 0x20($sp)
    ctx->pc = 0x110560u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_110564:
    // 0x110564: 0xdfb10010  ld          $s1, 0x10($sp)
    ctx->pc = 0x110564u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_110568:
    // 0x110568: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x110568u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_11056c:
    // 0x11056c: 0x3e00008  jr          $ra
label_110570:
    if (ctx->pc == 0x110570u) {
        ctx->pc = 0x110570u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11056Cu;
        // 0x110570: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = 0x110574u;
        goto label_110574;
    }
    ctx->pc = 0x11056Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x110570u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11056Cu;
        // 0x110570: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x11056Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x110574u;
label_110574:
    // 0x110574: 0x0  nop
    ctx->pc = 0x110574u;
    // NOP
    ctx->pc = 0x110578u;
}
