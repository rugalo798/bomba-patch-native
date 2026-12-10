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

// Function: sub_001736E8
// Address: 0x1736e8 - 0x173860
void sub_001736E8_0x1736e8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001736E8_0x1736e8");
#endif

    switch (ctx->pc) {
        case 0x1736e8u: goto label_1736e8;
        case 0x1736ecu: goto label_1736ec;
        case 0x1736f0u: goto label_1736f0;
        case 0x1736f4u: goto label_1736f4;
        case 0x1736f8u: goto label_1736f8;
        case 0x1736fcu: goto label_1736fc;
        case 0x173700u: goto label_173700;
        case 0x173704u: goto label_173704;
        case 0x173708u: goto label_173708;
        case 0x17370cu: goto label_17370c;
        case 0x173710u: goto label_173710;
        case 0x173714u: goto label_173714;
        case 0x173718u: goto label_173718;
        case 0x17371cu: goto label_17371c;
        case 0x173720u: goto label_173720;
        case 0x173724u: goto label_173724;
        case 0x173728u: goto label_173728;
        case 0x17372cu: goto label_17372c;
        case 0x173730u: goto label_173730;
        case 0x173734u: goto label_173734;
        case 0x173738u: goto label_173738;
        case 0x17373cu: goto label_17373c;
        case 0x173740u: goto label_173740;
        case 0x173744u: goto label_173744;
        case 0x173748u: goto label_173748;
        case 0x17374cu: goto label_17374c;
        case 0x173750u: goto label_173750;
        case 0x173754u: goto label_173754;
        case 0x173758u: goto label_173758;
        case 0x17375cu: goto label_17375c;
        case 0x173760u: goto label_173760;
        case 0x173764u: goto label_173764;
        case 0x173768u: goto label_173768;
        case 0x17376cu: goto label_17376c;
        case 0x173770u: goto label_173770;
        case 0x173774u: goto label_173774;
        case 0x173778u: goto label_173778;
        case 0x17377cu: goto label_17377c;
        case 0x173780u: goto label_173780;
        case 0x173784u: goto label_173784;
        case 0x173788u: goto label_173788;
        case 0x17378cu: goto label_17378c;
        case 0x173790u: goto label_173790;
        case 0x173794u: goto label_173794;
        case 0x173798u: goto label_173798;
        case 0x17379cu: goto label_17379c;
        case 0x1737a0u: goto label_1737a0;
        case 0x1737a4u: goto label_1737a4;
        case 0x1737a8u: goto label_1737a8;
        case 0x1737acu: goto label_1737ac;
        case 0x1737b0u: goto label_1737b0;
        case 0x1737b4u: goto label_1737b4;
        case 0x1737b8u: goto label_1737b8;
        case 0x1737bcu: goto label_1737bc;
        case 0x1737c0u: goto label_1737c0;
        case 0x1737c4u: goto label_1737c4;
        case 0x1737c8u: goto label_1737c8;
        case 0x1737ccu: goto label_1737cc;
        case 0x1737d0u: goto label_1737d0;
        case 0x1737d4u: goto label_1737d4;
        case 0x1737d8u: goto label_1737d8;
        case 0x1737dcu: goto label_1737dc;
        case 0x1737e0u: goto label_1737e0;
        case 0x1737e4u: goto label_1737e4;
        case 0x1737e8u: goto label_1737e8;
        case 0x1737ecu: goto label_1737ec;
        case 0x1737f0u: goto label_1737f0;
        case 0x1737f4u: goto label_1737f4;
        case 0x1737f8u: goto label_1737f8;
        case 0x1737fcu: goto label_1737fc;
        case 0x173800u: goto label_173800;
        case 0x173804u: goto label_173804;
        case 0x173808u: goto label_173808;
        case 0x17380cu: goto label_17380c;
        case 0x173810u: goto label_173810;
        case 0x173814u: goto label_173814;
        case 0x173818u: goto label_173818;
        case 0x17381cu: goto label_17381c;
        case 0x173820u: goto label_173820;
        case 0x173824u: goto label_173824;
        case 0x173828u: goto label_173828;
        case 0x17382cu: goto label_17382c;
        case 0x173830u: goto label_173830;
        case 0x173834u: goto label_173834;
        case 0x173838u: goto label_173838;
        case 0x17383cu: goto label_17383c;
        case 0x173840u: goto label_173840;
        case 0x173844u: goto label_173844;
        case 0x173848u: goto label_173848;
        case 0x17384cu: goto label_17384c;
        case 0x173850u: goto label_173850;
        case 0x173854u: goto label_173854;
        case 0x173858u: goto label_173858;
        case 0x17385cu: goto label_17385c;
        default: break;
    }

    ctx->pc = 0x1736e8u;

label_1736e8:
    // 0x1736e8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1736e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_1736ec:
    // 0x1736ec: 0x14800008  bnez        $a0, . + 4 + (0x8 << 2)
label_1736f0:
    if (ctx->pc == 0x1736F0u) {
        ctx->pc = 0x1736F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1736ECu;
        // 0x1736f0: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1736F4u;
        goto label_1736f4;
    }
    ctx->pc = 0x1736ECu;
    {
        const bool branch_taken_0x1736ec = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x1736F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1736ECu;
        // 0x1736f0: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1736ec) {
            ctx->pc = 0x173710u;
            goto label_173710;
        }
    }
    ctx->pc = 0x1736F4u;
label_1736f4:
    // 0x1736f4: 0x3c04003b  lui         $a0, 0x3B
    ctx->pc = 0x1736f4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)59 << 16));
label_1736f8:
    // 0x1736f8: 0x3c05003b  lui         $a1, 0x3B
    ctx->pc = 0x1736f8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)59 << 16));
label_1736fc:
    // 0x1736fc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1736fcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_173700:
    // 0x173700: 0x2484e658  addiu       $a0, $a0, -0x19A8
    ctx->pc = 0x173700u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294960728));
label_173704:
    // 0x173704: 0x24a5e568  addiu       $a1, $a1, -0x1A98
    ctx->pc = 0x173704u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294960488));
label_173708:
    // 0x173708: 0x805cb98  j           func_172E60
label_17370c:
    if (ctx->pc == 0x17370Cu) {
        ctx->pc = 0x17370Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x173708u;
        // 0x17370c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x173710u;
        goto label_173710;
    }
    ctx->pc = 0x173708u;
    ctx->pc = 0x17370Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x173708u;
    // 0x17370c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x172E60u;
    sub_00172E60_0x172e60(rdram, ctx, runtime); return;
    ctx->pc = 0x173710u;
label_173710:
    // 0x173710: 0x80820004  lb          $v0, 0x4($a0)
    ctx->pc = 0x173710u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 4), 4)));
label_173714:
    // 0x173714: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
label_173718:
    if (ctx->pc == 0x173718u) {
        ctx->pc = 0x173718u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x173714u;
        // 0x173718: 0x2ca20004  sltiu       $v0, $a1, 0x4 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)4) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x17371Cu;
        goto label_17371c;
    }
    ctx->pc = 0x173714u;
    {
        const bool branch_taken_0x173714 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x173718u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x173714u;
        // 0x173718: 0x2ca20004  sltiu       $v0, $a1, 0x4 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)4) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x173714) {
            ctx->pc = 0x173738u;
            goto label_173738;
        }
    }
    ctx->pc = 0x17371Cu;
label_17371c:
    // 0x17371c: 0x3c04003b  lui         $a0, 0x3B
    ctx->pc = 0x17371cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)59 << 16));
label_173720:
    // 0x173720: 0x3c05003b  lui         $a1, 0x3B
    ctx->pc = 0x173720u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)59 << 16));
label_173724:
    // 0x173724: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x173724u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_173728:
    // 0x173728: 0x2484e668  addiu       $a0, $a0, -0x1998
    ctx->pc = 0x173728u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294960744));
label_17372c:
    // 0x17372c: 0x24a5e598  addiu       $a1, $a1, -0x1A68
    ctx->pc = 0x17372cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294960536));
label_173730:
    // 0x173730: 0x805cb98  j           func_172E60
label_173734:
    if (ctx->pc == 0x173734u) {
        ctx->pc = 0x173734u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x173730u;
        // 0x173734: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x173738u;
        goto label_173738;
    }
    ctx->pc = 0x173730u;
    ctx->pc = 0x173734u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x173730u;
    // 0x173734: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x172E60u;
    sub_00172E60_0x172e60(rdram, ctx, runtime); return;
    ctx->pc = 0x173738u;
label_173738:
    // 0x173738: 0x50400024  beql        $v0, $zero, . + 4 + (0x24 << 2)
label_17373c:
    if (ctx->pc == 0x17373Cu) {
        ctx->pc = 0x17373Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x173738u;
        // 0x17373c: 0x8c820028  lw          $v0, 0x28($a0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 40)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x173740u;
        goto label_173740;
    }
    ctx->pc = 0x173738u;
    {
        const bool branch_taken_0x173738 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x173738) {
            ctx->pc = 0x17373Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x173738u;
            // 0x17373c: 0x8c820028  lw          $v0, 0x28($a0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 40)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1737CCu;
            goto label_1737cc;
        }
    }
    ctx->pc = 0x173740u;
label_173740:
    // 0x173740: 0x8cc90004  lw          $t1, 0x4($a2)
    ctx->pc = 0x173740u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_173744:
    // 0x173744: 0x19200030  blez        $t1, . + 4 + (0x30 << 2)
label_173748:
    if (ctx->pc == 0x173748u) {
        ctx->pc = 0x173748u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x173744u;
        // 0x173748: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x17374Cu;
        goto label_17374c;
    }
    ctx->pc = 0x173744u;
    {
        const bool branch_taken_0x173744 = (GPR_S64(ctx, 9) <= 0);
        ctx->pc = 0x173748u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x173744u;
        // 0x173748: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x173744) {
            ctx->pc = 0x173808u;
            goto label_173808;
        }
    }
    ctx->pc = 0x17374Cu;
label_17374c:
    // 0x17374c: 0x8cc80000  lw          $t0, 0x0($a2)
    ctx->pc = 0x17374cu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_173750:
    // 0x173750: 0x1100002d  beqz        $t0, . + 4 + (0x2D << 2)
label_173754:
    if (ctx->pc == 0x173754u) {
        ctx->pc = 0x173754u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x173750u;
        // 0x173754: 0x51080  sll         $v0, $a1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x173758u;
        goto label_173758;
    }
    ctx->pc = 0x173750u;
    {
        const bool branch_taken_0x173750 = (GPR_U64(ctx, 8) == GPR_U64(ctx, 0));
        ctx->pc = 0x173754u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x173750u;
        // 0x173754: 0x51080  sll         $v0, $a1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x173750) {
            ctx->pc = 0x173808u;
            goto label_173808;
        }
    }
    ctx->pc = 0x173758u;
label_173758:
    // 0x173758: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x173758u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
label_17375c:
    // 0x17375c: 0x24450018  addiu       $a1, $v0, 0x18
    ctx->pc = 0x17375cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 24));
label_173760:
    // 0x173760: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x173760u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_173764:
    // 0x173764: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
label_173768:
    if (ctx->pc == 0x173768u) {
        ctx->pc = 0x173768u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x173764u;
        // 0x173768: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x17376Cu;
        goto label_17376c;
    }
    ctx->pc = 0x173764u;
    {
        const bool branch_taken_0x173764 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x173768u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x173764u;
        // 0x173768: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x173764) {
            ctx->pc = 0x173788u;
            goto label_173788;
        }
    }
    ctx->pc = 0x17376Cu;
label_17376c:
    // 0x17376c: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x17376cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_173770:
    // 0x173770: 0x8ce20000  lw          $v0, 0x0($a3)
    ctx->pc = 0x173770u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
label_173774:
    // 0x173774: 0x0  nop
    ctx->pc = 0x173774u;
    // NOP
label_173778:
    // 0x173778: 0x0  nop
    ctx->pc = 0x173778u;
    // NOP
label_17377c:
    // 0x17377c: 0x0  nop
    ctx->pc = 0x17377cu;
    // NOP
label_173780:
    // 0x173780: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
label_173784:
    if (ctx->pc == 0x173784u) {
        ctx->pc = 0x173784u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x173780u;
        // 0x173784: 0xe0282d  daddu       $a1, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x173788u;
        goto label_173788;
    }
    ctx->pc = 0x173780u;
    {
        const bool branch_taken_0x173780 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x173784u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x173780u;
        // 0x173784: 0xe0282d  daddu       $a1, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x173780) {
            ctx->pc = 0x17376Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_17376c;
        }
    }
    ctx->pc = 0x173788u;
label_173788:
    // 0x173788: 0x80830005  lb          $v1, 0x5($a0)
    ctx->pc = 0x173788u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 4), 5)));
label_17378c:
    // 0x17378c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x17378cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_173790:
    // 0x173790: 0x5462000b  bnel        $v1, $v0, . + 4 + (0xB << 2)
label_173794:
    if (ctx->pc == 0x173794u) {
        ctx->pc = 0x173794u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x173790u;
        // 0x173794: 0x8c870014  lw          $a3, 0x14($a0) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 20)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x173798u;
        goto label_173798;
    }
    ctx->pc = 0x173790u;
    {
        const bool branch_taken_0x173790 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x173790) {
            ctx->pc = 0x173794u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x173790u;
            // 0x173794: 0x8c870014  lw          $a3, 0x14($a0) (Delay Slot)
            SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 20)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1737C0u;
            goto label_1737c0;
        }
    }
    ctx->pc = 0x173798u;
label_173798:
    // 0x173798: 0x50e00009  beql        $a3, $zero, . + 4 + (0x9 << 2)
label_17379c:
    if (ctx->pc == 0x17379Cu) {
        ctx->pc = 0x17379Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x173798u;
        // 0x17379c: 0x8c870014  lw          $a3, 0x14($a0) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 20)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1737A0u;
        goto label_1737a0;
    }
    ctx->pc = 0x173798u;
    {
        const bool branch_taken_0x173798 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        if (branch_taken_0x173798) {
            ctx->pc = 0x17379Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x173798u;
            // 0x17379c: 0x8c870014  lw          $a3, 0x14($a0) (Delay Slot)
            SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 20)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1737C0u;
            goto label_1737c0;
        }
    }
    ctx->pc = 0x1737A0u;
label_1737a0:
    // 0x1737a0: 0x8ce20008  lw          $v0, 0x8($a3)
    ctx->pc = 0x1737a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 8)));
label_1737a4:
    // 0x1737a4: 0x8ce3000c  lw          $v1, 0xC($a3)
    ctx->pc = 0x1737a4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 12)));
label_1737a8:
    // 0x1737a8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1737a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_1737ac:
    // 0x1737ac: 0x54480004  bnel        $v0, $t0, . + 4 + (0x4 << 2)
label_1737b0:
    if (ctx->pc == 0x1737B0u) {
        ctx->pc = 0x1737B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1737ACu;
        // 0x1737b0: 0x8c870014  lw          $a3, 0x14($a0) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 20)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1737B4u;
        goto label_1737b4;
    }
    ctx->pc = 0x1737ACu;
    {
        const bool branch_taken_0x1737ac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 8));
        if (branch_taken_0x1737ac) {
            ctx->pc = 0x1737B0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1737ACu;
            // 0x1737b0: 0x8c870014  lw          $a3, 0x14($a0) (Delay Slot)
            SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 20)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1737C0u;
            goto label_1737c0;
        }
    }
    ctx->pc = 0x1737B4u;
label_1737b4:
    // 0x1737b4: 0x691021  addu        $v0, $v1, $t1
    ctx->pc = 0x1737b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 9)));
label_1737b8:
    // 0x1737b8: 0x10000012  b           . + 4 + (0x12 << 2)
label_1737bc:
    if (ctx->pc == 0x1737BCu) {
        ctx->pc = 0x1737BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1737B8u;
        // 0x1737bc: 0xace2000c  sw          $v0, 0xC($a3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 7), 12), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1737C0u;
        goto label_1737c0;
    }
    ctx->pc = 0x1737B8u;
    {
        const bool branch_taken_0x1737b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1737BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1737B8u;
        // 0x1737bc: 0xace2000c  sw          $v0, 0xC($a3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 7), 12), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1737b8) {
            ctx->pc = 0x173804u;
            goto label_173804;
        }
    }
    ctx->pc = 0x1737C0u;
label_1737c0:
    // 0x1737c0: 0x54e00009  bnel        $a3, $zero, . + 4 + (0x9 << 2)
label_1737c4:
    if (ctx->pc == 0x1737C4u) {
        ctx->pc = 0x1737C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1737C0u;
        // 0x1737c4: 0x8ce20000  lw          $v0, 0x0($a3) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1737C8u;
        goto label_1737c8;
    }
    ctx->pc = 0x1737C0u;
    {
        const bool branch_taken_0x1737c0 = (GPR_U64(ctx, 7) != GPR_U64(ctx, 0));
        if (branch_taken_0x1737c0) {
            ctx->pc = 0x1737C4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1737C0u;
            // 0x1737c4: 0x8ce20000  lw          $v0, 0x0($a3) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1737E8u;
            goto label_1737e8;
        }
    }
    ctx->pc = 0x1737C8u;
label_1737c8:
    // 0x1737c8: 0x8c820028  lw          $v0, 0x28($a0)
    ctx->pc = 0x1737c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 40)));
label_1737cc:
    // 0x1737cc: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
label_1737d0:
    if (ctx->pc == 0x1737D0u) {
        ctx->pc = 0x1737D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1737CCu;
        // 0x1737d0: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1737D4u;
        goto label_1737d4;
    }
    ctx->pc = 0x1737CCu;
    {
        const bool branch_taken_0x1737cc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1737D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1737CCu;
        // 0x1737d0: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1737cc) {
            ctx->pc = 0x173808u;
            goto label_173808;
        }
    }
    ctx->pc = 0x1737D4u;
label_1737d4:
    // 0x1737d4: 0x8c84002c  lw          $a0, 0x2C($a0)
    ctx->pc = 0x1737d4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 44)));
label_1737d8:
    // 0x1737d8: 0x40f809  jalr        $v0
label_1737dc:
    if (ctx->pc == 0x1737DCu) {
        ctx->pc = 0x1737DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1737D8u;
        // 0x1737dc: 0x2405fffd  addiu       $a1, $zero, -0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967293));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1737E0u;
        goto label_1737e0;
    }
    ctx->pc = 0x1737D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1737E0u);
        ctx->pc = 0x1737DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1737D8u;
        // 0x1737dc: 0x2405fffd  addiu       $a1, $zero, -0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967293));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1737D8u, 0x1737E0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1737E0u;
label_1737e0:
    // 0x1737e0: 0x10000009  b           . + 4 + (0x9 << 2)
label_1737e4:
    if (ctx->pc == 0x1737E4u) {
        ctx->pc = 0x1737E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1737E0u;
        // 0x1737e4: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1737E8u;
        goto label_1737e8;
    }
    ctx->pc = 0x1737E0u;
    {
        const bool branch_taken_0x1737e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1737E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1737E0u;
        // 0x1737e4: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1737e0) {
            ctx->pc = 0x173808u;
            goto label_173808;
        }
    }
    ctx->pc = 0x1737E8u;
label_1737e8:
    // 0x1737e8: 0x68c30007  ldl         $v1, 0x7($a2)
    ctx->pc = 0x1737e8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
label_1737ec:
    // 0x1737ec: 0x6cc30000  ldr         $v1, 0x0($a2)
    ctx->pc = 0x1737ecu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
label_1737f0:
    // 0x1737f0: 0xb0e3000f  sdl         $v1, 0xF($a3)
    ctx->pc = 0x1737f0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
label_1737f4:
    // 0x1737f4: 0xb4e30008  sdr         $v1, 0x8($a3)
    ctx->pc = 0x1737f4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
label_1737f8:
    // 0x1737f8: 0xac820014  sw          $v0, 0x14($a0)
    ctx->pc = 0x1737f8u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 20), GPR_U32(ctx, 2));
label_1737fc:
    // 0x1737fc: 0xace00000  sw          $zero, 0x0($a3)
    ctx->pc = 0x1737fcu;
    WRITE32(ADD32(GPR_U32(ctx, 7), 0), GPR_U32(ctx, 0));
label_173800:
    // 0x173800: 0xaca70000  sw          $a3, 0x0($a1)
    ctx->pc = 0x173800u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 7));
label_173804:
    // 0x173804: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x173804u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_173808:
    // 0x173808: 0x3e00008  jr          $ra
label_17380c:
    if (ctx->pc == 0x17380Cu) {
        ctx->pc = 0x17380Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x173808u;
        // 0x17380c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x173810u;
        goto label_173810;
    }
    ctx->pc = 0x173808u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x17380Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x173808u;
        // 0x17380c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x173808u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x173810u;
label_173810:
    // 0x173810: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x173810u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_173814:
    // 0x173814: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x173814u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_173818:
    // 0x173818: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x173818u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_17381c:
    // 0x17381c: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x17381cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
label_173820:
    // 0x173820: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x173820u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_173824:
    // 0x173824: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x173824u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
label_173828:
    // 0x173828: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x173828u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
label_17382c:
    // 0x17382c: 0xc05c5f6  jal         func_1717D8
label_173830:
    if (ctx->pc == 0x173830u) {
        ctx->pc = 0x173830u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17382Cu;
        // 0x173830: 0xc0902d  daddu       $s2, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x173834u;
        goto label_173834;
    }
    ctx->pc = 0x17382Cu;
    SET_GPR_U32(ctx, 31, 0x173834u);
    ctx->pc = 0x173830u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17382Cu;
    // 0x173830: 0xc0902d  daddu       $s2, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1717D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1717D8u, 0x17382Cu, 0x173834u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x173834u;
label_173834:
    // 0x173834: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x173834u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_173838:
    // 0x173838: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x173838u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_17383c:
    // 0x17383c: 0xc05ce18  jal         func_173860
label_173840:
    if (ctx->pc == 0x173840u) {
        ctx->pc = 0x173840u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17383Cu;
        // 0x173840: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x173844u;
        goto label_173844;
    }
    ctx->pc = 0x17383Cu;
    SET_GPR_U32(ctx, 31, 0x173844u);
    ctx->pc = 0x173840u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17383Cu;
    // 0x173840: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x173860u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x173860u, 0x17383Cu, 0x173844u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x173844u;
label_173844:
    // 0x173844: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x173844u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_173848:
    // 0x173848: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x173848u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_17384c:
    // 0x17384c: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x17384cu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_173850:
    // 0x173850: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x173850u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
label_173854:
    // 0x173854: 0x805c5fc  j           func_1717F0
label_173858:
    if (ctx->pc == 0x173858u) {
        ctx->pc = 0x173858u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x173854u;
        // 0x173858: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x17385Cu;
        goto label_17385c;
    }
    ctx->pc = 0x173854u;
    ctx->pc = 0x173858u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x173854u;
    // 0x173858: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1717F0u;
    sub_001717F0_0x1717f0(rdram, ctx, runtime); return;
    ctx->pc = 0x17385Cu;
label_17385c:
    // 0x17385c: 0x0  nop
    ctx->pc = 0x17385cu;
    // NOP
    ctx->pc = 0x173860u;
}
