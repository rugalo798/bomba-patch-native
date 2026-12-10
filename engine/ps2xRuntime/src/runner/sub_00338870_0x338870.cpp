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

// Function: sub_00338870
// Address: 0x338870 - 0x338c00
void sub_00338870_0x338870(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00338870_0x338870");
#endif

    switch (ctx->pc) {
        case 0x338898u: goto label_338898;
        case 0x3388c0u: goto label_3388c0;
        case 0x3388c8u: goto label_3388c8;
        case 0x3388d0u: goto label_3388d0;
        case 0x3388e4u: goto label_3388e4;
        case 0x3388f0u: goto label_3388f0;
        case 0x338928u: goto label_338928;
        case 0x338930u: goto label_338930;
        case 0x338938u: goto label_338938;
        case 0x338940u: goto label_338940;
        case 0x338958u: goto label_338958;
        case 0x33896cu: goto label_33896c;
        case 0x338980u: goto label_338980;
        case 0x338994u: goto label_338994;
        case 0x3389acu: goto label_3389ac;
        case 0x3389c4u: goto label_3389c4;
        case 0x3389dcu: goto label_3389dc;
        case 0x3389f4u: goto label_3389f4;
        case 0x338a0cu: goto label_338a0c;
        case 0x338a24u: goto label_338a24;
        case 0x338a3cu: goto label_338a3c;
        case 0x338a54u: goto label_338a54;
        case 0x338a6cu: goto label_338a6c;
        case 0x338a84u: goto label_338a84;
        case 0x338a9cu: goto label_338a9c;
        case 0x338ab4u: goto label_338ab4;
        case 0x338accu: goto label_338acc;
        case 0x338ae4u: goto label_338ae4;
        case 0x338af0u: goto label_338af0;
        case 0x338b00u: goto label_338b00;
        case 0x338b10u: goto label_338b10;
        case 0x338b20u: goto label_338b20;
        case 0x338b30u: goto label_338b30;
        case 0x338b40u: goto label_338b40;
        case 0x338b50u: goto label_338b50;
        case 0x338b60u: goto label_338b60;
        case 0x338b70u: goto label_338b70;
        case 0x338b80u: goto label_338b80;
        case 0x338b90u: goto label_338b90;
        case 0x338ba0u: goto label_338ba0;
        case 0x338bb0u: goto label_338bb0;
        case 0x338bc0u: goto label_338bc0;
        case 0x338bd0u: goto label_338bd0;
        case 0x338bd4u: goto label_338bd4;
        case 0x338be0u: goto label_338be0;
        case 0x338be8u: goto label_338be8;
        default: break;
    }

    ctx->pc = 0x338870u;

    // 0x338870: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x338870u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x338874: 0x24050019  addiu       $a1, $zero, 0x19
    ctx->pc = 0x338874u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
    // 0x338878: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x338878u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x33887c: 0x27a6005c  addiu       $a2, $sp, 0x5C
    ctx->pc = 0x33887cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 92));
    // 0x338880: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x338880u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x338884: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x338884u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x338888: 0x27b10040  addiu       $s1, $sp, 0x40
    ctx->pc = 0x338888u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x33888c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x33888cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x338890: 0xc0be0e0  jal         func_2F8380
    ctx->pc = 0x338890u;
    SET_GPR_U32(ctx, 31, 0x338898u);
    ctx->pc = 0x338894u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x338890u;
    // 0x338894: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8380u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8380u, 0x338890u, 0x338898u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x338898u;
label_338898:
    // 0x338898: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x338898u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x33889c: 0x905221b9  lbu         $s2, 0x21B9($v0)
    ctx->pc = 0x33889cu;
    SET_GPR_ZE32(ctx, 18, (uint8_t)FAST_READ8(0x5721B9u));
    // 0x3388a0: 0x12400005  beqz        $s2, . + 4 + (0x5 << 2)
    ctx->pc = 0x3388A0u;
    {
        const bool branch_taken_0x3388a0 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x3388A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3388A0u;
        // 0x3388a4: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3388a0) {
            ctx->pc = 0x3388B8u;
            goto label_3388b8;
        }
    }
    ctx->pc = 0x3388A8u;
    // 0x3388a8: 0x2a410017  slti        $at, $s2, 0x17
    ctx->pc = 0x3388a8u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)23) ? 1 : 0);
    // 0x3388ac: 0x10200002  beqz        $at, . + 4 + (0x2 << 2)
    ctx->pc = 0x3388ACu;
    {
        const bool branch_taken_0x3388ac = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x3388ac) {
            ctx->pc = 0x3388B8u;
            goto label_3388b8;
        }
    }
    ctx->pc = 0x3388B4u;
    // 0x3388b4: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x3388b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_3388b8:
    // 0x3388b8: 0x54600003  bnel        $v1, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x3388B8u;
    {
        const bool branch_taken_0x3388b8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x3388b8) {
            ctx->pc = 0x3388BCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3388B8u;
            // 0x3388bc: 0x27a40058  addiu       $a0, $sp, 0x58 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 88));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3388C8u;
            goto label_3388c8;
        }
    }
    ctx->pc = 0x3388C0u;
label_3388c0:
    // 0x3388c0: 0x100000c9  b           . + 4 + (0xC9 << 2)
    ctx->pc = 0x3388C0u;
    {
        const bool branch_taken_0x3388c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3388C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3388C0u;
        // 0x3388c4: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3388c0) {
            ctx->pc = 0x338BE8u;
            goto label_338be8;
        }
    }
    ctx->pc = 0x3388C8u;
label_3388c8:
    // 0x3388c8: 0xc0bda4c  jal         func_2F6930
    ctx->pc = 0x3388C8u;
    SET_GPR_U32(ctx, 31, 0x3388D0u);
    ctx->pc = 0x3388CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3388C8u;
    // 0x3388cc: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F6930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F6930u, 0x3388C8u, 0x3388D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3388D0u;
label_3388d0:
    // 0x3388d0: 0x1040fffb  beqz        $v0, . + 4 + (-0x5 << 2)
    ctx->pc = 0x3388D0u;
    {
        const bool branch_taken_0x3388d0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x3388d0) {
            ctx->pc = 0x3388C0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_3388c0;
        }
    }
    ctx->pc = 0x3388D8u;
    // 0x3388d8: 0x8fa50058  lw          $a1, 0x58($sp)
    ctx->pc = 0x3388d8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x3388dc: 0xc0bdad4  jal         func_2F6B50
    ctx->pc = 0x3388DCu;
    SET_GPR_U32(ctx, 31, 0x3388E4u);
    ctx->pc = 0x3388E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3388DCu;
    // 0x3388e0: 0x27a40054  addiu       $a0, $sp, 0x54 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 84));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F6B50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F6B50u, 0x3388DCu, 0x3388E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3388E4u;
label_3388e4:
    // 0x3388e4: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x3388e4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3388e8: 0xc0bda4c  jal         func_2F6930
    ctx->pc = 0x3388E8u;
    SET_GPR_U32(ctx, 31, 0x3388F0u);
    ctx->pc = 0x3388ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3388E8u;
    // 0x3388ec: 0x27a40050  addiu       $a0, $sp, 0x50 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F6930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F6930u, 0x3388E8u, 0x3388F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3388F0u;
label_3388f0:
    // 0x3388f0: 0x10400014  beqz        $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x3388F0u;
    {
        const bool branch_taken_0x3388f0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x3388f0) {
            ctx->pc = 0x338944u;
            goto label_338944;
        }
    }
    ctx->pc = 0x3388F8u;
    // 0x3388f8: 0x8fa20050  lw          $v0, 0x50($sp)
    ctx->pc = 0x3388f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x3388fc: 0x90420002  lbu         $v0, 0x2($v0)
    ctx->pc = 0x3388fcu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x338900: 0x2c410006  sltiu       $at, $v0, 0x6
    ctx->pc = 0x338900u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
    // 0x338904: 0x1020000f  beqz        $at, . + 4 + (0xF << 2)
    ctx->pc = 0x338904u;
    {
        const bool branch_taken_0x338904 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x338904) {
            ctx->pc = 0x338944u;
            goto label_338944;
        }
    }
    ctx->pc = 0x33890Cu;
    // 0x33890c: 0x3c03003c  lui         $v1, 0x3C
    ctx->pc = 0x33890cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)60 << 16));
    // 0x338910: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x338910u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x338914: 0x24636d00  addiu       $v1, $v1, 0x6D00
    ctx->pc = 0x338914u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 27904));
    // 0x338918: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x338918u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x33891c: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x33891cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x338920: 0x400008  jr          $v0
    ctx->pc = 0x338920u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x338928u: goto label_338928;
            case 0x338930u: goto label_338930;
            case 0x338938u: goto label_338938;
            case 0x338940u: goto label_338940;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x338920u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x338928u;
label_338928:
    // 0x338928: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x338928u;
    {
        const bool branch_taken_0x338928 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x33892Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x338928u;
        // 0x33892c: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x338928) {
            ctx->pc = 0x338944u;
            goto label_338944;
        }
    }
    ctx->pc = 0x338930u;
label_338930:
    // 0x338930: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x338930u;
    {
        const bool branch_taken_0x338930 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x338934u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x338930u;
        // 0x338934: 0x24100002  addiu       $s0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x338930) {
            ctx->pc = 0x338944u;
            goto label_338944;
        }
    }
    ctx->pc = 0x338938u;
label_338938:
    // 0x338938: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x338938u;
    {
        const bool branch_taken_0x338938 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x33893Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x338938u;
        // 0x33893c: 0x24100003  addiu       $s0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x338938) {
            ctx->pc = 0x338944u;
            goto label_338944;
        }
    }
    ctx->pc = 0x338940u;
label_338940:
    // 0x338940: 0x24100004  addiu       $s0, $zero, 0x4
    ctx->pc = 0x338940u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_338944:
    // 0x338944: 0x3a020001  xori        $v0, $s0, 0x1
    ctx->pc = 0x338944u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) ^ (uint64_t)(uint16_t)1);
    // 0x338948: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x338948u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x33894c: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x33894cu;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x338950: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x338950u;
    SET_GPR_U32(ctx, 31, 0x338958u);
    ctx->pc = 0x338954u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x338950u;
    // 0x338954: 0x24050005  addiu       $a1, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x338950u, 0x338958u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x338958u;
label_338958:
    // 0x338958: 0x3a020002  xori        $v0, $s0, 0x2
    ctx->pc = 0x338958u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) ^ (uint64_t)(uint16_t)2);
    // 0x33895c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x33895cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x338960: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x338960u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x338964: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x338964u;
    SET_GPR_U32(ctx, 31, 0x33896Cu);
    ctx->pc = 0x338968u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x338964u;
    // 0x338968: 0x24050006  addiu       $a1, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x338964u, 0x33896Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33896Cu;
label_33896c:
    // 0x33896c: 0x3a020003  xori        $v0, $s0, 0x3
    ctx->pc = 0x33896cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) ^ (uint64_t)(uint16_t)3);
    // 0x338970: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x338970u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x338974: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x338974u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x338978: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x338978u;
    SET_GPR_U32(ctx, 31, 0x338980u);
    ctx->pc = 0x33897Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x338978u;
    // 0x33897c: 0x24050007  addiu       $a1, $zero, 0x7 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x338978u, 0x338980u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x338980u;
label_338980:
    // 0x338980: 0x3a020004  xori        $v0, $s0, 0x4
    ctx->pc = 0x338980u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) ^ (uint64_t)(uint16_t)4);
    // 0x338984: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x338984u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x338988: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x338988u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x33898c: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x33898Cu;
    SET_GPR_U32(ctx, 31, 0x338994u);
    ctx->pc = 0x338990u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33898Cu;
    // 0x338990: 0x24050008  addiu       $a1, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x33898Cu, 0x338994u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x338994u;
label_338994:
    // 0x338994: 0x8fa20054  lw          $v0, 0x54($sp)
    ctx->pc = 0x338994u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 84)));
    // 0x338998: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x338998u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x33899c: 0x2405000a  addiu       $a1, $zero, 0xA
    ctx->pc = 0x33899cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x3389a0: 0x38420005  xori        $v0, $v0, 0x5
    ctx->pc = 0x3389a0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)5);
    // 0x3389a4: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x3389A4u;
    SET_GPR_U32(ctx, 31, 0x3389ACu);
    ctx->pc = 0x3389A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3389A4u;
    // 0x3389a8: 0x2c460001  sltiu       $a2, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x3389A4u, 0x3389ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3389ACu;
label_3389ac:
    // 0x3389ac: 0x8fa20054  lw          $v0, 0x54($sp)
    ctx->pc = 0x3389acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 84)));
    // 0x3389b0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3389b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3389b4: 0x2405000b  addiu       $a1, $zero, 0xB
    ctx->pc = 0x3389b4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x3389b8: 0x38420006  xori        $v0, $v0, 0x6
    ctx->pc = 0x3389b8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)6);
    // 0x3389bc: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x3389BCu;
    SET_GPR_U32(ctx, 31, 0x3389C4u);
    ctx->pc = 0x3389C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3389BCu;
    // 0x3389c0: 0x2c460001  sltiu       $a2, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x3389BCu, 0x3389C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3389C4u;
label_3389c4:
    // 0x3389c4: 0x8fa20054  lw          $v0, 0x54($sp)
    ctx->pc = 0x3389c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 84)));
    // 0x3389c8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3389c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3389cc: 0x2405000c  addiu       $a1, $zero, 0xC
    ctx->pc = 0x3389ccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x3389d0: 0x38420007  xori        $v0, $v0, 0x7
    ctx->pc = 0x3389d0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)7);
    // 0x3389d4: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x3389D4u;
    SET_GPR_U32(ctx, 31, 0x3389DCu);
    ctx->pc = 0x3389D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3389D4u;
    // 0x3389d8: 0x2c460001  sltiu       $a2, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x3389D4u, 0x3389DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3389DCu;
label_3389dc:
    // 0x3389dc: 0x8fa20054  lw          $v0, 0x54($sp)
    ctx->pc = 0x3389dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 84)));
    // 0x3389e0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3389e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3389e4: 0x2405000d  addiu       $a1, $zero, 0xD
    ctx->pc = 0x3389e4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x3389e8: 0x38420009  xori        $v0, $v0, 0x9
    ctx->pc = 0x3389e8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)9);
    // 0x3389ec: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x3389ECu;
    SET_GPR_U32(ctx, 31, 0x3389F4u);
    ctx->pc = 0x3389F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3389ECu;
    // 0x3389f0: 0x2c460001  sltiu       $a2, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x3389ECu, 0x3389F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3389F4u;
label_3389f4:
    // 0x3389f4: 0x8fa20054  lw          $v0, 0x54($sp)
    ctx->pc = 0x3389f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 84)));
    // 0x3389f8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3389f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3389fc: 0x2405000e  addiu       $a1, $zero, 0xE
    ctx->pc = 0x3389fcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x338a00: 0x3842000a  xori        $v0, $v0, 0xA
    ctx->pc = 0x338a00u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)10);
    // 0x338a04: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x338A04u;
    SET_GPR_U32(ctx, 31, 0x338A0Cu);
    ctx->pc = 0x338A08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x338A04u;
    // 0x338a08: 0x2c460001  sltiu       $a2, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x338A04u, 0x338A0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x338A0Cu;
label_338a0c:
    // 0x338a0c: 0x8fa20054  lw          $v0, 0x54($sp)
    ctx->pc = 0x338a0cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 84)));
    // 0x338a10: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x338a10u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x338a14: 0x2405000f  addiu       $a1, $zero, 0xF
    ctx->pc = 0x338a14u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x338a18: 0x3842000b  xori        $v0, $v0, 0xB
    ctx->pc = 0x338a18u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)11);
    // 0x338a1c: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x338A1Cu;
    SET_GPR_U32(ctx, 31, 0x338A24u);
    ctx->pc = 0x338A20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x338A1Cu;
    // 0x338a20: 0x2c460001  sltiu       $a2, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x338A1Cu, 0x338A24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x338A24u;
label_338a24:
    // 0x338a24: 0x8fa20054  lw          $v0, 0x54($sp)
    ctx->pc = 0x338a24u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 84)));
    // 0x338a28: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x338a28u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x338a2c: 0x24050010  addiu       $a1, $zero, 0x10
    ctx->pc = 0x338a2cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x338a30: 0x3842000c  xori        $v0, $v0, 0xC
    ctx->pc = 0x338a30u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)12);
    // 0x338a34: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x338A34u;
    SET_GPR_U32(ctx, 31, 0x338A3Cu);
    ctx->pc = 0x338A38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x338A34u;
    // 0x338a38: 0x2c460001  sltiu       $a2, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x338A34u, 0x338A3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x338A3Cu;
label_338a3c:
    // 0x338a3c: 0x8fa20054  lw          $v0, 0x54($sp)
    ctx->pc = 0x338a3cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 84)));
    // 0x338a40: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x338a40u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x338a44: 0x24050011  addiu       $a1, $zero, 0x11
    ctx->pc = 0x338a44u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x338a48: 0x3842000d  xori        $v0, $v0, 0xD
    ctx->pc = 0x338a48u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)13);
    // 0x338a4c: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x338A4Cu;
    SET_GPR_U32(ctx, 31, 0x338A54u);
    ctx->pc = 0x338A50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x338A4Cu;
    // 0x338a50: 0x2c460001  sltiu       $a2, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x338A4Cu, 0x338A54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x338A54u;
label_338a54:
    // 0x338a54: 0x8fa20054  lw          $v0, 0x54($sp)
    ctx->pc = 0x338a54u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 84)));
    // 0x338a58: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x338a58u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x338a5c: 0x24050012  addiu       $a1, $zero, 0x12
    ctx->pc = 0x338a5cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x338a60: 0x3842000e  xori        $v0, $v0, 0xE
    ctx->pc = 0x338a60u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)14);
    // 0x338a64: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x338A64u;
    SET_GPR_U32(ctx, 31, 0x338A6Cu);
    ctx->pc = 0x338A68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x338A64u;
    // 0x338a68: 0x2c460001  sltiu       $a2, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x338A64u, 0x338A6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x338A6Cu;
label_338a6c:
    // 0x338a6c: 0x8fa20054  lw          $v0, 0x54($sp)
    ctx->pc = 0x338a6cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 84)));
    // 0x338a70: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x338a70u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x338a74: 0x24050013  addiu       $a1, $zero, 0x13
    ctx->pc = 0x338a74u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
    // 0x338a78: 0x3842000f  xori        $v0, $v0, 0xF
    ctx->pc = 0x338a78u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)15);
    // 0x338a7c: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x338A7Cu;
    SET_GPR_U32(ctx, 31, 0x338A84u);
    ctx->pc = 0x338A80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x338A7Cu;
    // 0x338a80: 0x2c460001  sltiu       $a2, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x338A7Cu, 0x338A84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x338A84u;
label_338a84:
    // 0x338a84: 0x8fa20054  lw          $v0, 0x54($sp)
    ctx->pc = 0x338a84u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 84)));
    // 0x338a88: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x338a88u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x338a8c: 0x24050014  addiu       $a1, $zero, 0x14
    ctx->pc = 0x338a8cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x338a90: 0x38420010  xori        $v0, $v0, 0x10
    ctx->pc = 0x338a90u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)16);
    // 0x338a94: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x338A94u;
    SET_GPR_U32(ctx, 31, 0x338A9Cu);
    ctx->pc = 0x338A98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x338A94u;
    // 0x338a98: 0x2c460001  sltiu       $a2, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x338A94u, 0x338A9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x338A9Cu;
label_338a9c:
    // 0x338a9c: 0x8fa20054  lw          $v0, 0x54($sp)
    ctx->pc = 0x338a9cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 84)));
    // 0x338aa0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x338aa0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x338aa4: 0x24050015  addiu       $a1, $zero, 0x15
    ctx->pc = 0x338aa4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    // 0x338aa8: 0x38420011  xori        $v0, $v0, 0x11
    ctx->pc = 0x338aa8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)17);
    // 0x338aac: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x338AACu;
    SET_GPR_U32(ctx, 31, 0x338AB4u);
    ctx->pc = 0x338AB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x338AACu;
    // 0x338ab0: 0x2c460001  sltiu       $a2, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x338AACu, 0x338AB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x338AB4u;
label_338ab4:
    // 0x338ab4: 0x8fa20054  lw          $v0, 0x54($sp)
    ctx->pc = 0x338ab4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 84)));
    // 0x338ab8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x338ab8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x338abc: 0x24050016  addiu       $a1, $zero, 0x16
    ctx->pc = 0x338abcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
    // 0x338ac0: 0x38420012  xori        $v0, $v0, 0x12
    ctx->pc = 0x338ac0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)18);
    // 0x338ac4: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x338AC4u;
    SET_GPR_U32(ctx, 31, 0x338ACCu);
    ctx->pc = 0x338AC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x338AC4u;
    // 0x338ac8: 0x2c460001  sltiu       $a2, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x338AC4u, 0x338ACCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x338ACCu;
label_338acc:
    // 0x338acc: 0x8fa20054  lw          $v0, 0x54($sp)
    ctx->pc = 0x338accu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 84)));
    // 0x338ad0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x338ad0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x338ad4: 0x24050017  addiu       $a1, $zero, 0x17
    ctx->pc = 0x338ad4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x338ad8: 0x38420013  xori        $v0, $v0, 0x13
    ctx->pc = 0x338ad8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)19);
    // 0x338adc: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x338ADCu;
    SET_GPR_U32(ctx, 31, 0x338AE4u);
    ctx->pc = 0x338AE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x338ADCu;
    // 0x338ae0: 0x2c460001  sltiu       $a2, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x338ADCu, 0x338AE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x338AE4u;
label_338ae4:
    // 0x338ae4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x338ae4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x338ae8: 0xc0be0fc  jal         func_2F83F0
    ctx->pc = 0x338AE8u;
    SET_GPR_U32(ctx, 31, 0x338AF0u);
    ctx->pc = 0x338AECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x338AE8u;
    // 0x338aec: 0x2405000a  addiu       $a1, $zero, 0xA (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F83F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F83F0u, 0x338AE8u, 0x338AF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x338AF0u;
label_338af0:
    // 0x338af0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x338af0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x338af4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x338af4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x338af8: 0xc0be0fc  jal         func_2F83F0
    ctx->pc = 0x338AF8u;
    SET_GPR_U32(ctx, 31, 0x338B00u);
    ctx->pc = 0x338AFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x338AF8u;
    // 0x338afc: 0x2405000b  addiu       $a1, $zero, 0xB (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F83F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F83F0u, 0x338AF8u, 0x338B00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x338B00u;
label_338b00:
    // 0x338b00: 0x2028025  or          $s0, $s0, $v0
    ctx->pc = 0x338b00u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | GPR_U64(ctx, 2));
    // 0x338b04: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x338b04u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x338b08: 0xc0be0fc  jal         func_2F83F0
    ctx->pc = 0x338B08u;
    SET_GPR_U32(ctx, 31, 0x338B10u);
    ctx->pc = 0x338B0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x338B08u;
    // 0x338b0c: 0x2405000c  addiu       $a1, $zero, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F83F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F83F0u, 0x338B08u, 0x338B10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x338B10u;
label_338b10:
    // 0x338b10: 0x508025  or          $s0, $v0, $s0
    ctx->pc = 0x338b10u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) | GPR_U64(ctx, 16));
    // 0x338b14: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x338b14u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x338b18: 0xc0be0fc  jal         func_2F83F0
    ctx->pc = 0x338B18u;
    SET_GPR_U32(ctx, 31, 0x338B20u);
    ctx->pc = 0x338B1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x338B18u;
    // 0x338b1c: 0x2405000d  addiu       $a1, $zero, 0xD (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F83F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F83F0u, 0x338B18u, 0x338B20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x338B20u;
label_338b20:
    // 0x338b20: 0x508025  or          $s0, $v0, $s0
    ctx->pc = 0x338b20u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) | GPR_U64(ctx, 16));
    // 0x338b24: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x338b24u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x338b28: 0xc0be0fc  jal         func_2F83F0
    ctx->pc = 0x338B28u;
    SET_GPR_U32(ctx, 31, 0x338B30u);
    ctx->pc = 0x338B2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x338B28u;
    // 0x338b2c: 0x2405000e  addiu       $a1, $zero, 0xE (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F83F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F83F0u, 0x338B28u, 0x338B30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x338B30u;
label_338b30:
    // 0x338b30: 0x508025  or          $s0, $v0, $s0
    ctx->pc = 0x338b30u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) | GPR_U64(ctx, 16));
    // 0x338b34: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x338b34u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x338b38: 0xc0be0fc  jal         func_2F83F0
    ctx->pc = 0x338B38u;
    SET_GPR_U32(ctx, 31, 0x338B40u);
    ctx->pc = 0x338B3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x338B38u;
    // 0x338b3c: 0x2405000f  addiu       $a1, $zero, 0xF (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F83F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F83F0u, 0x338B38u, 0x338B40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x338B40u;
label_338b40:
    // 0x338b40: 0x508025  or          $s0, $v0, $s0
    ctx->pc = 0x338b40u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) | GPR_U64(ctx, 16));
    // 0x338b44: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x338b44u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x338b48: 0xc0be0fc  jal         func_2F83F0
    ctx->pc = 0x338B48u;
    SET_GPR_U32(ctx, 31, 0x338B50u);
    ctx->pc = 0x338B4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x338B48u;
    // 0x338b4c: 0x24050010  addiu       $a1, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F83F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F83F0u, 0x338B48u, 0x338B50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x338B50u;
label_338b50:
    // 0x338b50: 0x508025  or          $s0, $v0, $s0
    ctx->pc = 0x338b50u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) | GPR_U64(ctx, 16));
    // 0x338b54: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x338b54u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x338b58: 0xc0be0fc  jal         func_2F83F0
    ctx->pc = 0x338B58u;
    SET_GPR_U32(ctx, 31, 0x338B60u);
    ctx->pc = 0x338B5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x338B58u;
    // 0x338b5c: 0x24050011  addiu       $a1, $zero, 0x11 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F83F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F83F0u, 0x338B58u, 0x338B60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x338B60u;
label_338b60:
    // 0x338b60: 0x508025  or          $s0, $v0, $s0
    ctx->pc = 0x338b60u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) | GPR_U64(ctx, 16));
    // 0x338b64: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x338b64u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x338b68: 0xc0be0fc  jal         func_2F83F0
    ctx->pc = 0x338B68u;
    SET_GPR_U32(ctx, 31, 0x338B70u);
    ctx->pc = 0x338B6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x338B68u;
    // 0x338b6c: 0x24050012  addiu       $a1, $zero, 0x12 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F83F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F83F0u, 0x338B68u, 0x338B70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x338B70u;
label_338b70:
    // 0x338b70: 0x508025  or          $s0, $v0, $s0
    ctx->pc = 0x338b70u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) | GPR_U64(ctx, 16));
    // 0x338b74: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x338b74u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x338b78: 0xc0be0fc  jal         func_2F83F0
    ctx->pc = 0x338B78u;
    SET_GPR_U32(ctx, 31, 0x338B80u);
    ctx->pc = 0x338B7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x338B78u;
    // 0x338b7c: 0x24050013  addiu       $a1, $zero, 0x13 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F83F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F83F0u, 0x338B78u, 0x338B80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x338B80u;
label_338b80:
    // 0x338b80: 0x508025  or          $s0, $v0, $s0
    ctx->pc = 0x338b80u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) | GPR_U64(ctx, 16));
    // 0x338b84: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x338b84u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x338b88: 0xc0be0fc  jal         func_2F83F0
    ctx->pc = 0x338B88u;
    SET_GPR_U32(ctx, 31, 0x338B90u);
    ctx->pc = 0x338B8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x338B88u;
    // 0x338b8c: 0x24050014  addiu       $a1, $zero, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F83F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F83F0u, 0x338B88u, 0x338B90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x338B90u;
label_338b90:
    // 0x338b90: 0x508025  or          $s0, $v0, $s0
    ctx->pc = 0x338b90u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) | GPR_U64(ctx, 16));
    // 0x338b94: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x338b94u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x338b98: 0xc0be0fc  jal         func_2F83F0
    ctx->pc = 0x338B98u;
    SET_GPR_U32(ctx, 31, 0x338BA0u);
    ctx->pc = 0x338B9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x338B98u;
    // 0x338b9c: 0x24050015  addiu       $a1, $zero, 0x15 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F83F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F83F0u, 0x338B98u, 0x338BA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x338BA0u;
label_338ba0:
    // 0x338ba0: 0x508025  or          $s0, $v0, $s0
    ctx->pc = 0x338ba0u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) | GPR_U64(ctx, 16));
    // 0x338ba4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x338ba4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x338ba8: 0xc0be0fc  jal         func_2F83F0
    ctx->pc = 0x338BA8u;
    SET_GPR_U32(ctx, 31, 0x338BB0u);
    ctx->pc = 0x338BACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x338BA8u;
    // 0x338bac: 0x24050016  addiu       $a1, $zero, 0x16 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F83F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F83F0u, 0x338BA8u, 0x338BB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x338BB0u;
label_338bb0:
    // 0x338bb0: 0x508025  or          $s0, $v0, $s0
    ctx->pc = 0x338bb0u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) | GPR_U64(ctx, 16));
    // 0x338bb4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x338bb4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x338bb8: 0xc0be0fc  jal         func_2F83F0
    ctx->pc = 0x338BB8u;
    SET_GPR_U32(ctx, 31, 0x338BC0u);
    ctx->pc = 0x338BBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x338BB8u;
    // 0x338bbc: 0x24050017  addiu       $a1, $zero, 0x17 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F83F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F83F0u, 0x338BB8u, 0x338BC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x338BC0u;
label_338bc0:
    // 0x338bc0: 0x503025  or          $a2, $v0, $s0
    ctx->pc = 0x338bc0u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) | GPR_U64(ctx, 16));
    // 0x338bc4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x338bc4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x338bc8: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x338BC8u;
    SET_GPR_U32(ctx, 31, 0x338BD0u);
    ctx->pc = 0x338BCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x338BC8u;
    // 0x338bcc: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x338BC8u, 0x338BD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x338BD0u;
label_338bd0:
    // 0x338bd0: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x338bd0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_338bd4:
    // 0x338bd4: 0x24040095  addiu       $a0, $zero, 0x95
    ctx->pc = 0x338bd4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 149));
    // 0x338bd8: 0xc0c5c28  jal         func_3170A0
    ctx->pc = 0x338BD8u;
    SET_GPR_U32(ctx, 31, 0x338BE0u);
    ctx->pc = 0x338BDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x338BD8u;
    // 0x338bdc: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3170A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3170A0u, 0x338BD8u, 0x338BE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x338BE0u;
label_338be0:
    // 0x338be0: 0x1000ff37  b           . + 4 + (-0xC9 << 2)
    ctx->pc = 0x338BE0u;
    {
        const bool branch_taken_0x338be0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x338BE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x338BE0u;
        // 0x338be4: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x338be0) {
            ctx->pc = 0x3388C0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_3388c0;
        }
    }
    ctx->pc = 0x338BE8u;
label_338be8:
    // 0x338be8: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x338be8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x338bec: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x338becu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x338bf0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x338bf0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x338bf4: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x338bf4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x338bf8: 0x3e00008  jr          $ra
    ctx->pc = 0x338BF8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x338BFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x338BF8u;
        // 0x338bfc: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x338BF8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x338C00u;
}
