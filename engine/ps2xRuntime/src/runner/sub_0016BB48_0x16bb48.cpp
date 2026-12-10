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

// Function: sub_0016BB48
// Address: 0x16bb48 - 0x16bd00
void sub_0016BB48_0x16bb48(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0016BB48_0x16bb48");
#endif

    switch (ctx->pc) {
        case 0x16bb78u: goto label_16bb78;
        case 0x16bb98u: goto label_16bb98;
        case 0x16bba0u: goto label_16bba0;
        case 0x16bbacu: goto label_16bbac;
        case 0x16bbb8u: goto label_16bbb8;
        case 0x16bbd0u: goto label_16bbd0;
        case 0x16bbe0u: goto label_16bbe0;
        case 0x16bbf8u: goto label_16bbf8;
        case 0x16bc08u: goto label_16bc08;
        case 0x16bc1cu: goto label_16bc1c;
        case 0x16bc38u: goto label_16bc38;
        case 0x16bc48u: goto label_16bc48;
        case 0x16bc50u: goto label_16bc50;
        case 0x16bc58u: goto label_16bc58;
        case 0x16bc68u: goto label_16bc68;
        case 0x16bc74u: goto label_16bc74;
        case 0x16bc88u: goto label_16bc88;
        case 0x16bc90u: goto label_16bc90;
        case 0x16bc98u: goto label_16bc98;
        case 0x16bca0u: goto label_16bca0;
        case 0x16bca8u: goto label_16bca8;
        case 0x16bcb0u: goto label_16bcb0;
        case 0x16bcb8u: goto label_16bcb8;
        case 0x16bcc4u: goto label_16bcc4;
        case 0x16bce0u: goto label_16bce0;
        case 0x16bce8u: goto label_16bce8;
        default: break;
    }

    ctx->pc = 0x16bb48u;

    // 0x16bb48: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x16bb48u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x16bb4c: 0xffb00010  sd          $s0, 0x10($sp)
    ctx->pc = 0x16bb4cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 16));
    // 0x16bb50: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x16bb50u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16bb54: 0xffb10018  sd          $s1, 0x18($sp)
    ctx->pc = 0x16bb54u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 17));
    // 0x16bb58: 0x16000005  bnez        $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x16BB58u;
    {
        const bool branch_taken_0x16bb58 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x16BB5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16BB58u;
        // 0x16bb5c: 0xffbf0020  sd          $ra, 0x20($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16bb58) {
            ctx->pc = 0x16BB70u;
            goto label_16bb70;
        }
    }
    ctx->pc = 0x16BB60u;
    // 0x16bb60: 0x3c05003b  lui         $a1, 0x3B
    ctx->pc = 0x16bb60u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)59 << 16));
    // 0x16bb64: 0x1000005c  b           . + 4 + (0x5C << 2)
    ctx->pc = 0x16BB64u;
    {
        const bool branch_taken_0x16bb64 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x16BB68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16BB64u;
        // 0x16bb68: 0x24a5cae8  addiu       $a1, $a1, -0x3518 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294953704));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16bb64) {
            ctx->pc = 0x16BCD8u;
            goto label_16bcd8;
        }
    }
    ctx->pc = 0x16BB6Cu;
    // 0x16bb6c: 0x0  nop
    ctx->pc = 0x16bb6cu;
    // NOP
label_16bb70:
    // 0x16bb70: 0xc05b3c8  jal         func_16CF20
    ctx->pc = 0x16BB70u;
    SET_GPR_U32(ctx, 31, 0x16BB78u);
    ctx->pc = 0x16BB74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16BB70u;
    // 0x16bb74: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16CF20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16CF20u, 0x16BB70u, 0x16BB78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16BB78u;
label_16bb78:
    // 0x16bb78: 0x8fa20004  lw          $v0, 0x4($sp)
    ctx->pc = 0x16bb78u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x16bb7c: 0x1440005a  bnez        $v0, . + 4 + (0x5A << 2)
    ctx->pc = 0x16BB7Cu;
    {
        const bool branch_taken_0x16bb7c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x16BB80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16BB7Cu;
        // 0x16bb80: 0x8fb10004  lw          $s1, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16bb7c) {
            ctx->pc = 0x16BCE8u;
            goto label_16bce8;
        }
    }
    ctx->pc = 0x16BB84u;
    // 0x16bb84: 0x3c020037  lui         $v0, 0x37
    ctx->pc = 0x16bb84u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)55 << 16));
    // 0x16bb88: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x16bb88u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16bb8c: 0x24519e10  addiu       $s1, $v0, -0x61F0
    ctx->pc = 0x16bb8cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942224));
    // 0x16bb90: 0xc05b18a  jal         func_16C628
    ctx->pc = 0x16BB90u;
    SET_GPR_U32(ctx, 31, 0x16BB98u);
    ctx->pc = 0x16BB94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16BB90u;
    // 0x16bb94: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16C628u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16C628u, 0x16BB90u, 0x16BB98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16BB98u;
label_16bb98:
    // 0x16bb98: 0xc05a268  jal         func_1689A0
    ctx->pc = 0x16BB98u;
    SET_GPR_U32(ctx, 31, 0x16BBA0u);
    ctx->pc = 0x16BB9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16BB98u;
    // 0x16bb9c: 0x24044400  addiu       $a0, $zero, 0x4400 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 17408));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1689A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1689A0u, 0x16BB98u, 0x16BBA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16BBA0u;
label_16bba0:
    // 0x16bba0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x16bba0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16bba4: 0xc05a32c  jal         func_168CB0
    ctx->pc = 0x16BBA4u;
    SET_GPR_U32(ctx, 31, 0x16BBACu);
    ctx->pc = 0x16BBA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16BBA4u;
    // 0x16bba8: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x168CB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x168CB0u, 0x16BBA4u, 0x16BBACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16BBACu;
label_16bbac:
    // 0x16bbac: 0x24044401  addiu       $a0, $zero, 0x4401
    ctx->pc = 0x16bbacu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 17409));
    // 0x16bbb0: 0xc05a268  jal         func_1689A0
    ctx->pc = 0x16BBB0u;
    SET_GPR_U32(ctx, 31, 0x16BBB8u);
    ctx->pc = 0x16BBB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16BBB0u;
    // 0x16bbb4: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1689A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1689A0u, 0x16BBB0u, 0x16BBB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16BBB8u;
label_16bbb8:
    // 0x16bbb8: 0x6010009  bgez        $s0, . + 4 + (0x9 << 2)
    ctx->pc = 0x16BBB8u;
    {
        const bool branch_taken_0x16bbb8 = (GPR_S64(ctx, 16) >= 0);
        ctx->pc = 0x16BBBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16BBB8u;
        // 0x16bbbc: 0x3c020001  lui         $v0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16bbb8) {
            ctx->pc = 0x16BBE0u;
            goto label_16bbe0;
        }
    }
    ctx->pc = 0x16BBC0u;
    // 0x16bbc0: 0x3c04003b  lui         $a0, 0x3B
    ctx->pc = 0x16bbc0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)59 << 16));
    // 0x16bbc4: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x16bbc4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16bbc8: 0xc057124  jal         func_15C490
    ctx->pc = 0x16BBC8u;
    SET_GPR_U32(ctx, 31, 0x16BBD0u);
    ctx->pc = 0x16BBCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16BBC8u;
    // 0x16bbcc: 0x2484cb18  addiu       $a0, $a0, -0x34E8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294953752));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15C490u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15C490u, 0x16BBC8u, 0x16BBD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16BBD0u;
label_16bbd0:
    // 0x16bbd0: 0x3c05003b  lui         $a1, 0x3B
    ctx->pc = 0x16bbd0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)59 << 16));
    // 0x16bbd4: 0x24a5cb38  addiu       $a1, $a1, -0x34C8
    ctx->pc = 0x16bbd4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294953784));
    // 0x16bbd8: 0x1000003f  b           . + 4 + (0x3F << 2)
    ctx->pc = 0x16BBD8u;
    {
        const bool branch_taken_0x16bbd8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x16BBDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16BBD8u;
        // 0x16bbdc: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16bbd8) {
            ctx->pc = 0x16BCD8u;
            goto label_16bcd8;
        }
    }
    ctx->pc = 0x16BBE0u;
label_16bbe0:
    // 0x16bbe0: 0x34420004  ori         $v0, $v0, 0x4
    ctx->pc = 0x16bbe0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4);
    // 0x16bbe4: 0x56020008  bnel        $s0, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x16BBE4u;
    {
        const bool branch_taken_0x16bbe4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        if (branch_taken_0x16bbe4) {
            ctx->pc = 0x16BBE8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x16BBE4u;
            // 0x16bbe8: 0x24020013  addiu       $v0, $zero, 0x13 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
            ctx->in_delay_slot = false;
            ctx->pc = 0x16BC08u;
            goto label_16bc08;
        }
    }
    ctx->pc = 0x16BBECu;
    // 0x16bbec: 0x3c04003b  lui         $a0, 0x3B
    ctx->pc = 0x16bbecu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)59 << 16));
    // 0x16bbf0: 0xc057124  jal         func_15C490
    ctx->pc = 0x16BBF0u;
    SET_GPR_U32(ctx, 31, 0x16BBF8u);
    ctx->pc = 0x16BBF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16BBF0u;
    // 0x16bbf4: 0x2484cb60  addiu       $a0, $a0, -0x34A0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294953824));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15C490u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15C490u, 0x16BBF0u, 0x16BBF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16BBF8u;
label_16bbf8:
    // 0x16bbf8: 0x3c05003b  lui         $a1, 0x3B
    ctx->pc = 0x16bbf8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)59 << 16));
    // 0x16bbfc: 0x24a5cb98  addiu       $a1, $a1, -0x3468
    ctx->pc = 0x16bbfcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294953880));
    // 0x16bc00: 0x10000035  b           . + 4 + (0x35 << 2)
    ctx->pc = 0x16BC00u;
    {
        const bool branch_taken_0x16bc00 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x16BC04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16BC00u;
        // 0x16bc04: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16bc00) {
            ctx->pc = 0x16BCD8u;
            goto label_16bcd8;
        }
    }
    ctx->pc = 0x16BC08u;
label_16bc08:
    // 0x16bc08: 0x16020009  bne         $s0, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x16BC08u;
    {
        const bool branch_taken_0x16bc08 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        if (branch_taken_0x16bc08) {
            ctx->pc = 0x16BC30u;
            goto label_16bc30;
        }
    }
    ctx->pc = 0x16BC10u;
    // 0x16bc10: 0x3c04003b  lui         $a0, 0x3B
    ctx->pc = 0x16bc10u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)59 << 16));
    // 0x16bc14: 0xc057124  jal         func_15C490
    ctx->pc = 0x16BC14u;
    SET_GPR_U32(ctx, 31, 0x16BC1Cu);
    ctx->pc = 0x16BC18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16BC14u;
    // 0x16bc18: 0x2484cbc0  addiu       $a0, $a0, -0x3440 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294953920));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15C490u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15C490u, 0x16BC14u, 0x16BC1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16BC1Cu;
label_16bc1c:
    // 0x16bc1c: 0x3c05003b  lui         $a1, 0x3B
    ctx->pc = 0x16bc1cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)59 << 16));
    // 0x16bc20: 0x24a5cb98  addiu       $a1, $a1, -0x3468
    ctx->pc = 0x16bc20u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294953880));
    // 0x16bc24: 0x1000002c  b           . + 4 + (0x2C << 2)
    ctx->pc = 0x16BC24u;
    {
        const bool branch_taken_0x16bc24 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x16BC28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16BC24u;
        // 0x16bc28: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16bc24) {
            ctx->pc = 0x16BCD8u;
            goto label_16bcd8;
        }
    }
    ctx->pc = 0x16BC2Cu;
    // 0x16bc2c: 0x0  nop
    ctx->pc = 0x16bc2cu;
    // NOP
label_16bc30:
    // 0x16bc30: 0xc05a268  jal         func_1689A0
    ctx->pc = 0x16BC30u;
    SET_GPR_U32(ctx, 31, 0x16BC38u);
    ctx->pc = 0x16BC34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16BC30u;
    // 0x16bc34: 0x24044600  addiu       $a0, $zero, 0x4600 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 17920));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1689A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1689A0u, 0x16BC30u, 0x16BC38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16BC38u;
label_16bc38:
    // 0x16bc38: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x16bc38u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16bc3c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x16bc3cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16bc40: 0xc05a2e0  jal         func_168B80
    ctx->pc = 0x16BC40u;
    SET_GPR_U32(ctx, 31, 0x16BC48u);
    ctx->pc = 0x16BC44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16BC40u;
    // 0x16bc44: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x168B80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x168B80u, 0x16BC40u, 0x16BC48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16BC48u;
label_16bc48:
    // 0x16bc48: 0xc05a268  jal         func_1689A0
    ctx->pc = 0x16BC48u;
    SET_GPR_U32(ctx, 31, 0x16BC50u);
    ctx->pc = 0x16BC4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16BC48u;
    // 0x16bc4c: 0x24044601  addiu       $a0, $zero, 0x4601 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 17921));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1689A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1689A0u, 0x16BC48u, 0x16BC50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16BC50u;
label_16bc50:
    // 0x16bc50: 0xc05a268  jal         func_1689A0
    ctx->pc = 0x16BC50u;
    SET_GPR_U32(ctx, 31, 0x16BC58u);
    ctx->pc = 0x16BC54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16BC50u;
    // 0x16bc54: 0x24044600  addiu       $a0, $zero, 0x4600 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 17920));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1689A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1689A0u, 0x16BC50u, 0x16BC58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16BC58u;
label_16bc58:
    // 0x16bc58: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x16bc58u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16bc5c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x16bc5cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16bc60: 0xc05a2e0  jal         func_168B80
    ctx->pc = 0x16BC60u;
    SET_GPR_U32(ctx, 31, 0x16BC68u);
    ctx->pc = 0x16BC64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16BC60u;
    // 0x16bc64: 0x24060002  addiu       $a2, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x168B80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x168B80u, 0x16BC60u, 0x16BC68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16BC68u;
label_16bc68:
    // 0x16bc68: 0x24044601  addiu       $a0, $zero, 0x4601
    ctx->pc = 0x16bc68u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 17921));
    // 0x16bc6c: 0xc05a268  jal         func_1689A0
    ctx->pc = 0x16BC6Cu;
    SET_GPR_U32(ctx, 31, 0x16BC74u);
    ctx->pc = 0x16BC70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16BC6Cu;
    // 0x16bc70: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1689A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1689A0u, 0x16BC6Cu, 0x16BC74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16BC74u;
label_16bc74:
    // 0x16bc74: 0x621000c  bgez        $s1, . + 4 + (0xC << 2)
    ctx->pc = 0x16BC74u;
    {
        const bool branch_taken_0x16bc74 = (GPR_S64(ctx, 17) >= 0);
        ctx->pc = 0x16BC78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16BC74u;
        // 0x16bc78: 0x3c05003b  lui         $a1, 0x3B (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)59 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16bc74) {
            ctx->pc = 0x16BCA8u;
            goto label_16bca8;
        }
    }
    ctx->pc = 0x16BC7Cu;
    // 0x16bc7c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x16bc7cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16bc80: 0xc05adf8  jal         func_16B7E0
    ctx->pc = 0x16BC80u;
    SET_GPR_U32(ctx, 31, 0x16BC88u);
    ctx->pc = 0x16BC84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16BC80u;
    // 0x16bc84: 0x24a5cbf8  addiu       $a1, $a1, -0x3408 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294953976));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16B7E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16B7E0u, 0x16BC80u, 0x16BC88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16BC88u;
label_16bc88:
    // 0x16bc88: 0xc05a268  jal         func_1689A0
    ctx->pc = 0x16BC88u;
    SET_GPR_U32(ctx, 31, 0x16BC90u);
    ctx->pc = 0x16BC8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16BC88u;
    // 0x16bc8c: 0x24044500  addiu       $a0, $zero, 0x4500 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 17664));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1689A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1689A0u, 0x16BC88u, 0x16BC90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16BC90u;
label_16bc90:
    // 0x16bc90: 0xc05a346  jal         func_168D18
    ctx->pc = 0x16BC90u;
    SET_GPR_U32(ctx, 31, 0x16BC98u);
    ctx->pc = 0x16BC94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16BC90u;
    // 0x16bc94: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x168D18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x168D18u, 0x16BC90u, 0x16BC98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16BC98u;
label_16bc98:
    // 0x16bc98: 0xc05a268  jal         func_1689A0
    ctx->pc = 0x16BC98u;
    SET_GPR_U32(ctx, 31, 0x16BCA0u);
    ctx->pc = 0x16BC9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16BC98u;
    // 0x16bc9c: 0x24044501  addiu       $a0, $zero, 0x4501 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 17665));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1689A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1689A0u, 0x16BC98u, 0x16BCA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16BCA0u;
label_16bca0:
    // 0x16bca0: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x16BCA0u;
    {
        const bool branch_taken_0x16bca0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x16BCA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16BCA0u;
        // 0x16bca4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16bca0) {
            ctx->pc = 0x16BCECu;
            goto label_16bcec;
        }
    }
    ctx->pc = 0x16BCA8u;
label_16bca8:
    // 0x16bca8: 0xc05a268  jal         func_1689A0
    ctx->pc = 0x16BCA8u;
    SET_GPR_U32(ctx, 31, 0x16BCB0u);
    ctx->pc = 0x16BCACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16BCA8u;
    // 0x16bcac: 0x24045000  addiu       $a0, $zero, 0x5000 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 20480));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1689A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1689A0u, 0x16BCA8u, 0x16BCB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16BCB0u;
label_16bcb0:
    // 0x16bcb0: 0xc05a346  jal         func_168D18
    ctx->pc = 0x16BCB0u;
    SET_GPR_U32(ctx, 31, 0x16BCB8u);
    ctx->pc = 0x16BCB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16BCB0u;
    // 0x16bcb4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x168D18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x168D18u, 0x16BCB0u, 0x16BCB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16BCB8u;
label_16bcb8:
    // 0x16bcb8: 0x24045001  addiu       $a0, $zero, 0x5001
    ctx->pc = 0x16bcb8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 20481));
    // 0x16bcbc: 0xc05a268  jal         func_1689A0
    ctx->pc = 0x16BCBCu;
    SET_GPR_U32(ctx, 31, 0x16BCC4u);
    ctx->pc = 0x16BCC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16BCBCu;
    // 0x16bcc0: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1689A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1689A0u, 0x16BCBCu, 0x16BCC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16BCC4u;
label_16bcc4:
    // 0x16bcc4: 0x6030009  bgezl       $s0, . + 4 + (0x9 << 2)
    ctx->pc = 0x16BCC4u;
    {
        const bool branch_taken_0x16bcc4 = (GPR_S64(ctx, 16) >= 0);
        if (branch_taken_0x16bcc4) {
            ctx->pc = 0x16BCC8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x16BCC4u;
            // 0x16bcc8: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x16BCECu;
            goto label_16bcec;
        }
    }
    ctx->pc = 0x16BCCCu;
    // 0x16bccc: 0x3c05003b  lui         $a1, 0x3B
    ctx->pc = 0x16bcccu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)59 << 16));
    // 0x16bcd0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x16bcd0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16bcd4: 0x24a5cc28  addiu       $a1, $a1, -0x33D8
    ctx->pc = 0x16bcd4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294954024));
label_16bcd8:
    // 0x16bcd8: 0xc05adf8  jal         func_16B7E0
    ctx->pc = 0x16BCD8u;
    SET_GPR_U32(ctx, 31, 0x16BCE0u);
    ctx->pc = 0x16B7E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16B7E0u, 0x16BCD8u, 0x16BCE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16BCE0u;
label_16bce0:
    // 0x16bce0: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x16BCE0u;
    {
        const bool branch_taken_0x16bce0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x16BCE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16BCE0u;
        // 0x16bce4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16bce0) {
            ctx->pc = 0x16BCECu;
            goto label_16bcec;
        }
    }
    ctx->pc = 0x16BCE8u;
label_16bce8:
    // 0x16bce8: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x16bce8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_16bcec:
    // 0x16bcec: 0xdfb00010  ld          $s0, 0x10($sp)
    ctx->pc = 0x16bcecu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x16bcf0: 0xdfb10018  ld          $s1, 0x18($sp)
    ctx->pc = 0x16bcf0u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x16bcf4: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x16bcf4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x16bcf8: 0x3e00008  jr          $ra
    ctx->pc = 0x16BCF8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x16BCFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16BCF8u;
        // 0x16bcfc: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16BCF8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x16BD00u;
}
