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

// Function: sub_001DD050
// Address: 0x1dd050 - 0x1dd130
void sub_001DD050_0x1dd050(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001DD050_0x1dd050");
#endif

    switch (ctx->pc) {
        case 0x1dd070u: goto label_1dd070;
        case 0x1dd078u: goto label_1dd078;
        case 0x1dd090u: goto label_1dd090;
        case 0x1dd0c0u: goto label_1dd0c0;
        case 0x1dd0ccu: goto label_1dd0cc;
        case 0x1dd0e4u: goto label_1dd0e4;
        case 0x1dd0ecu: goto label_1dd0ec;
        case 0x1dd0f4u: goto label_1dd0f4;
        case 0x1dd100u: goto label_1dd100;
        case 0x1dd108u: goto label_1dd108;
        case 0x1dd114u: goto label_1dd114;
        case 0x1dd120u: goto label_1dd120;
        default: break;
    }

    ctx->pc = 0x1dd050u;

    // 0x1dd050: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1dd050u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1dd054: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x1dd054u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x1dd058: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x1dd058u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x1dd05c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1dd05cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1dd060: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1dd060u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1dd064: 0x8c50abb0  lw          $s0, -0x5450($v0)
    ctx->pc = 0x1dd064u;
    SET_GPR_S32(ctx, 16, (int32_t)FAST_READ32(0x50ABB0u));
    // 0x1dd068: 0x12000025  beqz        $s0, . + 4 + (0x25 << 2)
    ctx->pc = 0x1DD068u;
    {
        const bool branch_taken_0x1dd068 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DD06Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DD068u;
        // 0x1dd06c: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dd068) {
            ctx->pc = 0x1DD100u;
            goto label_1dd100;
        }
    }
    ctx->pc = 0x1DD070u;
label_1dd070:
    // 0x1dd070: 0xc050240  jal         func_140900
    ctx->pc = 0x1DD070u;
    SET_GPR_U32(ctx, 31, 0x1DD078u);
    ctx->pc = 0x1DD074u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DD070u;
    // 0x1dd074: 0x8e040008  lw          $a0, 0x8($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140900u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140900u, 0x1DD070u, 0x1DD078u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DD078u;
label_1dd078:
    // 0x1dd078: 0x12220005  beq         $s1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1DD078u;
    {
        const bool branch_taken_0x1dd078 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        if (branch_taken_0x1dd078) {
            ctx->pc = 0x1DD090u;
            goto label_1dd090;
        }
    }
    ctx->pc = 0x1DD080u;
    // 0x1dd080: 0x8e100004  lw          $s0, 0x4($s0)
    ctx->pc = 0x1dd080u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x1dd084: 0x0  nop
    ctx->pc = 0x1dd084u;
    // NOP
    // 0x1dd088: 0x1600fff9  bnez        $s0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x1DD088u;
    {
        const bool branch_taken_0x1dd088 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x1dd088) {
            ctx->pc = 0x1DD070u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1dd070;
        }
    }
    ctx->pc = 0x1DD090u;
label_1dd090:
    // 0x1dd090: 0x52000019  beql        $s0, $zero, . + 4 + (0x19 << 2)
    ctx->pc = 0x1DD090u;
    {
        const bool branch_taken_0x1dd090 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x1dd090) {
            ctx->pc = 0x1DD094u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1DD090u;
            // 0x1dd094: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1DD0F8u;
            goto label_1dd0f8;
        }
    }
    ctx->pc = 0x1DD098u;
    // 0x1dd098: 0x92020018  lbu         $v0, 0x18($s0)
    ctx->pc = 0x1dd098u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x1dd09c: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x1dd09cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x1dd0a0: 0xa2020018  sb          $v0, 0x18($s0)
    ctx->pc = 0x1dd0a0u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 24), (uint8_t)GPR_U32(ctx, 2));
    // 0x1dd0a4: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1dd0a4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1dd0a8: 0x54400013  bnel        $v0, $zero, . + 4 + (0x13 << 2)
    ctx->pc = 0x1DD0A8u;
    {
        const bool branch_taken_0x1dd0a8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1dd0a8) {
            ctx->pc = 0x1DD0ACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1DD0A8u;
            // 0x1dd0ac: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1DD0F8u;
            goto label_1dd0f8;
        }
    }
    ctx->pc = 0x1DD0B0u;
    // 0x1dd0b0: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x1dd0b0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1dd0b4: 0x10800014  beqz        $a0, . + 4 + (0x14 << 2)
    ctx->pc = 0x1DD0B4u;
    {
        const bool branch_taken_0x1dd0b4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DD0B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DD0B4u;
        // 0x1dd0b8: 0x8e030004  lw          $v1, 0x4($s0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dd0b4) {
            ctx->pc = 0x1DD108u;
            goto label_1dd108;
        }
    }
    ctx->pc = 0x1DD0BCu;
    // 0x1dd0bc: 0xac830004  sw          $v1, 0x4($a0)
    ctx->pc = 0x1dd0bcu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 3));
label_1dd0c0:
    // 0x1dd0c0: 0x10600014  beqz        $v1, . + 4 + (0x14 << 2)
    ctx->pc = 0x1DD0C0u;
    {
        const bool branch_taken_0x1dd0c0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1dd0c0) {
            ctx->pc = 0x1DD114u;
            goto label_1dd114;
        }
    }
    ctx->pc = 0x1DD0C8u;
    // 0x1dd0c8: 0xac640000  sw          $a0, 0x0($v1)
    ctx->pc = 0x1dd0c8u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 4));
label_1dd0cc:
    // 0x1dd0cc: 0x92030019  lbu         $v1, 0x19($s0)
    ctx->pc = 0x1dd0ccu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 25)));
    // 0x1dd0d0: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x1dd0d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1dd0d4: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1DD0D4u;
    {
        const bool branch_taken_0x1dd0d4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1dd0d4) {
            ctx->pc = 0x1DD0E4u;
            goto label_1dd0e4;
        }
    }
    ctx->pc = 0x1DD0DCu;
    // 0x1dd0dc: 0xc050284  jal         func_140A10
    ctx->pc = 0x1DD0DCu;
    SET_GPR_U32(ctx, 31, 0x1DD0E4u);
    ctx->pc = 0x1DD0E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DD0DCu;
    // 0x1dd0e0: 0x8e040008  lw          $a0, 0x8($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140A10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140A10u, 0x1DD0DCu, 0x1DD0E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DD0E4u;
label_1dd0e4:
    // 0x1dd0e4: 0xc053cf8  jal         func_14F3E0
    ctx->pc = 0x1DD0E4u;
    SET_GPR_U32(ctx, 31, 0x1DD0ECu);
    ctx->pc = 0x1DD0E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DD0E4u;
    // 0x1dd0e8: 0x8e040008  lw          $a0, 0x8($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F3E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F3E0u, 0x1DD0E4u, 0x1DD0ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DD0ECu;
label_1dd0ec:
    // 0x1dd0ec: 0xc053cf8  jal         func_14F3E0
    ctx->pc = 0x1DD0ECu;
    SET_GPR_U32(ctx, 31, 0x1DD0F4u);
    ctx->pc = 0x1DD0F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DD0ECu;
    // 0x1dd0f0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F3E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F3E0u, 0x1DD0ECu, 0x1DD0F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DD0F4u;
label_1dd0f4:
    // 0x1dd0f4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1dd0f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1dd0f8:
    // 0x1dd0f8: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x1DD0F8u;
    {
        const bool branch_taken_0x1dd0f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DD0FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DD0F8u;
        // 0x1dd0fc: 0xdfbf0020  ld          $ra, 0x20($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dd0f8) {
            ctx->pc = 0x1DD120u;
            goto label_1dd120;
        }
    }
    ctx->pc = 0x1DD100u;
label_1dd100:
    // 0x1dd100: 0x1000ffe3  b           . + 4 + (-0x1D << 2)
    ctx->pc = 0x1DD100u;
    {
        const bool branch_taken_0x1dd100 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DD104u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DD100u;
        // 0x1dd104: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dd100) {
            ctx->pc = 0x1DD090u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1dd090;
        }
    }
    ctx->pc = 0x1DD108u;
label_1dd108:
    // 0x1dd108: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x1dd108u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x1dd10c: 0x1000ffec  b           . + 4 + (-0x14 << 2)
    ctx->pc = 0x1DD10Cu;
    {
        const bool branch_taken_0x1dd10c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DD110u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DD10Cu;
        // 0x1dd110: 0xac43abb0  sw          $v1, -0x5450($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 4294945712), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dd10c) {
            ctx->pc = 0x1DD0C0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1dd0c0;
        }
    }
    ctx->pc = 0x1DD114u;
label_1dd114:
    // 0x1dd114: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x1dd114u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x1dd118: 0x1000ffec  b           . + 4 + (-0x14 << 2)
    ctx->pc = 0x1DD118u;
    {
        const bool branch_taken_0x1dd118 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DD11Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DD118u;
        // 0x1dd11c: 0xac44abb4  sw          $a0, -0x544C($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 4294945716), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dd118) {
            ctx->pc = 0x1DD0CCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1dd0cc;
        }
    }
    ctx->pc = 0x1DD120u;
label_1dd120:
    // 0x1dd120: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1dd120u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1dd124: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1dd124u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1dd128: 0x3e00008  jr          $ra
    ctx->pc = 0x1DD128u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1DD12Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DD128u;
        // 0x1dd12c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1DD128u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1DD130u;
}
