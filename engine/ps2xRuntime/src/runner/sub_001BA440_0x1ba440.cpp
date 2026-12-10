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

// Function: sub_001BA440
// Address: 0x1ba440 - 0x1ba5e0
void sub_001BA440_0x1ba440(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001BA440_0x1ba440");
#endif

    switch (ctx->pc) {
        case 0x1ba490u: goto label_1ba490;
        case 0x1ba4b0u: goto label_1ba4b0;
        case 0x1ba4c8u: goto label_1ba4c8;
        case 0x1ba4e0u: goto label_1ba4e0;
        case 0x1ba514u: goto label_1ba514;
        case 0x1ba558u: goto label_1ba558;
        case 0x1ba560u: goto label_1ba560;
        case 0x1ba56cu: goto label_1ba56c;
        case 0x1ba574u: goto label_1ba574;
        case 0x1ba584u: goto label_1ba584;
        case 0x1ba590u: goto label_1ba590;
        case 0x1ba59cu: goto label_1ba59c;
        case 0x1ba5acu: goto label_1ba5ac;
        case 0x1ba5b4u: goto label_1ba5b4;
        case 0x1ba5bcu: goto label_1ba5bc;
        case 0x1ba5c4u: goto label_1ba5c4;
        default: break;
    }

    ctx->pc = 0x1ba440u;

    // 0x1ba440: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x1ba440u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x1ba444: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x1ba444u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x1ba448: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x1ba448u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x1ba44c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1ba44cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1ba450: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x1ba450u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ba454: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1ba454u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1ba458: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1ba458u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1ba45c: 0x8c820028  lw          $v0, 0x28($a0)
    ctx->pc = 0x1ba45cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 40)));
    // 0x1ba460: 0xafa2005c  sw          $v0, 0x5C($sp)
    ctx->pc = 0x1ba460u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 92), GPR_U32(ctx, 2));
    // 0x1ba464: 0x8c83002c  lw          $v1, 0x2C($a0)
    ctx->pc = 0x1ba464u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 44)));
    // 0x1ba468: 0x8c820078  lw          $v0, 0x78($a0)
    ctx->pc = 0x1ba468u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 120)));
    // 0x1ba46c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x1ba46cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x1ba470: 0x286200ff  slti        $v0, $v1, 0xFF
    ctx->pc = 0x1ba470u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)255) ? 1 : 0);
    // 0x1ba474: 0x14400002  bnez        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x1BA474u;
    {
        const bool branch_taken_0x1ba474 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1BA478u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BA474u;
        // 0x1ba478: 0x24120001  addiu       $s2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ba474) {
            ctx->pc = 0x1BA480u;
            goto label_1ba480;
        }
    }
    ctx->pc = 0x1BA47Cu;
    // 0x1ba47c: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x1ba47cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
label_1ba480:
    // 0x1ba480: 0xae63002c  sw          $v1, 0x2C($s3)
    ctx->pc = 0x1ba480u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 44), GPR_U32(ctx, 3));
    // 0x1ba484: 0x8e640038  lw          $a0, 0x38($s3)
    ctx->pc = 0x1ba484u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 56)));
    // 0x1ba488: 0xc0736c4  jal         func_1CDB10
    ctx->pc = 0x1BA488u;
    SET_GPR_U32(ctx, 31, 0x1BA490u);
    ctx->pc = 0x1BA48Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BA488u;
    // 0x1ba48c: 0x306500ff  andi        $a1, $v1, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CDB10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CDB10u, 0x1BA488u, 0x1BA490u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BA490u;
label_1ba490:
    // 0x1ba490: 0x8e630084  lw          $v1, 0x84($s3)
    ctx->pc = 0x1ba490u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 132)));
    // 0x1ba494: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x1ba494u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1ba498: 0x50640034  beql        $v1, $a0, . + 4 + (0x34 << 2)
    ctx->pc = 0x1BA498u;
    {
        const bool branch_taken_0x1ba498 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        if (branch_taken_0x1ba498) {
            ctx->pc = 0x1BA49Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1BA498u;
            // 0x1ba49c: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1BA56Cu;
            goto label_1ba56c;
        }
    }
    ctx->pc = 0x1BA4A0u;
    // 0x1ba4a0: 0x50600003  beql        $v1, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x1BA4A0u;
    {
        const bool branch_taken_0x1ba4a0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ba4a0) {
            ctx->pc = 0x1BA4A4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1BA4A0u;
            // 0x1ba4a4: 0x8fb1005c  lw          $s1, 0x5C($sp) (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 92)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1BA4B0u;
            goto label_1ba4b0;
        }
    }
    ctx->pc = 0x1BA4A8u;
    // 0x1ba4a8: 0x10000034  b           . + 4 + (0x34 << 2)
    ctx->pc = 0x1BA4A8u;
    {
        const bool branch_taken_0x1ba4a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BA4ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BA4A8u;
        // 0x1ba4ac: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ba4a8) {
            ctx->pc = 0x1BA57Cu;
            goto label_1ba57c;
        }
    }
    ctx->pc = 0x1BA4B0u;
label_1ba4b0:
    // 0x1ba4b0: 0x12240018  beq         $s1, $a0, . + 4 + (0x18 << 2)
    ctx->pc = 0x1BA4B0u;
    {
        const bool branch_taken_0x1ba4b0 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 4));
        ctx->pc = 0x1BA4B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BA4B0u;
        // 0x1ba4b4: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ba4b0) {
            ctx->pc = 0x1BA514u;
            goto label_1ba514;
        }
    }
    ctx->pc = 0x1BA4B8u;
    // 0x1ba4b8: 0x52200003  beql        $s1, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x1BA4B8u;
    {
        const bool branch_taken_0x1ba4b8 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ba4b8) {
            ctx->pc = 0x1BA4BCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1BA4B8u;
            // 0x1ba4bc: 0x8e62006c  lw          $v0, 0x6C($s3) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 108)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1BA4C8u;
            goto label_1ba4c8;
        }
    }
    ctx->pc = 0x1BA4C0u;
    // 0x1ba4c0: 0x10000028  b           . + 4 + (0x28 << 2)
    ctx->pc = 0x1BA4C0u;
    {
        const bool branch_taken_0x1ba4c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BA4C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BA4C0u;
        // 0x1ba4c4: 0xafb1005c  sw          $s1, 0x5C($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 92), GPR_U32(ctx, 17));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ba4c0) {
            ctx->pc = 0x1BA564u;
            goto label_1ba564;
        }
    }
    ctx->pc = 0x1BA4C8u;
label_1ba4c8:
    // 0x1ba4c8: 0x14400002  bnez        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x1BA4C8u;
    {
        const bool branch_taken_0x1ba4c8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1ba4c8) {
            ctx->pc = 0x1BA4D4u;
            goto label_1ba4d4;
        }
    }
    ctx->pc = 0x1BA4D0u;
    // 0x1ba4d0: 0x24020020  addiu       $v0, $zero, 0x20
    ctx->pc = 0x1ba4d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
label_1ba4d4:
    // 0x1ba4d4: 0x304500ff  andi        $a1, $v0, 0xFF
    ctx->pc = 0x1ba4d4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1ba4d8: 0xc05356c  jal         func_14D5B0
    ctx->pc = 0x1BA4D8u;
    SET_GPR_U32(ctx, 31, 0x1BA4E0u);
    ctx->pc = 0x1BA4DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BA4D8u;
    // 0x1ba4dc: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14D5B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14D5B0u, 0x1BA4D8u, 0x1BA4E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BA4E0u;
label_1ba4e0:
    // 0x1ba4e0: 0x38430001  xori        $v1, $v0, 0x1
    ctx->pc = 0x1ba4e0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x1ba4e4: 0x2c630001  sltiu       $v1, $v1, 0x1
    ctx->pc = 0x1ba4e4u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x1ba4e8: 0x14600029  bnez        $v1, . + 4 + (0x29 << 2)
    ctx->pc = 0x1BA4E8u;
    {
        const bool branch_taken_0x1ba4e8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1ba4e8) {
            ctx->pc = 0x1BA590u;
            goto label_1ba590;
        }
    }
    ctx->pc = 0x1BA4F0u;
    // 0x1ba4f0: 0x8e63007c  lw          $v1, 0x7C($s3)
    ctx->pc = 0x1ba4f0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 124)));
    // 0x1ba4f4: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x1ba4f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x1ba4f8: 0xae63007c  sw          $v1, 0x7C($s3)
    ctx->pc = 0x1ba4f8u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 124), GPR_U32(ctx, 3));
    // 0x1ba4fc: 0x8e63007c  lw          $v1, 0x7C($s3)
    ctx->pc = 0x1ba4fcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 124)));
    // 0x1ba500: 0x28610041  slti        $at, $v1, 0x41
    ctx->pc = 0x1ba500u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)65) ? 1 : 0);
    // 0x1ba504: 0x14200016  bnez        $at, . + 4 + (0x16 << 2)
    ctx->pc = 0x1BA504u;
    {
        const bool branch_taken_0x1ba504 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x1ba504) {
            ctx->pc = 0x1BA560u;
            goto label_1ba560;
        }
    }
    ctx->pc = 0x1BA50Cu;
    // 0x1ba50c: 0x10000021  b           . + 4 + (0x21 << 2)
    ctx->pc = 0x1BA50Cu;
    {
        const bool branch_taken_0x1ba50c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BA510u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BA50Cu;
        // 0x1ba510: 0x8e640064  lw          $a0, 0x64($s3) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 100)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ba50c) {
            ctx->pc = 0x1BA594u;
            goto label_1ba594;
        }
    }
    ctx->pc = 0x1BA514u;
label_1ba514:
    // 0x1ba514: 0x92630088  lbu         $v1, 0x88($s3)
    ctx->pc = 0x1ba514u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 136)));
    // 0x1ba518: 0x31fbc  dsll32      $v1, $v1, 30
    ctx->pc = 0x1ba518u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 30));
    // 0x1ba51c: 0x31ffe  dsrl32      $v1, $v1, 31
    ctx->pc = 0x1ba51cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 31));
    // 0x1ba520: 0x14600024  bnez        $v1, . + 4 + (0x24 << 2)
    ctx->pc = 0x1BA520u;
    {
        const bool branch_taken_0x1ba520 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1ba520) {
            ctx->pc = 0x1BA5B4u;
            goto label_1ba5b4;
        }
    }
    ctx->pc = 0x1BA528u;
    // 0x1ba528: 0x8e63002c  lw          $v1, 0x2C($s3)
    ctx->pc = 0x1ba528u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 44)));
    // 0x1ba52c: 0x8e620078  lw          $v0, 0x78($s3)
    ctx->pc = 0x1ba52cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 120)));
    // 0x1ba530: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x1ba530u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x1ba534: 0x286200ff  slti        $v0, $v1, 0xFF
    ctx->pc = 0x1ba534u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)255) ? 1 : 0);
    // 0x1ba538: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1BA538u;
    {
        const bool branch_taken_0x1ba538 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1BA53Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BA538u;
        // 0x1ba53c: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ba538) {
            ctx->pc = 0x1BA548u;
            goto label_1ba548;
        }
    }
    ctx->pc = 0x1BA540u;
    // 0x1ba540: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1ba540u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ba544: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x1ba544u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
label_1ba548:
    // 0x1ba548: 0xae63002c  sw          $v1, 0x2C($s3)
    ctx->pc = 0x1ba548u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 44), GPR_U32(ctx, 3));
    // 0x1ba54c: 0x8e640038  lw          $a0, 0x38($s3)
    ctx->pc = 0x1ba54cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 56)));
    // 0x1ba550: 0xc0736c4  jal         func_1CDB10
    ctx->pc = 0x1BA550u;
    SET_GPR_U32(ctx, 31, 0x1BA558u);
    ctx->pc = 0x1BA554u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BA550u;
    // 0x1ba554: 0x306500ff  andi        $a1, $v1, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CDB10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CDB10u, 0x1BA550u, 0x1BA558u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BA558u;
label_1ba558:
    // 0x1ba558: 0x16000016  bnez        $s0, . + 4 + (0x16 << 2)
    ctx->pc = 0x1BA558u;
    {
        const bool branch_taken_0x1ba558 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x1ba558) {
            ctx->pc = 0x1BA5B4u;
            goto label_1ba5b4;
        }
    }
    ctx->pc = 0x1BA560u;
label_1ba560:
    // 0x1ba560: 0xafb1005c  sw          $s1, 0x5C($sp)
    ctx->pc = 0x1ba560u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 92), GPR_U32(ctx, 17));
label_1ba564:
    // 0x1ba564: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x1BA564u;
    {
        const bool branch_taken_0x1ba564 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ba564) {
            ctx->pc = 0x1BA578u;
            goto label_1ba578;
        }
    }
    ctx->pc = 0x1BA56Cu;
label_1ba56c:
    // 0x1ba56c: 0xc06eb70  jal         func_1BADC0
    ctx->pc = 0x1BA56Cu;
    SET_GPR_U32(ctx, 31, 0x1BA574u);
    ctx->pc = 0x1BA570u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BA56Cu;
    // 0x1ba570: 0x27a5005c  addiu       $a1, $sp, 0x5C (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 92));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BADC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BADC0u, 0x1BA56Cu, 0x1BA574u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BA574u;
label_1ba574:
    // 0x1ba574: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x1ba574u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1ba578:
    // 0x1ba578: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1ba578u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1ba57c:
    // 0x1ba57c: 0x5243000f  beql        $s2, $v1, . + 4 + (0xF << 2)
    ctx->pc = 0x1BA57Cu;
    {
        const bool branch_taken_0x1ba57c = (GPR_U64(ctx, 18) == GPR_U64(ctx, 3));
        if (branch_taken_0x1ba57c) {
            ctx->pc = 0x1BA580u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1BA57Cu;
            // 0x1ba580: 0x24030004  addiu       $v1, $zero, 0x4 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1BA5BCu;
            goto label_1ba5bc;
        }
    }
    ctx->pc = 0x1BA584u;
label_1ba584:
    // 0x1ba584: 0x8fa3005c  lw          $v1, 0x5C($sp)
    ctx->pc = 0x1ba584u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 92)));
    // 0x1ba588: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x1BA588u;
    {
        const bool branch_taken_0x1ba588 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BA58Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BA588u;
        // 0x1ba58c: 0xae630028  sw          $v1, 0x28($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 40), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ba588) {
            ctx->pc = 0x1BA5C4u;
            goto label_1ba5c4;
        }
    }
    ctx->pc = 0x1BA590u;
label_1ba590:
    // 0x1ba590: 0x8e640064  lw          $a0, 0x64($s3)
    ctx->pc = 0x1ba590u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 100)));
label_1ba594:
    // 0x1ba594: 0xc079038  jal         func_1E40E0
    ctx->pc = 0x1BA594u;
    SET_GPR_U32(ctx, 31, 0x1BA59Cu);
    ctx->pc = 0x1BA598u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BA594u;
    // 0x1ba598: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E40E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E40E0u, 0x1BA594u, 0x1BA59Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BA59Cu;
label_1ba59c:
    // 0x1ba59c: 0x240500ff  addiu       $a1, $zero, 0xFF
    ctx->pc = 0x1ba59cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x1ba5a0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1ba5a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ba5a4: 0xc05356c  jal         func_14D5B0
    ctx->pc = 0x1BA5A4u;
    SET_GPR_U32(ctx, 31, 0x1BA5ACu);
    ctx->pc = 0x1BA5A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BA5A4u;
    // 0x1ba5a8: 0xae650070  sw          $a1, 0x70($s3) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 19), 112), GPR_U32(ctx, 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14D5B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14D5B0u, 0x1BA5A4u, 0x1BA5ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BA5ACu;
label_1ba5ac:
    // 0x1ba5ac: 0x1000ffec  b           . + 4 + (-0x14 << 2)
    ctx->pc = 0x1BA5ACu;
    {
        const bool branch_taken_0x1ba5ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BA5B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BA5ACu;
        // 0x1ba5b0: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ba5ac) {
            ctx->pc = 0x1BA560u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1ba560;
        }
    }
    ctx->pc = 0x1BA5B4u;
label_1ba5b4:
    // 0x1ba5b4: 0x1000ffea  b           . + 4 + (-0x16 << 2)
    ctx->pc = 0x1BA5B4u;
    {
        const bool branch_taken_0x1ba5b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BA5B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BA5B4u;
        // 0x1ba5b8: 0x24120001  addiu       $s2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ba5b4) {
            ctx->pc = 0x1BA560u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1ba560;
        }
    }
    ctx->pc = 0x1BA5BCu;
label_1ba5bc:
    // 0x1ba5bc: 0x1000fff1  b           . + 4 + (-0xF << 2)
    ctx->pc = 0x1BA5BCu;
    {
        const bool branch_taken_0x1ba5bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BA5C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BA5BCu;
        // 0x1ba5c0: 0xae630024  sw          $v1, 0x24($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 36), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ba5bc) {
            ctx->pc = 0x1BA584u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1ba584;
        }
    }
    ctx->pc = 0x1BA5C4u;
label_1ba5c4:
    // 0x1ba5c4: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x1ba5c4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1ba5c8: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x1ba5c8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1ba5cc: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1ba5ccu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1ba5d0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1ba5d0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1ba5d4: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1ba5d4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1ba5d8: 0x3e00008  jr          $ra
    ctx->pc = 0x1BA5D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1BA5DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BA5D8u;
        // 0x1ba5dc: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1BA5D8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1BA5E0u;
}
