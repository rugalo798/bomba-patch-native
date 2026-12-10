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

// Function: sub_002D05C0
// Address: 0x2d05c0 - 0x2d0720
void sub_002D05C0_0x2d05c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002D05C0_0x2d05c0");
#endif

    switch (ctx->pc) {
        case 0x2d05e8u: goto label_2d05e8;
        case 0x2d05f8u: goto label_2d05f8;
        case 0x2d0620u: goto label_2d0620;
        case 0x2d0628u: goto label_2d0628;
        case 0x2d0638u: goto label_2d0638;
        case 0x2d0650u: goto label_2d0650;
        case 0x2d0660u: goto label_2d0660;
        case 0x2d0678u: goto label_2d0678;
        case 0x2d0680u: goto label_2d0680;
        case 0x2d068cu: goto label_2d068c;
        case 0x2d06a4u: goto label_2d06a4;
        case 0x2d06b0u: goto label_2d06b0;
        case 0x2d06c8u: goto label_2d06c8;
        case 0x2d06d4u: goto label_2d06d4;
        case 0x2d06e0u: goto label_2d06e0;
        case 0x2d06ecu: goto label_2d06ec;
        case 0x2d06f4u: goto label_2d06f4;
        default: break;
    }

    ctx->pc = 0x2d05c0u;

    // 0x2d05c0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x2d05c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x2d05c4: 0x28a10008  slti        $at, $a1, 0x8
    ctx->pc = 0x2d05c4u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x2d05c8: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x2d05c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x2d05cc: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x2d05ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x2d05d0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2d05d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2d05d4: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2d05d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2d05d8: 0x14200003  bnez        $at, . + 4 + (0x3 << 2)
    ctx->pc = 0x2D05D8u;
    {
        const bool branch_taken_0x2d05d8 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        ctx->pc = 0x2D05DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D05D8u;
        // 0x2d05dc: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d05d8) {
            ctx->pc = 0x2D05E8u;
            goto label_2d05e8;
        }
    }
    ctx->pc = 0x2D05E0u;
    // 0x2d05e0: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x2D05E0u;
    {
        const bool branch_taken_0x2d05e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D05E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D05E0u;
        // 0x2d05e4: 0x24030007  addiu       $v1, $zero, 0x7 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d05e0) {
            ctx->pc = 0x2D05F8u;
            goto label_2d05f8;
        }
    }
    ctx->pc = 0x2D05E8u;
label_2d05e8:
    // 0x2d05e8: 0x4a30003  bgezl       $a1, . + 4 + (0x3 << 2)
    ctx->pc = 0x2D05E8u;
    {
        const bool branch_taken_0x2d05e8 = (GPR_S64(ctx, 5) >= 0);
        if (branch_taken_0x2d05e8) {
            ctx->pc = 0x2D05ECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2D05E8u;
            // 0x2d05ec: 0xa0182d  daddu       $v1, $a1, $zero (Delay Slot)
            SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2D05F8u;
            goto label_2d05f8;
        }
    }
    ctx->pc = 0x2D05F0u;
    // 0x2d05f0: 0x10000001  b           . + 4 + (0x1 << 2)
    ctx->pc = 0x2D05F0u;
    {
        const bool branch_taken_0x2d05f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D05F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D05F0u;
        // 0x2d05f4: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d05f0) {
            ctx->pc = 0x2D05F8u;
            goto label_2d05f8;
        }
    }
    ctx->pc = 0x2D05F8u;
label_2d05f8:
    // 0x2d05f8: 0x2ca10007  sltiu       $at, $a1, 0x7
    ctx->pc = 0x2d05f8u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)7) ? 1 : 0);
    // 0x2d05fc: 0x1020003d  beqz        $at, . + 4 + (0x3D << 2)
    ctx->pc = 0x2D05FCu;
    {
        const bool branch_taken_0x2d05fc = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D0600u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D05FCu;
        // 0x2d0600: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d05fc) {
            ctx->pc = 0x2D06F4u;
            goto label_2d06f4;
        }
    }
    ctx->pc = 0x2D0604u;
    // 0x2d0604: 0x3c04003c  lui         $a0, 0x3C
    ctx->pc = 0x2d0604u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)60 << 16));
    // 0x2d0608: 0x51880  sll         $v1, $a1, 2
    ctx->pc = 0x2d0608u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x2d060c: 0x2484cea0  addiu       $a0, $a0, -0x3160
    ctx->pc = 0x2d060cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294954656));
    // 0x2d0610: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x2d0610u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x2d0614: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x2d0614u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x2d0618: 0x600008  jr          $v1
    ctx->pc = 0x2D0618u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x2D0620u: goto label_2d0620;
            case 0x2D0678u: goto label_2d0678;
            case 0x2D06C8u: goto label_2d06c8;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2D0618u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x2D0620u;
label_2d0620:
    // 0x2d0620: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x2d0620u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d0624: 0x200882d  daddu       $s1, $s0, $zero
    ctx->pc = 0x2d0624u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2d0628:
    // 0x2d0628: 0x92020014  lbu         $v0, 0x14($s0)
    ctx->pc = 0x2d0628u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x2d062c: 0x8e240038  lw          $a0, 0x38($s1)
    ctx->pc = 0x2d062cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 56)));
    // 0x2d0630: 0xc0797b8  jal         func_1E5EE0
    ctx->pc = 0x2D0630u;
    SET_GPR_U32(ctx, 31, 0x2D0638u);
    ctx->pc = 0x2D0634u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D0630u;
    // 0x2d0634: 0x30450001  andi        $a1, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E5EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E5EE0u, 0x2D0630u, 0x2D0638u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D0638u;
label_2d0638:
    // 0x2d0638: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x2d0638u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x2d063c: 0x2a420002  slti        $v0, $s2, 0x2
    ctx->pc = 0x2d063cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x2d0640: 0x1440fff9  bnez        $v0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x2D0640u;
    {
        const bool branch_taken_0x2d0640 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2D0644u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D0640u;
        // 0x2d0644: 0x26310004  addiu       $s1, $s1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d0640) {
            ctx->pc = 0x2D0628u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2d0628;
        }
    }
    ctx->pc = 0x2D0648u;
    // 0x2d0648: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x2d0648u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d064c: 0x200882d  daddu       $s1, $s0, $zero
    ctx->pc = 0x2d064cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2d0650:
    // 0x2d0650: 0x92020014  lbu         $v0, 0x14($s0)
    ctx->pc = 0x2d0650u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x2d0654: 0x8e240048  lw          $a0, 0x48($s1)
    ctx->pc = 0x2d0654u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 72)));
    // 0x2d0658: 0xc0797b8  jal         func_1E5EE0
    ctx->pc = 0x2D0658u;
    SET_GPR_U32(ctx, 31, 0x2D0660u);
    ctx->pc = 0x2D065Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D0658u;
    // 0x2d065c: 0x30450001  andi        $a1, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E5EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E5EE0u, 0x2D0658u, 0x2D0660u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D0660u;
label_2d0660:
    // 0x2d0660: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x2d0660u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x2d0664: 0x2a420002  slti        $v0, $s2, 0x2
    ctx->pc = 0x2d0664u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x2d0668: 0x1440fff9  bnez        $v0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x2D0668u;
    {
        const bool branch_taken_0x2d0668 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2D066Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D0668u;
        // 0x2d066c: 0x26310004  addiu       $s1, $s1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d0668) {
            ctx->pc = 0x2D0650u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2d0650;
        }
    }
    ctx->pc = 0x2D0670u;
    // 0x2d0670: 0x1000001c  b           . + 4 + (0x1C << 2)
    ctx->pc = 0x2D0670u;
    {
        const bool branch_taken_0x2d0670 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D0674u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D0670u;
        // 0x2d0674: 0x8e040024  lw          $a0, 0x24($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d0670) {
            ctx->pc = 0x2D06E4u;
            goto label_2d06e4;
        }
    }
    ctx->pc = 0x2D0678u;
label_2d0678:
    // 0x2d0678: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x2d0678u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d067c: 0x200882d  daddu       $s1, $s0, $zero
    ctx->pc = 0x2d067cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2d0680:
    // 0x2d0680: 0x8e240038  lw          $a0, 0x38($s1)
    ctx->pc = 0x2d0680u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 56)));
    // 0x2d0684: 0xc0797b8  jal         func_1E5EE0
    ctx->pc = 0x2D0684u;
    SET_GPR_U32(ctx, 31, 0x2D068Cu);
    ctx->pc = 0x2D0688u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D0684u;
    // 0x2d0688: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E5EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E5EE0u, 0x2D0684u, 0x2D068Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D068Cu;
label_2d068c:
    // 0x2d068c: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x2d068cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x2d0690: 0x2a420002  slti        $v0, $s2, 0x2
    ctx->pc = 0x2d0690u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x2d0694: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x2D0694u;
    {
        const bool branch_taken_0x2d0694 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2D0698u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D0694u;
        // 0x2d0698: 0x26310004  addiu       $s1, $s1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d0694) {
            ctx->pc = 0x2D0680u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2d0680;
        }
    }
    ctx->pc = 0x2D069Cu;
    // 0x2d069c: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x2d069cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d06a0: 0x200882d  daddu       $s1, $s0, $zero
    ctx->pc = 0x2d06a0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2d06a4:
    // 0x2d06a4: 0x8e240048  lw          $a0, 0x48($s1)
    ctx->pc = 0x2d06a4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 72)));
    // 0x2d06a8: 0xc0797b8  jal         func_1E5EE0
    ctx->pc = 0x2D06A8u;
    SET_GPR_U32(ctx, 31, 0x2D06B0u);
    ctx->pc = 0x2D06ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D06A8u;
    // 0x2d06ac: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E5EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E5EE0u, 0x2D06A8u, 0x2D06B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D06B0u;
label_2d06b0:
    // 0x2d06b0: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x2d06b0u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x2d06b4: 0x2a420002  slti        $v0, $s2, 0x2
    ctx->pc = 0x2d06b4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x2d06b8: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x2D06B8u;
    {
        const bool branch_taken_0x2d06b8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2D06BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D06B8u;
        // 0x2d06bc: 0x26310004  addiu       $s1, $s1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d06b8) {
            ctx->pc = 0x2D06A4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2d06a4;
        }
    }
    ctx->pc = 0x2D06C0u;
    // 0x2d06c0: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x2D06C0u;
    {
        const bool branch_taken_0x2d06c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2d06c0) {
            ctx->pc = 0x2D06E0u;
            goto label_2d06e0;
        }
    }
    ctx->pc = 0x2D06C8u;
label_2d06c8:
    // 0x2d06c8: 0x8e040034  lw          $a0, 0x34($s0)
    ctx->pc = 0x2d06c8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 52)));
    // 0x2d06cc: 0xc07a8f0  jal         func_1EA3C0
    ctx->pc = 0x2D06CCu;
    SET_GPR_U32(ctx, 31, 0x2D06D4u);
    ctx->pc = 0x2D06D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D06CCu;
    // 0x2d06d0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EA3C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EA3C0u, 0x2D06CCu, 0x2D06D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D06D4u;
label_2d06d4:
    // 0x2d06d4: 0x8e040044  lw          $a0, 0x44($s0)
    ctx->pc = 0x2d06d4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 68)));
    // 0x2d06d8: 0xc07a8f0  jal         func_1EA3C0
    ctx->pc = 0x2D06D8u;
    SET_GPR_U32(ctx, 31, 0x2D06E0u);
    ctx->pc = 0x2D06DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D06D8u;
    // 0x2d06dc: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EA3C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EA3C0u, 0x2D06D8u, 0x2D06E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D06E0u;
label_2d06e0:
    // 0x2d06e0: 0x8e040024  lw          $a0, 0x24($s0)
    ctx->pc = 0x2d06e0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
label_2d06e4:
    // 0x2d06e4: 0xc0797b8  jal         func_1E5EE0
    ctx->pc = 0x2D06E4u;
    SET_GPR_U32(ctx, 31, 0x2D06ECu);
    ctx->pc = 0x2D06E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D06E4u;
    // 0x2d06e8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E5EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E5EE0u, 0x2D06E4u, 0x2D06ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D06ECu;
label_2d06ec:
    // 0x2d06ec: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x2D06ECu;
    {
        const bool branch_taken_0x2d06ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D06F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D06ECu;
        // 0x2d06f0: 0xdfbf0030  ld          $ra, 0x30($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d06ec) {
            ctx->pc = 0x2D0700u;
            goto label_2d0700;
        }
    }
    ctx->pc = 0x2D06F4u;
label_2d06f4:
    // 0x2d06f4: 0x24030007  addiu       $v1, $zero, 0x7
    ctx->pc = 0x2d06f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x2d06f8: 0xae030008  sw          $v1, 0x8($s0)
    ctx->pc = 0x2d06f8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 3));
    // 0x2d06fc: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x2d06fcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
label_2d0700:
    // 0x2d0700: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x2d0700u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2d0704: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2d0704u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2d0708: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2d0708u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2d070c: 0x3e00008  jr          $ra
    ctx->pc = 0x2D070Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2D0710u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D070Cu;
        // 0x2d0710: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2D070Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2D0714u;
    // 0x2d0714: 0x0  nop
    ctx->pc = 0x2d0714u;
    // NOP
    // 0x2d0718: 0x0  nop
    ctx->pc = 0x2d0718u;
    // NOP
    // 0x2d071c: 0x0  nop
    ctx->pc = 0x2d071cu;
    // NOP
    ctx->pc = 0x2d0720u;
}
