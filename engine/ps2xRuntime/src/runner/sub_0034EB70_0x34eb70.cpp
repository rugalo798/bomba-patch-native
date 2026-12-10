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

// Function: sub_0034EB70
// Address: 0x34eb70 - 0x34ee20
void sub_0034EB70_0x34eb70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0034EB70_0x34eb70");
#endif

    switch (ctx->pc) {
        case 0x34eba0u: goto label_34eba0;
        case 0x34eba8u: goto label_34eba8;
        case 0x34ebb8u: goto label_34ebb8;
        case 0x34ebbcu: goto label_34ebbc;
        case 0x34ec1cu: goto label_34ec1c;
        case 0x34ec34u: goto label_34ec34;
        case 0x34ec4cu: goto label_34ec4c;
        case 0x34ec70u: goto label_34ec70;
        case 0x34ece4u: goto label_34ece4;
        case 0x34ecfcu: goto label_34ecfc;
        case 0x34ed08u: goto label_34ed08;
        case 0x34ed14u: goto label_34ed14;
        case 0x34ed20u: goto label_34ed20;
        case 0x34ed2cu: goto label_34ed2c;
        case 0x34ed3cu: goto label_34ed3c;
        case 0x34ed44u: goto label_34ed44;
        case 0x34ed4cu: goto label_34ed4c;
        case 0x34ed58u: goto label_34ed58;
        case 0x34ed84u: goto label_34ed84;
        case 0x34ed90u: goto label_34ed90;
        case 0x34edc8u: goto label_34edc8;
        case 0x34ede0u: goto label_34ede0;
        case 0x34ede8u: goto label_34ede8;
        case 0x34edf0u: goto label_34edf0;
        case 0x34edf8u: goto label_34edf8;
        case 0x34ee04u: goto label_34ee04;
        default: break;
    }

    ctx->pc = 0x34eb70u;

    // 0x34eb70: 0x27bdfbb0  addiu       $sp, $sp, -0x450
    ctx->pc = 0x34eb70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966192));
    // 0x34eb74: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x34eb74u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x34eb78: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x34eb78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x34eb7c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x34eb7cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x34eb80: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x34eb80u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34eb84: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x34eb84u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x34eb88: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x34eb88u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34eb8c: 0x24040011  addiu       $a0, $zero, 0x11
    ctx->pc = 0x34eb8cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x34eb90: 0xa3a0044f  sb          $zero, 0x44F($sp)
    ctx->pc = 0x34eb90u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 1103), (uint8_t)GPR_U32(ctx, 0));
    // 0x34eb94: 0xafa00448  sw          $zero, 0x448($sp)
    ctx->pc = 0x34eb94u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 1096), GPR_U32(ctx, 0));
    // 0x34eb98: 0xc07cc04  jal         func_1F3010
    ctx->pc = 0x34EB98u;
    SET_GPR_U32(ctx, 31, 0x34EBA0u);
    ctx->pc = 0x34EB9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34EB98u;
    // 0x34eb9c: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F3010u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F3010u, 0x34EB98u, 0x34EBA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34EBA0u;
label_34eba0:
    // 0x34eba0: 0xc05eb34  jal         func_17ACD0
    ctx->pc = 0x34EBA0u;
    SET_GPR_U32(ctx, 31, 0x34EBA8u);
    ctx->pc = 0x34EBA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34EBA0u;
    // 0x34eba4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17ACD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17ACD0u, 0x34EBA0u, 0x34EBA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34EBA8u;
label_34eba8:
    // 0x34eba8: 0x10400096  beqz        $v0, . + 4 + (0x96 << 2)
    ctx->pc = 0x34EBA8u;
    {
        const bool branch_taken_0x34eba8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x34eba8) {
            ctx->pc = 0x34EE04u;
            goto label_34ee04;
        }
    }
    ctx->pc = 0x34EBB0u;
    // 0x34ebb0: 0xc22d740  jal         func_8B5D00
    ctx->pc = 0x34EBB0u;
    SET_GPR_U32(ctx, 31, 0x34EBB8u);
    ctx->pc = 0x34EBB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34EBB0u;
    // 0x34ebb4: 0x264426dc  addiu       $a0, $s2, 0x26DC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 9948));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8B5D00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8B5D00u, 0x34EBB0u, 0x34EBB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34EBB8u;
label_34ebb8:
    // 0x34ebb8: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x34ebb8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_34ebbc:
    // 0x34ebbc: 0x473021  addu        $a2, $v0, $a3
    ctx->pc = 0x34ebbcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 7)));
    // 0x34ebc0: 0x2272821  addu        $a1, $s1, $a3
    ctx->pc = 0x34ebc0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 7)));
    // 0x34ebc4: 0x90c40000  lbu         $a0, 0x0($a2)
    ctx->pc = 0x34ebc4u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x34ebc8: 0x24e70007  addiu       $a3, $a3, 0x7
    ctx->pc = 0x34ebc8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 7));
    // 0x34ebcc: 0x28e3000e  slti        $v1, $a3, 0xE
    ctx->pc = 0x34ebccu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 7) < (int64_t)(int32_t)14) ? 1 : 0);
    // 0x34ebd0: 0xa0a40000  sb          $a0, 0x0($a1)
    ctx->pc = 0x34ebd0u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 0), (uint8_t)GPR_U32(ctx, 4));
    // 0x34ebd4: 0x90c40001  lbu         $a0, 0x1($a2)
    ctx->pc = 0x34ebd4u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 1)));
    // 0x34ebd8: 0xa0a40001  sb          $a0, 0x1($a1)
    ctx->pc = 0x34ebd8u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 1), (uint8_t)GPR_U32(ctx, 4));
    // 0x34ebdc: 0x90c40002  lbu         $a0, 0x2($a2)
    ctx->pc = 0x34ebdcu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 2)));
    // 0x34ebe0: 0xa0a40002  sb          $a0, 0x2($a1)
    ctx->pc = 0x34ebe0u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 2), (uint8_t)GPR_U32(ctx, 4));
    // 0x34ebe4: 0x90c40003  lbu         $a0, 0x3($a2)
    ctx->pc = 0x34ebe4u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 3)));
    // 0x34ebe8: 0xa0a40003  sb          $a0, 0x3($a1)
    ctx->pc = 0x34ebe8u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 3), (uint8_t)GPR_U32(ctx, 4));
    // 0x34ebec: 0x90c40004  lbu         $a0, 0x4($a2)
    ctx->pc = 0x34ebecu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 4)));
    // 0x34ebf0: 0xa0a40004  sb          $a0, 0x4($a1)
    ctx->pc = 0x34ebf0u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 4), (uint8_t)GPR_U32(ctx, 4));
    // 0x34ebf4: 0x90c40005  lbu         $a0, 0x5($a2)
    ctx->pc = 0x34ebf4u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 5)));
    // 0x34ebf8: 0xa0a40005  sb          $a0, 0x5($a1)
    ctx->pc = 0x34ebf8u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 5), (uint8_t)GPR_U32(ctx, 4));
    // 0x34ebfc: 0x90c40006  lbu         $a0, 0x6($a2)
    ctx->pc = 0x34ebfcu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 6)));
    // 0x34ec00: 0x1460ffee  bnez        $v1, . + 4 + (-0x12 << 2)
    ctx->pc = 0x34EC00u;
    {
        const bool branch_taken_0x34ec00 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x34EC04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34EC00u;
        // 0x34ec04: 0xa0a40006  sb          $a0, 0x6($a1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 5), 6), (uint8_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34ec00) {
            ctx->pc = 0x34EBBCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_34ebbc;
        }
    }
    ctx->pc = 0x34EC08u;
    // 0x34ec08: 0x26440208  addiu       $a0, $s2, 0x208
    ctx->pc = 0x34ec08u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 520));
    // 0x34ec0c: 0x2405000b  addiu       $a1, $zero, 0xB
    ctx->pc = 0x34ec0cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x34ec10: 0x27a60040  addiu       $a2, $sp, 0x40
    ctx->pc = 0x34ec10u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x34ec14: 0xc0d3c94  jal         func_34F250
    ctx->pc = 0x34EC14u;
    SET_GPR_U32(ctx, 31, 0x34EC1Cu);
    ctx->pc = 0x34EC18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34EC14u;
    // 0x34ec18: 0x27a7044f  addiu       $a3, $sp, 0x44F (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 1103));
    ctx->in_delay_slot = false;
    ctx->pc = 0x34F250u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x34F250u, 0x34EC14u, 0x34EC1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34EC1Cu;
label_34ec1c:
    // 0x34ec1c: 0x3c070035  lui         $a3, 0x35
    ctx->pc = 0x34ec1cu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)53 << 16));
    // 0x34ec20: 0x27a40040  addiu       $a0, $sp, 0x40
    ctx->pc = 0x34ec20u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x34ec24: 0x2405000b  addiu       $a1, $zero, 0xB
    ctx->pc = 0x34ec24u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x34ec28: 0x24060018  addiu       $a2, $zero, 0x18
    ctx->pc = 0x34ec28u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x34ec2c: 0xc07002a  jal         func_1C00A8
    ctx->pc = 0x34EC2Cu;
    SET_GPR_U32(ctx, 31, 0x34EC34u);
    ctx->pc = 0x34EC30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34EC2Cu;
    // 0x34ec30: 0x24e70230  addiu       $a3, $a3, 0x230 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 560));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C00A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C00A8u, 0x34EC2Cu, 0x34EC34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34EC34u;
label_34ec34:
    // 0x34ec34: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x34ec34u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34ec38: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x34ec38u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34ec3c: 0x27a70040  addiu       $a3, $sp, 0x40
    ctx->pc = 0x34ec3cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x34ec40: 0x24030009  addiu       $v1, $zero, 0x9
    ctx->pc = 0x34ec40u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x34ec44: 0x2404000b  addiu       $a0, $zero, 0xB
    ctx->pc = 0x34ec44u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x34ec48: 0x2405000c  addiu       $a1, $zero, 0xC
    ctx->pc = 0x34ec48u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_34ec4c:
    // 0x34ec4c: 0x90e20010  lbu         $v0, 0x10($a3)
    ctx->pc = 0x34ec4cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 16)));
    // 0x34ec50: 0x10450007  beq         $v0, $a1, . + 4 + (0x7 << 2)
    ctx->pc = 0x34EC50u;
    {
        const bool branch_taken_0x34ec50 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 5));
        if (branch_taken_0x34ec50) {
            ctx->pc = 0x34EC70u;
            goto label_34ec70;
        }
    }
    ctx->pc = 0x34EC58u;
    // 0x34ec58: 0x10440005  beq         $v0, $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x34EC58u;
    {
        const bool branch_taken_0x34ec58 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 4));
        if (branch_taken_0x34ec58) {
            ctx->pc = 0x34EC70u;
            goto label_34ec70;
        }
    }
    ctx->pc = 0x34EC60u;
    // 0x34ec60: 0x10430003  beq         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x34EC60u;
    {
        const bool branch_taken_0x34ec60 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x34ec60) {
            ctx->pc = 0x34EC70u;
            goto label_34ec70;
        }
    }
    ctx->pc = 0x34EC68u;
    // 0x34ec68: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x34EC68u;
    {
        const bool branch_taken_0x34ec68 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x34ec68) {
            ctx->pc = 0x34EC90u;
            goto label_34ec90;
        }
    }
    ctx->pc = 0x34EC70u;
label_34ec70:
    // 0x34ec70: 0x29010003  slti        $at, $t0, 0x3
    ctx->pc = 0x34ec70u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 8) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x34ec74: 0x10200004  beqz        $at, . + 4 + (0x4 << 2)
    ctx->pc = 0x34EC74u;
    {
        const bool branch_taken_0x34ec74 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x34ec74) {
            ctx->pc = 0x34EC88u;
            goto label_34ec88;
        }
    }
    ctx->pc = 0x34EC7Cu;
    // 0x34ec7c: 0x8ce20008  lw          $v0, 0x8($a3)
    ctx->pc = 0x34ec7cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 8)));
    // 0x34ec80: 0x2028021  addu        $s0, $s0, $v0
    ctx->pc = 0x34ec80u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x34ec84: 0x0  nop
    ctx->pc = 0x34ec84u;
    // NOP
label_34ec88:
    // 0x34ec88: 0x25080001  addiu       $t0, $t0, 0x1
    ctx->pc = 0x34ec88u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 1));
    // 0x34ec8c: 0x0  nop
    ctx->pc = 0x34ec8cu;
    // NOP
label_34ec90:
    // 0x34ec90: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x34ec90u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x34ec94: 0x28c2000b  slti        $v0, $a2, 0xB
    ctx->pc = 0x34ec94u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)11) ? 1 : 0);
    // 0x34ec98: 0x1440ffec  bnez        $v0, . + 4 + (-0x14 << 2)
    ctx->pc = 0x34EC98u;
    {
        const bool branch_taken_0x34ec98 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x34EC9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34EC98u;
        // 0x34ec9c: 0x24e70018  addiu       $a3, $a3, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34ec98) {
            ctx->pc = 0x34EC4Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_34ec4c;
        }
    }
    ctx->pc = 0x34ECA0u;
    // 0x34eca0: 0xa2200005  sb          $zero, 0x5($s1)
    ctx->pc = 0x34eca0u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 5), (uint8_t)GPR_U32(ctx, 0));
    // 0x34eca4: 0x3c025555  lui         $v0, 0x5555
    ctx->pc = 0x34eca4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)21845 << 16));
    // 0x34eca8: 0xa2200004  sb          $zero, 0x4($s1)
    ctx->pc = 0x34eca8u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 4), (uint8_t)GPR_U32(ctx, 0));
    // 0x34ecac: 0x34425556  ori         $v0, $v0, 0x5556
    ctx->pc = 0x34ecacu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)21846);
    // 0x34ecb0: 0xa2200000  sb          $zero, 0x0($s1)
    ctx->pc = 0x34ecb0u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x34ecb4: 0xa2200001  sb          $zero, 0x1($s1)
    ctx->pc = 0x34ecb4u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 1), (uint8_t)GPR_U32(ctx, 0));
    // 0x34ecb8: 0xa220000a  sb          $zero, 0xA($s1)
    ctx->pc = 0x34ecb8u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 10), (uint8_t)GPR_U32(ctx, 0));
    // 0x34ecbc: 0xa220000b  sb          $zero, 0xB($s1)
    ctx->pc = 0x34ecbcu;
    WRITE8(ADD32(GPR_U32(ctx, 17), 11), (uint8_t)GPR_U32(ctx, 0));
    // 0x34ecc0: 0xa220000c  sb          $zero, 0xC($s1)
    ctx->pc = 0x34ecc0u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 12), (uint8_t)GPR_U32(ctx, 0));
    // 0x34ecc4: 0x500018  mult        $zero, $v0, $s0
    ctx->pc = 0x34ecc4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 16); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x34ecc8: 0x101fc2  srl         $v1, $s0, 31
    ctx->pc = 0x34ecc8u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 16), 31));
    // 0x34eccc: 0x0  nop
    ctx->pc = 0x34ecccu;
    // NOP
    // 0x34ecd0: 0x1010  mfhi        $v0
    ctx->pc = 0x34ecd0u;
    SET_GPR_U64(ctx, 2, ctx->hi);
    // 0x34ecd4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x34ecd4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x34ecd8: 0x28410047  slti        $at, $v0, 0x47
    ctx->pc = 0x34ecd8u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)71) ? 1 : 0);
    // 0x34ecdc: 0x50200017  beql        $at, $zero, . + 4 + (0x17 << 2)
    ctx->pc = 0x34ECDCu;
    {
        const bool branch_taken_0x34ecdc = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x34ecdc) {
            ctx->pc = 0x34ECE0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x34ECDCu;
            // 0x34ece0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x34ED3Cu;
            goto label_34ed3c;
        }
    }
    ctx->pc = 0x34ECE4u;
label_34ece4:
    // 0x34ece4: 0x93a2044f  lbu         $v0, 0x44F($sp)
    ctx->pc = 0x34ece4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 1103)));
    // 0x34ece8: 0x18400016  blez        $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x34ECE8u;
    {
        const bool branch_taken_0x34ece8 = (GPR_S64(ctx, 2) <= 0);
        if (branch_taken_0x34ece8) {
            ctx->pc = 0x34ED44u;
            goto label_34ed44;
        }
    }
    ctx->pc = 0x34ECF0u;
    // 0x34ecf0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x34ecf0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x34ecf4: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x34ECF4u;
    {
        const bool branch_taken_0x34ecf4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x34ECF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34ECF4u;
        // 0x34ecf8: 0xa2220005  sb          $v0, 0x5($s1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 17), 5), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34ecf4) {
            ctx->pc = 0x34ED44u;
            goto label_34ed44;
        }
    }
    ctx->pc = 0x34ECFCu;
label_34ecfc:
    // 0x34ecfc: 0xa2230000  sb          $v1, 0x0($s1)
    ctx->pc = 0x34ecfcu;
    WRITE8(ADD32(GPR_U32(ctx, 17), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x34ed00: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x34ED00u;
    {
        const bool branch_taken_0x34ed00 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x34ED04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34ED00u;
        // 0x34ed04: 0xa2200001  sb          $zero, 0x1($s1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 17), 1), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34ed00) {
            ctx->pc = 0x34ED28u;
            goto label_34ed28;
        }
    }
    ctx->pc = 0x34ED08u;
label_34ed08:
    // 0x34ed08: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x34ed08u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x34ed0c: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x34ED0Cu;
    {
        const bool branch_taken_0x34ed0c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x34ED10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34ED0Cu;
        // 0x34ed10: 0xa2230001  sb          $v1, 0x1($s1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 17), 1), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34ed0c) {
            ctx->pc = 0x34ED28u;
            goto label_34ed28;
        }
    }
    ctx->pc = 0x34ED14u;
label_34ed14:
    // 0x34ed14: 0xa223000a  sb          $v1, 0xA($s1)
    ctx->pc = 0x34ed14u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 10), (uint8_t)GPR_U32(ctx, 3));
    // 0x34ed18: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x34ED18u;
    {
        const bool branch_taken_0x34ed18 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x34ED1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34ED18u;
        // 0x34ed1c: 0xa220000b  sb          $zero, 0xB($s1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 17), 11), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34ed18) {
            ctx->pc = 0x34ED28u;
            goto label_34ed28;
        }
    }
    ctx->pc = 0x34ED20u;
label_34ed20:
    // 0x34ed20: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x34ed20u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x34ed24: 0xa223000b  sb          $v1, 0xB($s1)
    ctx->pc = 0x34ed24u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 11), (uint8_t)GPR_U32(ctx, 3));
label_34ed28:
    // 0x34ed28: 0x92430940  lbu         $v1, 0x940($s2)
    ctx->pc = 0x34ed28u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 2368)));
label_34ed2c:
    // 0x34ed2c: 0x54600026  bnel        $v1, $zero, . + 4 + (0x26 << 2)
    ctx->pc = 0x34ED2Cu;
    {
        const bool branch_taken_0x34ed2c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x34ed2c) {
            ctx->pc = 0x34ED30u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x34ED2Cu;
            // 0x34ed30: 0x27a40340  addiu       $a0, $sp, 0x340 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 832));
            ctx->in_delay_slot = false;
            ctx->pc = 0x34EDC8u;
            goto label_34edc8;
        }
    }
    ctx->pc = 0x34ED34u;
    // 0x34ed34: 0x10000034  b           . + 4 + (0x34 << 2)
    ctx->pc = 0x34ED34u;
    {
        const bool branch_taken_0x34ed34 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x34ED38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34ED34u;
        // 0x34ed38: 0xdfbf0030  ld          $ra, 0x30($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34ed34) {
            ctx->pc = 0x34EE08u;
            goto label_34ee08;
        }
    }
    ctx->pc = 0x34ED3Cu;
label_34ed3c:
    // 0x34ed3c: 0x1000ffe9  b           . + 4 + (-0x17 << 2)
    ctx->pc = 0x34ED3Cu;
    {
        const bool branch_taken_0x34ed3c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x34ED40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34ED3Cu;
        // 0x34ed40: 0xa2220004  sb          $v0, 0x4($s1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 17), 4), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34ed3c) {
            ctx->pc = 0x34ECE4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_34ece4;
        }
    }
    ctx->pc = 0x34ED44u;
label_34ed44:
    // 0x34ed44: 0xc0ae0d0  jal         func_2B8340
    ctx->pc = 0x34ED44u;
    SET_GPR_U32(ctx, 31, 0x34ED4Cu);
    ctx->pc = 0x34ED48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34ED44u;
    // 0x34ed48: 0x27a40430  addiu       $a0, $sp, 0x430 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 1072));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2B8340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B8340u, 0x34ED44u, 0x34ED4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34ED4Cu;
label_34ed4c:
    // 0x34ed4c: 0x92450000  lbu         $a1, 0x0($s2)
    ctx->pc = 0x34ed4cu;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x34ed50: 0xc0ad614  jal         func_2B5850
    ctx->pc = 0x34ED50u;
    SET_GPR_U32(ctx, 31, 0x34ED58u);
    ctx->pc = 0x34ED54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34ED50u;
    // 0x34ed54: 0x27a40340  addiu       $a0, $sp, 0x340 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 832));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2B5850u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B5850u, 0x34ED50u, 0x34ED58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34ED58u;
label_34ed58:
    // 0x34ed58: 0x92430946  lbu         $v1, 0x946($s2)
    ctx->pc = 0x34ed58u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 2374)));
    // 0x34ed5c: 0x27a40340  addiu       $a0, $sp, 0x340
    ctx->pc = 0x34ed5cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 832));
    // 0x34ed60: 0x2645096e  addiu       $a1, $s2, 0x96E
    ctx->pc = 0x34ed60u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 2414));
    // 0x34ed64: 0x31080  sll         $v0, $v1, 2
    ctx->pc = 0x34ed64u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x34ed68: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x34ed68u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x34ed6c: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x34ed6cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x34ed70: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x34ed70u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x34ed74: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x34ed74u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x34ed78: 0x2421021  addu        $v0, $s2, $v0
    ctx->pc = 0x34ed78u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
    // 0x34ed7c: 0xc0ad6a4  jal         func_2B5A90
    ctx->pc = 0x34ED7Cu;
    SET_GPR_U32(ctx, 31, 0x34ED84u);
    ctx->pc = 0x34ED80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34ED7Cu;
    // 0x34ed80: 0x244609de  addiu       $a2, $v0, 0x9DE (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 2526));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2B5A90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B5A90u, 0x34ED7Cu, 0x34ED84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34ED84u;
label_34ed84:
    // 0x34ed84: 0x27a40340  addiu       $a0, $sp, 0x340
    ctx->pc = 0x34ed84u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 832));
    // 0x34ed88: 0xc2fe30c  jal         func_BF8C30
    ctx->pc = 0x34ED88u;
    SET_GPR_U32(ctx, 31, 0x34ED90u);
    ctx->pc = 0x34ED8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34ED88u;
    // 0x34ed8c: 0x27a50430  addiu       $a1, $sp, 0x430 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 1072));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBF8C30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBF8C30u, 0x34ED88u, 0x34ED90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34ED90u;
label_34ed90:
    // 0x34ed90: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x34ed90u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x34ed94: 0x5043ffe2  beql        $v0, $v1, . + 4 + (-0x1E << 2)
    ctx->pc = 0x34ED94u;
    {
        const bool branch_taken_0x34ed94 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x34ed94) {
            ctx->pc = 0x34ED98u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x34ED94u;
            // 0x34ed98: 0xa220000a  sb          $zero, 0xA($s1) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 17), 10), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x34ED20u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_34ed20;
        }
    }
    ctx->pc = 0x34ED9Cu;
    // 0x34ed9c: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x34ed9cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x34eda0: 0x5043ffdc  beql        $v0, $v1, . + 4 + (-0x24 << 2)
    ctx->pc = 0x34EDA0u;
    {
        const bool branch_taken_0x34eda0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x34eda0) {
            ctx->pc = 0x34EDA4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x34EDA0u;
            // 0x34eda4: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x34ED14u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_34ed14;
        }
    }
    ctx->pc = 0x34EDA8u;
    // 0x34eda8: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x34eda8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x34edac: 0x5043ffd6  beql        $v0, $v1, . + 4 + (-0x2A << 2)
    ctx->pc = 0x34EDACu;
    {
        const bool branch_taken_0x34edac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x34edac) {
            ctx->pc = 0x34EDB0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x34EDACu;
            // 0x34edb0: 0xa2200000  sb          $zero, 0x0($s1) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 17), 0), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x34ED08u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_34ed08;
        }
    }
    ctx->pc = 0x34EDB4u;
    // 0x34edb4: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x34edb4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x34edb8: 0x5043ffd0  beql        $v0, $v1, . + 4 + (-0x30 << 2)
    ctx->pc = 0x34EDB8u;
    {
        const bool branch_taken_0x34edb8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x34edb8) {
            ctx->pc = 0x34EDBCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x34EDB8u;
            // 0x34edbc: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x34ECFCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_34ecfc;
        }
    }
    ctx->pc = 0x34EDC0u;
    // 0x34edc0: 0x1000ffda  b           . + 4 + (-0x26 << 2)
    ctx->pc = 0x34EDC0u;
    {
        const bool branch_taken_0x34edc0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x34EDC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34EDC0u;
        // 0x34edc4: 0x92430940  lbu         $v1, 0x940($s2) (Delay Slot)
        SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 2368)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34edc0) {
            ctx->pc = 0x34ED2Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_34ed2c;
        }
    }
    ctx->pc = 0x34EDC8u;
label_34edc8:
    // 0x34edc8: 0x27a50430  addiu       $a1, $sp, 0x430
    ctx->pc = 0x34edc8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 1072));
    // 0x34edcc: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x34edccu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34edd0: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x34edd0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34edd4: 0x24080001  addiu       $t0, $zero, 0x1
    ctx->pc = 0x34edd4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x34edd8: 0xc2fe990  jal         func_BFA640
    ctx->pc = 0x34EDD8u;
    SET_GPR_U32(ctx, 31, 0x34EDE0u);
    ctx->pc = 0x34EDDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34EDD8u;
    // 0x34eddc: 0x27a90448  addiu       $t1, $sp, 0x448 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 1096));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBFA640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBFA640u, 0x34EDD8u, 0x34EDE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34EDE0u;
label_34ede0:
    // 0x34ede0: 0x54400003  bnel        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x34EDE0u;
    {
        const bool branch_taken_0x34ede0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x34ede0) {
            ctx->pc = 0x34EDE4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x34EDE0u;
            // 0x34ede4: 0x27a40340  addiu       $a0, $sp, 0x340 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 832));
            ctx->in_delay_slot = false;
            ctx->pc = 0x34EDF0u;
            goto label_34edf0;
        }
    }
    ctx->pc = 0x34EDE8u;
label_34ede8:
    // 0x34ede8: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x34EDE8u;
    {
        const bool branch_taken_0x34ede8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x34ede8) {
            ctx->pc = 0x34EE04u;
            goto label_34ee04;
        }
    }
    ctx->pc = 0x34EDF0u;
label_34edf0:
    // 0x34edf0: 0xc2ff1f4  jal         func_BFC7D0
    ctx->pc = 0x34EDF0u;
    SET_GPR_U32(ctx, 31, 0x34EDF8u);
    ctx->pc = 0xBFC7D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBFC7D0u, 0x34EDF0u, 0x34EDF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34EDF8u;
label_34edf8:
    // 0x34edf8: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x34edf8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x34edfc: 0x1000fffa  b           . + 4 + (-0x6 << 2)
    ctx->pc = 0x34EDFCu;
    {
        const bool branch_taken_0x34edfc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x34EE00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34EDFCu;
        // 0x34ee00: 0xa223000c  sb          $v1, 0xC($s1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 17), 12), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34edfc) {
            ctx->pc = 0x34EDE8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_34ede8;
        }
    }
    ctx->pc = 0x34EE04u;
label_34ee04:
    // 0x34ee04: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x34ee04u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
label_34ee08:
    // 0x34ee08: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x34ee08u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x34ee0c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x34ee0cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x34ee10: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x34ee10u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x34ee14: 0x3e00008  jr          $ra
    ctx->pc = 0x34EE14u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x34EE18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34EE14u;
        // 0x34ee18: 0x27bd0450  addiu       $sp, $sp, 0x450 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 1104));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34EE14u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x34EE1Cu;
    // 0x34ee1c: 0x0  nop
    ctx->pc = 0x34ee1cu;
    // NOP
    ctx->pc = 0x34ee20u;
}
