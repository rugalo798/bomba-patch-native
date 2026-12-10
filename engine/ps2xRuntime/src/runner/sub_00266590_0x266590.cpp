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

// Function: sub_00266590
// Address: 0x266590 - 0x266790
void sub_00266590_0x266590(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00266590_0x266590");
#endif

    switch (ctx->pc) {
        case 0x266590u: goto label_266590;
        case 0x266594u: goto label_266594;
        case 0x266598u: goto label_266598;
        case 0x26659cu: goto label_26659c;
        case 0x2665a0u: goto label_2665a0;
        case 0x2665a4u: goto label_2665a4;
        case 0x2665a8u: goto label_2665a8;
        case 0x2665acu: goto label_2665ac;
        case 0x2665b0u: goto label_2665b0;
        case 0x2665b4u: goto label_2665b4;
        case 0x2665b8u: goto label_2665b8;
        case 0x2665bcu: goto label_2665bc;
        case 0x2665c0u: goto label_2665c0;
        case 0x2665c4u: goto label_2665c4;
        case 0x2665c8u: goto label_2665c8;
        case 0x2665ccu: goto label_2665cc;
        case 0x2665d0u: goto label_2665d0;
        case 0x2665d4u: goto label_2665d4;
        case 0x2665d8u: goto label_2665d8;
        case 0x2665dcu: goto label_2665dc;
        case 0x2665e0u: goto label_2665e0;
        case 0x2665e4u: goto label_2665e4;
        case 0x2665e8u: goto label_2665e8;
        case 0x2665ecu: goto label_2665ec;
        case 0x2665f0u: goto label_2665f0;
        case 0x2665f4u: goto label_2665f4;
        case 0x2665f8u: goto label_2665f8;
        case 0x2665fcu: goto label_2665fc;
        case 0x266600u: goto label_266600;
        case 0x266604u: goto label_266604;
        case 0x266608u: goto label_266608;
        case 0x26660cu: goto label_26660c;
        case 0x266610u: goto label_266610;
        case 0x266614u: goto label_266614;
        case 0x266618u: goto label_266618;
        case 0x26661cu: goto label_26661c;
        case 0x266620u: goto label_266620;
        case 0x266624u: goto label_266624;
        case 0x266628u: goto label_266628;
        case 0x26662cu: goto label_26662c;
        case 0x266630u: goto label_266630;
        case 0x266634u: goto label_266634;
        case 0x266638u: goto label_266638;
        case 0x26663cu: goto label_26663c;
        case 0x266640u: goto label_266640;
        case 0x266644u: goto label_266644;
        case 0x266648u: goto label_266648;
        case 0x26664cu: goto label_26664c;
        case 0x266650u: goto label_266650;
        case 0x266654u: goto label_266654;
        case 0x266658u: goto label_266658;
        case 0x26665cu: goto label_26665c;
        case 0x266660u: goto label_266660;
        case 0x266664u: goto label_266664;
        case 0x266668u: goto label_266668;
        case 0x26666cu: goto label_26666c;
        case 0x266670u: goto label_266670;
        case 0x266674u: goto label_266674;
        case 0x266678u: goto label_266678;
        case 0x26667cu: goto label_26667c;
        case 0x266680u: goto label_266680;
        case 0x266684u: goto label_266684;
        case 0x266688u: goto label_266688;
        case 0x26668cu: goto label_26668c;
        case 0x266690u: goto label_266690;
        case 0x266694u: goto label_266694;
        case 0x266698u: goto label_266698;
        case 0x26669cu: goto label_26669c;
        case 0x2666a0u: goto label_2666a0;
        case 0x2666a4u: goto label_2666a4;
        case 0x2666a8u: goto label_2666a8;
        case 0x2666acu: goto label_2666ac;
        case 0x2666b0u: goto label_2666b0;
        case 0x2666b4u: goto label_2666b4;
        case 0x2666b8u: goto label_2666b8;
        case 0x2666bcu: goto label_2666bc;
        case 0x2666c0u: goto label_2666c0;
        case 0x2666c4u: goto label_2666c4;
        case 0x2666c8u: goto label_2666c8;
        case 0x2666ccu: goto label_2666cc;
        case 0x2666d0u: goto label_2666d0;
        case 0x2666d4u: goto label_2666d4;
        case 0x2666d8u: goto label_2666d8;
        case 0x2666dcu: goto label_2666dc;
        case 0x2666e0u: goto label_2666e0;
        case 0x2666e4u: goto label_2666e4;
        case 0x2666e8u: goto label_2666e8;
        case 0x2666ecu: goto label_2666ec;
        case 0x2666f0u: goto label_2666f0;
        case 0x2666f4u: goto label_2666f4;
        case 0x2666f8u: goto label_2666f8;
        case 0x2666fcu: goto label_2666fc;
        case 0x266700u: goto label_266700;
        case 0x266704u: goto label_266704;
        case 0x266708u: goto label_266708;
        case 0x26670cu: goto label_26670c;
        case 0x266710u: goto label_266710;
        case 0x266714u: goto label_266714;
        case 0x266718u: goto label_266718;
        case 0x26671cu: goto label_26671c;
        case 0x266720u: goto label_266720;
        case 0x266724u: goto label_266724;
        case 0x266728u: goto label_266728;
        case 0x26672cu: goto label_26672c;
        case 0x266730u: goto label_266730;
        case 0x266734u: goto label_266734;
        case 0x266738u: goto label_266738;
        case 0x26673cu: goto label_26673c;
        case 0x266740u: goto label_266740;
        case 0x266744u: goto label_266744;
        case 0x266748u: goto label_266748;
        case 0x26674cu: goto label_26674c;
        case 0x266750u: goto label_266750;
        case 0x266754u: goto label_266754;
        case 0x266758u: goto label_266758;
        case 0x26675cu: goto label_26675c;
        case 0x266760u: goto label_266760;
        case 0x266764u: goto label_266764;
        case 0x266768u: goto label_266768;
        case 0x26676cu: goto label_26676c;
        case 0x266770u: goto label_266770;
        case 0x266774u: goto label_266774;
        case 0x266778u: goto label_266778;
        case 0x26677cu: goto label_26677c;
        case 0x266780u: goto label_266780;
        case 0x266784u: goto label_266784;
        case 0x266788u: goto label_266788;
        case 0x26678cu: goto label_26678c;
        default: break;
    }

    ctx->pc = 0x266590u;

label_266590:
    // 0x266590: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x266590u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_266594:
    // 0x266594: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x266594u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_266598:
    // 0x266598: 0xc2ffe3c  jal         func_BFF8F0
label_26659c:
    if (ctx->pc == 0x26659Cu) {
        ctx->pc = 0x2665A0u;
        goto label_2665a0;
    }
    ctx->pc = 0x266598u;
    SET_GPR_U32(ctx, 31, 0x2665A0u);
    ctx->pc = 0xBFF8F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBFF8F0u, 0x266598u, 0x2665A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2665A0u;
label_2665a0:
    // 0x2665a0: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
label_2665a4:
    if (ctx->pc == 0x2665A4u) {
        ctx->pc = 0x2665A8u;
        goto label_2665a8;
    }
    ctx->pc = 0x2665A0u;
    {
        const bool branch_taken_0x2665a0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2665a0) {
            ctx->pc = 0x2665B0u;
            goto label_2665b0;
        }
    }
    ctx->pc = 0x2665A8u;
label_2665a8:
    // 0x2665a8: 0xc0996e4  jal         func_265B90
label_2665ac:
    if (ctx->pc == 0x2665ACu) {
        ctx->pc = 0x2665B0u;
        goto label_2665b0;
    }
    ctx->pc = 0x2665A8u;
    SET_GPR_U32(ctx, 31, 0x2665B0u);
    ctx->pc = 0x265B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x265B90u, 0x2665A8u, 0x2665B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2665B0u;
label_2665b0:
    // 0x2665b0: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x2665b0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
label_2665b4:
    // 0x2665b4: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x2665b4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
label_2665b8:
    // 0x2665b8: 0x8c6317c4  lw          $v1, 0x17C4($v1)
    ctx->pc = 0x2665b8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 6084)));
label_2665bc:
    // 0x2665bc: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x2665bcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2665c0:
    // 0x2665c0: 0x30630003  andi        $v1, $v1, 0x3
    ctx->pc = 0x2665c0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)3);
label_2665c4:
    // 0x2665c4: 0xc26d06c  jal         func_9B41B0
label_2665c8:
    if (ctx->pc == 0x2665C8u) {
        ctx->pc = 0x2665C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2665C4u;
        // 0x2665c8: 0xac4317c8  sw          $v1, 0x17C8($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 6088), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2665CCu;
        goto label_2665cc;
    }
    ctx->pc = 0x2665C4u;
    SET_GPR_U32(ctx, 31, 0x2665CCu);
    ctx->pc = 0x2665C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2665C4u;
    // 0x2665c8: 0xac4317c8  sw          $v1, 0x17C8($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 6088), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x9B41B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x9B41B0u, 0x2665C4u, 0x2665CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2665CCu;
label_2665cc:
    // 0x2665cc: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x2665ccu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_2665d0:
    // 0x2665d0: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x2665d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_2665d4:
    // 0x2665d4: 0x10620034  beq         $v1, $v0, . + 4 + (0x34 << 2)
label_2665d8:
    if (ctx->pc == 0x2665D8u) {
        ctx->pc = 0x2665DCu;
        goto label_2665dc;
    }
    ctx->pc = 0x2665D4u;
    {
        const bool branch_taken_0x2665d4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2665d4) {
            ctx->pc = 0x2666A8u;
            goto label_2666a8;
        }
    }
    ctx->pc = 0x2665DCu;
label_2665dc:
    // 0x2665dc: 0x2402000d  addiu       $v0, $zero, 0xD
    ctx->pc = 0x2665dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
label_2665e0:
    // 0x2665e0: 0x1062002d  beq         $v1, $v0, . + 4 + (0x2D << 2)
label_2665e4:
    if (ctx->pc == 0x2665E4u) {
        ctx->pc = 0x2665E8u;
        goto label_2665e8;
    }
    ctx->pc = 0x2665E0u;
    {
        const bool branch_taken_0x2665e0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2665e0) {
            ctx->pc = 0x266698u;
            goto label_266698;
        }
    }
    ctx->pc = 0x2665E8u;
label_2665e8:
    // 0x2665e8: 0x2402000b  addiu       $v0, $zero, 0xB
    ctx->pc = 0x2665e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
label_2665ec:
    // 0x2665ec: 0x10620026  beq         $v1, $v0, . + 4 + (0x26 << 2)
label_2665f0:
    if (ctx->pc == 0x2665F0u) {
        ctx->pc = 0x2665F4u;
        goto label_2665f4;
    }
    ctx->pc = 0x2665ECu;
    {
        const bool branch_taken_0x2665ec = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2665ec) {
            ctx->pc = 0x266688u;
            goto label_266688;
        }
    }
    ctx->pc = 0x2665F4u;
label_2665f4:
    // 0x2665f4: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x2665f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
label_2665f8:
    // 0x2665f8: 0x1062001f  beq         $v1, $v0, . + 4 + (0x1F << 2)
label_2665fc:
    if (ctx->pc == 0x2665FCu) {
        ctx->pc = 0x266600u;
        goto label_266600;
    }
    ctx->pc = 0x2665F8u;
    {
        const bool branch_taken_0x2665f8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2665f8) {
            ctx->pc = 0x266678u;
            goto label_266678;
        }
    }
    ctx->pc = 0x266600u;
label_266600:
    // 0x266600: 0x2402000e  addiu       $v0, $zero, 0xE
    ctx->pc = 0x266600u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
label_266604:
    // 0x266604: 0x10620018  beq         $v1, $v0, . + 4 + (0x18 << 2)
label_266608:
    if (ctx->pc == 0x266608u) {
        ctx->pc = 0x26660Cu;
        goto label_26660c;
    }
    ctx->pc = 0x266604u;
    {
        const bool branch_taken_0x266604 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x266604) {
            ctx->pc = 0x266668u;
            goto label_266668;
        }
    }
    ctx->pc = 0x26660Cu;
label_26660c:
    // 0x26660c: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x26660cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_266610:
    // 0x266610: 0x10620011  beq         $v1, $v0, . + 4 + (0x11 << 2)
label_266614:
    if (ctx->pc == 0x266614u) {
        ctx->pc = 0x266618u;
        goto label_266618;
    }
    ctx->pc = 0x266610u;
    {
        const bool branch_taken_0x266610 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x266610) {
            ctx->pc = 0x266658u;
            goto label_266658;
        }
    }
    ctx->pc = 0x266618u;
label_266618:
    // 0x266618: 0x24020008  addiu       $v0, $zero, 0x8
    ctx->pc = 0x266618u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
label_26661c:
    // 0x26661c: 0x1062000a  beq         $v1, $v0, . + 4 + (0xA << 2)
label_266620:
    if (ctx->pc == 0x266620u) {
        ctx->pc = 0x266624u;
        goto label_266624;
    }
    ctx->pc = 0x26661Cu;
    {
        const bool branch_taken_0x26661c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x26661c) {
            ctx->pc = 0x266648u;
            goto label_266648;
        }
    }
    ctx->pc = 0x266624u;
label_266624:
    // 0x266624: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x266624u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_266628:
    // 0x266628: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
label_26662c:
    if (ctx->pc == 0x26662Cu) {
        ctx->pc = 0x266630u;
        goto label_266630;
    }
    ctx->pc = 0x266628u;
    {
        const bool branch_taken_0x266628 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x266628) {
            ctx->pc = 0x266638u;
            goto label_266638;
        }
    }
    ctx->pc = 0x266630u;
label_266630:
    // 0x266630: 0x10000021  b           . + 4 + (0x21 << 2)
label_266634:
    if (ctx->pc == 0x266634u) {
        ctx->pc = 0x266638u;
        goto label_266638;
    }
    ctx->pc = 0x266630u;
    {
        const bool branch_taken_0x266630 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x266630) {
            ctx->pc = 0x2666B8u;
            goto label_2666b8;
        }
    }
    ctx->pc = 0x266638u;
label_266638:
    // 0x266638: 0xc26d0a8  jal         func_9B42A0
label_26663c:
    if (ctx->pc == 0x26663Cu) {
        ctx->pc = 0x266640u;
        goto label_266640;
    }
    ctx->pc = 0x266638u;
    SET_GPR_U32(ctx, 31, 0x266640u);
    ctx->pc = 0x9B42A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x9B42A0u, 0x266638u, 0x266640u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x266640u;
label_266640:
    // 0x266640: 0x1000001d  b           . + 4 + (0x1D << 2)
label_266644:
    if (ctx->pc == 0x266644u) {
        ctx->pc = 0x266648u;
        goto label_266648;
    }
    ctx->pc = 0x266640u;
    {
        const bool branch_taken_0x266640 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x266640) {
            ctx->pc = 0x2666B8u;
            goto label_2666b8;
        }
    }
    ctx->pc = 0x266648u;
label_266648:
    // 0x266648: 0xc2bd2c0  jal         func_AF4B00
label_26664c:
    if (ctx->pc == 0x26664Cu) {
        ctx->pc = 0x266650u;
        goto label_266650;
    }
    ctx->pc = 0x266648u;
    SET_GPR_U32(ctx, 31, 0x266650u);
    ctx->pc = 0xAF4B00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xAF4B00u, 0x266648u, 0x266650u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x266650u;
label_266650:
    // 0x266650: 0x10000019  b           . + 4 + (0x19 << 2)
label_266654:
    if (ctx->pc == 0x266654u) {
        ctx->pc = 0x266658u;
        goto label_266658;
    }
    ctx->pc = 0x266650u;
    {
        const bool branch_taken_0x266650 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x266650) {
            ctx->pc = 0x2666B8u;
            goto label_2666b8;
        }
    }
    ctx->pc = 0x266658u;
label_266658:
    // 0x266658: 0xc26decc  jal         func_9B7B30
label_26665c:
    if (ctx->pc == 0x26665Cu) {
        ctx->pc = 0x266660u;
        goto label_266660;
    }
    ctx->pc = 0x266658u;
    SET_GPR_U32(ctx, 31, 0x266660u);
    ctx->pc = 0x9B7B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x9B7B30u, 0x266658u, 0x266660u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x266660u;
label_266660:
    // 0x266660: 0x10000015  b           . + 4 + (0x15 << 2)
label_266664:
    if (ctx->pc == 0x266664u) {
        ctx->pc = 0x266668u;
        goto label_266668;
    }
    ctx->pc = 0x266660u;
    {
        const bool branch_taken_0x266660 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x266660) {
            ctx->pc = 0x2666B8u;
            goto label_2666b8;
        }
    }
    ctx->pc = 0x266668u;
label_266668:
    // 0x266668: 0xc2ed0ac  jal         func_BB42B0
label_26666c:
    if (ctx->pc == 0x26666Cu) {
        ctx->pc = 0x266670u;
        goto label_266670;
    }
    ctx->pc = 0x266668u;
    SET_GPR_U32(ctx, 31, 0x266670u);
    ctx->pc = 0xBB42B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBB42B0u, 0x266668u, 0x266670u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x266670u;
label_266670:
    // 0x266670: 0x10000011  b           . + 4 + (0x11 << 2)
label_266674:
    if (ctx->pc == 0x266674u) {
        ctx->pc = 0x266678u;
        goto label_266678;
    }
    ctx->pc = 0x266670u;
    {
        const bool branch_taken_0x266670 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x266670) {
            ctx->pc = 0x2666B8u;
            goto label_2666b8;
        }
    }
    ctx->pc = 0x266678u;
label_266678:
    // 0x266678: 0xc2f25c4  jal         func_BC9710
label_26667c:
    if (ctx->pc == 0x26667Cu) {
        ctx->pc = 0x266680u;
        goto label_266680;
    }
    ctx->pc = 0x266678u;
    SET_GPR_U32(ctx, 31, 0x266680u);
    ctx->pc = 0xBC9710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBC9710u, 0x266678u, 0x266680u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x266680u;
label_266680:
    // 0x266680: 0x1000000d  b           . + 4 + (0xD << 2)
label_266684:
    if (ctx->pc == 0x266684u) {
        ctx->pc = 0x266688u;
        goto label_266688;
    }
    ctx->pc = 0x266680u;
    {
        const bool branch_taken_0x266680 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x266680) {
            ctx->pc = 0x2666B8u;
            goto label_2666b8;
        }
    }
    ctx->pc = 0x266688u;
label_266688:
    // 0x266688: 0xc2f2058  jal         func_BC8160
label_26668c:
    if (ctx->pc == 0x26668Cu) {
        ctx->pc = 0x266690u;
        goto label_266690;
    }
    ctx->pc = 0x266688u;
    SET_GPR_U32(ctx, 31, 0x266690u);
    ctx->pc = 0xBC8160u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBC8160u, 0x266688u, 0x266690u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x266690u;
label_266690:
    // 0x266690: 0x10000009  b           . + 4 + (0x9 << 2)
label_266694:
    if (ctx->pc == 0x266694u) {
        ctx->pc = 0x266698u;
        goto label_266698;
    }
    ctx->pc = 0x266690u;
    {
        const bool branch_taken_0x266690 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x266690) {
            ctx->pc = 0x2666B8u;
            goto label_2666b8;
        }
    }
    ctx->pc = 0x266698u;
label_266698:
    // 0x266698: 0xc2f0fc8  jal         func_BC3F20
label_26669c:
    if (ctx->pc == 0x26669Cu) {
        ctx->pc = 0x2666A0u;
        goto label_2666a0;
    }
    ctx->pc = 0x266698u;
    SET_GPR_U32(ctx, 31, 0x2666A0u);
    ctx->pc = 0xBC3F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBC3F20u, 0x266698u, 0x2666A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2666A0u;
label_2666a0:
    // 0x2666a0: 0x10000005  b           . + 4 + (0x5 << 2)
label_2666a4:
    if (ctx->pc == 0x2666A4u) {
        ctx->pc = 0x2666A8u;
        goto label_2666a8;
    }
    ctx->pc = 0x2666A0u;
    {
        const bool branch_taken_0x2666a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2666a0) {
            ctx->pc = 0x2666B8u;
            goto label_2666b8;
        }
    }
    ctx->pc = 0x2666A8u;
label_2666a8:
    // 0x2666a8: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x2666a8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
label_2666ac:
    // 0x2666ac: 0x8c421cf8  lw          $v0, 0x1CF8($v0)
    ctx->pc = 0x2666acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 7416)));
label_2666b0:
    // 0x2666b0: 0x40f809  jalr        $v0
label_2666b4:
    if (ctx->pc == 0x2666B4u) {
        ctx->pc = 0x2666B8u;
        goto label_2666b8;
    }
    ctx->pc = 0x2666B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2666B8u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2666B0u, 0x2666B8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2666B8u;
label_2666b8:
    // 0x2666b8: 0xc25abec  jal         func_96AFB0
label_2666bc:
    if (ctx->pc == 0x2666BCu) {
        ctx->pc = 0x2666C0u;
        goto label_2666c0;
    }
    ctx->pc = 0x2666B8u;
    SET_GPR_U32(ctx, 31, 0x2666C0u);
    ctx->pc = 0x96AFB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x96AFB0u, 0x2666B8u, 0x2666C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2666C0u;
label_2666c0:
    // 0x2666c0: 0xc2615f0  jal         func_9857C0
label_2666c4:
    if (ctx->pc == 0x2666C4u) {
        ctx->pc = 0x2666C8u;
        goto label_2666c8;
    }
    ctx->pc = 0x2666C0u;
    SET_GPR_U32(ctx, 31, 0x2666C8u);
    ctx->pc = 0x9857C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x9857C0u, 0x2666C0u, 0x2666C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2666C8u;
label_2666c8:
    // 0x2666c8: 0xc0aaee4  jal         func_2ABB90
label_2666cc:
    if (ctx->pc == 0x2666CCu) {
        ctx->pc = 0x2666D0u;
        goto label_2666d0;
    }
    ctx->pc = 0x2666C8u;
    SET_GPR_U32(ctx, 31, 0x2666D0u);
    ctx->pc = 0x2ABB90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2ABB90u, 0x2666C8u, 0x2666D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2666D0u;
label_2666d0:
    // 0x2666d0: 0xc25ef78  jal         func_97BDE0
label_2666d4:
    if (ctx->pc == 0x2666D4u) {
        ctx->pc = 0x2666D8u;
        goto label_2666d8;
    }
    ctx->pc = 0x2666D0u;
    SET_GPR_U32(ctx, 31, 0x2666D8u);
    ctx->pc = 0x97BDE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x97BDE0u, 0x2666D0u, 0x2666D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2666D8u;
label_2666d8:
    // 0x2666d8: 0xc25d00c  jal         func_974030
label_2666dc:
    if (ctx->pc == 0x2666DCu) {
        ctx->pc = 0x2666E0u;
        goto label_2666e0;
    }
    ctx->pc = 0x2666D8u;
    SET_GPR_U32(ctx, 31, 0x2666E0u);
    ctx->pc = 0x974030u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x974030u, 0x2666D8u, 0x2666E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2666E0u;
label_2666e0:
    // 0x2666e0: 0xc2bcb70  jal         func_AF2DC0
label_2666e4:
    if (ctx->pc == 0x2666E4u) {
        ctx->pc = 0x2666E8u;
        goto label_2666e8;
    }
    ctx->pc = 0x2666E0u;
    SET_GPR_U32(ctx, 31, 0x2666E8u);
    ctx->pc = 0xAF2DC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xAF2DC0u, 0x2666E0u, 0x2666E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2666E8u;
label_2666e8:
    // 0x2666e8: 0xc2bc7ec  jal         func_AF1FB0
label_2666ec:
    if (ctx->pc == 0x2666ECu) {
        ctx->pc = 0x2666F0u;
        goto label_2666f0;
    }
    ctx->pc = 0x2666E8u;
    SET_GPR_U32(ctx, 31, 0x2666F0u);
    ctx->pc = 0xAF1FB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xAF1FB0u, 0x2666E8u, 0x2666F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2666F0u;
label_2666f0:
    // 0x2666f0: 0xc09c8d8  jal         func_272360
label_2666f4:
    if (ctx->pc == 0x2666F4u) {
        ctx->pc = 0x2666F8u;
        goto label_2666f8;
    }
    ctx->pc = 0x2666F0u;
    SET_GPR_U32(ctx, 31, 0x2666F8u);
    ctx->pc = 0x272360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x272360u, 0x2666F0u, 0x2666F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2666F8u;
label_2666f8:
    // 0x2666f8: 0xc2621bc  jal         func_9886F0
label_2666fc:
    if (ctx->pc == 0x2666FCu) {
        ctx->pc = 0x266700u;
        goto label_266700;
    }
    ctx->pc = 0x2666F8u;
    SET_GPR_U32(ctx, 31, 0x266700u);
    ctx->pc = 0x9886F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x9886F0u, 0x2666F8u, 0x266700u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x266700u;
label_266700:
    // 0x266700: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
label_266704:
    if (ctx->pc == 0x266704u) {
        ctx->pc = 0x266708u;
        goto label_266708;
    }
    ctx->pc = 0x266700u;
    {
        const bool branch_taken_0x266700 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x266700) {
            ctx->pc = 0x26672Cu;
            goto label_26672c;
        }
    }
    ctx->pc = 0x266708u;
label_266708:
    // 0x266708: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x266708u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
label_26670c:
    // 0x26670c: 0x2403000a  addiu       $v1, $zero, 0xA
    ctx->pc = 0x26670cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
label_266710:
    // 0x266710: 0x90421609  lbu         $v0, 0x1609($v0)
    ctx->pc = 0x266710u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 5641)));
label_266714:
    // 0x266714: 0x10430005  beq         $v0, $v1, . + 4 + (0x5 << 2)
label_266718:
    if (ctx->pc == 0x266718u) {
        ctx->pc = 0x26671Cu;
        goto label_26671c;
    }
    ctx->pc = 0x266714u;
    {
        const bool branch_taken_0x266714 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x266714) {
            ctx->pc = 0x26672Cu;
            goto label_26672c;
        }
    }
    ctx->pc = 0x26671Cu;
label_26671c:
    // 0x26671c: 0xc2e4308  jal         func_B90C20
label_266720:
    if (ctx->pc == 0x266720u) {
        ctx->pc = 0x266720u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26671Cu;
        // 0x266720: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x266724u;
        goto label_266724;
    }
    ctx->pc = 0x26671Cu;
    SET_GPR_U32(ctx, 31, 0x266724u);
    ctx->pc = 0x266720u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26671Cu;
    // 0x266720: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xB90C20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xB90C20u, 0x26671Cu, 0x266724u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x266724u;
label_266724:
    // 0x266724: 0xc262400  jal         func_989000
label_266728:
    if (ctx->pc == 0x266728u) {
        ctx->pc = 0x26672Cu;
        goto label_26672c;
    }
    ctx->pc = 0x266724u;
    SET_GPR_U32(ctx, 31, 0x26672Cu);
    ctx->pc = 0x989000u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x989000u, 0x266724u, 0x26672Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26672Cu;
label_26672c:
    // 0x26672c: 0xc2621bc  jal         func_9886F0
label_266730:
    if (ctx->pc == 0x266730u) {
        ctx->pc = 0x266734u;
        goto label_266734;
    }
    ctx->pc = 0x26672Cu;
    SET_GPR_U32(ctx, 31, 0x266734u);
    ctx->pc = 0x9886F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x9886F0u, 0x26672Cu, 0x266734u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x266734u;
label_266734:
    // 0x266734: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
label_266738:
    if (ctx->pc == 0x266738u) {
        ctx->pc = 0x26673Cu;
        goto label_26673c;
    }
    ctx->pc = 0x266734u;
    {
        const bool branch_taken_0x266734 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x266734) {
            ctx->pc = 0x266754u;
            goto label_266754;
        }
    }
    ctx->pc = 0x26673Cu;
label_26673c:
    // 0x26673c: 0xc262198  jal         func_988660
label_266740:
    if (ctx->pc == 0x266740u) {
        ctx->pc = 0x266744u;
        goto label_266744;
    }
    ctx->pc = 0x26673Cu;
    SET_GPR_U32(ctx, 31, 0x266744u);
    ctx->pc = 0x988660u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x988660u, 0x26673Cu, 0x266744u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x266744u;
label_266744:
    // 0x266744: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
label_266748:
    if (ctx->pc == 0x266748u) {
        ctx->pc = 0x26674Cu;
        goto label_26674c;
    }
    ctx->pc = 0x266744u;
    {
        const bool branch_taken_0x266744 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x266744) {
            ctx->pc = 0x266754u;
            goto label_266754;
        }
    }
    ctx->pc = 0x26674Cu;
label_26674c:
    // 0x26674c: 0xc2621c0  jal         func_988700
label_266750:
    if (ctx->pc == 0x266750u) {
        ctx->pc = 0x266750u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26674Cu;
        // 0x266750: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x266754u;
        goto label_266754;
    }
    ctx->pc = 0x26674Cu;
    SET_GPR_U32(ctx, 31, 0x266754u);
    ctx->pc = 0x266750u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26674Cu;
    // 0x266750: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x988700u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x988700u, 0x26674Cu, 0x266754u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x266754u;
label_266754:
    // 0x266754: 0xc2621a0  jal         func_988680
label_266758:
    if (ctx->pc == 0x266758u) {
        ctx->pc = 0x26675Cu;
        goto label_26675c;
    }
    ctx->pc = 0x266754u;
    SET_GPR_U32(ctx, 31, 0x26675Cu);
    ctx->pc = 0x988680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x988680u, 0x266754u, 0x26675Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26675Cu;
label_26675c:
    // 0x26675c: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x26675cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_266760:
    // 0x266760: 0x4082a  slt         $at, $zero, $a0
    ctx->pc = 0x266760u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
label_266764:
    // 0x266764: 0x10200007  beqz        $at, . + 4 + (0x7 << 2)
label_266768:
    if (ctx->pc == 0x266768u) {
        ctx->pc = 0x26676Cu;
        goto label_26676c;
    }
    ctx->pc = 0x266764u;
    {
        const bool branch_taken_0x266764 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x266764) {
            ctx->pc = 0x266784u;
            goto label_266784;
        }
    }
    ctx->pc = 0x26676Cu;
label_26676c:
    // 0x26676c: 0x18800003  blez        $a0, . + 4 + (0x3 << 2)
label_266770:
    if (ctx->pc == 0x266770u) {
        ctx->pc = 0x266774u;
        goto label_266774;
    }
    ctx->pc = 0x26676Cu;
    {
        const bool branch_taken_0x26676c = (GPR_S64(ctx, 4) <= 0);
        if (branch_taken_0x26676c) {
            ctx->pc = 0x26677Cu;
            goto label_26677c;
        }
    }
    ctx->pc = 0x266774u;
label_266774:
    // 0x266774: 0x2482ffff  addiu       $v0, $a0, -0x1
    ctx->pc = 0x266774u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
label_266778:
    // 0x266778: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x266778u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_26677c:
    // 0x26677c: 0xc2621b0  jal         func_9886C0
label_266780:
    if (ctx->pc == 0x266780u) {
        ctx->pc = 0x266784u;
        goto label_266784;
    }
    ctx->pc = 0x26677Cu;
    SET_GPR_U32(ctx, 31, 0x266784u);
    ctx->pc = 0x9886C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x9886C0u, 0x26677Cu, 0x266784u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x266784u;
label_266784:
    // 0x266784: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x266784u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_266788:
    // 0x266788: 0x3e00008  jr          $ra
label_26678c:
    if (ctx->pc == 0x26678Cu) {
        ctx->pc = 0x26678Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x266788u;
        // 0x26678c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x266790u;
        goto label_fallthrough_0x266788;
    }
    ctx->pc = 0x266788u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x26678Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x266788u;
        // 0x26678c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x266788u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x266788:
    ctx->pc = 0x266790u;
}
