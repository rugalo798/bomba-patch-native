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

// Function: sub_0033C490
// Address: 0x33c490 - 0x33c650
void sub_0033C490_0x33c490(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0033C490_0x33c490");
#endif

    switch (ctx->pc) {
        case 0x33c490u: goto label_33c490;
        case 0x33c494u: goto label_33c494;
        case 0x33c498u: goto label_33c498;
        case 0x33c49cu: goto label_33c49c;
        case 0x33c4a0u: goto label_33c4a0;
        case 0x33c4a4u: goto label_33c4a4;
        case 0x33c4a8u: goto label_33c4a8;
        case 0x33c4acu: goto label_33c4ac;
        case 0x33c4b0u: goto label_33c4b0;
        case 0x33c4b4u: goto label_33c4b4;
        case 0x33c4b8u: goto label_33c4b8;
        case 0x33c4bcu: goto label_33c4bc;
        case 0x33c4c0u: goto label_33c4c0;
        case 0x33c4c4u: goto label_33c4c4;
        case 0x33c4c8u: goto label_33c4c8;
        case 0x33c4ccu: goto label_33c4cc;
        case 0x33c4d0u: goto label_33c4d0;
        case 0x33c4d4u: goto label_33c4d4;
        case 0x33c4d8u: goto label_33c4d8;
        case 0x33c4dcu: goto label_33c4dc;
        case 0x33c4e0u: goto label_33c4e0;
        case 0x33c4e4u: goto label_33c4e4;
        case 0x33c4e8u: goto label_33c4e8;
        case 0x33c4ecu: goto label_33c4ec;
        case 0x33c4f0u: goto label_33c4f0;
        case 0x33c4f4u: goto label_33c4f4;
        case 0x33c4f8u: goto label_33c4f8;
        case 0x33c4fcu: goto label_33c4fc;
        case 0x33c500u: goto label_33c500;
        case 0x33c504u: goto label_33c504;
        case 0x33c508u: goto label_33c508;
        case 0x33c50cu: goto label_33c50c;
        case 0x33c510u: goto label_33c510;
        case 0x33c514u: goto label_33c514;
        case 0x33c518u: goto label_33c518;
        case 0x33c51cu: goto label_33c51c;
        case 0x33c520u: goto label_33c520;
        case 0x33c524u: goto label_33c524;
        case 0x33c528u: goto label_33c528;
        case 0x33c52cu: goto label_33c52c;
        case 0x33c530u: goto label_33c530;
        case 0x33c534u: goto label_33c534;
        case 0x33c538u: goto label_33c538;
        case 0x33c53cu: goto label_33c53c;
        case 0x33c540u: goto label_33c540;
        case 0x33c544u: goto label_33c544;
        case 0x33c548u: goto label_33c548;
        case 0x33c54cu: goto label_33c54c;
        case 0x33c550u: goto label_33c550;
        case 0x33c554u: goto label_33c554;
        case 0x33c558u: goto label_33c558;
        case 0x33c55cu: goto label_33c55c;
        case 0x33c560u: goto label_33c560;
        case 0x33c564u: goto label_33c564;
        case 0x33c568u: goto label_33c568;
        case 0x33c56cu: goto label_33c56c;
        case 0x33c570u: goto label_33c570;
        case 0x33c574u: goto label_33c574;
        case 0x33c578u: goto label_33c578;
        case 0x33c57cu: goto label_33c57c;
        case 0x33c580u: goto label_33c580;
        case 0x33c584u: goto label_33c584;
        case 0x33c588u: goto label_33c588;
        case 0x33c58cu: goto label_33c58c;
        case 0x33c590u: goto label_33c590;
        case 0x33c594u: goto label_33c594;
        case 0x33c598u: goto label_33c598;
        case 0x33c59cu: goto label_33c59c;
        case 0x33c5a0u: goto label_33c5a0;
        case 0x33c5a4u: goto label_33c5a4;
        case 0x33c5a8u: goto label_33c5a8;
        case 0x33c5acu: goto label_33c5ac;
        case 0x33c5b0u: goto label_33c5b0;
        case 0x33c5b4u: goto label_33c5b4;
        case 0x33c5b8u: goto label_33c5b8;
        case 0x33c5bcu: goto label_33c5bc;
        case 0x33c5c0u: goto label_33c5c0;
        case 0x33c5c4u: goto label_33c5c4;
        case 0x33c5c8u: goto label_33c5c8;
        case 0x33c5ccu: goto label_33c5cc;
        case 0x33c5d0u: goto label_33c5d0;
        case 0x33c5d4u: goto label_33c5d4;
        case 0x33c5d8u: goto label_33c5d8;
        case 0x33c5dcu: goto label_33c5dc;
        case 0x33c5e0u: goto label_33c5e0;
        case 0x33c5e4u: goto label_33c5e4;
        case 0x33c5e8u: goto label_33c5e8;
        case 0x33c5ecu: goto label_33c5ec;
        case 0x33c5f0u: goto label_33c5f0;
        case 0x33c5f4u: goto label_33c5f4;
        case 0x33c5f8u: goto label_33c5f8;
        case 0x33c5fcu: goto label_33c5fc;
        case 0x33c600u: goto label_33c600;
        case 0x33c604u: goto label_33c604;
        case 0x33c608u: goto label_33c608;
        case 0x33c60cu: goto label_33c60c;
        case 0x33c610u: goto label_33c610;
        case 0x33c614u: goto label_33c614;
        case 0x33c618u: goto label_33c618;
        case 0x33c61cu: goto label_33c61c;
        case 0x33c620u: goto label_33c620;
        case 0x33c624u: goto label_33c624;
        case 0x33c628u: goto label_33c628;
        case 0x33c62cu: goto label_33c62c;
        case 0x33c630u: goto label_33c630;
        case 0x33c634u: goto label_33c634;
        case 0x33c638u: goto label_33c638;
        case 0x33c63cu: goto label_33c63c;
        case 0x33c640u: goto label_33c640;
        case 0x33c644u: goto label_33c644;
        case 0x33c648u: goto label_33c648;
        case 0x33c64cu: goto label_33c64c;
        default: break;
    }

    ctx->pc = 0x33c490u;

label_33c490:
    // 0x33c490: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x33c490u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
label_33c494:
    // 0x33c494: 0x3c03005f  lui         $v1, 0x5F
    ctx->pc = 0x33c494u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)95 << 16));
label_33c498:
    // 0x33c498: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x33c498u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
label_33c49c:
    // 0x33c49c: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x33c49cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
label_33c4a0:
    // 0x33c4a0: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x33c4a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
label_33c4a4:
    // 0x33c4a4: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x33c4a4u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_33c4a8:
    // 0x33c4a8: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x33c4a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_33c4ac:
    // 0x33c4ac: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x33c4acu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_33c4b0:
    // 0x33c4b0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x33c4b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_33c4b4:
    // 0x33c4b4: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x33c4b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
label_33c4b8:
    // 0x33c4b8: 0x8c636ef4  lw          $v1, 0x6EF4($v1)
    ctx->pc = 0x33c4b8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28404)));
label_33c4bc:
    // 0x33c4bc: 0x2848004  sllv        $s0, $a0, $s4
    ctx->pc = 0x33c4bcu;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 4), GPR_U32(ctx, 20) & 0x1F));
label_33c4c0:
    // 0x33c4c0: 0x701824  and         $v1, $v1, $s0
    ctx->pc = 0x33c4c0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 16));
label_33c4c4:
    // 0x33c4c4: 0x10a3005a  beq         $a1, $v1, . + 4 + (0x5A << 2)
label_33c4c8:
    if (ctx->pc == 0x33C4C8u) {
        ctx->pc = 0x33C4CCu;
        goto label_33c4cc;
    }
    ctx->pc = 0x33C4C4u;
    {
        const bool branch_taken_0x33c4c4 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 3));
        if (branch_taken_0x33c4c4) {
            ctx->pc = 0x33C630u;
            goto label_33c630;
        }
    }
    ctx->pc = 0x33C4CCu;
label_33c4cc:
    // 0x33c4cc: 0x14a40044  bne         $a1, $a0, . + 4 + (0x44 << 2)
label_33c4d0:
    if (ctx->pc == 0x33C4D0u) {
        ctx->pc = 0x33C4D4u;
        goto label_33c4d4;
    }
    ctx->pc = 0x33C4CCu;
    {
        const bool branch_taken_0x33c4cc = (GPR_U64(ctx, 5) != GPR_U64(ctx, 4));
        if (branch_taken_0x33c4cc) {
            ctx->pc = 0x33C5E0u;
            goto label_33c5e0;
        }
    }
    ctx->pc = 0x33C4D4u;
label_33c4d4:
    // 0x33c4d4: 0x3c12003c  lui         $s2, 0x3C
    ctx->pc = 0x33c4d4u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)60 << 16));
label_33c4d8:
    // 0x33c4d8: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x33c4d8u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_33c4dc:
    // 0x33c4dc: 0x26526e10  addiu       $s2, $s2, 0x6E10
    ctx->pc = 0x33c4dcu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 28176));
label_33c4e0:
    // 0x33c4e0: 0x8e440000  lw          $a0, 0x0($s2)
    ctx->pc = 0x33c4e0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_33c4e4:
    // 0x33c4e4: 0x8e430004  lw          $v1, 0x4($s2)
    ctx->pc = 0x33c4e4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
label_33c4e8:
    // 0x33c4e8: 0x1094003a  beq         $a0, $s4, . + 4 + (0x3A << 2)
label_33c4ec:
    if (ctx->pc == 0x33C4ECu) {
        ctx->pc = 0x33C4ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33C4E8u;
        // 0x33c4ec: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33C4F0u;
        goto label_33c4f0;
    }
    ctx->pc = 0x33C4E8u;
    {
        const bool branch_taken_0x33c4e8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 20));
        ctx->pc = 0x33C4ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33C4E8u;
        // 0x33c4ec: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33c4e8) {
            ctx->pc = 0x33C5D4u;
            goto label_33c5d4;
        }
    }
    ctx->pc = 0x33C4F0u;
label_33c4f0:
    // 0x33c4f0: 0x14740003  bne         $v1, $s4, . + 4 + (0x3 << 2)
label_33c4f4:
    if (ctx->pc == 0x33C4F4u) {
        ctx->pc = 0x33C4F8u;
        goto label_33c4f8;
    }
    ctx->pc = 0x33C4F0u;
    {
        const bool branch_taken_0x33c4f0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 20));
        if (branch_taken_0x33c4f0) {
            ctx->pc = 0x33C500u;
            goto label_33c500;
        }
    }
    ctx->pc = 0x33C4F8u;
label_33c4f8:
    // 0x33c4f8: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x33c4f8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_33c4fc:
    // 0x33c4fc: 0x0  nop
    ctx->pc = 0x33c4fcu;
    // NOP
label_33c500:
    // 0x33c500: 0x10a00019  beqz        $a1, . + 4 + (0x19 << 2)
label_33c504:
    if (ctx->pc == 0x33C504u) {
        ctx->pc = 0x33C508u;
        goto label_33c508;
    }
    ctx->pc = 0x33C500u;
    {
        const bool branch_taken_0x33c500 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x33c500) {
            ctx->pc = 0x33C568u;
            goto label_33c568;
        }
    }
    ctx->pc = 0x33C508u;
label_33c508:
    // 0x33c508: 0x3c03005f  lui         $v1, 0x5F
    ctx->pc = 0x33c508u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)95 << 16));
label_33c50c:
    // 0x33c50c: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x33c50cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_33c510:
    // 0x33c510: 0x8c636ef4  lw          $v1, 0x6EF4($v1)
    ctx->pc = 0x33c510u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28404)));
label_33c514:
    // 0x33c514: 0xa48804  sllv        $s1, $a0, $a1
    ctx->pc = 0x33c514u;
    SET_GPR_S32(ctx, 17, (int32_t)SLL32(GPR_U32(ctx, 4), GPR_U32(ctx, 5) & 0x1F));
label_33c518:
    // 0x33c518: 0x711824  and         $v1, $v1, $s1
    ctx->pc = 0x33c518u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 17));
label_33c51c:
    // 0x33c51c: 0x10600012  beqz        $v1, . + 4 + (0x12 << 2)
label_33c520:
    if (ctx->pc == 0x33C520u) {
        ctx->pc = 0x33C524u;
        goto label_33c524;
    }
    ctx->pc = 0x33C51Cu;
    {
        const bool branch_taken_0x33c51c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x33c51c) {
            ctx->pc = 0x33C568u;
            goto label_33c568;
        }
    }
    ctx->pc = 0x33C524u;
label_33c524:
    // 0x33c524: 0x52040  sll         $a0, $a1, 1
    ctx->pc = 0x33c524u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 1));
label_33c528:
    // 0x33c528: 0x3c03003c  lui         $v1, 0x3C
    ctx->pc = 0x33c528u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)60 << 16));
label_33c52c:
    // 0x33c52c: 0x852021  addu        $a0, $a0, $a1
    ctx->pc = 0x33c52cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
label_33c530:
    // 0x33c530: 0x24636d50  addiu       $v1, $v1, 0x6D50
    ctx->pc = 0x33c530u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 27984));
label_33c534:
    // 0x33c534: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x33c534u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_33c538:
    // 0x33c538: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x33c538u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_33c53c:
    // 0x33c53c: 0x8c630008  lw          $v1, 0x8($v1)
    ctx->pc = 0x33c53cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
label_33c540:
    // 0x33c540: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
label_33c544:
    if (ctx->pc == 0x33C544u) {
        ctx->pc = 0x33C548u;
        goto label_33c548;
    }
    ctx->pc = 0x33C540u;
    {
        const bool branch_taken_0x33c540 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x33c540) {
            ctx->pc = 0x33C550u;
            goto label_33c550;
        }
    }
    ctx->pc = 0x33C548u;
label_33c548:
    // 0x33c548: 0x60f809  jalr        $v1
label_33c54c:
    if (ctx->pc == 0x33C54Cu) {
        ctx->pc = 0x33C550u;
        goto label_33c550;
    }
    ctx->pc = 0x33C548u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x33C550u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x33C548u, 0x33C550u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x33C550u;
label_33c550:
    // 0x33c550: 0x3c03005f  lui         $v1, 0x5F
    ctx->pc = 0x33c550u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)95 << 16));
label_33c554:
    // 0x33c554: 0x8c646ef4  lw          $a0, 0x6EF4($v1)
    ctx->pc = 0x33c554u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28404)));
label_33c558:
    // 0x33c558: 0x912025  or          $a0, $a0, $s1
    ctx->pc = 0x33c558u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 17));
label_33c55c:
    // 0x33c55c: 0x3c03005f  lui         $v1, 0x5F
    ctx->pc = 0x33c55cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)95 << 16));
label_33c560:
    // 0x33c560: 0x912026  xor         $a0, $a0, $s1
    ctx->pc = 0x33c560u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) ^ GPR_U64(ctx, 17));
label_33c564:
    // 0x33c564: 0xac646ef4  sw          $a0, 0x6EF4($v1)
    ctx->pc = 0x33c564u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 28404), GPR_U32(ctx, 4));
label_33c568:
    // 0x33c568: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x33c568u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
label_33c56c:
    // 0x33c56c: 0x2e630002  sltiu       $v1, $s3, 0x2
    ctx->pc = 0x33c56cu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
label_33c570:
    // 0x33c570: 0x1460ffdb  bnez        $v1, . + 4 + (-0x25 << 2)
label_33c574:
    if (ctx->pc == 0x33C574u) {
        ctx->pc = 0x33C574u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33C570u;
        // 0x33c574: 0x26520008  addiu       $s2, $s2, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33C578u;
        goto label_33c578;
    }
    ctx->pc = 0x33C570u;
    {
        const bool branch_taken_0x33c570 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x33C574u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33C570u;
        // 0x33c574: 0x26520008  addiu       $s2, $s2, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33c570) {
            ctx->pc = 0x33C4E0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_33c4e0;
        }
    }
    ctx->pc = 0x33C578u;
label_33c578:
    // 0x33c578: 0x12800012  beqz        $s4, . + 4 + (0x12 << 2)
label_33c57c:
    if (ctx->pc == 0x33C57Cu) {
        ctx->pc = 0x33C580u;
        goto label_33c580;
    }
    ctx->pc = 0x33C578u;
    {
        const bool branch_taken_0x33c578 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        if (branch_taken_0x33c578) {
            ctx->pc = 0x33C5C4u;
            goto label_33c5c4;
        }
    }
    ctx->pc = 0x33C580u;
label_33c580:
    // 0x33c580: 0x142040  sll         $a0, $s4, 1
    ctx->pc = 0x33c580u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 20), 1));
label_33c584:
    // 0x33c584: 0x3c03003c  lui         $v1, 0x3C
    ctx->pc = 0x33c584u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)60 << 16));
label_33c588:
    // 0x33c588: 0x942021  addu        $a0, $a0, $s4
    ctx->pc = 0x33c588u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 20)));
label_33c58c:
    // 0x33c58c: 0x24636d50  addiu       $v1, $v1, 0x6D50
    ctx->pc = 0x33c58cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 27984));
label_33c590:
    // 0x33c590: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x33c590u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_33c594:
    // 0x33c594: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x33c594u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_33c598:
    // 0x33c598: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x33c598u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_33c59c:
    // 0x33c59c: 0x10600009  beqz        $v1, . + 4 + (0x9 << 2)
label_33c5a0:
    if (ctx->pc == 0x33C5A0u) {
        ctx->pc = 0x33C5A4u;
        goto label_33c5a4;
    }
    ctx->pc = 0x33C59Cu;
    {
        const bool branch_taken_0x33c59c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x33c59c) {
            ctx->pc = 0x33C5C4u;
            goto label_33c5c4;
        }
    }
    ctx->pc = 0x33C5A4u;
label_33c5a4:
    // 0x33c5a4: 0x3c02005f  lui         $v0, 0x5F
    ctx->pc = 0x33c5a4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)95 << 16));
label_33c5a8:
    // 0x33c5a8: 0x60f809  jalr        $v1
label_33c5ac:
    if (ctx->pc == 0x33C5ACu) {
        ctx->pc = 0x33C5ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33C5A8u;
        // 0x33c5ac: 0x8c446ef8  lw          $a0, 0x6EF8($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 28408)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33C5B0u;
        goto label_33c5b0;
    }
    ctx->pc = 0x33C5A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x33C5B0u);
        ctx->pc = 0x33C5ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33C5A8u;
        // 0x33c5ac: 0x8c446ef8  lw          $a0, 0x6EF8($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 28408)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x33C5A8u, 0x33C5B0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x33C5B0u;
label_33c5b0:
    // 0x33c5b0: 0x3c04005f  lui         $a0, 0x5F
    ctx->pc = 0x33c5b0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)95 << 16));
label_33c5b4:
    // 0x33c5b4: 0x3c03005f  lui         $v1, 0x5F
    ctx->pc = 0x33c5b4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)95 << 16));
label_33c5b8:
    // 0x33c5b8: 0x8c846ef4  lw          $a0, 0x6EF4($a0)
    ctx->pc = 0x33c5b8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 28404)));
label_33c5bc:
    // 0x33c5bc: 0x902025  or          $a0, $a0, $s0
    ctx->pc = 0x33c5bcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 16));
label_33c5c0:
    // 0x33c5c0: 0xac646ef4  sw          $a0, 0x6EF4($v1)
    ctx->pc = 0x33c5c0u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 28404), GPR_U32(ctx, 4));
label_33c5c4:
    // 0x33c5c4: 0x3c03005f  lui         $v1, 0x5F
    ctx->pc = 0x33c5c4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)95 << 16));
label_33c5c8:
    // 0x33c5c8: 0xac606ef8  sw          $zero, 0x6EF8($v1)
    ctx->pc = 0x33c5c8u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 28408), GPR_U32(ctx, 0));
label_33c5cc:
    // 0x33c5cc: 0x10000019  b           . + 4 + (0x19 << 2)
label_33c5d0:
    if (ctx->pc == 0x33C5D0u) {
        ctx->pc = 0x33C5D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33C5CCu;
        // 0x33c5d0: 0xdfbf0050  ld          $ra, 0x50($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33C5D4u;
        goto label_33c5d4;
    }
    ctx->pc = 0x33C5CCu;
    {
        const bool branch_taken_0x33c5cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x33C5D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33C5CCu;
        // 0x33c5d0: 0xdfbf0050  ld          $ra, 0x50($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33c5cc) {
            ctx->pc = 0x33C634u;
            goto label_33c634;
        }
    }
    ctx->pc = 0x33C5D4u;
label_33c5d4:
    // 0x33c5d4: 0x1000ffca  b           . + 4 + (-0x36 << 2)
label_33c5d8:
    if (ctx->pc == 0x33C5D8u) {
        ctx->pc = 0x33C5D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33C5D4u;
        // 0x33c5d8: 0x60282d  daddu       $a1, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33C5DCu;
        goto label_33c5dc;
    }
    ctx->pc = 0x33C5D4u;
    {
        const bool branch_taken_0x33c5d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x33C5D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33C5D4u;
        // 0x33c5d8: 0x60282d  daddu       $a1, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33c5d4) {
            ctx->pc = 0x33C500u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_33c500;
        }
    }
    ctx->pc = 0x33C5DCu;
label_33c5dc:
    // 0x33c5dc: 0x0  nop
    ctx->pc = 0x33c5dcu;
    // NOP
label_33c5e0:
    // 0x33c5e0: 0x1060fff8  beqz        $v1, . + 4 + (-0x8 << 2)
label_33c5e4:
    if (ctx->pc == 0x33C5E4u) {
        ctx->pc = 0x33C5E8u;
        goto label_33c5e8;
    }
    ctx->pc = 0x33C5E0u;
    {
        const bool branch_taken_0x33c5e0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x33c5e0) {
            ctx->pc = 0x33C5C4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_33c5c4;
        }
    }
    ctx->pc = 0x33C5E8u;
label_33c5e8:
    // 0x33c5e8: 0x142040  sll         $a0, $s4, 1
    ctx->pc = 0x33c5e8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 20), 1));
label_33c5ec:
    // 0x33c5ec: 0x3c03003c  lui         $v1, 0x3C
    ctx->pc = 0x33c5ecu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)60 << 16));
label_33c5f0:
    // 0x33c5f0: 0x942021  addu        $a0, $a0, $s4
    ctx->pc = 0x33c5f0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 20)));
label_33c5f4:
    // 0x33c5f4: 0x24636d58  addiu       $v1, $v1, 0x6D58
    ctx->pc = 0x33c5f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 27992));
label_33c5f8:
    // 0x33c5f8: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x33c5f8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_33c5fc:
    // 0x33c5fc: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x33c5fcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_33c600:
    // 0x33c600: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x33c600u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_33c604:
    // 0x33c604: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
label_33c608:
    if (ctx->pc == 0x33C608u) {
        ctx->pc = 0x33C60Cu;
        goto label_33c60c;
    }
    ctx->pc = 0x33C604u;
    {
        const bool branch_taken_0x33c604 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x33c604) {
            ctx->pc = 0x33C614u;
            goto label_33c614;
        }
    }
    ctx->pc = 0x33C60Cu;
label_33c60c:
    // 0x33c60c: 0x60f809  jalr        $v1
label_33c610:
    if (ctx->pc == 0x33C610u) {
        ctx->pc = 0x33C614u;
        goto label_33c614;
    }
    ctx->pc = 0x33C60Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x33C614u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x33C60Cu, 0x33C614u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x33C614u;
label_33c614:
    // 0x33c614: 0x3c04005f  lui         $a0, 0x5F
    ctx->pc = 0x33c614u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)95 << 16));
label_33c618:
    // 0x33c618: 0x3c03005f  lui         $v1, 0x5F
    ctx->pc = 0x33c618u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)95 << 16));
label_33c61c:
    // 0x33c61c: 0x8c846ef4  lw          $a0, 0x6EF4($a0)
    ctx->pc = 0x33c61cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 28404)));
label_33c620:
    // 0x33c620: 0x902025  or          $a0, $a0, $s0
    ctx->pc = 0x33c620u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 16));
label_33c624:
    // 0x33c624: 0x902026  xor         $a0, $a0, $s0
    ctx->pc = 0x33c624u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) ^ GPR_U64(ctx, 16));
label_33c628:
    // 0x33c628: 0x1000ffe6  b           . + 4 + (-0x1A << 2)
label_33c62c:
    if (ctx->pc == 0x33C62Cu) {
        ctx->pc = 0x33C62Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33C628u;
        // 0x33c62c: 0xac646ef4  sw          $a0, 0x6EF4($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 28404), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33C630u;
        goto label_33c630;
    }
    ctx->pc = 0x33C628u;
    {
        const bool branch_taken_0x33c628 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x33C62Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33C628u;
        // 0x33c62c: 0xac646ef4  sw          $a0, 0x6EF4($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 28404), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33c628) {
            ctx->pc = 0x33C5C4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_33c5c4;
        }
    }
    ctx->pc = 0x33C630u;
label_33c630:
    // 0x33c630: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x33c630u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
label_33c634:
    // 0x33c634: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x33c634u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_33c638:
    // 0x33c638: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x33c638u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_33c63c:
    // 0x33c63c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x33c63cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_33c640:
    // 0x33c640: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x33c640u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_33c644:
    // 0x33c644: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x33c644u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
label_33c648:
    // 0x33c648: 0x3e00008  jr          $ra
label_33c64c:
    if (ctx->pc == 0x33C64Cu) {
        ctx->pc = 0x33C64Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33C648u;
        // 0x33c64c: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33C650u;
        goto label_fallthrough_0x33c648;
    }
    ctx->pc = 0x33C648u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x33C64Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33C648u;
        // 0x33c64c: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x33C648u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x33c648:
    ctx->pc = 0x33C650u;
}
