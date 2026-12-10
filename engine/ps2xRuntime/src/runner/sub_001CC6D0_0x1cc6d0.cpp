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

// Function: sub_001CC6D0
// Address: 0x1cc6d0 - 0x1cc7d0
void sub_001CC6D0_0x1cc6d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001CC6D0_0x1cc6d0");
#endif

    switch (ctx->pc) {
        case 0x1cc6f8u: goto label_1cc6f8;
        case 0x1cc734u: goto label_1cc734;
        case 0x1cc74cu: goto label_1cc74c;
        case 0x1cc768u: goto label_1cc768;
        case 0x1cc780u: goto label_1cc780;
        case 0x1cc788u: goto label_1cc788;
        case 0x1cc798u: goto label_1cc798;
        case 0x1cc7b0u: goto label_1cc7b0;
        default: break;
    }

    ctx->pc = 0x1cc6d0u;

    // 0x1cc6d0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x1cc6d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x1cc6d4: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x1cc6d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x1cc6d8: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1cc6d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1cc6dc: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1cc6dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1cc6e0: 0x10800035  beqz        $a0, . + 4 + (0x35 << 2)
    ctx->pc = 0x1CC6E0u;
    {
        const bool branch_taken_0x1cc6e0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CC6E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CC6E0u;
        // 0x1cc6e4: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cc6e0) {
            ctx->pc = 0x1CC7B8u;
            goto label_1cc7b8;
        }
    }
    ctx->pc = 0x1CC6E8u;
    // 0x1cc6e8: 0x8c830010  lw          $v1, 0x10($a0)
    ctx->pc = 0x1cc6e8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 16)));
    // 0x1cc6ec: 0x10600032  beqz        $v1, . + 4 + (0x32 << 2)
    ctx->pc = 0x1CC6ECu;
    {
        const bool branch_taken_0x1cc6ec = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CC6F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CC6ECu;
        // 0x1cc6f0: 0x80902d  daddu       $s2, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cc6ec) {
            ctx->pc = 0x1CC7B8u;
            goto label_1cc7b8;
        }
    }
    ctx->pc = 0x1CC6F4u;
    // 0x1cc6f4: 0x8e510014  lw          $s1, 0x14($s2)
    ctx->pc = 0x1cc6f4u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 20)));
label_1cc6f8:
    // 0x1cc6f8: 0x8e240000  lw          $a0, 0x0($s1)
    ctx->pc = 0x1cc6f8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x1cc6fc: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x1cc6fcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1cc700: 0x10830021  beq         $a0, $v1, . + 4 + (0x21 << 2)
    ctx->pc = 0x1CC700u;
    {
        const bool branch_taken_0x1cc700 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        ctx->pc = 0x1CC704u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CC700u;
        // 0x1cc704: 0x8e300020  lw          $s0, 0x20($s1) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cc700) {
            ctx->pc = 0x1CC788u;
            goto label_1cc788;
        }
    }
    ctx->pc = 0x1CC708u;
    // 0x1cc708: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x1cc708u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1cc70c: 0x10850012  beq         $a0, $a1, . + 4 + (0x12 << 2)
    ctx->pc = 0x1CC70Cu;
    {
        const bool branch_taken_0x1cc70c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 5));
        if (branch_taken_0x1cc70c) {
            ctx->pc = 0x1CC758u;
            goto label_1cc758;
        }
    }
    ctx->pc = 0x1CC714u;
    // 0x1cc714: 0x10800004  beqz        $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1CC714u;
    {
        const bool branch_taken_0x1cc714 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cc714) {
            ctx->pc = 0x1CC728u;
            goto label_1cc728;
        }
    }
    ctx->pc = 0x1CC71Cu;
    // 0x1cc71c: 0x10000024  b           . + 4 + (0x24 << 2)
    ctx->pc = 0x1CC71Cu;
    {
        const bool branch_taken_0x1cc71c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cc71c) {
            ctx->pc = 0x1CC7B0u;
            goto label_1cc7b0;
        }
    }
    ctx->pc = 0x1CC724u;
    // 0x1cc724: 0x0  nop
    ctx->pc = 0x1cc724u;
    // NOP
label_1cc728:
    // 0x1cc728: 0x8e260004  lw          $a2, 0x4($s1)
    ctx->pc = 0x1cc728u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x1cc72c: 0xc073180  jal         func_1CC600
    ctx->pc = 0x1CC72Cu;
    SET_GPR_U32(ctx, 31, 0x1CC734u);
    ctx->pc = 0x1CC730u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CC72Cu;
    // 0x1cc730: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CC600u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CC600u, 0x1CC72Cu, 0x1CC734u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CC734u;
label_1cc734:
    // 0x1cc734: 0xae220008  sw          $v0, 0x8($s1)
    ctx->pc = 0x1cc734u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 2));
    // 0x1cc738: 0x8e230008  lw          $v1, 0x8($s1)
    ctx->pc = 0x1cc738u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x1cc73c: 0x1460001c  bnez        $v1, . + 4 + (0x1C << 2)
    ctx->pc = 0x1CC73Cu;
    {
        const bool branch_taken_0x1cc73c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1cc73c) {
            ctx->pc = 0x1CC7B0u;
            goto label_1cc7b0;
        }
    }
    ctx->pc = 0x1CC744u;
    // 0x1cc744: 0xc0734a8  jal         func_1CD2A0
    ctx->pc = 0x1CC744u;
    SET_GPR_U32(ctx, 31, 0x1CC74Cu);
    ctx->pc = 0x1CC748u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CC744u;
    // 0x1cc748: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CD2A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CD2A0u, 0x1CC744u, 0x1CC74Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CC74Cu;
label_1cc74c:
    // 0x1cc74c: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x1CC74Cu;
    {
        const bool branch_taken_0x1cc74c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cc74c) {
            ctx->pc = 0x1CC7B0u;
            goto label_1cc7b0;
        }
    }
    ctx->pc = 0x1CC754u;
    // 0x1cc754: 0x0  nop
    ctx->pc = 0x1cc754u;
    // NOP
label_1cc758:
    // 0x1cc758: 0x8e260004  lw          $a2, 0x4($s1)
    ctx->pc = 0x1cc758u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x1cc75c: 0x60282d  daddu       $a1, $v1, $zero
    ctx->pc = 0x1cc75cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cc760: 0xc073180  jal         func_1CC600
    ctx->pc = 0x1CC760u;
    SET_GPR_U32(ctx, 31, 0x1CC768u);
    ctx->pc = 0x1CC764u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CC760u;
    // 0x1cc764: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CC600u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CC600u, 0x1CC760u, 0x1CC768u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CC768u;
label_1cc768:
    // 0x1cc768: 0xae220008  sw          $v0, 0x8($s1)
    ctx->pc = 0x1cc768u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 2));
    // 0x1cc76c: 0x8e230008  lw          $v1, 0x8($s1)
    ctx->pc = 0x1cc76cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x1cc770: 0x1460000f  bnez        $v1, . + 4 + (0xF << 2)
    ctx->pc = 0x1CC770u;
    {
        const bool branch_taken_0x1cc770 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1cc770) {
            ctx->pc = 0x1CC7B0u;
            goto label_1cc7b0;
        }
    }
    ctx->pc = 0x1CC778u;
    // 0x1cc778: 0xc073304  jal         func_1CCC10
    ctx->pc = 0x1CC778u;
    SET_GPR_U32(ctx, 31, 0x1CC780u);
    ctx->pc = 0x1CC77Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CC778u;
    // 0x1cc77c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CCC10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CCC10u, 0x1CC778u, 0x1CC780u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CC780u;
label_1cc780:
    // 0x1cc780: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x1CC780u;
    {
        const bool branch_taken_0x1cc780 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cc780) {
            ctx->pc = 0x1CC7B0u;
            goto label_1cc7b0;
        }
    }
    ctx->pc = 0x1CC788u;
label_1cc788:
    // 0x1cc788: 0x8e260004  lw          $a2, 0x4($s1)
    ctx->pc = 0x1cc788u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x1cc78c: 0x60282d  daddu       $a1, $v1, $zero
    ctx->pc = 0x1cc78cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cc790: 0xc073180  jal         func_1CC600
    ctx->pc = 0x1CC790u;
    SET_GPR_U32(ctx, 31, 0x1CC798u);
    ctx->pc = 0x1CC794u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CC790u;
    // 0x1cc794: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CC600u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CC600u, 0x1CC790u, 0x1CC798u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CC798u;
label_1cc798:
    // 0x1cc798: 0xae220008  sw          $v0, 0x8($s1)
    ctx->pc = 0x1cc798u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 2));
    // 0x1cc79c: 0x8e230008  lw          $v1, 0x8($s1)
    ctx->pc = 0x1cc79cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x1cc7a0: 0x14600003  bnez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x1CC7A0u;
    {
        const bool branch_taken_0x1cc7a0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1cc7a0) {
            ctx->pc = 0x1CC7B0u;
            goto label_1cc7b0;
        }
    }
    ctx->pc = 0x1CC7A8u;
    // 0x1cc7a8: 0xc073298  jal         func_1CCA60
    ctx->pc = 0x1CC7A8u;
    SET_GPR_U32(ctx, 31, 0x1CC7B0u);
    ctx->pc = 0x1CC7ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CC7A8u;
    // 0x1cc7ac: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CCA60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CCA60u, 0x1CC7A8u, 0x1CC7B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CC7B0u;
label_1cc7b0:
    // 0x1cc7b0: 0x1600ffd1  bnez        $s0, . + 4 + (-0x2F << 2)
    ctx->pc = 0x1CC7B0u;
    {
        const bool branch_taken_0x1cc7b0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1CC7B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CC7B0u;
        // 0x1cc7b4: 0x200882d  daddu       $s1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cc7b0) {
            ctx->pc = 0x1CC6F8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1cc6f8;
        }
    }
    ctx->pc = 0x1CC7B8u;
label_1cc7b8:
    // 0x1cc7b8: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x1cc7b8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1cc7bc: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1cc7bcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1cc7c0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1cc7c0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1cc7c4: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1cc7c4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1cc7c8: 0x3e00008  jr          $ra
    ctx->pc = 0x1CC7C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1CC7CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CC7C8u;
        // 0x1cc7cc: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1CC7C8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1CC7D0u;
}
