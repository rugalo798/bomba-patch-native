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

// Function: sub_00218750
// Address: 0x218750 - 0x218890
void sub_00218750_0x218750(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00218750_0x218750");
#endif

    switch (ctx->pc) {
        case 0x218764u: goto label_218764;
        case 0x218770u: goto label_218770;
        case 0x218780u: goto label_218780;
        case 0x218790u: goto label_218790;
        case 0x2187a4u: goto label_2187a4;
        case 0x2187d4u: goto label_2187d4;
        case 0x218820u: goto label_218820;
        case 0x218828u: goto label_218828;
        case 0x218854u: goto label_218854;
        default: break;
    }

    ctx->pc = 0x218750u;

    // 0x218750: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x218750u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x218754: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x218754u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x218758: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x218758u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x21875c: 0xc086e6c  jal         func_21B9B0
    ctx->pc = 0x21875Cu;
    SET_GPR_U32(ctx, 31, 0x218764u);
    ctx->pc = 0x218760u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21875Cu;
    // 0x218760: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x21B9B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21B9B0u, 0x21875Cu, 0x218764u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x218764u;
label_218764:
    // 0x218764: 0x244403cc  addiu       $a0, $v0, 0x3CC
    ctx->pc = 0x218764u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 972));
    // 0x218768: 0xc07bb84  jal         func_1EEE10
    ctx->pc = 0x218768u;
    SET_GPR_U32(ctx, 31, 0x218770u);
    ctx->pc = 0x21876Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x218768u;
    // 0x21876c: 0x27a50020  addiu       $a1, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EEE10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EEE10u, 0x218768u, 0x218770u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x218770u;
label_218770:
    // 0x218770: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x218770u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x218774: 0x27a50020  addiu       $a1, $sp, 0x20
    ctx->pc = 0x218774u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x218778: 0xc06fb52  jal         func_1BED48
    ctx->pc = 0x218778u;
    SET_GPR_U32(ctx, 31, 0x218780u);
    ctx->pc = 0x21877Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x218778u;
    // 0x21877c: 0x2406002e  addiu       $a2, $zero, 0x2E (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 46));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BED48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BED48u, 0x218778u, 0x218780u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x218780u;
label_218780:
    // 0x218780: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x218780u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x218784: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x218784u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x218788: 0x3e00008  jr          $ra
    ctx->pc = 0x218788u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x21878Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x218788u;
        // 0x21878c: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x218788u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x218790u;
label_218790:
    // 0x218790: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x218790u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x218794: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x218794u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x218798: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x218798u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x21879c: 0xc086e6c  jal         func_21B9B0
    ctx->pc = 0x21879Cu;
    SET_GPR_U32(ctx, 31, 0x2187A4u);
    ctx->pc = 0x2187A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21879Cu;
    // 0x2187a0: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x21B9B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21B9B0u, 0x21879Cu, 0x2187A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2187A4u;
label_2187a4:
    // 0x2187a4: 0xa050031b  sb          $s0, 0x31B($v0)
    ctx->pc = 0x2187a4u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 795), (uint8_t)GPR_U32(ctx, 16));
    // 0x2187a8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2187a8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2187ac: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2187acu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2187b0: 0x3e00008  jr          $ra
    ctx->pc = 0x2187B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2187B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2187B0u;
        // 0x2187b4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2187B0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2187B8u;
    // 0x2187b8: 0x0  nop
    ctx->pc = 0x2187b8u;
    // NOP
    // 0x2187bc: 0x0  nop
    ctx->pc = 0x2187bcu;
    // NOP
    // 0x2187c0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x2187c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x2187c4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2187c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x2187c8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2187c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2187cc: 0xc086e6c  jal         func_21B9B0
    ctx->pc = 0x2187CCu;
    SET_GPR_U32(ctx, 31, 0x2187D4u);
    ctx->pc = 0x2187D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2187CCu;
    // 0x2187d0: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x21B9B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21B9B0u, 0x2187CCu, 0x2187D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2187D4u;
label_2187d4:
    // 0x2187d4: 0xa050031a  sb          $s0, 0x31A($v0)
    ctx->pc = 0x2187d4u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 794), (uint8_t)GPR_U32(ctx, 16));
    // 0x2187d8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2187d8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2187dc: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2187dcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2187e0: 0x3e00008  jr          $ra
    ctx->pc = 0x2187E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2187E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2187E0u;
        // 0x2187e4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2187E0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2187E8u;
    // 0x2187e8: 0x0  nop
    ctx->pc = 0x2187e8u;
    // NOP
    // 0x2187ec: 0x0  nop
    ctx->pc = 0x2187ecu;
    // NOP
    // 0x2187f0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2187f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x2187f4: 0x2881001c  slti        $at, $a0, 0x1C
    ctx->pc = 0x2187f4u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)28) ? 1 : 0);
    // 0x2187f8: 0x1020000b  beqz        $at, . + 4 + (0xB << 2)
    ctx->pc = 0x2187F8u;
    {
        const bool branch_taken_0x2187f8 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x2187FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2187F8u;
        // 0x2187fc: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2187f8) {
            ctx->pc = 0x218828u;
            goto label_218828;
        }
    }
    ctx->pc = 0x218800u;
    // 0x218800: 0x3c030039  lui         $v1, 0x39
    ctx->pc = 0x218800u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)57 << 16));
    // 0x218804: 0x420c0  sll         $a0, $a0, 3
    ctx->pc = 0x218804u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x218808: 0x2463c050  addiu       $v1, $v1, -0x3FB0
    ctx->pc = 0x218808u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294950992));
    // 0x21880c: 0x51080  sll         $v0, $a1, 2
    ctx->pc = 0x21880cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x218810: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x218810u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x218814: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x218814u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x218818: 0xc079bd8  jal         func_1E6F60
    ctx->pc = 0x218818u;
    SET_GPR_U32(ctx, 31, 0x218820u);
    ctx->pc = 0x21881Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x218818u;
    // 0x21881c: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E6F60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E6F60u, 0x218818u, 0x218820u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x218820u;
label_218820:
    // 0x218820: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x218820u;
    {
        const bool branch_taken_0x218820 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x218824u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x218820u;
        // 0x218824: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x218820) {
            ctx->pc = 0x218830u;
            goto label_218830;
        }
    }
    ctx->pc = 0x218828u;
label_218828:
    // 0x218828: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x218828u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21882c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x21882cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_218830:
    // 0x218830: 0x3e00008  jr          $ra
    ctx->pc = 0x218830u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x218834u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x218830u;
        // 0x218834: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x218830u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x218838u;
    // 0x218838: 0x0  nop
    ctx->pc = 0x218838u;
    // NOP
    // 0x21883c: 0x0  nop
    ctx->pc = 0x21883cu;
    // NOP
    // 0x218840: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x218840u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x218844: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x218844u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x218848: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x218848u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x21884c: 0xc086e0c  jal         func_21B830
    ctx->pc = 0x21884Cu;
    SET_GPR_U32(ctx, 31, 0x218854u);
    ctx->pc = 0x218850u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21884Cu;
    // 0x218850: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x21B830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21B830u, 0x21884Cu, 0x218854u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x218854u;
label_218854:
    // 0x218854: 0x2a010025  slti        $at, $s0, 0x25
    ctx->pc = 0x218854u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)37) ? 1 : 0);
    // 0x218858: 0x10200006  beqz        $at, . + 4 + (0x6 << 2)
    ctx->pc = 0x218858u;
    {
        const bool branch_taken_0x218858 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x21885Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x218858u;
        // 0x21885c: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x218858) {
            ctx->pc = 0x218874u;
            goto label_218874;
        }
    }
    ctx->pc = 0x218860u;
    // 0x218860: 0x101900  sll         $v1, $s0, 4
    ctx->pc = 0x218860u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 4));
    // 0x218864: 0x701823  subu        $v1, $v1, $s0
    ctx->pc = 0x218864u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x218868: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x218868u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x21886c: 0x701821  addu        $v1, $v1, $s0
    ctx->pc = 0x21886cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x218870: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x218870u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_218874:
    // 0x218874: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x218874u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x218878: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x218878u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21887c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x21887cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x218880: 0x3e00008  jr          $ra
    ctx->pc = 0x218880u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x218884u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x218880u;
        // 0x218884: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x218880u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x218888u;
    // 0x218888: 0x0  nop
    ctx->pc = 0x218888u;
    // NOP
    // 0x21888c: 0x0  nop
    ctx->pc = 0x21888cu;
    // NOP
    ctx->pc = 0x218890u;
}
