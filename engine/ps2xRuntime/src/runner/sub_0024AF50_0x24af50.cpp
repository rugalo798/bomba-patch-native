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

// Function: sub_0024AF50
// Address: 0x24af50 - 0x24b220
void sub_0024AF50_0x24af50(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0024AF50_0x24af50");
#endif

    switch (ctx->pc) {
        case 0x24af68u: goto label_24af68;
        case 0x24af98u: goto label_24af98;
        case 0x24afc4u: goto label_24afc4;
        case 0x24afdcu: goto label_24afdc;
        case 0x24aff4u: goto label_24aff4;
        case 0x24affcu: goto label_24affc;
        case 0x24b014u: goto label_24b014;
        case 0x24b02cu: goto label_24b02c;
        case 0x24b034u: goto label_24b034;
        case 0x24b064u: goto label_24b064;
        case 0x24b078u: goto label_24b078;
        case 0x24b090u: goto label_24b090;
        case 0x24b09cu: goto label_24b09c;
        case 0x24b0b8u: goto label_24b0b8;
        case 0x24b0c0u: goto label_24b0c0;
        case 0x24b0d0u: goto label_24b0d0;
        case 0x24b0f0u: goto label_24b0f0;
        case 0x24b0f8u: goto label_24b0f8;
        case 0x24b110u: goto label_24b110;
        case 0x24b128u: goto label_24b128;
        case 0x24b138u: goto label_24b138;
        case 0x24b150u: goto label_24b150;
        case 0x24b15cu: goto label_24b15c;
        case 0x24b188u: goto label_24b188;
        case 0x24b190u: goto label_24b190;
        case 0x24b19cu: goto label_24b19c;
        case 0x24b1acu: goto label_24b1ac;
        case 0x24b1bcu: goto label_24b1bc;
        case 0x24b1d0u: goto label_24b1d0;
        case 0x24b1d8u: goto label_24b1d8;
        case 0x24b1ecu: goto label_24b1ec;
        case 0x24b1f4u: goto label_24b1f4;
        case 0x24b200u: goto label_24b200;
        default: break;
    }

    ctx->pc = 0x24af50u;

    // 0x24af50: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x24af50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x24af54: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x24af54u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x24af58: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x24af58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x24af5c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x24af5cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x24af60: 0x10a0008e  beqz        $a1, . + 4 + (0x8E << 2)
    ctx->pc = 0x24AF60u;
    {
        const bool branch_taken_0x24af60 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x24AF64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24AF60u;
        // 0x24af64: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24af60) {
            ctx->pc = 0x24B19Cu;
            goto label_24b19c;
        }
    }
    ctx->pc = 0x24AF68u;
label_24af68:
    // 0x24af68: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x24af68u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x24af6c: 0x8c42bfe8  lw          $v0, -0x4018($v0)
    ctx->pc = 0x24af6cu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x56BFE8u));
    // 0x24af70: 0x2c410006  sltiu       $at, $v0, 0x6
    ctx->pc = 0x24af70u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
    // 0x24af74: 0x10200086  beqz        $at, . + 4 + (0x86 << 2)
    ctx->pc = 0x24AF74u;
    {
        const bool branch_taken_0x24af74 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x24af74) {
            ctx->pc = 0x24B190u;
            goto label_24b190;
        }
    }
    ctx->pc = 0x24AF7Cu;
    // 0x24af7c: 0x3c03003c  lui         $v1, 0x3C
    ctx->pc = 0x24af7cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)60 << 16));
    // 0x24af80: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x24af80u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x24af84: 0x24639d10  addiu       $v1, $v1, -0x62F0
    ctx->pc = 0x24af84u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294941968));
    // 0x24af88: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x24af88u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x24af8c: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x24af8cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x24af90: 0x400008  jr          $v0
    ctx->pc = 0x24AF90u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x24AF98u: goto label_24af98;
            case 0x24B064u: goto label_24b064;
            case 0x24B0F0u: goto label_24b0f0;
            case 0x24B110u: goto label_24b110;
            case 0x24B138u: goto label_24b138;
            case 0x24B190u: goto label_24b190;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24AF90u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x24AF98u;
label_24af98:
    // 0x24af98: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x24af98u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x24af9c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x24af9cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24afa0: 0xaf829ed0  sw          $v0, -0x6130($gp)
    ctx->pc = 0x24afa0u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294942416), GPR_U32(ctx, 2));
    // 0x24afa4: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x24afa4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24afa8: 0x3c022200  lui         $v0, 0x2200
    ctx->pc = 0x24afa8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)8704 << 16));
    // 0x24afac: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x24afacu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24afb0: 0x3444002b  ori         $a0, $v0, 0x2B
    ctx->pc = 0x24afb0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)43);
    // 0x24afb4: 0xaf809ecc  sw          $zero, -0x6134($gp)
    ctx->pc = 0x24afb4u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294942412), GPR_U32(ctx, 0));
    // 0x24afb8: 0x8e020008  lw          $v0, 0x8($s0)
    ctx->pc = 0x24afb8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x24afbc: 0xc091520  jal         func_245480
    ctx->pc = 0x24AFBCu;
    SET_GPR_U32(ctx, 31, 0x24AFC4u);
    ctx->pc = 0x24AFC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24AFBCu;
    // 0x24afc0: 0xaf829ed4  sw          $v0, -0x612C($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294942420), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x245480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x245480u, 0x24AFBCu, 0x24AFC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24AFC4u;
label_24afc4:
    // 0x24afc4: 0x3c022200  lui         $v0, 0x2200
    ctx->pc = 0x24afc4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)8704 << 16));
    // 0x24afc8: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x24afc8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x24afcc: 0x3444001e  ori         $a0, $v0, 0x1E
    ctx->pc = 0x24afccu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)30);
    // 0x24afd0: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x24afd0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24afd4: 0xc091520  jal         func_245480
    ctx->pc = 0x24AFD4u;
    SET_GPR_U32(ctx, 31, 0x24AFDCu);
    ctx->pc = 0x24AFD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24AFD4u;
    // 0x24afd8: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x245480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x245480u, 0x24AFD4u, 0x24AFDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24AFDCu;
label_24afdc:
    // 0x24afdc: 0x8e05001c  lw          $a1, 0x1C($s0)
    ctx->pc = 0x24afdcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
    // 0x24afe0: 0x3c022200  lui         $v0, 0x2200
    ctx->pc = 0x24afe0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)8704 << 16));
    // 0x24afe4: 0x3444001f  ori         $a0, $v0, 0x1F
    ctx->pc = 0x24afe4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)31);
    // 0x24afe8: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x24afe8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24afec: 0xc091520  jal         func_245480
    ctx->pc = 0x24AFECu;
    SET_GPR_U32(ctx, 31, 0x24AFF4u);
    ctx->pc = 0x24AFF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24AFECu;
    // 0x24aff0: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x245480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x245480u, 0x24AFECu, 0x24AFF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24AFF4u;
label_24aff4:
    // 0x24aff4: 0xc091d20  jal         func_247480
    ctx->pc = 0x24AFF4u;
    SET_GPR_U32(ctx, 31, 0x24AFFCu);
    ctx->pc = 0x247480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x247480u, 0x24AFF4u, 0x24AFFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24AFFCu;
label_24affc:
    // 0x24affc: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x24affcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24b000: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x24b000u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24b004: 0x3c022200  lui         $v0, 0x2200
    ctx->pc = 0x24b004u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)8704 << 16));
    // 0x24b008: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x24b008u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24b00c: 0xc091520  jal         func_245480
    ctx->pc = 0x24B00Cu;
    SET_GPR_U32(ctx, 31, 0x24B014u);
    ctx->pc = 0x24B010u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24B00Cu;
    // 0x24b010: 0x34440025  ori         $a0, $v0, 0x25 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)37);
    ctx->in_delay_slot = false;
    ctx->pc = 0x245480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x245480u, 0x24B00Cu, 0x24B014u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24B014u;
label_24b014:
    // 0x24b014: 0x8e050018  lw          $a1, 0x18($s0)
    ctx->pc = 0x24b014u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x24b018: 0x3c022200  lui         $v0, 0x2200
    ctx->pc = 0x24b018u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)8704 << 16));
    // 0x24b01c: 0x34440030  ori         $a0, $v0, 0x30
    ctx->pc = 0x24b01cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)48);
    // 0x24b020: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x24b020u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24b024: 0xc091520  jal         func_245480
    ctx->pc = 0x24B024u;
    SET_GPR_U32(ctx, 31, 0x24B02Cu);
    ctx->pc = 0x24B028u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24B024u;
    // 0x24b028: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x245480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x245480u, 0x24B024u, 0x24B02Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24B02Cu;
label_24b02c:
    // 0x24b02c: 0xc091d1c  jal         func_247470
    ctx->pc = 0x24B02Cu;
    SET_GPR_U32(ctx, 31, 0x24B034u);
    ctx->pc = 0x247470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x247470u, 0x24B02Cu, 0x24B034u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24B034u;
label_24b034:
    // 0x24b034: 0xaf829ed8  sw          $v0, -0x6128($gp)
    ctx->pc = 0x24b034u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294942424), GPR_U32(ctx, 2));
    // 0x24b038: 0x8e020020  lw          $v0, 0x20($s0)
    ctx->pc = 0x24b038u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
    // 0x24b03c: 0x21102  srl         $v0, $v0, 4
    ctx->pc = 0x24b03cu;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 4));
    // 0x24b040: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x24b040u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x24b044: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x24B044u;
    {
        const bool branch_taken_0x24b044 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x24b044) {
            ctx->pc = 0x24B054u;
            goto label_24b054;
        }
    }
    ctx->pc = 0x24B04Cu;
    // 0x24b04c: 0x8e020018  lw          $v0, 0x18($s0)
    ctx->pc = 0x24b04cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x24b050: 0xaf829ee8  sw          $v0, -0x6118($gp)
    ctx->pc = 0x24b050u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294942440), GPR_U32(ctx, 2));
label_24b054:
    // 0x24b054: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x24b054u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x24b058: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x24b058u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x24b05c: 0x1000004c  b           . + 4 + (0x4C << 2)
    ctx->pc = 0x24B05Cu;
    {
        const bool branch_taken_0x24b05c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24B060u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24B05Cu;
        // 0x24b060: 0xac43bfe8  sw          $v1, -0x4018($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 4294950888), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24b05c) {
            ctx->pc = 0x24B190u;
            goto label_24b190;
        }
    }
    ctx->pc = 0x24B064u;
label_24b064:
    // 0x24b064: 0x8f829ed4  lw          $v0, -0x612C($gp)
    ctx->pc = 0x24b064u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942420)));
    // 0x24b068: 0x8f839ed8  lw          $v1, -0x6128($gp)
    ctx->pc = 0x24b068u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942424)));
    // 0x24b06c: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x24b06cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x24b070: 0x1840004e  blez        $v0, . + 4 + (0x4E << 2)
    ctx->pc = 0x24B070u;
    {
        const bool branch_taken_0x24b070 = (GPR_S64(ctx, 2) <= 0);
        ctx->pc = 0x24B074u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24B070u;
        // 0x24b074: 0xaf829ed4  sw          $v0, -0x612C($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294942420), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24b070) {
            ctx->pc = 0x24B1ACu;
            goto label_24b1ac;
        }
    }
    ctx->pc = 0x24B078u;
label_24b078:
    // 0x24b078: 0x8f859ed8  lw          $a1, -0x6128($gp)
    ctx->pc = 0x24b078u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942424)));
    // 0x24b07c: 0x3c022200  lui         $v0, 0x2200
    ctx->pc = 0x24b07cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)8704 << 16));
    // 0x24b080: 0x34440021  ori         $a0, $v0, 0x21
    ctx->pc = 0x24b080u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)33);
    // 0x24b084: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x24b084u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24b088: 0xc091520  jal         func_245480
    ctx->pc = 0x24B088u;
    SET_GPR_U32(ctx, 31, 0x24B090u);
    ctx->pc = 0x24B08Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24B088u;
    // 0x24b08c: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x245480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x245480u, 0x24B088u, 0x24B090u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24B090u;
label_24b090:
    // 0x24b090: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x24b090u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x24b094: 0xc091d1c  jal         func_247470
    ctx->pc = 0x24B094u;
    SET_GPR_U32(ctx, 31, 0x24B09Cu);
    ctx->pc = 0x24B098u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24B094u;
    // 0x24b098: 0x8c51c014  lw          $s1, -0x3FEC($v0) (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294950932)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x247470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x247470u, 0x24B094u, 0x24B09Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24B09Cu;
label_24b09c:
    // 0x24b09c: 0x8f839ecc  lw          $v1, -0x6134($gp)
    ctx->pc = 0x24b09cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942412)));
    // 0x24b0a0: 0x621818  mult        $v1, $v1, $v0
    ctx->pc = 0x24b0a0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x24b0a4: 0x8e02000c  lw          $v0, 0xC($s0)
    ctx->pc = 0x24b0a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x24b0a8: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x24b0a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x24b0ac: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x24b0acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x24b0b0: 0xc091d20  jal         func_247480
    ctx->pc = 0x24B0B0u;
    SET_GPR_U32(ctx, 31, 0x24B0B8u);
    ctx->pc = 0x24B0B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24B0B0u;
    // 0x24b0b4: 0xaf829ee0  sw          $v0, -0x6120($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294942432), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x247480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x247480u, 0x24B0B0u, 0x24B0B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24B0B8u;
label_24b0b8:
    // 0x24b0b8: 0xc091d1c  jal         func_247470
    ctx->pc = 0x24B0B8u;
    SET_GPR_U32(ctx, 31, 0x24B0C0u);
    ctx->pc = 0x24B0BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24B0B8u;
    // 0x24b0bc: 0xaf829ee4  sw          $v0, -0x611C($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294942436), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x247470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x247470u, 0x24B0B8u, 0x24B0C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24B0C0u;
label_24b0c0:
    // 0x24b0c0: 0x8f849ee0  lw          $a0, -0x6120($gp)
    ctx->pc = 0x24b0c0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942432)));
    // 0x24b0c4: 0x8f859ee4  lw          $a1, -0x611C($gp)
    ctx->pc = 0x24b0c4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942436)));
    // 0x24b0c8: 0xc092d3c  jal         func_24B4F0
    ctx->pc = 0x24B0C8u;
    SET_GPR_U32(ctx, 31, 0x24B0D0u);
    ctx->pc = 0x24B0CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24B0C8u;
    // 0x24b0cc: 0x40302d  daddu       $a2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24B4F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24B4F0u, 0x24B0C8u, 0x24B0D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24B0D0u;
label_24b0d0:
    // 0x24b0d0: 0x8f849ecc  lw          $a0, -0x6134($gp)
    ctx->pc = 0x24b0d0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942412)));
    // 0x24b0d4: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x24b0d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x24b0d8: 0xaf829edc  sw          $v0, -0x6124($gp)
    ctx->pc = 0x24b0d8u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294942428), GPR_U32(ctx, 2));
    // 0x24b0dc: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x24b0dcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x24b0e0: 0xac43bfe8  sw          $v1, -0x4018($v0)
    ctx->pc = 0x24b0e0u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x56BFE8u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x56BFE8u, _value); } while (0);
    // 0x24b0e4: 0x24820001  addiu       $v0, $a0, 0x1
    ctx->pc = 0x24b0e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x24b0e8: 0x10000029  b           . + 4 + (0x29 << 2)
    ctx->pc = 0x24B0E8u;
    {
        const bool branch_taken_0x24b0e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24B0ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24B0E8u;
        // 0x24b0ec: 0xaf829ecc  sw          $v0, -0x6134($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294942412), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24b0e8) {
            ctx->pc = 0x24B190u;
            goto label_24b190;
        }
    }
    ctx->pc = 0x24B0F0u;
label_24b0f0:
    // 0x24b0f0: 0xc092d38  jal         func_24B4E0
    ctx->pc = 0x24B0F0u;
    SET_GPR_U32(ctx, 31, 0x24B0F8u);
    ctx->pc = 0x24B0F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24B0F0u;
    // 0x24b0f4: 0x8f849edc  lw          $a0, -0x6124($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942428)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24B4E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24B4E0u, 0x24B0F0u, 0x24B0F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24B0F8u;
label_24b0f8:
    // 0x24b0f8: 0x4410025  bgez        $v0, . + 4 + (0x25 << 2)
    ctx->pc = 0x24B0F8u;
    {
        const bool branch_taken_0x24b0f8 = (GPR_S64(ctx, 2) >= 0);
        if (branch_taken_0x24b0f8) {
            ctx->pc = 0x24B190u;
            goto label_24b190;
        }
    }
    ctx->pc = 0x24B100u;
    // 0x24b100: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x24b100u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x24b104: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x24b104u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x24b108: 0x10000021  b           . + 4 + (0x21 << 2)
    ctx->pc = 0x24B108u;
    {
        const bool branch_taken_0x24b108 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24B10Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24B108u;
        // 0x24b10c: 0xac43bfe8  sw          $v1, -0x4018($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 4294950888), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24b108) {
            ctx->pc = 0x24B190u;
            goto label_24b190;
        }
    }
    ctx->pc = 0x24B110u;
label_24b110:
    // 0x24b110: 0x3c022200  lui         $v0, 0x2200
    ctx->pc = 0x24b110u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)8704 << 16));
    // 0x24b114: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x24b114u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24b118: 0x34440023  ori         $a0, $v0, 0x23
    ctx->pc = 0x24b118u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)35);
    // 0x24b11c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x24b11cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24b120: 0xc091520  jal         func_245480
    ctx->pc = 0x24B120u;
    SET_GPR_U32(ctx, 31, 0x24B128u);
    ctx->pc = 0x24B124u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24B120u;
    // 0x24b124: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x245480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x245480u, 0x24B120u, 0x24B128u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24B128u;
label_24b128:
    // 0x24b128: 0x24030005  addiu       $v1, $zero, 0x5
    ctx->pc = 0x24b128u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x24b12c: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x24b12cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x24b130: 0x10000017  b           . + 4 + (0x17 << 2)
    ctx->pc = 0x24B130u;
    {
        const bool branch_taken_0x24b130 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24B134u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24B130u;
        // 0x24b134: 0xac43bfe8  sw          $v1, -0x4018($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 4294950888), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24b130) {
            ctx->pc = 0x24B190u;
            goto label_24b190;
        }
    }
    ctx->pc = 0x24B138u;
label_24b138:
    // 0x24b138: 0x3c022200  lui         $v0, 0x2200
    ctx->pc = 0x24b138u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)8704 << 16));
    // 0x24b13c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x24b13cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24b140: 0x3444001b  ori         $a0, $v0, 0x1B
    ctx->pc = 0x24b140u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)27);
    // 0x24b144: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x24b144u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24b148: 0xc091520  jal         func_245480
    ctx->pc = 0x24B148u;
    SET_GPR_U32(ctx, 31, 0x24B150u);
    ctx->pc = 0x24B14Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24B148u;
    // 0x24b14c: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x245480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x245480u, 0x24B148u, 0x24B150u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24B150u;
label_24b150:
    // 0x24b150: 0x5440001a  bnel        $v0, $zero, . + 4 + (0x1A << 2)
    ctx->pc = 0x24B150u;
    {
        const bool branch_taken_0x24b150 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x24b150) {
            ctx->pc = 0x24B154u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x24B150u;
            // 0x24b154: 0x3c022200  lui         $v0, 0x2200 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)8704 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x24B1BCu;
            goto label_24b1bc;
        }
    }
    ctx->pc = 0x24B158u;
    // 0x24b158: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x24b158u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_24b15c:
    // 0x24b15c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x24b15cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x24b160: 0x1462000b  bne         $v1, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x24B160u;
    {
        const bool branch_taken_0x24b160 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x24b160) {
            ctx->pc = 0x24B190u;
            goto label_24b190;
        }
    }
    ctx->pc = 0x24B168u;
    // 0x24b168: 0x8f829ed0  lw          $v0, -0x6130($gp)
    ctx->pc = 0x24b168u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942416)));
    // 0x24b16c: 0x54400021  bnel        $v0, $zero, . + 4 + (0x21 << 2)
    ctx->pc = 0x24B16Cu;
    {
        const bool branch_taken_0x24b16c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x24b16c) {
            ctx->pc = 0x24B170u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x24B16Cu;
            // 0x24b170: 0x24030002  addiu       $v1, $zero, 0x2 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x24B1F4u;
            goto label_24b1f4;
        }
    }
    ctx->pc = 0x24B174u;
    // 0x24b174: 0x8e020020  lw          $v0, 0x20($s0)
    ctx->pc = 0x24b174u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
    // 0x24b178: 0x21202  srl         $v0, $v0, 8
    ctx->pc = 0x24b178u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 8));
    // 0x24b17c: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x24b17cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x24b180: 0x54400015  bnel        $v0, $zero, . + 4 + (0x15 << 2)
    ctx->pc = 0x24B180u;
    {
        const bool branch_taken_0x24b180 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x24b180) {
            ctx->pc = 0x24B184u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x24B180u;
            // 0x24b184: 0x8f859ee8  lw          $a1, -0x6118($gp) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942440)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x24B1D8u;
            goto label_24b1d8;
        }
    }
    ctx->pc = 0x24B188u;
label_24b188:
    // 0x24b188: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x24b188u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x24b18c: 0xac40bfe8  sw          $zero, -0x4018($v0)
    ctx->pc = 0x24b18cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x56BFE8u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x56BFE8u, _value); } while (0);
label_24b190:
    // 0x24b190: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x24b190u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x24b194: 0x1000001a  b           . + 4 + (0x1A << 2)
    ctx->pc = 0x24B194u;
    {
        const bool branch_taken_0x24b194 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24B198u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24B194u;
        // 0x24b198: 0x8c42bfe8  lw          $v0, -0x4018($v0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294950888)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24b194) {
            ctx->pc = 0x24B200u;
            goto label_24b200;
        }
    }
    ctx->pc = 0x24B19Cu;
label_24b19c:
    // 0x24b19c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x24b19cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x24b1a0: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x24b1a0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x24b1a4: 0x1000ff70  b           . + 4 + (-0x90 << 2)
    ctx->pc = 0x24B1A4u;
    {
        const bool branch_taken_0x24b1a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24B1A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24B1A4u;
        // 0x24b1a8: 0xac43bfe8  sw          $v1, -0x4018($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 4294950888), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24b1a4) {
            ctx->pc = 0x24AF68u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_24af68;
        }
    }
    ctx->pc = 0x24B1ACu;
label_24b1ac:
    // 0x24b1ac: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x24b1acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x24b1b0: 0xaf809ed0  sw          $zero, -0x6130($gp)
    ctx->pc = 0x24b1b0u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294942416), GPR_U32(ctx, 0));
    // 0x24b1b4: 0x1000ffb0  b           . + 4 + (-0x50 << 2)
    ctx->pc = 0x24B1B4u;
    {
        const bool branch_taken_0x24b1b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24B1B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24B1B4u;
        // 0x24b1b8: 0xaf829ed8  sw          $v0, -0x6128($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294942424), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24b1b4) {
            ctx->pc = 0x24B078u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_24b078;
        }
    }
    ctx->pc = 0x24B1BCu;
label_24b1bc:
    // 0x24b1bc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x24b1bcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24b1c0: 0x3444001c  ori         $a0, $v0, 0x1C
    ctx->pc = 0x24b1c0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)28);
    // 0x24b1c4: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x24b1c4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24b1c8: 0xc091520  jal         func_245480
    ctx->pc = 0x24B1C8u;
    SET_GPR_U32(ctx, 31, 0x24B1D0u);
    ctx->pc = 0x24B1CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24B1C8u;
    // 0x24b1cc: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x245480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x245480u, 0x24B1C8u, 0x24B1D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24B1D0u;
label_24b1d0:
    // 0x24b1d0: 0x1000ffe2  b           . + 4 + (-0x1E << 2)
    ctx->pc = 0x24B1D0u;
    {
        const bool branch_taken_0x24b1d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24B1D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24B1D0u;
        // 0x24b1d4: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24b1d0) {
            ctx->pc = 0x24B15Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_24b15c;
        }
    }
    ctx->pc = 0x24B1D8u;
label_24b1d8:
    // 0x24b1d8: 0x3c022200  lui         $v0, 0x2200
    ctx->pc = 0x24b1d8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)8704 << 16));
    // 0x24b1dc: 0x34440030  ori         $a0, $v0, 0x30
    ctx->pc = 0x24b1dcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)48);
    // 0x24b1e0: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x24b1e0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24b1e4: 0xc091520  jal         func_245480
    ctx->pc = 0x24B1E4u;
    SET_GPR_U32(ctx, 31, 0x24B1ECu);
    ctx->pc = 0x24B1E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24B1E4u;
    // 0x24b1e8: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x245480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x245480u, 0x24B1E4u, 0x24B1ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24B1ECu;
label_24b1ec:
    // 0x24b1ec: 0x1000ffe6  b           . + 4 + (-0x1A << 2)
    ctx->pc = 0x24B1ECu;
    {
        const bool branch_taken_0x24b1ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x24b1ec) {
            ctx->pc = 0x24B188u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_24b188;
        }
    }
    ctx->pc = 0x24B1F4u;
label_24b1f4:
    // 0x24b1f4: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x24b1f4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x24b1f8: 0x1000ffe5  b           . + 4 + (-0x1B << 2)
    ctx->pc = 0x24B1F8u;
    {
        const bool branch_taken_0x24b1f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24B1FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24B1F8u;
        // 0x24b1fc: 0xac43bfe8  sw          $v1, -0x4018($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 4294950888), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24b1f8) {
            ctx->pc = 0x24B190u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_24b190;
        }
    }
    ctx->pc = 0x24B200u;
label_24b200:
    // 0x24b200: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x24b200u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x24b204: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x24b204u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x24b208: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x24b208u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x24b20c: 0x3e00008  jr          $ra
    ctx->pc = 0x24B20Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x24B210u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24B20Cu;
        // 0x24b210: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24B20Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x24B214u;
    // 0x24b214: 0x0  nop
    ctx->pc = 0x24b214u;
    // NOP
    // 0x24b218: 0x0  nop
    ctx->pc = 0x24b218u;
    // NOP
    // 0x24b21c: 0x0  nop
    ctx->pc = 0x24b21cu;
    // NOP
    ctx->pc = 0x24b220u;
}
