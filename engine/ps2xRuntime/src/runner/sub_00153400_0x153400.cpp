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

// Function: sub_00153400
// Address: 0x153400 - 0x153740
void sub_00153400_0x153400(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00153400_0x153400");
#endif

    switch (ctx->pc) {
        case 0x153400u: goto label_153400;
        case 0x153404u: goto label_153404;
        case 0x153408u: goto label_153408;
        case 0x15340cu: goto label_15340c;
        case 0x153410u: goto label_153410;
        case 0x153414u: goto label_153414;
        case 0x153418u: goto label_153418;
        case 0x15341cu: goto label_15341c;
        case 0x153420u: goto label_153420;
        case 0x153424u: goto label_153424;
        case 0x153428u: goto label_153428;
        case 0x15342cu: goto label_15342c;
        case 0x153430u: goto label_153430;
        case 0x153434u: goto label_153434;
        case 0x153438u: goto label_153438;
        case 0x15343cu: goto label_15343c;
        case 0x153440u: goto label_153440;
        case 0x153444u: goto label_153444;
        case 0x153448u: goto label_153448;
        case 0x15344cu: goto label_15344c;
        case 0x153450u: goto label_153450;
        case 0x153454u: goto label_153454;
        case 0x153458u: goto label_153458;
        case 0x15345cu: goto label_15345c;
        case 0x153460u: goto label_153460;
        case 0x153464u: goto label_153464;
        case 0x153468u: goto label_153468;
        case 0x15346cu: goto label_15346c;
        case 0x153470u: goto label_153470;
        case 0x153474u: goto label_153474;
        case 0x153478u: goto label_153478;
        case 0x15347cu: goto label_15347c;
        case 0x153480u: goto label_153480;
        case 0x153484u: goto label_153484;
        case 0x153488u: goto label_153488;
        case 0x15348cu: goto label_15348c;
        case 0x153490u: goto label_153490;
        case 0x153494u: goto label_153494;
        case 0x153498u: goto label_153498;
        case 0x15349cu: goto label_15349c;
        case 0x1534a0u: goto label_1534a0;
        case 0x1534a4u: goto label_1534a4;
        case 0x1534a8u: goto label_1534a8;
        case 0x1534acu: goto label_1534ac;
        case 0x1534b0u: goto label_1534b0;
        case 0x1534b4u: goto label_1534b4;
        case 0x1534b8u: goto label_1534b8;
        case 0x1534bcu: goto label_1534bc;
        case 0x1534c0u: goto label_1534c0;
        case 0x1534c4u: goto label_1534c4;
        case 0x1534c8u: goto label_1534c8;
        case 0x1534ccu: goto label_1534cc;
        case 0x1534d0u: goto label_1534d0;
        case 0x1534d4u: goto label_1534d4;
        case 0x1534d8u: goto label_1534d8;
        case 0x1534dcu: goto label_1534dc;
        case 0x1534e0u: goto label_1534e0;
        case 0x1534e4u: goto label_1534e4;
        case 0x1534e8u: goto label_1534e8;
        case 0x1534ecu: goto label_1534ec;
        case 0x1534f0u: goto label_1534f0;
        case 0x1534f4u: goto label_1534f4;
        case 0x1534f8u: goto label_1534f8;
        case 0x1534fcu: goto label_1534fc;
        case 0x153500u: goto label_153500;
        case 0x153504u: goto label_153504;
        case 0x153508u: goto label_153508;
        case 0x15350cu: goto label_15350c;
        case 0x153510u: goto label_153510;
        case 0x153514u: goto label_153514;
        case 0x153518u: goto label_153518;
        case 0x15351cu: goto label_15351c;
        case 0x153520u: goto label_153520;
        case 0x153524u: goto label_153524;
        case 0x153528u: goto label_153528;
        case 0x15352cu: goto label_15352c;
        case 0x153530u: goto label_153530;
        case 0x153534u: goto label_153534;
        case 0x153538u: goto label_153538;
        case 0x15353cu: goto label_15353c;
        case 0x153540u: goto label_153540;
        case 0x153544u: goto label_153544;
        case 0x153548u: goto label_153548;
        case 0x15354cu: goto label_15354c;
        case 0x153550u: goto label_153550;
        case 0x153554u: goto label_153554;
        case 0x153558u: goto label_153558;
        case 0x15355cu: goto label_15355c;
        case 0x153560u: goto label_153560;
        case 0x153564u: goto label_153564;
        case 0x153568u: goto label_153568;
        case 0x15356cu: goto label_15356c;
        case 0x153570u: goto label_153570;
        case 0x153574u: goto label_153574;
        case 0x153578u: goto label_153578;
        case 0x15357cu: goto label_15357c;
        case 0x153580u: goto label_153580;
        case 0x153584u: goto label_153584;
        case 0x153588u: goto label_153588;
        case 0x15358cu: goto label_15358c;
        case 0x153590u: goto label_153590;
        case 0x153594u: goto label_153594;
        case 0x153598u: goto label_153598;
        case 0x15359cu: goto label_15359c;
        case 0x1535a0u: goto label_1535a0;
        case 0x1535a4u: goto label_1535a4;
        case 0x1535a8u: goto label_1535a8;
        case 0x1535acu: goto label_1535ac;
        case 0x1535b0u: goto label_1535b0;
        case 0x1535b4u: goto label_1535b4;
        case 0x1535b8u: goto label_1535b8;
        case 0x1535bcu: goto label_1535bc;
        case 0x1535c0u: goto label_1535c0;
        case 0x1535c4u: goto label_1535c4;
        case 0x1535c8u: goto label_1535c8;
        case 0x1535ccu: goto label_1535cc;
        case 0x1535d0u: goto label_1535d0;
        case 0x1535d4u: goto label_1535d4;
        case 0x1535d8u: goto label_1535d8;
        case 0x1535dcu: goto label_1535dc;
        case 0x1535e0u: goto label_1535e0;
        case 0x1535e4u: goto label_1535e4;
        case 0x1535e8u: goto label_1535e8;
        case 0x1535ecu: goto label_1535ec;
        case 0x1535f0u: goto label_1535f0;
        case 0x1535f4u: goto label_1535f4;
        case 0x1535f8u: goto label_1535f8;
        case 0x1535fcu: goto label_1535fc;
        case 0x153600u: goto label_153600;
        case 0x153604u: goto label_153604;
        case 0x153608u: goto label_153608;
        case 0x15360cu: goto label_15360c;
        case 0x153610u: goto label_153610;
        case 0x153614u: goto label_153614;
        case 0x153618u: goto label_153618;
        case 0x15361cu: goto label_15361c;
        case 0x153620u: goto label_153620;
        case 0x153624u: goto label_153624;
        case 0x153628u: goto label_153628;
        case 0x15362cu: goto label_15362c;
        case 0x153630u: goto label_153630;
        case 0x153634u: goto label_153634;
        case 0x153638u: goto label_153638;
        case 0x15363cu: goto label_15363c;
        case 0x153640u: goto label_153640;
        case 0x153644u: goto label_153644;
        case 0x153648u: goto label_153648;
        case 0x15364cu: goto label_15364c;
        case 0x153650u: goto label_153650;
        case 0x153654u: goto label_153654;
        case 0x153658u: goto label_153658;
        case 0x15365cu: goto label_15365c;
        case 0x153660u: goto label_153660;
        case 0x153664u: goto label_153664;
        case 0x153668u: goto label_153668;
        case 0x15366cu: goto label_15366c;
        case 0x153670u: goto label_153670;
        case 0x153674u: goto label_153674;
        case 0x153678u: goto label_153678;
        case 0x15367cu: goto label_15367c;
        case 0x153680u: goto label_153680;
        case 0x153684u: goto label_153684;
        case 0x153688u: goto label_153688;
        case 0x15368cu: goto label_15368c;
        case 0x153690u: goto label_153690;
        case 0x153694u: goto label_153694;
        case 0x153698u: goto label_153698;
        case 0x15369cu: goto label_15369c;
        case 0x1536a0u: goto label_1536a0;
        case 0x1536a4u: goto label_1536a4;
        case 0x1536a8u: goto label_1536a8;
        case 0x1536acu: goto label_1536ac;
        case 0x1536b0u: goto label_1536b0;
        case 0x1536b4u: goto label_1536b4;
        case 0x1536b8u: goto label_1536b8;
        case 0x1536bcu: goto label_1536bc;
        case 0x1536c0u: goto label_1536c0;
        case 0x1536c4u: goto label_1536c4;
        case 0x1536c8u: goto label_1536c8;
        case 0x1536ccu: goto label_1536cc;
        case 0x1536d0u: goto label_1536d0;
        case 0x1536d4u: goto label_1536d4;
        case 0x1536d8u: goto label_1536d8;
        case 0x1536dcu: goto label_1536dc;
        case 0x1536e0u: goto label_1536e0;
        case 0x1536e4u: goto label_1536e4;
        case 0x1536e8u: goto label_1536e8;
        case 0x1536ecu: goto label_1536ec;
        case 0x1536f0u: goto label_1536f0;
        case 0x1536f4u: goto label_1536f4;
        case 0x1536f8u: goto label_1536f8;
        case 0x1536fcu: goto label_1536fc;
        case 0x153700u: goto label_153700;
        case 0x153704u: goto label_153704;
        case 0x153708u: goto label_153708;
        case 0x15370cu: goto label_15370c;
        case 0x153710u: goto label_153710;
        case 0x153714u: goto label_153714;
        case 0x153718u: goto label_153718;
        case 0x15371cu: goto label_15371c;
        case 0x153720u: goto label_153720;
        case 0x153724u: goto label_153724;
        case 0x153728u: goto label_153728;
        case 0x15372cu: goto label_15372c;
        case 0x153730u: goto label_153730;
        case 0x153734u: goto label_153734;
        case 0x153738u: goto label_153738;
        case 0x15373cu: goto label_15373c;
        default: break;
    }

    ctx->pc = 0x153400u;

label_153400:
    // 0x153400: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x153400u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_153404:
    // 0x153404: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x153404u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_153408:
    // 0x153408: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x153408u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_15340c:
    // 0x15340c: 0x12000009  beqz        $s0, . + 4 + (0x9 << 2)
label_153410:
    if (ctx->pc == 0x153410u) {
        ctx->pc = 0x153410u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15340Cu;
        // 0x153410: 0xffbf0008  sd          $ra, 0x8($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x153414u;
        goto label_153414;
    }
    ctx->pc = 0x15340Cu;
    {
        const bool branch_taken_0x15340c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x153410u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15340Cu;
        // 0x153410: 0xffbf0008  sd          $ra, 0x8($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15340c) {
            ctx->pc = 0x153434u;
            goto label_153434;
        }
    }
    ctx->pc = 0x153414u;
label_153414:
    // 0x153414: 0x8e040008  lw          $a0, 0x8($s0)
    ctx->pc = 0x153414u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_153418:
    // 0x153418: 0xc059504  jal         func_165410
label_15341c:
    if (ctx->pc == 0x15341Cu) {
        ctx->pc = 0x15341Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x153418u;
        // 0x15341c: 0xae000008  sw          $zero, 0x8($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x153420u;
        goto label_153420;
    }
    ctx->pc = 0x153418u;
    SET_GPR_U32(ctx, 31, 0x153420u);
    ctx->pc = 0x15341Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x153418u;
    // 0x15341c: 0xae000008  sw          $zero, 0x8($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x165410u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x165410u, 0x153418u, 0x153420u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x153420u;
label_153420:
    // 0x153420: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x153420u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_153424:
    // 0x153424: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x153424u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_153428:
    // 0x153428: 0xc06fbc0  jal         func_1BEF00
label_15342c:
    if (ctx->pc == 0x15342Cu) {
        ctx->pc = 0x15342Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x153428u;
        // 0x15342c: 0x24060104  addiu       $a2, $zero, 0x104 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 260));
        ctx->in_delay_slot = false;
        ctx->pc = 0x153430u;
        goto label_153430;
    }
    ctx->pc = 0x153428u;
    SET_GPR_U32(ctx, 31, 0x153430u);
    ctx->pc = 0x15342Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x153428u;
    // 0x15342c: 0x24060104  addiu       $a2, $zero, 0x104 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 260));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BEF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BEF00u, 0x153428u, 0x153430u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x153430u;
label_153430:
    // 0x153430: 0xa6000000  sh          $zero, 0x0($s0)
    ctx->pc = 0x153430u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 0), (uint16_t)GPR_U32(ctx, 0));
label_153434:
    // 0x153434: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x153434u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_153438:
    // 0x153438: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x153438u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_15343c:
    // 0x15343c: 0x3e00008  jr          $ra
label_153440:
    if (ctx->pc == 0x153440u) {
        ctx->pc = 0x153440u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15343Cu;
        // 0x153440: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x153444u;
        goto label_153444;
    }
    ctx->pc = 0x15343Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x153440u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15343Cu;
        // 0x153440: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x15343Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x153444u;
label_153444:
    // 0x153444: 0x0  nop
    ctx->pc = 0x153444u;
    // NOP
label_153448:
    // 0x153448: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x153448u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
label_15344c:
    // 0x15344c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x15344cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_153450:
    // 0x153450: 0xffb00050  sd          $s0, 0x50($sp)
    ctx->pc = 0x153450u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 16));
label_153454:
    // 0x153454: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x153454u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_153458:
    // 0x153458: 0xffb10058  sd          $s1, 0x58($sp)
    ctx->pc = 0x153458u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 88), GPR_U64(ctx, 17));
label_15345c:
    // 0x15345c: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x15345cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_153460:
    // 0x153460: 0xffb20060  sd          $s2, 0x60($sp)
    ctx->pc = 0x153460u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 18));
label_153464:
    // 0x153464: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x153464u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_153468:
    // 0x153468: 0xffb30068  sd          $s3, 0x68($sp)
    ctx->pc = 0x153468u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 104), GPR_U64(ctx, 19));
label_15346c:
    // 0x15346c: 0x2613000c  addiu       $s3, $s0, 0xC
    ctx->pc = 0x15346cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 16), 12));
label_153470:
    // 0x153470: 0xffb40070  sd          $s4, 0x70($sp)
    ctx->pc = 0x153470u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 20));
label_153474:
    // 0x153474: 0x26140018  addiu       $s4, $s0, 0x18
    ctx->pc = 0x153474u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 16), 24));
label_153478:
    // 0x153478: 0xffb50078  sd          $s5, 0x78($sp)
    ctx->pc = 0x153478u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 120), GPR_U64(ctx, 21));
label_15347c:
    // 0x15347c: 0x2615000d  addiu       $s5, $s0, 0xD
    ctx->pc = 0x15347cu;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 16), 13));
label_153480:
    // 0x153480: 0xffb60080  sd          $s6, 0x80($sp)
    ctx->pc = 0x153480u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 22));
label_153484:
    // 0x153484: 0x2616000e  addiu       $s6, $s0, 0xE
    ctx->pc = 0x153484u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 16), 14));
label_153488:
    // 0x153488: 0xffb70088  sd          $s7, 0x88($sp)
    ctx->pc = 0x153488u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 136), GPR_U64(ctx, 23));
label_15348c:
    // 0x15348c: 0x26170010  addiu       $s7, $s0, 0x10
    ctx->pc = 0x15348cu;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
label_153490:
    // 0x153490: 0xffbe0090  sd          $fp, 0x90($sp)
    ctx->pc = 0x153490u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 30));
label_153494:
    // 0x153494: 0x261e000f  addiu       $fp, $s0, 0xF
    ctx->pc = 0x153494u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 16), 15));
label_153498:
    // 0x153498: 0xffbf0098  sd          $ra, 0x98($sp)
    ctx->pc = 0x153498u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 152), GPR_U64(ctx, 31));
label_15349c:
    // 0x15349c: 0x27a60040  addiu       $a2, $sp, 0x40
    ctx->pc = 0x15349cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
label_1534a0:
    // 0x1534a0: 0xa6020002  sh          $v0, 0x2($s0)
    ctx->pc = 0x1534a0u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 2), (uint16_t)GPR_U32(ctx, 2));
label_1534a4:
    // 0x1534a4: 0x26020014  addiu       $v0, $s0, 0x14
    ctx->pc = 0x1534a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 20));
label_1534a8:
    // 0x1534a8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1534a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_1534ac:
    // 0x1534ac: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x1534acu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_1534b0:
    // 0x1534b0: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x1534b0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_1534b4:
    // 0x1534b4: 0x2a0402d  daddu       $t0, $s5, $zero
    ctx->pc = 0x1534b4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_1534b8:
    // 0x1534b8: 0x3c0482d  daddu       $t1, $fp, $zero
    ctx->pc = 0x1534b8u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
label_1534bc:
    // 0x1534bc: 0x2c0502d  daddu       $t2, $s6, $zero
    ctx->pc = 0x1534bcu;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_1534c0:
    // 0x1534c0: 0x40582d  daddu       $t3, $v0, $zero
    ctx->pc = 0x1534c0u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1534c4:
    // 0x1534c4: 0xafa2004c  sw          $v0, 0x4C($sp)
    ctx->pc = 0x1534c4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 76), GPR_U32(ctx, 2));
label_1534c8:
    // 0x1534c8: 0xafb40000  sw          $s4, 0x0($sp)
    ctx->pc = 0x1534c8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 20));
label_1534cc:
    // 0x1534cc: 0xc05554c  jal         func_155530
label_1534d0:
    if (ctx->pc == 0x1534D0u) {
        ctx->pc = 0x1534D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1534CCu;
        // 0x1534d0: 0xafb70008  sw          $s7, 0x8($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 23));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1534D4u;
        goto label_1534d4;
    }
    ctx->pc = 0x1534CCu;
    SET_GPR_U32(ctx, 31, 0x1534D4u);
    ctx->pc = 0x1534D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1534CCu;
    // 0x1534d0: 0xafb70008  sw          $s7, 0x8($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 23));
    ctx->in_delay_slot = false;
    ctx->pc = 0x155530u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x155530u, 0x1534CCu, 0x1534D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1534D4u;
label_1534d4:
    // 0x1534d4: 0x440008b  bltz        $v0, . + 4 + (0x8B << 2)
label_1534d8:
    if (ctx->pc == 0x1534D8u) {
        ctx->pc = 0x1534D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1534D4u;
        // 0x1534d8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1534DCu;
        goto label_1534dc;
    }
    ctx->pc = 0x1534D4u;
    {
        const bool branch_taken_0x1534d4 = (GPR_S64(ctx, 2) < 0);
        ctx->pc = 0x1534D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1534D4u;
        // 0x1534d8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1534d4) {
            ctx->pc = 0x153704u;
            goto label_153704;
        }
    }
    ctx->pc = 0x1534DCu;
label_1534dc:
    // 0x1534dc: 0x82620000  lb          $v0, 0x0($s3)
    ctx->pc = 0x1534dcu;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 19), 0)));
label_1534e0:
    // 0x1534e0: 0x28420005  slti        $v0, $v0, 0x5
    ctx->pc = 0x1534e0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)5) ? 1 : 0);
label_1534e4:
    // 0x1534e4: 0x1440003a  bnez        $v0, . + 4 + (0x3A << 2)
label_1534e8:
    if (ctx->pc == 0x1534E8u) {
        ctx->pc = 0x1534E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1534E4u;
        // 0x1534e8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1534ECu;
        goto label_1534ec;
    }
    ctx->pc = 0x1534E4u;
    {
        const bool branch_taken_0x1534e4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1534E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1534E4u;
        // 0x1534e8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1534e4) {
            ctx->pc = 0x1535D0u;
            goto label_1535d0;
        }
    }
    ctx->pc = 0x1534ECu;
label_1534ec:
    // 0x1534ec: 0x8e0200b4  lw          $v0, 0xB4($s0)
    ctx->pc = 0x1534ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 180)));
label_1534f0:
    // 0x1534f0: 0x54400009  bnel        $v0, $zero, . + 4 + (0x9 << 2)
label_1534f4:
    if (ctx->pc == 0x1534F4u) {
        ctx->pc = 0x1534F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1534F0u;
        // 0x1534f4: 0x24020008  addiu       $v0, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1534F8u;
        goto label_1534f8;
    }
    ctx->pc = 0x1534F0u;
    {
        const bool branch_taken_0x1534f0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1534f0) {
            ctx->pc = 0x1534F4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1534F0u;
            // 0x1534f4: 0x24020008  addiu       $v0, $zero, 0x8 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
            ctx->in_delay_slot = false;
            ctx->pc = 0x153518u;
            goto label_153518;
        }
    }
    ctx->pc = 0x1534F8u;
label_1534f8:
    // 0x1534f8: 0x3c04003b  lui         $a0, 0x3B
    ctx->pc = 0x1534f8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)59 << 16));
label_1534fc:
    // 0x1534fc: 0x3c05003b  lui         $a1, 0x3B
    ctx->pc = 0x1534fcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)59 << 16));
label_153500:
    // 0x153500: 0x24849d80  addiu       $a0, $a0, -0x6280
    ctx->pc = 0x153500u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294942080));
label_153504:
    // 0x153504: 0xc055a2c  jal         func_1568B0
label_153508:
    if (ctx->pc == 0x153508u) {
        ctx->pc = 0x153508u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x153504u;
        // 0x153508: 0x24a59da0  addiu       $a1, $a1, -0x6260 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294942112));
        ctx->in_delay_slot = false;
        ctx->pc = 0x15350Cu;
        goto label_15350c;
    }
    ctx->pc = 0x153504u;
    SET_GPR_U32(ctx, 31, 0x15350Cu);
    ctx->pc = 0x153508u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x153504u;
    // 0x153508: 0x24a59da0  addiu       $a1, $a1, -0x6260 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294942112));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1568B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1568B0u, 0x153504u, 0x15350Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15350Cu;
label_15350c:
    // 0x15350c: 0x1000007d  b           . + 4 + (0x7D << 2)
label_153510:
    if (ctx->pc == 0x153510u) {
        ctx->pc = 0x153510u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15350Cu;
        // 0x153510: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x153514u;
        goto label_153514;
    }
    ctx->pc = 0x15350Cu;
    {
        const bool branch_taken_0x15350c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x153510u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15350Cu;
        // 0x153510: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15350c) {
            ctx->pc = 0x153704u;
            goto label_153704;
        }
    }
    ctx->pc = 0x153514u;
label_153514:
    // 0x153514: 0x0  nop
    ctx->pc = 0x153514u;
    // NOP
label_153518:
    // 0x153518: 0x24090060  addiu       $t1, $zero, 0x60
    ctx->pc = 0x153518u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 96));
label_15351c:
    // 0x15351c: 0xa2a20000  sb          $v0, 0x0($s5)
    ctx->pc = 0x15351cu;
    WRITE8(ADD32(GPR_U32(ctx, 21), 0), (uint8_t)GPR_U32(ctx, 2));
label_153520:
    // 0x153520: 0x2408000a  addiu       $t0, $zero, 0xA
    ctx->pc = 0x153520u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
label_153524:
    // 0x153524: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x153524u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_153528:
    // 0x153528: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x153528u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_15352c:
    // 0x15352c: 0x82c30000  lb          $v1, 0x0($s6)
    ctx->pc = 0x15352cu;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 22), 0)));
label_153530:
    // 0x153530: 0x27a60042  addiu       $a2, $sp, 0x42
    ctx->pc = 0x153530u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 66));
label_153534:
    // 0x153534: 0x27a70043  addiu       $a3, $sp, 0x43
    ctx->pc = 0x153534u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 67));
label_153538:
    // 0x153538: 0x31040  sll         $v0, $v1, 1
    ctx->pc = 0x153538u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
label_15353c:
    // 0x15353c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x15353cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_153540:
    // 0x153540: 0x21180  sll         $v0, $v0, 6
    ctx->pc = 0x153540u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 6));
label_153544:
    // 0x153544: 0xa3c20000  sb          $v0, 0x0($fp)
    ctx->pc = 0x153544u;
    WRITE8(ADD32(GPR_U32(ctx, 30), 0), (uint8_t)GPR_U32(ctx, 2));
label_153548:
    // 0x153548: 0xaee90000  sw          $t1, 0x0($s7)
    ctx->pc = 0x153548u;
    WRITE32(ADD32(GPR_U32(ctx, 23), 0), GPR_U32(ctx, 9));
label_15354c:
    // 0x15354c: 0xa6080098  sh          $t0, 0x98($s0)
    ctx->pc = 0x15354cu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 152), (uint16_t)GPR_U32(ctx, 8));
label_153550:
    // 0x153550: 0xa600001c  sh          $zero, 0x1C($s0)
    ctx->pc = 0x153550u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 28), (uint16_t)GPR_U32(ctx, 0));
label_153554:
    // 0x153554: 0xa6000024  sh          $zero, 0x24($s0)
    ctx->pc = 0x153554u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 36), (uint16_t)GPR_U32(ctx, 0));
label_153558:
    // 0x153558: 0xa6000026  sh          $zero, 0x26($s0)
    ctx->pc = 0x153558u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 38), (uint16_t)GPR_U32(ctx, 0));
label_15355c:
    // 0x15355c: 0xae000020  sw          $zero, 0x20($s0)
    ctx->pc = 0x15355cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 0));
label_153560:
    // 0x153560: 0xae000028  sw          $zero, 0x28($s0)
    ctx->pc = 0x153560u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 40), GPR_U32(ctx, 0));
label_153564:
    // 0x153564: 0xae00002c  sw          $zero, 0x2C($s0)
    ctx->pc = 0x153564u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 44), GPR_U32(ctx, 0));
label_153568:
    // 0x153568: 0xae000030  sw          $zero, 0x30($s0)
    ctx->pc = 0x153568u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 48), GPR_U32(ctx, 0));
label_15356c:
    // 0x15356c: 0xae000034  sw          $zero, 0x34($s0)
    ctx->pc = 0x15356cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 52), GPR_U32(ctx, 0));
label_153570:
    // 0x153570: 0xc0555ac  jal         func_1556B0
label_153574:
    if (ctx->pc == 0x153574u) {
        ctx->pc = 0x153574u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x153570u;
        // 0x153574: 0xae000088  sw          $zero, 0x88($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 136), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x153578u;
        goto label_153578;
    }
    ctx->pc = 0x153570u;
    SET_GPR_U32(ctx, 31, 0x153578u);
    ctx->pc = 0x153574u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x153570u;
    // 0x153574: 0xae000088  sw          $zero, 0x88($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 136), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1556B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1556B0u, 0x153570u, 0x153578u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x153578u;
label_153578:
    // 0x153578: 0x4400036  bltz        $v0, . + 4 + (0x36 << 2)
label_15357c:
    if (ctx->pc == 0x15357Cu) {
        ctx->pc = 0x15357Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x153578u;
        // 0x15357c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x153580u;
        goto label_153580;
    }
    ctx->pc = 0x153578u;
    {
        const bool branch_taken_0x153578 = (GPR_S64(ctx, 2) < 0);
        ctx->pc = 0x15357Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x153578u;
        // 0x15357c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x153578) {
            ctx->pc = 0x153654u;
            goto label_153654;
        }
    }
    ctx->pc = 0x153580u;
label_153580:
    // 0x153580: 0x8e870000  lw          $a3, 0x0($s4)
    ctx->pc = 0x153580u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
label_153584:
    // 0x153584: 0x93a50042  lbu         $a1, 0x42($sp)
    ctx->pc = 0x153584u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 66)));
label_153588:
    // 0x153588: 0x27a80032  addiu       $t0, $sp, 0x32
    ctx->pc = 0x153588u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 50));
label_15358c:
    // 0x15358c: 0x93a60043  lbu         $a2, 0x43($sp)
    ctx->pc = 0x15358cu;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 67)));
label_153590:
    // 0x153590: 0x27a90034  addiu       $t1, $sp, 0x34
    ctx->pc = 0x153590u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 52));
label_153594:
    // 0x153594: 0x27aa0036  addiu       $t2, $sp, 0x36
    ctx->pc = 0x153594u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 54));
label_153598:
    // 0x153598: 0xc054f04  jal         func_153C10
label_15359c:
    if (ctx->pc == 0x15359Cu) {
        ctx->pc = 0x15359Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x153598u;
        // 0x15359c: 0xa7a00030  sh          $zero, 0x30($sp) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 29), 48), (uint16_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1535A0u;
        goto label_1535a0;
    }
    ctx->pc = 0x153598u;
    SET_GPR_U32(ctx, 31, 0x1535A0u);
    ctx->pc = 0x15359Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x153598u;
    // 0x15359c: 0xa7a00030  sh          $zero, 0x30($sp) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 29), 48), (uint16_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x153C10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x153C10u, 0x153598u, 0x1535A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1535A0u;
label_1535a0:
    // 0x1535a0: 0x4400058  bltz        $v0, . + 4 + (0x58 << 2)
label_1535a4:
    if (ctx->pc == 0x1535A4u) {
        ctx->pc = 0x1535A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1535A0u;
        // 0x1535a4: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1535A8u;
        goto label_1535a8;
    }
    ctx->pc = 0x1535A0u;
    {
        const bool branch_taken_0x1535a0 = (GPR_S64(ctx, 2) < 0);
        ctx->pc = 0x1535A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1535A0u;
        // 0x1535a4: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1535a0) {
            ctx->pc = 0x153704u;
            goto label_153704;
        }
    }
    ctx->pc = 0x1535A8u;
label_1535a8:
    // 0x1535a8: 0x3c020036  lui         $v0, 0x36
    ctx->pc = 0x1535a8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)54 << 16));
label_1535ac:
    // 0x1535ac: 0x8c429748  lw          $v0, -0x68B8($v0)
    ctx->pc = 0x1535acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294940488)));
label_1535b0:
    // 0x1535b0: 0x50400047  beql        $v0, $zero, . + 4 + (0x47 << 2)
label_1535b4:
    if (ctx->pc == 0x1535B4u) {
        ctx->pc = 0x1535B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1535B0u;
        // 0x1535b4: 0x8202000e  lb          $v0, 0xE($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 14)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1535B8u;
        goto label_1535b8;
    }
    ctx->pc = 0x1535B0u;
    {
        const bool branch_taken_0x1535b0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1535b0) {
            ctx->pc = 0x1535B4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1535B0u;
            // 0x1535b4: 0x8202000e  lb          $v0, 0xE($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 14)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1536D0u;
            goto label_1536d0;
        }
    }
    ctx->pc = 0x1535B8u;
label_1535b8:
    // 0x1535b8: 0x8e0400b4  lw          $a0, 0xB4($s0)
    ctx->pc = 0x1535b8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 180)));
label_1535bc:
    // 0x1535bc: 0x40f809  jalr        $v0
label_1535c0:
    if (ctx->pc == 0x1535C0u) {
        ctx->pc = 0x1535C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1535BCu;
        // 0x1535c0: 0x27a50030  addiu       $a1, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1535C4u;
        goto label_1535c4;
    }
    ctx->pc = 0x1535BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1535C4u);
        ctx->pc = 0x1535C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1535BCu;
        // 0x1535c0: 0x27a50030  addiu       $a1, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1535BCu, 0x1535C4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1535C4u;
label_1535c4:
    // 0x1535c4: 0x10000042  b           . + 4 + (0x42 << 2)
label_1535c8:
    if (ctx->pc == 0x1535C8u) {
        ctx->pc = 0x1535C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1535C4u;
        // 0x1535c8: 0x8202000e  lb          $v0, 0xE($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 14)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1535CCu;
        goto label_1535cc;
    }
    ctx->pc = 0x1535C4u;
    {
        const bool branch_taken_0x1535c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1535C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1535C4u;
        // 0x1535c8: 0x8202000e  lb          $v0, 0xE($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 14)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1535c4) {
            ctx->pc = 0x1536D0u;
            goto label_1536d0;
        }
    }
    ctx->pc = 0x1535CCu;
label_1535cc:
    // 0x1535cc: 0x0  nop
    ctx->pc = 0x1535ccu;
    // NOP
label_1535d0:
    // 0x1535d0: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x1535d0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_1535d4:
    // 0x1535d4: 0x27a60042  addiu       $a2, $sp, 0x42
    ctx->pc = 0x1535d4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 66));
label_1535d8:
    // 0x1535d8: 0xc0555ac  jal         func_1556B0
label_1535dc:
    if (ctx->pc == 0x1535DCu) {
        ctx->pc = 0x1535DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1535D8u;
        // 0x1535dc: 0x27a70043  addiu       $a3, $sp, 0x43 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 67));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1535E0u;
        goto label_1535e0;
    }
    ctx->pc = 0x1535D8u;
    SET_GPR_U32(ctx, 31, 0x1535E0u);
    ctx->pc = 0x1535DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1535D8u;
    // 0x1535dc: 0x27a70043  addiu       $a3, $sp, 0x43 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 67));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1556B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1556B0u, 0x1535D8u, 0x1535E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1535E0u;
label_1535e0:
    // 0x1535e0: 0x440001c  bltz        $v0, . + 4 + (0x1C << 2)
label_1535e4:
    if (ctx->pc == 0x1535E4u) {
        ctx->pc = 0x1535E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1535E0u;
        // 0x1535e4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1535E8u;
        goto label_1535e8;
    }
    ctx->pc = 0x1535E0u;
    {
        const bool branch_taken_0x1535e0 = (GPR_S64(ctx, 2) < 0);
        ctx->pc = 0x1535E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1535E0u;
        // 0x1535e4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1535e0) {
            ctx->pc = 0x153654u;
            goto label_153654;
        }
    }
    ctx->pc = 0x1535E8u;
label_1535e8:
    // 0x1535e8: 0x8e870000  lw          $a3, 0x0($s4)
    ctx->pc = 0x1535e8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
label_1535ec:
    // 0x1535ec: 0x93a50042  lbu         $a1, 0x42($sp)
    ctx->pc = 0x1535ecu;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 66)));
label_1535f0:
    // 0x1535f0: 0x27a80044  addiu       $t0, $sp, 0x44
    ctx->pc = 0x1535f0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 68));
label_1535f4:
    // 0x1535f4: 0x93a60043  lbu         $a2, 0x43($sp)
    ctx->pc = 0x1535f4u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 67)));
label_1535f8:
    // 0x1535f8: 0x27a90046  addiu       $t1, $sp, 0x46
    ctx->pc = 0x1535f8u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 70));
label_1535fc:
    // 0x1535fc: 0xc054f04  jal         func_153C10
label_153600:
    if (ctx->pc == 0x153600u) {
        ctx->pc = 0x153600u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1535FCu;
        // 0x153600: 0x27aa0048  addiu       $t2, $sp, 0x48 (Delay Slot)
        SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 72));
        ctx->in_delay_slot = false;
        ctx->pc = 0x153604u;
        goto label_153604;
    }
    ctx->pc = 0x1535FCu;
    SET_GPR_U32(ctx, 31, 0x153604u);
    ctx->pc = 0x153600u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1535FCu;
    // 0x153600: 0x27aa0048  addiu       $t2, $sp, 0x48 (Delay Slot)
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 72));
    ctx->in_delay_slot = false;
    ctx->pc = 0x153C10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x153C10u, 0x1535FCu, 0x153604u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x153604u;
label_153604:
    // 0x153604: 0x440ffc1  bltz        $v0, . + 4 + (-0x3F << 2)
label_153608:
    if (ctx->pc == 0x153608u) {
        ctx->pc = 0x153608u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x153604u;
        // 0x153608: 0x2613001c  addiu       $s3, $s0, 0x1C (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 16), 28));
        ctx->in_delay_slot = false;
        ctx->pc = 0x15360Cu;
        goto label_15360c;
    }
    ctx->pc = 0x153604u;
    {
        const bool branch_taken_0x153604 = (GPR_S64(ctx, 2) < 0);
        ctx->pc = 0x153608u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x153604u;
        // 0x153608: 0x2613001c  addiu       $s3, $s0, 0x1C (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 16), 28));
        ctx->in_delay_slot = false;
        if (branch_taken_0x153604) {
            ctx->pc = 0x15350Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_15350c;
        }
    }
    ctx->pc = 0x15360Cu;
label_15360c:
    // 0x15360c: 0x8e040008  lw          $a0, 0x8($s0)
    ctx->pc = 0x15360cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_153610:
    // 0x153610: 0x87a50044  lh          $a1, 0x44($sp)
    ctx->pc = 0x153610u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 68)));
label_153614:
    // 0x153614: 0x87a60046  lh          $a2, 0x46($sp)
    ctx->pc = 0x153614u;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 70)));
label_153618:
    // 0x153618: 0xc0594f8  jal         func_1653E0
label_15361c:
    if (ctx->pc == 0x15361Cu) {
        ctx->pc = 0x15361Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x153618u;
        // 0x15361c: 0x87a70048  lh          $a3, 0x48($sp) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 72)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x153620u;
        goto label_153620;
    }
    ctx->pc = 0x153618u;
    SET_GPR_U32(ctx, 31, 0x153620u);
    ctx->pc = 0x15361Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x153618u;
    // 0x15361c: 0x87a70048  lh          $a3, 0x48($sp) (Delay Slot)
    SET_GPR_S32(ctx, 7, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 72)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1653E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1653E0u, 0x153618u, 0x153620u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x153620u;
label_153620:
    // 0x153620: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x153620u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_153624:
    // 0x153624: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x153624u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_153628:
    // 0x153628: 0xc05558c  jal         func_155630
label_15362c:
    if (ctx->pc == 0x15362Cu) {
        ctx->pc = 0x15362Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x153628u;
        // 0x15362c: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x153630u;
        goto label_153630;
    }
    ctx->pc = 0x153628u;
    SET_GPR_U32(ctx, 31, 0x153630u);
    ctx->pc = 0x15362Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x153628u;
    // 0x15362c: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x155630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x155630u, 0x153628u, 0x153630u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x153630u;
label_153630:
    // 0x153630: 0x4400008  bltz        $v0, . + 4 + (0x8 << 2)
label_153634:
    if (ctx->pc == 0x153634u) {
        ctx->pc = 0x153634u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x153630u;
        // 0x153634: 0x27b40020  addiu       $s4, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x153638u;
        goto label_153638;
    }
    ctx->pc = 0x153630u;
    {
        const bool branch_taken_0x153630 = (GPR_S64(ctx, 2) < 0);
        ctx->pc = 0x153634u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x153630u;
        // 0x153634: 0x27b40020  addiu       $s4, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x153630) {
            ctx->pc = 0x153654u;
            goto label_153654;
        }
    }
    ctx->pc = 0x153638u;
label_153638:
    // 0x153638: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x153638u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_15363c:
    // 0x15363c: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x15363cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_153640:
    // 0x153640: 0x27a60010  addiu       $a2, $sp, 0x10
    ctx->pc = 0x153640u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_153644:
    // 0x153644: 0xc0555ca  jal         func_155728
label_153648:
    if (ctx->pc == 0x153648u) {
        ctx->pc = 0x153648u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x153644u;
        // 0x153648: 0x280382d  daddu       $a3, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x15364Cu;
        goto label_15364c;
    }
    ctx->pc = 0x153644u;
    SET_GPR_U32(ctx, 31, 0x15364Cu);
    ctx->pc = 0x153648u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x153644u;
    // 0x153648: 0x280382d  daddu       $a3, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x155728u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x155728u, 0x153644u, 0x15364Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15364Cu;
label_15364c:
    // 0x15364c: 0x4430004  bgezl       $v0, . + 4 + (0x4 << 2)
label_153650:
    if (ctx->pc == 0x153650u) {
        ctx->pc = 0x153650u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15364Cu;
        // 0x153650: 0x8fa2004c  lw          $v0, 0x4C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 76)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x153654u;
        goto label_153654;
    }
    ctx->pc = 0x15364Cu;
    {
        const bool branch_taken_0x15364c = (GPR_S64(ctx, 2) >= 0);
        if (branch_taken_0x15364c) {
            ctx->pc = 0x153650u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x15364Cu;
            // 0x153650: 0x8fa2004c  lw          $v0, 0x4C($sp) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 76)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x153660u;
            goto label_153660;
        }
    }
    ctx->pc = 0x153654u;
label_153654:
    // 0x153654: 0x1000002b  b           . + 4 + (0x2B << 2)
label_153658:
    if (ctx->pc == 0x153658u) {
        ctx->pc = 0x153658u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x153654u;
        // 0x153658: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x15365Cu;
        goto label_15365c;
    }
    ctx->pc = 0x153654u;
    {
        const bool branch_taken_0x153654 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x153658u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x153654u;
        // 0x153658: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x153654) {
            ctx->pc = 0x153704u;
            goto label_153704;
        }
    }
    ctx->pc = 0x15365Cu;
label_15365c:
    // 0x15365c: 0x0  nop
    ctx->pc = 0x15365cu;
    // NOP
label_153660:
    // 0x153660: 0x86660000  lh          $a2, 0x0($s3)
    ctx->pc = 0x153660u;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 19), 0)));
label_153664:
    // 0x153664: 0x8c450000  lw          $a1, 0x0($v0)
    ctx->pc = 0x153664u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_153668:
    // 0x153668: 0xc0594da  jal         func_165368
label_15366c:
    if (ctx->pc == 0x15366Cu) {
        ctx->pc = 0x15366Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x153668u;
        // 0x15366c: 0x8e040008  lw          $a0, 0x8($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x153670u;
        goto label_153670;
    }
    ctx->pc = 0x153668u;
    SET_GPR_U32(ctx, 31, 0x153670u);
    ctx->pc = 0x15366Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x153668u;
    // 0x15366c: 0x8e040008  lw          $a0, 0x8($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x165368u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x165368u, 0x153668u, 0x153670u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x153670u;
label_153670:
    // 0x153670: 0x8e040008  lw          $a0, 0x8($s0)
    ctx->pc = 0x153670u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_153674:
    // 0x153674: 0x27a50010  addiu       $a1, $sp, 0x10
    ctx->pc = 0x153674u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_153678:
    // 0x153678: 0xc0594e4  jal         func_165390
label_15367c:
    if (ctx->pc == 0x15367Cu) {
        ctx->pc = 0x15367Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x153678u;
        // 0x15367c: 0x280302d  daddu       $a2, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x153680u;
        goto label_153680;
    }
    ctx->pc = 0x153678u;
    SET_GPR_U32(ctx, 31, 0x153680u);
    ctx->pc = 0x15367Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x153678u;
    // 0x15367c: 0x280302d  daddu       $a2, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x165390u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x165390u, 0x153678u, 0x153680u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x153680u;
label_153680:
    // 0x153680: 0x26020034  addiu       $v0, $s0, 0x34
    ctx->pc = 0x153680u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 52));
label_153684:
    // 0x153684: 0x26060020  addiu       $a2, $s0, 0x20
    ctx->pc = 0x153684u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 32));
label_153688:
    // 0x153688: 0x26070024  addiu       $a3, $s0, 0x24
    ctx->pc = 0x153688u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 16), 36));
label_15368c:
    // 0x15368c: 0x26080026  addiu       $t0, $s0, 0x26
    ctx->pc = 0x15368cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 16), 38));
label_153690:
    // 0x153690: 0x26090028  addiu       $t1, $s0, 0x28
    ctx->pc = 0x153690u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 16), 40));
label_153694:
    // 0x153694: 0x260a002c  addiu       $t2, $s0, 0x2C
    ctx->pc = 0x153694u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 16), 44));
label_153698:
    // 0x153698: 0x260b0030  addiu       $t3, $s0, 0x30
    ctx->pc = 0x153698u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 16), 48));
label_15369c:
    // 0x15369c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x15369cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_1536a0:
    // 0x1536a0: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x1536a0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_1536a4:
    // 0x1536a4: 0xc05564a  jal         func_155928
label_1536a8:
    if (ctx->pc == 0x1536A8u) {
        ctx->pc = 0x1536A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1536A4u;
        // 0x1536a8: 0xafa20000  sw          $v0, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1536ACu;
        goto label_1536ac;
    }
    ctx->pc = 0x1536A4u;
    SET_GPR_U32(ctx, 31, 0x1536ACu);
    ctx->pc = 0x1536A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1536A4u;
    // 0x1536a8: 0xafa20000  sw          $v0, 0x0($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x155928u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x155928u, 0x1536A4u, 0x1536ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1536ACu;
label_1536ac:
    // 0x1536ac: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1536acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_1536b0:
    // 0x1536b0: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x1536b0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_1536b4:
    // 0x1536b4: 0x260600cc  addiu       $a2, $s0, 0xCC
    ctx->pc = 0x1536b4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 204));
label_1536b8:
    // 0x1536b8: 0x260700d0  addiu       $a3, $s0, 0xD0
    ctx->pc = 0x1536b8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 16), 208));
label_1536bc:
    // 0x1536bc: 0x260800e0  addiu       $t0, $s0, 0xE0
    ctx->pc = 0x1536bcu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 16), 224));
label_1536c0:
    // 0x1536c0: 0xc0556e2  jal         func_155B88
label_1536c4:
    if (ctx->pc == 0x1536C4u) {
        ctx->pc = 0x1536C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1536C0u;
        // 0x1536c4: 0x260900e2  addiu       $t1, $s0, 0xE2 (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 16), 226));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1536C8u;
        goto label_1536c8;
    }
    ctx->pc = 0x1536C0u;
    SET_GPR_U32(ctx, 31, 0x1536C8u);
    ctx->pc = 0x1536C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1536C0u;
    // 0x1536c4: 0x260900e2  addiu       $t1, $s0, 0xE2 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 16), 226));
    ctx->in_delay_slot = false;
    ctx->pc = 0x155B88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x155B88u, 0x1536C0u, 0x1536C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1536C8u;
label_1536c8:
    // 0x1536c8: 0xa6000098  sh          $zero, 0x98($s0)
    ctx->pc = 0x1536c8u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 152), (uint16_t)GPR_U32(ctx, 0));
label_1536cc:
    // 0x1536cc: 0x8202000e  lb          $v0, 0xE($s0)
    ctx->pc = 0x1536ccu;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 14)));
label_1536d0:
    // 0x1536d0: 0x8203000f  lb          $v1, 0xF($s0)
    ctx->pc = 0x1536d0u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 15)));
label_1536d4:
    // 0x1536d4: 0x8e040010  lw          $a0, 0x10($s0)
    ctx->pc = 0x1536d4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
label_1536d8:
    // 0x1536d8: 0x8e05003c  lw          $a1, 0x3C($s0)
    ctx->pc = 0x1536d8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 60)));
label_1536dc:
    // 0x1536dc: 0x8e060040  lw          $a2, 0x40($s0)
    ctx->pc = 0x1536dcu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 64)));
label_1536e0:
    // 0x1536e0: 0x8e070044  lw          $a3, 0x44($s0)
    ctx->pc = 0x1536e0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 68)));
label_1536e4:
    // 0x1536e4: 0xae020050  sw          $v0, 0x50($s0)
    ctx->pc = 0x1536e4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 80), GPR_U32(ctx, 2));
label_1536e8:
    // 0x1536e8: 0xae030054  sw          $v1, 0x54($s0)
    ctx->pc = 0x1536e8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 84), GPR_U32(ctx, 3));
label_1536ec:
    // 0x1536ec: 0xae040058  sw          $a0, 0x58($s0)
    ctx->pc = 0x1536ecu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 88), GPR_U32(ctx, 4));
label_1536f0:
    // 0x1536f0: 0xae05005c  sw          $a1, 0x5C($s0)
    ctx->pc = 0x1536f0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 92), GPR_U32(ctx, 5));
label_1536f4:
    // 0x1536f4: 0xae060060  sw          $a2, 0x60($s0)
    ctx->pc = 0x1536f4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 96), GPR_U32(ctx, 6));
label_1536f8:
    // 0x1536f8: 0xae070064  sw          $a3, 0x64($s0)
    ctx->pc = 0x1536f8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 100), GPR_U32(ctx, 7));
label_1536fc:
    // 0x1536fc: 0xae00008c  sw          $zero, 0x8C($s0)
    ctx->pc = 0x1536fcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 140), GPR_U32(ctx, 0));
label_153700:
    // 0x153700: 0x87a20040  lh          $v0, 0x40($sp)
    ctx->pc = 0x153700u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 64)));
label_153704:
    // 0x153704: 0xdfb00050  ld          $s0, 0x50($sp)
    ctx->pc = 0x153704u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 80)));
label_153708:
    // 0x153708: 0xdfb10058  ld          $s1, 0x58($sp)
    ctx->pc = 0x153708u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 88)));
label_15370c:
    // 0x15370c: 0xdfb20060  ld          $s2, 0x60($sp)
    ctx->pc = 0x15370cu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 96)));
label_153710:
    // 0x153710: 0xdfb30068  ld          $s3, 0x68($sp)
    ctx->pc = 0x153710u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 104)));
label_153714:
    // 0x153714: 0xdfb40070  ld          $s4, 0x70($sp)
    ctx->pc = 0x153714u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 112)));
label_153718:
    // 0x153718: 0xdfb50078  ld          $s5, 0x78($sp)
    ctx->pc = 0x153718u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 120)));
label_15371c:
    // 0x15371c: 0xdfb60080  ld          $s6, 0x80($sp)
    ctx->pc = 0x15371cu;
    SET_GPR_U64(ctx, 22, READ64(ADD32(GPR_U32(ctx, 29), 128)));
label_153720:
    // 0x153720: 0xdfb70088  ld          $s7, 0x88($sp)
    ctx->pc = 0x153720u;
    SET_GPR_U64(ctx, 23, READ64(ADD32(GPR_U32(ctx, 29), 136)));
label_153724:
    // 0x153724: 0xdfbe0090  ld          $fp, 0x90($sp)
    ctx->pc = 0x153724u;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 144)));
label_153728:
    // 0x153728: 0xdfbf0098  ld          $ra, 0x98($sp)
    ctx->pc = 0x153728u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 152)));
label_15372c:
    // 0x15372c: 0x3e00008  jr          $ra
label_153730:
    if (ctx->pc == 0x153730u) {
        ctx->pc = 0x153730u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15372Cu;
        // 0x153730: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = 0x153734u;
        goto label_153734;
    }
    ctx->pc = 0x15372Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x153730u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15372Cu;
        // 0x153730: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x15372Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x153734u;
label_153734:
    // 0x153734: 0x0  nop
    ctx->pc = 0x153734u;
    // NOP
label_153738:
    // 0x153738: 0x3e00008  jr          $ra
label_15373c:
    if (ctx->pc == 0x15373Cu) {
        ctx->pc = 0x15373Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x153738u;
        // 0x15373c: 0xa480009a  sh          $zero, 0x9A($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 154), (uint16_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x153740u;
        goto label_fallthrough_0x153738;
    }
    ctx->pc = 0x153738u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x15373Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x153738u;
        // 0x15373c: 0xa480009a  sh          $zero, 0x9A($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 154), (uint16_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x153738u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x153738:
    ctx->pc = 0x153740u;
}
