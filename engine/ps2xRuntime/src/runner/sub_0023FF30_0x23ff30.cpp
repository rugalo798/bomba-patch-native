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

// Function: sub_0023FF30
// Address: 0x23ff30 - 0x240210
void sub_0023FF30_0x23ff30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0023FF30_0x23ff30");
#endif

    switch (ctx->pc) {
        case 0x23ff70u: goto label_23ff70;
        case 0x23ff78u: goto label_23ff78;
        case 0x23ff8cu: goto label_23ff8c;
        case 0x23ff94u: goto label_23ff94;
        case 0x23ff9cu: goto label_23ff9c;
        case 0x23ffa4u: goto label_23ffa4;
        case 0x23ffb8u: goto label_23ffb8;
        case 0x23ffc0u: goto label_23ffc0;
        case 0x23ffc8u: goto label_23ffc8;
        case 0x23ffd0u: goto label_23ffd0;
        case 0x23ffd8u: goto label_23ffd8;
        case 0x23fff0u: goto label_23fff0;
        case 0x240000u: goto label_240000;
        case 0x240020u: goto label_240020;
        case 0x240028u: goto label_240028;
        case 0x240038u: goto label_240038;
        case 0x24004cu: goto label_24004c;
        case 0x240054u: goto label_240054;
        case 0x24005cu: goto label_24005c;
        case 0x240074u: goto label_240074;
        case 0x240080u: goto label_240080;
        case 0x240088u: goto label_240088;
        case 0x24009cu: goto label_24009c;
        case 0x2400a4u: goto label_2400a4;
        case 0x2400c4u: goto label_2400c4;
        case 0x2400d0u: goto label_2400d0;
        case 0x2400dcu: goto label_2400dc;
        case 0x2400e4u: goto label_2400e4;
        case 0x2400ecu: goto label_2400ec;
        case 0x240104u: goto label_240104;
        case 0x24010cu: goto label_24010c;
        case 0x240114u: goto label_240114;
        case 0x24011cu: goto label_24011c;
        case 0x240124u: goto label_240124;
        case 0x240138u: goto label_240138;
        case 0x240140u: goto label_240140;
        case 0x240148u: goto label_240148;
        case 0x240150u: goto label_240150;
        case 0x240164u: goto label_240164;
        case 0x24016cu: goto label_24016c;
        case 0x240174u: goto label_240174;
        case 0x24017cu: goto label_24017c;
        case 0x240190u: goto label_240190;
        case 0x2401a0u: goto label_2401a0;
        case 0x2401a8u: goto label_2401a8;
        case 0x2401d4u: goto label_2401d4;
        case 0x2401ecu: goto label_2401ec;
        case 0x2401f4u: goto label_2401f4;
        case 0x2401fcu: goto label_2401fc;
        default: break;
    }

    ctx->pc = 0x23ff30u;

    // 0x23ff30: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x23ff30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x23ff34: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x23ff34u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x23ff38: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x23ff38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x23ff3c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x23ff3cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x23ff40: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x23ff40u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x23ff44: 0x83829df4  lb          $v0, -0x620C($gp)
    ctx->pc = 0x23ff44u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294942196)));
    // 0x23ff48: 0x2c41000c  sltiu       $at, $v0, 0xC
    ctx->pc = 0x23ff48u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)12) ? 1 : 0);
    // 0x23ff4c: 0x102000b0  beqz        $at, . + 4 + (0xB0 << 2)
    ctx->pc = 0x23FF4Cu;
    {
        const bool branch_taken_0x23ff4c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x23ff4c) {
            ctx->pc = 0x240210u;
            return;
        }
    }
    ctx->pc = 0x23FF54u;
    // 0x23ff54: 0x3c03003c  lui         $v1, 0x3C
    ctx->pc = 0x23ff54u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)60 << 16));
    // 0x23ff58: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x23ff58u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x23ff5c: 0x24639ac0  addiu       $v1, $v1, -0x6540
    ctx->pc = 0x23ff5cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294941376));
    // 0x23ff60: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x23ff60u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x23ff64: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x23ff64u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x23ff68: 0x400008  jr          $v0
    ctx->pc = 0x23FF68u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x23FF70u: goto label_23ff70;
            case 0x23FF94u: goto label_23ff94;
            case 0x23FFB8u: goto label_23ffb8;
            case 0x24009Cu: goto label_24009c;
            case 0x2400DCu: goto label_2400dc;
            case 0x24011Cu: goto label_24011c;
            case 0x240140u: goto label_240140;
            case 0x240174u: goto label_240174;
            case 0x2401A0u: goto label_2401a0;
            case 0x2401F4u: goto label_2401f4;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23FF68u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x23FF70u;
label_23ff70:
    // 0x23ff70: 0xc08ff0c  jal         func_23FC30
    ctx->pc = 0x23FF70u;
    SET_GPR_U32(ctx, 31, 0x23FF78u);
    ctx->pc = 0x23FC30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23FC30u, 0x23FF70u, 0x23FF78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23FF78u;
label_23ff78:
    // 0x23ff78: 0x83829df4  lb          $v0, -0x620C($gp)
    ctx->pc = 0x23ff78u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294942196)));
    // 0x23ff7c: 0xaf809e18  sw          $zero, -0x61E8($gp)
    ctx->pc = 0x23ff7cu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294942232), GPR_U32(ctx, 0));
    // 0x23ff80: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x23ff80u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x23ff84: 0xc08fe88  jal         func_23FA20
    ctx->pc = 0x23FF84u;
    SET_GPR_U32(ctx, 31, 0x23FF8Cu);
    ctx->pc = 0x23FF88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23FF84u;
    // 0x23ff88: 0xa3829df4  sb          $v0, -0x620C($gp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294942196), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23FA20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23FA20u, 0x23FF84u, 0x23FF8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23FF8Cu;
label_23ff8c:
    // 0x23ff8c: 0x100000a1  b           . + 4 + (0xA1 << 2)
    ctx->pc = 0x23FF8Cu;
    {
        const bool branch_taken_0x23ff8c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23FF90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23FF8Cu;
        // 0x23ff90: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23ff8c) {
            ctx->pc = 0x240214u;
            return;
        }
    }
    ctx->pc = 0x23FF94u;
label_23ff94:
    // 0x23ff94: 0xc08fe88  jal         func_23FA20
    ctx->pc = 0x23FF94u;
    SET_GPR_U32(ctx, 31, 0x23FF9Cu);
    ctx->pc = 0x23FA20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23FA20u, 0x23FF94u, 0x23FF9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23FF9Cu;
label_23ff9c:
    // 0x23ff9c: 0xc06c824  jal         func_1B2090
    ctx->pc = 0x23FF9Cu;
    SET_GPR_U32(ctx, 31, 0x23FFA4u);
    ctx->pc = 0x1B2090u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B2090u, 0x23FF9Cu, 0x23FFA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23FFA4u;
label_23ffa4:
    // 0x23ffa4: 0x1040009a  beqz        $v0, . + 4 + (0x9A << 2)
    ctx->pc = 0x23FFA4u;
    {
        const bool branch_taken_0x23ffa4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x23ffa4) {
            ctx->pc = 0x240210u;
            return;
        }
    }
    ctx->pc = 0x23FFACu;
    // 0x23ffac: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x23ffacu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x23ffb0: 0x10000097  b           . + 4 + (0x97 << 2)
    ctx->pc = 0x23FFB0u;
    {
        const bool branch_taken_0x23ffb0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23FFB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23FFB0u;
        // 0x23ffb4: 0xa3829df4  sb          $v0, -0x620C($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 4294942196), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23ffb0) {
            ctx->pc = 0x240210u;
            return;
        }
    }
    ctx->pc = 0x23FFB8u;
label_23ffb8:
    // 0x23ffb8: 0xc08fe88  jal         func_23FA20
    ctx->pc = 0x23FFB8u;
    SET_GPR_U32(ctx, 31, 0x23FFC0u);
    ctx->pc = 0x23FA20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23FA20u, 0x23FFB8u, 0x23FFC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23FFC0u;
label_23ffc0:
    // 0x23ffc0: 0xc090ff0  jal         func_243FC0
    ctx->pc = 0x23FFC0u;
    SET_GPR_U32(ctx, 31, 0x23FFC8u);
    ctx->pc = 0x243FC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x243FC0u, 0x23FFC0u, 0x23FFC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23FFC8u;
label_23ffc8:
    // 0x23ffc8: 0xc053e48  jal         func_14F920
    ctx->pc = 0x23FFC8u;
    SET_GPR_U32(ctx, 31, 0x23FFD0u);
    ctx->pc = 0x23FFCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23FFC8u;
    // 0x23ffcc: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F920u, 0x23FFC8u, 0x23FFD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23FFD0u;
label_23ffd0:
    // 0x23ffd0: 0xc053e44  jal         func_14F910
    ctx->pc = 0x23FFD0u;
    SET_GPR_U32(ctx, 31, 0x23FFD8u);
    ctx->pc = 0x14F910u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F910u, 0x23FFD0u, 0x23FFD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23FFD8u;
label_23ffd8:
    // 0x23ffd8: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x23ffd8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x23ffdc: 0x3c050039  lui         $a1, 0x39
    ctx->pc = 0x23ffdcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)57 << 16));
    // 0x23ffe0: 0x27849df0  addiu       $a0, $gp, -0x6210
    ctx->pc = 0x23ffe0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 28), 4294942192));
    // 0x23ffe4: 0xaf829e14  sw          $v0, -0x61EC($gp)
    ctx->pc = 0x23ffe4u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294942228), GPR_U32(ctx, 2));
    // 0x23ffe8: 0xc08fcac  jal         func_23F2B0
    ctx->pc = 0x23FFE8u;
    SET_GPR_U32(ctx, 31, 0x23FFF0u);
    ctx->pc = 0x23FFECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23FFE8u;
    // 0x23ffec: 0x24a5c910  addiu       $a1, $a1, -0x36F0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294953232));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23F2B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23F2B0u, 0x23FFE8u, 0x23FFF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23FFF0u;
label_23fff0:
    // 0x23fff0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x23fff0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23fff4: 0x52000089  beql        $s0, $zero, . + 4 + (0x89 << 2)
    ctx->pc = 0x23FFF4u;
    {
        const bool branch_taken_0x23fff4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x23fff4) {
            ctx->pc = 0x23FFF8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x23FFF4u;
            // 0x23fff8: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x24021Cu;
            return;
        }
    }
    ctx->pc = 0x23FFFCu;
    // 0x23fffc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x23fffcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_240000:
    // 0x240000: 0xaf919e00  sw          $s1, -0x6200($gp)
    ctx->pc = 0x240000u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294942208), GPR_U32(ctx, 17));
    // 0x240004: 0x12020008  beq         $s0, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x240004u;
    {
        const bool branch_taken_0x240004 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x240008u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x240004u;
        // 0x240008: 0xaf909e18  sw          $s0, -0x61E8($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294942232), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x240004) {
            ctx->pc = 0x240028u;
            goto label_240028;
        }
    }
    ctx->pc = 0x24000Cu;
    // 0x24000c: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x24000cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x240010: 0x52020003  beql        $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x240010u;
    {
        const bool branch_taken_0x240010 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        if (branch_taken_0x240010) {
            ctx->pc = 0x240014u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x240010u;
            // 0x240014: 0x2402000a  addiu       $v0, $zero, 0xA (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
            ctx->in_delay_slot = false;
            ctx->pc = 0x240020u;
            goto label_240020;
        }
    }
    ctx->pc = 0x240018u;
    // 0x240018: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x240018u;
    {
        const bool branch_taken_0x240018 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x240018) {
            ctx->pc = 0x240030u;
            goto label_240030;
        }
    }
    ctx->pc = 0x240020u;
label_240020:
    // 0x240020: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x240020u;
    {
        const bool branch_taken_0x240020 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x240024u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x240020u;
        // 0x240024: 0xa3829df4  sb          $v0, -0x620C($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 4294942196), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x240020) {
            ctx->pc = 0x240030u;
            goto label_240030;
        }
    }
    ctx->pc = 0x240028u;
label_240028:
    // 0x240028: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x240028u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x24002c: 0xa3829df4  sb          $v0, -0x620C($gp)
    ctx->pc = 0x24002cu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294942196), (uint8_t)GPR_U32(ctx, 2));
label_240030:
    // 0x240030: 0xc090e48  jal         func_243920
    ctx->pc = 0x240030u;
    SET_GPR_U32(ctx, 31, 0x240038u);
    ctx->pc = 0x243920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x243920u, 0x240030u, 0x240038u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x240038u;
label_240038:
    // 0x240038: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x240038u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x24003c: 0x14430074  bne         $v0, $v1, . + 4 + (0x74 << 2)
    ctx->pc = 0x24003Cu;
    {
        const bool branch_taken_0x24003c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x24003c) {
            ctx->pc = 0x240210u;
            return;
        }
    }
    ctx->pc = 0x240044u;
    // 0x240044: 0xc08d984  jal         func_236610
    ctx->pc = 0x240044u;
    SET_GPR_U32(ctx, 31, 0x24004Cu);
    ctx->pc = 0x236610u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x236610u, 0x240044u, 0x24004Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24004Cu;
label_24004c:
    // 0x24004c: 0xc08d9f8  jal         func_2367E0
    ctx->pc = 0x24004Cu;
    SET_GPR_U32(ctx, 31, 0x240054u);
    ctx->pc = 0x2367E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2367E0u, 0x24004Cu, 0x240054u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x240054u;
label_240054:
    // 0x240054: 0xc08d9a0  jal         func_236680
    ctx->pc = 0x240054u;
    SET_GPR_U32(ctx, 31, 0x24005Cu);
    ctx->pc = 0x236680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x236680u, 0x240054u, 0x24005Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24005Cu;
label_24005c:
    // 0x24005c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x24005cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x240060: 0x1443006b  bne         $v0, $v1, . + 4 + (0x6B << 2)
    ctx->pc = 0x240060u;
    {
        const bool branch_taken_0x240060 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x240060) {
            ctx->pc = 0x240210u;
            return;
        }
    }
    ctx->pc = 0x240068u;
    // 0x240068: 0x3c028402  lui         $v0, 0x8402
    ctx->pc = 0x240068u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)33794 << 16));
    // 0x24006c: 0xc098fac  jal         func_263EB0
    ctx->pc = 0x24006Cu;
    SET_GPR_U32(ctx, 31, 0x240074u);
    ctx->pc = 0x240070u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24006Cu;
    // 0x240070: 0x34448400  ori         $a0, $v0, 0x8400 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)33792);
    ctx->in_delay_slot = false;
    ctx->pc = 0x263EB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x263EB0u, 0x24006Cu, 0x240074u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x240074u;
label_240074:
    // 0x240074: 0x3c040039  lui         $a0, 0x39
    ctx->pc = 0x240074u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)57 << 16));
    // 0x240078: 0xc08f3c0  jal         func_23CF00
    ctx->pc = 0x240078u;
    SET_GPR_U32(ctx, 31, 0x240080u);
    ctx->pc = 0x24007Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x240078u;
    // 0x24007c: 0x2484c910  addiu       $a0, $a0, -0x36F0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294953232));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23CF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23CF00u, 0x240078u, 0x240080u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x240080u;
label_240080:
    // 0x240080: 0xc222934  jal         func_88A4D0
    ctx->pc = 0x240080u;
    SET_GPR_U32(ctx, 31, 0x240088u);
    ctx->pc = 0x88A4D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x88A4D0u, 0x240080u, 0x240088u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x240088u;
label_240088:
    // 0x240088: 0x24030005  addiu       $v1, $zero, 0x5
    ctx->pc = 0x240088u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x24008c: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x24008cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x240090: 0xa3839df4  sb          $v1, -0x620C($gp)
    ctx->pc = 0x240090u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294942196), (uint8_t)GPR_U32(ctx, 3));
    // 0x240094: 0x1000005e  b           . + 4 + (0x5E << 2)
    ctx->pc = 0x240094u;
    {
        const bool branch_taken_0x240094 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x240098u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x240094u;
        // 0x240098: 0xaf829e18  sw          $v0, -0x61E8($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294942232), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x240094) {
            ctx->pc = 0x240210u;
            return;
        }
    }
    ctx->pc = 0x24009Cu;
label_24009c:
    // 0x24009c: 0xc090cdc  jal         func_243370
    ctx->pc = 0x24009Cu;
    SET_GPR_U32(ctx, 31, 0x2400A4u);
    ctx->pc = 0x243370u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x243370u, 0x24009Cu, 0x2400A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2400A4u;
label_2400a4:
    // 0x2400a4: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x2400a4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2400a8: 0x10430006  beq         $v0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x2400A8u;
    {
        const bool branch_taken_0x2400a8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x2400a8) {
            ctx->pc = 0x2400C4u;
            goto label_2400c4;
        }
    }
    ctx->pc = 0x2400B0u;
    // 0x2400b0: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x2400b0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2400b4: 0x10430003  beq         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x2400B4u;
    {
        const bool branch_taken_0x2400b4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x2400b4) {
            ctx->pc = 0x2400C4u;
            goto label_2400c4;
        }
    }
    ctx->pc = 0x2400BCu;
    // 0x2400bc: 0x10000054  b           . + 4 + (0x54 << 2)
    ctx->pc = 0x2400BCu;
    {
        const bool branch_taken_0x2400bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2400bc) {
            ctx->pc = 0x240210u;
            return;
        }
    }
    ctx->pc = 0x2400C4u;
label_2400c4:
    // 0x2400c4: 0x27849e04  addiu       $a0, $gp, -0x61FC
    ctx->pc = 0x2400c4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 28), 4294942212));
    // 0x2400c8: 0xc08d2f8  jal         func_234BE0
    ctx->pc = 0x2400C8u;
    SET_GPR_U32(ctx, 31, 0x2400D0u);
    ctx->pc = 0x2400CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2400C8u;
    // 0x2400cc: 0x24050008  addiu       $a1, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x234BE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x234BE0u, 0x2400C8u, 0x2400D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2400D0u;
label_2400d0:
    // 0x2400d0: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x2400d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2400d4: 0x1000004e  b           . + 4 + (0x4E << 2)
    ctx->pc = 0x2400D4u;
    {
        const bool branch_taken_0x2400d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2400D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2400D4u;
        // 0x2400d8: 0xa3829df4  sb          $v0, -0x620C($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 4294942196), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2400d4) {
            ctx->pc = 0x240210u;
            return;
        }
    }
    ctx->pc = 0x2400DCu;
label_2400dc:
    // 0x2400dc: 0xc08d278  jal         func_2349E0
    ctx->pc = 0x2400DCu;
    SET_GPR_U32(ctx, 31, 0x2400E4u);
    ctx->pc = 0x2400E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2400DCu;
    // 0x2400e0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2349E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2349E0u, 0x2400DCu, 0x2400E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2400E4u;
label_2400e4:
    // 0x2400e4: 0xc08fe0c  jal         func_23F830
    ctx->pc = 0x2400E4u;
    SET_GPR_U32(ctx, 31, 0x2400ECu);
    ctx->pc = 0x23F830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23F830u, 0x2400E4u, 0x2400ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2400ECu;
label_2400ec:
    // 0x2400ec: 0x10400048  beqz        $v0, . + 4 + (0x48 << 2)
    ctx->pc = 0x2400ECu;
    {
        const bool branch_taken_0x2400ec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2400ec) {
            ctx->pc = 0x240210u;
            return;
        }
    }
    ctx->pc = 0x2400F4u;
    // 0x2400f4: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x2400f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x2400f8: 0xa3809d98  sb          $zero, -0x6268($gp)
    ctx->pc = 0x2400f8u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294942104), (uint8_t)GPR_U32(ctx, 0));
    // 0x2400fc: 0xc222934  jal         func_88A4D0
    ctx->pc = 0x2400FCu;
    SET_GPR_U32(ctx, 31, 0x240104u);
    ctx->pc = 0x240100u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2400FCu;
    // 0x240100: 0xa3829df4  sb          $v0, -0x620C($gp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294942196), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x88A4D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x88A4D0u, 0x2400FCu, 0x240104u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x240104u;
label_240104:
    // 0x240104: 0xc07cc08  jal         func_1F3020
    ctx->pc = 0x240104u;
    SET_GPR_U32(ctx, 31, 0x24010Cu);
    ctx->pc = 0x240108u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x240104u;
    // 0x240108: 0x24040004  addiu       $a0, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F3020u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F3020u, 0x240104u, 0x24010Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24010Cu;
label_24010c:
    // 0x24010c: 0xc08d05c  jal         func_234170
    ctx->pc = 0x24010Cu;
    SET_GPR_U32(ctx, 31, 0x240114u);
    ctx->pc = 0x240110u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24010Cu;
    // 0x240110: 0x2404001f  addiu       $a0, $zero, 0x1F (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    ctx->in_delay_slot = false;
    ctx->pc = 0x234170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x234170u, 0x24010Cu, 0x240114u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x240114u;
label_240114:
    // 0x240114: 0x1000003e  b           . + 4 + (0x3E << 2)
    ctx->pc = 0x240114u;
    {
        const bool branch_taken_0x240114 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x240114) {
            ctx->pc = 0x240210u;
            return;
        }
    }
    ctx->pc = 0x24011Cu;
label_24011c:
    // 0x24011c: 0xc08da3c  jal         func_2368F0
    ctx->pc = 0x24011Cu;
    SET_GPR_U32(ctx, 31, 0x240124u);
    ctx->pc = 0x2368F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2368F0u, 0x24011Cu, 0x240124u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x240124u;
label_240124:
    // 0x240124: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x240124u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x240128: 0x14430039  bne         $v0, $v1, . + 4 + (0x39 << 2)
    ctx->pc = 0x240128u;
    {
        const bool branch_taken_0x240128 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x240128) {
            ctx->pc = 0x240210u;
            return;
        }
    }
    ctx->pc = 0x240130u;
    // 0x240130: 0xc2229c0  jal         func_88A700
    ctx->pc = 0x240130u;
    SET_GPR_U32(ctx, 31, 0x240138u);
    ctx->pc = 0x88A700u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x88A700u, 0x240130u, 0x240138u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x240138u;
label_240138:
    // 0x240138: 0x10000035  b           . + 4 + (0x35 << 2)
    ctx->pc = 0x240138u;
    {
        const bool branch_taken_0x240138 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24013Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x240138u;
        // 0x24013c: 0xa3809df4  sb          $zero, -0x620C($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 4294942196), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x240138) {
            ctx->pc = 0x240210u;
            return;
        }
    }
    ctx->pc = 0x240140u;
label_240140:
    // 0x240140: 0xc08d278  jal         func_2349E0
    ctx->pc = 0x240140u;
    SET_GPR_U32(ctx, 31, 0x240148u);
    ctx->pc = 0x240144u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x240140u;
    // 0x240144: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2349E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2349E0u, 0x240140u, 0x240148u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x240148u;
label_240148:
    // 0x240148: 0xc08fe0c  jal         func_23F830
    ctx->pc = 0x240148u;
    SET_GPR_U32(ctx, 31, 0x240150u);
    ctx->pc = 0x23F830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23F830u, 0x240148u, 0x240150u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x240150u;
label_240150:
    // 0x240150: 0x1040002f  beqz        $v0, . + 4 + (0x2F << 2)
    ctx->pc = 0x240150u;
    {
        const bool branch_taken_0x240150 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x240150) {
            ctx->pc = 0x240210u;
            return;
        }
    }
    ctx->pc = 0x240158u;
    // 0x240158: 0x24020008  addiu       $v0, $zero, 0x8
    ctx->pc = 0x240158u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x24015c: 0xc222934  jal         func_88A4D0
    ctx->pc = 0x24015Cu;
    SET_GPR_U32(ctx, 31, 0x240164u);
    ctx->pc = 0x240160u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24015Cu;
    // 0x240160: 0xa3829df4  sb          $v0, -0x620C($gp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294942196), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x88A4D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x88A4D0u, 0x24015Cu, 0x240164u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x240164u;
label_240164:
    // 0x240164: 0xc07cc08  jal         func_1F3020
    ctx->pc = 0x240164u;
    SET_GPR_U32(ctx, 31, 0x24016Cu);
    ctx->pc = 0x240168u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x240164u;
    // 0x240168: 0x24040004  addiu       $a0, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F3020u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F3020u, 0x240164u, 0x24016Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24016Cu;
label_24016c:
    // 0x24016c: 0x10000028  b           . + 4 + (0x28 << 2)
    ctx->pc = 0x24016Cu;
    {
        const bool branch_taken_0x24016c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x24016c) {
            ctx->pc = 0x240210u;
            return;
        }
    }
    ctx->pc = 0x240174u;
label_240174:
    // 0x240174: 0xc08da3c  jal         func_2368F0
    ctx->pc = 0x240174u;
    SET_GPR_U32(ctx, 31, 0x24017Cu);
    ctx->pc = 0x2368F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2368F0u, 0x240174u, 0x24017Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24017Cu;
label_24017c:
    // 0x24017c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x24017cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x240180: 0x14430023  bne         $v0, $v1, . + 4 + (0x23 << 2)
    ctx->pc = 0x240180u;
    {
        const bool branch_taken_0x240180 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x240180) {
            ctx->pc = 0x240210u;
            return;
        }
    }
    ctx->pc = 0x240188u;
    // 0x240188: 0xc2229c0  jal         func_88A700
    ctx->pc = 0x240188u;
    SET_GPR_U32(ctx, 31, 0x240190u);
    ctx->pc = 0x88A700u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x88A700u, 0x240188u, 0x240190u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x240190u;
label_240190:
    // 0x240190: 0x8f829e18  lw          $v0, -0x61E8($gp)
    ctx->pc = 0x240190u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942232)));
    // 0x240194: 0xa3809d98  sb          $zero, -0x6268($gp)
    ctx->pc = 0x240194u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294942104), (uint8_t)GPR_U32(ctx, 0));
    // 0x240198: 0x1000002e  b           . + 4 + (0x2E << 2)
    ctx->pc = 0x240198u;
    {
        const bool branch_taken_0x240198 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24019Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x240198u;
        // 0x24019c: 0xa3809df4  sb          $zero, -0x620C($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 4294942196), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x240198) {
            ctx->pc = 0x240254u;
            return;
        }
    }
    ctx->pc = 0x2401A0u;
label_2401a0:
    // 0x2401a0: 0xc08d9c4  jal         func_236710
    ctx->pc = 0x2401A0u;
    SET_GPR_U32(ctx, 31, 0x2401A8u);
    ctx->pc = 0x236710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x236710u, 0x2401A0u, 0x2401A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2401A8u;
label_2401a8:
    // 0x2401a8: 0x8f839e18  lw          $v1, -0x61E8($gp)
    ctx->pc = 0x2401a8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942232)));
    // 0x2401ac: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x2401acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2401b0: 0x14620025  bne         $v1, $v0, . + 4 + (0x25 << 2)
    ctx->pc = 0x2401B0u;
    {
        const bool branch_taken_0x2401b0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x2401b0) {
            ctx->pc = 0x240248u;
            return;
        }
    }
    ctx->pc = 0x2401B8u;
    // 0x2401b8: 0x3c02004f  lui         $v0, 0x4F
    ctx->pc = 0x2401b8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)79 << 16));
    // 0x2401bc: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x2401bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x2401c0: 0x8c420a50  lw          $v0, 0xA50($v0)
    ctx->pc = 0x2401c0u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x4F0A50u));
    // 0x2401c4: 0x10430020  beq         $v0, $v1, . + 4 + (0x20 << 2)
    ctx->pc = 0x2401C4u;
    {
        const bool branch_taken_0x2401c4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x2401c4) {
            ctx->pc = 0x240248u;
            return;
        }
    }
    ctx->pc = 0x2401CCu;
    // 0x2401cc: 0xc08d9a4  jal         func_236690
    ctx->pc = 0x2401CCu;
    SET_GPR_U32(ctx, 31, 0x2401D4u);
    ctx->pc = 0x236690u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x236690u, 0x2401CCu, 0x2401D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2401D4u;
label_2401d4:
    // 0x2401d4: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x2401d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2401d8: 0x1443001b  bne         $v0, $v1, . + 4 + (0x1B << 2)
    ctx->pc = 0x2401D8u;
    {
        const bool branch_taken_0x2401d8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x2401d8) {
            ctx->pc = 0x240248u;
            return;
        }
    }
    ctx->pc = 0x2401E0u;
    // 0x2401e0: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x2401e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x2401e4: 0xc222934  jal         func_88A4D0
    ctx->pc = 0x2401E4u;
    SET_GPR_U32(ctx, 31, 0x2401ECu);
    ctx->pc = 0x2401E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2401E4u;
    // 0x2401e8: 0xa3829df4  sb          $v0, -0x620C($gp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294942196), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x88A4D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x88A4D0u, 0x2401E4u, 0x2401ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2401ECu;
label_2401ec:
    // 0x2401ec: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x2401ECu;
    {
        const bool branch_taken_0x2401ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2401ec) {
            ctx->pc = 0x240210u;
            return;
        }
    }
    ctx->pc = 0x2401F4u;
label_2401f4:
    // 0x2401f4: 0xc08fe0c  jal         func_23F830
    ctx->pc = 0x2401F4u;
    SET_GPR_U32(ctx, 31, 0x2401FCu);
    ctx->pc = 0x23F830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23F830u, 0x2401F4u, 0x2401FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2401FCu;
label_2401fc:
    // 0x2401fc: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x2401FCu;
    {
        const bool branch_taken_0x2401fc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2401fc) {
            ctx->pc = 0x240210u;
            return;
        }
    }
    ctx->pc = 0x240204u;
    // 0x240204: 0x8f829e18  lw          $v0, -0x61E8($gp)
    ctx->pc = 0x240204u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942232)));
    // 0x240208: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x240208u;
    {
        const bool branch_taken_0x240208 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24020Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x240208u;
        // 0x24020c: 0xa3809df4  sb          $zero, -0x620C($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 4294942196), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x240208) {
            ctx->pc = 0x240254u;
            return;
        }
    }
    ctx->pc = 0x240210u;
}
