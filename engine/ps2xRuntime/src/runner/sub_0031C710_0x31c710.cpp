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

// Function: sub_0031C710
// Address: 0x31c710 - 0x31c8c0
void sub_0031C710_0x31c710(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0031C710_0x31c710");
#endif

    switch (ctx->pc) {
        case 0x31c744u: goto label_31c744;
        case 0x31c758u: goto label_31c758;
        case 0x31c784u: goto label_31c784;
        case 0x31c7a0u: goto label_31c7a0;
        case 0x31c7b4u: goto label_31c7b4;
        case 0x31c800u: goto label_31c800;
        case 0x31c848u: goto label_31c848;
        case 0x31c858u: goto label_31c858;
        case 0x31c864u: goto label_31c864;
        case 0x31c890u: goto label_31c890;
        default: break;
    }

    ctx->pc = 0x31c710u;

    // 0x31c710: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x31c710u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x31c714: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x31c714u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x31c718: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x31c718u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x31c71c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x31c71cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x31c720: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x31c720u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31c724: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x31c724u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x31c728: 0x24060007  addiu       $a2, $zero, 0x7
    ctx->pc = 0x31c728u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x31c72c: 0x3c10005d  lui         $s0, 0x5D
    ctx->pc = 0x31c72cu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)93 << 16));
    // 0x31c730: 0x1486000b  bne         $a0, $a2, . + 4 + (0xB << 2)
    ctx->pc = 0x31C730u;
    {
        const bool branch_taken_0x31c730 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 6));
        ctx->pc = 0x31C734u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31C730u;
        // 0x31c734: 0x2610cca0  addiu       $s0, $s0, -0x3360 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294954144));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31c730) {
            ctx->pc = 0x31C760u;
            goto label_31c760;
        }
    }
    ctx->pc = 0x31C738u;
    // 0x31c738: 0x26020094  addiu       $v0, $s0, 0x94
    ctx->pc = 0x31c738u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 148));
    // 0x31c73c: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x31C73Cu;
    {
        const bool branch_taken_0x31c73c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x31c73c) {
            ctx->pc = 0x31C760u;
            goto label_31c760;
        }
    }
    ctx->pc = 0x31C744u;
label_31c744:
    // 0x31c744: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x31c744u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x31c748: 0x54660003  bnel        $v1, $a2, . + 4 + (0x3 << 2)
    ctx->pc = 0x31C748u;
    {
        const bool branch_taken_0x31c748 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 6));
        if (branch_taken_0x31c748) {
            ctx->pc = 0x31C74Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x31C748u;
            // 0x31c74c: 0x8c420014  lw          $v0, 0x14($v0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x31C758u;
            goto label_31c758;
        }
    }
    ctx->pc = 0x31C750u;
    // 0x31c750: 0x10000053  b           . + 4 + (0x53 << 2)
    ctx->pc = 0x31C750u;
    {
        const bool branch_taken_0x31c750 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x31C754u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31C750u;
        // 0x31c754: 0xdfbf0030  ld          $ra, 0x30($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31c750) {
            ctx->pc = 0x31C8A0u;
            goto label_31c8a0;
        }
    }
    ctx->pc = 0x31C758u;
label_31c758:
    // 0x31c758: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x31C758u;
    {
        const bool branch_taken_0x31c758 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x31c758) {
            ctx->pc = 0x31C744u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_31c744;
        }
    }
    ctx->pc = 0x31C760u;
label_31c760:
    // 0x31c760: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x31c760u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x31c764: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x31C764u;
    {
        const bool branch_taken_0x31c764 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x31c764) {
            ctx->pc = 0x31C784u;
            goto label_31c784;
        }
    }
    ctx->pc = 0x31C76Cu;
    // 0x31c76c: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x31c76cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x31c770: 0x821024  and         $v0, $a0, $v0
    ctx->pc = 0x31c770u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & GPR_U64(ctx, 2));
    // 0x31c774: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x31C774u;
    {
        const bool branch_taken_0x31c774 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x31c774) {
            ctx->pc = 0x31C784u;
            goto label_31c784;
        }
    }
    ctx->pc = 0x31C77Cu;
    // 0x31c77c: 0x10000047  b           . + 4 + (0x47 << 2)
    ctx->pc = 0x31C77Cu;
    {
        const bool branch_taken_0x31c77c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x31C780u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31C77Cu;
        // 0x31c780: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31c77c) {
            ctx->pc = 0x31C89Cu;
            goto label_31c89c;
        }
    }
    ctx->pc = 0x31C784u;
label_31c784:
    // 0x31c784: 0x3c02005d  lui         $v0, 0x5D
    ctx->pc = 0x31c784u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)93 << 16));
    // 0x31c788: 0x3c06005d  lui         $a2, 0x5D
    ctx->pc = 0x31c788u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)93 << 16));
    // 0x31c78c: 0x8c43ccb0  lw          $v1, -0x3350($v0)
    ctx->pc = 0x31c78cu;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x5CCCB0u));
    // 0x31c790: 0x24c6cca0  addiu       $a2, $a2, -0x3360
    ctx->pc = 0x31c790u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294954144));
    // 0x31c794: 0x3082a  slt         $at, $zero, $v1
    ctx->pc = 0x31c794u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x31c798: 0x10200009  beqz        $at, . + 4 + (0x9 << 2)
    ctx->pc = 0x31C798u;
    {
        const bool branch_taken_0x31c798 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x31C79Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31C798u;
        // 0x31c79c: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31c798) {
            ctx->pc = 0x31C7C0u;
            goto label_31c7c0;
        }
    }
    ctx->pc = 0x31C7A0u;
label_31c7a0:
    // 0x31c7a0: 0x8cc20018  lw          $v0, 0x18($a2)
    ctx->pc = 0x31c7a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 24)));
    // 0x31c7a4: 0x54440003  bnel        $v0, $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x31C7A4u;
    {
        const bool branch_taken_0x31c7a4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        if (branch_taken_0x31c7a4) {
            ctx->pc = 0x31C7A8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x31C7A4u;
            // 0x31c7a8: 0x24e70001  addiu       $a3, $a3, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x31C7B4u;
            goto label_31c7b4;
        }
    }
    ctx->pc = 0x31C7ACu;
    // 0x31c7ac: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x31C7ACu;
    {
        const bool branch_taken_0x31c7ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x31C7B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31C7ACu;
        // 0x31c7b0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31c7ac) {
            ctx->pc = 0x31C7C4u;
            goto label_31c7c4;
        }
    }
    ctx->pc = 0x31C7B4u;
label_31c7b4:
    // 0x31c7b4: 0xe3102a  slt         $v0, $a3, $v1
    ctx->pc = 0x31c7b4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 7) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x31c7b8: 0x1440fff9  bnez        $v0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x31C7B8u;
    {
        const bool branch_taken_0x31c7b8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x31C7BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31C7B8u;
        // 0x31c7bc: 0x24c60008  addiu       $a2, $a2, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31c7b8) {
            ctx->pc = 0x31C7A0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_31c7a0;
        }
    }
    ctx->pc = 0x31C7C0u;
label_31c7c0:
    // 0x31c7c0: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x31c7c0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_31c7c4:
    // 0x31c7c4: 0x54400035  bnel        $v0, $zero, . + 4 + (0x35 << 2)
    ctx->pc = 0x31C7C4u;
    {
        const bool branch_taken_0x31c7c4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x31c7c4) {
            ctx->pc = 0x31C7C8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x31C7C4u;
            // 0x31c7c8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x31C89Cu;
            goto label_31c89c;
        }
    }
    ctx->pc = 0x31C7CCu;
    // 0x31c7cc: 0x3c02005d  lui         $v0, 0x5D
    ctx->pc = 0x31c7ccu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)93 << 16));
    // 0x31c7d0: 0x8c46cdec  lw          $a2, -0x3214($v0)
    ctx->pc = 0x31c7d0u;
    SET_GPR_S32(ctx, 6, (int32_t)FAST_READ32(0x5CCDECu));
    // 0x31c7d4: 0x8cc30014  lw          $v1, 0x14($a2)
    ctx->pc = 0x31c7d4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 20)));
    // 0x31c7d8: 0x50600005  beql        $v1, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x31C7D8u;
    {
        const bool branch_taken_0x31c7d8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x31c7d8) {
            ctx->pc = 0x31C7DCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x31C7D8u;
            // 0x31c7dc: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x31C7F0u;
            goto label_31c7f0;
        }
    }
    ctx->pc = 0x31C7E0u;
    // 0x31c7e0: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x31c7e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
    // 0x31c7e4: 0x60882d  daddu       $s1, $v1, $zero
    ctx->pc = 0x31c7e4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31c7e8: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x31c7e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x31c7ec: 0xacc20014  sw          $v0, 0x14($a2)
    ctx->pc = 0x31c7ecu;
    WRITE32(ADD32(GPR_U32(ctx, 6), 20), GPR_U32(ctx, 2));
label_31c7f0:
    // 0x31c7f0: 0x54600003  bnel        $v1, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x31C7F0u;
    {
        const bool branch_taken_0x31c7f0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x31c7f0) {
            ctx->pc = 0x31C7F4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x31C7F0u;
            // 0x31c7f4: 0x8e030008  lw          $v1, 0x8($s0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x31C800u;
            goto label_31c800;
        }
    }
    ctx->pc = 0x31C7F8u;
    // 0x31c7f8: 0x10000028  b           . + 4 + (0x28 << 2)
    ctx->pc = 0x31C7F8u;
    {
        const bool branch_taken_0x31c7f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x31C7FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31C7F8u;
        // 0x31c7fc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31c7f8) {
            ctx->pc = 0x31C89Cu;
            goto label_31c89c;
        }
    }
    ctx->pc = 0x31C800u;
label_31c800:
    // 0x31c800: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x31c800u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x31c804: 0x24060010  addiu       $a2, $zero, 0x10
    ctx->pc = 0x31c804u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x31c808: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x31c808u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x31c80c: 0xae030008  sw          $v1, 0x8($s0)
    ctx->pc = 0x31c80cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 3));
    // 0x31c810: 0xae250000  sw          $a1, 0x0($s1)
    ctx->pc = 0x31c810u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 5));
    // 0x31c814: 0xae320008  sw          $s2, 0x8($s1)
    ctx->pc = 0x31c814u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 18));
    // 0x31c818: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x31c818u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31c81c: 0xae200028  sw          $zero, 0x28($s1)
    ctx->pc = 0x31c81cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 40), GPR_U32(ctx, 0));
    // 0x31c820: 0xae200024  sw          $zero, 0x24($s1)
    ctx->pc = 0x31c820u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 36), GPR_U32(ctx, 0));
    // 0x31c824: 0xae200020  sw          $zero, 0x20($s1)
    ctx->pc = 0x31c824u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 32), GPR_U32(ctx, 0));
    // 0x31c828: 0xa2200018  sb          $zero, 0x18($s1)
    ctx->pc = 0x31c828u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 24), (uint8_t)GPR_U32(ctx, 0));
    // 0x31c82c: 0xae24000c  sw          $a0, 0xC($s1)
    ctx->pc = 0x31c82cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 4));
    // 0x31c830: 0xa2200019  sb          $zero, 0x19($s1)
    ctx->pc = 0x31c830u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 25), (uint8_t)GPR_U32(ctx, 0));
    // 0x31c834: 0x2624002c  addiu       $a0, $s1, 0x2C
    ctx->pc = 0x31c834u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 44));
    // 0x31c838: 0xa220001a  sb          $zero, 0x1A($s1)
    ctx->pc = 0x31c838u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 26), (uint8_t)GPR_U32(ctx, 0));
    // 0x31c83c: 0xa220001b  sb          $zero, 0x1B($s1)
    ctx->pc = 0x31c83cu;
    WRITE8(ADD32(GPR_U32(ctx, 17), 27), (uint8_t)GPR_U32(ctx, 0));
    // 0x31c840: 0xc06fbc0  jal         func_1BEF00
    ctx->pc = 0x31C840u;
    SET_GPR_U32(ctx, 31, 0x31C848u);
    ctx->pc = 0x31C844u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31C840u;
    // 0x31c844: 0xae22001c  sw          $v0, 0x1C($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 28), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BEF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BEF00u, 0x31C840u, 0x31C848u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31C848u;
label_31c848:
    // 0x31c848: 0x2624003c  addiu       $a0, $s1, 0x3C
    ctx->pc = 0x31c848u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 60));
    // 0x31c84c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x31c84cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31c850: 0xc06fbc0  jal         func_1BEF00
    ctx->pc = 0x31C850u;
    SET_GPR_U32(ctx, 31, 0x31C858u);
    ctx->pc = 0x31C854u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31C850u;
    // 0x31c854: 0x24060020  addiu       $a2, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BEF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BEF00u, 0x31C850u, 0x31C858u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31C858u;
label_31c858:
    // 0x31c858: 0x26030094  addiu       $v1, $s0, 0x94
    ctx->pc = 0x31c858u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 148));
    // 0x31c85c: 0x1060000e  beqz        $v1, . + 4 + (0xE << 2)
    ctx->pc = 0x31C85Cu;
    {
        const bool branch_taken_0x31c85c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x31c85c) {
            ctx->pc = 0x31C898u;
            goto label_31c898;
        }
    }
    ctx->pc = 0x31C864u;
label_31c864:
    // 0x31c864: 0x8c620008  lw          $v0, 0x8($v1)
    ctx->pc = 0x31c864u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x31c868: 0x242082a  slt         $at, $s2, $v0
    ctx->pc = 0x31c868u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 18) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x31c86c: 0x50200008  beql        $at, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x31C86Cu;
    {
        const bool branch_taken_0x31c86c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x31c86c) {
            ctx->pc = 0x31C870u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x31C86Cu;
            // 0x31c870: 0x8c630014  lw          $v1, 0x14($v1) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x31C890u;
            goto label_31c890;
        }
    }
    ctx->pc = 0x31C874u;
    // 0x31c874: 0xae230014  sw          $v1, 0x14($s1)
    ctx->pc = 0x31c874u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 20), GPR_U32(ctx, 3));
    // 0x31c878: 0x8c620010  lw          $v0, 0x10($v1)
    ctx->pc = 0x31c878u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 16)));
    // 0x31c87c: 0xae220010  sw          $v0, 0x10($s1)
    ctx->pc = 0x31c87cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 16), GPR_U32(ctx, 2));
    // 0x31c880: 0x8c620010  lw          $v0, 0x10($v1)
    ctx->pc = 0x31c880u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 16)));
    // 0x31c884: 0xac510014  sw          $s1, 0x14($v0)
    ctx->pc = 0x31c884u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 20), GPR_U32(ctx, 17));
    // 0x31c888: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x31C888u;
    {
        const bool branch_taken_0x31c888 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x31C88Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31C888u;
        // 0x31c88c: 0xac710010  sw          $s1, 0x10($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 16), GPR_U32(ctx, 17));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31c888) {
            ctx->pc = 0x31C898u;
            goto label_31c898;
        }
    }
    ctx->pc = 0x31C890u;
label_31c890:
    // 0x31c890: 0x1460fff4  bnez        $v1, . + 4 + (-0xC << 2)
    ctx->pc = 0x31C890u;
    {
        const bool branch_taken_0x31c890 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x31c890) {
            ctx->pc = 0x31C864u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_31c864;
        }
    }
    ctx->pc = 0x31C898u;
label_31c898:
    // 0x31c898: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x31c898u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_31c89c:
    // 0x31c89c: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x31c89cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
label_31c8a0:
    // 0x31c8a0: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x31c8a0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x31c8a4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x31c8a4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x31c8a8: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x31c8a8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x31c8ac: 0x3e00008  jr          $ra
    ctx->pc = 0x31C8ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x31C8B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31C8ACu;
        // 0x31c8b0: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x31C8ACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x31C8B4u;
    // 0x31c8b4: 0x0  nop
    ctx->pc = 0x31c8b4u;
    // NOP
    // 0x31c8b8: 0x0  nop
    ctx->pc = 0x31c8b8u;
    // NOP
    // 0x31c8bc: 0x0  nop
    ctx->pc = 0x31c8bcu;
    // NOP
    ctx->pc = 0x31c8c0u;
}
