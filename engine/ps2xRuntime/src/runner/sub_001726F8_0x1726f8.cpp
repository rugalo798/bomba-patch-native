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

// Function: sub_001726F8
// Address: 0x1726f8 - 0x1728e8
void sub_001726F8_0x1726f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001726F8_0x1726f8");
#endif

    switch (ctx->pc) {
        case 0x1726f8u: goto label_1726f8;
        case 0x1726fcu: goto label_1726fc;
        case 0x172700u: goto label_172700;
        case 0x172704u: goto label_172704;
        case 0x172708u: goto label_172708;
        case 0x17270cu: goto label_17270c;
        case 0x172710u: goto label_172710;
        case 0x172714u: goto label_172714;
        case 0x172718u: goto label_172718;
        case 0x17271cu: goto label_17271c;
        case 0x172720u: goto label_172720;
        case 0x172724u: goto label_172724;
        case 0x172728u: goto label_172728;
        case 0x17272cu: goto label_17272c;
        case 0x172730u: goto label_172730;
        case 0x172734u: goto label_172734;
        case 0x172738u: goto label_172738;
        case 0x17273cu: goto label_17273c;
        case 0x172740u: goto label_172740;
        case 0x172744u: goto label_172744;
        case 0x172748u: goto label_172748;
        case 0x17274cu: goto label_17274c;
        case 0x172750u: goto label_172750;
        case 0x172754u: goto label_172754;
        case 0x172758u: goto label_172758;
        case 0x17275cu: goto label_17275c;
        case 0x172760u: goto label_172760;
        case 0x172764u: goto label_172764;
        case 0x172768u: goto label_172768;
        case 0x17276cu: goto label_17276c;
        case 0x172770u: goto label_172770;
        case 0x172774u: goto label_172774;
        case 0x172778u: goto label_172778;
        case 0x17277cu: goto label_17277c;
        case 0x172780u: goto label_172780;
        case 0x172784u: goto label_172784;
        case 0x172788u: goto label_172788;
        case 0x17278cu: goto label_17278c;
        case 0x172790u: goto label_172790;
        case 0x172794u: goto label_172794;
        case 0x172798u: goto label_172798;
        case 0x17279cu: goto label_17279c;
        case 0x1727a0u: goto label_1727a0;
        case 0x1727a4u: goto label_1727a4;
        case 0x1727a8u: goto label_1727a8;
        case 0x1727acu: goto label_1727ac;
        case 0x1727b0u: goto label_1727b0;
        case 0x1727b4u: goto label_1727b4;
        case 0x1727b8u: goto label_1727b8;
        case 0x1727bcu: goto label_1727bc;
        case 0x1727c0u: goto label_1727c0;
        case 0x1727c4u: goto label_1727c4;
        case 0x1727c8u: goto label_1727c8;
        case 0x1727ccu: goto label_1727cc;
        case 0x1727d0u: goto label_1727d0;
        case 0x1727d4u: goto label_1727d4;
        case 0x1727d8u: goto label_1727d8;
        case 0x1727dcu: goto label_1727dc;
        case 0x1727e0u: goto label_1727e0;
        case 0x1727e4u: goto label_1727e4;
        case 0x1727e8u: goto label_1727e8;
        case 0x1727ecu: goto label_1727ec;
        case 0x1727f0u: goto label_1727f0;
        case 0x1727f4u: goto label_1727f4;
        case 0x1727f8u: goto label_1727f8;
        case 0x1727fcu: goto label_1727fc;
        case 0x172800u: goto label_172800;
        case 0x172804u: goto label_172804;
        case 0x172808u: goto label_172808;
        case 0x17280cu: goto label_17280c;
        case 0x172810u: goto label_172810;
        case 0x172814u: goto label_172814;
        case 0x172818u: goto label_172818;
        case 0x17281cu: goto label_17281c;
        case 0x172820u: goto label_172820;
        case 0x172824u: goto label_172824;
        case 0x172828u: goto label_172828;
        case 0x17282cu: goto label_17282c;
        case 0x172830u: goto label_172830;
        case 0x172834u: goto label_172834;
        case 0x172838u: goto label_172838;
        case 0x17283cu: goto label_17283c;
        case 0x172840u: goto label_172840;
        case 0x172844u: goto label_172844;
        case 0x172848u: goto label_172848;
        case 0x17284cu: goto label_17284c;
        case 0x172850u: goto label_172850;
        case 0x172854u: goto label_172854;
        case 0x172858u: goto label_172858;
        case 0x17285cu: goto label_17285c;
        case 0x172860u: goto label_172860;
        case 0x172864u: goto label_172864;
        case 0x172868u: goto label_172868;
        case 0x17286cu: goto label_17286c;
        case 0x172870u: goto label_172870;
        case 0x172874u: goto label_172874;
        case 0x172878u: goto label_172878;
        case 0x17287cu: goto label_17287c;
        case 0x172880u: goto label_172880;
        case 0x172884u: goto label_172884;
        case 0x172888u: goto label_172888;
        case 0x17288cu: goto label_17288c;
        case 0x172890u: goto label_172890;
        case 0x172894u: goto label_172894;
        case 0x172898u: goto label_172898;
        case 0x17289cu: goto label_17289c;
        case 0x1728a0u: goto label_1728a0;
        case 0x1728a4u: goto label_1728a4;
        case 0x1728a8u: goto label_1728a8;
        case 0x1728acu: goto label_1728ac;
        case 0x1728b0u: goto label_1728b0;
        case 0x1728b4u: goto label_1728b4;
        case 0x1728b8u: goto label_1728b8;
        case 0x1728bcu: goto label_1728bc;
        case 0x1728c0u: goto label_1728c0;
        case 0x1728c4u: goto label_1728c4;
        case 0x1728c8u: goto label_1728c8;
        case 0x1728ccu: goto label_1728cc;
        case 0x1728d0u: goto label_1728d0;
        case 0x1728d4u: goto label_1728d4;
        case 0x1728d8u: goto label_1728d8;
        case 0x1728dcu: goto label_1728dc;
        case 0x1728e0u: goto label_1728e0;
        case 0x1728e4u: goto label_1728e4;
        default: break;
    }

    ctx->pc = 0x1726f8u;

label_1726f8:
    // 0x1726f8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1726f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_1726fc:
    // 0x1726fc: 0x80402d  daddu       $t0, $a0, $zero
    ctx->pc = 0x1726fcu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_172700:
    // 0x172700: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x172700u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_172704:
    // 0x172704: 0x15000008  bnez        $t0, . + 4 + (0x8 << 2)
label_172708:
    if (ctx->pc == 0x172708u) {
        ctx->pc = 0x172708u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x172704u;
        // 0x172708: 0xc0482d  daddu       $t1, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x17270Cu;
        goto label_17270c;
    }
    ctx->pc = 0x172704u;
    {
        const bool branch_taken_0x172704 = (GPR_U64(ctx, 8) != GPR_U64(ctx, 0));
        ctx->pc = 0x172708u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x172704u;
        // 0x172708: 0xc0482d  daddu       $t1, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x172704) {
            ctx->pc = 0x172728u;
            goto label_172728;
        }
    }
    ctx->pc = 0x17270Cu;
label_17270c:
    // 0x17270c: 0x3c04003b  lui         $a0, 0x3B
    ctx->pc = 0x17270cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)59 << 16));
label_172710:
    // 0x172710: 0x3c05003b  lui         $a1, 0x3B
    ctx->pc = 0x172710u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)59 << 16));
label_172714:
    // 0x172714: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x172714u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_172718:
    // 0x172718: 0x2484e480  addiu       $a0, $a0, -0x1B80
    ctx->pc = 0x172718u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294960256));
label_17271c:
    // 0x17271c: 0x24a5e410  addiu       $a1, $a1, -0x1BF0
    ctx->pc = 0x17271cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294960144));
label_172720:
    // 0x172720: 0x805c896  j           func_172258
label_172724:
    if (ctx->pc == 0x172724u) {
        ctx->pc = 0x172724u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x172720u;
        // 0x172724: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x172728u;
        goto label_172728;
    }
    ctx->pc = 0x172720u;
    ctx->pc = 0x172724u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x172720u;
    // 0x172724: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x172258u;
    sub_00172258_0x172258(rdram, ctx, runtime); return;
    ctx->pc = 0x172728u;
label_172728:
    // 0x172728: 0x8d020004  lw          $v0, 0x4($t0)
    ctx->pc = 0x172728u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
label_17272c:
    // 0x17272c: 0x54400008  bnel        $v0, $zero, . + 4 + (0x8 << 2)
label_172730:
    if (ctx->pc == 0x172730u) {
        ctx->pc = 0x172730u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17272Cu;
        // 0x172730: 0x8d040020  lw          $a0, 0x20($t0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x172734u;
        goto label_172734;
    }
    ctx->pc = 0x17272Cu;
    {
        const bool branch_taken_0x17272c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x17272c) {
            ctx->pc = 0x172730u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x17272Cu;
            // 0x172730: 0x8d040020  lw          $a0, 0x20($t0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x172750u;
            goto label_172750;
        }
    }
    ctx->pc = 0x172734u;
label_172734:
    // 0x172734: 0x3c04003b  lui         $a0, 0x3B
    ctx->pc = 0x172734u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)59 << 16));
label_172738:
    // 0x172738: 0x3c05003b  lui         $a1, 0x3B
    ctx->pc = 0x172738u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)59 << 16));
label_17273c:
    // 0x17273c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x17273cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_172740:
    // 0x172740: 0x2484e490  addiu       $a0, $a0, -0x1B70
    ctx->pc = 0x172740u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294960272));
label_172744:
    // 0x172744: 0x24a5e440  addiu       $a1, $a1, -0x1BC0
    ctx->pc = 0x172744u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294960192));
label_172748:
    // 0x172748: 0x805c896  j           func_172258
label_17274c:
    if (ctx->pc == 0x17274Cu) {
        ctx->pc = 0x17274Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x172748u;
        // 0x17274c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x172750u;
        goto label_172750;
    }
    ctx->pc = 0x172748u;
    ctx->pc = 0x17274Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x172748u;
    // 0x17274c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x172258u;
    sub_00172258_0x172258(rdram, ctx, runtime); return;
    ctx->pc = 0x172750u;
label_172750:
    // 0x172750: 0x14800007  bnez        $a0, . + 4 + (0x7 << 2)
label_172754:
    if (ctx->pc == 0x172754u) {
        ctx->pc = 0x172754u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x172750u;
        // 0x172754: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x172758u;
        goto label_172758;
    }
    ctx->pc = 0x172750u;
    {
        const bool branch_taken_0x172750 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x172754u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x172750u;
        // 0x172754: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x172750) {
            ctx->pc = 0x172770u;
            goto label_172770;
        }
    }
    ctx->pc = 0x172758u;
label_172758:
    // 0x172758: 0x3c04003b  lui         $a0, 0x3B
    ctx->pc = 0x172758u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)59 << 16));
label_17275c:
    // 0x17275c: 0x3c05003b  lui         $a1, 0x3B
    ctx->pc = 0x17275cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)59 << 16));
label_172760:
    // 0x172760: 0x2484e4a0  addiu       $a0, $a0, -0x1B60
    ctx->pc = 0x172760u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294960288));
label_172764:
    // 0x172764: 0x24a5e4b0  addiu       $a1, $a1, -0x1B50
    ctx->pc = 0x172764u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294960304));
label_172768:
    // 0x172768: 0x805c896  j           func_172258
label_17276c:
    if (ctx->pc == 0x17276Cu) {
        ctx->pc = 0x17276Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x172768u;
        // 0x17276c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x172770u;
        goto label_172770;
    }
    ctx->pc = 0x172768u;
    ctx->pc = 0x17276Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x172768u;
    // 0x17276c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x172258u;
    sub_00172258_0x172258(rdram, ctx, runtime); return;
    ctx->pc = 0x172770u;
label_172770:
    // 0x172770: 0x14a0001f  bnez        $a1, . + 4 + (0x1F << 2)
label_172774:
    if (ctx->pc == 0x172774u) {
        ctx->pc = 0x172774u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x172770u;
        // 0x172774: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x172778u;
        goto label_172778;
    }
    ctx->pc = 0x172770u;
    {
        const bool branch_taken_0x172770 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x172774u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x172770u;
        // 0x172774: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x172770) {
            ctx->pc = 0x1727F0u;
            goto label_1727f0;
        }
    }
    ctx->pc = 0x172778u;
label_172778:
    // 0x172778: 0x8d020014  lw          $v0, 0x14($t0)
    ctx->pc = 0x172778u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 20)));
label_17277c:
    // 0x17277c: 0x8d030024  lw          $v1, 0x24($t0)
    ctx->pc = 0x17277cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 36)));
label_172780:
    // 0x172780: 0x8d050010  lw          $a1, 0x10($t0)
    ctx->pc = 0x172780u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 16)));
label_172784:
    // 0x172784: 0x821023  subu        $v0, $a0, $v0
    ctx->pc = 0x172784u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
label_172788:
    // 0x172788: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x172788u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_17278c:
    // 0x17278c: 0x8d06001c  lw          $a2, 0x1C($t0)
    ctx->pc = 0x17278cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 28)));
label_172790:
    // 0x172790: 0xa2182a  slt         $v1, $a1, $v0
    ctx->pc = 0x172790u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_172794:
    // 0x172794: 0xa3100b  movn        $v0, $a1, $v1
    ctx->pc = 0x172794u;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 5));
label_172798:
    // 0x172798: 0x49202a  slt         $a0, $v0, $t1
    ctx->pc = 0x172798u;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 9)) ? 1 : 0);
label_17279c:
    // 0x17279c: 0x124100a  movz        $v0, $t1, $a0
    ctx->pc = 0x17279cu;
    if (GPR_U64(ctx, 4) == 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 9));
label_1727a0:
    // 0x1727a0: 0xace20004  sw          $v0, 0x4($a3)
    ctx->pc = 0x1727a0u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 4), GPR_U32(ctx, 2));
label_1727a4:
    // 0x1727a4: 0x8d040014  lw          $a0, 0x14($t0)
    ctx->pc = 0x1727a4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 20)));
label_1727a8:
    // 0x1727a8: 0x8d030020  lw          $v1, 0x20($t0)
    ctx->pc = 0x1727a8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 32)));
label_1727ac:
    // 0x1727ac: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x1727acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
label_1727b0:
    // 0x1727b0: 0xc43021  addu        $a2, $a2, $a0
    ctx->pc = 0x1727b0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
label_1727b4:
    // 0x1727b4: 0x43001a  div         $zero, $v0, $v1
    ctx->pc = 0x1727b4u;
    { int32_t divisor = GPR_S32(ctx, 3);    int32_t dividend = GPR_S32(ctx, 2);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
label_1727b8:
    // 0x1727b8: 0xace60000  sw          $a2, 0x0($a3)
    ctx->pc = 0x1727b8u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 0), GPR_U32(ctx, 6));
label_1727bc:
    // 0x1727bc: 0x50600001  beql        $v1, $zero, . + 4 + (0x1 << 2)
label_1727c0:
    if (ctx->pc == 0x1727C0u) {
        ctx->pc = 0x1727C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1727BCu;
        // 0x1727c0: 0x1cd  break       0, 7 (Delay Slot)
        runtime->handleBreak(rdram, ctx);
        ctx->in_delay_slot = false;
        ctx->pc = 0x1727C4u;
        goto label_1727c4;
    }
    ctx->pc = 0x1727BCu;
    {
        const bool branch_taken_0x1727bc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1727bc) {
            ctx->pc = 0x1727C0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1727BCu;
            // 0x1727c0: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x1727C4u;
            goto label_1727c4;
        }
    }
    ctx->pc = 0x1727C4u;
label_1727c4:
    // 0x1727c4: 0x8d040010  lw          $a0, 0x10($t0)
    ctx->pc = 0x1727c4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 16)));
label_1727c8:
    // 0x1727c8: 0x8d030028  lw          $v1, 0x28($t0)
    ctx->pc = 0x1727c8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 40)));
label_1727cc:
    // 0x1727cc: 0x2810  mfhi        $a1
    ctx->pc = 0x1727ccu;
    SET_GPR_U64(ctx, 5, ctx->hi);
label_1727d0:
    // 0x1727d0: 0xad050014  sw          $a1, 0x14($t0)
    ctx->pc = 0x1727d0u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 20), GPR_U32(ctx, 5));
label_1727d4:
    // 0x1727d4: 0x8ce20004  lw          $v0, 0x4($a3)
    ctx->pc = 0x1727d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 4)));
label_1727d8:
    // 0x1727d8: 0x822023  subu        $a0, $a0, $v0
    ctx->pc = 0x1727d8u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
label_1727dc:
    // 0x1727dc: 0xad040010  sw          $a0, 0x10($t0)
    ctx->pc = 0x1727dcu;
    WRITE32(ADD32(GPR_U32(ctx, 8), 16), GPR_U32(ctx, 4));
label_1727e0:
    // 0x1727e0: 0x8ce20004  lw          $v0, 0x4($a3)
    ctx->pc = 0x1727e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 4)));
label_1727e4:
    // 0x1727e4: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x1727e4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_1727e8:
    // 0x1727e8: 0x10000027  b           . + 4 + (0x27 << 2)
label_1727ec:
    if (ctx->pc == 0x1727ECu) {
        ctx->pc = 0x1727ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1727E8u;
        // 0x1727ec: 0xad030028  sw          $v1, 0x28($t0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 8), 40), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1727F0u;
        goto label_1727f0;
    }
    ctx->pc = 0x1727E8u;
    {
        const bool branch_taken_0x1727e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1727ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1727E8u;
        // 0x1727ec: 0xad030028  sw          $v1, 0x28($t0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 8), 40), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1727e8) {
            ctx->pc = 0x172888u;
            goto label_172888;
        }
    }
    ctx->pc = 0x1727F0u;
label_1727f0:
    // 0x1727f0: 0x54a2001f  bnel        $a1, $v0, . + 4 + (0x1F << 2)
label_1727f4:
    if (ctx->pc == 0x1727F4u) {
        ctx->pc = 0x1727F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1727F0u;
        // 0x1727f4: 0x8d020038  lw          $v0, 0x38($t0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 56)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1727F8u;
        goto label_1727f8;
    }
    ctx->pc = 0x1727F0u;
    {
        const bool branch_taken_0x1727f0 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        if (branch_taken_0x1727f0) {
            ctx->pc = 0x1727F4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1727F0u;
            // 0x1727f4: 0x8d020038  lw          $v0, 0x38($t0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 56)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x172870u;
            goto label_172870;
        }
    }
    ctx->pc = 0x1727F8u;
label_1727f8:
    // 0x1727f8: 0x8d020018  lw          $v0, 0x18($t0)
    ctx->pc = 0x1727f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 24)));
label_1727fc:
    // 0x1727fc: 0x8d030024  lw          $v1, 0x24($t0)
    ctx->pc = 0x1727fcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 36)));
label_172800:
    // 0x172800: 0x8d05000c  lw          $a1, 0xC($t0)
    ctx->pc = 0x172800u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 12)));
label_172804:
    // 0x172804: 0x821023  subu        $v0, $a0, $v0
    ctx->pc = 0x172804u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
label_172808:
    // 0x172808: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x172808u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_17280c:
    // 0x17280c: 0x8d06001c  lw          $a2, 0x1C($t0)
    ctx->pc = 0x17280cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 28)));
label_172810:
    // 0x172810: 0xa2182a  slt         $v1, $a1, $v0
    ctx->pc = 0x172810u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_172814:
    // 0x172814: 0xa3100b  movn        $v0, $a1, $v1
    ctx->pc = 0x172814u;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 5));
label_172818:
    // 0x172818: 0x49202a  slt         $a0, $v0, $t1
    ctx->pc = 0x172818u;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 9)) ? 1 : 0);
label_17281c:
    // 0x17281c: 0x124100a  movz        $v0, $t1, $a0
    ctx->pc = 0x17281cu;
    if (GPR_U64(ctx, 4) == 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 9));
label_172820:
    // 0x172820: 0xace20004  sw          $v0, 0x4($a3)
    ctx->pc = 0x172820u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 4), GPR_U32(ctx, 2));
label_172824:
    // 0x172824: 0x8d040018  lw          $a0, 0x18($t0)
    ctx->pc = 0x172824u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 24)));
label_172828:
    // 0x172828: 0x8d030020  lw          $v1, 0x20($t0)
    ctx->pc = 0x172828u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 32)));
label_17282c:
    // 0x17282c: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x17282cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
label_172830:
    // 0x172830: 0xc43021  addu        $a2, $a2, $a0
    ctx->pc = 0x172830u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
label_172834:
    // 0x172834: 0x43001a  div         $zero, $v0, $v1
    ctx->pc = 0x172834u;
    { int32_t divisor = GPR_S32(ctx, 3);    int32_t dividend = GPR_S32(ctx, 2);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
label_172838:
    // 0x172838: 0xace60000  sw          $a2, 0x0($a3)
    ctx->pc = 0x172838u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 0), GPR_U32(ctx, 6));
label_17283c:
    // 0x17283c: 0x50600001  beql        $v1, $zero, . + 4 + (0x1 << 2)
label_172840:
    if (ctx->pc == 0x172840u) {
        ctx->pc = 0x172840u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17283Cu;
        // 0x172840: 0x1cd  break       0, 7 (Delay Slot)
        runtime->handleBreak(rdram, ctx);
        ctx->in_delay_slot = false;
        ctx->pc = 0x172844u;
        goto label_172844;
    }
    ctx->pc = 0x17283Cu;
    {
        const bool branch_taken_0x17283c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x17283c) {
            ctx->pc = 0x172840u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x17283Cu;
            // 0x172840: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x172844u;
            goto label_172844;
        }
    }
    ctx->pc = 0x172844u;
label_172844:
    // 0x172844: 0x8d04000c  lw          $a0, 0xC($t0)
    ctx->pc = 0x172844u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 12)));
label_172848:
    // 0x172848: 0x8d030030  lw          $v1, 0x30($t0)
    ctx->pc = 0x172848u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 48)));
label_17284c:
    // 0x17284c: 0x2810  mfhi        $a1
    ctx->pc = 0x17284cu;
    SET_GPR_U64(ctx, 5, ctx->hi);
label_172850:
    // 0x172850: 0xad050018  sw          $a1, 0x18($t0)
    ctx->pc = 0x172850u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 24), GPR_U32(ctx, 5));
label_172854:
    // 0x172854: 0x8ce20004  lw          $v0, 0x4($a3)
    ctx->pc = 0x172854u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 4)));
label_172858:
    // 0x172858: 0x822023  subu        $a0, $a0, $v0
    ctx->pc = 0x172858u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
label_17285c:
    // 0x17285c: 0xad04000c  sw          $a0, 0xC($t0)
    ctx->pc = 0x17285cu;
    WRITE32(ADD32(GPR_U32(ctx, 8), 12), GPR_U32(ctx, 4));
label_172860:
    // 0x172860: 0x8ce20004  lw          $v0, 0x4($a3)
    ctx->pc = 0x172860u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 4)));
label_172864:
    // 0x172864: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x172864u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_172868:
    // 0x172868: 0x10000007  b           . + 4 + (0x7 << 2)
label_17286c:
    if (ctx->pc == 0x17286Cu) {
        ctx->pc = 0x17286Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x172868u;
        // 0x17286c: 0xad030030  sw          $v1, 0x30($t0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 8), 48), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x172870u;
        goto label_172870;
    }
    ctx->pc = 0x172868u;
    {
        const bool branch_taken_0x172868 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x17286Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x172868u;
        // 0x17286c: 0xad030030  sw          $v1, 0x30($t0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 8), 48), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x172868) {
            ctx->pc = 0x172888u;
            goto label_172888;
        }
    }
    ctx->pc = 0x172870u;
label_172870:
    // 0x172870: 0xace00000  sw          $zero, 0x0($a3)
    ctx->pc = 0x172870u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 0), GPR_U32(ctx, 0));
label_172874:
    // 0x172874: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
label_172878:
    if (ctx->pc == 0x172878u) {
        ctx->pc = 0x172878u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x172874u;
        // 0x172878: 0xace00004  sw          $zero, 0x4($a3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 7), 4), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x17287Cu;
        goto label_17287c;
    }
    ctx->pc = 0x172874u;
    {
        const bool branch_taken_0x172874 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x172878u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x172874u;
        // 0x172878: 0xace00004  sw          $zero, 0x4($a3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 7), 4), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x172874) {
            ctx->pc = 0x172888u;
            goto label_172888;
        }
    }
    ctx->pc = 0x17287Cu;
label_17287c:
    // 0x17287c: 0x8d04003c  lw          $a0, 0x3C($t0)
    ctx->pc = 0x17287cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 60)));
label_172880:
    // 0x172880: 0x40f809  jalr        $v0
label_172884:
    if (ctx->pc == 0x172884u) {
        ctx->pc = 0x172884u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x172880u;
        // 0x172884: 0x2405fffd  addiu       $a1, $zero, -0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967293));
        ctx->in_delay_slot = false;
        ctx->pc = 0x172888u;
        goto label_172888;
    }
    ctx->pc = 0x172880u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x172888u);
        ctx->pc = 0x172884u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x172880u;
        // 0x172884: 0x2405fffd  addiu       $a1, $zero, -0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967293));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x172880u, 0x172888u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x172888u;
label_172888:
    // 0x172888: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x172888u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_17288c:
    // 0x17288c: 0x3e00008  jr          $ra
label_172890:
    if (ctx->pc == 0x172890u) {
        ctx->pc = 0x172890u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17288Cu;
        // 0x172890: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x172894u;
        goto label_172894;
    }
    ctx->pc = 0x17288Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x172890u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17288Cu;
        // 0x172890: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x17288Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x172894u;
label_172894:
    // 0x172894: 0x0  nop
    ctx->pc = 0x172894u;
    // NOP
label_172898:
    // 0x172898: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x172898u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_17289c:
    // 0x17289c: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x17289cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_1728a0:
    // 0x1728a0: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1728a0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_1728a4:
    // 0x1728a4: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x1728a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
label_1728a8:
    // 0x1728a8: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x1728a8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_1728ac:
    // 0x1728ac: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x1728acu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
label_1728b0:
    // 0x1728b0: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x1728b0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
label_1728b4:
    // 0x1728b4: 0xc05c5f6  jal         func_1717D8
label_1728b8:
    if (ctx->pc == 0x1728B8u) {
        ctx->pc = 0x1728B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1728B4u;
        // 0x1728b8: 0xc0902d  daddu       $s2, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1728BCu;
        goto label_1728bc;
    }
    ctx->pc = 0x1728B4u;
    SET_GPR_U32(ctx, 31, 0x1728BCu);
    ctx->pc = 0x1728B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1728B4u;
    // 0x1728b8: 0xc0902d  daddu       $s2, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1717D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1717D8u, 0x1728B4u, 0x1728BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1728BCu;
label_1728bc:
    // 0x1728bc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1728bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1728c0:
    // 0x1728c0: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x1728c0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_1728c4:
    // 0x1728c4: 0xc05ca3a  jal         func_1728E8
label_1728c8:
    if (ctx->pc == 0x1728C8u) {
        ctx->pc = 0x1728C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1728C4u;
        // 0x1728c8: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1728CCu;
        goto label_1728cc;
    }
    ctx->pc = 0x1728C4u;
    SET_GPR_U32(ctx, 31, 0x1728CCu);
    ctx->pc = 0x1728C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1728C4u;
    // 0x1728c8: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1728E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1728E8u, 0x1728C4u, 0x1728CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1728CCu;
label_1728cc:
    // 0x1728cc: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1728ccu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_1728d0:
    // 0x1728d0: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x1728d0u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_1728d4:
    // 0x1728d4: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x1728d4u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_1728d8:
    // 0x1728d8: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x1728d8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
label_1728dc:
    // 0x1728dc: 0x805c5fc  j           func_1717F0
label_1728e0:
    if (ctx->pc == 0x1728E0u) {
        ctx->pc = 0x1728E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1728DCu;
        // 0x1728e0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1728E4u;
        goto label_1728e4;
    }
    ctx->pc = 0x1728DCu;
    ctx->pc = 0x1728E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1728DCu;
    // 0x1728e0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1717F0u;
    sub_001717F0_0x1717f0(rdram, ctx, runtime); return;
    ctx->pc = 0x1728E4u;
label_1728e4:
    // 0x1728e4: 0x0  nop
    ctx->pc = 0x1728e4u;
    // NOP
    ctx->pc = 0x1728e8u;
}
