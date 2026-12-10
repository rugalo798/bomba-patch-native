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

// Function: sub_0034AF90
// Address: 0x34af90 - 0x34b110
void sub_0034AF90_0x34af90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0034AF90_0x34af90");
#endif

    switch (ctx->pc) {
        case 0x34afd8u: goto label_34afd8;
        case 0x34afe0u: goto label_34afe0;
        case 0x34afecu: goto label_34afec;
        case 0x34b034u: goto label_34b034;
        case 0x34b04cu: goto label_34b04c;
        case 0x34b054u: goto label_34b054;
        case 0x34b05cu: goto label_34b05c;
        case 0x34b064u: goto label_34b064;
        case 0x34b078u: goto label_34b078;
        case 0x34b090u: goto label_34b090;
        case 0x34b0b0u: goto label_34b0b0;
        case 0x34b0ccu: goto label_34b0cc;
        case 0x34b0d4u: goto label_34b0d4;
        case 0x34b0dcu: goto label_34b0dc;
        case 0x34b0e4u: goto label_34b0e4;
        default: break;
    }

    ctx->pc = 0x34af90u;

    // 0x34af90: 0x27bdfc90  addiu       $sp, $sp, -0x370
    ctx->pc = 0x34af90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966416));
    // 0x34af94: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x34af94u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x34af98: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x34af98u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x34af9c: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x34af9cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x34afa0: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x34afa0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x34afa4: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x34afa4u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34afa8: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x34afa8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x34afac: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x34afacu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34afb0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x34afb0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x34afb4: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x34afb4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x34afb8: 0x10c20026  beq         $a2, $v0, . + 4 + (0x26 << 2)
    ctx->pc = 0x34AFB8u;
    {
        const bool branch_taken_0x34afb8 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 2));
        ctx->pc = 0x34AFBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34AFB8u;
        // 0x34afbc: 0x100802d  daddu       $s0, $t0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34afb8) {
            ctx->pc = 0x34B054u;
            goto label_34b054;
        }
    }
    ctx->pc = 0x34AFC0u;
    // 0x34afc0: 0x10e20024  beq         $a3, $v0, . + 4 + (0x24 << 2)
    ctx->pc = 0x34AFC0u;
    {
        const bool branch_taken_0x34afc0 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 2));
        if (branch_taken_0x34afc0) {
            ctx->pc = 0x34B054u;
            goto label_34b054;
        }
    }
    ctx->pc = 0x34AFC8u;
    // 0x34afc8: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x34afc8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34afcc: 0x27a40060  addiu       $a0, $sp, 0x60
    ctx->pc = 0x34afccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x34afd0: 0xc2fb190  jal         func_BEC640
    ctx->pc = 0x34AFD0u;
    SET_GPR_U32(ctx, 31, 0x34AFD8u);
    ctx->pc = 0x34AFD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34AFD0u;
    // 0x34afd4: 0xe0302d  daddu       $a2, $a3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBEC640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBEC640u, 0x34AFD0u, 0x34AFD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34AFD8u;
label_34afd8:
    // 0x34afd8: 0xc2fb14c  jal         func_BEC530
    ctx->pc = 0x34AFD8u;
    SET_GPR_U32(ctx, 31, 0x34AFE0u);
    ctx->pc = 0x34AFDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34AFD8u;
    // 0x34afdc: 0x27a40060  addiu       $a0, $sp, 0x60 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBEC530u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBEC530u, 0x34AFD8u, 0x34AFE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34AFE0u;
label_34afe0:
    // 0x34afe0: 0xa2820000  sb          $v0, 0x0($s4)
    ctx->pc = 0x34afe0u;
    WRITE8(ADD32(GPR_U32(ctx, 20), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x34afe4: 0xc308548  jal         func_C21520
    ctx->pc = 0x34AFE4u;
    SET_GPR_U32(ctx, 31, 0x34AFECu);
    ctx->pc = 0x34AFE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34AFE4u;
    // 0x34afe8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xC21520u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xC21520u, 0x34AFE4u, 0x34AFECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34AFECu;
label_34afec:
    // 0x34afec: 0x320400ff  andi        $a0, $s0, 0xFF
    ctx->pc = 0x34afecu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x34aff0: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x34aff0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34aff4: 0x41840  sll         $v1, $a0, 1
    ctx->pc = 0x34aff4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x34aff8: 0x3c0200c8  lui         $v0, 0xC8
    ctx->pc = 0x34aff8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)200 << 16));
    // 0x34affc: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x34affcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x34b000: 0x2442fd27  addiu       $v0, $v0, -0x2D9
    ctx->pc = 0x34b000u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294966567));
    // 0x34b004: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x34b004u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x34b008: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x34b008u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x34b00c: 0x38880  sll         $s1, $v1, 2
    ctx->pc = 0x34b00cu;
    SET_GPR_S32(ctx, 17, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x34b010: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x34b010u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x34b014: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x34b014u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x34b018: 0x50400010  beql        $v0, $zero, . + 4 + (0x10 << 2)
    ctx->pc = 0x34B018u;
    {
        const bool branch_taken_0x34b018 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x34b018) {
            ctx->pc = 0x34B01Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x34B018u;
            // 0x34b01c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x34B05Cu;
            goto label_34b05c;
        }
    }
    ctx->pc = 0x34B020u;
    // 0x34b020: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x34b020u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x34b024: 0x1242002d  beq         $s2, $v0, . + 4 + (0x2D << 2)
    ctx->pc = 0x34B024u;
    {
        const bool branch_taken_0x34b024 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 2));
        if (branch_taken_0x34b024) {
            ctx->pc = 0x34B0DCu;
            goto label_34b0dc;
        }
    }
    ctx->pc = 0x34B02Cu;
    // 0x34b02c: 0xc2f73c0  jal         func_BDCF00
    ctx->pc = 0x34B02Cu;
    SET_GPR_U32(ctx, 31, 0x34B034u);
    ctx->pc = 0x34B030u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34B02Cu;
    // 0x34b030: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBDCF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDCF00u, 0x34B02Cu, 0x34B034u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34B034u;
label_34b034:
    // 0x34b034: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x34b034u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x34b038: 0x92820000  lbu         $v0, 0x0($s4)
    ctx->pc = 0x34b038u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x34b03c: 0x14430027  bne         $v0, $v1, . + 4 + (0x27 << 2)
    ctx->pc = 0x34B03Cu;
    {
        const bool branch_taken_0x34b03c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x34b03c) {
            ctx->pc = 0x34B0DCu;
            goto label_34b0dc;
        }
    }
    ctx->pc = 0x34B044u;
    // 0x34b044: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x34b044u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x34b048: 0xae620000  sw          $v0, 0x0($s3)
    ctx->pc = 0x34b048u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 2));
label_34b04c:
    // 0x34b04c: 0x10000025  b           . + 4 + (0x25 << 2)
    ctx->pc = 0x34B04Cu;
    {
        const bool branch_taken_0x34b04c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x34B050u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34B04Cu;
        // 0x34b050: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34b04c) {
            ctx->pc = 0x34B0E4u;
            goto label_34b0e4;
        }
    }
    ctx->pc = 0x34B054u;
label_34b054:
    // 0x34b054: 0x10000023  b           . + 4 + (0x23 << 2)
    ctx->pc = 0x34B054u;
    {
        const bool branch_taken_0x34b054 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x34B058u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34B054u;
        // 0x34b058: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34b054) {
            ctx->pc = 0x34B0E4u;
            goto label_34b0e4;
        }
    }
    ctx->pc = 0x34B05Cu;
label_34b05c:
    // 0x34b05c: 0xc2e4e34  jal         func_B938D0
    ctx->pc = 0x34B05Cu;
    SET_GPR_U32(ctx, 31, 0x34B064u);
    ctx->pc = 0xB938D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xB938D0u, 0x34B05Cu, 0x34B064u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34B064u;
label_34b064:
    // 0x34b064: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x34B064u;
    {
        const bool branch_taken_0x34b064 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x34b064) {
            ctx->pc = 0x34B078u;
            goto label_34b078;
        }
    }
    ctx->pc = 0x34B06Cu;
    // 0x34b06c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x34b06cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x34b070: 0x1000fff6  b           . + 4 + (-0xA << 2)
    ctx->pc = 0x34B070u;
    {
        const bool branch_taken_0x34b070 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x34B074u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34B070u;
        // 0x34b074: 0xae620000  sw          $v0, 0x0($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34b070) {
            ctx->pc = 0x34B04Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_34b04c;
        }
    }
    ctx->pc = 0x34B078u;
label_34b078:
    // 0x34b078: 0x3c0200c8  lui         $v0, 0xC8
    ctx->pc = 0x34b078u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)200 << 16));
    // 0x34b07c: 0x2442fd26  addiu       $v0, $v0, -0x2DA
    ctx->pc = 0x34b07cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294966566));
    // 0x34b080: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x34b080u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x34b084: 0x90440000  lbu         $a0, 0x0($v0)
    ctx->pc = 0x34b084u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x34b088: 0xc2f8a58  jal         func_BE2960
    ctx->pc = 0x34B088u;
    SET_GPR_U32(ctx, 31, 0x34B090u);
    ctx->pc = 0x34B08Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34B088u;
    // 0x34b08c: 0x92900000  lbu         $s0, 0x0($s4) (Delay Slot)
    SET_GPR_ZE32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBE2960u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBE2960u, 0x34B088u, 0x34B090u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34B090u;
label_34b090:
    // 0x34b090: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x34b090u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x34b094: 0x5202000d  beql        $s0, $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x34B094u;
    {
        const bool branch_taken_0x34b094 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        if (branch_taken_0x34b094) {
            ctx->pc = 0x34B098u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x34B094u;
            // 0x34b098: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
            ctx->in_delay_slot = false;
            ctx->pc = 0x34B0CCu;
            goto label_34b0cc;
        }
    }
    ctx->pc = 0x34B09Cu;
    // 0x34b09c: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x34b09cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x34b0a0: 0x1242000c  beq         $s2, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x34B0A0u;
    {
        const bool branch_taken_0x34b0a0 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 2));
        if (branch_taken_0x34b0a0) {
            ctx->pc = 0x34B0D4u;
            goto label_34b0d4;
        }
    }
    ctx->pc = 0x34B0A8u;
    // 0x34b0a8: 0xc2f73c0  jal         func_BDCF00
    ctx->pc = 0x34B0A8u;
    SET_GPR_U32(ctx, 31, 0x34B0B0u);
    ctx->pc = 0x34B0ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34B0A8u;
    // 0x34b0ac: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBDCF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDCF00u, 0x34B0A8u, 0x34B0B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34B0B0u;
label_34b0b0:
    // 0x34b0b0: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x34b0b0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x34b0b4: 0x92820000  lbu         $v0, 0x0($s4)
    ctx->pc = 0x34b0b4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x34b0b8: 0x14430006  bne         $v0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x34B0B8u;
    {
        const bool branch_taken_0x34b0b8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x34b0b8) {
            ctx->pc = 0x34B0D4u;
            goto label_34b0d4;
        }
    }
    ctx->pc = 0x34B0C0u;
    // 0x34b0c0: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x34b0c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x34b0c4: 0x1000ffe1  b           . + 4 + (-0x1F << 2)
    ctx->pc = 0x34B0C4u;
    {
        const bool branch_taken_0x34b0c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x34B0C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34B0C4u;
        // 0x34b0c8: 0xae620000  sw          $v0, 0x0($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34b0c4) {
            ctx->pc = 0x34B04Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_34b04c;
        }
    }
    ctx->pc = 0x34B0CCu;
label_34b0cc:
    // 0x34b0cc: 0x1000ffdf  b           . + 4 + (-0x21 << 2)
    ctx->pc = 0x34B0CCu;
    {
        const bool branch_taken_0x34b0cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x34B0D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34B0CCu;
        // 0x34b0d0: 0xae620000  sw          $v0, 0x0($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34b0cc) {
            ctx->pc = 0x34B04Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_34b04c;
        }
    }
    ctx->pc = 0x34B0D4u;
label_34b0d4:
    // 0x34b0d4: 0x1000ffdd  b           . + 4 + (-0x23 << 2)
    ctx->pc = 0x34B0D4u;
    {
        const bool branch_taken_0x34b0d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x34B0D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34B0D4u;
        // 0x34b0d8: 0xae600000  sw          $zero, 0x0($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34b0d4) {
            ctx->pc = 0x34B04Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_34b04c;
        }
    }
    ctx->pc = 0x34B0DCu;
label_34b0dc:
    // 0x34b0dc: 0x1000ffdb  b           . + 4 + (-0x25 << 2)
    ctx->pc = 0x34B0DCu;
    {
        const bool branch_taken_0x34b0dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x34B0E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34B0DCu;
        // 0x34b0e0: 0xae600000  sw          $zero, 0x0($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34b0dc) {
            ctx->pc = 0x34B04Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_34b04c;
        }
    }
    ctx->pc = 0x34B0E4u;
label_34b0e4:
    // 0x34b0e4: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x34b0e4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x34b0e8: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x34b0e8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x34b0ec: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x34b0ecu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x34b0f0: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x34b0f0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x34b0f4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x34b0f4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x34b0f8: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x34b0f8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x34b0fc: 0x3e00008  jr          $ra
    ctx->pc = 0x34B0FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x34B100u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34B0FCu;
        // 0x34b100: 0x27bd0370  addiu       $sp, $sp, 0x370 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 880));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34B0FCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x34B104u;
    // 0x34b104: 0x0  nop
    ctx->pc = 0x34b104u;
    // NOP
    // 0x34b108: 0x0  nop
    ctx->pc = 0x34b108u;
    // NOP
    // 0x34b10c: 0x0  nop
    ctx->pc = 0x34b10cu;
    // NOP
    ctx->pc = 0x34b110u;
}
