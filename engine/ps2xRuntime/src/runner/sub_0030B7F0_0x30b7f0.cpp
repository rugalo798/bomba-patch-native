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

// Function: sub_0030B7F0
// Address: 0x30b7f0 - 0x30b8f0
void sub_0030B7F0_0x30b7f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0030B7F0_0x30b7f0");
#endif

    switch (ctx->pc) {
        case 0x30b83cu: goto label_30b83c;
        case 0x30b848u: goto label_30b848;
        case 0x30b85cu: goto label_30b85c;
        case 0x30b890u: goto label_30b890;
        case 0x30b894u: goto label_30b894;
        case 0x30b8b0u: goto label_30b8b0;
        case 0x30b8b8u: goto label_30b8b8;
        case 0x30b8c0u: goto label_30b8c0;
        case 0x30b8c8u: goto label_30b8c8;
        default: break;
    }

    ctx->pc = 0x30b7f0u;

    // 0x30b7f0: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x30b7f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x30b7f4: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x30b7f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x30b7f8: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x30b7f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x30b7fc: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x30b7fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x30b800: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x30b800u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x30b804: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x30b804u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x30b808: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x30b808u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x30b80c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x30b80cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x30b810: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x30b810u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x30b814: 0xe0882d  daddu       $s1, $a3, $zero
    ctx->pc = 0x30b814u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x30b818: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x30b818u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x30b81c: 0x322300ff  andi        $v1, $s1, 0xFF
    ctx->pc = 0x30b81cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x30b820: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x30b820u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x30b824: 0x31100  sll         $v0, $v1, 4
    ctx->pc = 0x30b824u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x30b828: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x30b828u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x30b82c: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x30b82cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x30b830: 0x2821021  addu        $v0, $s4, $v0
    ctx->pc = 0x30b830u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 2)));
    // 0x30b834: 0xc0bc948  jal         func_2F2520
    ctx->pc = 0x30B834u;
    SET_GPR_U32(ctx, 31, 0x30B83Cu);
    ctx->pc = 0x30B838u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30B834u;
    // 0x30b838: 0x2450004c  addiu       $s0, $v0, 0x4C (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 76));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F2520u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F2520u, 0x30B834u, 0x30B83Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30B83Cu;
label_30b83c:
    // 0x30b83c: 0xa6020024  sh          $v0, 0x24($s0)
    ctx->pc = 0x30b83cu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 36), (uint16_t)GPR_U32(ctx, 2));
    // 0x30b840: 0xc0bc948  jal         func_2F2520
    ctx->pc = 0x30B840u;
    SET_GPR_U32(ctx, 31, 0x30B848u);
    ctx->pc = 0x30B844u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30B840u;
    // 0x30b844: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F2520u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F2520u, 0x30B840u, 0x30B848u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30B848u;
label_30b848:
    // 0x30b848: 0x323100ff  andi        $s1, $s1, 0xFF
    ctx->pc = 0x30b848u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x30b84c: 0xa6020026  sh          $v0, 0x26($s0)
    ctx->pc = 0x30b84cu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 38), (uint16_t)GPR_U32(ctx, 2));
    // 0x30b850: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x30b850u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x30b854: 0xc0c5cd8  jal         func_317360
    ctx->pc = 0x30B854u;
    SET_GPR_U32(ctx, 31, 0x30B85Cu);
    ctx->pc = 0x30B858u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30B854u;
    // 0x30b858: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x317360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x317360u, 0x30B854u, 0x30B85Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30B85Cu;
label_30b85c:
    // 0x30b85c: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x30b85cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x30b860: 0x90631ce8  lbu         $v1, 0x1CE8($v1)
    ctx->pc = 0x30b860u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x571CE8u));
    // 0x30b864: 0x54600014  bnel        $v1, $zero, . + 4 + (0x14 << 2)
    ctx->pc = 0x30B864u;
    {
        const bool branch_taken_0x30b864 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x30b864) {
            ctx->pc = 0x30B868u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x30B864u;
            // 0x30b868: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
            ctx->in_delay_slot = false;
            ctx->pc = 0x30B8B8u;
            goto label_30b8b8;
        }
    }
    ctx->pc = 0x30B86Cu;
    // 0x30b86c: 0x2841000e  slti        $at, $v0, 0xE
    ctx->pc = 0x30b86cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)14) ? 1 : 0);
    // 0x30b870: 0x50200013  beql        $at, $zero, . + 4 + (0x13 << 2)
    ctx->pc = 0x30B870u;
    {
        const bool branch_taken_0x30b870 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x30b870) {
            ctx->pc = 0x30B874u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x30B870u;
            // 0x30b874: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x30B8C0u;
            goto label_30b8c0;
        }
    }
    ctx->pc = 0x30B878u;
    // 0x30b878: 0x2403000d  addiu       $v1, $zero, 0xD
    ctx->pc = 0x30b878u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x30b87c: 0x54430004  bnel        $v0, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x30B87Cu;
    {
        const bool branch_taken_0x30b87c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x30b87c) {
            ctx->pc = 0x30B880u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x30B87Cu;
            // 0x30b880: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x30B890u;
            goto label_30b890;
        }
    }
    ctx->pc = 0x30B884u;
    // 0x30b884: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x30b884u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x30b888: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x30B888u;
    {
        const bool branch_taken_0x30b888 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x30B88Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30B888u;
        // 0x30b88c: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30b888) {
            ctx->pc = 0x30B894u;
            goto label_30b894;
        }
    }
    ctx->pc = 0x30B890u;
label_30b890:
    // 0x30b890: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x30b890u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
label_30b894:
    // 0x30b894: 0x92020029  lbu         $v0, 0x29($s0)
    ctx->pc = 0x30b894u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 41)));
    // 0x30b898: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x30b898u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x30b89c: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x30b89cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x30b8a0: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x30b8a0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x30b8a4: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x30b8a4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x30b8a8: 0xc0c2424  jal         func_309090
    ctx->pc = 0x30B8A8u;
    SET_GPR_U32(ctx, 31, 0x30B8B0u);
    ctx->pc = 0x30B8ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30B8A8u;
    // 0x30b8ac: 0xa2020028  sb          $v0, 0x28($s0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 16), 40), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x309090u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x309090u, 0x30B8A8u, 0x30B8B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30B8B0u;
label_30b8b0:
    // 0x30b8b0: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x30B8B0u;
    {
        const bool branch_taken_0x30b8b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x30B8B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30B8B0u;
        // 0x30b8b4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30b8b0) {
            ctx->pc = 0x30B8C8u;
            goto label_30b8c8;
        }
    }
    ctx->pc = 0x30B8B8u;
label_30b8b8:
    // 0x30b8b8: 0x1000fff6  b           . + 4 + (-0xA << 2)
    ctx->pc = 0x30B8B8u;
    {
        const bool branch_taken_0x30b8b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x30B8BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30B8B8u;
        // 0x30b8bc: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30b8b8) {
            ctx->pc = 0x30B894u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_30b894;
        }
    }
    ctx->pc = 0x30B8C0u;
label_30b8c0:
    // 0x30b8c0: 0x1000fff4  b           . + 4 + (-0xC << 2)
    ctx->pc = 0x30B8C0u;
    {
        const bool branch_taken_0x30b8c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x30B8C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30B8C0u;
        // 0x30b8c4: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30b8c0) {
            ctx->pc = 0x30B894u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_30b894;
        }
    }
    ctx->pc = 0x30B8C8u;
label_30b8c8:
    // 0x30b8c8: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x30b8c8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x30b8cc: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x30b8ccu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x30b8d0: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x30b8d0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x30b8d4: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x30b8d4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x30b8d8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x30b8d8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x30b8dc: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x30b8dcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x30b8e0: 0x3e00008  jr          $ra
    ctx->pc = 0x30B8E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x30B8E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30B8E0u;
        // 0x30b8e4: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x30B8E0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x30B8E8u;
    // 0x30b8e8: 0x0  nop
    ctx->pc = 0x30b8e8u;
    // NOP
    // 0x30b8ec: 0x0  nop
    ctx->pc = 0x30b8ecu;
    // NOP
    ctx->pc = 0x30b8f0u;
}
