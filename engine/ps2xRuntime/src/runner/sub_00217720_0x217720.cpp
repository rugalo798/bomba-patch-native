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

// Function: sub_00217720
// Address: 0x217720 - 0x217870
void sub_00217720_0x217720(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00217720_0x217720");
#endif

    switch (ctx->pc) {
        case 0x217768u: goto label_217768;
        case 0x217788u: goto label_217788;
        case 0x21779cu: goto label_21779c;
        case 0x2177a4u: goto label_2177a4;
        case 0x2177b8u: goto label_2177b8;
        case 0x2177e8u: goto label_2177e8;
        case 0x217808u: goto label_217808;
        case 0x21781cu: goto label_21781c;
        case 0x217820u: goto label_217820;
        case 0x217828u: goto label_217828;
        case 0x217830u: goto label_217830;
        case 0x217838u: goto label_217838;
        case 0x217840u: goto label_217840;
        case 0x217848u: goto label_217848;
        case 0x217850u: goto label_217850;
        case 0x217858u: goto label_217858;
        default: break;
    }

    ctx->pc = 0x217720u;

    // 0x217720: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x217720u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x217724: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x217724u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x217728: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x217728u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x21772c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x21772cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x217730: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x217730u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x217734: 0x3211ffff  andi        $s1, $s0, 0xFFFF
    ctx->pc = 0x217734u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    // 0x217738: 0x2622fedb  addiu       $v0, $s1, -0x125
    ctx->pc = 0x217738u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967003));
    // 0x21773c: 0x2c410002  sltiu       $at, $v0, 0x2
    ctx->pc = 0x21773cu;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x217740: 0x5020001d  beql        $at, $zero, . + 4 + (0x1D << 2)
    ctx->pc = 0x217740u;
    {
        const bool branch_taken_0x217740 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x217740) {
            ctx->pc = 0x217744u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x217740u;
            // 0x217744: 0x2a220040  slti        $v0, $s1, 0x40 (Delay Slot)
            SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)64) ? 1 : 0);
            ctx->in_delay_slot = false;
            ctx->pc = 0x2177B8u;
            goto label_2177b8;
        }
    }
    ctx->pc = 0x217748u;
    // 0x217748: 0x2a220040  slti        $v0, $s1, 0x40
    ctx->pc = 0x217748u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)64) ? 1 : 0);
    // 0x21774c: 0x1440000e  bnez        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x21774Cu;
    {
        const bool branch_taken_0x21774c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x21774c) {
            ctx->pc = 0x217788u;
            goto label_217788;
        }
    }
    ctx->pc = 0x217754u;
    // 0x217754: 0x2a2100ca  slti        $at, $s1, 0xCA
    ctx->pc = 0x217754u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)202) ? 1 : 0);
    // 0x217758: 0x1020000b  beqz        $at, . + 4 + (0xB << 2)
    ctx->pc = 0x217758u;
    {
        const bool branch_taken_0x217758 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x217758) {
            ctx->pc = 0x217788u;
            goto label_217788;
        }
    }
    ctx->pc = 0x217760u;
    // 0x217760: 0xc086e2c  jal         func_21B8B0
    ctx->pc = 0x217760u;
    SET_GPR_U32(ctx, 31, 0x217768u);
    ctx->pc = 0x21B8B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21B8B0u, 0x217760u, 0x217768u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x217768u;
label_217768:
    // 0x217768: 0x2624ffc0  addiu       $a0, $s1, -0x40
    ctx->pc = 0x217768u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967232));
    // 0x21776c: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x21776cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x217770: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x217770u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x217774: 0x31840  sll         $v1, $v1, 1
    ctx->pc = 0x217774u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x217778: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x217778u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x21777c: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x21777cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x217780: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x217780u;
    {
        const bool branch_taken_0x217780 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x217784u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x217780u;
        // 0x217784: 0x438821  addu        $s1, $v0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x217780) {
            ctx->pc = 0x21779Cu;
            goto label_21779c;
        }
    }
    ctx->pc = 0x217788u;
label_217788:
    // 0x217788: 0x2622fedb  addiu       $v0, $s1, -0x125
    ctx->pc = 0x217788u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967003));
    // 0x21778c: 0x2c410002  sltiu       $at, $v0, 0x2
    ctx->pc = 0x21778cu;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x217790: 0x54200025  bnel        $at, $zero, . + 4 + (0x25 << 2)
    ctx->pc = 0x217790u;
    {
        const bool branch_taken_0x217790 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x217790) {
            ctx->pc = 0x217794u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x217790u;
            // 0x217794: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x217828u;
            goto label_217828;
        }
    }
    ctx->pc = 0x217798u;
    // 0x217798: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x217798u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_21779c:
    // 0x21779c: 0xc086d4c  jal         func_21B530
    ctx->pc = 0x21779Cu;
    SET_GPR_U32(ctx, 31, 0x2177A4u);
    ctx->pc = 0x2177A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21779Cu;
    // 0x2177a0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x21B530u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21B530u, 0x21779Cu, 0x2177A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2177A4u;
label_2177a4:
    // 0x2177a4: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x2177a4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x2177a8: 0x5443001d  bnel        $v0, $v1, . + 4 + (0x1D << 2)
    ctx->pc = 0x2177A8u;
    {
        const bool branch_taken_0x2177a8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x2177a8) {
            ctx->pc = 0x2177ACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2177A8u;
            // 0x2177ac: 0x8e22003c  lw          $v0, 0x3C($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 60)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x217820u;
            goto label_217820;
        }
    }
    ctx->pc = 0x2177B0u;
    // 0x2177b0: 0x1000001b  b           . + 4 + (0x1B << 2)
    ctx->pc = 0x2177B0u;
    {
        const bool branch_taken_0x2177b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2177B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2177B0u;
        // 0x2177b4: 0x8e220040  lw          $v0, 0x40($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2177b0) {
            ctx->pc = 0x217820u;
            goto label_217820;
        }
    }
    ctx->pc = 0x2177B8u;
label_2177b8:
    // 0x2177b8: 0x14400023  bnez        $v0, . + 4 + (0x23 << 2)
    ctx->pc = 0x2177B8u;
    {
        const bool branch_taken_0x2177b8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2177b8) {
            ctx->pc = 0x217848u;
            goto label_217848;
        }
    }
    ctx->pc = 0x2177C0u;
    // 0x2177c0: 0x2a2100ca  slti        $at, $s1, 0xCA
    ctx->pc = 0x2177c0u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)202) ? 1 : 0);
    // 0x2177c4: 0x10200020  beqz        $at, . + 4 + (0x20 << 2)
    ctx->pc = 0x2177C4u;
    {
        const bool branch_taken_0x2177c4 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2177c4) {
            ctx->pc = 0x217848u;
            goto label_217848;
        }
    }
    ctx->pc = 0x2177CCu;
    // 0x2177cc: 0x1440000e  bnez        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x2177CCu;
    {
        const bool branch_taken_0x2177cc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2177cc) {
            ctx->pc = 0x217808u;
            goto label_217808;
        }
    }
    ctx->pc = 0x2177D4u;
    // 0x2177d4: 0x2a2100ca  slti        $at, $s1, 0xCA
    ctx->pc = 0x2177d4u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)202) ? 1 : 0);
    // 0x2177d8: 0x1020000b  beqz        $at, . + 4 + (0xB << 2)
    ctx->pc = 0x2177D8u;
    {
        const bool branch_taken_0x2177d8 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2177d8) {
            ctx->pc = 0x217808u;
            goto label_217808;
        }
    }
    ctx->pc = 0x2177E0u;
    // 0x2177e0: 0xc086e2c  jal         func_21B8B0
    ctx->pc = 0x2177E0u;
    SET_GPR_U32(ctx, 31, 0x2177E8u);
    ctx->pc = 0x21B8B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21B8B0u, 0x2177E0u, 0x2177E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2177E8u;
label_2177e8:
    // 0x2177e8: 0x2624ffc0  addiu       $a0, $s1, -0x40
    ctx->pc = 0x2177e8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967232));
    // 0x2177ec: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x2177ecu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x2177f0: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x2177f0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x2177f4: 0x31840  sll         $v1, $v1, 1
    ctx->pc = 0x2177f4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x2177f8: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x2177f8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x2177fc: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x2177fcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x217800: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x217800u;
    {
        const bool branch_taken_0x217800 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x217804u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x217800u;
        // 0x217804: 0x431021  addu        $v0, $v0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x217800) {
            ctx->pc = 0x21781Cu;
            goto label_21781c;
        }
    }
    ctx->pc = 0x217808u;
label_217808:
    // 0x217808: 0x2622fedb  addiu       $v0, $s1, -0x125
    ctx->pc = 0x217808u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967003));
    // 0x21780c: 0x2c410002  sltiu       $at, $v0, 0x2
    ctx->pc = 0x21780cu;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x217810: 0x54200009  bnel        $at, $zero, . + 4 + (0x9 << 2)
    ctx->pc = 0x217810u;
    {
        const bool branch_taken_0x217810 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x217810) {
            ctx->pc = 0x217814u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x217810u;
            // 0x217814: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x217838u;
            goto label_217838;
        }
    }
    ctx->pc = 0x217818u;
    // 0x217818: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x217818u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_21781c:
    // 0x21781c: 0x8c420040  lw          $v0, 0x40($v0)
    ctx->pc = 0x21781cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 64)));
label_217820:
    // 0x217820: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x217820u;
    {
        const bool branch_taken_0x217820 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x217824u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x217820u;
        // 0x217824: 0xdfbf0020  ld          $ra, 0x20($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x217820) {
            ctx->pc = 0x217858u;
            goto label_217858;
        }
    }
    ctx->pc = 0x217828u;
label_217828:
    // 0x217828: 0xc086dcc  jal         func_21B730
    ctx->pc = 0x217828u;
    SET_GPR_U32(ctx, 31, 0x217830u);
    ctx->pc = 0x21B730u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21B730u, 0x217828u, 0x217830u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x217830u;
label_217830:
    // 0x217830: 0x1000ffda  b           . + 4 + (-0x26 << 2)
    ctx->pc = 0x217830u;
    {
        const bool branch_taken_0x217830 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x217834u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x217830u;
        // 0x217834: 0x8c510000  lw          $s1, 0x0($v0) (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x217830) {
            ctx->pc = 0x21779Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_21779c;
        }
    }
    ctx->pc = 0x217838u;
label_217838:
    // 0x217838: 0xc086dcc  jal         func_21B730
    ctx->pc = 0x217838u;
    SET_GPR_U32(ctx, 31, 0x217840u);
    ctx->pc = 0x21B730u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21B730u, 0x217838u, 0x217840u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x217840u;
label_217840:
    // 0x217840: 0x1000fff6  b           . + 4 + (-0xA << 2)
    ctx->pc = 0x217840u;
    {
        const bool branch_taken_0x217840 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x217844u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x217840u;
        // 0x217844: 0x8c420000  lw          $v0, 0x0($v0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x217840) {
            ctx->pc = 0x21781Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_21781c;
        }
    }
    ctx->pc = 0x217848u;
label_217848:
    // 0x217848: 0xc085cf4  jal         func_2173D0
    ctx->pc = 0x217848u;
    SET_GPR_U32(ctx, 31, 0x217850u);
    ctx->pc = 0x21784Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x217848u;
    // 0x21784c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2173D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2173D0u, 0x217848u, 0x217850u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x217850u;
label_217850:
    // 0x217850: 0x1000fff3  b           . + 4 + (-0xD << 2)
    ctx->pc = 0x217850u;
    {
        const bool branch_taken_0x217850 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x217850) {
            ctx->pc = 0x217820u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_217820;
        }
    }
    ctx->pc = 0x217858u;
label_217858:
    // 0x217858: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x217858u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x21785c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x21785cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x217860: 0x3e00008  jr          $ra
    ctx->pc = 0x217860u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x217864u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x217860u;
        // 0x217864: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x217860u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x217868u;
    // 0x217868: 0x0  nop
    ctx->pc = 0x217868u;
    // NOP
    // 0x21786c: 0x0  nop
    ctx->pc = 0x21786cu;
    // NOP
    ctx->pc = 0x217870u;
}
