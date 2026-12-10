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

// Function: sub_00312A20
// Address: 0x312a20 - 0x312dd0
void sub_00312A20_0x312a20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00312A20_0x312a20");
#endif

    switch (ctx->pc) {
        case 0x312a68u: goto label_312a68;
        case 0x312a88u: goto label_312a88;
        case 0x312a90u: goto label_312a90;
        case 0x312a98u: goto label_312a98;
        case 0x312aa0u: goto label_312aa0;
        case 0x312ab0u: goto label_312ab0;
        case 0x312ab8u: goto label_312ab8;
        case 0x312ad0u: goto label_312ad0;
        case 0x312ad8u: goto label_312ad8;
        case 0x312ae0u: goto label_312ae0;
        case 0x312af0u: goto label_312af0;
        case 0x312af8u: goto label_312af8;
        case 0x312b10u: goto label_312b10;
        case 0x312b18u: goto label_312b18;
        case 0x312b20u: goto label_312b20;
        case 0x312b30u: goto label_312b30;
        case 0x312b38u: goto label_312b38;
        case 0x312b50u: goto label_312b50;
        case 0x312b58u: goto label_312b58;
        case 0x312b60u: goto label_312b60;
        case 0x312b70u: goto label_312b70;
        case 0x312b78u: goto label_312b78;
        case 0x312b90u: goto label_312b90;
        case 0x312b98u: goto label_312b98;
        case 0x312ba0u: goto label_312ba0;
        case 0x312bb0u: goto label_312bb0;
        case 0x312bb8u: goto label_312bb8;
        case 0x312bd0u: goto label_312bd0;
        case 0x312bd8u: goto label_312bd8;
        case 0x312be0u: goto label_312be0;
        case 0x312bf0u: goto label_312bf0;
        case 0x312bf8u: goto label_312bf8;
        case 0x312c10u: goto label_312c10;
        case 0x312c18u: goto label_312c18;
        case 0x312c20u: goto label_312c20;
        case 0x312c3cu: goto label_312c3c;
        case 0x312c94u: goto label_312c94;
        case 0x312c9cu: goto label_312c9c;
        case 0x312cb8u: goto label_312cb8;
        case 0x312d10u: goto label_312d10;
        case 0x312d18u: goto label_312d18;
        case 0x312d34u: goto label_312d34;
        case 0x312d8cu: goto label_312d8c;
        case 0x312d9cu: goto label_312d9c;
        default: break;
    }

    ctx->pc = 0x312a20u;

    // 0x312a20: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x312a20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x312a24: 0x24e2fffc  addiu       $v0, $a3, -0x4
    ctx->pc = 0x312a24u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), 4294967292));
    // 0x312a28: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x312a28u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x312a2c: 0x2c41000c  sltiu       $at, $v0, 0xC
    ctx->pc = 0x312a2cu;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)12) ? 1 : 0);
    // 0x312a30: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x312a30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x312a34: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x312a34u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x312a38: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x312a38u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x312a3c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x312a3cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x312a40: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x312a40u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x312a44: 0x102000d1  beqz        $at, . + 4 + (0xD1 << 2)
    ctx->pc = 0x312A44u;
    {
        const bool branch_taken_0x312a44 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x312A48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x312A44u;
        // 0x312a48: 0xc0802d  daddu       $s0, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x312a44) {
            ctx->pc = 0x312D8Cu;
            goto label_312d8c;
        }
    }
    ctx->pc = 0x312A4Cu;
    // 0x312a4c: 0x3c03003c  lui         $v1, 0x3C
    ctx->pc = 0x312a4cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)60 << 16));
    // 0x312a50: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x312a50u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x312a54: 0x24632a80  addiu       $v1, $v1, 0x2A80
    ctx->pc = 0x312a54u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 10880));
    // 0x312a58: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x312a58u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x312a5c: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x312a5cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x312a60: 0x400008  jr          $v0
    ctx->pc = 0x312A60u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x312A68u: goto label_312a68;
            case 0x312A98u: goto label_312a98;
            case 0x312AD8u: goto label_312ad8;
            case 0x312B18u: goto label_312b18;
            case 0x312B58u: goto label_312b58;
            case 0x312B98u: goto label_312b98;
            case 0x312BD8u: goto label_312bd8;
            case 0x312C18u: goto label_312c18;
            case 0x312C94u: goto label_312c94;
            case 0x312D10u: goto label_312d10;
            case 0x312D8Cu: goto label_312d8c;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x312A60u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x312A68u;
label_312a68:
    // 0x312a68: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x312a68u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x312a6c: 0x51020008  beql        $t0, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x312A6Cu;
    {
        const bool branch_taken_0x312a6c = (GPR_U64(ctx, 8) == GPR_U64(ctx, 2));
        if (branch_taken_0x312a6c) {
            ctx->pc = 0x312A70u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x312A6Cu;
            // 0x312a70: 0x8e420fd4  lw          $v0, 0xFD4($s2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4052)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x312A90u;
            goto label_312a90;
        }
    }
    ctx->pc = 0x312A74u;
    // 0x312a74: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x312a74u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x312a78: 0x51020003  beql        $t0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x312A78u;
    {
        const bool branch_taken_0x312a78 = (GPR_U64(ctx, 8) == GPR_U64(ctx, 2));
        if (branch_taken_0x312a78) {
            ctx->pc = 0x312A7Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x312A78u;
            // 0x312a7c: 0x8e420fd0  lw          $v0, 0xFD0($s2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4048)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x312A88u;
            goto label_312a88;
        }
    }
    ctx->pc = 0x312A80u;
    // 0x312a80: 0x100000cb  b           . + 4 + (0xCB << 2)
    ctx->pc = 0x312A80u;
    {
        const bool branch_taken_0x312a80 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x312A84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x312A80u;
        // 0x312a84: 0xdfbf0030  ld          $ra, 0x30($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x312a80) {
            ctx->pc = 0x312DB0u;
            goto label_312db0;
        }
    }
    ctx->pc = 0x312A88u;
label_312a88:
    // 0x312a88: 0x100000c8  b           . + 4 + (0xC8 << 2)
    ctx->pc = 0x312A88u;
    {
        const bool branch_taken_0x312a88 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x312A8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x312A88u;
        // 0x312a8c: 0xae220000  sw          $v0, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x312a88) {
            ctx->pc = 0x312DACu;
            goto label_312dac;
        }
    }
    ctx->pc = 0x312A90u;
label_312a90:
    // 0x312a90: 0x100000c6  b           . + 4 + (0xC6 << 2)
    ctx->pc = 0x312A90u;
    {
        const bool branch_taken_0x312a90 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x312A94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x312A90u;
        // 0x312a94: 0xae220000  sw          $v0, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x312a90) {
            ctx->pc = 0x312DACu;
            goto label_312dac;
        }
    }
    ctx->pc = 0x312A98u;
label_312a98:
    // 0x312a98: 0xc0c6424  jal         func_319090
    ctx->pc = 0x312A98u;
    SET_GPR_U32(ctx, 31, 0x312AA0u);
    ctx->pc = 0x319090u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x319090u, 0x312A98u, 0x312AA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x312AA0u;
label_312aa0:
    // 0x312aa0: 0x8c460ffc  lw          $a2, 0xFFC($v0)
    ctx->pc = 0x312aa0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4092)));
    // 0x312aa4: 0x27a4004f  addiu       $a0, $sp, 0x4F
    ctx->pc = 0x312aa4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 79));
    // 0x312aa8: 0xc0bd454  jal         func_2F5150
    ctx->pc = 0x312AA8u;
    SET_GPR_U32(ctx, 31, 0x312AB0u);
    ctx->pc = 0x312AACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x312AA8u;
    // 0x312aac: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F5150u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F5150u, 0x312AA8u, 0x312AB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x312AB0u;
label_312ab0:
    // 0x312ab0: 0xc0c6424  jal         func_319090
    ctx->pc = 0x312AB0u;
    SET_GPR_U32(ctx, 31, 0x312AB8u);
    ctx->pc = 0x312AB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x312AB0u;
    // 0x312ab4: 0x93b2004f  lbu         $s2, 0x4F($sp) (Delay Slot)
    SET_GPR_ZE32(ctx, 18, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 79)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x319090u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x319090u, 0x312AB0u, 0x312AB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x312AB8u;
label_312ab8:
    // 0x312ab8: 0xac52101c  sw          $s2, 0x101C($v0)
    ctx->pc = 0x312ab8u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4124), GPR_U32(ctx, 18));
    // 0x312abc: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x312abcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x312ac0: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x312ac0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x312ac4: 0x2406001c  addiu       $a2, $zero, 0x1C
    ctx->pc = 0x312ac4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    // 0x312ac8: 0xc0c4b74  jal         func_312DD0
    ctx->pc = 0x312AC8u;
    SET_GPR_U32(ctx, 31, 0x312AD0u);
    ctx->pc = 0x312ACCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x312AC8u;
    // 0x312acc: 0x24070005  addiu       $a3, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x312DD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x312DD0u, 0x312AC8u, 0x312AD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x312AD0u;
label_312ad0:
    // 0x312ad0: 0x100000b6  b           . + 4 + (0xB6 << 2)
    ctx->pc = 0x312AD0u;
    {
        const bool branch_taken_0x312ad0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x312ad0) {
            ctx->pc = 0x312DACu;
            goto label_312dac;
        }
    }
    ctx->pc = 0x312AD8u;
label_312ad8:
    // 0x312ad8: 0xc0c6424  jal         func_319090
    ctx->pc = 0x312AD8u;
    SET_GPR_U32(ctx, 31, 0x312AE0u);
    ctx->pc = 0x319090u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x319090u, 0x312AD8u, 0x312AE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x312AE0u;
label_312ae0:
    // 0x312ae0: 0x8c460ffc  lw          $a2, 0xFFC($v0)
    ctx->pc = 0x312ae0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4092)));
    // 0x312ae4: 0x27a4004f  addiu       $a0, $sp, 0x4F
    ctx->pc = 0x312ae4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 79));
    // 0x312ae8: 0xc0bd454  jal         func_2F5150
    ctx->pc = 0x312AE8u;
    SET_GPR_U32(ctx, 31, 0x312AF0u);
    ctx->pc = 0x312AECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x312AE8u;
    // 0x312aec: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F5150u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F5150u, 0x312AE8u, 0x312AF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x312AF0u;
label_312af0:
    // 0x312af0: 0xc0c6424  jal         func_319090
    ctx->pc = 0x312AF0u;
    SET_GPR_U32(ctx, 31, 0x312AF8u);
    ctx->pc = 0x312AF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x312AF0u;
    // 0x312af4: 0x93b2004f  lbu         $s2, 0x4F($sp) (Delay Slot)
    SET_GPR_ZE32(ctx, 18, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 79)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x319090u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x319090u, 0x312AF0u, 0x312AF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x312AF8u;
label_312af8:
    // 0x312af8: 0xac52101c  sw          $s2, 0x101C($v0)
    ctx->pc = 0x312af8u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4124), GPR_U32(ctx, 18));
    // 0x312afc: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x312afcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x312b00: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x312b00u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x312b04: 0x2406001a  addiu       $a2, $zero, 0x1A
    ctx->pc = 0x312b04u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    // 0x312b08: 0xc0c4b74  jal         func_312DD0
    ctx->pc = 0x312B08u;
    SET_GPR_U32(ctx, 31, 0x312B10u);
    ctx->pc = 0x312B0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x312B08u;
    // 0x312b0c: 0x24070005  addiu       $a3, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x312DD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x312DD0u, 0x312B08u, 0x312B10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x312B10u;
label_312b10:
    // 0x312b10: 0x100000a6  b           . + 4 + (0xA6 << 2)
    ctx->pc = 0x312B10u;
    {
        const bool branch_taken_0x312b10 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x312b10) {
            ctx->pc = 0x312DACu;
            goto label_312dac;
        }
    }
    ctx->pc = 0x312B18u;
label_312b18:
    // 0x312b18: 0xc0c6424  jal         func_319090
    ctx->pc = 0x312B18u;
    SET_GPR_U32(ctx, 31, 0x312B20u);
    ctx->pc = 0x319090u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x319090u, 0x312B18u, 0x312B20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x312B20u;
label_312b20:
    // 0x312b20: 0x8c460ffc  lw          $a2, 0xFFC($v0)
    ctx->pc = 0x312b20u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4092)));
    // 0x312b24: 0x27a4004f  addiu       $a0, $sp, 0x4F
    ctx->pc = 0x312b24u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 79));
    // 0x312b28: 0xc0bd454  jal         func_2F5150
    ctx->pc = 0x312B28u;
    SET_GPR_U32(ctx, 31, 0x312B30u);
    ctx->pc = 0x312B2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x312B28u;
    // 0x312b2c: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F5150u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F5150u, 0x312B28u, 0x312B30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x312B30u;
label_312b30:
    // 0x312b30: 0xc0c6424  jal         func_319090
    ctx->pc = 0x312B30u;
    SET_GPR_U32(ctx, 31, 0x312B38u);
    ctx->pc = 0x312B34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x312B30u;
    // 0x312b34: 0x93b2004f  lbu         $s2, 0x4F($sp) (Delay Slot)
    SET_GPR_ZE32(ctx, 18, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 79)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x319090u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x319090u, 0x312B30u, 0x312B38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x312B38u;
label_312b38:
    // 0x312b38: 0xac52101c  sw          $s2, 0x101C($v0)
    ctx->pc = 0x312b38u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4124), GPR_U32(ctx, 18));
    // 0x312b3c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x312b3cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x312b40: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x312b40u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x312b44: 0x2406001a  addiu       $a2, $zero, 0x1A
    ctx->pc = 0x312b44u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    // 0x312b48: 0xc0c4b74  jal         func_312DD0
    ctx->pc = 0x312B48u;
    SET_GPR_U32(ctx, 31, 0x312B50u);
    ctx->pc = 0x312B4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x312B48u;
    // 0x312b4c: 0x24070005  addiu       $a3, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x312DD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x312DD0u, 0x312B48u, 0x312B50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x312B50u;
label_312b50:
    // 0x312b50: 0x10000096  b           . + 4 + (0x96 << 2)
    ctx->pc = 0x312B50u;
    {
        const bool branch_taken_0x312b50 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x312b50) {
            ctx->pc = 0x312DACu;
            goto label_312dac;
        }
    }
    ctx->pc = 0x312B58u;
label_312b58:
    // 0x312b58: 0xc0c6424  jal         func_319090
    ctx->pc = 0x312B58u;
    SET_GPR_U32(ctx, 31, 0x312B60u);
    ctx->pc = 0x319090u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x319090u, 0x312B58u, 0x312B60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x312B60u;
label_312b60:
    // 0x312b60: 0x8c460ffc  lw          $a2, 0xFFC($v0)
    ctx->pc = 0x312b60u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4092)));
    // 0x312b64: 0x27a4004f  addiu       $a0, $sp, 0x4F
    ctx->pc = 0x312b64u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 79));
    // 0x312b68: 0xc0bd444  jal         func_2F5110
    ctx->pc = 0x312B68u;
    SET_GPR_U32(ctx, 31, 0x312B70u);
    ctx->pc = 0x312B6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x312B68u;
    // 0x312b6c: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F5110u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F5110u, 0x312B68u, 0x312B70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x312B70u;
label_312b70:
    // 0x312b70: 0xc0c6424  jal         func_319090
    ctx->pc = 0x312B70u;
    SET_GPR_U32(ctx, 31, 0x312B78u);
    ctx->pc = 0x312B74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x312B70u;
    // 0x312b74: 0x93b2004f  lbu         $s2, 0x4F($sp) (Delay Slot)
    SET_GPR_ZE32(ctx, 18, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 79)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x319090u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x319090u, 0x312B70u, 0x312B78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x312B78u;
label_312b78:
    // 0x312b78: 0xac52101c  sw          $s2, 0x101C($v0)
    ctx->pc = 0x312b78u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4124), GPR_U32(ctx, 18));
    // 0x312b7c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x312b7cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x312b80: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x312b80u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x312b84: 0x2406001a  addiu       $a2, $zero, 0x1A
    ctx->pc = 0x312b84u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    // 0x312b88: 0xc0c4b74  jal         func_312DD0
    ctx->pc = 0x312B88u;
    SET_GPR_U32(ctx, 31, 0x312B90u);
    ctx->pc = 0x312B8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x312B88u;
    // 0x312b8c: 0x24070005  addiu       $a3, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x312DD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x312DD0u, 0x312B88u, 0x312B90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x312B90u;
label_312b90:
    // 0x312b90: 0x10000086  b           . + 4 + (0x86 << 2)
    ctx->pc = 0x312B90u;
    {
        const bool branch_taken_0x312b90 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x312b90) {
            ctx->pc = 0x312DACu;
            goto label_312dac;
        }
    }
    ctx->pc = 0x312B98u;
label_312b98:
    // 0x312b98: 0xc0c6424  jal         func_319090
    ctx->pc = 0x312B98u;
    SET_GPR_U32(ctx, 31, 0x312BA0u);
    ctx->pc = 0x319090u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x319090u, 0x312B98u, 0x312BA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x312BA0u;
label_312ba0:
    // 0x312ba0: 0x8c460ffc  lw          $a2, 0xFFC($v0)
    ctx->pc = 0x312ba0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4092)));
    // 0x312ba4: 0x27a4004f  addiu       $a0, $sp, 0x4F
    ctx->pc = 0x312ba4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 79));
    // 0x312ba8: 0xc0bd444  jal         func_2F5110
    ctx->pc = 0x312BA8u;
    SET_GPR_U32(ctx, 31, 0x312BB0u);
    ctx->pc = 0x312BACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x312BA8u;
    // 0x312bac: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F5110u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F5110u, 0x312BA8u, 0x312BB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x312BB0u;
label_312bb0:
    // 0x312bb0: 0xc0c6424  jal         func_319090
    ctx->pc = 0x312BB0u;
    SET_GPR_U32(ctx, 31, 0x312BB8u);
    ctx->pc = 0x312BB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x312BB0u;
    // 0x312bb4: 0x93b2004f  lbu         $s2, 0x4F($sp) (Delay Slot)
    SET_GPR_ZE32(ctx, 18, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 79)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x319090u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x319090u, 0x312BB0u, 0x312BB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x312BB8u;
label_312bb8:
    // 0x312bb8: 0xac52101c  sw          $s2, 0x101C($v0)
    ctx->pc = 0x312bb8u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4124), GPR_U32(ctx, 18));
    // 0x312bbc: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x312bbcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x312bc0: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x312bc0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x312bc4: 0x2406001a  addiu       $a2, $zero, 0x1A
    ctx->pc = 0x312bc4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    // 0x312bc8: 0xc0c4b74  jal         func_312DD0
    ctx->pc = 0x312BC8u;
    SET_GPR_U32(ctx, 31, 0x312BD0u);
    ctx->pc = 0x312BCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x312BC8u;
    // 0x312bcc: 0x24070005  addiu       $a3, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x312DD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x312DD0u, 0x312BC8u, 0x312BD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x312BD0u;
label_312bd0:
    // 0x312bd0: 0x10000076  b           . + 4 + (0x76 << 2)
    ctx->pc = 0x312BD0u;
    {
        const bool branch_taken_0x312bd0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x312bd0) {
            ctx->pc = 0x312DACu;
            goto label_312dac;
        }
    }
    ctx->pc = 0x312BD8u;
label_312bd8:
    // 0x312bd8: 0xc0c6424  jal         func_319090
    ctx->pc = 0x312BD8u;
    SET_GPR_U32(ctx, 31, 0x312BE0u);
    ctx->pc = 0x319090u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x319090u, 0x312BD8u, 0x312BE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x312BE0u;
label_312be0:
    // 0x312be0: 0x8c460ffc  lw          $a2, 0xFFC($v0)
    ctx->pc = 0x312be0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4092)));
    // 0x312be4: 0x27a4004f  addiu       $a0, $sp, 0x4F
    ctx->pc = 0x312be4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 79));
    // 0x312be8: 0xc0bd444  jal         func_2F5110
    ctx->pc = 0x312BE8u;
    SET_GPR_U32(ctx, 31, 0x312BF0u);
    ctx->pc = 0x312BECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x312BE8u;
    // 0x312bec: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F5110u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F5110u, 0x312BE8u, 0x312BF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x312BF0u;
label_312bf0:
    // 0x312bf0: 0xc0c6424  jal         func_319090
    ctx->pc = 0x312BF0u;
    SET_GPR_U32(ctx, 31, 0x312BF8u);
    ctx->pc = 0x312BF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x312BF0u;
    // 0x312bf4: 0x93b2004f  lbu         $s2, 0x4F($sp) (Delay Slot)
    SET_GPR_ZE32(ctx, 18, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 79)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x319090u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x319090u, 0x312BF0u, 0x312BF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x312BF8u;
label_312bf8:
    // 0x312bf8: 0xac52101c  sw          $s2, 0x101C($v0)
    ctx->pc = 0x312bf8u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4124), GPR_U32(ctx, 18));
    // 0x312bfc: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x312bfcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x312c00: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x312c00u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x312c04: 0x2406001b  addiu       $a2, $zero, 0x1B
    ctx->pc = 0x312c04u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 27));
    // 0x312c08: 0xc0c4b74  jal         func_312DD0
    ctx->pc = 0x312C08u;
    SET_GPR_U32(ctx, 31, 0x312C10u);
    ctx->pc = 0x312C0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x312C08u;
    // 0x312c0c: 0x24070005  addiu       $a3, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x312DD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x312DD0u, 0x312C08u, 0x312C10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x312C10u;
label_312c10:
    // 0x312c10: 0x10000066  b           . + 4 + (0x66 << 2)
    ctx->pc = 0x312C10u;
    {
        const bool branch_taken_0x312c10 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x312c10) {
            ctx->pc = 0x312DACu;
            goto label_312dac;
        }
    }
    ctx->pc = 0x312C18u;
label_312c18:
    // 0x312c18: 0xc0bd40c  jal         func_2F5030
    ctx->pc = 0x312C18u;
    SET_GPR_U32(ctx, 31, 0x312C20u);
    ctx->pc = 0x312C1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x312C18u;
    // 0x312c1c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F5030u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F5030u, 0x312C18u, 0x312C20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x312C20u;
label_312c20:
    // 0x312c20: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x312c20u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x312c24: 0x27a4004f  addiu       $a0, $sp, 0x4F
    ctx->pc = 0x312c24u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 79));
    // 0x312c28: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x312c28u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x312c2c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x312c2cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x312c30: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x312c30u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x312c34: 0xc0bd454  jal         func_2F5150
    ctx->pc = 0x312C34u;
    SET_GPR_U32(ctx, 31, 0x312C3Cu);
    ctx->pc = 0x312C38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x312C34u;
    // 0x312c38: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F5150u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F5150u, 0x312C34u, 0x312C3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x312C3Cu;
label_312c3c:
    // 0x312c3c: 0x320500ff  andi        $a1, $s0, 0xFF
    ctx->pc = 0x312c3cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x312c40: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x312c40u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x312c44: 0x51100  sll         $v0, $a1, 4
    ctx->pc = 0x312c44u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 4));
    // 0x312c48: 0x93a4004f  lbu         $a0, 0x4F($sp)
    ctx->pc = 0x312c48u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 79)));
    // 0x312c4c: 0x453023  subu        $a2, $v0, $a1
    ctx->pc = 0x312c4cu;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x312c50: 0x24632390  addiu       $v1, $v1, 0x2390
    ctx->pc = 0x312c50u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 9104));
    // 0x312c54: 0x628c0  sll         $a1, $a2, 3
    ctx->pc = 0x312c54u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 6), 3));
    // 0x312c58: 0x3c020002  lui         $v0, 0x2
    ctx->pc = 0x312c58u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)2 << 16));
    // 0x312c5c: 0xa62823  subu        $a1, $a1, $a2
    ctx->pc = 0x312c5cu;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 6)));
    // 0x312c60: 0x34422c10  ori         $v0, $v0, 0x2C10
    ctx->pc = 0x312c60u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)11280);
    // 0x312c64: 0x52a00  sll         $a1, $a1, 8
    ctx->pc = 0x312c64u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 8));
    // 0x312c68: 0x652821  addu        $a1, $v1, $a1
    ctx->pc = 0x312c68u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x312c6c: 0x41900  sll         $v1, $a0, 4
    ctx->pc = 0x312c6cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 4));
    // 0x312c70: 0x642023  subu        $a0, $v1, $a0
    ctx->pc = 0x312c70u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x312c74: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x312c74u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x312c78: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x312c78u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x312c7c: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x312c7cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x312c80: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x312c80u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x312c84: 0x90630000  lbu         $v1, 0x0($v1)
    ctx->pc = 0x312c84u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x312c88: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x312c88u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x312c8c: 0x10000047  b           . + 4 + (0x47 << 2)
    ctx->pc = 0x312C8Cu;
    {
        const bool branch_taken_0x312c8c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x312C90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x312C8Cu;
        // 0x312c90: 0xae220000  sw          $v0, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x312c8c) {
            ctx->pc = 0x312DACu;
            goto label_312dac;
        }
    }
    ctx->pc = 0x312C94u;
label_312c94:
    // 0x312c94: 0xc0bd40c  jal         func_2F5030
    ctx->pc = 0x312C94u;
    SET_GPR_U32(ctx, 31, 0x312C9Cu);
    ctx->pc = 0x312C98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x312C94u;
    // 0x312c98: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F5030u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F5030u, 0x312C94u, 0x312C9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x312C9Cu;
label_312c9c:
    // 0x312c9c: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x312c9cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x312ca0: 0x27a4004f  addiu       $a0, $sp, 0x4F
    ctx->pc = 0x312ca0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 79));
    // 0x312ca4: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x312ca4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x312ca8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x312ca8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x312cac: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x312cacu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x312cb0: 0xc0bd444  jal         func_2F5110
    ctx->pc = 0x312CB0u;
    SET_GPR_U32(ctx, 31, 0x312CB8u);
    ctx->pc = 0x312CB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x312CB0u;
    // 0x312cb4: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F5110u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F5110u, 0x312CB0u, 0x312CB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x312CB8u;
label_312cb8:
    // 0x312cb8: 0x320500ff  andi        $a1, $s0, 0xFF
    ctx->pc = 0x312cb8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x312cbc: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x312cbcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x312cc0: 0x51100  sll         $v0, $a1, 4
    ctx->pc = 0x312cc0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 4));
    // 0x312cc4: 0x93a4004f  lbu         $a0, 0x4F($sp)
    ctx->pc = 0x312cc4u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 79)));
    // 0x312cc8: 0x453023  subu        $a2, $v0, $a1
    ctx->pc = 0x312cc8u;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x312ccc: 0x24632390  addiu       $v1, $v1, 0x2390
    ctx->pc = 0x312cccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 9104));
    // 0x312cd0: 0x628c0  sll         $a1, $a2, 3
    ctx->pc = 0x312cd0u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 6), 3));
    // 0x312cd4: 0x3c020002  lui         $v0, 0x2
    ctx->pc = 0x312cd4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)2 << 16));
    // 0x312cd8: 0xa62823  subu        $a1, $a1, $a2
    ctx->pc = 0x312cd8u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 6)));
    // 0x312cdc: 0x34422bad  ori         $v0, $v0, 0x2BAD
    ctx->pc = 0x312cdcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)11181);
    // 0x312ce0: 0x52a00  sll         $a1, $a1, 8
    ctx->pc = 0x312ce0u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 8));
    // 0x312ce4: 0x652821  addu        $a1, $v1, $a1
    ctx->pc = 0x312ce4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x312ce8: 0x41900  sll         $v1, $a0, 4
    ctx->pc = 0x312ce8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 4));
    // 0x312cec: 0x642023  subu        $a0, $v1, $a0
    ctx->pc = 0x312cecu;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x312cf0: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x312cf0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x312cf4: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x312cf4u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x312cf8: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x312cf8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x312cfc: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x312cfcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x312d00: 0x90630000  lbu         $v1, 0x0($v1)
    ctx->pc = 0x312d00u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x312d04: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x312d04u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x312d08: 0x10000028  b           . + 4 + (0x28 << 2)
    ctx->pc = 0x312D08u;
    {
        const bool branch_taken_0x312d08 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x312D0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x312D08u;
        // 0x312d0c: 0xae220000  sw          $v0, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x312d08) {
            ctx->pc = 0x312DACu;
            goto label_312dac;
        }
    }
    ctx->pc = 0x312D10u;
label_312d10:
    // 0x312d10: 0xc0bd40c  jal         func_2F5030
    ctx->pc = 0x312D10u;
    SET_GPR_U32(ctx, 31, 0x312D18u);
    ctx->pc = 0x312D14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x312D10u;
    // 0x312d14: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F5030u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F5030u, 0x312D10u, 0x312D18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x312D18u;
label_312d18:
    // 0x312d18: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x312d18u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x312d1c: 0x27a4004f  addiu       $a0, $sp, 0x4F
    ctx->pc = 0x312d1cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 79));
    // 0x312d20: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x312d20u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x312d24: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x312d24u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x312d28: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x312d28u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x312d2c: 0xc0bd444  jal         func_2F5110
    ctx->pc = 0x312D2Cu;
    SET_GPR_U32(ctx, 31, 0x312D34u);
    ctx->pc = 0x312D30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x312D2Cu;
    // 0x312d30: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F5110u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F5110u, 0x312D2Cu, 0x312D34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x312D34u;
label_312d34:
    // 0x312d34: 0x320500ff  andi        $a1, $s0, 0xFF
    ctx->pc = 0x312d34u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x312d38: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x312d38u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x312d3c: 0x51100  sll         $v0, $a1, 4
    ctx->pc = 0x312d3cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 4));
    // 0x312d40: 0x93a4004f  lbu         $a0, 0x4F($sp)
    ctx->pc = 0x312d40u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 79)));
    // 0x312d44: 0x453023  subu        $a2, $v0, $a1
    ctx->pc = 0x312d44u;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x312d48: 0x24632390  addiu       $v1, $v1, 0x2390
    ctx->pc = 0x312d48u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 9104));
    // 0x312d4c: 0x628c0  sll         $a1, $a2, 3
    ctx->pc = 0x312d4cu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 6), 3));
    // 0x312d50: 0x3c020002  lui         $v0, 0x2
    ctx->pc = 0x312d50u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)2 << 16));
    // 0x312d54: 0xa62823  subu        $a1, $a1, $a2
    ctx->pc = 0x312d54u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 6)));
    // 0x312d58: 0x34422b4a  ori         $v0, $v0, 0x2B4A
    ctx->pc = 0x312d58u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)11082);
    // 0x312d5c: 0x52a00  sll         $a1, $a1, 8
    ctx->pc = 0x312d5cu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 8));
    // 0x312d60: 0x652821  addu        $a1, $v1, $a1
    ctx->pc = 0x312d60u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x312d64: 0x41900  sll         $v1, $a0, 4
    ctx->pc = 0x312d64u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 4));
    // 0x312d68: 0x642023  subu        $a0, $v1, $a0
    ctx->pc = 0x312d68u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x312d6c: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x312d6cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x312d70: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x312d70u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x312d74: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x312d74u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x312d78: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x312d78u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x312d7c: 0x90630000  lbu         $v1, 0x0($v1)
    ctx->pc = 0x312d7cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x312d80: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x312d80u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x312d84: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x312D84u;
    {
        const bool branch_taken_0x312d84 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x312D88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x312D84u;
        // 0x312d88: 0xae220000  sw          $v0, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x312d84) {
            ctx->pc = 0x312DACu;
            goto label_312dac;
        }
    }
    ctx->pc = 0x312D8Cu;
label_312d8c:
    // 0x312d8c: 0x78080  sll         $s0, $a3, 2
    ctx->pc = 0x312d8cu;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 7), 2));
    // 0x312d90: 0x2121021  addu        $v0, $s0, $s2
    ctx->pc = 0x312d90u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 18)));
    // 0x312d94: 0xc0c4994  jal         func_312650
    ctx->pc = 0x312D94u;
    SET_GPR_U32(ctx, 31, 0x312D9Cu);
    ctx->pc = 0x312D98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x312D94u;
    // 0x312d98: 0x8c440f90  lw          $a0, 0xF90($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 3984)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x312650u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x312650u, 0x312D94u, 0x312D9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x312D9Cu;
label_312d9c:
    // 0x312d9c: 0x2121821  addu        $v1, $s0, $s2
    ctx->pc = 0x312d9cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 18)));
    // 0x312da0: 0x8c630f54  lw          $v1, 0xF54($v1)
    ctx->pc = 0x312da0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 3924)));
    // 0x312da4: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x312da4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x312da8: 0xae220000  sw          $v0, 0x0($s1)
    ctx->pc = 0x312da8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
label_312dac:
    // 0x312dac: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x312dacu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
label_312db0:
    // 0x312db0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x312db0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x312db4: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x312db4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x312db8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x312db8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x312dbc: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x312dbcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x312dc0: 0x3e00008  jr          $ra
    ctx->pc = 0x312DC0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x312DC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x312DC0u;
        // 0x312dc4: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x312DC0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x312DC8u;
    // 0x312dc8: 0x0  nop
    ctx->pc = 0x312dc8u;
    // NOP
    // 0x312dcc: 0x0  nop
    ctx->pc = 0x312dccu;
    // NOP
    ctx->pc = 0x312dd0u;
}
