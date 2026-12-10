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

// Function: sub_0021D750
// Address: 0x21d750 - 0x21d890
void sub_0021D750_0x21d750(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0021D750_0x21d750");
#endif

    switch (ctx->pc) {
        case 0x21d76cu: goto label_21d76c;
        case 0x21d774u: goto label_21d774;
        case 0x21d788u: goto label_21d788;
        case 0x21d7c0u: goto label_21d7c0;
        case 0x21d7c8u: goto label_21d7c8;
        case 0x21d7f0u: goto label_21d7f0;
        case 0x21d828u: goto label_21d828;
        case 0x21d830u: goto label_21d830;
        case 0x21d860u: goto label_21d860;
        case 0x21d868u: goto label_21d868;
        case 0x21d870u: goto label_21d870;
        default: break;
    }

    ctx->pc = 0x21d750u;

    // 0x21d750: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x21d750u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x21d754: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x21d754u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x21d758: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x21d758u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x21d75c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x21d75cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x21d760: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x21d760u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x21d764: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x21d764u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21d768: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x21d768u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_21d76c:
    // 0x21d76c: 0xc08a010  jal         func_228040
    ctx->pc = 0x21D76Cu;
    SET_GPR_U32(ctx, 31, 0x21D774u);
    ctx->pc = 0x228040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x228040u, 0x21D76Cu, 0x21D774u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21D774u;
label_21d774:
    // 0x21d774: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x21d774u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x21d778: 0x14430003  bne         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x21D778u;
    {
        const bool branch_taken_0x21d778 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x21d778) {
            ctx->pc = 0x21D788u;
            goto label_21d788;
        }
    }
    ctx->pc = 0x21D780u;
    // 0x21d780: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x21D780u;
    {
        const bool branch_taken_0x21d780 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x21D784u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21D780u;
        // 0x21d784: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21d780) {
            ctx->pc = 0x21D7C0u;
            goto label_21d7c0;
        }
    }
    ctx->pc = 0x21D788u;
label_21d788:
    // 0x21d788: 0x8f8483ac  lw          $a0, -0x7C54($gp)
    ctx->pc = 0x21d788u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935468)));
    // 0x21d78c: 0x10800034  beqz        $a0, . + 4 + (0x34 << 2)
    ctx->pc = 0x21D78Cu;
    {
        const bool branch_taken_0x21d78c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x21d78c) {
            ctx->pc = 0x21D860u;
            goto label_21d860;
        }
    }
    ctx->pc = 0x21D794u;
    // 0x21d794: 0x322300ff  andi        $v1, $s1, 0xFF
    ctx->pc = 0x21d794u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x21d798: 0x28610050  slti        $at, $v1, 0x50
    ctx->pc = 0x21d798u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)80) ? 1 : 0);
    // 0x21d79c: 0x10200030  beqz        $at, . + 4 + (0x30 << 2)
    ctx->pc = 0x21D79Cu;
    {
        const bool branch_taken_0x21d79c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x21d79c) {
            ctx->pc = 0x21D860u;
            goto label_21d860;
        }
    }
    ctx->pc = 0x21D7A4u;
    // 0x21d7a4: 0x240204d4  addiu       $v0, $zero, 0x4D4
    ctx->pc = 0x21d7a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1236));
    // 0x21d7a8: 0x3c010004  lui         $at, 0x4
    ctx->pc = 0x21d7a8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)4 << 16));
    // 0x21d7ac: 0x621018  mult        $v0, $v1, $v0
    ctx->pc = 0x21d7acu;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x21d7b0: 0x3421418c  ori         $at, $at, 0x418C
    ctx->pc = 0x21d7b0u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)16780);
    // 0x21d7b4: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x21d7b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x21d7b8: 0x419021  addu        $s2, $v0, $at
    ctx->pc = 0x21d7b8u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 1)));
    // 0x21d7bc: 0x0  nop
    ctx->pc = 0x21d7bcu;
    // NOP
label_21d7c0:
    // 0x21d7c0: 0xc08a010  jal         func_228040
    ctx->pc = 0x21D7C0u;
    SET_GPR_U32(ctx, 31, 0x21D7C8u);
    ctx->pc = 0x228040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x228040u, 0x21D7C0u, 0x21D7C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21D7C8u;
label_21d7c8:
    // 0x21d7c8: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x21d7c8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x21d7cc: 0x14430004  bne         $v0, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x21D7CCu;
    {
        const bool branch_taken_0x21d7cc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x21d7cc) {
            ctx->pc = 0x21D7E0u;
            goto label_21d7e0;
        }
    }
    ctx->pc = 0x21D7D4u;
    // 0x21d7d4: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x21D7D4u;
    {
        const bool branch_taken_0x21d7d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x21D7D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21D7D4u;
        // 0x21d7d8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21d7d4) {
            ctx->pc = 0x21D7F0u;
            goto label_21d7f0;
        }
    }
    ctx->pc = 0x21D7DCu;
    // 0x21d7dc: 0x0  nop
    ctx->pc = 0x21d7dcu;
    // NOP
label_21d7e0:
    // 0x21d7e0: 0x12400021  beqz        $s2, . + 4 + (0x21 << 2)
    ctx->pc = 0x21D7E0u;
    {
        const bool branch_taken_0x21d7e0 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        if (branch_taken_0x21d7e0) {
            ctx->pc = 0x21D868u;
            goto label_21d868;
        }
    }
    ctx->pc = 0x21D7E8u;
    // 0x21d7e8: 0x92420002  lbu         $v0, 0x2($s2)
    ctx->pc = 0x21d7e8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 2)));
    // 0x21d7ec: 0x0  nop
    ctx->pc = 0x21d7ecu;
    // NOP
label_21d7f0:
    // 0x21d7f0: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x21d7f0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x21d7f4: 0x2c410021  sltiu       $at, $v0, 0x21
    ctx->pc = 0x21d7f4u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)33) ? 1 : 0);
    // 0x21d7f8: 0x1020000d  beqz        $at, . + 4 + (0xD << 2)
    ctx->pc = 0x21D7F8u;
    {
        const bool branch_taken_0x21d7f8 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x21d7f8) {
            ctx->pc = 0x21D830u;
            goto label_21d830;
        }
    }
    ctx->pc = 0x21D800u;
    // 0x21d800: 0x3c03003c  lui         $v1, 0x3C
    ctx->pc = 0x21d800u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)60 << 16));
    // 0x21d804: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x21d804u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x21d808: 0x24638a50  addiu       $v1, $v1, -0x75B0
    ctx->pc = 0x21d808u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294937168));
    // 0x21d80c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x21d80cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x21d810: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x21d810u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x21d814: 0x400008  jr          $v0
    ctx->pc = 0x21D814u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x21D820u: goto label_21d820;
            case 0x21D828u: goto label_21d828;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x21D814u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x21D81Cu;
    // 0x21d81c: 0x0  nop
    ctx->pc = 0x21d81cu;
    // NOP
label_21d820:
    // 0x21d820: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x21D820u;
    {
        const bool branch_taken_0x21d820 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x21D824u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21D820u;
        // 0x21d824: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21d820) {
            ctx->pc = 0x21D838u;
            goto label_21d838;
        }
    }
    ctx->pc = 0x21D828u;
label_21d828:
    // 0x21d828: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x21D828u;
    {
        const bool branch_taken_0x21d828 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x21D82Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21D828u;
        // 0x21d82c: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21d828) {
            ctx->pc = 0x21D838u;
            goto label_21d838;
        }
    }
    ctx->pc = 0x21D830u;
label_21d830:
    // 0x21d830: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x21d830u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21d834: 0x0  nop
    ctx->pc = 0x21d834u;
    // NOP
label_21d838:
    // 0x21d838: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x21d838u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x21d83c: 0x14620002  bne         $v1, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x21D83Cu;
    {
        const bool branch_taken_0x21d83c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x21d83c) {
            ctx->pc = 0x21D848u;
            goto label_21d848;
        }
    }
    ctx->pc = 0x21D844u;
    // 0x21d844: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x21d844u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_21d848:
    // 0x21d848: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x21d848u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x21d84c: 0x2a220048  slti        $v0, $s1, 0x48
    ctx->pc = 0x21d84cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)72) ? 1 : 0);
    // 0x21d850: 0x1440ffc6  bnez        $v0, . + 4 + (-0x3A << 2)
    ctx->pc = 0x21D850u;
    {
        const bool branch_taken_0x21d850 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x21d850) {
            ctx->pc = 0x21D76Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_21d76c;
        }
    }
    ctx->pc = 0x21D858u;
    // 0x21d858: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x21D858u;
    {
        const bool branch_taken_0x21d858 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x21D85Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21D858u;
        // 0x21d85c: 0x320200ff  andi        $v0, $s0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x21d858) {
            ctx->pc = 0x21D870u;
            goto label_21d870;
        }
    }
    ctx->pc = 0x21D860u;
label_21d860:
    // 0x21d860: 0x1000ffd7  b           . + 4 + (-0x29 << 2)
    ctx->pc = 0x21D860u;
    {
        const bool branch_taken_0x21d860 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x21D864u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21D860u;
        // 0x21d864: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21d860) {
            ctx->pc = 0x21D7C0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_21d7c0;
        }
    }
    ctx->pc = 0x21D868u;
label_21d868:
    // 0x21d868: 0x1000ffe1  b           . + 4 + (-0x1F << 2)
    ctx->pc = 0x21D868u;
    {
        const bool branch_taken_0x21d868 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x21D86Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21D868u;
        // 0x21d86c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21d868) {
            ctx->pc = 0x21D7F0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_21d7f0;
        }
    }
    ctx->pc = 0x21D870u;
label_21d870:
    // 0x21d870: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x21d870u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x21d874: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x21d874u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x21d878: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x21d878u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x21d87c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x21d87cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x21d880: 0x3e00008  jr          $ra
    ctx->pc = 0x21D880u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x21D884u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21D880u;
        // 0x21d884: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x21D880u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x21D888u;
    // 0x21d888: 0x0  nop
    ctx->pc = 0x21d888u;
    // NOP
    // 0x21d88c: 0x0  nop
    ctx->pc = 0x21d88cu;
    // NOP
    ctx->pc = 0x21d890u;
}
