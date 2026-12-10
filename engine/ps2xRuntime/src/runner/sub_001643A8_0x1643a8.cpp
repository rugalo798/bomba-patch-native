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

// Function: sub_001643A8
// Address: 0x1643a8 - 0x1647d0
void sub_001643A8_0x1643a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001643A8_0x1643a8");
#endif

    switch (ctx->pc) {
        case 0x1643a8u: goto label_1643a8;
        case 0x1643acu: goto label_1643ac;
        case 0x1643b0u: goto label_1643b0;
        case 0x1643b4u: goto label_1643b4;
        case 0x1643b8u: goto label_1643b8;
        case 0x1643bcu: goto label_1643bc;
        case 0x1643c0u: goto label_1643c0;
        case 0x1643c4u: goto label_1643c4;
        case 0x1643c8u: goto label_1643c8;
        case 0x1643ccu: goto label_1643cc;
        case 0x1643d0u: goto label_1643d0;
        case 0x1643d4u: goto label_1643d4;
        case 0x1643d8u: goto label_1643d8;
        case 0x1643dcu: goto label_1643dc;
        case 0x1643e0u: goto label_1643e0;
        case 0x1643e4u: goto label_1643e4;
        case 0x1643e8u: goto label_1643e8;
        case 0x1643ecu: goto label_1643ec;
        case 0x1643f0u: goto label_1643f0;
        case 0x1643f4u: goto label_1643f4;
        case 0x1643f8u: goto label_1643f8;
        case 0x1643fcu: goto label_1643fc;
        case 0x164400u: goto label_164400;
        case 0x164404u: goto label_164404;
        case 0x164408u: goto label_164408;
        case 0x16440cu: goto label_16440c;
        case 0x164410u: goto label_164410;
        case 0x164414u: goto label_164414;
        case 0x164418u: goto label_164418;
        case 0x16441cu: goto label_16441c;
        case 0x164420u: goto label_164420;
        case 0x164424u: goto label_164424;
        case 0x164428u: goto label_164428;
        case 0x16442cu: goto label_16442c;
        case 0x164430u: goto label_164430;
        case 0x164434u: goto label_164434;
        case 0x164438u: goto label_164438;
        case 0x16443cu: goto label_16443c;
        case 0x164440u: goto label_164440;
        case 0x164444u: goto label_164444;
        case 0x164448u: goto label_164448;
        case 0x16444cu: goto label_16444c;
        case 0x164450u: goto label_164450;
        case 0x164454u: goto label_164454;
        case 0x164458u: goto label_164458;
        case 0x16445cu: goto label_16445c;
        case 0x164460u: goto label_164460;
        case 0x164464u: goto label_164464;
        case 0x164468u: goto label_164468;
        case 0x16446cu: goto label_16446c;
        case 0x164470u: goto label_164470;
        case 0x164474u: goto label_164474;
        case 0x164478u: goto label_164478;
        case 0x16447cu: goto label_16447c;
        case 0x164480u: goto label_164480;
        case 0x164484u: goto label_164484;
        case 0x164488u: goto label_164488;
        case 0x16448cu: goto label_16448c;
        case 0x164490u: goto label_164490;
        case 0x164494u: goto label_164494;
        case 0x164498u: goto label_164498;
        case 0x16449cu: goto label_16449c;
        case 0x1644a0u: goto label_1644a0;
        case 0x1644a4u: goto label_1644a4;
        case 0x1644a8u: goto label_1644a8;
        case 0x1644acu: goto label_1644ac;
        case 0x1644b0u: goto label_1644b0;
        case 0x1644b4u: goto label_1644b4;
        case 0x1644b8u: goto label_1644b8;
        case 0x1644bcu: goto label_1644bc;
        case 0x1644c0u: goto label_1644c0;
        case 0x1644c4u: goto label_1644c4;
        case 0x1644c8u: goto label_1644c8;
        case 0x1644ccu: goto label_1644cc;
        case 0x1644d0u: goto label_1644d0;
        case 0x1644d4u: goto label_1644d4;
        case 0x1644d8u: goto label_1644d8;
        case 0x1644dcu: goto label_1644dc;
        case 0x1644e0u: goto label_1644e0;
        case 0x1644e4u: goto label_1644e4;
        case 0x1644e8u: goto label_1644e8;
        case 0x1644ecu: goto label_1644ec;
        case 0x1644f0u: goto label_1644f0;
        case 0x1644f4u: goto label_1644f4;
        case 0x1644f8u: goto label_1644f8;
        case 0x1644fcu: goto label_1644fc;
        case 0x164500u: goto label_164500;
        case 0x164504u: goto label_164504;
        case 0x164508u: goto label_164508;
        case 0x16450cu: goto label_16450c;
        case 0x164510u: goto label_164510;
        case 0x164514u: goto label_164514;
        case 0x164518u: goto label_164518;
        case 0x16451cu: goto label_16451c;
        case 0x164520u: goto label_164520;
        case 0x164524u: goto label_164524;
        case 0x164528u: goto label_164528;
        case 0x16452cu: goto label_16452c;
        case 0x164530u: goto label_164530;
        case 0x164534u: goto label_164534;
        case 0x164538u: goto label_164538;
        case 0x16453cu: goto label_16453c;
        case 0x164540u: goto label_164540;
        case 0x164544u: goto label_164544;
        case 0x164548u: goto label_164548;
        case 0x16454cu: goto label_16454c;
        case 0x164550u: goto label_164550;
        case 0x164554u: goto label_164554;
        case 0x164558u: goto label_164558;
        case 0x16455cu: goto label_16455c;
        case 0x164560u: goto label_164560;
        case 0x164564u: goto label_164564;
        case 0x164568u: goto label_164568;
        case 0x16456cu: goto label_16456c;
        case 0x164570u: goto label_164570;
        case 0x164574u: goto label_164574;
        case 0x164578u: goto label_164578;
        case 0x16457cu: goto label_16457c;
        case 0x164580u: goto label_164580;
        case 0x164584u: goto label_164584;
        case 0x164588u: goto label_164588;
        case 0x16458cu: goto label_16458c;
        case 0x164590u: goto label_164590;
        case 0x164594u: goto label_164594;
        case 0x164598u: goto label_164598;
        case 0x16459cu: goto label_16459c;
        case 0x1645a0u: goto label_1645a0;
        case 0x1645a4u: goto label_1645a4;
        case 0x1645a8u: goto label_1645a8;
        case 0x1645acu: goto label_1645ac;
        case 0x1645b0u: goto label_1645b0;
        case 0x1645b4u: goto label_1645b4;
        case 0x1645b8u: goto label_1645b8;
        case 0x1645bcu: goto label_1645bc;
        case 0x1645c0u: goto label_1645c0;
        case 0x1645c4u: goto label_1645c4;
        case 0x1645c8u: goto label_1645c8;
        case 0x1645ccu: goto label_1645cc;
        case 0x1645d0u: goto label_1645d0;
        case 0x1645d4u: goto label_1645d4;
        case 0x1645d8u: goto label_1645d8;
        case 0x1645dcu: goto label_1645dc;
        case 0x1645e0u: goto label_1645e0;
        case 0x1645e4u: goto label_1645e4;
        case 0x1645e8u: goto label_1645e8;
        case 0x1645ecu: goto label_1645ec;
        case 0x1645f0u: goto label_1645f0;
        case 0x1645f4u: goto label_1645f4;
        case 0x1645f8u: goto label_1645f8;
        case 0x1645fcu: goto label_1645fc;
        case 0x164600u: goto label_164600;
        case 0x164604u: goto label_164604;
        case 0x164608u: goto label_164608;
        case 0x16460cu: goto label_16460c;
        case 0x164610u: goto label_164610;
        case 0x164614u: goto label_164614;
        case 0x164618u: goto label_164618;
        case 0x16461cu: goto label_16461c;
        case 0x164620u: goto label_164620;
        case 0x164624u: goto label_164624;
        case 0x164628u: goto label_164628;
        case 0x16462cu: goto label_16462c;
        case 0x164630u: goto label_164630;
        case 0x164634u: goto label_164634;
        case 0x164638u: goto label_164638;
        case 0x16463cu: goto label_16463c;
        case 0x164640u: goto label_164640;
        case 0x164644u: goto label_164644;
        case 0x164648u: goto label_164648;
        case 0x16464cu: goto label_16464c;
        case 0x164650u: goto label_164650;
        case 0x164654u: goto label_164654;
        case 0x164658u: goto label_164658;
        case 0x16465cu: goto label_16465c;
        case 0x164660u: goto label_164660;
        case 0x164664u: goto label_164664;
        case 0x164668u: goto label_164668;
        case 0x16466cu: goto label_16466c;
        case 0x164670u: goto label_164670;
        case 0x164674u: goto label_164674;
        case 0x164678u: goto label_164678;
        case 0x16467cu: goto label_16467c;
        case 0x164680u: goto label_164680;
        case 0x164684u: goto label_164684;
        case 0x164688u: goto label_164688;
        case 0x16468cu: goto label_16468c;
        case 0x164690u: goto label_164690;
        case 0x164694u: goto label_164694;
        case 0x164698u: goto label_164698;
        case 0x16469cu: goto label_16469c;
        case 0x1646a0u: goto label_1646a0;
        case 0x1646a4u: goto label_1646a4;
        case 0x1646a8u: goto label_1646a8;
        case 0x1646acu: goto label_1646ac;
        case 0x1646b0u: goto label_1646b0;
        case 0x1646b4u: goto label_1646b4;
        case 0x1646b8u: goto label_1646b8;
        case 0x1646bcu: goto label_1646bc;
        case 0x1646c0u: goto label_1646c0;
        case 0x1646c4u: goto label_1646c4;
        case 0x1646c8u: goto label_1646c8;
        case 0x1646ccu: goto label_1646cc;
        case 0x1646d0u: goto label_1646d0;
        case 0x1646d4u: goto label_1646d4;
        case 0x1646d8u: goto label_1646d8;
        case 0x1646dcu: goto label_1646dc;
        case 0x1646e0u: goto label_1646e0;
        case 0x1646e4u: goto label_1646e4;
        case 0x1646e8u: goto label_1646e8;
        case 0x1646ecu: goto label_1646ec;
        case 0x1646f0u: goto label_1646f0;
        case 0x1646f4u: goto label_1646f4;
        case 0x1646f8u: goto label_1646f8;
        case 0x1646fcu: goto label_1646fc;
        case 0x164700u: goto label_164700;
        case 0x164704u: goto label_164704;
        case 0x164708u: goto label_164708;
        case 0x16470cu: goto label_16470c;
        case 0x164710u: goto label_164710;
        case 0x164714u: goto label_164714;
        case 0x164718u: goto label_164718;
        case 0x16471cu: goto label_16471c;
        case 0x164720u: goto label_164720;
        case 0x164724u: goto label_164724;
        case 0x164728u: goto label_164728;
        case 0x16472cu: goto label_16472c;
        case 0x164730u: goto label_164730;
        case 0x164734u: goto label_164734;
        case 0x164738u: goto label_164738;
        case 0x16473cu: goto label_16473c;
        case 0x164740u: goto label_164740;
        case 0x164744u: goto label_164744;
        case 0x164748u: goto label_164748;
        case 0x16474cu: goto label_16474c;
        case 0x164750u: goto label_164750;
        case 0x164754u: goto label_164754;
        case 0x164758u: goto label_164758;
        case 0x16475cu: goto label_16475c;
        case 0x164760u: goto label_164760;
        case 0x164764u: goto label_164764;
        case 0x164768u: goto label_164768;
        case 0x16476cu: goto label_16476c;
        case 0x164770u: goto label_164770;
        case 0x164774u: goto label_164774;
        case 0x164778u: goto label_164778;
        case 0x16477cu: goto label_16477c;
        case 0x164780u: goto label_164780;
        case 0x164784u: goto label_164784;
        case 0x164788u: goto label_164788;
        case 0x16478cu: goto label_16478c;
        case 0x164790u: goto label_164790;
        case 0x164794u: goto label_164794;
        case 0x164798u: goto label_164798;
        case 0x16479cu: goto label_16479c;
        case 0x1647a0u: goto label_1647a0;
        case 0x1647a4u: goto label_1647a4;
        case 0x1647a8u: goto label_1647a8;
        case 0x1647acu: goto label_1647ac;
        case 0x1647b0u: goto label_1647b0;
        case 0x1647b4u: goto label_1647b4;
        case 0x1647b8u: goto label_1647b8;
        case 0x1647bcu: goto label_1647bc;
        case 0x1647c0u: goto label_1647c0;
        case 0x1647c4u: goto label_1647c4;
        case 0x1647c8u: goto label_1647c8;
        case 0x1647ccu: goto label_1647cc;
        default: break;
    }

    ctx->pc = 0x1643a8u;

label_1643a8:
    // 0x1643a8: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x1643a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
label_1643ac:
    // 0x1643ac: 0xffb00030  sd          $s0, 0x30($sp)
    ctx->pc = 0x1643acu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 16));
label_1643b0:
    // 0x1643b0: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1643b0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_1643b4:
    // 0x1643b4: 0xffb30048  sd          $s3, 0x48($sp)
    ctx->pc = 0x1643b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 72), GPR_U64(ctx, 19));
label_1643b8:
    // 0x1643b8: 0x24130800  addiu       $s3, $zero, 0x800
    ctx->pc = 0x1643b8u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 2048));
label_1643bc:
    // 0x1643bc: 0xffb10038  sd          $s1, 0x38($sp)
    ctx->pc = 0x1643bcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 56), GPR_U64(ctx, 17));
label_1643c0:
    // 0x1643c0: 0xffb20040  sd          $s2, 0x40($sp)
    ctx->pc = 0x1643c0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 18));
label_1643c4:
    // 0x1643c4: 0xffb40050  sd          $s4, 0x50($sp)
    ctx->pc = 0x1643c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 20));
label_1643c8:
    // 0x1643c8: 0xffb50058  sd          $s5, 0x58($sp)
    ctx->pc = 0x1643c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 88), GPR_U64(ctx, 21));
label_1643cc:
    // 0x1643cc: 0xffbf0060  sd          $ra, 0x60($sp)
    ctx->pc = 0x1643ccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 31));
label_1643d0:
    // 0x1643d0: 0xafa00020  sw          $zero, 0x20($sp)
    ctx->pc = 0x1643d0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 0));
label_1643d4:
    // 0x1643d4: 0x8e110004  lw          $s1, 0x4($s0)
    ctx->pc = 0x1643d4u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_1643d8:
    // 0x1643d8: 0x92020002  lbu         $v0, 0x2($s0)
    ctx->pc = 0x1643d8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 2)));
label_1643dc:
    // 0x1643dc: 0xafa00024  sw          $zero, 0x24($sp)
    ctx->pc = 0x1643dcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 0));
label_1643e0:
    // 0x1643e0: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x1643e0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
label_1643e4:
    // 0x1643e4: 0x10400018  beqz        $v0, . + 4 + (0x18 << 2)
label_1643e8:
    if (ctx->pc == 0x1643E8u) {
        ctx->pc = 0x1643E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1643E4u;
        // 0x1643e8: 0xae0000a8  sw          $zero, 0xA8($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 168), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1643ECu;
        goto label_1643ec;
    }
    ctx->pc = 0x1643E4u;
    {
        const bool branch_taken_0x1643e4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1643E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1643E4u;
        // 0x1643e8: 0xae0000a8  sw          $zero, 0xA8($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 168), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1643e4) {
            ctx->pc = 0x164448u;
            goto label_164448;
        }
    }
    ctx->pc = 0x1643ECu;
label_1643ec:
    // 0x1643ec: 0x820300ac  lb          $v1, 0xAC($s0)
    ctx->pc = 0x1643ecu;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 172)));
label_1643f0:
    // 0x1643f0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1643f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1643f4:
    // 0x1643f4: 0x14620014  bne         $v1, $v0, . + 4 + (0x14 << 2)
label_1643f8:
    if (ctx->pc == 0x1643F8u) {
        ctx->pc = 0x1643FCu;
        goto label_1643fc;
    }
    ctx->pc = 0x1643F4u;
    {
        const bool branch_taken_0x1643f4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1643f4) {
            ctx->pc = 0x164448u;
            goto label_164448;
        }
    }
    ctx->pc = 0x1643FCu;
label_1643fc:
    // 0x1643fc: 0xc057a14  jal         func_15E850
label_164400:
    if (ctx->pc == 0x164400u) {
        ctx->pc = 0x164400u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1643FCu;
        // 0x164400: 0x8e040008  lw          $a0, 0x8($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x164404u;
        goto label_164404;
    }
    ctx->pc = 0x1643FCu;
    SET_GPR_U32(ctx, 31, 0x164404u);
    ctx->pc = 0x164400u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1643FCu;
    // 0x164400: 0x8e040008  lw          $a0, 0x8($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15E850u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15E850u, 0x1643FCu, 0x164404u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x164404u;
label_164404:
    // 0x164404: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x164404u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_164408:
    // 0x164408: 0x504300e2  beql        $v0, $v1, . + 4 + (0xE2 << 2)
label_16440c:
    if (ctx->pc == 0x16440Cu) {
        ctx->pc = 0x16440Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x164408u;
        // 0x16440c: 0xdfb00030  ld          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x164410u;
        goto label_164410;
    }
    ctx->pc = 0x164408u;
    {
        const bool branch_taken_0x164408 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x164408) {
            ctx->pc = 0x16440Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x164408u;
            // 0x16440c: 0xdfb00030  ld          $s0, 0x30($sp) (Delay Slot)
            SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x164794u;
            goto label_164794;
        }
    }
    ctx->pc = 0x164410u;
label_164410:
    // 0x164410: 0x8e040010  lw          $a0, 0x10($s0)
    ctx->pc = 0x164410u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
label_164414:
    // 0x164414: 0x50800006  beql        $a0, $zero, . + 4 + (0x6 << 2)
label_164418:
    if (ctx->pc == 0x164418u) {
        ctx->pc = 0x164418u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x164414u;
        // 0x164418: 0x8e0500b4  lw          $a1, 0xB4($s0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 180)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16441Cu;
        goto label_16441c;
    }
    ctx->pc = 0x164414u;
    {
        const bool branch_taken_0x164414 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x164414) {
            ctx->pc = 0x164418u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x164414u;
            // 0x164418: 0x8e0500b4  lw          $a1, 0xB4($s0) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 180)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x164430u;
            goto label_164430;
        }
    }
    ctx->pc = 0x16441Cu;
label_16441c:
    // 0x16441c: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x16441cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_164420:
    // 0x164420: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x164420u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_164424:
    // 0x164424: 0x40f809  jalr        $v0
label_164428:
    if (ctx->pc == 0x164428u) {
        ctx->pc = 0x16442Cu;
        goto label_16442c;
    }
    ctx->pc = 0x164424u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x16442Cu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x164424u, 0x16442Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x16442Cu;
label_16442c:
    // 0x16442c: 0x8e0500b4  lw          $a1, 0xB4($s0)
    ctx->pc = 0x16442cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 180)));
label_164430:
    // 0x164430: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x164430u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_164434:
    // 0x164434: 0x8e0600b8  lw          $a2, 0xB8($s0)
    ctx->pc = 0x164434u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 184)));
label_164438:
    // 0x164438: 0x8e0700bc  lw          $a3, 0xBC($s0)
    ctx->pc = 0x164438u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 188)));
label_16443c:
    // 0x16443c: 0xc0582b8  jal         func_160AE0
label_164440:
    if (ctx->pc == 0x164440u) {
        ctx->pc = 0x164440u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16443Cu;
        // 0x164440: 0x8e0800c0  lw          $t0, 0xC0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 192)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x164444u;
        goto label_164444;
    }
    ctx->pc = 0x16443Cu;
    SET_GPR_U32(ctx, 31, 0x164444u);
    ctx->pc = 0x164440u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16443Cu;
    // 0x164440: 0x8e0800c0  lw          $t0, 0xC0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 192)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x160AE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x160AE0u, 0x16443Cu, 0x164444u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x164444u;
label_164444:
    // 0x164444: 0xa20000ac  sb          $zero, 0xAC($s0)
    ctx->pc = 0x164444u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 172), (uint8_t)GPR_U32(ctx, 0));
label_164448:
    // 0x164448: 0xc057342  jal         func_15CD08
label_16444c:
    if (ctx->pc == 0x16444Cu) {
        ctx->pc = 0x16444Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x164448u;
        // 0x16444c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x164450u;
        goto label_164450;
    }
    ctx->pc = 0x164448u;
    SET_GPR_U32(ctx, 31, 0x164450u);
    ctx->pc = 0x16444Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x164448u;
    // 0x16444c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15CD08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15CD08u, 0x164448u, 0x164450u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x164450u;
label_164450:
    // 0x164450: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x164450u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_164454:
    // 0x164454: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x164454u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_164458:
    // 0x164458: 0x546200c9  bnel        $v1, $v0, . + 4 + (0xC9 << 2)
label_16445c:
    if (ctx->pc == 0x16445Cu) {
        ctx->pc = 0x16445Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x164458u;
        // 0x16445c: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x164460u;
        goto label_164460;
    }
    ctx->pc = 0x164458u;
    {
        const bool branch_taken_0x164458 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x164458) {
            ctx->pc = 0x16445Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x164458u;
            // 0x16445c: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
            ctx->in_delay_slot = false;
            ctx->pc = 0x164780u;
            goto label_164780;
        }
    }
    ctx->pc = 0x164460u;
label_164460:
    // 0x164460: 0xc057786  jal         func_15DE18
label_164464:
    if (ctx->pc == 0x164464u) {
        ctx->pc = 0x164464u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x164460u;
        // 0x164464: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x164468u;
        goto label_164468;
    }
    ctx->pc = 0x164460u;
    SET_GPR_U32(ctx, 31, 0x164468u);
    ctx->pc = 0x164464u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x164460u;
    // 0x164464: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15DE18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15DE18u, 0x164460u, 0x164468u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x164468u;
label_164468:
    // 0x164468: 0x82050003  lb          $a1, 0x3($s0)
    ctx->pc = 0x164468u;
    SET_GPR_S32(ctx, 5, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 3)));
label_16446c:
    // 0x16446c: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x16446cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_164470:
    // 0x164470: 0xb4102a  slt         $v0, $a1, $s4
    ctx->pc = 0x164470u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 20)) ? 1 : 0);
label_164474:
    // 0x164474: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
label_164478:
    if (ctx->pc == 0x164478u) {
        ctx->pc = 0x164478u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x164474u;
        // 0x164478: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16447Cu;
        goto label_16447c;
    }
    ctx->pc = 0x164474u;
    {
        const bool branch_taken_0x164474 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x164478u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x164474u;
        // 0x164478: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x164474) {
            ctx->pc = 0x1644A8u;
            goto label_1644a8;
        }
    }
    ctx->pc = 0x16447Cu;
label_16447c:
    // 0x16447c: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x16447cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_164480:
    // 0x164480: 0xc055a8a  jal         func_156A28
label_164484:
    if (ctx->pc == 0x164484u) {
        ctx->pc = 0x164484u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x164480u;
        // 0x164484: 0x24070010  addiu       $a3, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x164488u;
        goto label_164488;
    }
    ctx->pc = 0x164480u;
    SET_GPR_U32(ctx, 31, 0x164488u);
    ctx->pc = 0x164484u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x164480u;
    // 0x164484: 0x24070010  addiu       $a3, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x156A28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x156A28u, 0x164480u, 0x164488u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x164488u;
label_164488:
    // 0x164488: 0x3c04003b  lui         $a0, 0x3B
    ctx->pc = 0x164488u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)59 << 16));
label_16448c:
    // 0x16448c: 0x2484b310  addiu       $a0, $a0, -0x4CF0
    ctx->pc = 0x16448cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294947600));
label_164490:
    // 0x164490: 0xc055a2c  jal         func_1568B0
label_164494:
    if (ctx->pc == 0x164494u) {
        ctx->pc = 0x164494u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x164490u;
        // 0x164494: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x164498u;
        goto label_164498;
    }
    ctx->pc = 0x164490u;
    SET_GPR_U32(ctx, 31, 0x164498u);
    ctx->pc = 0x164494u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x164490u;
    // 0x164494: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1568B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1568B0u, 0x164490u, 0x164498u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x164498u;
label_164498:
    // 0x164498: 0xc058352  jal         func_160D48
label_16449c:
    if (ctx->pc == 0x16449Cu) {
        ctx->pc = 0x16449Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x164498u;
        // 0x16449c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1644A0u;
        goto label_1644a0;
    }
    ctx->pc = 0x164498u;
    SET_GPR_U32(ctx, 31, 0x1644A0u);
    ctx->pc = 0x16449Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x164498u;
    // 0x16449c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x160D48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x160D48u, 0x164498u, 0x1644A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1644A0u;
label_1644a0:
    // 0x1644a0: 0x100000bc  b           . + 4 + (0xBC << 2)
label_1644a4:
    if (ctx->pc == 0x1644A4u) {
        ctx->pc = 0x1644A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1644A0u;
        // 0x1644a4: 0xdfb00030  ld          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1644A8u;
        goto label_1644a8;
    }
    ctx->pc = 0x1644A0u;
    {
        const bool branch_taken_0x1644a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1644A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1644A0u;
        // 0x1644a4: 0xdfb00030  ld          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1644a0) {
            ctx->pc = 0x164794u;
            goto label_164794;
        }
    }
    ctx->pc = 0x1644A8u;
label_1644a8:
    // 0x1644a8: 0xc057780  jal         func_15DE00
label_1644ac:
    if (ctx->pc == 0x1644ACu) {
        ctx->pc = 0x1644ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1644A8u;
        // 0x1644ac: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1644B0u;
        goto label_1644b0;
    }
    ctx->pc = 0x1644A8u;
    SET_GPR_U32(ctx, 31, 0x1644B0u);
    ctx->pc = 0x1644ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1644A8u;
    // 0x1644ac: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15DE00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15DE00u, 0x1644A8u, 0x1644B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1644B0u;
label_1644b0:
    // 0x1644b0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1644b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_1644b4:
    // 0x1644b4: 0xc0577aa  jal         func_15DEA8
label_1644b8:
    if (ctx->pc == 0x1644B8u) {
        ctx->pc = 0x1644B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1644B4u;
        // 0x1644b8: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1644BCu;
        goto label_1644bc;
    }
    ctx->pc = 0x1644B4u;
    SET_GPR_U32(ctx, 31, 0x1644BCu);
    ctx->pc = 0x1644B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1644B4u;
    // 0x1644b8: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15DEA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15DEA8u, 0x1644B4u, 0x1644BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1644BCu;
label_1644bc:
    // 0x1644bc: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x1644bcu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1644c0:
    // 0x1644c0: 0x5a80000b  blezl       $s4, . + 4 + (0xB << 2)
label_1644c4:
    if (ctx->pc == 0x1644C4u) {
        ctx->pc = 0x1644C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1644C0u;
        // 0x1644c4: 0x8e030038  lw          $v1, 0x38($s0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 56)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1644C8u;
        goto label_1644c8;
    }
    ctx->pc = 0x1644C0u;
    {
        const bool branch_taken_0x1644c0 = (GPR_S64(ctx, 20) <= 0);
        if (branch_taken_0x1644c0) {
            ctx->pc = 0x1644C4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1644C0u;
            // 0x1644c4: 0x8e030038  lw          $v1, 0x38($s0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 56)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1644F0u;
            goto label_1644f0;
        }
    }
    ctx->pc = 0x1644C8u;
label_1644c8:
    // 0x1644c8: 0x8e020038  lw          $v0, 0x38($s0)
    ctx->pc = 0x1644c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 56)));
label_1644cc:
    // 0x1644cc: 0x242001a  div         $zero, $s2, $v0
    ctx->pc = 0x1644ccu;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 18);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
label_1644d0:
    // 0x1644d0: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
label_1644d4:
    if (ctx->pc == 0x1644D4u) {
        ctx->pc = 0x1644D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1644D0u;
        // 0x1644d4: 0x1cd  break       0, 7 (Delay Slot)
        runtime->handleBreak(rdram, ctx);
        ctx->in_delay_slot = false;
        ctx->pc = 0x1644D8u;
        goto label_1644d8;
    }
    ctx->pc = 0x1644D0u;
    {
        const bool branch_taken_0x1644d0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1644d0) {
            ctx->pc = 0x1644D4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1644D0u;
            // 0x1644d4: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x1644D8u;
            goto label_1644d8;
        }
    }
    ctx->pc = 0x1644D8u;
label_1644d8:
    // 0x1644d8: 0x2012  mflo        $a0
    ctx->pc = 0x1644d8u;
    SET_GPR_U64(ctx, 4, ctx->lo);
label_1644dc:
    // 0x1644dc: 0x41840  sll         $v1, $a0, 1
    ctx->pc = 0x1644dcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
label_1644e0:
    // 0x1644e0: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1644e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_1644e4:
    // 0x1644e4: 0x1000000c  b           . + 4 + (0xC << 2)
label_1644e8:
    if (ctx->pc == 0x1644E8u) {
        ctx->pc = 0x1644E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1644E4u;
        // 0x1644e8: 0xae030048  sw          $v1, 0x48($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 72), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1644ECu;
        goto label_1644ec;
    }
    ctx->pc = 0x1644E4u;
    {
        const bool branch_taken_0x1644e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1644E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1644E4u;
        // 0x1644e8: 0xae030048  sw          $v1, 0x48($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 72), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1644e4) {
            ctx->pc = 0x164518u;
            goto label_164518;
        }
    }
    ctx->pc = 0x1644ECu;
label_1644ec:
    // 0x1644ec: 0x0  nop
    ctx->pc = 0x1644ecu;
    // NOP
label_1644f0:
    // 0x1644f0: 0x243001a  div         $zero, $s2, $v1
    ctx->pc = 0x1644f0u;
    { int32_t divisor = GPR_S32(ctx, 3);    int32_t dividend = GPR_S32(ctx, 18);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
label_1644f4:
    // 0x1644f4: 0x50600001  beql        $v1, $zero, . + 4 + (0x1 << 2)
label_1644f8:
    if (ctx->pc == 0x1644F8u) {
        ctx->pc = 0x1644F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1644F4u;
        // 0x1644f8: 0x1cd  break       0, 7 (Delay Slot)
        runtime->handleBreak(rdram, ctx);
        ctx->in_delay_slot = false;
        ctx->pc = 0x1644FCu;
        goto label_1644fc;
    }
    ctx->pc = 0x1644F4u;
    {
        const bool branch_taken_0x1644f4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1644f4) {
            ctx->pc = 0x1644F8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1644F4u;
            // 0x1644f8: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x1644FCu;
            goto label_1644fc;
        }
    }
    ctx->pc = 0x1644FCu;
label_1644fc:
    // 0x1644fc: 0x2012  mflo        $a0
    ctx->pc = 0x1644fcu;
    SET_GPR_U64(ctx, 4, ctx->lo);
label_164500:
    // 0x164500: 0x41040  sll         $v0, $a0, 1
    ctx->pc = 0x164500u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
label_164504:
    // 0x164504: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x164504u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
label_164508:
    // 0x164508: 0x21fc2  srl         $v1, $v0, 31
    ctx->pc = 0x164508u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 31));
label_16450c:
    // 0x16450c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x16450cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_164510:
    // 0x164510: 0x21043  sra         $v0, $v0, 1
    ctx->pc = 0x164510u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 1));
label_164514:
    // 0x164514: 0xae020048  sw          $v0, 0x48($s0)
    ctx->pc = 0x164514u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 72), GPR_U32(ctx, 2));
label_164518:
    // 0x164518: 0xc057792  jal         func_15DE48
label_16451c:
    if (ctx->pc == 0x16451Cu) {
        ctx->pc = 0x16451Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x164518u;
        // 0x16451c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x164520u;
        goto label_164520;
    }
    ctx->pc = 0x164518u;
    SET_GPR_U32(ctx, 31, 0x164520u);
    ctx->pc = 0x16451Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x164518u;
    // 0x16451c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15DE48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15DE48u, 0x164518u, 0x164520u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x164520u;
label_164520:
    // 0x164520: 0x8e050048  lw          $a1, 0x48($s0)
    ctx->pc = 0x164520u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 72)));
label_164524:
    // 0x164524: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x164524u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
label_164528:
    // 0x164528: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x164528u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_16452c:
    // 0x16452c: 0xa22821  addu        $a1, $a1, $v0
    ctx->pc = 0x16452cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
label_164530:
    // 0x164530: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
label_164534:
    if (ctx->pc == 0x164534u) {
        ctx->pc = 0x164534u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x164530u;
        // 0x164534: 0x1cd  break       0, 7 (Delay Slot)
        runtime->handleBreak(rdram, ctx);
        ctx->in_delay_slot = false;
        ctx->pc = 0x164538u;
        goto label_164538;
    }
    ctx->pc = 0x164530u;
    {
        const bool branch_taken_0x164530 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x164530) {
            ctx->pc = 0x164534u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x164530u;
            // 0x164534: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x164538u;
            goto label_164538;
        }
    }
    ctx->pc = 0x164538u;
label_164538:
    // 0x164538: 0xa2001a  div         $zero, $a1, $v0
    ctx->pc = 0x164538u;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 5);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
label_16453c:
    // 0x16453c: 0x2812  mflo        $a1
    ctx->pc = 0x16453cu;
    SET_GPR_U64(ctx, 5, ctx->lo);
label_164540:
    // 0x164540: 0xa22818  mult        $a1, $a1, $v0
    ctx->pc = 0x164540u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
label_164544:
    // 0x164544: 0xc057358  jal         func_15CD60
label_164548:
    if (ctx->pc == 0x164548u) {
        ctx->pc = 0x164548u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x164544u;
        // 0x164548: 0xae050048  sw          $a1, 0x48($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 72), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16454Cu;
        goto label_16454c;
    }
    ctx->pc = 0x164544u;
    SET_GPR_U32(ctx, 31, 0x16454Cu);
    ctx->pc = 0x164548u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x164544u;
    // 0x164548: 0xae050048  sw          $a1, 0x48($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 72), GPR_U32(ctx, 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15CD60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15CD60u, 0x164544u, 0x16454Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16454Cu;
label_16454c:
    // 0x16454c: 0x5a800034  blezl       $s4, . + 4 + (0x34 << 2)
label_164550:
    if (ctx->pc == 0x164550u) {
        ctx->pc = 0x164550u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16454Cu;
        // 0x164550: 0x8e040008  lw          $a0, 0x8($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x164554u;
        goto label_164554;
    }
    ctx->pc = 0x16454Cu;
    {
        const bool branch_taken_0x16454c = (GPR_S64(ctx, 20) <= 0);
        if (branch_taken_0x16454c) {
            ctx->pc = 0x164550u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x16454Cu;
            // 0x164550: 0x8e040008  lw          $a0, 0x8($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x164620u;
            goto label_164620;
        }
    }
    ctx->pc = 0x164554u;
label_164554:
    // 0x164554: 0x82030002  lb          $v1, 0x2($s0)
    ctx->pc = 0x164554u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 2)));
label_164558:
    // 0x164558: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x164558u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_16455c:
    // 0x16455c: 0x14620004  bne         $v1, $v0, . + 4 + (0x4 << 2)
label_164560:
    if (ctx->pc == 0x164560u) {
        ctx->pc = 0x164564u;
        goto label_164564;
    }
    ctx->pc = 0x16455Cu;
    {
        const bool branch_taken_0x16455c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x16455c) {
            ctx->pc = 0x164570u;
            goto label_164570;
        }
    }
    ctx->pc = 0x164564u;
label_164564:
    // 0x164564: 0x10000019  b           . + 4 + (0x19 << 2)
label_164568:
    if (ctx->pc == 0x164568u) {
        ctx->pc = 0x164568u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x164564u;
        // 0x164568: 0xae000050  sw          $zero, 0x50($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 80), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16456Cu;
        goto label_16456c;
    }
    ctx->pc = 0x164564u;
    {
        const bool branch_taken_0x164564 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x164568u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x164564u;
        // 0x164568: 0xae000050  sw          $zero, 0x50($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 80), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x164564) {
            ctx->pc = 0x1645CCu;
            goto label_1645cc;
        }
    }
    ctx->pc = 0x16456Cu;
label_16456c:
    // 0x16456c: 0x0  nop
    ctx->pc = 0x16456cu;
    // NOP
label_164570:
    // 0x164570: 0xc0577ce  jal         func_15DF38
label_164574:
    if (ctx->pc == 0x164574u) {
        ctx->pc = 0x164574u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x164570u;
        // 0x164574: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x164578u;
        goto label_164578;
    }
    ctx->pc = 0x164570u;
    SET_GPR_U32(ctx, 31, 0x164578u);
    ctx->pc = 0x164574u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x164570u;
    // 0x164574: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15DF38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15DF38u, 0x164570u, 0x164578u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x164578u;
label_164578:
    // 0x164578: 0x52600001  beql        $s3, $zero, . + 4 + (0x1 << 2)
label_16457c:
    if (ctx->pc == 0x16457Cu) {
        ctx->pc = 0x16457Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x164578u;
        // 0x16457c: 0x1cd  break       0, 7 (Delay Slot)
        runtime->handleBreak(rdram, ctx);
        ctx->in_delay_slot = false;
        ctx->pc = 0x164580u;
        goto label_164580;
    }
    ctx->pc = 0x164578u;
    {
        const bool branch_taken_0x164578 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        if (branch_taken_0x164578) {
            ctx->pc = 0x16457Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x164578u;
            // 0x16457c: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x164580u;
            goto label_164580;
        }
    }
    ctx->pc = 0x164580u;
label_164580:
    // 0x164580: 0x53001a  div         $zero, $v0, $s3
    ctx->pc = 0x164580u;
    { int32_t divisor = GPR_S32(ctx, 19);    int32_t dividend = GPR_S32(ctx, 2);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
label_164584:
    // 0x164584: 0x244207ff  addiu       $v0, $v0, 0x7FF
    ctx->pc = 0x164584u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 2047));
label_164588:
    // 0x164588: 0x1810  mfhi        $v1
    ctx->pc = 0x164588u;
    SET_GPR_U64(ctx, 3, ctx->hi);
label_16458c:
    // 0x16458c: 0x53001a  div         $zero, $v0, $s3
    ctx->pc = 0x16458cu;
    { int32_t divisor = GPR_S32(ctx, 19);    int32_t dividend = GPR_S32(ctx, 2);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
label_164590:
    // 0x164590: 0x2631823  subu        $v1, $s3, $v1
    ctx->pc = 0x164590u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 19), GPR_U32(ctx, 3)));
label_164594:
    // 0x164594: 0xae030050  sw          $v1, 0x50($s0)
    ctx->pc = 0x164594u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 80), GPR_U32(ctx, 3));
label_164598:
    // 0x164598: 0x1012  mflo        $v0
    ctx->pc = 0x164598u;
    SET_GPR_U64(ctx, 2, ctx->lo);
label_16459c:
    // 0x16459c: 0x73001a  div         $zero, $v1, $s3
    ctx->pc = 0x16459cu;
    { int32_t divisor = GPR_S32(ctx, 19);    int32_t dividend = GPR_S32(ctx, 3);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
label_1645a0:
    // 0x1645a0: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x1645a0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1645a4:
    // 0x1645a4: 0x2010  mfhi        $a0
    ctx->pc = 0x1645a4u;
    SET_GPR_U64(ctx, 4, ctx->hi);
label_1645a8:
    // 0x1645a8: 0xae040050  sw          $a0, 0x50($s0)
    ctx->pc = 0x1645a8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 80), GPR_U32(ctx, 4));
label_1645ac:
    // 0x1645ac: 0x8e040008  lw          $a0, 0x8($s0)
    ctx->pc = 0x1645acu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_1645b0:
    // 0x1645b0: 0xc057b00  jal         func_15EC00
label_1645b4:
    if (ctx->pc == 0x1645B4u) {
        ctx->pc = 0x1645B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1645B0u;
        // 0x1645b4: 0xae02008c  sw          $v0, 0x8C($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 140), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1645B8u;
        goto label_1645b8;
    }
    ctx->pc = 0x1645B0u;
    SET_GPR_U32(ctx, 31, 0x1645B8u);
    ctx->pc = 0x1645B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1645B0u;
    // 0x1645b4: 0xae02008c  sw          $v0, 0x8C($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 140), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15EC00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15EC00u, 0x1645B0u, 0x1645B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1645B8u;
label_1645b8:
    // 0x1645b8: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x1645b8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
label_1645bc:
    // 0x1645bc: 0x8e040008  lw          $a0, 0x8($s0)
    ctx->pc = 0x1645bcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_1645c0:
    // 0x1645c0: 0x24a53fb0  addiu       $a1, $a1, 0x3FB0
    ctx->pc = 0x1645c0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 16304));
label_1645c4:
    // 0x1645c4: 0xc057ae8  jal         func_15EBA0
label_1645c8:
    if (ctx->pc == 0x1645C8u) {
        ctx->pc = 0x1645C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1645C4u;
        // 0x1645c8: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1645CCu;
        goto label_1645cc;
    }
    ctx->pc = 0x1645C4u;
    SET_GPR_U32(ctx, 31, 0x1645CCu);
    ctx->pc = 0x1645C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1645C4u;
    // 0x1645c8: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15EBA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15EBA0u, 0x1645C4u, 0x1645CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1645CCu;
label_1645cc:
    // 0x1645cc: 0xc0577c8  jal         func_15DF20
label_1645d0:
    if (ctx->pc == 0x1645D0u) {
        ctx->pc = 0x1645D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1645CCu;
        // 0x1645d0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1645D4u;
        goto label_1645d4;
    }
    ctx->pc = 0x1645CCu;
    SET_GPR_U32(ctx, 31, 0x1645D4u);
    ctx->pc = 0x1645D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1645CCu;
    // 0x1645d0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15DF20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15DF20u, 0x1645CCu, 0x1645D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1645D4u;
label_1645d4:
    // 0x1645d4: 0xc0577b6  jal         func_15DED8
label_1645d8:
    if (ctx->pc == 0x1645D8u) {
        ctx->pc = 0x1645D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1645D4u;
        // 0x1645d8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1645DCu;
        goto label_1645dc;
    }
    ctx->pc = 0x1645D4u;
    SET_GPR_U32(ctx, 31, 0x1645DCu);
    ctx->pc = 0x1645D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1645D4u;
    // 0x1645d8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15DED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15DED8u, 0x1645D4u, 0x1645DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1645DCu;
label_1645dc:
    // 0x1645dc: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1645dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_1645e0:
    // 0x1645e0: 0xae020090  sw          $v0, 0x90($s0)
    ctx->pc = 0x1645e0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 144), GPR_U32(ctx, 2));
label_1645e4:
    // 0x1645e4: 0xc05776e  jal         func_15DDB8
label_1645e8:
    if (ctx->pc == 0x1645E8u) {
        ctx->pc = 0x1645E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1645E4u;
        // 0x1645e8: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1645ECu;
        goto label_1645ec;
    }
    ctx->pc = 0x1645E4u;
    SET_GPR_U32(ctx, 31, 0x1645ECu);
    ctx->pc = 0x1645E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1645E4u;
    // 0x1645e8: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15DDB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15DDB8u, 0x1645E4u, 0x1645ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1645ECu;
label_1645ec:
    // 0x1645ec: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1645ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_1645f0:
    // 0x1645f0: 0xc057776  jal         func_15DDD8
label_1645f4:
    if (ctx->pc == 0x1645F4u) {
        ctx->pc = 0x1645F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1645F0u;
        // 0x1645f4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1645F8u;
        goto label_1645f8;
    }
    ctx->pc = 0x1645F0u;
    SET_GPR_U32(ctx, 31, 0x1645F8u);
    ctx->pc = 0x1645F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1645F0u;
    // 0x1645f4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15DDD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15DDD8u, 0x1645F0u, 0x1645F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1645F8u;
label_1645f8:
    // 0x1645f8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1645f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_1645fc:
    // 0x1645fc: 0xc057772  jal         func_15DDC8
label_164600:
    if (ctx->pc == 0x164600u) {
        ctx->pc = 0x164600u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1645FCu;
        // 0x164600: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x164604u;
        goto label_164604;
    }
    ctx->pc = 0x1645FCu;
    SET_GPR_U32(ctx, 31, 0x164604u);
    ctx->pc = 0x164600u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1645FCu;
    // 0x164600: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15DDC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15DDC8u, 0x1645FCu, 0x164604u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x164604u;
label_164604:
    // 0x164604: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x164604u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
label_164608:
    // 0x164608: 0x24a53d60  addiu       $a1, $a1, 0x3D60
    ctx->pc = 0x164608u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 15712));
label_16460c:
    // 0x16460c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x16460cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_164610:
    // 0x164610: 0xc05776a  jal         func_15DDA8
label_164614:
    if (ctx->pc == 0x164614u) {
        ctx->pc = 0x164614u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x164610u;
        // 0x164614: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x164618u;
        goto label_164618;
    }
    ctx->pc = 0x164610u;
    SET_GPR_U32(ctx, 31, 0x164618u);
    ctx->pc = 0x164614u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x164610u;
    // 0x164614: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15DDA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15DDA8u, 0x164610u, 0x164618u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x164618u;
label_164618:
    // 0x164618: 0x10000016  b           . + 4 + (0x16 << 2)
label_16461c:
    if (ctx->pc == 0x16461Cu) {
        ctx->pc = 0x164620u;
        goto label_164620;
    }
    ctx->pc = 0x164618u;
    {
        const bool branch_taken_0x164618 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x164618) {
            ctx->pc = 0x164674u;
            goto label_164674;
        }
    }
    ctx->pc = 0x164620u;
label_164620:
    // 0x164620: 0x10800004  beqz        $a0, . + 4 + (0x4 << 2)
label_164624:
    if (ctx->pc == 0x164624u) {
        ctx->pc = 0x164628u;
        goto label_164628;
    }
    ctx->pc = 0x164620u;
    {
        const bool branch_taken_0x164620 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x164620) {
            ctx->pc = 0x164634u;
            goto label_164634;
        }
    }
    ctx->pc = 0x164628u;
label_164628:
    // 0x164628: 0x3c057fff  lui         $a1, 0x7FFF
    ctx->pc = 0x164628u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)32767 << 16));
label_16462c:
    // 0x16462c: 0xc057b00  jal         func_15EC00
label_164630:
    if (ctx->pc == 0x164630u) {
        ctx->pc = 0x164630u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16462Cu;
        // 0x164630: 0x34a5ffff  ori         $a1, $a1, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        ctx->pc = 0x164634u;
        goto label_164634;
    }
    ctx->pc = 0x16462Cu;
    SET_GPR_U32(ctx, 31, 0x164634u);
    ctx->pc = 0x164630u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16462Cu;
    // 0x164630: 0x34a5ffff  ori         $a1, $a1, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x15EC00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15EC00u, 0x16462Cu, 0x164634u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x164634u;
label_164634:
    // 0x164634: 0xc05779e  jal         func_15DE78
label_164638:
    if (ctx->pc == 0x164638u) {
        ctx->pc = 0x164638u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x164634u;
        // 0x164638: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16463Cu;
        goto label_16463c;
    }
    ctx->pc = 0x164634u;
    SET_GPR_U32(ctx, 31, 0x16463Cu);
    ctx->pc = 0x164638u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x164634u;
    // 0x164638: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15DE78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15DE78u, 0x164634u, 0x16463Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16463Cu;
label_16463c:
    // 0x16463c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x16463cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_164640:
    // 0x164640: 0xc05776e  jal         func_15DDB8
label_164644:
    if (ctx->pc == 0x164644u) {
        ctx->pc = 0x164644u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x164640u;
        // 0x164644: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x164648u;
        goto label_164648;
    }
    ctx->pc = 0x164640u;
    SET_GPR_U32(ctx, 31, 0x164648u);
    ctx->pc = 0x164644u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x164640u;
    // 0x164644: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15DDB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15DDB8u, 0x164640u, 0x164648u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x164648u;
label_164648:
    // 0x164648: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x164648u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_16464c:
    // 0x16464c: 0xc057776  jal         func_15DDD8
label_164650:
    if (ctx->pc == 0x164650u) {
        ctx->pc = 0x164650u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16464Cu;
        // 0x164650: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x164654u;
        goto label_164654;
    }
    ctx->pc = 0x16464Cu;
    SET_GPR_U32(ctx, 31, 0x164654u);
    ctx->pc = 0x164650u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16464Cu;
    // 0x164650: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15DDD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15DDD8u, 0x16464Cu, 0x164654u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x164654u;
label_164654:
    // 0x164654: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x164654u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_164658:
    // 0x164658: 0xc057772  jal         func_15DDC8
label_16465c:
    if (ctx->pc == 0x16465Cu) {
        ctx->pc = 0x16465Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x164658u;
        // 0x16465c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x164660u;
        goto label_164660;
    }
    ctx->pc = 0x164658u;
    SET_GPR_U32(ctx, 31, 0x164660u);
    ctx->pc = 0x16465Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x164658u;
    // 0x16465c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15DDC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15DDC8u, 0x164658u, 0x164660u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x164660u;
label_164660:
    // 0x164660: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x164660u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
label_164664:
    // 0x164664: 0x24a540c0  addiu       $a1, $a1, 0x40C0
    ctx->pc = 0x164664u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 16576));
label_164668:
    // 0x164668: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x164668u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_16466c:
    // 0x16466c: 0xc05776a  jal         func_15DDA8
label_164670:
    if (ctx->pc == 0x164670u) {
        ctx->pc = 0x164670u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16466Cu;
        // 0x164670: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x164674u;
        goto label_164674;
    }
    ctx->pc = 0x16466Cu;
    SET_GPR_U32(ctx, 31, 0x164674u);
    ctx->pc = 0x164670u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16466Cu;
    // 0x164670: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15DDA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15DDA8u, 0x16466Cu, 0x164674u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x164674u;
label_164674:
    // 0x164674: 0xc057780  jal         func_15DE00
label_164678:
    if (ctx->pc == 0x164678u) {
        ctx->pc = 0x164678u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x164674u;
        // 0x164678: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16467Cu;
        goto label_16467c;
    }
    ctx->pc = 0x164674u;
    SET_GPR_U32(ctx, 31, 0x16467Cu);
    ctx->pc = 0x164678u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x164674u;
    // 0x164678: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15DE00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15DE00u, 0x164674u, 0x16467Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16467Cu;
label_16467c:
    // 0x16467c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x16467cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_164680:
    // 0x164680: 0xc057786  jal         func_15DE18
label_164684:
    if (ctx->pc == 0x164684u) {
        ctx->pc = 0x164684u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x164680u;
        // 0x164684: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x164688u;
        goto label_164688;
    }
    ctx->pc = 0x164680u;
    SET_GPR_U32(ctx, 31, 0x164688u);
    ctx->pc = 0x164684u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x164680u;
    // 0x164684: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15DE18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15DE18u, 0x164680u, 0x164688u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x164688u;
label_164688:
    // 0x164688: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x164688u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_16468c:
    // 0x16468c: 0xc05779e  jal         func_15DE78
label_164690:
    if (ctx->pc == 0x164690u) {
        ctx->pc = 0x164690u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16468Cu;
        // 0x164690: 0x40a02d  daddu       $s4, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x164694u;
        goto label_164694;
    }
    ctx->pc = 0x16468Cu;
    SET_GPR_U32(ctx, 31, 0x164694u);
    ctx->pc = 0x164690u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16468Cu;
    // 0x164690: 0x40a02d  daddu       $s4, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15DE78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15DE78u, 0x16468Cu, 0x164694u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x164694u;
label_164694:
    // 0x164694: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x164694u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_164698:
    // 0x164698: 0xc05778c  jal         func_15DE30
label_16469c:
    if (ctx->pc == 0x16469Cu) {
        ctx->pc = 0x16469Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x164698u;
        // 0x16469c: 0x40a82d  daddu       $s5, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1646A0u;
        goto label_1646a0;
    }
    ctx->pc = 0x164698u;
    SET_GPR_U32(ctx, 31, 0x1646A0u);
    ctx->pc = 0x16469Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x164698u;
    // 0x16469c: 0x40a82d  daddu       $s5, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15DE30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15DE30u, 0x164698u, 0x1646A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1646A0u;
label_1646a0:
    // 0x1646a0: 0x8e04000c  lw          $a0, 0xC($s0)
    ctx->pc = 0x1646a0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_1646a4:
    // 0x1646a4: 0xc057240  jal         func_15C900
label_1646a8:
    if (ctx->pc == 0x1646A8u) {
        ctx->pc = 0x1646A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1646A4u;
        // 0x1646a8: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1646ACu;
        goto label_1646ac;
    }
    ctx->pc = 0x1646A4u;
    SET_GPR_U32(ctx, 31, 0x1646ACu);
    ctx->pc = 0x1646A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1646A4u;
    // 0x1646a8: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15C900u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15C900u, 0x1646A4u, 0x1646ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1646ACu;
label_1646ac:
    // 0x1646ac: 0x8e04000c  lw          $a0, 0xC($s0)
    ctx->pc = 0x1646acu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_1646b0:
    // 0x1646b0: 0xc057228  jal         func_15C8A0
label_1646b4:
    if (ctx->pc == 0x1646B4u) {
        ctx->pc = 0x1646B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1646B0u;
        // 0x1646b4: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1646B8u;
        goto label_1646b8;
    }
    ctx->pc = 0x1646B0u;
    SET_GPR_U32(ctx, 31, 0x1646B8u);
    ctx->pc = 0x1646B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1646B0u;
    // 0x1646b4: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15C8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15C8A0u, 0x1646B0u, 0x1646B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1646B8u;
label_1646b8:
    // 0x1646b8: 0x8e04000c  lw          $a0, 0xC($s0)
    ctx->pc = 0x1646b8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_1646bc:
    // 0x1646bc: 0xc057222  jal         func_15C888
label_1646c0:
    if (ctx->pc == 0x1646C0u) {
        ctx->pc = 0x1646C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1646BCu;
        // 0x1646c0: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1646C4u;
        goto label_1646c4;
    }
    ctx->pc = 0x1646BCu;
    SET_GPR_U32(ctx, 31, 0x1646C4u);
    ctx->pc = 0x1646C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1646BCu;
    // 0x1646c0: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15C888u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15C888u, 0x1646BCu, 0x1646C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1646C4u;
label_1646c4:
    // 0x1646c4: 0x8e04000c  lw          $a0, 0xC($s0)
    ctx->pc = 0x1646c4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_1646c8:
    // 0x1646c8: 0xc05727a  jal         func_15C9E8
label_1646cc:
    if (ctx->pc == 0x1646CCu) {
        ctx->pc = 0x1646CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1646C8u;
        // 0x1646cc: 0x2a0282d  daddu       $a1, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1646D0u;
        goto label_1646d0;
    }
    ctx->pc = 0x1646C8u;
    SET_GPR_U32(ctx, 31, 0x1646D0u);
    ctx->pc = 0x1646CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1646C8u;
    // 0x1646cc: 0x2a0282d  daddu       $a1, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15C9E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15C9E8u, 0x1646C8u, 0x1646D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1646D0u;
label_1646d0:
    // 0x1646d0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1646d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1646d4:
    // 0x1646d4: 0xc0586d4  jal         func_161B50
label_1646d8:
    if (ctx->pc == 0x1646D8u) {
        ctx->pc = 0x1646D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1646D4u;
        // 0x1646d8: 0x86050040  lh          $a1, 0x40($s0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 64)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1646DCu;
        goto label_1646dc;
    }
    ctx->pc = 0x1646D4u;
    SET_GPR_U32(ctx, 31, 0x1646DCu);
    ctx->pc = 0x1646D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1646D4u;
    // 0x1646d8: 0x86050040  lh          $a1, 0x40($s0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 64)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x161B50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x161B50u, 0x1646D4u, 0x1646DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1646DCu;
label_1646dc:
    // 0x1646dc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1646dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1646e0:
    // 0x1646e0: 0x27a50020  addiu       $a1, $sp, 0x20
    ctx->pc = 0x1646e0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
label_1646e4:
    // 0x1646e4: 0xc058b42  jal         func_162D08
label_1646e8:
    if (ctx->pc == 0x1646E8u) {
        ctx->pc = 0x1646E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1646E4u;
        // 0x1646e8: 0x27a60024  addiu       $a2, $sp, 0x24 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 36));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1646ECu;
        goto label_1646ec;
    }
    ctx->pc = 0x1646E4u;
    SET_GPR_U32(ctx, 31, 0x1646ECu);
    ctx->pc = 0x1646E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1646E4u;
    // 0x1646e8: 0x27a60024  addiu       $a2, $sp, 0x24 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 36));
    ctx->in_delay_slot = false;
    ctx->pc = 0x162D08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x162D08u, 0x1646E4u, 0x1646ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1646ECu;
label_1646ec:
    // 0x1646ec: 0x8fa50020  lw          $a1, 0x20($sp)
    ctx->pc = 0x1646ecu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_1646f0:
    // 0x1646f0: 0x14a00003  bnez        $a1, . + 4 + (0x3 << 2)
label_1646f4:
    if (ctx->pc == 0x1646F4u) {
        ctx->pc = 0x1646F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1646F0u;
        // 0x1646f4: 0x8fa60024  lw          $a2, 0x24($sp) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1646F8u;
        goto label_1646f8;
    }
    ctx->pc = 0x1646F0u;
    {
        const bool branch_taken_0x1646f0 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x1646F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1646F0u;
        // 0x1646f4: 0x8fa60024  lw          $a2, 0x24($sp) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1646f0) {
            ctx->pc = 0x164700u;
            goto label_164700;
        }
    }
    ctx->pc = 0x1646F8u;
label_1646f8:
    // 0x1646f8: 0x10c00003  beqz        $a2, . + 4 + (0x3 << 2)
label_1646fc:
    if (ctx->pc == 0x1646FCu) {
        ctx->pc = 0x164700u;
        goto label_164700;
    }
    ctx->pc = 0x1646F8u;
    {
        const bool branch_taken_0x1646f8 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x1646f8) {
            ctx->pc = 0x164708u;
            goto label_164708;
        }
    }
    ctx->pc = 0x164700u;
label_164700:
    // 0x164700: 0xc058b40  jal         func_162D00
label_164704:
    if (ctx->pc == 0x164704u) {
        ctx->pc = 0x164704u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x164700u;
        // 0x164704: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x164708u;
        goto label_164708;
    }
    ctx->pc = 0x164700u;
    SET_GPR_U32(ctx, 31, 0x164708u);
    ctx->pc = 0x164704u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x164700u;
    // 0x164704: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x162D00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x162D00u, 0x164700u, 0x164708u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x164708u;
label_164708:
    // 0x164708: 0xc059016  jal         func_164058
label_16470c:
    if (ctx->pc == 0x16470Cu) {
        ctx->pc = 0x16470Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x164708u;
        // 0x16470c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x164710u;
        goto label_164710;
    }
    ctx->pc = 0x164708u;
    SET_GPR_U32(ctx, 31, 0x164710u);
    ctx->pc = 0x16470Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x164708u;
    // 0x16470c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x164058u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x164058u, 0x164708u, 0x164710u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x164710u;
label_164710:
    // 0x164710: 0x8e040074  lw          $a0, 0x74($s0)
    ctx->pc = 0x164710u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 116)));
label_164714:
    // 0x164714: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
label_164718:
    if (ctx->pc == 0x164718u) {
        ctx->pc = 0x164718u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x164714u;
        // 0x164718: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16471Cu;
        goto label_16471c;
    }
    ctx->pc = 0x164714u;
    {
        const bool branch_taken_0x164714 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x164714) {
            ctx->pc = 0x164718u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x164714u;
            // 0x164718: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x164728u;
            goto label_164728;
        }
    }
    ctx->pc = 0x16471Cu;
label_16471c:
    // 0x16471c: 0xc0545fe  jal         func_1517F8
label_164720:
    if (ctx->pc == 0x164720u) {
        ctx->pc = 0x164720u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16471Cu;
        // 0x164720: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x164724u;
        goto label_164724;
    }
    ctx->pc = 0x16471Cu;
    SET_GPR_U32(ctx, 31, 0x164724u);
    ctx->pc = 0x164720u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16471Cu;
    // 0x164720: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1517F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1517F8u, 0x16471Cu, 0x164724u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x164724u;
label_164724:
    // 0x164724: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x164724u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_164728:
    // 0x164728: 0xc05777a  jal         func_15DDE8
label_16472c:
    if (ctx->pc == 0x16472Cu) {
        ctx->pc = 0x16472Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x164728u;
        // 0x16472c: 0x24130002  addiu       $s3, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x164730u;
        goto label_164730;
    }
    ctx->pc = 0x164728u;
    SET_GPR_U32(ctx, 31, 0x164730u);
    ctx->pc = 0x16472Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x164728u;
    // 0x16472c: 0x24130002  addiu       $s3, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15DDE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15DDE8u, 0x164728u, 0x164730u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x164730u;
label_164730:
    // 0x164730: 0x54530007  bnel        $v0, $s3, . + 4 + (0x7 << 2)
label_164734:
    if (ctx->pc == 0x164734u) {
        ctx->pc = 0x164734u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x164730u;
        // 0x164734: 0x8e04000c  lw          $a0, 0xC($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x164738u;
        goto label_164738;
    }
    ctx->pc = 0x164730u;
    {
        const bool branch_taken_0x164730 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 19));
        if (branch_taken_0x164730) {
            ctx->pc = 0x164734u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x164730u;
            // 0x164734: 0x8e04000c  lw          $a0, 0xC($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x164750u;
            goto label_164750;
        }
    }
    ctx->pc = 0x164738u;
label_164738:
    // 0x164738: 0xc057828  jal         func_15E0A0
label_16473c:
    if (ctx->pc == 0x16473Cu) {
        ctx->pc = 0x16473Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x164738u;
        // 0x16473c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x164740u;
        goto label_164740;
    }
    ctx->pc = 0x164738u;
    SET_GPR_U32(ctx, 31, 0x164740u);
    ctx->pc = 0x16473Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x164738u;
    // 0x16473c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15E0A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15E0A0u, 0x164738u, 0x164740u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x164740u;
label_164740:
    // 0x164740: 0x8e04000c  lw          $a0, 0xC($s0)
    ctx->pc = 0x164740u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_164744:
    // 0x164744: 0xc05727e  jal         func_15C9F8
label_164748:
    if (ctx->pc == 0x164748u) {
        ctx->pc = 0x164748u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x164744u;
        // 0x164748: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16474Cu;
        goto label_16474c;
    }
    ctx->pc = 0x164744u;
    SET_GPR_U32(ctx, 31, 0x16474Cu);
    ctx->pc = 0x164748u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x164744u;
    // 0x164748: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15C9F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15C9F8u, 0x164744u, 0x16474Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16474Cu;
label_16474c:
    // 0x16474c: 0x8e04000c  lw          $a0, 0xC($s0)
    ctx->pc = 0x16474cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_164750:
    // 0x164750: 0xc0571ea  jal         func_15C7A8
label_164754:
    if (ctx->pc == 0x164754u) {
        ctx->pc = 0x164754u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x164750u;
        // 0x164754: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x164758u;
        goto label_164758;
    }
    ctx->pc = 0x164750u;
    SET_GPR_U32(ctx, 31, 0x164758u);
    ctx->pc = 0x164754u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x164750u;
    // 0x164754: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15C7A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15C7A8u, 0x164750u, 0x164758u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x164758u;
label_164758:
    // 0x164758: 0x3c020036  lui         $v0, 0x36
    ctx->pc = 0x164758u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)54 << 16));
label_16475c:
    // 0x16475c: 0x8c4273f0  lw          $v0, 0x73F0($v0)
    ctx->pc = 0x16475cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 29680)));
label_164760:
    // 0x164760: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
label_164764:
    if (ctx->pc == 0x164764u) {
        ctx->pc = 0x164764u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x164760u;
        // 0x164764: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x164768u;
        goto label_164768;
    }
    ctx->pc = 0x164760u;
    {
        const bool branch_taken_0x164760 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x164764u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x164760u;
        // 0x164764: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x164760) {
            ctx->pc = 0x164778u;
            goto label_164778;
        }
    }
    ctx->pc = 0x164768u;
label_164768:
    // 0x164768: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x164768u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_16476c:
    // 0x16476c: 0x2a0382d  daddu       $a3, $s5, $zero
    ctx->pc = 0x16476cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_164770:
    // 0x164770: 0x40f809  jalr        $v0
label_164774:
    if (ctx->pc == 0x164774u) {
        ctx->pc = 0x164774u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x164770u;
        // 0x164774: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x164778u;
        goto label_164778;
    }
    ctx->pc = 0x164770u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x164778u);
        ctx->pc = 0x164774u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x164770u;
        // 0x164774: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x164770u, 0x164778u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x164778u;
label_164778:
    // 0x164778: 0x10000005  b           . + 4 + (0x5 << 2)
label_16477c:
    if (ctx->pc == 0x16477Cu) {
        ctx->pc = 0x16477Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x164778u;
        // 0x16477c: 0xa2130001  sb          $s3, 0x1($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 1), (uint8_t)GPR_U32(ctx, 19));
        ctx->in_delay_slot = false;
        ctx->pc = 0x164780u;
        goto label_164780;
    }
    ctx->pc = 0x164778u;
    {
        const bool branch_taken_0x164778 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x16477Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x164778u;
        // 0x16477c: 0xa2130001  sb          $s3, 0x1($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 1), (uint8_t)GPR_U32(ctx, 19));
        ctx->in_delay_slot = false;
        if (branch_taken_0x164778) {
            ctx->pc = 0x164790u;
            goto label_164790;
        }
    }
    ctx->pc = 0x164780u;
label_164780:
    // 0x164780: 0x54620004  bnel        $v1, $v0, . + 4 + (0x4 << 2)
label_164784:
    if (ctx->pc == 0x164784u) {
        ctx->pc = 0x164784u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x164780u;
        // 0x164784: 0xdfb00030  ld          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x164788u;
        goto label_164788;
    }
    ctx->pc = 0x164780u;
    {
        const bool branch_taken_0x164780 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x164780) {
            ctx->pc = 0x164784u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x164780u;
            // 0x164784: 0xdfb00030  ld          $s0, 0x30($sp) (Delay Slot)
            SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x164794u;
            goto label_164794;
        }
    }
    ctx->pc = 0x164788u;
label_164788:
    // 0x164788: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x164788u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_16478c:
    // 0x16478c: 0xa2020001  sb          $v0, 0x1($s0)
    ctx->pc = 0x16478cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 1), (uint8_t)GPR_U32(ctx, 2));
label_164790:
    // 0x164790: 0xdfb00030  ld          $s0, 0x30($sp)
    ctx->pc = 0x164790u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 48)));
label_164794:
    // 0x164794: 0xdfb10038  ld          $s1, 0x38($sp)
    ctx->pc = 0x164794u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 56)));
label_164798:
    // 0x164798: 0xdfb20040  ld          $s2, 0x40($sp)
    ctx->pc = 0x164798u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 64)));
label_16479c:
    // 0x16479c: 0xdfb30048  ld          $s3, 0x48($sp)
    ctx->pc = 0x16479cu;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 72)));
label_1647a0:
    // 0x1647a0: 0xdfb40050  ld          $s4, 0x50($sp)
    ctx->pc = 0x1647a0u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 80)));
label_1647a4:
    // 0x1647a4: 0xdfb50058  ld          $s5, 0x58($sp)
    ctx->pc = 0x1647a4u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 88)));
label_1647a8:
    // 0x1647a8: 0xdfbf0060  ld          $ra, 0x60($sp)
    ctx->pc = 0x1647a8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 96)));
label_1647ac:
    // 0x1647ac: 0x3e00008  jr          $ra
label_1647b0:
    if (ctx->pc == 0x1647B0u) {
        ctx->pc = 0x1647B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1647ACu;
        // 0x1647b0: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1647B4u;
        goto label_1647b4;
    }
    ctx->pc = 0x1647ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1647B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1647ACu;
        // 0x1647b0: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1647ACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1647B4u;
label_1647b4:
    // 0x1647b4: 0x0  nop
    ctx->pc = 0x1647b4u;
    // NOP
label_1647b8:
    // 0x1647b8: 0x3c030036  lui         $v1, 0x36
    ctx->pc = 0x1647b8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)54 << 16));
label_1647bc:
    // 0x1647bc: 0x246373f0  addiu       $v1, $v1, 0x73F0
    ctx->pc = 0x1647bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 29680));
label_1647c0:
    // 0x1647c0: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x1647c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_1647c4:
    // 0x1647c4: 0x3e00008  jr          $ra
label_1647c8:
    if (ctx->pc == 0x1647C8u) {
        ctx->pc = 0x1647C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1647C4u;
        // 0x1647c8: 0xac640000  sw          $a0, 0x0($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1647CCu;
        goto label_1647cc;
    }
    ctx->pc = 0x1647C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1647C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1647C4u;
        // 0x1647c8: 0xac640000  sw          $a0, 0x0($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1647C4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1647CCu;
label_1647cc:
    // 0x1647cc: 0x0  nop
    ctx->pc = 0x1647ccu;
    // NOP
    ctx->pc = 0x1647d0u;
}
