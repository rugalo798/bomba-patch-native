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

// Function: sub_00238F50
// Address: 0x238f50 - 0x239270
void sub_00238F50_0x238f50(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00238F50_0x238f50");
#endif

    switch (ctx->pc) {
        case 0x238f8cu: goto label_238f8c;
        case 0x238fb0u: goto label_238fb0;
        case 0x238fb8u: goto label_238fb8;
        case 0x238fd0u: goto label_238fd0;
        case 0x238fd8u: goto label_238fd8;
        case 0x238fe0u: goto label_238fe0;
        case 0x238ff4u: goto label_238ff4;
        case 0x238ffcu: goto label_238ffc;
        case 0x239014u: goto label_239014;
        case 0x23901cu: goto label_23901c;
        case 0x239044u: goto label_239044;
        case 0x23904cu: goto label_23904c;
        case 0x23906cu: goto label_23906c;
        case 0x239074u: goto label_239074;
        case 0x2390c0u: goto label_2390c0;
        case 0x2390e0u: goto label_2390e0;
        case 0x2390f4u: goto label_2390f4;
        case 0x239108u: goto label_239108;
        case 0x23911cu: goto label_23911c;
        case 0x239134u: goto label_239134;
        case 0x239144u: goto label_239144;
        case 0x239178u: goto label_239178;
        case 0x2391d0u: goto label_2391d0;
        case 0x239234u: goto label_239234;
        case 0x239248u: goto label_239248;
        default: break;
    }

    ctx->pc = 0x238f50u;

    // 0x238f50: 0x27bdfbd0  addiu       $sp, $sp, -0x430
    ctx->pc = 0x238f50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966224));
    // 0x238f54: 0xffbf0060  sd          $ra, 0x60($sp)
    ctx->pc = 0x238f54u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 31));
    // 0x238f58: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x238f58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x238f5c: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x238f5cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x238f60: 0x2795a0f4  addiu       $s5, $gp, -0x5F0C
    ctx->pc = 0x238f60u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 28), 4294942964));
    // 0x238f64: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x238f64u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x238f68: 0x3c140057  lui         $s4, 0x57
    ctx->pc = 0x238f68u;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)87 << 16));
    // 0x238f6c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x238f6cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x238f70: 0x269415b0  addiu       $s4, $s4, 0x15B0
    ctx->pc = 0x238f70u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 5552));
    // 0x238f74: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x238f74u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x238f78: 0x27b30410  addiu       $s3, $sp, 0x410
    ctx->pc = 0x238f78u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 29), 1040));
    // 0x238f7c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x238f7cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x238f80: 0x27b20408  addiu       $s2, $sp, 0x408
    ctx->pc = 0x238f80u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 1032));
    // 0x238f84: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x238f84u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x238f88: 0x27b10400  addiu       $s1, $sp, 0x400
    ctx->pc = 0x238f88u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 1024));
label_238f8c:
    // 0x238f8c: 0x92a20000  lbu         $v0, 0x0($s5)
    ctx->pc = 0x238f8cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 0)));
    // 0x238f90: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x238f90u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x238f94: 0x10400012  beqz        $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x238F94u;
    {
        const bool branch_taken_0x238f94 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x238f94) {
            ctx->pc = 0x238FE0u;
            goto label_238fe0;
        }
    }
    ctx->pc = 0x238F9Cu;
    // 0x238f9c: 0x96850000  lhu         $a1, 0x0($s4)
    ctx->pc = 0x238f9cu;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x238fa0: 0x27a4042c  addiu       $a0, $sp, 0x42C
    ctx->pc = 0x238fa0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 1068));
    // 0x238fa4: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x238fa4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x238fa8: 0xc08dda8  jal         func_2376A0
    ctx->pc = 0x238FA8u;
    SET_GPR_U32(ctx, 31, 0x238FB0u);
    ctx->pc = 0x238FACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x238FA8u;
    // 0x238fac: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2376A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2376A0u, 0x238FA8u, 0x238FB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x238FB0u;
label_238fb0:
    // 0x238fb0: 0xc08e314  jal         func_238C50
    ctx->pc = 0x238FB0u;
    SET_GPR_U32(ctx, 31, 0x238FB8u);
    ctx->pc = 0x238FB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x238FB0u;
    // 0x238fb4: 0x8fa4042c  lw          $a0, 0x42C($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1068)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x238C50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x238C50u, 0x238FB0u, 0x238FB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x238FB8u;
label_238fb8:
    // 0x238fb8: 0x96850000  lhu         $a1, 0x0($s4)
    ctx->pc = 0x238fb8u;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x238fbc: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x238fbcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x238fc0: 0xae620000  sw          $v0, 0x0($s3)
    ctx->pc = 0x238fc0u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 2));
    // 0x238fc4: 0x27a40428  addiu       $a0, $sp, 0x428
    ctx->pc = 0x238fc4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 1064));
    // 0x238fc8: 0xc08dda8  jal         func_2376A0
    ctx->pc = 0x238FC8u;
    SET_GPR_U32(ctx, 31, 0x238FD0u);
    ctx->pc = 0x238FCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x238FC8u;
    // 0x238fcc: 0xc0382d  daddu       $a3, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2376A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2376A0u, 0x238FC8u, 0x238FD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x238FD0u;
label_238fd0:
    // 0x238fd0: 0xc08e314  jal         func_238C50
    ctx->pc = 0x238FD0u;
    SET_GPR_U32(ctx, 31, 0x238FD8u);
    ctx->pc = 0x238FD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x238FD0u;
    // 0x238fd4: 0x8fa40428  lw          $a0, 0x428($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1064)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x238C50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x238C50u, 0x238FD0u, 0x238FD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x238FD8u;
label_238fd8:
    // 0x238fd8: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x238FD8u;
    {
        const bool branch_taken_0x238fd8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x238FDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x238FD8u;
        // 0x238fdc: 0xae420000  sw          $v0, 0x0($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x238fd8) {
            ctx->pc = 0x239020u;
            goto label_239020;
        }
    }
    ctx->pc = 0x238FE0u;
label_238fe0:
    // 0x238fe0: 0x96850000  lhu         $a1, 0x0($s4)
    ctx->pc = 0x238fe0u;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x238fe4: 0x27a40424  addiu       $a0, $sp, 0x424
    ctx->pc = 0x238fe4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 1060));
    // 0x238fe8: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x238fe8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x238fec: 0xc08dda8  jal         func_2376A0
    ctx->pc = 0x238FECu;
    SET_GPR_U32(ctx, 31, 0x238FF4u);
    ctx->pc = 0x238FF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x238FECu;
    // 0x238ff0: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2376A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2376A0u, 0x238FECu, 0x238FF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x238FF4u;
label_238ff4:
    // 0x238ff4: 0xc08e314  jal         func_238C50
    ctx->pc = 0x238FF4u;
    SET_GPR_U32(ctx, 31, 0x238FFCu);
    ctx->pc = 0x238FF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x238FF4u;
    // 0x238ff8: 0x8fa40424  lw          $a0, 0x424($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1060)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x238C50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x238C50u, 0x238FF4u, 0x238FFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x238FFCu;
label_238ffc:
    // 0x238ffc: 0x96850000  lhu         $a1, 0x0($s4)
    ctx->pc = 0x238ffcu;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x239000: 0x27a40420  addiu       $a0, $sp, 0x420
    ctx->pc = 0x239000u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 1056));
    // 0x239004: 0xae620000  sw          $v0, 0x0($s3)
    ctx->pc = 0x239004u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 2));
    // 0x239008: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x239008u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x23900c: 0xc08dda8  jal         func_2376A0
    ctx->pc = 0x23900Cu;
    SET_GPR_U32(ctx, 31, 0x239014u);
    ctx->pc = 0x239010u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23900Cu;
    // 0x239010: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2376A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2376A0u, 0x23900Cu, 0x239014u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x239014u;
label_239014:
    // 0x239014: 0xc08e314  jal         func_238C50
    ctx->pc = 0x239014u;
    SET_GPR_U32(ctx, 31, 0x23901Cu);
    ctx->pc = 0x239018u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x239014u;
    // 0x239018: 0x8fa40420  lw          $a0, 0x420($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1056)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x238C50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x238C50u, 0x239014u, 0x23901Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23901Cu;
label_23901c:
    // 0x23901c: 0xae420000  sw          $v0, 0x0($s2)
    ctx->pc = 0x23901cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 2));
label_239020:
    // 0x239020: 0x92a20000  lbu         $v0, 0x0($s5)
    ctx->pc = 0x239020u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 0)));
    // 0x239024: 0x30420002  andi        $v0, $v0, 0x2
    ctx->pc = 0x239024u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)2);
    // 0x239028: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x239028u;
    {
        const bool branch_taken_0x239028 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x239028) {
            ctx->pc = 0x239058u;
            goto label_239058;
        }
    }
    ctx->pc = 0x239030u;
    // 0x239030: 0x96850000  lhu         $a1, 0x0($s4)
    ctx->pc = 0x239030u;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x239034: 0x27a4041c  addiu       $a0, $sp, 0x41C
    ctx->pc = 0x239034u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 1052));
    // 0x239038: 0x24060002  addiu       $a2, $zero, 0x2
    ctx->pc = 0x239038u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x23903c: 0xc08dda8  jal         func_2376A0
    ctx->pc = 0x23903Cu;
    SET_GPR_U32(ctx, 31, 0x239044u);
    ctx->pc = 0x239040u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23903Cu;
    // 0x239040: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2376A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2376A0u, 0x23903Cu, 0x239044u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x239044u;
label_239044:
    // 0x239044: 0xc08e314  jal         func_238C50
    ctx->pc = 0x239044u;
    SET_GPR_U32(ctx, 31, 0x23904Cu);
    ctx->pc = 0x239048u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x239044u;
    // 0x239048: 0x8fa4041c  lw          $a0, 0x41C($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1052)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x238C50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x238C50u, 0x239044u, 0x23904Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23904Cu;
label_23904c:
    // 0x23904c: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x23904Cu;
    {
        const bool branch_taken_0x23904c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x239050u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23904Cu;
        // 0x239050: 0xae220000  sw          $v0, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23904c) {
            ctx->pc = 0x239078u;
            goto label_239078;
        }
    }
    ctx->pc = 0x239054u;
    // 0x239054: 0x0  nop
    ctx->pc = 0x239054u;
    // NOP
label_239058:
    // 0x239058: 0x96850000  lhu         $a1, 0x0($s4)
    ctx->pc = 0x239058u;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x23905c: 0x27a40418  addiu       $a0, $sp, 0x418
    ctx->pc = 0x23905cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 1048));
    // 0x239060: 0x24060002  addiu       $a2, $zero, 0x2
    ctx->pc = 0x239060u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x239064: 0xc08dda8  jal         func_2376A0
    ctx->pc = 0x239064u;
    SET_GPR_U32(ctx, 31, 0x23906Cu);
    ctx->pc = 0x239068u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x239064u;
    // 0x239068: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2376A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2376A0u, 0x239064u, 0x23906Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23906Cu;
label_23906c:
    // 0x23906c: 0xc08e314  jal         func_238C50
    ctx->pc = 0x23906Cu;
    SET_GPR_U32(ctx, 31, 0x239074u);
    ctx->pc = 0x239070u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23906Cu;
    // 0x239070: 0x8fa40418  lw          $a0, 0x418($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1048)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x238C50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x238C50u, 0x23906Cu, 0x239074u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x239074u;
label_239074:
    // 0x239074: 0xae220000  sw          $v0, 0x0($s1)
    ctx->pc = 0x239074u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
label_239078:
    // 0x239078: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x239078u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x23907c: 0x2a010002  slti        $at, $s0, 0x2
    ctx->pc = 0x23907cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x239080: 0x26b50001  addiu       $s5, $s5, 0x1
    ctx->pc = 0x239080u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
    // 0x239084: 0x26940002  addiu       $s4, $s4, 0x2
    ctx->pc = 0x239084u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 2));
    // 0x239088: 0x26730004  addiu       $s3, $s3, 0x4
    ctx->pc = 0x239088u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 4));
    // 0x23908c: 0x26520004  addiu       $s2, $s2, 0x4
    ctx->pc = 0x23908cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4));
    // 0x239090: 0x1420ffbe  bnez        $at, . + 4 + (-0x42 << 2)
    ctx->pc = 0x239090u;
    {
        const bool branch_taken_0x239090 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        ctx->pc = 0x239094u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x239090u;
        // 0x239094: 0x26310004  addiu       $s1, $s1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x239090) {
            ctx->pc = 0x238F8Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_238f8c;
        }
    }
    ctx->pc = 0x239098u;
    // 0x239098: 0x8fb00410  lw          $s0, 0x410($sp)
    ctx->pc = 0x239098u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1040)));
    // 0x23909c: 0x27b30404  addiu       $s3, $sp, 0x404
    ctx->pc = 0x23909cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 29), 1028));
    // 0x2390a0: 0x27b2040c  addiu       $s2, $sp, 0x40C
    ctx->pc = 0x2390a0u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 1036));
    // 0x2390a4: 0x27b10414  addiu       $s1, $sp, 0x414
    ctx->pc = 0x2390a4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 1044));
    // 0x2390a8: 0x8e250000  lw          $a1, 0x0($s1)
    ctx->pc = 0x2390a8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x2390ac: 0x24080001  addiu       $t0, $zero, 0x1
    ctx->pc = 0x2390acu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2390b0: 0x8e460000  lw          $a2, 0x0($s2)
    ctx->pc = 0x2390b0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x2390b4: 0x8e670000  lw          $a3, 0x0($s3)
    ctx->pc = 0x2390b4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x2390b8: 0xc08df18  jal         func_237C60
    ctx->pc = 0x2390B8u;
    SET_GPR_U32(ctx, 31, 0x2390C0u);
    ctx->pc = 0x2390BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2390B8u;
    // 0x2390bc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x237C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x237C60u, 0x2390B8u, 0x2390C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2390C0u;
label_2390c0:
    // 0x2390c0: 0x8e240000  lw          $a0, 0x0($s1)
    ctx->pc = 0x2390c0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x2390c4: 0x1044001b  beq         $v0, $a0, . + 4 + (0x1B << 2)
    ctx->pc = 0x2390C4u;
    {
        const bool branch_taken_0x2390c4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 4));
        if (branch_taken_0x2390c4) {
            ctx->pc = 0x239134u;
            goto label_239134;
        }
    }
    ctx->pc = 0x2390CCu;
    // 0x2390cc: 0x8fa50410  lw          $a1, 0x410($sp)
    ctx->pc = 0x2390ccu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1040)));
    // 0x2390d0: 0x8fa60408  lw          $a2, 0x408($sp)
    ctx->pc = 0x2390d0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1032)));
    // 0x2390d4: 0x8fa70400  lw          $a3, 0x400($sp)
    ctx->pc = 0x2390d4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1024)));
    // 0x2390d8: 0xc08df18  jal         func_237C60
    ctx->pc = 0x2390D8u;
    SET_GPR_U32(ctx, 31, 0x2390E0u);
    ctx->pc = 0x2390DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2390D8u;
    // 0x2390dc: 0x24080001  addiu       $t0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x237C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x237C60u, 0x2390D8u, 0x2390E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2390E0u;
label_2390e0:
    // 0x2390e0: 0x8fb00410  lw          $s0, 0x410($sp)
    ctx->pc = 0x2390e0u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1040)));
    // 0x2390e4: 0x56020003  bnel        $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2390E4u;
    {
        const bool branch_taken_0x2390e4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        if (branch_taken_0x2390e4) {
            ctx->pc = 0x2390E8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2390E4u;
            // 0x2390e8: 0x8e240000  lw          $a0, 0x0($s1) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2390F4u;
            goto label_2390f4;
        }
    }
    ctx->pc = 0x2390ECu;
    // 0x2390ec: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x2390ECu;
    {
        const bool branch_taken_0x2390ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2390F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2390ECu;
        // 0x2390f0: 0x8e220000  lw          $v0, 0x0($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2390ec) {
            ctx->pc = 0x239134u;
            goto label_239134;
        }
    }
    ctx->pc = 0x2390F4u;
label_2390f4:
    // 0x2390f4: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x2390f4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2390f8: 0x8fa50408  lw          $a1, 0x408($sp)
    ctx->pc = 0x2390f8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1032)));
    // 0x2390fc: 0x8fa70400  lw          $a3, 0x400($sp)
    ctx->pc = 0x2390fcu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1024)));
    // 0x239100: 0xc08df18  jal         func_237C60
    ctx->pc = 0x239100u;
    SET_GPR_U32(ctx, 31, 0x239108u);
    ctx->pc = 0x239104u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x239100u;
    // 0x239104: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x237C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x237C60u, 0x239100u, 0x239108u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x239108u;
label_239108:
    // 0x239108: 0x8fb00408  lw          $s0, 0x408($sp)
    ctx->pc = 0x239108u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1032)));
    // 0x23910c: 0x56020003  bnel        $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x23910Cu;
    {
        const bool branch_taken_0x23910c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        if (branch_taken_0x23910c) {
            ctx->pc = 0x239110u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x23910Cu;
            // 0x239110: 0x8fb00410  lw          $s0, 0x410($sp) (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1040)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x23911Cu;
            goto label_23911c;
        }
    }
    ctx->pc = 0x239114u;
    // 0x239114: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x239114u;
    {
        const bool branch_taken_0x239114 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x239118u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x239114u;
        // 0x239118: 0x8e220000  lw          $v0, 0x0($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x239114) {
            ctx->pc = 0x239134u;
            goto label_239134;
        }
    }
    ctx->pc = 0x23911Cu;
label_23911c:
    // 0x23911c: 0x24080001  addiu       $t0, $zero, 0x1
    ctx->pc = 0x23911cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x239120: 0x8e250000  lw          $a1, 0x0($s1)
    ctx->pc = 0x239120u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x239124: 0x8e460000  lw          $a2, 0x0($s2)
    ctx->pc = 0x239124u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x239128: 0x8e670000  lw          $a3, 0x0($s3)
    ctx->pc = 0x239128u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x23912c: 0xc08df18  jal         func_237C60
    ctx->pc = 0x23912Cu;
    SET_GPR_U32(ctx, 31, 0x239134u);
    ctx->pc = 0x239130u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23912Cu;
    // 0x239130: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x237C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x237C60u, 0x23912Cu, 0x239134u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x239134u;
label_239134:
    // 0x239134: 0x3c060039  lui         $a2, 0x39
    ctx->pc = 0x239134u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)57 << 16));
    // 0x239138: 0x27a80070  addiu       $t0, $sp, 0x70
    ctx->pc = 0x239138u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x23913c: 0x24c6c6d0  addiu       $a2, $a2, -0x3930
    ctx->pc = 0x23913cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294952656));
    // 0x239140: 0x24050009  addiu       $a1, $zero, 0x9
    ctx->pc = 0x239140u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
label_239144:
    // 0x239144: 0x78c40000  lq          $a0, 0x0($a2)
    ctx->pc = 0x239144u;
    SET_GPR_VEC(ctx, 4, READ128(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x239148: 0x24a5ffff  addiu       $a1, $a1, -0x1
    ctx->pc = 0x239148u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
    // 0x23914c: 0x78c30010  lq          $v1, 0x10($a2)
    ctx->pc = 0x23914cu;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 6), 16)));
    // 0x239150: 0x7d040000  sq          $a0, 0x0($t0)
    ctx->pc = 0x239150u;
    WRITE128(ADD32(GPR_U32(ctx, 8), 0), GPR_VEC(ctx, 4));
    // 0x239154: 0x7d030010  sq          $v1, 0x10($t0)
    ctx->pc = 0x239154u;
    WRITE128(ADD32(GPR_U32(ctx, 8), 16), GPR_VEC(ctx, 3));
    // 0x239158: 0x24c60020  addiu       $a2, $a2, 0x20
    ctx->pc = 0x239158u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 32));
    // 0x23915c: 0x1ca0fff9  bgtz        $a1, . + 4 + (-0x7 << 2)
    ctx->pc = 0x23915Cu;
    {
        const bool branch_taken_0x23915c = (GPR_S64(ctx, 5) > 0);
        ctx->pc = 0x239160u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23915Cu;
        // 0x239160: 0x25080020  addiu       $t0, $t0, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23915c) {
            ctx->pc = 0x239144u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_239144;
        }
    }
    ctx->pc = 0x239164u;
    // 0x239164: 0xc4c00000  lwc1        $f0, 0x0($a2)
    ctx->pc = 0x239164u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x239168: 0x27a70070  addiu       $a3, $sp, 0x70
    ctx->pc = 0x239168u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x23916c: 0x24050092  addiu       $a1, $zero, 0x92
    ctx->pc = 0x23916cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 146));
    // 0x239170: 0x27a602d0  addiu       $a2, $sp, 0x2D0
    ctx->pc = 0x239170u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 720));
    // 0x239174: 0xe5000000  swc1        $f0, 0x0($t0)
    ctx->pc = 0x239174u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 8), 0), bits); }
label_239178:
    // 0x239178: 0x80e40000  lb          $a0, 0x0($a3)
    ctx->pc = 0x239178u;
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x23917c: 0x24a5ffff  addiu       $a1, $a1, -0x1
    ctx->pc = 0x23917cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
    // 0x239180: 0x80e30001  lb          $v1, 0x1($a3)
    ctx->pc = 0x239180u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 7), 1)));
    // 0x239184: 0xa0c40000  sb          $a0, 0x0($a2)
    ctx->pc = 0x239184u;
    WRITE8(ADD32(GPR_U32(ctx, 6), 0), (uint8_t)GPR_U32(ctx, 4));
    // 0x239188: 0xa0c30001  sb          $v1, 0x1($a2)
    ctx->pc = 0x239188u;
    WRITE8(ADD32(GPR_U32(ctx, 6), 1), (uint8_t)GPR_U32(ctx, 3));
    // 0x23918c: 0x24e70002  addiu       $a3, $a3, 0x2
    ctx->pc = 0x23918cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 2));
    // 0x239190: 0x1ca0fff9  bgtz        $a1, . + 4 + (-0x7 << 2)
    ctx->pc = 0x239190u;
    {
        const bool branch_taken_0x239190 = (GPR_S64(ctx, 5) > 0);
        ctx->pc = 0x239194u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x239190u;
        // 0x239194: 0x24c60002  addiu       $a2, $a2, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x239190) {
            ctx->pc = 0x239178u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_239178;
        }
    }
    ctx->pc = 0x239198u;
    // 0x239198: 0x101880  sll         $v1, $s0, 2
    ctx->pc = 0x239198u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x23919c: 0x27a70070  addiu       $a3, $sp, 0x70
    ctx->pc = 0x23919cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x2391a0: 0x7d1821  addu        $v1, $v1, $sp
    ctx->pc = 0x2391a0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 29)));
    // 0x2391a4: 0x27a601a0  addiu       $a2, $sp, 0x1A0
    ctx->pc = 0x2391a4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 416));
    // 0x2391a8: 0x246302d0  addiu       $v1, $v1, 0x2D0
    ctx->pc = 0x2391a8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 720));
    // 0x2391ac: 0x24050092  addiu       $a1, $zero, 0x92
    ctx->pc = 0x2391acu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 146));
    // 0x2391b0: 0x90690000  lbu         $t1, 0x0($v1)
    ctx->pc = 0x2391b0u;
    SET_GPR_ZE32(ctx, 9, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x2391b4: 0x90680001  lbu         $t0, 0x1($v1)
    ctx->pc = 0x2391b4u;
    SET_GPR_ZE32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 1)));
    // 0x2391b8: 0x90640002  lbu         $a0, 0x2($v1)
    ctx->pc = 0x2391b8u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 2)));
    // 0x2391bc: 0xa3a903f8  sb          $t1, 0x3F8($sp)
    ctx->pc = 0x2391bcu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 1016), (uint8_t)GPR_U32(ctx, 9));
    // 0x2391c0: 0xa3a803f9  sb          $t0, 0x3F9($sp)
    ctx->pc = 0x2391c0u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 1017), (uint8_t)GPR_U32(ctx, 8));
    // 0x2391c4: 0x90630003  lbu         $v1, 0x3($v1)
    ctx->pc = 0x2391c4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 3)));
    // 0x2391c8: 0xa3a403fa  sb          $a0, 0x3FA($sp)
    ctx->pc = 0x2391c8u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 1018), (uint8_t)GPR_U32(ctx, 4));
    // 0x2391cc: 0xa3a303fb  sb          $v1, 0x3FB($sp)
    ctx->pc = 0x2391ccu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 1019), (uint8_t)GPR_U32(ctx, 3));
label_2391d0:
    // 0x2391d0: 0x80e40000  lb          $a0, 0x0($a3)
    ctx->pc = 0x2391d0u;
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x2391d4: 0x24a5ffff  addiu       $a1, $a1, -0x1
    ctx->pc = 0x2391d4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
    // 0x2391d8: 0x80e30001  lb          $v1, 0x1($a3)
    ctx->pc = 0x2391d8u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 7), 1)));
    // 0x2391dc: 0xa0c40000  sb          $a0, 0x0($a2)
    ctx->pc = 0x2391dcu;
    WRITE8(ADD32(GPR_U32(ctx, 6), 0), (uint8_t)GPR_U32(ctx, 4));
    // 0x2391e0: 0xa0c30001  sb          $v1, 0x1($a2)
    ctx->pc = 0x2391e0u;
    WRITE8(ADD32(GPR_U32(ctx, 6), 1), (uint8_t)GPR_U32(ctx, 3));
    // 0x2391e4: 0x24e70002  addiu       $a3, $a3, 0x2
    ctx->pc = 0x2391e4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 2));
    // 0x2391e8: 0x1ca0fff9  bgtz        $a1, . + 4 + (-0x7 << 2)
    ctx->pc = 0x2391E8u;
    {
        const bool branch_taken_0x2391e8 = (GPR_S64(ctx, 5) > 0);
        ctx->pc = 0x2391ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2391E8u;
        // 0x2391ec: 0x24c60002  addiu       $a2, $a2, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2391e8) {
            ctx->pc = 0x2391D0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2391d0;
        }
    }
    ctx->pc = 0x2391F0u;
    // 0x2391f0: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x2391f0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x2391f4: 0x3c040057  lui         $a0, 0x57
    ctx->pc = 0x2391f4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)87 << 16));
    // 0x2391f8: 0x5d1021  addu        $v0, $v0, $sp
    ctx->pc = 0x2391f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
    // 0x2391fc: 0x27b003fc  addiu       $s0, $sp, 0x3FC
    ctx->pc = 0x2391fcu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 1020));
    // 0x239200: 0x244201a0  addiu       $v0, $v0, 0x1A0
    ctx->pc = 0x239200u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 416));
    // 0x239204: 0x248417e1  addiu       $a0, $a0, 0x17E1
    ctx->pc = 0x239204u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 6113));
    // 0x239208: 0x90480000  lbu         $t0, 0x0($v0)
    ctx->pc = 0x239208u;
    SET_GPR_ZE32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x23920c: 0x27a503f8  addiu       $a1, $sp, 0x3F8
    ctx->pc = 0x23920cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 1016));
    // 0x239210: 0x90470001  lbu         $a3, 0x1($v0)
    ctx->pc = 0x239210u;
    SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 1)));
    // 0x239214: 0x24060004  addiu       $a2, $zero, 0x4
    ctx->pc = 0x239214u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x239218: 0x90430002  lbu         $v1, 0x2($v0)
    ctx->pc = 0x239218u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x23921c: 0xa2080000  sb          $t0, 0x0($s0)
    ctx->pc = 0x23921cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 8));
    // 0x239220: 0xa2070001  sb          $a3, 0x1($s0)
    ctx->pc = 0x239220u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 1), (uint8_t)GPR_U32(ctx, 7));
    // 0x239224: 0x90420003  lbu         $v0, 0x3($v0)
    ctx->pc = 0x239224u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 3)));
    // 0x239228: 0xa2030002  sb          $v1, 0x2($s0)
    ctx->pc = 0x239228u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 2), (uint8_t)GPR_U32(ctx, 3));
    // 0x23922c: 0xc06fb52  jal         func_1BED48
    ctx->pc = 0x23922Cu;
    SET_GPR_U32(ctx, 31, 0x239234u);
    ctx->pc = 0x239230u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23922Cu;
    // 0x239230: 0xa2020003  sb          $v0, 0x3($s0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 16), 3), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BED48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BED48u, 0x23922Cu, 0x239234u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x239234u;
label_239234:
    // 0x239234: 0x3c040057  lui         $a0, 0x57
    ctx->pc = 0x239234u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)87 << 16));
    // 0x239238: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x239238u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23923c: 0x248417e5  addiu       $a0, $a0, 0x17E5
    ctx->pc = 0x23923cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 6117));
    // 0x239240: 0xc06fb52  jal         func_1BED48
    ctx->pc = 0x239240u;
    SET_GPR_U32(ctx, 31, 0x239248u);
    ctx->pc = 0x239244u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x239240u;
    // 0x239244: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BED48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BED48u, 0x239240u, 0x239248u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x239248u;
label_239248:
    // 0x239248: 0xdfbf0060  ld          $ra, 0x60($sp)
    ctx->pc = 0x239248u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x23924c: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x23924cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x239250: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x239250u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x239254: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x239254u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x239258: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x239258u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x23925c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x23925cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x239260: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x239260u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x239264: 0x3e00008  jr          $ra
    ctx->pc = 0x239264u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x239268u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x239264u;
        // 0x239268: 0x27bd0430  addiu       $sp, $sp, 0x430 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 1072));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x239264u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x23926Cu;
    // 0x23926c: 0x0  nop
    ctx->pc = 0x23926cu;
    // NOP
    ctx->pc = 0x239270u;
}
