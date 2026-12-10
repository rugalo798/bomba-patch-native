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

// Function: sub_0023CF00
// Address: 0x23cf00 - 0x23d060
void sub_0023CF00_0x23cf00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0023CF00_0x23cf00");
#endif

    switch (ctx->pc) {
        case 0x23cf18u: goto label_23cf18;
        case 0x23cf20u: goto label_23cf20;
        case 0x23cf28u: goto label_23cf28;
        case 0x23cf38u: goto label_23cf38;
        case 0x23cf4cu: goto label_23cf4c;
        case 0x23cf74u: goto label_23cf74;
        case 0x23cf98u: goto label_23cf98;
        case 0x23cfc8u: goto label_23cfc8;
        case 0x23cfe8u: goto label_23cfe8;
        case 0x23cff0u: goto label_23cff0;
        case 0x23d004u: goto label_23d004;
        case 0x23d03cu: goto label_23d03c;
        case 0x23d044u: goto label_23d044;
        case 0x23d04cu: goto label_23d04c;
        default: break;
    }

    ctx->pc = 0x23cf00u;

    // 0x23cf00: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x23cf00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x23cf04: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x23cf04u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x23cf08: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x23cf08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x23cf0c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x23cf0cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23cf10: 0xc090ae8  jal         func_242BA0
    ctx->pc = 0x23CF10u;
    SET_GPR_U32(ctx, 31, 0x23CF18u);
    ctx->pc = 0x23CF14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23CF10u;
    // 0x23cf14: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x242BA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x242BA0u, 0x23CF10u, 0x23CF18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23CF18u;
label_23cf18:
    // 0x23cf18: 0xc090a88  jal         func_242A20
    ctx->pc = 0x23CF18u;
    SET_GPR_U32(ctx, 31, 0x23CF20u);
    ctx->pc = 0x23CF1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23CF18u;
    // 0x23cf1c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x242A20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x242A20u, 0x23CF18u, 0x23CF20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23CF20u;
label_23cf20:
    // 0x23cf20: 0xc08d048  jal         func_234120
    ctx->pc = 0x23CF20u;
    SET_GPR_U32(ctx, 31, 0x23CF28u);
    ctx->pc = 0x234120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x234120u, 0x23CF20u, 0x23CF28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23CF28u;
label_23cf28:
    // 0x23cf28: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x23CF28u;
    {
        const bool branch_taken_0x23cf28 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x23cf28) {
            ctx->pc = 0x23CF44u;
            goto label_23cf44;
        }
    }
    ctx->pc = 0x23CF30u;
    // 0x23cf30: 0xc096290  jal         func_258A40
    ctx->pc = 0x23CF30u;
    SET_GPR_U32(ctx, 31, 0x23CF38u);
    ctx->pc = 0x258A40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x258A40u, 0x23CF30u, 0x23CF38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23CF38u;
label_23cf38:
    // 0x23cf38: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x23cf38u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x23cf3c: 0x14430022  bne         $v0, $v1, . + 4 + (0x22 << 2)
    ctx->pc = 0x23CF3Cu;
    {
        const bool branch_taken_0x23cf3c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x23cf3c) {
            ctx->pc = 0x23CFC8u;
            goto label_23cfc8;
        }
    }
    ctx->pc = 0x23CF44u;
label_23cf44:
    // 0x23cf44: 0xc089954  jal         func_226550
    ctx->pc = 0x23CF44u;
    SET_GPR_U32(ctx, 31, 0x23CF4Cu);
    ctx->pc = 0x226550u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x226550u, 0x23CF44u, 0x23CF4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23CF4Cu;
label_23cf4c:
    // 0x23cf4c: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x23cf4cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x23cf50: 0x90641609  lbu         $a0, 0x1609($v1)
    ctx->pc = 0x23cf50u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)FAST_READ8(0x571609u));
    // 0x23cf54: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x23cf54u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x23cf58: 0x14830025  bne         $a0, $v1, . + 4 + (0x25 << 2)
    ctx->pc = 0x23CF58u;
    {
        const bool branch_taken_0x23cf58 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        ctx->pc = 0x23CF5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23CF58u;
        // 0x23cf5c: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23cf58) {
            ctx->pc = 0x23CFF0u;
            goto label_23cff0;
        }
    }
    ctx->pc = 0x23CF60u;
    // 0x23cf60: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x23cf60u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x23cf64: 0x14830022  bne         $a0, $v1, . + 4 + (0x22 << 2)
    ctx->pc = 0x23CF64u;
    {
        const bool branch_taken_0x23cf64 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x23cf64) {
            ctx->pc = 0x23CFF0u;
            goto label_23cff0;
        }
    }
    ctx->pc = 0x23CF6Cu;
    // 0x23cf6c: 0xc0875d4  jal         func_21D750
    ctx->pc = 0x23CF6Cu;
    SET_GPR_U32(ctx, 31, 0x23CF74u);
    ctx->pc = 0x21D750u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21D750u, 0x23CF6Cu, 0x23CF74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23CF74u;
label_23cf74:
    // 0x23cf74: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x23cf74u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x23cf78: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x23cf78u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x23cf7c: 0x14830012  bne         $a0, $v1, . + 4 + (0x12 << 2)
    ctx->pc = 0x23CF7Cu;
    {
        const bool branch_taken_0x23cf7c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x23cf7c) {
            ctx->pc = 0x23CFC8u;
            goto label_23cfc8;
        }
    }
    ctx->pc = 0x23CF84u;
    // 0x23cf84: 0x12000010  beqz        $s0, . + 4 + (0x10 << 2)
    ctx->pc = 0x23CF84u;
    {
        const bool branch_taken_0x23cf84 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x23cf84) {
            ctx->pc = 0x23CFC8u;
            goto label_23cfc8;
        }
    }
    ctx->pc = 0x23CF8Cu;
    // 0x23cf8c: 0xae000014  sw          $zero, 0x14($s0)
    ctx->pc = 0x23cf8cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 0));
    // 0x23cf90: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x23cf90u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23cf94: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x23cf94u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_23cf98:
    // 0x23cf98: 0x82230001  lb          $v1, 0x1($s1)
    ctx->pc = 0x23cf98u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 17), 1)));
    // 0x23cf9c: 0x58600001  blezl       $v1, . + 4 + (0x1 << 2)
    ctx->pc = 0x23CF9Cu;
    {
        const bool branch_taken_0x23cf9c = (GPR_S64(ctx, 3) <= 0);
        if (branch_taken_0x23cf9c) {
            ctx->pc = 0x23CFA0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x23CF9Cu;
            // 0x23cfa0: 0x31823  negu        $v1, $v1 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 3)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x23CFA4u;
            goto label_23cfa4;
        }
    }
    ctx->pc = 0x23CFA4u;
label_23cfa4:
    // 0x23cfa4: 0x8e040014  lw          $a0, 0x14($s0)
    ctx->pc = 0x23cfa4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x23cfa8: 0xc32804  sllv        $a1, $v1, $a2
    ctx->pc = 0x23cfa8u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 3), GPR_U32(ctx, 6) & 0x1F));
    // 0x23cfac: 0x24e70001  addiu       $a3, $a3, 0x1
    ctx->pc = 0x23cfacu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x23cfb0: 0x26310034  addiu       $s1, $s1, 0x34
    ctx->pc = 0x23cfb0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 52));
    // 0x23cfb4: 0x28e30008  slti        $v1, $a3, 0x8
    ctx->pc = 0x23cfb4u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 7) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x23cfb8: 0x24c60004  addiu       $a2, $a2, 0x4
    ctx->pc = 0x23cfb8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4));
    // 0x23cfbc: 0x852025  or          $a0, $a0, $a1
    ctx->pc = 0x23cfbcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 5));
    // 0x23cfc0: 0x1460fff5  bnez        $v1, . + 4 + (-0xB << 2)
    ctx->pc = 0x23CFC0u;
    {
        const bool branch_taken_0x23cfc0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x23CFC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23CFC0u;
        // 0x23cfc4: 0xae040014  sw          $a0, 0x14($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23cfc0) {
            ctx->pc = 0x23CF98u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_23cf98;
        }
    }
    ctx->pc = 0x23CFC8u;
label_23cfc8:
    // 0x23cfc8: 0x3c03004f  lui         $v1, 0x4F
    ctx->pc = 0x23cfc8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)79 << 16));
    // 0x23cfcc: 0x24040004  addiu       $a0, $zero, 0x4
    ctx->pc = 0x23cfccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x23cfd0: 0x8c650a50  lw          $a1, 0xA50($v1)
    ctx->pc = 0x23cfd0u;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x4F0A50u));
    // 0x23cfd4: 0x10a40019  beq         $a1, $a0, . + 4 + (0x19 << 2)
    ctx->pc = 0x23CFD4u;
    {
        const bool branch_taken_0x23cfd4 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 4));
        if (branch_taken_0x23cfd4) {
            ctx->pc = 0x23D03Cu;
            goto label_23d03c;
        }
    }
    ctx->pc = 0x23CFDCu;
    // 0x23cfdc: 0x24030008  addiu       $v1, $zero, 0x8
    ctx->pc = 0x23cfdcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x23cfe0: 0x10a30016  beq         $a1, $v1, . + 4 + (0x16 << 2)
    ctx->pc = 0x23CFE0u;
    {
        const bool branch_taken_0x23cfe0 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 3));
        if (branch_taken_0x23cfe0) {
            ctx->pc = 0x23D03Cu;
            goto label_23d03c;
        }
    }
    ctx->pc = 0x23CFE8u;
label_23cfe8:
    // 0x23cfe8: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x23CFE8u;
    {
        const bool branch_taken_0x23cfe8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23CFECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23CFE8u;
        // 0x23cfec: 0xdfbf0020  ld          $ra, 0x20($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23cfe8) {
            ctx->pc = 0x23D04Cu;
            goto label_23d04c;
        }
    }
    ctx->pc = 0x23CFF0u;
label_23cff0:
    // 0x23cff0: 0x1200fff5  beqz        $s0, . + 4 + (-0xB << 2)
    ctx->pc = 0x23CFF0u;
    {
        const bool branch_taken_0x23cff0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x23cff0) {
            ctx->pc = 0x23CFC8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_23cfc8;
        }
    }
    ctx->pc = 0x23CFF8u;
    // 0x23cff8: 0xae000014  sw          $zero, 0x14($s0)
    ctx->pc = 0x23cff8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 0));
    // 0x23cffc: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x23cffcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23d000: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x23d000u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_23d004:
    // 0x23d004: 0x82230001  lb          $v1, 0x1($s1)
    ctx->pc = 0x23d004u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 17), 1)));
    // 0x23d008: 0x58600001  blezl       $v1, . + 4 + (0x1 << 2)
    ctx->pc = 0x23D008u;
    {
        const bool branch_taken_0x23d008 = (GPR_S64(ctx, 3) <= 0);
        if (branch_taken_0x23d008) {
            ctx->pc = 0x23D00Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x23D008u;
            // 0x23d00c: 0x31823  negu        $v1, $v1 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 3)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x23D010u;
            goto label_23d010;
        }
    }
    ctx->pc = 0x23D010u;
label_23d010:
    // 0x23d010: 0x8e040014  lw          $a0, 0x14($s0)
    ctx->pc = 0x23d010u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x23d014: 0xe32804  sllv        $a1, $v1, $a3
    ctx->pc = 0x23d014u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 3), GPR_U32(ctx, 7) & 0x1F));
    // 0x23d018: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x23d018u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x23d01c: 0x26310034  addiu       $s1, $s1, 0x34
    ctx->pc = 0x23d01cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 52));
    // 0x23d020: 0x28c30008  slti        $v1, $a2, 0x8
    ctx->pc = 0x23d020u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x23d024: 0x24e70004  addiu       $a3, $a3, 0x4
    ctx->pc = 0x23d024u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4));
    // 0x23d028: 0x852025  or          $a0, $a0, $a1
    ctx->pc = 0x23d028u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 5));
    // 0x23d02c: 0x1460fff5  bnez        $v1, . + 4 + (-0xB << 2)
    ctx->pc = 0x23D02Cu;
    {
        const bool branch_taken_0x23d02c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x23D030u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23D02Cu;
        // 0x23d030: 0xae040014  sw          $a0, 0x14($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23d02c) {
            ctx->pc = 0x23D004u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_23d004;
        }
    }
    ctx->pc = 0x23D034u;
    // 0x23d034: 0x1000ffe4  b           . + 4 + (-0x1C << 2)
    ctx->pc = 0x23D034u;
    {
        const bool branch_taken_0x23d034 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x23d034) {
            ctx->pc = 0x23CFC8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_23cfc8;
        }
    }
    ctx->pc = 0x23D03Cu;
label_23d03c:
    // 0x23d03c: 0xc091030  jal         func_2440C0
    ctx->pc = 0x23D03Cu;
    SET_GPR_U32(ctx, 31, 0x23D044u);
    ctx->pc = 0x2440C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2440C0u, 0x23D03Cu, 0x23D044u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23D044u;
label_23d044:
    // 0x23d044: 0x1000ffe8  b           . + 4 + (-0x18 << 2)
    ctx->pc = 0x23D044u;
    {
        const bool branch_taken_0x23d044 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x23d044) {
            ctx->pc = 0x23CFE8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_23cfe8;
        }
    }
    ctx->pc = 0x23D04Cu;
label_23d04c:
    // 0x23d04c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x23d04cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x23d050: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x23d050u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x23d054: 0x3e00008  jr          $ra
    ctx->pc = 0x23D054u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x23D058u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23D054u;
        // 0x23d058: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23D054u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x23D05Cu;
    // 0x23d05c: 0x0  nop
    ctx->pc = 0x23d05cu;
    // NOP
    ctx->pc = 0x23d060u;
}
