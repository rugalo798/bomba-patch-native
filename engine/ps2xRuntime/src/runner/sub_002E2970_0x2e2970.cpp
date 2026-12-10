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

// Function: sub_002E2970
// Address: 0x2e2970 - 0x2e2b20
void sub_002E2970_0x2e2970(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002E2970_0x2e2970");
#endif

    switch (ctx->pc) {
        case 0x2e29a4u: goto label_2e29a4;
        case 0x2e29b4u: goto label_2e29b4;
        case 0x2e29bcu: goto label_2e29bc;
        case 0x2e29d0u: goto label_2e29d0;
        case 0x2e29dcu: goto label_2e29dc;
        case 0x2e29f4u: goto label_2e29f4;
        case 0x2e2a48u: goto label_2e2a48;
        case 0x2e2a74u: goto label_2e2a74;
        case 0x2e2a84u: goto label_2e2a84;
        case 0x2e2aa4u: goto label_2e2aa4;
        case 0x2e2aacu: goto label_2e2aac;
        case 0x2e2ac8u: goto label_2e2ac8;
        case 0x2e2ad0u: goto label_2e2ad0;
        case 0x2e2aecu: goto label_2e2aec;
        case 0x2e2af4u: goto label_2e2af4;
        default: break;
    }

    ctx->pc = 0x2e2970u;

    // 0x2e2970: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x2e2970u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x2e2974: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x2e2974u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x2e2978: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x2e2978u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x2e297c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x2e297cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x2e2980: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x2e2980u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2e2984: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2e2984u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2e2988: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2e2988u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2e298c: 0x3270ffff  andi        $s0, $s3, 0xFFFF
    ctx->pc = 0x2e298cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)65535);
    // 0x2e2990: 0x2602fedb  addiu       $v0, $s0, -0x125
    ctx->pc = 0x2e2990u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967003));
    // 0x2e2994: 0x2c410002  sltiu       $at, $v0, 0x2
    ctx->pc = 0x2e2994u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x2e2998: 0x14200006  bnez        $at, . + 4 + (0x6 << 2)
    ctx->pc = 0x2E2998u;
    {
        const bool branch_taken_0x2e2998 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x2e2998) {
            ctx->pc = 0x2E29B4u;
            goto label_2e29b4;
        }
    }
    ctx->pc = 0x2E29A0u;
    // 0x2e29a0: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x2e29a0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2e29a4:
    // 0x2e29a4: 0x5040000d  beql        $v0, $zero, . + 4 + (0xD << 2)
    ctx->pc = 0x2E29A4u;
    {
        const bool branch_taken_0x2e29a4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2e29a4) {
            ctx->pc = 0x2E29A8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2E29A4u;
            // 0x2e29a8: 0x200082a  slt         $at, $s0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 0)) ? 1 : 0);
            ctx->in_delay_slot = false;
            ctx->pc = 0x2E29DCu;
            goto label_2e29dc;
        }
    }
    ctx->pc = 0x2E29ACu;
    // 0x2e29ac: 0x10000054  b           . + 4 + (0x54 << 2)
    ctx->pc = 0x2E29ACu;
    {
        const bool branch_taken_0x2e29ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E29B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E29ACu;
        // 0x2e29b0: 0xdfbf0040  ld          $ra, 0x40($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e29ac) {
            ctx->pc = 0x2E2B00u;
            goto label_2e2b00;
        }
    }
    ctx->pc = 0x2E29B4u;
label_2e29b4:
    // 0x2e29b4: 0xc086dcc  jal         func_21B730
    ctx->pc = 0x2E29B4u;
    SET_GPR_U32(ctx, 31, 0x2E29BCu);
    ctx->pc = 0x21B730u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21B730u, 0x2E29B4u, 0x2E29BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E29BCu;
label_2e29bc:
    // 0x2e29bc: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x2e29bcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2e29c0: 0x5220fff8  beql        $s1, $zero, . + 4 + (-0x8 << 2)
    ctx->pc = 0x2E29C0u;
    {
        const bool branch_taken_0x2e29c0 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x2e29c0) {
            ctx->pc = 0x2E29C4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2E29C0u;
            // 0x2e29c4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2E29A4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2e29a4;
        }
    }
    ctx->pc = 0x2E29C8u;
    // 0x2e29c8: 0xc086d4c  jal         func_21B530
    ctx->pc = 0x2E29C8u;
    SET_GPR_U32(ctx, 31, 0x2E29D0u);
    ctx->pc = 0x2E29CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E29C8u;
    // 0x2e29cc: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x21B530u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21B530u, 0x2E29C8u, 0x2E29D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E29D0u;
label_2e29d0:
    // 0x2e29d0: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x2e29d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x2e29d4: 0x1000fff3  b           . + 4 + (-0xD << 2)
    ctx->pc = 0x2E29D4u;
    {
        const bool branch_taken_0x2e29d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E29D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E29D4u;
        // 0x2e29d8: 0x24420058  addiu       $v0, $v0, 0x58 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 88));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e29d4) {
            ctx->pc = 0x2E29A4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2e29a4;
        }
    }
    ctx->pc = 0x2E29DCu;
label_2e29dc:
    // 0x2e29dc: 0x14200029  bnez        $at, . + 4 + (0x29 << 2)
    ctx->pc = 0x2E29DCu;
    {
        const bool branch_taken_0x2e29dc = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        ctx->pc = 0x2E29E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E29DCu;
        // 0x2e29e0: 0x2412ffff  addiu       $s2, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e29dc) {
            ctx->pc = 0x2E2A84u;
            goto label_2e2a84;
        }
    }
    ctx->pc = 0x2E29E4u;
    // 0x2e29e4: 0x2a010039  slti        $at, $s0, 0x39
    ctx->pc = 0x2e29e4u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)57) ? 1 : 0);
    // 0x2e29e8: 0x10200026  beqz        $at, . + 4 + (0x26 << 2)
    ctx->pc = 0x2E29E8u;
    {
        const bool branch_taken_0x2e29e8 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2e29e8) {
            ctx->pc = 0x2E2A84u;
            goto label_2e2a84;
        }
    }
    ctx->pc = 0x2E29F0u;
    // 0x2e29f0: 0x3272ffff  andi        $s2, $s3, 0xFFFF
    ctx->pc = 0x2e29f0u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)65535);
label_2e29f4:
    // 0x2e29f4: 0x2411ffff  addiu       $s1, $zero, -0x1
    ctx->pc = 0x2e29f4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x2e29f8: 0x1651002a  bne         $s2, $s1, . + 4 + (0x2A << 2)
    ctx->pc = 0x2E29F8u;
    {
        const bool branch_taken_0x2e29f8 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 17));
        if (branch_taken_0x2e29f8) {
            ctx->pc = 0x2E2AA4u;
            goto label_2e2aa4;
        }
    }
    ctx->pc = 0x2E2A00u;
    // 0x2e2a00: 0x2a0200ca  slti        $v0, $s0, 0xCA
    ctx->pc = 0x2e2a00u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)202) ? 1 : 0);
    // 0x2e2a04: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x2E2A04u;
    {
        const bool branch_taken_0x2e2a04 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2e2a04) {
            ctx->pc = 0x2E2A1Cu;
            goto label_2e2a1c;
        }
    }
    ctx->pc = 0x2E2A0Cu;
    // 0x2e2a0c: 0x2a0100db  slti        $at, $s0, 0xDB
    ctx->pc = 0x2e2a0cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)219) ? 1 : 0);
    // 0x2e2a10: 0x10200002  beqz        $at, . + 4 + (0x2 << 2)
    ctx->pc = 0x2E2A10u;
    {
        const bool branch_taken_0x2e2a10 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2e2a10) {
            ctx->pc = 0x2E2A1Cu;
            goto label_2e2a1c;
        }
    }
    ctx->pc = 0x2E2A18u;
    // 0x2e2a18: 0x2611ff36  addiu       $s1, $s0, -0xCA
    ctx->pc = 0x2e2a18u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967094));
label_2e2a1c:
    // 0x2e2a1c: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x2e2a1cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x2e2a20: 0x16220029  bne         $s1, $v0, . + 4 + (0x29 << 2)
    ctx->pc = 0x2E2A20u;
    {
        const bool branch_taken_0x2e2a20 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        if (branch_taken_0x2e2a20) {
            ctx->pc = 0x2E2AC8u;
            goto label_2e2ac8;
        }
    }
    ctx->pc = 0x2E2A28u;
    // 0x2e2a28: 0x2a0200fc  slti        $v0, $s0, 0xFC
    ctx->pc = 0x2e2a28u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)252) ? 1 : 0);
    // 0x2e2a2c: 0x1440002f  bnez        $v0, . + 4 + (0x2F << 2)
    ctx->pc = 0x2E2A2Cu;
    {
        const bool branch_taken_0x2e2a2c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2e2a2c) {
            ctx->pc = 0x2E2AECu;
            goto label_2e2aec;
        }
    }
    ctx->pc = 0x2E2A34u;
    // 0x2e2a34: 0x2a01010c  slti        $at, $s0, 0x10C
    ctx->pc = 0x2e2a34u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)268) ? 1 : 0);
    // 0x2e2a38: 0x1020002c  beqz        $at, . + 4 + (0x2C << 2)
    ctx->pc = 0x2E2A38u;
    {
        const bool branch_taken_0x2e2a38 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2e2a38) {
            ctx->pc = 0x2E2AECu;
            goto label_2e2aec;
        }
    }
    ctx->pc = 0x2E2A40u;
    // 0x2e2a40: 0xc086de8  jal         func_21B7A0
    ctx->pc = 0x2E2A40u;
    SET_GPR_U32(ctx, 31, 0x2E2A48u);
    ctx->pc = 0x21B7A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21B7A0u, 0x2E2A40u, 0x2E2A48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E2A48u;
label_2e2a48:
    // 0x2e2a48: 0x10400028  beqz        $v0, . + 4 + (0x28 << 2)
    ctx->pc = 0x2E2A48u;
    {
        const bool branch_taken_0x2e2a48 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2e2a48) {
            ctx->pc = 0x2E2AECu;
            goto label_2e2aec;
        }
    }
    ctx->pc = 0x2E2A50u;
    // 0x2e2a50: 0x3263ffff  andi        $v1, $s3, 0xFFFF
    ctx->pc = 0x2e2a50u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)65535);
    // 0x2e2a54: 0x2463ff04  addiu       $v1, $v1, -0xFC
    ctx->pc = 0x2e2a54u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967044));
    // 0x2e2a58: 0x3064ffff  andi        $a0, $v1, 0xFFFF
    ctx->pc = 0x2e2a58u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x2e2a5c: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x2e2a5cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x2e2a60: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x2e2a60u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x2e2a64: 0x31840  sll         $v1, $v1, 1
    ctx->pc = 0x2e2a64u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x2e2a68: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x2e2a68u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x2e2a6c: 0x31940  sll         $v1, $v1, 5
    ctx->pc = 0x2e2a6cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 5));
    // 0x2e2a70: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2e2a70u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_2e2a74:
    // 0x2e2a74: 0x1040001f  beqz        $v0, . + 4 + (0x1F << 2)
    ctx->pc = 0x2E2A74u;
    {
        const bool branch_taken_0x2e2a74 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2e2a74) {
            ctx->pc = 0x2E2AF4u;
            goto label_2e2af4;
        }
    }
    ctx->pc = 0x2E2A7Cu;
    // 0x2e2a7c: 0x1000001f  b           . + 4 + (0x1F << 2)
    ctx->pc = 0x2E2A7Cu;
    {
        const bool branch_taken_0x2e2a7c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2e2a7c) {
            ctx->pc = 0x2E2AFCu;
            goto label_2e2afc;
        }
    }
    ctx->pc = 0x2E2A84u;
label_2e2a84:
    // 0x2e2a84: 0x2a020039  slti        $v0, $s0, 0x39
    ctx->pc = 0x2e2a84u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)57) ? 1 : 0);
    // 0x2e2a88: 0x1440ffda  bnez        $v0, . + 4 + (-0x26 << 2)
    ctx->pc = 0x2E2A88u;
    {
        const bool branch_taken_0x2e2a88 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2e2a88) {
            ctx->pc = 0x2E29F4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2e29f4;
        }
    }
    ctx->pc = 0x2E2A90u;
    // 0x2e2a90: 0x2a010040  slti        $at, $s0, 0x40
    ctx->pc = 0x2e2a90u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)64) ? 1 : 0);
    // 0x2e2a94: 0x1020ffd7  beqz        $at, . + 4 + (-0x29 << 2)
    ctx->pc = 0x2E2A94u;
    {
        const bool branch_taken_0x2e2a94 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2e2a94) {
            ctx->pc = 0x2E29F4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2e29f4;
        }
    }
    ctx->pc = 0x2E2A9Cu;
    // 0x2e2a9c: 0x1000ffd5  b           . + 4 + (-0x2B << 2)
    ctx->pc = 0x2E2A9Cu;
    {
        const bool branch_taken_0x2e2a9c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E2AA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E2A9Cu;
        // 0x2e2aa0: 0x3272ffff  andi        $s2, $s3, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 18, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e2a9c) {
            ctx->pc = 0x2E29F4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2e29f4;
        }
    }
    ctx->pc = 0x2E2AA4u;
label_2e2aa4:
    // 0x2e2aa4: 0xc086df0  jal         func_21B7C0
    ctx->pc = 0x2E2AA4u;
    SET_GPR_U32(ctx, 31, 0x2E2AACu);
    ctx->pc = 0x21B7C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21B7C0u, 0x2E2AA4u, 0x2E2AACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E2AACu;
label_2e2aac:
    // 0x2e2aac: 0x121880  sll         $v1, $s2, 2
    ctx->pc = 0x2e2aacu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
    // 0x2e2ab0: 0x721821  addu        $v1, $v1, $s2
    ctx->pc = 0x2e2ab0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 18)));
    // 0x2e2ab4: 0x31840  sll         $v1, $v1, 1
    ctx->pc = 0x2e2ab4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x2e2ab8: 0x721821  addu        $v1, $v1, $s2
    ctx->pc = 0x2e2ab8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 18)));
    // 0x2e2abc: 0x31940  sll         $v1, $v1, 5
    ctx->pc = 0x2e2abcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 5));
    // 0x2e2ac0: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x2E2AC0u;
    {
        const bool branch_taken_0x2e2ac0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E2AC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E2AC0u;
        // 0x2e2ac4: 0x431021  addu        $v0, $v0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e2ac0) {
            ctx->pc = 0x2E2AFCu;
            goto label_2e2afc;
        }
    }
    ctx->pc = 0x2E2AC8u;
label_2e2ac8:
    // 0x2e2ac8: 0xc086dec  jal         func_21B7B0
    ctx->pc = 0x2E2AC8u;
    SET_GPR_U32(ctx, 31, 0x2E2AD0u);
    ctx->pc = 0x21B7B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21B7B0u, 0x2E2AC8u, 0x2E2AD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E2AD0u;
label_2e2ad0:
    // 0x2e2ad0: 0x111880  sll         $v1, $s1, 2
    ctx->pc = 0x2e2ad0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
    // 0x2e2ad4: 0x711821  addu        $v1, $v1, $s1
    ctx->pc = 0x2e2ad4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 17)));
    // 0x2e2ad8: 0x31840  sll         $v1, $v1, 1
    ctx->pc = 0x2e2ad8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x2e2adc: 0x711821  addu        $v1, $v1, $s1
    ctx->pc = 0x2e2adcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 17)));
    // 0x2e2ae0: 0x31940  sll         $v1, $v1, 5
    ctx->pc = 0x2e2ae0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 5));
    // 0x2e2ae4: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x2E2AE4u;
    {
        const bool branch_taken_0x2e2ae4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E2AE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E2AE4u;
        // 0x2e2ae8: 0x431021  addu        $v0, $v0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e2ae4) {
            ctx->pc = 0x2E2AFCu;
            goto label_2e2afc;
        }
    }
    ctx->pc = 0x2E2AECu;
label_2e2aec:
    // 0x2e2aec: 0x1000ffe1  b           . + 4 + (-0x1F << 2)
    ctx->pc = 0x2E2AECu;
    {
        const bool branch_taken_0x2e2aec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E2AF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E2AECu;
        // 0x2e2af0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e2aec) {
            ctx->pc = 0x2E2A74u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2e2a74;
        }
    }
    ctx->pc = 0x2E2AF4u;
label_2e2af4:
    // 0x2e2af4: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x2e2af4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x2e2af8: 0x244261c0  addiu       $v0, $v0, 0x61C0
    ctx->pc = 0x2e2af8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 25024));
label_2e2afc:
    // 0x2e2afc: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x2e2afcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
label_2e2b00:
    // 0x2e2b00: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x2e2b00u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2e2b04: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x2e2b04u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2e2b08: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2e2b08u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2e2b0c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2e2b0cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2e2b10: 0x3e00008  jr          $ra
    ctx->pc = 0x2E2B10u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2E2B14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E2B10u;
        // 0x2e2b14: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E2B10u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2E2B18u;
    // 0x2e2b18: 0x0  nop
    ctx->pc = 0x2e2b18u;
    // NOP
    // 0x2e2b1c: 0x0  nop
    ctx->pc = 0x2e2b1cu;
    // NOP
    ctx->pc = 0x2e2b20u;
}
