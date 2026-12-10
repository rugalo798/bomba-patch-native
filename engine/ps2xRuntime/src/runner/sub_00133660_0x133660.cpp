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

// Function: sub_00133660
// Address: 0x133660 - 0x133890
void sub_00133660_0x133660(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00133660_0x133660");
#endif

    switch (ctx->pc) {
        case 0x1336a0u: goto label_1336a0;
        case 0x1336b0u: goto label_1336b0;
        case 0x1336c8u: goto label_1336c8;
        case 0x1336d8u: goto label_1336d8;
        case 0x1336e8u: goto label_1336e8;
        case 0x1336f0u: goto label_1336f0;
        case 0x133704u: goto label_133704;
        case 0x133728u: goto label_133728;
        case 0x133768u: goto label_133768;
        case 0x1337a0u: goto label_1337a0;
        case 0x1337e0u: goto label_1337e0;
        case 0x13382cu: goto label_13382c;
        case 0x133834u: goto label_133834;
        case 0x133840u: goto label_133840;
        case 0x133858u: goto label_133858;
        default: break;
    }

    ctx->pc = 0x133660u;

    // 0x133660: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x133660u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x133664: 0xffbf0080  sd          $ra, 0x80($sp)
    ctx->pc = 0x133664u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 31));
    // 0x133668: 0x7fb70070  sq          $s7, 0x70($sp)
    ctx->pc = 0x133668u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 23));
    // 0x13366c: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x13366cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x133670: 0x24170001  addiu       $s7, $zero, 0x1
    ctx->pc = 0x133670u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x133674: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x133674u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x133678: 0x80b02d  daddu       $s6, $a0, $zero
    ctx->pc = 0x133678u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13367c: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x13367cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x133680: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x133680u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x133684: 0x3c14004e  lui         $s4, 0x4E
    ctx->pc = 0x133684u;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)78 << 16));
    // 0x133688: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x133688u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x13368c: 0x2694d700  addiu       $s4, $s4, -0x2900
    ctx->pc = 0x13368cu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 4294956800));
    // 0x133690: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x133690u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x133694: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x133694u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x133698: 0xc234336  jal         func_8D0CD8
    ctx->pc = 0x133698u;
    SET_GPR_U32(ctx, 31, 0x1336A0u);
    ctx->pc = 0x13369Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x133698u;
    // 0x13369c: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8D0CD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8D0CD8u, 0x133698u, 0x1336A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1336A0u;
label_1336a0:
    // 0x1336a0: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x1336a0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x1336a4: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x1336a4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x1336a8: 0x10400069  beqz        $v0, . + 4 + (0x69 << 2)
    ctx->pc = 0x1336A8u;
    {
        const bool branch_taken_0x1336a8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1336a8) {
            ctx->pc = 0x133850u;
            goto label_133850;
        }
    }
    ctx->pc = 0x1336B0u;
label_1336b0:
    // 0x1336b0: 0x8ec30060  lw          $v1, 0x60($s6)
    ctx->pc = 0x1336b0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 96)));
    // 0x1336b4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1336b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1336b8: 0x54620003  bnel        $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1336B8u;
    {
        const bool branch_taken_0x1336b8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1336b8) {
            ctx->pc = 0x1336BCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1336B8u;
            // 0x1336bc: 0x8f829ab0  lw          $v0, -0x6550($gp) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941360)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1336C8u;
            goto label_1336c8;
        }
    }
    ctx->pc = 0x1336C0u;
    // 0x1336c0: 0x10000063  b           . + 4 + (0x63 << 2)
    ctx->pc = 0x1336C0u;
    {
        const bool branch_taken_0x1336c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1336C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1336C0u;
        // 0x1336c4: 0x2417ffff  addiu       $s7, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1336c0) {
            ctx->pc = 0x133850u;
            goto label_133850;
        }
    }
    ctx->pc = 0x1336C8u;
label_1336c8:
    // 0x1336c8: 0x3c010053  lui         $at, 0x53
    ctx->pc = 0x1336c8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)83 << 16));
    // 0x1336cc: 0x3421ce8c  ori         $at, $at, 0xCE8C
    ctx->pc = 0x1336ccu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52876);
    // 0x1336d0: 0xc04cf7c  jal         func_133DF0
    ctx->pc = 0x1336D0u;
    SET_GPR_U32(ctx, 31, 0x1336D8u);
    ctx->pc = 0x1336D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1336D0u;
    // 0x1336d4: 0x412021  addu        $a0, $v0, $at (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x133DF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x133DF0u, 0x1336D0u, 0x1336D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1336D8u;
label_1336d8:
    // 0x1336d8: 0x2182b  sltu        $v1, $zero, $v0
    ctx->pc = 0x1336d8u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x1336dc: 0x38630001  xori        $v1, $v1, 0x1
    ctx->pc = 0x1336dcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) ^ (uint64_t)(uint16_t)1);
    // 0x1336e0: 0x1060000d  beqz        $v1, . + 4 + (0xD << 2)
    ctx->pc = 0x1336E0u;
    {
        const bool branch_taken_0x1336e0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1336e0) {
            ctx->pc = 0x133718u;
            goto label_133718;
        }
    }
    ctx->pc = 0x1336E8u;
label_1336e8:
    // 0x1336e8: 0xc04c33c  jal         func_130CF0
    ctx->pc = 0x1336E8u;
    SET_GPR_U32(ctx, 31, 0x1336F0u);
    ctx->pc = 0x130CF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x130CF0u, 0x1336E8u, 0x1336F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1336F0u;
label_1336f0:
    // 0x1336f0: 0x8f829ab0  lw          $v0, -0x6550($gp)
    ctx->pc = 0x1336f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941360)));
    // 0x1336f4: 0x3c010053  lui         $at, 0x53
    ctx->pc = 0x1336f4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)83 << 16));
    // 0x1336f8: 0x3421ce8c  ori         $at, $at, 0xCE8C
    ctx->pc = 0x1336f8u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52876);
    // 0x1336fc: 0xc04cf7c  jal         func_133DF0
    ctx->pc = 0x1336FCu;
    SET_GPR_U32(ctx, 31, 0x133704u);
    ctx->pc = 0x133700u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1336FCu;
    // 0x133700: 0x412021  addu        $a0, $v0, $at (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x133DF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x133DF0u, 0x1336FCu, 0x133704u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x133704u;
label_133704:
    // 0x133704: 0x2182b  sltu        $v1, $zero, $v0
    ctx->pc = 0x133704u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x133708: 0x38630001  xori        $v1, $v1, 0x1
    ctx->pc = 0x133708u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) ^ (uint64_t)(uint16_t)1);
    // 0x13370c: 0x1460fff6  bnez        $v1, . + 4 + (-0xA << 2)
    ctx->pc = 0x13370Cu;
    {
        const bool branch_taken_0x13370c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x13370c) {
            ctx->pc = 0x1336E8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1336e8;
        }
    }
    ctx->pc = 0x133714u;
    // 0x133714: 0x0  nop
    ctx->pc = 0x133714u;
    // NOP
label_133718:
    // 0x133718: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x133718u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13371c: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x13371cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x133720: 0xc2342ee  jal         func_8D0BB8
    ctx->pc = 0x133720u;
    SET_GPR_U32(ctx, 31, 0x133728u);
    ctx->pc = 0x133724u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x133720u;
    // 0x133724: 0x240604f1  addiu       $a2, $zero, 0x4F1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1265));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8D0BB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8D0BB8u, 0x133720u, 0x133728u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x133728u;
label_133728:
    // 0x133728: 0x4420049  bltzl       $v0, . + 4 + (0x49 << 2)
    ctx->pc = 0x133728u;
    {
        const bool branch_taken_0x133728 = (GPR_S64(ctx, 2) < 0);
        if (branch_taken_0x133728) {
            ctx->pc = 0x13372Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x133728u;
            // 0x13372c: 0x2417ffff  addiu       $s7, $zero, -0x1 (Delay Slot)
            SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
            ctx->in_delay_slot = false;
            ctx->pc = 0x133850u;
            goto label_133850;
        }
    }
    ctx->pc = 0x133730u;
    // 0x133730: 0x8e820008  lw          $v0, 0x8($s4)
    ctx->pc = 0x133730u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 8)));
    // 0x133734: 0x14400038  bnez        $v0, . + 4 + (0x38 << 2)
    ctx->pc = 0x133734u;
    {
        const bool branch_taken_0x133734 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x133734) {
            ctx->pc = 0x133818u;
            goto label_133818;
        }
    }
    ctx->pc = 0x13373Cu;
    // 0x13373c: 0x8f839ab0  lw          $v1, -0x6550($gp)
    ctx->pc = 0x13373cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941360)));
    // 0x133740: 0x3c020054  lui         $v0, 0x54
    ctx->pc = 0x133740u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)84 << 16));
    // 0x133744: 0x8e920000  lw          $s2, 0x0($s4)
    ctx->pc = 0x133744u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x133748: 0x8e950004  lw          $s5, 0x4($s4)
    ctx->pc = 0x133748u;
    SET_GPR_S32(ctx, 21, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4)));
    // 0x13374c: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x13374cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x133750: 0x8c42ce9c  lw          $v0, -0x3164($v0)
    ctx->pc = 0x133750u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294954652)));
    // 0x133754: 0x2082a  slt         $at, $zero, $v0
    ctx->pc = 0x133754u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x133758: 0x1020002f  beqz        $at, . + 4 + (0x2F << 2)
    ctx->pc = 0x133758u;
    {
        const bool branch_taken_0x133758 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x13375Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x133758u;
        // 0x13375c: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x133758) {
            ctx->pc = 0x133818u;
            goto label_133818;
        }
    }
    ctx->pc = 0x133760u;
    // 0x133760: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x133760u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x133764: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x133764u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_133768:
    // 0x133768: 0x8f849ab0  lw          $a0, -0x6550($gp)
    ctx->pc = 0x133768u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941360)));
    // 0x13376c: 0x3c030054  lui         $v1, 0x54
    ctx->pc = 0x13376cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)84 << 16));
    // 0x133770: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x133770u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x133774: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x133774u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x133778: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x133778u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13377c: 0x2a0402d  daddu       $t0, $s5, $zero
    ctx->pc = 0x13377cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x133780: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x133780u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x133784: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x133784u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x133788: 0x8c63ce90  lw          $v1, -0x3170($v1)
    ctx->pc = 0x133788u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294954640)));
    // 0x13378c: 0x8c42ce8c  lw          $v0, -0x3174($v0)
    ctx->pc = 0x13378cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294954636)));
    // 0x133790: 0x701821  addu        $v1, $v1, $s0
    ctx->pc = 0x133790u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x133794: 0x512821  addu        $a1, $v0, $s1
    ctx->pc = 0x133794u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x133798: 0xc04bfa0  jal         func_12FE80
    ctx->pc = 0x133798u;
    SET_GPR_U32(ctx, 31, 0x1337A0u);
    ctx->pc = 0x13379Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x133798u;
    // 0x13379c: 0x24640040  addiu       $a0, $v1, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x12FE80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12FE80u, 0x133798u, 0x1337A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1337A0u;
label_1337a0:
    // 0x1337a0: 0x8f849ab0  lw          $a0, -0x6550($gp)
    ctx->pc = 0x1337a0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941360)));
    // 0x1337a4: 0x3c030054  lui         $v1, 0x54
    ctx->pc = 0x1337a4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)84 << 16));
    // 0x1337a8: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x1337a8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1337ac: 0x3c010001  lui         $at, 0x1
    ctx->pc = 0x1337acu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)1 << 16));
    // 0x1337b0: 0x3421e240  ori         $at, $at, 0xE240
    ctx->pc = 0x1337b0u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)57920);
    // 0x1337b4: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x1337b4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1337b8: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x1337b8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1337bc: 0x2a0402d  daddu       $t0, $s5, $zero
    ctx->pc = 0x1337bcu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1337c0: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x1337c0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x1337c4: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x1337c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x1337c8: 0x8c63ce90  lw          $v1, -0x3170($v1)
    ctx->pc = 0x1337c8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294954640)));
    // 0x1337cc: 0x8c42ce8c  lw          $v0, -0x3174($v0)
    ctx->pc = 0x1337ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294954636)));
    // 0x1337d0: 0x701821  addu        $v1, $v1, $s0
    ctx->pc = 0x1337d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x1337d4: 0x512821  addu        $a1, $v0, $s1
    ctx->pc = 0x1337d4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x1337d8: 0xc04bfa0  jal         func_12FE80
    ctx->pc = 0x1337D8u;
    SET_GPR_U32(ctx, 31, 0x1337E0u);
    ctx->pc = 0x1337DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1337D8u;
    // 0x1337dc: 0x612021  addu        $a0, $v1, $at (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x12FE80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12FE80u, 0x1337D8u, 0x1337E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1337E0u;
label_1337e0:
    // 0x1337e0: 0x3c030013  lui         $v1, 0x13
    ctx->pc = 0x1337e0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)19 << 16));
    // 0x1337e4: 0x3c020003  lui         $v0, 0x3
    ctx->pc = 0x1337e4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)3 << 16));
    // 0x1337e8: 0x3463c680  ori         $v1, $v1, 0xC680
    ctx->pc = 0x1337e8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)50816);
    // 0x1337ec: 0x3442c440  ori         $v0, $v0, 0xC440
    ctx->pc = 0x1337ecu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)50240);
    // 0x1337f0: 0x2238821  addu        $s1, $s1, $v1
    ctx->pc = 0x1337f0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 3)));
    // 0x1337f4: 0x2028021  addu        $s0, $s0, $v0
    ctx->pc = 0x1337f4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x1337f8: 0x8f839ab0  lw          $v1, -0x6550($gp)
    ctx->pc = 0x1337f8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941360)));
    // 0x1337fc: 0x3c020054  lui         $v0, 0x54
    ctx->pc = 0x1337fcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)84 << 16));
    // 0x133800: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x133800u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x133804: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x133804u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x133808: 0x8c42ce9c  lw          $v0, -0x3164($v0)
    ctx->pc = 0x133808u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294954652)));
    // 0x13380c: 0x262102a  slt         $v0, $s3, $v0
    ctx->pc = 0x13380cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 19) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x133810: 0x1440ffd5  bnez        $v0, . + 4 + (-0x2B << 2)
    ctx->pc = 0x133810u;
    {
        const bool branch_taken_0x133810 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x133810) {
            ctx->pc = 0x133768u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_133768;
        }
    }
    ctx->pc = 0x133818u;
label_133818:
    // 0x133818: 0x8f829ab0  lw          $v0, -0x6550($gp)
    ctx->pc = 0x133818u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941360)));
    // 0x13381c: 0x3c010053  lui         $at, 0x53
    ctx->pc = 0x13381cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)83 << 16));
    // 0x133820: 0x3421ce8c  ori         $at, $at, 0xCE8C
    ctx->pc = 0x133820u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52876);
    // 0x133824: 0xc04cf94  jal         func_133E50
    ctx->pc = 0x133824u;
    SET_GPR_U32(ctx, 31, 0x13382Cu);
    ctx->pc = 0x133828u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x133824u;
    // 0x133828: 0x412021  addu        $a0, $v0, $at (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x133E50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x133E50u, 0x133824u, 0x13382Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13382Cu;
label_13382c:
    // 0x13382c: 0xc04c33c  jal         func_130CF0
    ctx->pc = 0x13382Cu;
    SET_GPR_U32(ctx, 31, 0x133834u);
    ctx->pc = 0x130CF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x130CF0u, 0x13382Cu, 0x133834u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x133834u;
label_133834:
    // 0x133834: 0x3c04004e  lui         $a0, 0x4E
    ctx->pc = 0x133834u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)78 << 16));
    // 0x133838: 0xc234336  jal         func_8D0CD8
    ctx->pc = 0x133838u;
    SET_GPR_U32(ctx, 31, 0x133840u);
    ctx->pc = 0x13383Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x133838u;
    // 0x13383c: 0x2484d700  addiu       $a0, $a0, -0x2900 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294956800));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8D0CD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8D0CD8u, 0x133838u, 0x133840u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x133840u;
label_133840:
    // 0x133840: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x133840u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x133844: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x133844u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x133848: 0x1440ff99  bnez        $v0, . + 4 + (-0x67 << 2)
    ctx->pc = 0x133848u;
    {
        const bool branch_taken_0x133848 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x133848) {
            ctx->pc = 0x1336B0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1336b0;
        }
    }
    ctx->pc = 0x133850u;
label_133850:
    // 0x133850: 0xc234316  jal         func_8D0C58
    ctx->pc = 0x133850u;
    SET_GPR_U32(ctx, 31, 0x133858u);
    ctx->pc = 0x133854u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x133850u;
    // 0x133854: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8D0C58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8D0C58u, 0x133850u, 0x133858u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x133858u;
label_133858:
    // 0x133858: 0x2e0102d  daddu       $v0, $s7, $zero
    ctx->pc = 0x133858u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13385c: 0xdfbf0080  ld          $ra, 0x80($sp)
    ctx->pc = 0x13385cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x133860: 0x7bb70070  lq          $s7, 0x70($sp)
    ctx->pc = 0x133860u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x133864: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x133864u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x133868: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x133868u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x13386c: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x13386cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x133870: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x133870u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x133874: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x133874u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x133878: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x133878u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x13387c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x13387cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x133880: 0x3e00008  jr          $ra
    ctx->pc = 0x133880u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x133884u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x133880u;
        // 0x133884: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x133880u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x133888u;
    // 0x133888: 0x0  nop
    ctx->pc = 0x133888u;
    // NOP
    // 0x13388c: 0x0  nop
    ctx->pc = 0x13388cu;
    // NOP
    ctx->pc = 0x133890u;
}
