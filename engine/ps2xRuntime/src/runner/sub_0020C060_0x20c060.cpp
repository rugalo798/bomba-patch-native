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

// Function: sub_0020C060
// Address: 0x20c060 - 0x20c2f0
void sub_0020C060_0x20c060(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0020C060_0x20c060");
#endif

    switch (ctx->pc) {
        case 0x20c090u: goto label_20c090;
        case 0x20c0b8u: goto label_20c0b8;
        case 0x20c0c0u: goto label_20c0c0;
        case 0x20c0ccu: goto label_20c0cc;
        case 0x20c0d4u: goto label_20c0d4;
        case 0x20c0f4u: goto label_20c0f4;
        case 0x20c100u: goto label_20c100;
        case 0x20c140u: goto label_20c140;
        case 0x20c178u: goto label_20c178;
        case 0x20c188u: goto label_20c188;
        case 0x20c1b4u: goto label_20c1b4;
        case 0x20c1d8u: goto label_20c1d8;
        case 0x20c1f4u: goto label_20c1f4;
        case 0x20c20cu: goto label_20c20c;
        case 0x20c258u: goto label_20c258;
        case 0x20c260u: goto label_20c260;
        case 0x20c268u: goto label_20c268;
        case 0x20c270u: goto label_20c270;
        case 0x20c278u: goto label_20c278;
        case 0x20c280u: goto label_20c280;
        case 0x20c28cu: goto label_20c28c;
        case 0x20c2b0u: goto label_20c2b0;
        case 0x20c2b8u: goto label_20c2b8;
        case 0x20c2c0u: goto label_20c2c0;
        case 0x20c2c8u: goto label_20c2c8;
        default: break;
    }

    ctx->pc = 0x20c060u;

    // 0x20c060: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x20c060u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x20c064: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x20c064u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x20c068: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x20c068u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x20c06c: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x20c06cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x20c070: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x20c070u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20c074: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x20c074u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x20c078: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x20c078u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x20c07c: 0x1280007e  beqz        $s4, . + 4 + (0x7E << 2)
    ctx->pc = 0x20C07Cu;
    {
        const bool branch_taken_0x20c07c = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x20C080u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20C07Cu;
        // 0x20c080: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20c07c) {
            ctx->pc = 0x20C278u;
            goto label_20c278;
        }
    }
    ctx->pc = 0x20C084u;
    // 0x20c084: 0x8e910004  lw          $s1, 0x4($s4)
    ctx->pc = 0x20c084u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4)));
    // 0x20c088: 0x12200015  beqz        $s1, . + 4 + (0x15 << 2)
    ctx->pc = 0x20C088u;
    {
        const bool branch_taken_0x20c088 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x20c088) {
            ctx->pc = 0x20C0E0u;
            goto label_20c0e0;
        }
    }
    ctx->pc = 0x20C090u;
label_20c090:
    // 0x20c090: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x20c090u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x20c094: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x20C094u;
    {
        const bool branch_taken_0x20c094 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x20c094) {
            ctx->pc = 0x20C0A0u;
            goto label_20c0a0;
        }
    }
    ctx->pc = 0x20C09Cu;
    // 0x20c09c: 0xac400004  sw          $zero, 0x4($v0)
    ctx->pc = 0x20c09cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 0));
label_20c0a0:
    // 0x20c0a0: 0x8e220004  lw          $v0, 0x4($s1)
    ctx->pc = 0x20c0a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x20c0a4: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x20C0A4u;
    {
        const bool branch_taken_0x20c0a4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x20c0a4) {
            ctx->pc = 0x20C0B0u;
            goto label_20c0b0;
        }
    }
    ctx->pc = 0x20C0ACu;
    // 0x20c0ac: 0xac400000  sw          $zero, 0x0($v0)
    ctx->pc = 0x20c0acu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 0));
label_20c0b0:
    // 0x20c0b0: 0xc0b2738  jal         func_2C9CE0
    ctx->pc = 0x20C0B0u;
    SET_GPR_U32(ctx, 31, 0x20C0B8u);
    ctx->pc = 0x20C0B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20C0B0u;
    // 0x20c0b4: 0x8e2405a0  lw          $a0, 0x5A0($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 1440)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C9CE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C9CE0u, 0x20C0B0u, 0x20C0B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20C0B8u;
label_20c0b8:
    // 0x20c0b8: 0xc07a154  jal         func_1E8550
    ctx->pc = 0x20C0B8u;
    SET_GPR_U32(ctx, 31, 0x20C0C0u);
    ctx->pc = 0x20C0BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20C0B8u;
    // 0x20c0bc: 0x8e240590  lw          $a0, 0x590($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 1424)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E8550u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E8550u, 0x20C0B8u, 0x20C0C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20C0C0u;
label_20c0c0:
    // 0x20c0c0: 0x8e300004  lw          $s0, 0x4($s1)
    ctx->pc = 0x20c0c0u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x20c0c4: 0xc06de40  jal         func_1B7900
    ctx->pc = 0x20C0C4u;
    SET_GPR_U32(ctx, 31, 0x20C0CCu);
    ctx->pc = 0x20C0C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20C0C4u;
    // 0x20c0c8: 0x8e2405a4  lw          $a0, 0x5A4($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 1444)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B7900u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B7900u, 0x20C0C4u, 0x20C0CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20C0CCu;
label_20c0cc:
    // 0x20c0cc: 0xc06de24  jal         func_1B7890
    ctx->pc = 0x20C0CCu;
    SET_GPR_U32(ctx, 31, 0x20C0D4u);
    ctx->pc = 0x20C0D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20C0CCu;
    // 0x20c0d0: 0x8e2405a4  lw          $a0, 0x5A4($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 1444)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B7890u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B7890u, 0x20C0CCu, 0x20C0D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20C0D4u;
label_20c0d4:
    // 0x20c0d4: 0x1600ffee  bnez        $s0, . + 4 + (-0x12 << 2)
    ctx->pc = 0x20C0D4u;
    {
        const bool branch_taken_0x20c0d4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x20C0D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20C0D4u;
        // 0x20c0d8: 0x200882d  daddu       $s1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20c0d4) {
            ctx->pc = 0x20C090u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_20c090;
        }
    }
    ctx->pc = 0x20C0DCu;
    // 0x20c0dc: 0x0  nop
    ctx->pc = 0x20c0dcu;
    // NOP
label_20c0e0:
    // 0x20c0e0: 0x8e900000  lw          $s0, 0x0($s4)
    ctx->pc = 0x20c0e0u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x20c0e4: 0x12000069  beqz        $s0, . + 4 + (0x69 << 2)
    ctx->pc = 0x20C0E4u;
    {
        const bool branch_taken_0x20c0e4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x20c0e4) {
            ctx->pc = 0x20C28Cu;
            goto label_20c28c;
        }
    }
    ctx->pc = 0x20C0ECu;
    // 0x20c0ec: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x20c0ecu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20c0f0: 0x200882d  daddu       $s1, $s0, $zero
    ctx->pc = 0x20c0f0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_20c0f4:
    // 0x20c0f4: 0x8e240594  lw          $a0, 0x594($s1)
    ctx->pc = 0x20c0f4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 1428)));
    // 0x20c0f8: 0xc07a8f0  jal         func_1EA3C0
    ctx->pc = 0x20C0F8u;
    SET_GPR_U32(ctx, 31, 0x20C100u);
    ctx->pc = 0x20C0FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20C0F8u;
    // 0x20c0fc: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EA3C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EA3C0u, 0x20C0F8u, 0x20C100u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20C100u;
label_20c100:
    // 0x20c100: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x20c100u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x20c104: 0x2a420002  slti        $v0, $s2, 0x2
    ctx->pc = 0x20c104u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x20c108: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x20C108u;
    {
        const bool branch_taken_0x20c108 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x20C10Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20C108u;
        // 0x20c10c: 0x26310004  addiu       $s1, $s1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20c108) {
            ctx->pc = 0x20C0F4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_20c0f4;
        }
    }
    ctx->pc = 0x20C110u;
    // 0x20c110: 0x12000042  beqz        $s0, . + 4 + (0x42 << 2)
    ctx->pc = 0x20C110u;
    {
        const bool branch_taken_0x20c110 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x20C114u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20C110u;
        // 0x20c114: 0x8203000d  lb          $v1, 0xD($s0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 13)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20c110) {
            ctx->pc = 0x20C21Cu;
            goto label_20c21c;
        }
    }
    ctx->pc = 0x20C118u;
    // 0x20c118: 0x92020009  lbu         $v0, 0x9($s0)
    ctx->pc = 0x20c118u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 9)));
    // 0x20c11c: 0x1040003f  beqz        $v0, . + 4 + (0x3F << 2)
    ctx->pc = 0x20C11Cu;
    {
        const bool branch_taken_0x20c11c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x20c11c) {
            ctx->pc = 0x20C21Cu;
            goto label_20c21c;
        }
    }
    ctx->pc = 0x20C124u;
    // 0x20c124: 0x8202000c  lb          $v0, 0xC($s0)
    ctx->pc = 0x20c124u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x20c128: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x20c128u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x20c12c: 0x43082a  slt         $at, $v0, $v1
    ctx->pc = 0x20c12cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x20c130: 0x10200003  beqz        $at, . + 4 + (0x3 << 2)
    ctx->pc = 0x20C130u;
    {
        const bool branch_taken_0x20c130 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x20c130) {
            ctx->pc = 0x20C140u;
            goto label_20c140;
        }
    }
    ctx->pc = 0x20C138u;
    // 0x20c138: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x20C138u;
    {
        const bool branch_taken_0x20c138 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20C13Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20C138u;
        // 0x20c13c: 0xa202000d  sb          $v0, 0xD($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 13), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20c138) {
            ctx->pc = 0x20C154u;
            goto label_20c154;
        }
    }
    ctx->pc = 0x20C140u;
label_20c140:
    // 0x20c140: 0x4610002  bgez        $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x20C140u;
    {
        const bool branch_taken_0x20c140 = (GPR_S64(ctx, 3) >= 0);
        if (branch_taken_0x20c140) {
            ctx->pc = 0x20C14Cu;
            goto label_20c14c;
        }
    }
    ctx->pc = 0x20C148u;
    // 0x20c148: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x20c148u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_20c14c:
    // 0x20c14c: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x20c14cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20c150: 0xa202000d  sb          $v0, 0xD($s0)
    ctx->pc = 0x20c150u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 13), (uint8_t)GPR_U32(ctx, 2));
label_20c154:
    // 0x20c154: 0x92030008  lbu         $v1, 0x8($s0)
    ctx->pc = 0x20c154u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x20c158: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x20c158u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x20c15c: 0x34630002  ori         $v1, $v1, 0x2
    ctx->pc = 0x20c15cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)2);
    // 0x20c160: 0xa2030008  sb          $v1, 0x8($s0)
    ctx->pc = 0x20c160u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 8), (uint8_t)GPR_U32(ctx, 3));
    // 0x20c164: 0x92030009  lbu         $v1, 0x9($s0)
    ctx->pc = 0x20c164u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 9)));
    // 0x20c168: 0x1462002c  bne         $v1, $v0, . + 4 + (0x2C << 2)
    ctx->pc = 0x20C168u;
    {
        const bool branch_taken_0x20c168 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x20c168) {
            ctx->pc = 0x20C21Cu;
            goto label_20c21c;
        }
    }
    ctx->pc = 0x20C170u;
    // 0x20c170: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x20c170u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20c174: 0x200882d  daddu       $s1, $s0, $zero
    ctx->pc = 0x20c174u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_20c178:
    // 0x20c178: 0x26330010  addiu       $s3, $s1, 0x10
    ctx->pc = 0x20c178u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 17), 16));
    // 0x20c17c: 0x27a50060  addiu       $a1, $sp, 0x60
    ctx->pc = 0x20c17cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x20c180: 0xc0b2e3c  jal         func_2CB8F0
    ctx->pc = 0x20C180u;
    SET_GPR_U32(ctx, 31, 0x20C188u);
    ctx->pc = 0x20C184u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20C180u;
    // 0x20c184: 0x26640028  addiu       $a0, $s3, 0x28 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 40));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2CB8F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2CB8F0u, 0x20C180u, 0x20C188u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20C188u;
label_20c188:
    // 0x20c188: 0x8202000d  lb          $v0, 0xD($s0)
    ctx->pc = 0x20c188u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 13)));
    // 0x20c18c: 0x56420012  bnel        $s2, $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x20C18Cu;
    {
        const bool branch_taken_0x20c18c = (GPR_U64(ctx, 18) != GPR_U64(ctx, 2));
        if (branch_taken_0x20c18c) {
            ctx->pc = 0x20C190u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x20C18Cu;
            // 0x20c190: 0x92630001  lbu         $v1, 0x1($s3) (Delay Slot)
            SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 1)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x20C1D8u;
            goto label_20c1d8;
        }
    }
    ctx->pc = 0x20C194u;
    // 0x20c194: 0x92630001  lbu         $v1, 0x1($s3)
    ctx->pc = 0x20c194u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 1)));
    // 0x20c198: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x20c198u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x20c19c: 0x14620005  bne         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x20C19Cu;
    {
        const bool branch_taken_0x20c19c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x20c19c) {
            ctx->pc = 0x20C1B4u;
            goto label_20c1b4;
        }
    }
    ctx->pc = 0x20C1A4u;
    // 0x20c1a4: 0x3c024120  lui         $v0, 0x4120
    ctx->pc = 0x20c1a4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16672 << 16));
    // 0x20c1a8: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x20c1a8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x20c1ac: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x20C1ACu;
    {
        const bool branch_taken_0x20c1ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20C1B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20C1ACu;
        // 0x20c1b0: 0x3c0340a0  lui         $v1, 0x40A0 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16544 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20c1ac) {
            ctx->pc = 0x20C1BCu;
            goto label_20c1bc;
        }
    }
    ctx->pc = 0x20C1B4u;
label_20c1b4:
    // 0x20c1b4: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x20c1b4u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x20c1b8: 0x3c0340a0  lui         $v1, 0x40A0
    ctx->pc = 0x20c1b8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16544 << 16));
label_20c1bc:
    // 0x20c1bc: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x20c1bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x20c1c0: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x20c1c0u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x20c1c4: 0x0  nop
    ctx->pc = 0x20c1c4u;
    // NOP
    // 0x20c1c8: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x20c1c8u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x20c1cc: 0xe7a00060  swc1        $f0, 0x60($sp)
    ctx->pc = 0x20c1ccu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 96), bits); }
    // 0x20c1d0: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x20C1D0u;
    {
        const bool branch_taken_0x20c1d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20C1D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20C1D0u;
        // 0x20c1d4: 0xa2620000  sb          $v0, 0x0($s3) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 19), 0), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20c1d0) {
            ctx->pc = 0x20C200u;
            goto label_20c200;
        }
    }
    ctx->pc = 0x20C1D8u;
label_20c1d8:
    // 0x20c1d8: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x20c1d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x20c1dc: 0x14620005  bne         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x20C1DCu;
    {
        const bool branch_taken_0x20c1dc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x20c1dc) {
            ctx->pc = 0x20C1F4u;
            goto label_20c1f4;
        }
    }
    ctx->pc = 0x20C1E4u;
    // 0x20c1e4: 0x3c024120  lui         $v0, 0x4120
    ctx->pc = 0x20c1e4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16672 << 16));
    // 0x20c1e8: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x20c1e8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x20c1ec: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x20C1ECu;
    {
        const bool branch_taken_0x20c1ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20C1F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20C1ECu;
        // 0x20c1f0: 0xe7a00060  swc1        $f0, 0x60($sp) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 96), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x20c1ec) {
            ctx->pc = 0x20C1FCu;
            goto label_20c1fc;
        }
    }
    ctx->pc = 0x20C1F4u;
label_20c1f4:
    // 0x20c1f4: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x20c1f4u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x20c1f8: 0xe7a00060  swc1        $f0, 0x60($sp)
    ctx->pc = 0x20c1f8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 96), bits); }
label_20c1fc:
    // 0x20c1fc: 0xa2600000  sb          $zero, 0x0($s3)
    ctx->pc = 0x20c1fcu;
    WRITE8(ADD32(GPR_U32(ctx, 19), 0), (uint8_t)GPR_U32(ctx, 0));
label_20c200:
    // 0x20c200: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x20c200u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20c204: 0xc082918  jal         func_20A460
    ctx->pc = 0x20C204u;
    SET_GPR_U32(ctx, 31, 0x20C20Cu);
    ctx->pc = 0x20C208u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20C204u;
    // 0x20c208: 0x27a50060  addiu       $a1, $sp, 0x60 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20A460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20A460u, 0x20C204u, 0x20C20Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20C20Cu;
label_20c20c:
    // 0x20c20c: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x20c20cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x20c210: 0x2a42000b  slti        $v0, $s2, 0xB
    ctx->pc = 0x20c210u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)11) ? 1 : 0);
    // 0x20c214: 0x1440ffd8  bnez        $v0, . + 4 + (-0x28 << 2)
    ctx->pc = 0x20C214u;
    {
        const bool branch_taken_0x20c214 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x20C218u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20C214u;
        // 0x20c218: 0x2631007c  addiu       $s1, $s1, 0x7C (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 124));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20c214) {
            ctx->pc = 0x20C178u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_20c178;
        }
    }
    ctx->pc = 0x20C21Cu;
label_20c21c:
    // 0x20c21c: 0x24030005  addiu       $v1, $zero, 0x5
    ctx->pc = 0x20c21cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x20c220: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x20c220u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x20c224: 0xa2030009  sb          $v1, 0x9($s0)
    ctx->pc = 0x20c224u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 9), (uint8_t)GPR_U32(ctx, 3));
    // 0x20c228: 0x92830009  lbu         $v1, 0x9($s4)
    ctx->pc = 0x20c228u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 9)));
    // 0x20c22c: 0x10620014  beq         $v1, $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x20C22Cu;
    {
        const bool branch_taken_0x20c22c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x20C230u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20C22Cu;
        // 0x20c230: 0x8e900000  lw          $s0, 0x0($s4) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20c22c) {
            ctx->pc = 0x20C280u;
            goto label_20c280;
        }
    }
    ctx->pc = 0x20C234u;
    // 0x20c234: 0x12000002  beqz        $s0, . + 4 + (0x2 << 2)
    ctx->pc = 0x20C234u;
    {
        const bool branch_taken_0x20c234 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x20c234) {
            ctx->pc = 0x20C240u;
            goto label_20c240;
        }
    }
    ctx->pc = 0x20C23Cu;
    // 0x20c23c: 0xae000004  sw          $zero, 0x4($s0)
    ctx->pc = 0x20c23cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 0));
label_20c240:
    // 0x20c240: 0x8e820004  lw          $v0, 0x4($s4)
    ctx->pc = 0x20c240u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4)));
    // 0x20c244: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x20C244u;
    {
        const bool branch_taken_0x20c244 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x20c244) {
            ctx->pc = 0x20C250u;
            goto label_20c250;
        }
    }
    ctx->pc = 0x20C24Cu;
    // 0x20c24c: 0xac400000  sw          $zero, 0x0($v0)
    ctx->pc = 0x20c24cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 0));
label_20c250:
    // 0x20c250: 0xc0b2738  jal         func_2C9CE0
    ctx->pc = 0x20C250u;
    SET_GPR_U32(ctx, 31, 0x20C258u);
    ctx->pc = 0x20C254u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20C250u;
    // 0x20c254: 0x8e8405a0  lw          $a0, 0x5A0($s4) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 1440)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C9CE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C9CE0u, 0x20C250u, 0x20C258u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20C258u;
label_20c258:
    // 0x20c258: 0xc07a154  jal         func_1E8550
    ctx->pc = 0x20C258u;
    SET_GPR_U32(ctx, 31, 0x20C260u);
    ctx->pc = 0x20C25Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20C258u;
    // 0x20c25c: 0x8e840590  lw          $a0, 0x590($s4) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 1424)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E8550u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E8550u, 0x20C258u, 0x20C260u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20C260u;
label_20c260:
    // 0x20c260: 0xc06de40  jal         func_1B7900
    ctx->pc = 0x20C260u;
    SET_GPR_U32(ctx, 31, 0x20C268u);
    ctx->pc = 0x20C264u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20C260u;
    // 0x20c264: 0x8e8405a4  lw          $a0, 0x5A4($s4) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 1444)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B7900u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B7900u, 0x20C260u, 0x20C268u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20C268u;
label_20c268:
    // 0x20c268: 0xc06de24  jal         func_1B7890
    ctx->pc = 0x20C268u;
    SET_GPR_U32(ctx, 31, 0x20C270u);
    ctx->pc = 0x20C26Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20C268u;
    // 0x20c26c: 0x8e8405a4  lw          $a0, 0x5A4($s4) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 1444)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B7890u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B7890u, 0x20C268u, 0x20C270u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20C270u;
label_20c270:
    // 0x20c270: 0x10000016  b           . + 4 + (0x16 << 2)
    ctx->pc = 0x20C270u;
    {
        const bool branch_taken_0x20c270 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20C274u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20C270u;
        // 0x20c274: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20c270) {
            ctx->pc = 0x20C2CCu;
            goto label_20c2cc;
        }
    }
    ctx->pc = 0x20C278u;
label_20c278:
    // 0x20c278: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x20C278u;
    {
        const bool branch_taken_0x20c278 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20C27Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20C278u;
        // 0x20c27c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20c278) {
            ctx->pc = 0x20C2CCu;
            goto label_20c2cc;
        }
    }
    ctx->pc = 0x20C280u;
label_20c280:
    // 0x20c280: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x20c280u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x20c284: 0x1000fffa  b           . + 4 + (-0x6 << 2)
    ctx->pc = 0x20C284u;
    {
        const bool branch_taken_0x20c284 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20C288u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20C284u;
        // 0x20c288: 0xa2820009  sb          $v0, 0x9($s4) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 20), 9), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20c284) {
            ctx->pc = 0x20C270u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_20c270;
        }
    }
    ctx->pc = 0x20C28Cu;
label_20c28c:
    // 0x20c28c: 0x12000002  beqz        $s0, . + 4 + (0x2 << 2)
    ctx->pc = 0x20C28Cu;
    {
        const bool branch_taken_0x20c28c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x20c28c) {
            ctx->pc = 0x20C298u;
            goto label_20c298;
        }
    }
    ctx->pc = 0x20C294u;
    // 0x20c294: 0xae000004  sw          $zero, 0x4($s0)
    ctx->pc = 0x20c294u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 0));
label_20c298:
    // 0x20c298: 0x8e820004  lw          $v0, 0x4($s4)
    ctx->pc = 0x20c298u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4)));
    // 0x20c29c: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x20C29Cu;
    {
        const bool branch_taken_0x20c29c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x20c29c) {
            ctx->pc = 0x20C2A8u;
            goto label_20c2a8;
        }
    }
    ctx->pc = 0x20C2A4u;
    // 0x20c2a4: 0xac400000  sw          $zero, 0x0($v0)
    ctx->pc = 0x20c2a4u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 0));
label_20c2a8:
    // 0x20c2a8: 0xc0b2738  jal         func_2C9CE0
    ctx->pc = 0x20C2A8u;
    SET_GPR_U32(ctx, 31, 0x20C2B0u);
    ctx->pc = 0x20C2ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20C2A8u;
    // 0x20c2ac: 0x8e8405a0  lw          $a0, 0x5A0($s4) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 1440)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C9CE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C9CE0u, 0x20C2A8u, 0x20C2B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20C2B0u;
label_20c2b0:
    // 0x20c2b0: 0xc07a154  jal         func_1E8550
    ctx->pc = 0x20C2B0u;
    SET_GPR_U32(ctx, 31, 0x20C2B8u);
    ctx->pc = 0x20C2B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20C2B0u;
    // 0x20c2b4: 0x8e840590  lw          $a0, 0x590($s4) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 1424)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E8550u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E8550u, 0x20C2B0u, 0x20C2B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20C2B8u;
label_20c2b8:
    // 0x20c2b8: 0xc06de40  jal         func_1B7900
    ctx->pc = 0x20C2B8u;
    SET_GPR_U32(ctx, 31, 0x20C2C0u);
    ctx->pc = 0x20C2BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20C2B8u;
    // 0x20c2bc: 0x8e8405a4  lw          $a0, 0x5A4($s4) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 1444)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B7900u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B7900u, 0x20C2B8u, 0x20C2C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20C2C0u;
label_20c2c0:
    // 0x20c2c0: 0xc06de24  jal         func_1B7890
    ctx->pc = 0x20C2C0u;
    SET_GPR_U32(ctx, 31, 0x20C2C8u);
    ctx->pc = 0x20C2C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20C2C0u;
    // 0x20c2c4: 0x8e8405a4  lw          $a0, 0x5A4($s4) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 1444)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B7890u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B7890u, 0x20C2C0u, 0x20C2C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20C2C8u;
label_20c2c8:
    // 0x20c2c8: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x20c2c8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_20c2cc:
    // 0x20c2cc: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x20c2ccu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x20c2d0: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x20c2d0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x20c2d4: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x20c2d4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x20c2d8: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x20c2d8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x20c2dc: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x20c2dcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x20c2e0: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x20c2e0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x20c2e4: 0x3e00008  jr          $ra
    ctx->pc = 0x20C2E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x20C2E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20C2E4u;
        // 0x20c2e8: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x20C2E4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x20C2ECu;
    // 0x20c2ec: 0x0  nop
    ctx->pc = 0x20c2ecu;
    // NOP
    ctx->pc = 0x20c2f0u;
}
