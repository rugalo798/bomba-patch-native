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

// Function: sub_003454D0
// Address: 0x3454d0 - 0x345950
void sub_003454D0_0x3454d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003454D0_0x3454d0");
#endif

    switch (ctx->pc) {
        case 0x3454d0u: goto label_3454d0;
        case 0x3454d4u: goto label_3454d4;
        case 0x3454d8u: goto label_3454d8;
        case 0x3454dcu: goto label_3454dc;
        case 0x3454e0u: goto label_3454e0;
        case 0x3454e4u: goto label_3454e4;
        case 0x3454e8u: goto label_3454e8;
        case 0x3454ecu: goto label_3454ec;
        case 0x3454f0u: goto label_3454f0;
        case 0x3454f4u: goto label_3454f4;
        case 0x3454f8u: goto label_3454f8;
        case 0x3454fcu: goto label_3454fc;
        case 0x345500u: goto label_345500;
        case 0x345504u: goto label_345504;
        case 0x345508u: goto label_345508;
        case 0x34550cu: goto label_34550c;
        case 0x345510u: goto label_345510;
        case 0x345514u: goto label_345514;
        case 0x345518u: goto label_345518;
        case 0x34551cu: goto label_34551c;
        case 0x345520u: goto label_345520;
        case 0x345524u: goto label_345524;
        case 0x345528u: goto label_345528;
        case 0x34552cu: goto label_34552c;
        case 0x345530u: goto label_345530;
        case 0x345534u: goto label_345534;
        case 0x345538u: goto label_345538;
        case 0x34553cu: goto label_34553c;
        case 0x345540u: goto label_345540;
        case 0x345544u: goto label_345544;
        case 0x345548u: goto label_345548;
        case 0x34554cu: goto label_34554c;
        case 0x345550u: goto label_345550;
        case 0x345554u: goto label_345554;
        case 0x345558u: goto label_345558;
        case 0x34555cu: goto label_34555c;
        case 0x345560u: goto label_345560;
        case 0x345564u: goto label_345564;
        case 0x345568u: goto label_345568;
        case 0x34556cu: goto label_34556c;
        case 0x345570u: goto label_345570;
        case 0x345574u: goto label_345574;
        case 0x345578u: goto label_345578;
        case 0x34557cu: goto label_34557c;
        case 0x345580u: goto label_345580;
        case 0x345584u: goto label_345584;
        case 0x345588u: goto label_345588;
        case 0x34558cu: goto label_34558c;
        case 0x345590u: goto label_345590;
        case 0x345594u: goto label_345594;
        case 0x345598u: goto label_345598;
        case 0x34559cu: goto label_34559c;
        case 0x3455a0u: goto label_3455a0;
        case 0x3455a4u: goto label_3455a4;
        case 0x3455a8u: goto label_3455a8;
        case 0x3455acu: goto label_3455ac;
        case 0x3455b0u: goto label_3455b0;
        case 0x3455b4u: goto label_3455b4;
        case 0x3455b8u: goto label_3455b8;
        case 0x3455bcu: goto label_3455bc;
        case 0x3455c0u: goto label_3455c0;
        case 0x3455c4u: goto label_3455c4;
        case 0x3455c8u: goto label_3455c8;
        case 0x3455ccu: goto label_3455cc;
        case 0x3455d0u: goto label_3455d0;
        case 0x3455d4u: goto label_3455d4;
        case 0x3455d8u: goto label_3455d8;
        case 0x3455dcu: goto label_3455dc;
        case 0x3455e0u: goto label_3455e0;
        case 0x3455e4u: goto label_3455e4;
        case 0x3455e8u: goto label_3455e8;
        case 0x3455ecu: goto label_3455ec;
        case 0x3455f0u: goto label_3455f0;
        case 0x3455f4u: goto label_3455f4;
        case 0x3455f8u: goto label_3455f8;
        case 0x3455fcu: goto label_3455fc;
        case 0x345600u: goto label_345600;
        case 0x345604u: goto label_345604;
        case 0x345608u: goto label_345608;
        case 0x34560cu: goto label_34560c;
        case 0x345610u: goto label_345610;
        case 0x345614u: goto label_345614;
        case 0x345618u: goto label_345618;
        case 0x34561cu: goto label_34561c;
        case 0x345620u: goto label_345620;
        case 0x345624u: goto label_345624;
        case 0x345628u: goto label_345628;
        case 0x34562cu: goto label_34562c;
        case 0x345630u: goto label_345630;
        case 0x345634u: goto label_345634;
        case 0x345638u: goto label_345638;
        case 0x34563cu: goto label_34563c;
        case 0x345640u: goto label_345640;
        case 0x345644u: goto label_345644;
        case 0x345648u: goto label_345648;
        case 0x34564cu: goto label_34564c;
        case 0x345650u: goto label_345650;
        case 0x345654u: goto label_345654;
        case 0x345658u: goto label_345658;
        case 0x34565cu: goto label_34565c;
        case 0x345660u: goto label_345660;
        case 0x345664u: goto label_345664;
        case 0x345668u: goto label_345668;
        case 0x34566cu: goto label_34566c;
        case 0x345670u: goto label_345670;
        case 0x345674u: goto label_345674;
        case 0x345678u: goto label_345678;
        case 0x34567cu: goto label_34567c;
        case 0x345680u: goto label_345680;
        case 0x345684u: goto label_345684;
        case 0x345688u: goto label_345688;
        case 0x34568cu: goto label_34568c;
        case 0x345690u: goto label_345690;
        case 0x345694u: goto label_345694;
        case 0x345698u: goto label_345698;
        case 0x34569cu: goto label_34569c;
        case 0x3456a0u: goto label_3456a0;
        case 0x3456a4u: goto label_3456a4;
        case 0x3456a8u: goto label_3456a8;
        case 0x3456acu: goto label_3456ac;
        case 0x3456b0u: goto label_3456b0;
        case 0x3456b4u: goto label_3456b4;
        case 0x3456b8u: goto label_3456b8;
        case 0x3456bcu: goto label_3456bc;
        case 0x3456c0u: goto label_3456c0;
        case 0x3456c4u: goto label_3456c4;
        case 0x3456c8u: goto label_3456c8;
        case 0x3456ccu: goto label_3456cc;
        case 0x3456d0u: goto label_3456d0;
        case 0x3456d4u: goto label_3456d4;
        case 0x3456d8u: goto label_3456d8;
        case 0x3456dcu: goto label_3456dc;
        case 0x3456e0u: goto label_3456e0;
        case 0x3456e4u: goto label_3456e4;
        case 0x3456e8u: goto label_3456e8;
        case 0x3456ecu: goto label_3456ec;
        case 0x3456f0u: goto label_3456f0;
        case 0x3456f4u: goto label_3456f4;
        case 0x3456f8u: goto label_3456f8;
        case 0x3456fcu: goto label_3456fc;
        case 0x345700u: goto label_345700;
        case 0x345704u: goto label_345704;
        case 0x345708u: goto label_345708;
        case 0x34570cu: goto label_34570c;
        case 0x345710u: goto label_345710;
        case 0x345714u: goto label_345714;
        case 0x345718u: goto label_345718;
        case 0x34571cu: goto label_34571c;
        case 0x345720u: goto label_345720;
        case 0x345724u: goto label_345724;
        case 0x345728u: goto label_345728;
        case 0x34572cu: goto label_34572c;
        case 0x345730u: goto label_345730;
        case 0x345734u: goto label_345734;
        case 0x345738u: goto label_345738;
        case 0x34573cu: goto label_34573c;
        case 0x345740u: goto label_345740;
        case 0x345744u: goto label_345744;
        case 0x345748u: goto label_345748;
        case 0x34574cu: goto label_34574c;
        case 0x345750u: goto label_345750;
        case 0x345754u: goto label_345754;
        case 0x345758u: goto label_345758;
        case 0x34575cu: goto label_34575c;
        case 0x345760u: goto label_345760;
        case 0x345764u: goto label_345764;
        case 0x345768u: goto label_345768;
        case 0x34576cu: goto label_34576c;
        case 0x345770u: goto label_345770;
        case 0x345774u: goto label_345774;
        case 0x345778u: goto label_345778;
        case 0x34577cu: goto label_34577c;
        case 0x345780u: goto label_345780;
        case 0x345784u: goto label_345784;
        case 0x345788u: goto label_345788;
        case 0x34578cu: goto label_34578c;
        case 0x345790u: goto label_345790;
        case 0x345794u: goto label_345794;
        case 0x345798u: goto label_345798;
        case 0x34579cu: goto label_34579c;
        case 0x3457a0u: goto label_3457a0;
        case 0x3457a4u: goto label_3457a4;
        case 0x3457a8u: goto label_3457a8;
        case 0x3457acu: goto label_3457ac;
        case 0x3457b0u: goto label_3457b0;
        case 0x3457b4u: goto label_3457b4;
        case 0x3457b8u: goto label_3457b8;
        case 0x3457bcu: goto label_3457bc;
        case 0x3457c0u: goto label_3457c0;
        case 0x3457c4u: goto label_3457c4;
        case 0x3457c8u: goto label_3457c8;
        case 0x3457ccu: goto label_3457cc;
        case 0x3457d0u: goto label_3457d0;
        case 0x3457d4u: goto label_3457d4;
        case 0x3457d8u: goto label_3457d8;
        case 0x3457dcu: goto label_3457dc;
        case 0x3457e0u: goto label_3457e0;
        case 0x3457e4u: goto label_3457e4;
        case 0x3457e8u: goto label_3457e8;
        case 0x3457ecu: goto label_3457ec;
        case 0x3457f0u: goto label_3457f0;
        case 0x3457f4u: goto label_3457f4;
        case 0x3457f8u: goto label_3457f8;
        case 0x3457fcu: goto label_3457fc;
        case 0x345800u: goto label_345800;
        case 0x345804u: goto label_345804;
        case 0x345808u: goto label_345808;
        case 0x34580cu: goto label_34580c;
        case 0x345810u: goto label_345810;
        case 0x345814u: goto label_345814;
        case 0x345818u: goto label_345818;
        case 0x34581cu: goto label_34581c;
        case 0x345820u: goto label_345820;
        case 0x345824u: goto label_345824;
        case 0x345828u: goto label_345828;
        case 0x34582cu: goto label_34582c;
        case 0x345830u: goto label_345830;
        case 0x345834u: goto label_345834;
        case 0x345838u: goto label_345838;
        case 0x34583cu: goto label_34583c;
        case 0x345840u: goto label_345840;
        case 0x345844u: goto label_345844;
        case 0x345848u: goto label_345848;
        case 0x34584cu: goto label_34584c;
        case 0x345850u: goto label_345850;
        case 0x345854u: goto label_345854;
        case 0x345858u: goto label_345858;
        case 0x34585cu: goto label_34585c;
        case 0x345860u: goto label_345860;
        case 0x345864u: goto label_345864;
        case 0x345868u: goto label_345868;
        case 0x34586cu: goto label_34586c;
        case 0x345870u: goto label_345870;
        case 0x345874u: goto label_345874;
        case 0x345878u: goto label_345878;
        case 0x34587cu: goto label_34587c;
        case 0x345880u: goto label_345880;
        case 0x345884u: goto label_345884;
        case 0x345888u: goto label_345888;
        case 0x34588cu: goto label_34588c;
        case 0x345890u: goto label_345890;
        case 0x345894u: goto label_345894;
        case 0x345898u: goto label_345898;
        case 0x34589cu: goto label_34589c;
        case 0x3458a0u: goto label_3458a0;
        case 0x3458a4u: goto label_3458a4;
        case 0x3458a8u: goto label_3458a8;
        case 0x3458acu: goto label_3458ac;
        case 0x3458b0u: goto label_3458b0;
        case 0x3458b4u: goto label_3458b4;
        case 0x3458b8u: goto label_3458b8;
        case 0x3458bcu: goto label_3458bc;
        case 0x3458c0u: goto label_3458c0;
        case 0x3458c4u: goto label_3458c4;
        case 0x3458c8u: goto label_3458c8;
        case 0x3458ccu: goto label_3458cc;
        case 0x3458d0u: goto label_3458d0;
        case 0x3458d4u: goto label_3458d4;
        case 0x3458d8u: goto label_3458d8;
        case 0x3458dcu: goto label_3458dc;
        case 0x3458e0u: goto label_3458e0;
        case 0x3458e4u: goto label_3458e4;
        case 0x3458e8u: goto label_3458e8;
        case 0x3458ecu: goto label_3458ec;
        case 0x3458f0u: goto label_3458f0;
        case 0x3458f4u: goto label_3458f4;
        case 0x3458f8u: goto label_3458f8;
        case 0x3458fcu: goto label_3458fc;
        case 0x345900u: goto label_345900;
        case 0x345904u: goto label_345904;
        case 0x345908u: goto label_345908;
        case 0x34590cu: goto label_34590c;
        case 0x345910u: goto label_345910;
        case 0x345914u: goto label_345914;
        case 0x345918u: goto label_345918;
        case 0x34591cu: goto label_34591c;
        case 0x345920u: goto label_345920;
        case 0x345924u: goto label_345924;
        case 0x345928u: goto label_345928;
        case 0x34592cu: goto label_34592c;
        case 0x345930u: goto label_345930;
        case 0x345934u: goto label_345934;
        case 0x345938u: goto label_345938;
        case 0x34593cu: goto label_34593c;
        case 0x345940u: goto label_345940;
        case 0x345944u: goto label_345944;
        case 0x345948u: goto label_345948;
        case 0x34594cu: goto label_34594c;
        default: break;
    }

    ctx->pc = 0x3454d0u;

label_3454d0:
    // 0x3454d0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3454d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_3454d4:
    // 0x3454d4: 0x3c02003a  lui         $v0, 0x3A
    ctx->pc = 0x3454d4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)58 << 16));
label_3454d8:
    // 0x3454d8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3454d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3454dc:
    // 0x3454dc: 0x2442ae60  addiu       $v0, $v0, -0x51A0
    ctx->pc = 0x3454dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294946400));
label_3454e0:
    // 0x3454e0: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x3454e0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_3454e4:
    // 0x3454e4: 0xaf82a244  sw          $v0, -0x5DBC($gp)
    ctx->pc = 0x3454e4u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294943300), GPR_U32(ctx, 2));
label_3454e8:
    // 0x3454e8: 0xc070fac  jal         func_1C3EB0
label_3454ec:
    if (ctx->pc == 0x3454ECu) {
        ctx->pc = 0x3454ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3454E8u;
        // 0x3454ec: 0xaf80a240  sw          $zero, -0x5DC0($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294943296), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3454F0u;
        goto label_3454f0;
    }
    ctx->pc = 0x3454E8u;
    SET_GPR_U32(ctx, 31, 0x3454F0u);
    ctx->pc = 0x3454ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3454E8u;
    // 0x3454ec: 0xaf80a240  sw          $zero, -0x5DC0($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294943296), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C3EB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C3EB0u, 0x3454E8u, 0x3454F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3454F0u;
label_3454f0:
    // 0x3454f0: 0x2c410009  sltiu       $at, $v0, 0x9
    ctx->pc = 0x3454f0u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)9) ? 1 : 0);
label_3454f4:
    // 0x3454f4: 0x1020002c  beqz        $at, . + 4 + (0x2C << 2)
label_3454f8:
    if (ctx->pc == 0x3454F8u) {
        ctx->pc = 0x3454FCu;
        goto label_3454fc;
    }
    ctx->pc = 0x3454F4u;
    {
        const bool branch_taken_0x3454f4 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x3454f4) {
            ctx->pc = 0x3455A8u;
            goto label_3455a8;
        }
    }
    ctx->pc = 0x3454FCu;
label_3454fc:
    // 0x3454fc: 0x3c03003c  lui         $v1, 0x3C
    ctx->pc = 0x3454fcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)60 << 16));
label_345500:
    // 0x345500: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x345500u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_345504:
    // 0x345504: 0x24637780  addiu       $v1, $v1, 0x7780
    ctx->pc = 0x345504u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 30592));
label_345508:
    // 0x345508: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x345508u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_34550c:
    // 0x34550c: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x34550cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_345510:
    // 0x345510: 0x400008  jr          $v0
label_345514:
    if (ctx->pc == 0x345514u) {
        ctx->pc = 0x345518u;
        goto label_345518;
    }
    ctx->pc = 0x345510u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x345518u: goto label_345518;
            case 0x345530u: goto label_345530;
            case 0x345548u: goto label_345548;
            case 0x345560u: goto label_345560;
            case 0x345578u: goto label_345578;
            case 0x345590u: goto label_345590;
            case 0x3455A8u: goto label_3455a8;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x345510u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x345518u;
label_345518:
    // 0x345518: 0x3c03003a  lui         $v1, 0x3A
    ctx->pc = 0x345518u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)58 << 16));
label_34551c:
    // 0x34551c: 0xaf80a240  sw          $zero, -0x5DC0($gp)
    ctx->pc = 0x34551cu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294943296), GPR_U32(ctx, 0));
label_345520:
    // 0x345520: 0x2463ae60  addiu       $v1, $v1, -0x51A0
    ctx->pc = 0x345520u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294946400));
label_345524:
    // 0x345524: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x345524u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_345528:
    // 0x345528: 0x10000024  b           . + 4 + (0x24 << 2)
label_34552c:
    if (ctx->pc == 0x34552Cu) {
        ctx->pc = 0x34552Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x345528u;
        // 0x34552c: 0xaf83a244  sw          $v1, -0x5DBC($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294943300), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x345530u;
        goto label_345530;
    }
    ctx->pc = 0x345528u;
    {
        const bool branch_taken_0x345528 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x34552Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x345528u;
        // 0x34552c: 0xaf83a244  sw          $v1, -0x5DBC($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294943300), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x345528) {
            ctx->pc = 0x3455BCu;
            goto label_3455bc;
        }
    }
    ctx->pc = 0x345530u;
label_345530:
    // 0x345530: 0x3c03003a  lui         $v1, 0x3A
    ctx->pc = 0x345530u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)58 << 16));
label_345534:
    // 0x345534: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x345534u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_345538:
    // 0x345538: 0x2463b770  addiu       $v1, $v1, -0x4890
    ctx->pc = 0x345538u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294948720));
label_34553c:
    // 0x34553c: 0xaf82a240  sw          $v0, -0x5DC0($gp)
    ctx->pc = 0x34553cu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294943296), GPR_U32(ctx, 2));
label_345540:
    // 0x345540: 0x1000001e  b           . + 4 + (0x1E << 2)
label_345544:
    if (ctx->pc == 0x345544u) {
        ctx->pc = 0x345544u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x345540u;
        // 0x345544: 0xaf83a244  sw          $v1, -0x5DBC($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294943300), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x345548u;
        goto label_345548;
    }
    ctx->pc = 0x345540u;
    {
        const bool branch_taken_0x345540 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x345544u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x345540u;
        // 0x345544: 0xaf83a244  sw          $v1, -0x5DBC($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294943300), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x345540) {
            ctx->pc = 0x3455BCu;
            goto label_3455bc;
        }
    }
    ctx->pc = 0x345548u;
label_345548:
    // 0x345548: 0x3c03003a  lui         $v1, 0x3A
    ctx->pc = 0x345548u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)58 << 16));
label_34554c:
    // 0x34554c: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x34554cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_345550:
    // 0x345550: 0x2463b5a0  addiu       $v1, $v1, -0x4A60
    ctx->pc = 0x345550u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294948256));
label_345554:
    // 0x345554: 0xaf82a240  sw          $v0, -0x5DC0($gp)
    ctx->pc = 0x345554u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294943296), GPR_U32(ctx, 2));
label_345558:
    // 0x345558: 0x10000018  b           . + 4 + (0x18 << 2)
label_34555c:
    if (ctx->pc == 0x34555Cu) {
        ctx->pc = 0x34555Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x345558u;
        // 0x34555c: 0xaf83a244  sw          $v1, -0x5DBC($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294943300), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x345560u;
        goto label_345560;
    }
    ctx->pc = 0x345558u;
    {
        const bool branch_taken_0x345558 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x34555Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x345558u;
        // 0x34555c: 0xaf83a244  sw          $v1, -0x5DBC($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294943300), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x345558) {
            ctx->pc = 0x3455BCu;
            goto label_3455bc;
        }
    }
    ctx->pc = 0x345560u;
label_345560:
    // 0x345560: 0x3c03003a  lui         $v1, 0x3A
    ctx->pc = 0x345560u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)58 << 16));
label_345564:
    // 0x345564: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x345564u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_345568:
    // 0x345568: 0x2463b200  addiu       $v1, $v1, -0x4E00
    ctx->pc = 0x345568u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294947328));
label_34556c:
    // 0x34556c: 0xaf82a240  sw          $v0, -0x5DC0($gp)
    ctx->pc = 0x34556cu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294943296), GPR_U32(ctx, 2));
label_345570:
    // 0x345570: 0x10000012  b           . + 4 + (0x12 << 2)
label_345574:
    if (ctx->pc == 0x345574u) {
        ctx->pc = 0x345574u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x345570u;
        // 0x345574: 0xaf83a244  sw          $v1, -0x5DBC($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294943300), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x345578u;
        goto label_345578;
    }
    ctx->pc = 0x345570u;
    {
        const bool branch_taken_0x345570 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x345574u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x345570u;
        // 0x345574: 0xaf83a244  sw          $v1, -0x5DBC($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294943300), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x345570) {
            ctx->pc = 0x3455BCu;
            goto label_3455bc;
        }
    }
    ctx->pc = 0x345578u;
label_345578:
    // 0x345578: 0x3c03003a  lui         $v1, 0x3A
    ctx->pc = 0x345578u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)58 << 16));
label_34557c:
    // 0x34557c: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x34557cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_345580:
    // 0x345580: 0x2463b3d0  addiu       $v1, $v1, -0x4C30
    ctx->pc = 0x345580u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294947792));
label_345584:
    // 0x345584: 0xaf82a240  sw          $v0, -0x5DC0($gp)
    ctx->pc = 0x345584u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294943296), GPR_U32(ctx, 2));
label_345588:
    // 0x345588: 0x1000000c  b           . + 4 + (0xC << 2)
label_34558c:
    if (ctx->pc == 0x34558Cu) {
        ctx->pc = 0x34558Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x345588u;
        // 0x34558c: 0xaf83a244  sw          $v1, -0x5DBC($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294943300), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x345590u;
        goto label_345590;
    }
    ctx->pc = 0x345588u;
    {
        const bool branch_taken_0x345588 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x34558Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x345588u;
        // 0x34558c: 0xaf83a244  sw          $v1, -0x5DBC($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294943300), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x345588) {
            ctx->pc = 0x3455BCu;
            goto label_3455bc;
        }
    }
    ctx->pc = 0x345590u;
label_345590:
    // 0x345590: 0x3c03003a  lui         $v1, 0x3A
    ctx->pc = 0x345590u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)58 << 16));
label_345594:
    // 0x345594: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x345594u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_345598:
    // 0x345598: 0x2463b940  addiu       $v1, $v1, -0x46C0
    ctx->pc = 0x345598u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294949184));
label_34559c:
    // 0x34559c: 0xaf82a240  sw          $v0, -0x5DC0($gp)
    ctx->pc = 0x34559cu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294943296), GPR_U32(ctx, 2));
label_3455a0:
    // 0x3455a0: 0x10000006  b           . + 4 + (0x6 << 2)
label_3455a4:
    if (ctx->pc == 0x3455A4u) {
        ctx->pc = 0x3455A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3455A0u;
        // 0x3455a4: 0xaf83a244  sw          $v1, -0x5DBC($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294943300), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3455A8u;
        goto label_3455a8;
    }
    ctx->pc = 0x3455A0u;
    {
        const bool branch_taken_0x3455a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3455A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3455A0u;
        // 0x3455a4: 0xaf83a244  sw          $v1, -0x5DBC($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294943300), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3455a0) {
            ctx->pc = 0x3455BCu;
            goto label_3455bc;
        }
    }
    ctx->pc = 0x3455A8u;
label_3455a8:
    // 0x3455a8: 0x3c03003a  lui         $v1, 0x3A
    ctx->pc = 0x3455a8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)58 << 16));
label_3455ac:
    // 0x3455ac: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x3455acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_3455b0:
    // 0x3455b0: 0x2463b030  addiu       $v1, $v1, -0x4FD0
    ctx->pc = 0x3455b0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294946864));
label_3455b4:
    // 0x3455b4: 0xaf82a240  sw          $v0, -0x5DC0($gp)
    ctx->pc = 0x3455b4u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294943296), GPR_U32(ctx, 2));
label_3455b8:
    // 0x3455b8: 0xaf83a244  sw          $v1, -0x5DBC($gp)
    ctx->pc = 0x3455b8u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294943300), GPR_U32(ctx, 3));
label_3455bc:
    // 0x3455bc: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x3455bcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
label_3455c0:
    // 0x3455c0: 0x2103f  dsra32      $v0, $v0, 0
    ctx->pc = 0x3455c0u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 0));
label_3455c4:
    // 0x3455c4: 0x50400003  beql        $v0, $zero, . + 4 + (0x3 << 2)
label_3455c8:
    if (ctx->pc == 0x3455C8u) {
        ctx->pc = 0x3455C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3455C4u;
        // 0x3455c8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3455CCu;
        goto label_3455cc;
    }
    ctx->pc = 0x3455C4u;
    {
        const bool branch_taken_0x3455c4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x3455c4) {
            ctx->pc = 0x3455C8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3455C4u;
            // 0x3455c8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3455D4u;
            goto label_3455d4;
        }
    }
    ctx->pc = 0x3455CCu;
label_3455cc:
    // 0x3455cc: 0x10000005  b           . + 4 + (0x5 << 2)
label_3455d0:
    if (ctx->pc == 0x3455D0u) {
        ctx->pc = 0x3455D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3455CCu;
        // 0x3455d0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3455D4u;
        goto label_3455d4;
    }
    ctx->pc = 0x3455CCu;
    {
        const bool branch_taken_0x3455cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3455D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3455CCu;
        // 0x3455d0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3455cc) {
            ctx->pc = 0x3455E4u;
            goto label_3455e4;
        }
    }
    ctx->pc = 0x3455D4u;
label_3455d4:
    // 0x3455d4: 0xc04a894  jal         func_12A250
label_3455d8:
    if (ctx->pc == 0x3455D8u) {
        ctx->pc = 0x3455D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3455D4u;
        // 0x3455d8: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3455DCu;
        goto label_3455dc;
    }
    ctx->pc = 0x3455D4u;
    SET_GPR_U32(ctx, 31, 0x3455DCu);
    ctx->pc = 0x3455D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3455D4u;
    // 0x3455d8: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x12A250u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12A250u, 0x3455D4u, 0x3455DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3455DCu;
label_3455dc:
    // 0x3455dc: 0x10000004  b           . + 4 + (0x4 << 2)
label_3455e0:
    if (ctx->pc == 0x3455E0u) {
        ctx->pc = 0x3455E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3455DCu;
        // 0x3455e0: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3455E4u;
        goto label_3455e4;
    }
    ctx->pc = 0x3455DCu;
    {
        const bool branch_taken_0x3455dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3455E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3455DCu;
        // 0x3455e0: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3455dc) {
            ctx->pc = 0x3455F0u;
            goto label_3455f0;
        }
    }
    ctx->pc = 0x3455E4u;
label_3455e4:
    // 0x3455e4: 0xc04a894  jal         func_12A250
label_3455e8:
    if (ctx->pc == 0x3455E8u) {
        ctx->pc = 0x3455E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3455E4u;
        // 0x3455e8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3455ECu;
        goto label_3455ec;
    }
    ctx->pc = 0x3455E4u;
    SET_GPR_U32(ctx, 31, 0x3455ECu);
    ctx->pc = 0x3455E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3455E4u;
    // 0x3455e8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x12A250u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12A250u, 0x3455E4u, 0x3455ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3455ECu;
label_3455ec:
    // 0x3455ec: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3455ecu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3455f0:
    // 0x3455f0: 0x3e00008  jr          $ra
label_3455f4:
    if (ctx->pc == 0x3455F4u) {
        ctx->pc = 0x3455F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3455F0u;
        // 0x3455f4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3455F8u;
        goto label_3455f8;
    }
    ctx->pc = 0x3455F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3455F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3455F0u;
        // 0x3455f4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3455F0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3455F8u;
label_3455f8:
    // 0x3455f8: 0x0  nop
    ctx->pc = 0x3455f8u;
    // NOP
label_3455fc:
    // 0x3455fc: 0x0  nop
    ctx->pc = 0x3455fcu;
    // NOP
label_345600:
    // 0x345600: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x345600u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_345604:
    // 0x345604: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x345604u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_345608:
    // 0x345608: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x345608u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
label_34560c:
    // 0x34560c: 0x24050010  addiu       $a1, $zero, 0x10
    ctx->pc = 0x34560cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
label_345610:
    // 0x345610: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x345610u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_345614:
    // 0x345614: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x345614u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_345618:
    // 0x345618: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x345618u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_34561c:
    // 0x34561c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x34561cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
label_345620:
    // 0x345620: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x345620u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_345624:
    // 0x345624: 0xc053dfc  jal         func_14F7F0
label_345628:
    if (ctx->pc == 0x345628u) {
        ctx->pc = 0x345628u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x345624u;
        // 0x345628: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34562Cu;
        goto label_34562c;
    }
    ctx->pc = 0x345624u;
    SET_GPR_U32(ctx, 31, 0x34562Cu);
    ctx->pc = 0x345628u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x345624u;
    // 0x345628: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F7F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F7F0u, 0x345624u, 0x34562Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34562Cu;
label_34562c:
    // 0x34562c: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
label_345630:
    if (ctx->pc == 0x345630u) {
        ctx->pc = 0x345634u;
        goto label_345634;
    }
    ctx->pc = 0x34562Cu;
    {
        const bool branch_taken_0x34562c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x34562c) {
            ctx->pc = 0x345648u;
            goto label_345648;
        }
    }
    ctx->pc = 0x345634u;
label_345634:
    // 0x345634: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x345634u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_345638:
    // 0x345638: 0xc053d8c  jal         func_14F630
label_34563c:
    if (ctx->pc == 0x34563Cu) {
        ctx->pc = 0x34563Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x345638u;
        // 0x34563c: 0x24050012  addiu       $a1, $zero, 0x12 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
        ctx->in_delay_slot = false;
        ctx->pc = 0x345640u;
        goto label_345640;
    }
    ctx->pc = 0x345638u;
    SET_GPR_U32(ctx, 31, 0x345640u);
    ctx->pc = 0x34563Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x345638u;
    // 0x34563c: 0x24050012  addiu       $a1, $zero, 0x12 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F630u, 0x345638u, 0x345640u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x345640u;
label_345640:
    // 0x345640: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
label_345644:
    if (ctx->pc == 0x345644u) {
        ctx->pc = 0x345648u;
        goto label_345648;
    }
    ctx->pc = 0x345640u;
    {
        const bool branch_taken_0x345640 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x345640) {
            ctx->pc = 0x345668u;
            goto label_345668;
        }
    }
    ctx->pc = 0x345648u;
label_345648:
    // 0x345648: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x345648u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_34564c:
    // 0x34564c: 0x24050010  addiu       $a1, $zero, 0x10
    ctx->pc = 0x34564cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
label_345650:
    // 0x345650: 0x24120008  addiu       $s2, $zero, 0x8
    ctx->pc = 0x345650u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
label_345654:
    // 0x345654: 0xc053e1c  jal         func_14F870
label_345658:
    if (ctx->pc == 0x345658u) {
        ctx->pc = 0x345658u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x345654u;
        // 0x345658: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34565Cu;
        goto label_34565c;
    }
    ctx->pc = 0x345654u;
    SET_GPR_U32(ctx, 31, 0x34565Cu);
    ctx->pc = 0x345658u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x345654u;
    // 0x345658: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F870u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F870u, 0x345654u, 0x34565Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34565Cu;
label_34565c:
    // 0x34565c: 0x50400094  beql        $v0, $zero, . + 4 + (0x94 << 2)
label_345660:
    if (ctx->pc == 0x345660u) {
        ctx->pc = 0x345660u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34565Cu;
        // 0x345660: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x345664u;
        goto label_345664;
    }
    ctx->pc = 0x34565Cu;
    {
        const bool branch_taken_0x34565c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x34565c) {
            ctx->pc = 0x345660u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x34565Cu;
            // 0x345660: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3458B0u;
            goto label_3458b0;
        }
    }
    ctx->pc = 0x345664u;
label_345664:
    // 0x345664: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x345664u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_345668:
    // 0x345668: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x345668u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_34566c:
    // 0x34566c: 0xc053dfc  jal         func_14F7F0
label_345670:
    if (ctx->pc == 0x345670u) {
        ctx->pc = 0x345670u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34566Cu;
        // 0x345670: 0x24050040  addiu       $a1, $zero, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x345674u;
        goto label_345674;
    }
    ctx->pc = 0x34566Cu;
    SET_GPR_U32(ctx, 31, 0x345674u);
    ctx->pc = 0x345670u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34566Cu;
    // 0x345670: 0x24050040  addiu       $a1, $zero, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F7F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F7F0u, 0x34566Cu, 0x345674u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x345674u;
label_345674:
    // 0x345674: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
label_345678:
    if (ctx->pc == 0x345678u) {
        ctx->pc = 0x34567Cu;
        goto label_34567c;
    }
    ctx->pc = 0x345674u;
    {
        const bool branch_taken_0x345674 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x345674) {
            ctx->pc = 0x345690u;
            goto label_345690;
        }
    }
    ctx->pc = 0x34567Cu;
label_34567c:
    // 0x34567c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x34567cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_345680:
    // 0x345680: 0xc053d8c  jal         func_14F630
label_345684:
    if (ctx->pc == 0x345684u) {
        ctx->pc = 0x345684u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x345680u;
        // 0x345684: 0x24050013  addiu       $a1, $zero, 0x13 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
        ctx->in_delay_slot = false;
        ctx->pc = 0x345688u;
        goto label_345688;
    }
    ctx->pc = 0x345680u;
    SET_GPR_U32(ctx, 31, 0x345688u);
    ctx->pc = 0x345684u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x345680u;
    // 0x345684: 0x24050013  addiu       $a1, $zero, 0x13 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F630u, 0x345680u, 0x345688u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x345688u;
label_345688:
    // 0x345688: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
label_34568c:
    if (ctx->pc == 0x34568Cu) {
        ctx->pc = 0x345690u;
        goto label_345690;
    }
    ctx->pc = 0x345688u;
    {
        const bool branch_taken_0x345688 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x345688) {
            ctx->pc = 0x3456B0u;
            goto label_3456b0;
        }
    }
    ctx->pc = 0x345690u;
label_345690:
    // 0x345690: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x345690u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_345694:
    // 0x345694: 0x24050040  addiu       $a1, $zero, 0x40
    ctx->pc = 0x345694u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
label_345698:
    // 0x345698: 0x2412000a  addiu       $s2, $zero, 0xA
    ctx->pc = 0x345698u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
label_34569c:
    // 0x34569c: 0xc053e1c  jal         func_14F870
label_3456a0:
    if (ctx->pc == 0x3456A0u) {
        ctx->pc = 0x3456A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34569Cu;
        // 0x3456a0: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3456A4u;
        goto label_3456a4;
    }
    ctx->pc = 0x34569Cu;
    SET_GPR_U32(ctx, 31, 0x3456A4u);
    ctx->pc = 0x3456A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34569Cu;
    // 0x3456a0: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F870u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F870u, 0x34569Cu, 0x3456A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3456A4u;
label_3456a4:
    // 0x3456a4: 0x50400088  beql        $v0, $zero, . + 4 + (0x88 << 2)
label_3456a8:
    if (ctx->pc == 0x3456A8u) {
        ctx->pc = 0x3456A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3456A4u;
        // 0x3456a8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3456ACu;
        goto label_3456ac;
    }
    ctx->pc = 0x3456A4u;
    {
        const bool branch_taken_0x3456a4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x3456a4) {
            ctx->pc = 0x3456A8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3456A4u;
            // 0x3456a8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3458C8u;
            goto label_3458c8;
        }
    }
    ctx->pc = 0x3456ACu;
label_3456ac:
    // 0x3456ac: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x3456acu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3456b0:
    // 0x3456b0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x3456b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3456b4:
    // 0x3456b4: 0xc053dfc  jal         func_14F7F0
label_3456b8:
    if (ctx->pc == 0x3456B8u) {
        ctx->pc = 0x3456B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3456B4u;
        // 0x3456b8: 0x24050080  addiu       $a1, $zero, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3456BCu;
        goto label_3456bc;
    }
    ctx->pc = 0x3456B4u;
    SET_GPR_U32(ctx, 31, 0x3456BCu);
    ctx->pc = 0x3456B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3456B4u;
    // 0x3456b8: 0x24050080  addiu       $a1, $zero, 0x80 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F7F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F7F0u, 0x3456B4u, 0x3456BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3456BCu;
label_3456bc:
    // 0x3456bc: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
label_3456c0:
    if (ctx->pc == 0x3456C0u) {
        ctx->pc = 0x3456C4u;
        goto label_3456c4;
    }
    ctx->pc = 0x3456BCu;
    {
        const bool branch_taken_0x3456bc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x3456bc) {
            ctx->pc = 0x3456D8u;
            goto label_3456d8;
        }
    }
    ctx->pc = 0x3456C4u;
label_3456c4:
    // 0x3456c4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x3456c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3456c8:
    // 0x3456c8: 0xc053d8c  jal         func_14F630
label_3456cc:
    if (ctx->pc == 0x3456CCu) {
        ctx->pc = 0x3456CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3456C8u;
        // 0x3456cc: 0x24050010  addiu       $a1, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3456D0u;
        goto label_3456d0;
    }
    ctx->pc = 0x3456C8u;
    SET_GPR_U32(ctx, 31, 0x3456D0u);
    ctx->pc = 0x3456CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3456C8u;
    // 0x3456cc: 0x24050010  addiu       $a1, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F630u, 0x3456C8u, 0x3456D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3456D0u;
label_3456d0:
    // 0x3456d0: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
label_3456d4:
    if (ctx->pc == 0x3456D4u) {
        ctx->pc = 0x3456D8u;
        goto label_3456d8;
    }
    ctx->pc = 0x3456D0u;
    {
        const bool branch_taken_0x3456d0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x3456d0) {
            ctx->pc = 0x3456F8u;
            goto label_3456f8;
        }
    }
    ctx->pc = 0x3456D8u;
label_3456d8:
    // 0x3456d8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x3456d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3456dc:
    // 0x3456dc: 0x24050080  addiu       $a1, $zero, 0x80
    ctx->pc = 0x3456dcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
label_3456e0:
    // 0x3456e0: 0x24120009  addiu       $s2, $zero, 0x9
    ctx->pc = 0x3456e0u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
label_3456e4:
    // 0x3456e4: 0xc053e1c  jal         func_14F870
label_3456e8:
    if (ctx->pc == 0x3456E8u) {
        ctx->pc = 0x3456E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3456E4u;
        // 0x3456e8: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3456ECu;
        goto label_3456ec;
    }
    ctx->pc = 0x3456E4u;
    SET_GPR_U32(ctx, 31, 0x3456ECu);
    ctx->pc = 0x3456E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3456E4u;
    // 0x3456e8: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F870u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F870u, 0x3456E4u, 0x3456ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3456ECu;
label_3456ec:
    // 0x3456ec: 0x5040007c  beql        $v0, $zero, . + 4 + (0x7C << 2)
label_3456f0:
    if (ctx->pc == 0x3456F0u) {
        ctx->pc = 0x3456F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3456ECu;
        // 0x3456f0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3456F4u;
        goto label_3456f4;
    }
    ctx->pc = 0x3456ECu;
    {
        const bool branch_taken_0x3456ec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x3456ec) {
            ctx->pc = 0x3456F0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3456ECu;
            // 0x3456f0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3458E0u;
            goto label_3458e0;
        }
    }
    ctx->pc = 0x3456F4u;
label_3456f4:
    // 0x3456f4: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x3456f4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3456f8:
    // 0x3456f8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x3456f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3456fc:
    // 0x3456fc: 0xc053dfc  jal         func_14F7F0
label_345700:
    if (ctx->pc == 0x345700u) {
        ctx->pc = 0x345700u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3456FCu;
        // 0x345700: 0x24050020  addiu       $a1, $zero, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x345704u;
        goto label_345704;
    }
    ctx->pc = 0x3456FCu;
    SET_GPR_U32(ctx, 31, 0x345704u);
    ctx->pc = 0x345700u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3456FCu;
    // 0x345700: 0x24050020  addiu       $a1, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F7F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F7F0u, 0x3456FCu, 0x345704u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x345704u;
label_345704:
    // 0x345704: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
label_345708:
    if (ctx->pc == 0x345708u) {
        ctx->pc = 0x34570Cu;
        goto label_34570c;
    }
    ctx->pc = 0x345704u;
    {
        const bool branch_taken_0x345704 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x345704) {
            ctx->pc = 0x345720u;
            goto label_345720;
        }
    }
    ctx->pc = 0x34570Cu;
label_34570c:
    // 0x34570c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x34570cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_345710:
    // 0x345710: 0xc053d8c  jal         func_14F630
label_345714:
    if (ctx->pc == 0x345714u) {
        ctx->pc = 0x345714u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x345710u;
        // 0x345714: 0x24050011  addiu       $a1, $zero, 0x11 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
        ctx->in_delay_slot = false;
        ctx->pc = 0x345718u;
        goto label_345718;
    }
    ctx->pc = 0x345710u;
    SET_GPR_U32(ctx, 31, 0x345718u);
    ctx->pc = 0x345714u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x345710u;
    // 0x345714: 0x24050011  addiu       $a1, $zero, 0x11 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F630u, 0x345710u, 0x345718u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x345718u;
label_345718:
    // 0x345718: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
label_34571c:
    if (ctx->pc == 0x34571Cu) {
        ctx->pc = 0x345720u;
        goto label_345720;
    }
    ctx->pc = 0x345718u;
    {
        const bool branch_taken_0x345718 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x345718) {
            ctx->pc = 0x345740u;
            goto label_345740;
        }
    }
    ctx->pc = 0x345720u;
label_345720:
    // 0x345720: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x345720u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_345724:
    // 0x345724: 0x24050020  addiu       $a1, $zero, 0x20
    ctx->pc = 0x345724u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
label_345728:
    // 0x345728: 0x2412000b  addiu       $s2, $zero, 0xB
    ctx->pc = 0x345728u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
label_34572c:
    // 0x34572c: 0xc053e1c  jal         func_14F870
label_345730:
    if (ctx->pc == 0x345730u) {
        ctx->pc = 0x345730u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34572Cu;
        // 0x345730: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x345734u;
        goto label_345734;
    }
    ctx->pc = 0x34572Cu;
    SET_GPR_U32(ctx, 31, 0x345734u);
    ctx->pc = 0x345730u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34572Cu;
    // 0x345730: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F870u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F870u, 0x34572Cu, 0x345734u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x345734u;
label_345734:
    // 0x345734: 0x50400070  beql        $v0, $zero, . + 4 + (0x70 << 2)
label_345738:
    if (ctx->pc == 0x345738u) {
        ctx->pc = 0x345738u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x345734u;
        // 0x345738: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34573Cu;
        goto label_34573c;
    }
    ctx->pc = 0x345734u;
    {
        const bool branch_taken_0x345734 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x345734) {
            ctx->pc = 0x345738u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x345734u;
            // 0x345738: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3458F8u;
            goto label_3458f8;
        }
    }
    ctx->pc = 0x34573Cu;
label_34573c:
    // 0x34573c: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x34573cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_345740:
    // 0x345740: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x345740u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_345744:
    // 0x345744: 0xc053e1c  jal         func_14F870
label_345748:
    if (ctx->pc == 0x345748u) {
        ctx->pc = 0x345748u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x345744u;
        // 0x345748: 0x24050200  addiu       $a1, $zero, 0x200 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 512));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34574Cu;
        goto label_34574c;
    }
    ctx->pc = 0x345744u;
    SET_GPR_U32(ctx, 31, 0x34574Cu);
    ctx->pc = 0x345748u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x345744u;
    // 0x345748: 0x24050200  addiu       $a1, $zero, 0x200 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 512));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F870u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F870u, 0x345744u, 0x34574Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34574Cu;
label_34574c:
    // 0x34574c: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
label_345750:
    if (ctx->pc == 0x345750u) {
        ctx->pc = 0x345754u;
        goto label_345754;
    }
    ctx->pc = 0x34574Cu;
    {
        const bool branch_taken_0x34574c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x34574c) {
            ctx->pc = 0x345758u;
            goto label_345758;
        }
    }
    ctx->pc = 0x345754u;
label_345754:
    // 0x345754: 0x24120011  addiu       $s2, $zero, 0x11
    ctx->pc = 0x345754u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
label_345758:
    // 0x345758: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x345758u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_34575c:
    // 0x34575c: 0xc053dfc  jal         func_14F7F0
label_345760:
    if (ctx->pc == 0x345760u) {
        ctx->pc = 0x345760u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34575Cu;
        // 0x345760: 0x24050800  addiu       $a1, $zero, 0x800 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2048));
        ctx->in_delay_slot = false;
        ctx->pc = 0x345764u;
        goto label_345764;
    }
    ctx->pc = 0x34575Cu;
    SET_GPR_U32(ctx, 31, 0x345764u);
    ctx->pc = 0x345760u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34575Cu;
    // 0x345760: 0x24050800  addiu       $a1, $zero, 0x800 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2048));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F7F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F7F0u, 0x34575Cu, 0x345764u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x345764u;
label_345764:
    // 0x345764: 0x5040000a  beql        $v0, $zero, . + 4 + (0xA << 2)
label_345768:
    if (ctx->pc == 0x345768u) {
        ctx->pc = 0x345768u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x345764u;
        // 0x345768: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34576Cu;
        goto label_34576c;
    }
    ctx->pc = 0x345764u;
    {
        const bool branch_taken_0x345764 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x345764) {
            ctx->pc = 0x345768u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x345764u;
            // 0x345768: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x345790u;
            goto label_345790;
        }
    }
    ctx->pc = 0x34576Cu;
label_34576c:
    // 0x34576c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x34576cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_345770:
    // 0x345770: 0x24050800  addiu       $a1, $zero, 0x800
    ctx->pc = 0x345770u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2048));
label_345774:
    // 0x345774: 0x24120010  addiu       $s2, $zero, 0x10
    ctx->pc = 0x345774u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
label_345778:
    // 0x345778: 0xc053e1c  jal         func_14F870
label_34577c:
    if (ctx->pc == 0x34577Cu) {
        ctx->pc = 0x34577Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x345778u;
        // 0x34577c: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x345780u;
        goto label_345780;
    }
    ctx->pc = 0x345778u;
    SET_GPR_U32(ctx, 31, 0x345780u);
    ctx->pc = 0x34577Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x345778u;
    // 0x34577c: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F870u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F870u, 0x345778u, 0x345780u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x345780u;
label_345780:
    // 0x345780: 0x1040000f  beqz        $v0, . + 4 + (0xF << 2)
label_345784:
    if (ctx->pc == 0x345784u) {
        ctx->pc = 0x345788u;
        goto label_345788;
    }
    ctx->pc = 0x345780u;
    {
        const bool branch_taken_0x345780 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x345780) {
            ctx->pc = 0x3457C0u;
            goto label_3457c0;
        }
    }
    ctx->pc = 0x345788u;
label_345788:
    // 0x345788: 0x1000000d  b           . + 4 + (0xD << 2)
label_34578c:
    if (ctx->pc == 0x34578Cu) {
        ctx->pc = 0x34578Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x345788u;
        // 0x34578c: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x345790u;
        goto label_345790;
    }
    ctx->pc = 0x345788u;
    {
        const bool branch_taken_0x345788 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x34578Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x345788u;
        // 0x34578c: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x345788) {
            ctx->pc = 0x3457C0u;
            goto label_3457c0;
        }
    }
    ctx->pc = 0x345790u;
label_345790:
    // 0x345790: 0xc053dfc  jal         func_14F7F0
label_345794:
    if (ctx->pc == 0x345794u) {
        ctx->pc = 0x345794u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x345790u;
        // 0x345794: 0x24050400  addiu       $a1, $zero, 0x400 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
        ctx->in_delay_slot = false;
        ctx->pc = 0x345798u;
        goto label_345798;
    }
    ctx->pc = 0x345790u;
    SET_GPR_U32(ctx, 31, 0x345798u);
    ctx->pc = 0x345794u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x345790u;
    // 0x345794: 0x24050400  addiu       $a1, $zero, 0x400 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F7F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F7F0u, 0x345790u, 0x345798u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x345798u;
label_345798:
    // 0x345798: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
label_34579c:
    if (ctx->pc == 0x34579Cu) {
        ctx->pc = 0x3457A0u;
        goto label_3457a0;
    }
    ctx->pc = 0x345798u;
    {
        const bool branch_taken_0x345798 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x345798) {
            ctx->pc = 0x3457C0u;
            goto label_3457c0;
        }
    }
    ctx->pc = 0x3457A0u;
label_3457a0:
    // 0x3457a0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x3457a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3457a4:
    // 0x3457a4: 0x24050400  addiu       $a1, $zero, 0x400
    ctx->pc = 0x3457a4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
label_3457a8:
    // 0x3457a8: 0x24120013  addiu       $s2, $zero, 0x13
    ctx->pc = 0x3457a8u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
label_3457ac:
    // 0x3457ac: 0xc053e1c  jal         func_14F870
label_3457b0:
    if (ctx->pc == 0x3457B0u) {
        ctx->pc = 0x3457B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3457ACu;
        // 0x3457b0: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3457B4u;
        goto label_3457b4;
    }
    ctx->pc = 0x3457ACu;
    SET_GPR_U32(ctx, 31, 0x3457B4u);
    ctx->pc = 0x3457B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3457ACu;
    // 0x3457b0: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F870u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F870u, 0x3457ACu, 0x3457B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3457B4u;
label_3457b4:
    // 0x3457b4: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
label_3457b8:
    if (ctx->pc == 0x3457B8u) {
        ctx->pc = 0x3457BCu;
        goto label_3457bc;
    }
    ctx->pc = 0x3457B4u;
    {
        const bool branch_taken_0x3457b4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x3457b4) {
            ctx->pc = 0x3457C0u;
            goto label_3457c0;
        }
    }
    ctx->pc = 0x3457BCu;
label_3457bc:
    // 0x3457bc: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x3457bcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3457c0:
    // 0x3457c0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x3457c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3457c4:
    // 0x3457c4: 0xc053e1c  jal         func_14F870
label_3457c8:
    if (ctx->pc == 0x3457C8u) {
        ctx->pc = 0x3457C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3457C4u;
        // 0x3457c8: 0x24050100  addiu       $a1, $zero, 0x100 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3457CCu;
        goto label_3457cc;
    }
    ctx->pc = 0x3457C4u;
    SET_GPR_U32(ctx, 31, 0x3457CCu);
    ctx->pc = 0x3457C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3457C4u;
    // 0x3457c8: 0x24050100  addiu       $a1, $zero, 0x100 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F870u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F870u, 0x3457C4u, 0x3457CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3457CCu;
label_3457cc:
    // 0x3457cc: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
label_3457d0:
    if (ctx->pc == 0x3457D0u) {
        ctx->pc = 0x3457D4u;
        goto label_3457d4;
    }
    ctx->pc = 0x3457CCu;
    {
        const bool branch_taken_0x3457cc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x3457cc) {
            ctx->pc = 0x3457D8u;
            goto label_3457d8;
        }
    }
    ctx->pc = 0x3457D4u;
label_3457d4:
    // 0x3457d4: 0x24120014  addiu       $s2, $zero, 0x14
    ctx->pc = 0x3457d4u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
label_3457d8:
    // 0x3457d8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x3457d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3457dc:
    // 0x3457dc: 0xc053e1c  jal         func_14F870
label_3457e0:
    if (ctx->pc == 0x3457E0u) {
        ctx->pc = 0x3457E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3457DCu;
        // 0x3457e0: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3457E4u;
        goto label_3457e4;
    }
    ctx->pc = 0x3457DCu;
    SET_GPR_U32(ctx, 31, 0x3457E4u);
    ctx->pc = 0x3457E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3457DCu;
    // 0x3457e0: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F870u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F870u, 0x3457DCu, 0x3457E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3457E4u;
label_3457e4:
    // 0x3457e4: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
label_3457e8:
    if (ctx->pc == 0x3457E8u) {
        ctx->pc = 0x3457ECu;
        goto label_3457ec;
    }
    ctx->pc = 0x3457E4u;
    {
        const bool branch_taken_0x3457e4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x3457e4) {
            ctx->pc = 0x3457F0u;
            goto label_3457f0;
        }
    }
    ctx->pc = 0x3457ECu;
label_3457ec:
    // 0x3457ec: 0x24120017  addiu       $s2, $zero, 0x17
    ctx->pc = 0x3457ecu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
label_3457f0:
    // 0x3457f0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x3457f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3457f4:
    // 0x3457f4: 0xc053e1c  jal         func_14F870
label_3457f8:
    if (ctx->pc == 0x3457F8u) {
        ctx->pc = 0x3457F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3457F4u;
        // 0x3457f8: 0x24050008  addiu       $a1, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3457FCu;
        goto label_3457fc;
    }
    ctx->pc = 0x3457F4u;
    SET_GPR_U32(ctx, 31, 0x3457FCu);
    ctx->pc = 0x3457F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3457F4u;
    // 0x3457f8: 0x24050008  addiu       $a1, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F870u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F870u, 0x3457F4u, 0x3457FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3457FCu;
label_3457fc:
    // 0x3457fc: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
label_345800:
    if (ctx->pc == 0x345800u) {
        ctx->pc = 0x345804u;
        goto label_345804;
    }
    ctx->pc = 0x3457FCu;
    {
        const bool branch_taken_0x3457fc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x3457fc) {
            ctx->pc = 0x345808u;
            goto label_345808;
        }
    }
    ctx->pc = 0x345804u;
label_345804:
    // 0x345804: 0x24120016  addiu       $s2, $zero, 0x16
    ctx->pc = 0x345804u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
label_345808:
    // 0x345808: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x345808u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_34580c:
    // 0x34580c: 0xc053e1c  jal         func_14F870
label_345810:
    if (ctx->pc == 0x345810u) {
        ctx->pc = 0x345810u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34580Cu;
        // 0x345810: 0x24052000  addiu       $a1, $zero, 0x2000 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8192));
        ctx->in_delay_slot = false;
        ctx->pc = 0x345814u;
        goto label_345814;
    }
    ctx->pc = 0x34580Cu;
    SET_GPR_U32(ctx, 31, 0x345814u);
    ctx->pc = 0x345810u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34580Cu;
    // 0x345810: 0x24052000  addiu       $a1, $zero, 0x2000 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8192));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F870u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F870u, 0x34580Cu, 0x345814u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x345814u;
label_345814:
    // 0x345814: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
label_345818:
    if (ctx->pc == 0x345818u) {
        ctx->pc = 0x34581Cu;
        goto label_34581c;
    }
    ctx->pc = 0x345814u;
    {
        const bool branch_taken_0x345814 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x345814) {
            ctx->pc = 0x345820u;
            goto label_345820;
        }
    }
    ctx->pc = 0x34581Cu;
label_34581c:
    // 0x34581c: 0x2412000f  addiu       $s2, $zero, 0xF
    ctx->pc = 0x34581cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
label_345820:
    // 0x345820: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x345820u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_345824:
    // 0x345824: 0xc053dfc  jal         func_14F7F0
label_345828:
    if (ctx->pc == 0x345828u) {
        ctx->pc = 0x345828u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x345824u;
        // 0x345828: 0x24054000  addiu       $a1, $zero, 0x4000 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 16384));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34582Cu;
        goto label_34582c;
    }
    ctx->pc = 0x345824u;
    SET_GPR_U32(ctx, 31, 0x34582Cu);
    ctx->pc = 0x345828u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x345824u;
    // 0x345828: 0x24054000  addiu       $a1, $zero, 0x4000 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 16384));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F7F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F7F0u, 0x345824u, 0x34582Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34582Cu;
label_34582c:
    // 0x34582c: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
label_345830:
    if (ctx->pc == 0x345830u) {
        ctx->pc = 0x345834u;
        goto label_345834;
    }
    ctx->pc = 0x34582Cu;
    {
        const bool branch_taken_0x34582c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x34582c) {
            ctx->pc = 0x345854u;
            goto label_345854;
        }
    }
    ctx->pc = 0x345834u;
label_345834:
    // 0x345834: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x345834u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_345838:
    // 0x345838: 0x24054000  addiu       $a1, $zero, 0x4000
    ctx->pc = 0x345838u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 16384));
label_34583c:
    // 0x34583c: 0x2412000e  addiu       $s2, $zero, 0xE
    ctx->pc = 0x34583cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
label_345840:
    // 0x345840: 0xc053e1c  jal         func_14F870
label_345844:
    if (ctx->pc == 0x345844u) {
        ctx->pc = 0x345844u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x345840u;
        // 0x345844: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x345848u;
        goto label_345848;
    }
    ctx->pc = 0x345840u;
    SET_GPR_U32(ctx, 31, 0x345848u);
    ctx->pc = 0x345844u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x345840u;
    // 0x345844: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F870u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F870u, 0x345840u, 0x345848u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x345848u;
label_345848:
    // 0x345848: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
label_34584c:
    if (ctx->pc == 0x34584Cu) {
        ctx->pc = 0x345850u;
        goto label_345850;
    }
    ctx->pc = 0x345848u;
    {
        const bool branch_taken_0x345848 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x345848) {
            ctx->pc = 0x345854u;
            goto label_345854;
        }
    }
    ctx->pc = 0x345850u;
label_345850:
    // 0x345850: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x345850u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_345854:
    // 0x345854: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x345854u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_345858:
    // 0x345858: 0xc053e1c  jal         func_14F870
label_34585c:
    if (ctx->pc == 0x34585Cu) {
        ctx->pc = 0x34585Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x345858u;
        // 0x34585c: 0x34058000  ori         $a1, $zero, 0x8000 (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
        ctx->in_delay_slot = false;
        ctx->pc = 0x345860u;
        goto label_345860;
    }
    ctx->pc = 0x345858u;
    SET_GPR_U32(ctx, 31, 0x345860u);
    ctx->pc = 0x34585Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x345858u;
    // 0x34585c: 0x34058000  ori         $a1, $zero, 0x8000 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F870u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F870u, 0x345858u, 0x345860u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x345860u;
label_345860:
    // 0x345860: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
label_345864:
    if (ctx->pc == 0x345864u) {
        ctx->pc = 0x345868u;
        goto label_345868;
    }
    ctx->pc = 0x345860u;
    {
        const bool branch_taken_0x345860 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x345860) {
            ctx->pc = 0x34586Cu;
            goto label_34586c;
        }
    }
    ctx->pc = 0x345868u;
label_345868:
    // 0x345868: 0x2412000d  addiu       $s2, $zero, 0xD
    ctx->pc = 0x345868u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
label_34586c:
    // 0x34586c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x34586cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_345870:
    // 0x345870: 0xc053e1c  jal         func_14F870
label_345874:
    if (ctx->pc == 0x345874u) {
        ctx->pc = 0x345874u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x345870u;
        // 0x345874: 0x24051000  addiu       $a1, $zero, 0x1000 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4096));
        ctx->in_delay_slot = false;
        ctx->pc = 0x345878u;
        goto label_345878;
    }
    ctx->pc = 0x345870u;
    SET_GPR_U32(ctx, 31, 0x345878u);
    ctx->pc = 0x345874u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x345870u;
    // 0x345874: 0x24051000  addiu       $a1, $zero, 0x1000 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4096));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F870u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F870u, 0x345870u, 0x345878u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x345878u;
label_345878:
    // 0x345878: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
label_34587c:
    if (ctx->pc == 0x34587Cu) {
        ctx->pc = 0x345880u;
        goto label_345880;
    }
    ctx->pc = 0x345878u;
    {
        const bool branch_taken_0x345878 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x345878) {
            ctx->pc = 0x345884u;
            goto label_345884;
        }
    }
    ctx->pc = 0x345880u;
label_345880:
    // 0x345880: 0x2412000c  addiu       $s2, $zero, 0xC
    ctx->pc = 0x345880u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_345884:
    // 0x345884: 0x8f82a248  lw          $v0, -0x5DB8($gp)
    ctx->pc = 0x345884u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943304)));
label_345888:
    // 0x345888: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
label_34588c:
    if (ctx->pc == 0x34588Cu) {
        ctx->pc = 0x345890u;
        goto label_345890;
    }
    ctx->pc = 0x345888u;
    {
        const bool branch_taken_0x345888 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x345888) {
            ctx->pc = 0x3458A8u;
            goto label_3458a8;
        }
    }
    ctx->pc = 0x345890u;
label_345890:
    // 0x345890: 0x12400005  beqz        $s2, . + 4 + (0x5 << 2)
label_345894:
    if (ctx->pc == 0x345894u) {
        ctx->pc = 0x345898u;
        goto label_345898;
    }
    ctx->pc = 0x345890u;
    {
        const bool branch_taken_0x345890 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        if (branch_taken_0x345890) {
            ctx->pc = 0x3458A8u;
            goto label_3458a8;
        }
    }
    ctx->pc = 0x345898u;
label_345898:
    // 0x345898: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x345898u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_34589c:
    // 0x34589c: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x34589cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3458a0:
    // 0x3458a0: 0x40f809  jalr        $v0
label_3458a4:
    if (ctx->pc == 0x3458A4u) {
        ctx->pc = 0x3458A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3458A0u;
        // 0x3458a4: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3458A8u;
        goto label_3458a8;
    }
    ctx->pc = 0x3458A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3458A8u);
        ctx->pc = 0x3458A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3458A0u;
        // 0x3458a4: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3458A0u, 0x3458A8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3458A8u;
label_3458a8:
    // 0x3458a8: 0x10000019  b           . + 4 + (0x19 << 2)
label_3458ac:
    if (ctx->pc == 0x3458ACu) {
        ctx->pc = 0x3458ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3458A8u;
        // 0x3458ac: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3458B0u;
        goto label_3458b0;
    }
    ctx->pc = 0x3458A8u;
    {
        const bool branch_taken_0x3458a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3458ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3458A8u;
        // 0x3458ac: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3458a8) {
            ctx->pc = 0x345910u;
            goto label_345910;
        }
    }
    ctx->pc = 0x3458B0u;
label_3458b0:
    // 0x3458b0: 0xc053dbc  jal         func_14F6F0
label_3458b4:
    if (ctx->pc == 0x3458B4u) {
        ctx->pc = 0x3458B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3458B0u;
        // 0x3458b4: 0x24050012  addiu       $a1, $zero, 0x12 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3458B8u;
        goto label_3458b8;
    }
    ctx->pc = 0x3458B0u;
    SET_GPR_U32(ctx, 31, 0x3458B8u);
    ctx->pc = 0x3458B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3458B0u;
    // 0x3458b4: 0x24050012  addiu       $a1, $zero, 0x12 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F6F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F6F0u, 0x3458B0u, 0x3458B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3458B8u;
label_3458b8:
    // 0x3458b8: 0x1040ff6b  beqz        $v0, . + 4 + (-0x95 << 2)
label_3458bc:
    if (ctx->pc == 0x3458BCu) {
        ctx->pc = 0x3458C0u;
        goto label_3458c0;
    }
    ctx->pc = 0x3458B8u;
    {
        const bool branch_taken_0x3458b8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x3458b8) {
            ctx->pc = 0x345668u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_345668;
        }
    }
    ctx->pc = 0x3458C0u;
label_3458c0:
    // 0x3458c0: 0x1000ff69  b           . + 4 + (-0x97 << 2)
label_3458c4:
    if (ctx->pc == 0x3458C4u) {
        ctx->pc = 0x3458C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3458C0u;
        // 0x3458c4: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3458C8u;
        goto label_3458c8;
    }
    ctx->pc = 0x3458C0u;
    {
        const bool branch_taken_0x3458c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3458C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3458C0u;
        // 0x3458c4: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3458c0) {
            ctx->pc = 0x345668u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_345668;
        }
    }
    ctx->pc = 0x3458C8u;
label_3458c8:
    // 0x3458c8: 0xc053dbc  jal         func_14F6F0
label_3458cc:
    if (ctx->pc == 0x3458CCu) {
        ctx->pc = 0x3458CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3458C8u;
        // 0x3458cc: 0x24050013  addiu       $a1, $zero, 0x13 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3458D0u;
        goto label_3458d0;
    }
    ctx->pc = 0x3458C8u;
    SET_GPR_U32(ctx, 31, 0x3458D0u);
    ctx->pc = 0x3458CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3458C8u;
    // 0x3458cc: 0x24050013  addiu       $a1, $zero, 0x13 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F6F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F6F0u, 0x3458C8u, 0x3458D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3458D0u;
label_3458d0:
    // 0x3458d0: 0x1040ff77  beqz        $v0, . + 4 + (-0x89 << 2)
label_3458d4:
    if (ctx->pc == 0x3458D4u) {
        ctx->pc = 0x3458D8u;
        goto label_3458d8;
    }
    ctx->pc = 0x3458D0u;
    {
        const bool branch_taken_0x3458d0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x3458d0) {
            ctx->pc = 0x3456B0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_3456b0;
        }
    }
    ctx->pc = 0x3458D8u;
label_3458d8:
    // 0x3458d8: 0x1000ff75  b           . + 4 + (-0x8B << 2)
label_3458dc:
    if (ctx->pc == 0x3458DCu) {
        ctx->pc = 0x3458DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3458D8u;
        // 0x3458dc: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3458E0u;
        goto label_3458e0;
    }
    ctx->pc = 0x3458D8u;
    {
        const bool branch_taken_0x3458d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3458DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3458D8u;
        // 0x3458dc: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3458d8) {
            ctx->pc = 0x3456B0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_3456b0;
        }
    }
    ctx->pc = 0x3458E0u;
label_3458e0:
    // 0x3458e0: 0xc053dbc  jal         func_14F6F0
label_3458e4:
    if (ctx->pc == 0x3458E4u) {
        ctx->pc = 0x3458E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3458E0u;
        // 0x3458e4: 0x24050010  addiu       $a1, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3458E8u;
        goto label_3458e8;
    }
    ctx->pc = 0x3458E0u;
    SET_GPR_U32(ctx, 31, 0x3458E8u);
    ctx->pc = 0x3458E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3458E0u;
    // 0x3458e4: 0x24050010  addiu       $a1, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F6F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F6F0u, 0x3458E0u, 0x3458E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3458E8u;
label_3458e8:
    // 0x3458e8: 0x1040ff83  beqz        $v0, . + 4 + (-0x7D << 2)
label_3458ec:
    if (ctx->pc == 0x3458ECu) {
        ctx->pc = 0x3458F0u;
        goto label_3458f0;
    }
    ctx->pc = 0x3458E8u;
    {
        const bool branch_taken_0x3458e8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x3458e8) {
            ctx->pc = 0x3456F8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_3456f8;
        }
    }
    ctx->pc = 0x3458F0u;
label_3458f0:
    // 0x3458f0: 0x1000ff81  b           . + 4 + (-0x7F << 2)
label_3458f4:
    if (ctx->pc == 0x3458F4u) {
        ctx->pc = 0x3458F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3458F0u;
        // 0x3458f4: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3458F8u;
        goto label_3458f8;
    }
    ctx->pc = 0x3458F0u;
    {
        const bool branch_taken_0x3458f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3458F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3458F0u;
        // 0x3458f4: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3458f0) {
            ctx->pc = 0x3456F8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_3456f8;
        }
    }
    ctx->pc = 0x3458F8u;
label_3458f8:
    // 0x3458f8: 0xc053dbc  jal         func_14F6F0
label_3458fc:
    if (ctx->pc == 0x3458FCu) {
        ctx->pc = 0x3458FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3458F8u;
        // 0x3458fc: 0x24050011  addiu       $a1, $zero, 0x11 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
        ctx->in_delay_slot = false;
        ctx->pc = 0x345900u;
        goto label_345900;
    }
    ctx->pc = 0x3458F8u;
    SET_GPR_U32(ctx, 31, 0x345900u);
    ctx->pc = 0x3458FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3458F8u;
    // 0x3458fc: 0x24050011  addiu       $a1, $zero, 0x11 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F6F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F6F0u, 0x3458F8u, 0x345900u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x345900u;
label_345900:
    // 0x345900: 0x1040ff8f  beqz        $v0, . + 4 + (-0x71 << 2)
label_345904:
    if (ctx->pc == 0x345904u) {
        ctx->pc = 0x345908u;
        goto label_345908;
    }
    ctx->pc = 0x345900u;
    {
        const bool branch_taken_0x345900 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x345900) {
            ctx->pc = 0x345740u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_345740;
        }
    }
    ctx->pc = 0x345908u;
label_345908:
    // 0x345908: 0x1000ff8d  b           . + 4 + (-0x73 << 2)
label_34590c:
    if (ctx->pc == 0x34590Cu) {
        ctx->pc = 0x34590Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x345908u;
        // 0x34590c: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x345910u;
        goto label_345910;
    }
    ctx->pc = 0x345908u;
    {
        const bool branch_taken_0x345908 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x34590Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x345908u;
        // 0x34590c: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x345908) {
            ctx->pc = 0x345740u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_345740;
        }
    }
    ctx->pc = 0x345910u;
label_345910:
    // 0x345910: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x345910u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
label_345914:
    // 0x345914: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x345914u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_345918:
    // 0x345918: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x345918u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_34591c:
    // 0x34591c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x34591cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
label_345920:
    // 0x345920: 0x3e00008  jr          $ra
label_345924:
    if (ctx->pc == 0x345924u) {
        ctx->pc = 0x345924u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x345920u;
        // 0x345924: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x345928u;
        goto label_345928;
    }
    ctx->pc = 0x345920u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x345924u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x345920u;
        // 0x345924: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x345920u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x345928u;
label_345928:
    // 0x345928: 0x0  nop
    ctx->pc = 0x345928u;
    // NOP
label_34592c:
    // 0x34592c: 0x0  nop
    ctx->pc = 0x34592cu;
    // NOP
label_345930:
    // 0x345930: 0x8f83a24c  lw          $v1, -0x5DB4($gp)
    ctx->pc = 0x345930u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943308)));
label_345934:
    // 0x345934: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x345934u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_345938:
    // 0x345938: 0x3e00008  jr          $ra
label_34593c:
    if (ctx->pc == 0x34593Cu) {
        ctx->pc = 0x34593Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x345938u;
        // 0x34593c: 0xaf83a248  sw          $v1, -0x5DB8($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294943304), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x345940u;
        goto label_345940;
    }
    ctx->pc = 0x345938u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x34593Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x345938u;
        // 0x34593c: 0xaf83a248  sw          $v1, -0x5DB8($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294943304), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x345938u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x345940u;
label_345940:
    // 0x345940: 0x8f83a248  lw          $v1, -0x5DB8($gp)
    ctx->pc = 0x345940u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943304)));
label_345944:
    // 0x345944: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x345944u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_345948:
    // 0x345948: 0x3e00008  jr          $ra
label_34594c:
    if (ctx->pc == 0x34594Cu) {
        ctx->pc = 0x34594Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x345948u;
        // 0x34594c: 0xaf83a24c  sw          $v1, -0x5DB4($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294943308), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x345950u;
        goto label_fallthrough_0x345948;
    }
    ctx->pc = 0x345948u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x34594Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x345948u;
        // 0x34594c: 0xaf83a24c  sw          $v1, -0x5DB4($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294943308), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x345948u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x345948:
    ctx->pc = 0x345950u;
}
