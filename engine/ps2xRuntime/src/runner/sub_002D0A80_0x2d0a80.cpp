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

// Function: sub_002D0A80
// Address: 0x2d0a80 - 0x2d0ca0
void sub_002D0A80_0x2d0a80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002D0A80_0x2d0a80");
#endif

    switch (ctx->pc) {
        case 0x2d0aa8u: goto label_2d0aa8;
        case 0x2d0abcu: goto label_2d0abc;
        case 0x2d0ac8u: goto label_2d0ac8;
        case 0x2d0af8u: goto label_2d0af8;
        case 0x2d0afcu: goto label_2d0afc;
        case 0x2d0b1cu: goto label_2d0b1c;
        case 0x2d0b2cu: goto label_2d0b2c;
        case 0x2d0b38u: goto label_2d0b38;
        case 0x2d0b40u: goto label_2d0b40;
        case 0x2d0b4cu: goto label_2d0b4c;
        case 0x2d0b64u: goto label_2d0b64;
        case 0x2d0b70u: goto label_2d0b70;
        case 0x2d0b8cu: goto label_2d0b8c;
        case 0x2d0bc0u: goto label_2d0bc0;
        case 0x2d0bd4u: goto label_2d0bd4;
        case 0x2d0be0u: goto label_2d0be0;
        case 0x2d0be8u: goto label_2d0be8;
        case 0x2d0c0cu: goto label_2d0c0c;
        case 0x2d0c1cu: goto label_2d0c1c;
        case 0x2d0c28u: goto label_2d0c28;
        case 0x2d0c40u: goto label_2d0c40;
        case 0x2d0c48u: goto label_2d0c48;
        case 0x2d0c50u: goto label_2d0c50;
        case 0x2d0c5cu: goto label_2d0c5c;
        case 0x2d0c64u: goto label_2d0c64;
        case 0x2d0c6cu: goto label_2d0c6c;
        case 0x2d0c7cu: goto label_2d0c7c;
        default: break;
    }

    ctx->pc = 0x2d0a80u;

    // 0x2d0a80: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x2d0a80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x2d0a84: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x2d0a84u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x2d0a88: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x2d0a88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x2d0a8c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2d0a8cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2d0a90: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2d0a90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2d0a94: 0x10a00004  beqz        $a1, . + 4 + (0x4 << 2)
    ctx->pc = 0x2D0A94u;
    {
        const bool branch_taken_0x2d0a94 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D0A98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D0A94u;
        // 0x2d0a98: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d0a94) {
            ctx->pc = 0x2D0AA8u;
            goto label_2d0aa8;
        }
    }
    ctx->pc = 0x2D0A9Cu;
    // 0x2d0a9c: 0x24030007  addiu       $v1, $zero, 0x7
    ctx->pc = 0x2d0a9cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x2d0aa0: 0x10000076  b           . + 4 + (0x76 << 2)
    ctx->pc = 0x2D0AA0u;
    {
        const bool branch_taken_0x2d0aa0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D0AA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D0AA0u;
        // 0x2d0aa4: 0xae030008  sw          $v1, 0x8($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d0aa0) {
            ctx->pc = 0x2D0C7Cu;
            goto label_2d0c7c;
        }
    }
    ctx->pc = 0x2D0AA8u;
label_2d0aa8:
    // 0x2d0aa8: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x2d0aa8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2d0aac: 0x3c020025  lui         $v0, 0x25
    ctx->pc = 0x2d0aacu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)37 << 16));
    // 0x2d0ab0: 0xae030004  sw          $v1, 0x4($s0)
    ctx->pc = 0x2d0ab0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
    // 0x2d0ab4: 0xc079bd8  jal         func_1E6F60
    ctx->pc = 0x2D0AB4u;
    SET_GPR_U32(ctx, 31, 0x2D0ABCu);
    ctx->pc = 0x2D0AB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D0AB4u;
    // 0x2d0ab8: 0x34440032  ori         $a0, $v0, 0x32 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)50);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E6F60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E6F60u, 0x2D0AB4u, 0x2D0ABCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D0ABCu;
label_2d0abc:
    // 0x2d0abc: 0x27a40050  addiu       $a0, $sp, 0x50
    ctx->pc = 0x2d0abcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x2d0ac0: 0x10800008  beqz        $a0, . + 4 + (0x8 << 2)
    ctx->pc = 0x2D0AC0u;
    {
        const bool branch_taken_0x2d0ac0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D0AC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D0AC0u;
        // 0x2d0ac4: 0x24030008  addiu       $v1, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d0ac0) {
            ctx->pc = 0x2D0AE4u;
            goto label_2d0ae4;
        }
    }
    ctx->pc = 0x2D0AC8u;
label_2d0ac8:
    // 0x2d0ac8: 0xa0800000  sb          $zero, 0x0($a0)
    ctx->pc = 0x2d0ac8u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x2d0acc: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x2d0accu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x2d0ad0: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x2d0ad0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x2d0ad4: 0x0  nop
    ctx->pc = 0x2d0ad4u;
    // NOP
    // 0x2d0ad8: 0x0  nop
    ctx->pc = 0x2d0ad8u;
    // NOP
    // 0x2d0adc: 0x1460fffa  bnez        $v1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x2D0ADCu;
    {
        const bool branch_taken_0x2d0adc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x2d0adc) {
            ctx->pc = 0x2D0AC8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2d0ac8;
        }
    }
    ctx->pc = 0x2D0AE4u;
label_2d0ae4:
    // 0x2d0ae4: 0x8e040020  lw          $a0, 0x20($s0)
    ctx->pc = 0x2d0ae4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
    // 0x2d0ae8: 0x5080003f  beql        $a0, $zero, . + 4 + (0x3F << 2)
    ctx->pc = 0x2D0AE8u;
    {
        const bool branch_taken_0x2d0ae8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x2d0ae8) {
            ctx->pc = 0x2D0AECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2D0AE8u;
            // 0x2d0aec: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2D0BE8u;
            goto label_2d0be8;
        }
    }
    ctx->pc = 0x2D0AF0u;
    // 0x2d0af0: 0xc07a000  jal         func_1E8000
    ctx->pc = 0x2D0AF0u;
    SET_GPR_U32(ctx, 31, 0x2D0AF8u);
    ctx->pc = 0x2D0AF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D0AF0u;
    // 0x2d0af4: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E8000u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E8000u, 0x2D0AF0u, 0x2D0AF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D0AF8u;
label_2d0af8:
    // 0x2d0af8: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x2d0af8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_2d0afc:
    // 0x2d0afc: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x2d0afcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x2d0b00: 0x244256d0  addiu       $v0, $v0, 0x56D0
    ctx->pc = 0x2d0b00u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 22224));
    // 0x2d0b04: 0x27a40040  addiu       $a0, $sp, 0x40
    ctx->pc = 0x2d0b04u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x2d0b08: 0x24060010  addiu       $a2, $zero, 0x10
    ctx->pc = 0x2d0b08u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x2d0b0c: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x2d0b0cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x2d0b10: 0x31900  sll         $v1, $v1, 4
    ctx->pc = 0x2d0b10u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x2d0b14: 0xc06fb52  jal         func_1BED48
    ctx->pc = 0x2D0B14u;
    SET_GPR_U32(ctx, 31, 0x2D0B1Cu);
    ctx->pc = 0x2D0B18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D0B14u;
    // 0x2d0b18: 0x432821  addu        $a1, $v0, $v1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BED48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BED48u, 0x2D0B14u, 0x2D0B1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D0B1Cu;
label_2d0b1c:
    // 0x2d0b1c: 0x8e040020  lw          $a0, 0x20($s0)
    ctx->pc = 0x2d0b1cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
    // 0x2d0b20: 0x27a50040  addiu       $a1, $sp, 0x40
    ctx->pc = 0x2d0b20u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x2d0b24: 0xc07a90c  jal         func_1EA430
    ctx->pc = 0x2D0B24u;
    SET_GPR_U32(ctx, 31, 0x2D0B2Cu);
    ctx->pc = 0x2D0B28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D0B24u;
    // 0x2d0b28: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EA430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EA430u, 0x2D0B24u, 0x2D0B2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D0B2Cu;
label_2d0b2c:
    // 0x2d0b2c: 0x8e040020  lw          $a0, 0x20($s0)
    ctx->pc = 0x2d0b2cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
    // 0x2d0b30: 0xc07a8f0  jal         func_1EA3C0
    ctx->pc = 0x2D0B30u;
    SET_GPR_U32(ctx, 31, 0x2D0B38u);
    ctx->pc = 0x2D0B34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D0B30u;
    // 0x2d0b34: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EA3C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EA3C0u, 0x2D0B30u, 0x2D0B38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D0B38u;
label_2d0b38:
    // 0x2d0b38: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x2d0b38u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d0b3c: 0x200882d  daddu       $s1, $s0, $zero
    ctx->pc = 0x2d0b3cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2d0b40:
    // 0x2d0b40: 0x8e240038  lw          $a0, 0x38($s1)
    ctx->pc = 0x2d0b40u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 56)));
    // 0x2d0b44: 0xc0797b8  jal         func_1E5EE0
    ctx->pc = 0x2D0B44u;
    SET_GPR_U32(ctx, 31, 0x2D0B4Cu);
    ctx->pc = 0x2D0B48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D0B44u;
    // 0x2d0b48: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E5EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E5EE0u, 0x2D0B44u, 0x2D0B4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D0B4Cu;
label_2d0b4c:
    // 0x2d0b4c: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x2d0b4cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x2d0b50: 0x2a420002  slti        $v0, $s2, 0x2
    ctx->pc = 0x2d0b50u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x2d0b54: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x2D0B54u;
    {
        const bool branch_taken_0x2d0b54 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2D0B58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D0B54u;
        // 0x2d0b58: 0x26310004  addiu       $s1, $s1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d0b54) {
            ctx->pc = 0x2D0B40u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2d0b40;
        }
    }
    ctx->pc = 0x2D0B5Cu;
    // 0x2d0b5c: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x2d0b5cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d0b60: 0x200882d  daddu       $s1, $s0, $zero
    ctx->pc = 0x2d0b60u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2d0b64:
    // 0x2d0b64: 0x8e240048  lw          $a0, 0x48($s1)
    ctx->pc = 0x2d0b64u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 72)));
    // 0x2d0b68: 0xc0797b8  jal         func_1E5EE0
    ctx->pc = 0x2D0B68u;
    SET_GPR_U32(ctx, 31, 0x2D0B70u);
    ctx->pc = 0x2D0B6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D0B68u;
    // 0x2d0b6c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E5EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E5EE0u, 0x2D0B68u, 0x2D0B70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D0B70u;
label_2d0b70:
    // 0x2d0b70: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x2d0b70u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x2d0b74: 0x2a420002  slti        $v0, $s2, 0x2
    ctx->pc = 0x2d0b74u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x2d0b78: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x2D0B78u;
    {
        const bool branch_taken_0x2d0b78 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2D0B7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D0B78u;
        // 0x2d0b7c: 0x26310004  addiu       $s1, $s1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d0b78) {
            ctx->pc = 0x2D0B64u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2d0b64;
        }
    }
    ctx->pc = 0x2D0B80u;
    // 0x2d0b80: 0x8e040024  lw          $a0, 0x24($s0)
    ctx->pc = 0x2d0b80u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
    // 0x2d0b84: 0xc0797b8  jal         func_1E5EE0
    ctx->pc = 0x2D0B84u;
    SET_GPR_U32(ctx, 31, 0x2D0B8Cu);
    ctx->pc = 0x2D0B88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D0B84u;
    // 0x2d0b88: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E5EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E5EE0u, 0x2D0B84u, 0x2D0B8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D0B8Cu;
label_2d0b8c:
    // 0x2d0b8c: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x2d0b8cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x2d0b90: 0x8c430010  lw          $v1, 0x10($v0)
    ctx->pc = 0x2d0b90u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 16)));
    // 0x2d0b94: 0x50600033  beql        $v1, $zero, . + 4 + (0x33 << 2)
    ctx->pc = 0x2D0B94u;
    {
        const bool branch_taken_0x2d0b94 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x2d0b94) {
            ctx->pc = 0x2D0B98u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2D0B94u;
            // 0x2d0b98: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2D0C64u;
            goto label_2d0c64;
        }
    }
    ctx->pc = 0x2D0B9Cu;
    // 0x2d0b9c: 0x8c420014  lw          $v0, 0x14($v0)
    ctx->pc = 0x2d0b9cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
    // 0x2d0ba0: 0x50400032  beql        $v0, $zero, . + 4 + (0x32 << 2)
    ctx->pc = 0x2D0BA0u;
    {
        const bool branch_taken_0x2d0ba0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2d0ba0) {
            ctx->pc = 0x2D0BA4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2D0BA0u;
            // 0x2d0ba4: 0x9062001c  lbu         $v0, 0x1C($v1) (Delay Slot)
            SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 28)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2D0C6Cu;
            goto label_2d0c6c;
        }
    }
    ctx->pc = 0x2D0BA8u;
    // 0x2d0ba8: 0x9063001c  lbu         $v1, 0x1C($v1)
    ctx->pc = 0x2d0ba8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 28)));
    // 0x2d0bac: 0x9042001c  lbu         $v0, 0x1C($v0)
    ctx->pc = 0x2d0bacu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 28)));
    // 0x2d0bb0: 0x31e3c  dsll32      $v1, $v1, 24
    ctx->pc = 0x2d0bb0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 24));
    // 0x2d0bb4: 0x327be  dsrl32      $a0, $v1, 30
    ctx->pc = 0x2d0bb4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) >> (32 + 30));
    // 0x2d0bb8: 0x2163c  dsll32      $v0, $v0, 24
    ctx->pc = 0x2d0bb8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 24));
    // 0x2d0bbc: 0x21fbe  dsrl32      $v1, $v0, 30
    ctx->pc = 0x2d0bbcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) >> (32 + 30));
label_2d0bc0:
    // 0x2d0bc0: 0xae040030  sw          $a0, 0x30($s0)
    ctx->pc = 0x2d0bc0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 48), GPR_U32(ctx, 4));
    // 0x2d0bc4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x2d0bc4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d0bc8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2d0bc8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d0bcc: 0xc0b4814  jal         func_2D2050
    ctx->pc = 0x2D0BCCu;
    SET_GPR_U32(ctx, 31, 0x2D0BD4u);
    ctx->pc = 0x2D0BD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D0BCCu;
    // 0x2d0bd0: 0xae030040  sw          $v1, 0x40($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 64), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D2050u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D2050u, 0x2D0BCCu, 0x2D0BD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D0BD4u;
label_2d0bd4:
    // 0x2d0bd4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2d0bd4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d0bd8: 0xc0b4814  jal         func_2D2050
    ctx->pc = 0x2D0BD8u;
    SET_GPR_U32(ctx, 31, 0x2D0BE0u);
    ctx->pc = 0x2D0BDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D0BD8u;
    // 0x2d0bdc: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D2050u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D2050u, 0x2D0BD8u, 0x2D0BE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D0BE0u;
label_2d0be0:
    // 0x2d0be0: 0x10000027  b           . + 4 + (0x27 << 2)
    ctx->pc = 0x2D0BE0u;
    {
        const bool branch_taken_0x2d0be0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D0BE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D0BE0u;
        // 0x2d0be4: 0xdfbf0030  ld          $ra, 0x30($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d0be0) {
            ctx->pc = 0x2D0C80u;
            goto label_2d0c80;
        }
    }
    ctx->pc = 0x2D0BE8u;
label_2d0be8:
    // 0x2d0be8: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x2d0be8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2d0bec: 0x8c840000  lw          $a0, 0x0($a0)
    ctx->pc = 0x2d0becu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x2d0bf0: 0x54830002  bnel        $a0, $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x2D0BF0u;
    {
        const bool branch_taken_0x2d0bf0 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x2d0bf0) {
            ctx->pc = 0x2D0BF4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2D0BF0u;
            // 0x2d0bf4: 0x24050021  addiu       $a1, $zero, 0x21 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 33));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2D0BFCu;
            goto label_2d0bfc;
        }
    }
    ctx->pc = 0x2D0BF8u;
    // 0x2d0bf8: 0x24050017  addiu       $a1, $zero, 0x17
    ctx->pc = 0x2d0bf8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
label_2d0bfc:
    // 0x2d0bfc: 0x8e040018  lw          $a0, 0x18($s0)
    ctx->pc = 0x2d0bfcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x2d0c00: 0x27a60050  addiu       $a2, $sp, 0x50
    ctx->pc = 0x2d0c00u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x2d0c04: 0xc07a034  jal         func_1E80D0
    ctx->pc = 0x2D0C04u;
    SET_GPR_U32(ctx, 31, 0x2D0C0Cu);
    ctx->pc = 0x2D0C08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D0C04u;
    // 0x2d0c08: 0x40382d  daddu       $a3, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E80D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E80D0u, 0x2D0C04u, 0x2D0C0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D0C0Cu;
label_2d0c0c:
    // 0x2d0c0c: 0xae020020  sw          $v0, 0x20($s0)
    ctx->pc = 0x2d0c0cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 2));
    // 0x2d0c10: 0x8e040020  lw          $a0, 0x20($s0)
    ctx->pc = 0x2d0c10u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
    // 0x2d0c14: 0xc079fc4  jal         func_1E7F10
    ctx->pc = 0x2D0C14u;
    SET_GPR_U32(ctx, 31, 0x2D0C1Cu);
    ctx->pc = 0x2D0C18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D0C14u;
    // 0x2d0c18: 0x24050010  addiu       $a1, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E7F10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E7F10u, 0x2D0C14u, 0x2D0C1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D0C1Cu;
label_2d0c1c:
    // 0x2d0c1c: 0x8e040020  lw          $a0, 0x20($s0)
    ctx->pc = 0x2d0c1cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
    // 0x2d0c20: 0xc079fb0  jal         func_1E7EC0
    ctx->pc = 0x2D0C20u;
    SET_GPR_U32(ctx, 31, 0x2D0C28u);
    ctx->pc = 0x2D0C24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D0C20u;
    // 0x2d0c24: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E7EC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E7EC0u, 0x2D0C20u, 0x2D0C28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D0C28u;
label_2d0c28:
    // 0x2d0c28: 0x8e020010  lw          $v0, 0x10($s0)
    ctx->pc = 0x2d0c28u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x2d0c2c: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x2D0C2Cu;
    {
        const bool branch_taken_0x2d0c2c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2d0c2c) {
            ctx->pc = 0x2D0C30u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2D0C2Cu;
            // 0x2d0c30: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2D0C48u;
            goto label_2d0c48;
        }
    }
    ctx->pc = 0x2D0C34u;
    // 0x2d0c34: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x2d0c34u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2d0c38: 0xc081858  jal         func_206160
    ctx->pc = 0x2D0C38u;
    SET_GPR_U32(ctx, 31, 0x2D0C40u);
    ctx->pc = 0x2D0C3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D0C38u;
    // 0x2d0c3c: 0x27a5005c  addiu       $a1, $sp, 0x5C (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 92));
    ctx->in_delay_slot = false;
    ctx->pc = 0x206160u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x206160u, 0x2D0C38u, 0x2D0C40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D0C40u;
label_2d0c40:
    // 0x2d0c40: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x2D0C40u;
    {
        const bool branch_taken_0x2d0c40 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D0C44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D0C40u;
        // 0x2d0c44: 0x8e040020  lw          $a0, 0x20($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d0c40) {
            ctx->pc = 0x2D0C54u;
            goto label_2d0c54;
        }
    }
    ctx->pc = 0x2D0C48u;
label_2d0c48:
    // 0x2d0c48: 0xc081858  jal         func_206160
    ctx->pc = 0x2D0C48u;
    SET_GPR_U32(ctx, 31, 0x2D0C50u);
    ctx->pc = 0x2D0C4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D0C48u;
    // 0x2d0c4c: 0x27a5005c  addiu       $a1, $sp, 0x5C (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 92));
    ctx->in_delay_slot = false;
    ctx->pc = 0x206160u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x206160u, 0x2D0C48u, 0x2D0C50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D0C50u;
label_2d0c50:
    // 0x2d0c50: 0x8e040020  lw          $a0, 0x20($s0)
    ctx->pc = 0x2d0c50u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
label_2d0c54:
    // 0x2d0c54: 0xc079fe0  jal         func_1E7F80
    ctx->pc = 0x2D0C54u;
    SET_GPR_U32(ctx, 31, 0x2D0C5Cu);
    ctx->pc = 0x2D0C58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D0C54u;
    // 0x2d0c58: 0x27a5005c  addiu       $a1, $sp, 0x5C (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 92));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E7F80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E7F80u, 0x2D0C54u, 0x2D0C5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D0C5Cu;
label_2d0c5c:
    // 0x2d0c5c: 0x1000ffa7  b           . + 4 + (-0x59 << 2)
    ctx->pc = 0x2D0C5Cu;
    {
        const bool branch_taken_0x2d0c5c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D0C60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D0C5Cu;
        // 0x2d0c60: 0x8e030000  lw          $v1, 0x0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d0c5c) {
            ctx->pc = 0x2D0AFCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2d0afc;
        }
    }
    ctx->pc = 0x2D0C64u;
label_2d0c64:
    // 0x2d0c64: 0x1000ffd6  b           . + 4 + (-0x2A << 2)
    ctx->pc = 0x2D0C64u;
    {
        const bool branch_taken_0x2d0c64 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D0C68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D0C64u;
        // 0x2d0c68: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d0c64) {
            ctx->pc = 0x2D0BC0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2d0bc0;
        }
    }
    ctx->pc = 0x2D0C6Cu;
label_2d0c6c:
    // 0x2d0c6c: 0x2163c  dsll32      $v0, $v0, 24
    ctx->pc = 0x2d0c6cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 24));
    // 0x2d0c70: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x2d0c70u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d0c74: 0x1000ffd2  b           . + 4 + (-0x2E << 2)
    ctx->pc = 0x2D0C74u;
    {
        const bool branch_taken_0x2d0c74 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D0C78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D0C74u;
        // 0x2d0c78: 0x227be  dsrl32      $a0, $v0, 30 (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) >> (32 + 30));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d0c74) {
            ctx->pc = 0x2D0BC0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2d0bc0;
        }
    }
    ctx->pc = 0x2D0C7Cu;
label_2d0c7c:
    // 0x2d0c7c: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x2d0c7cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
label_2d0c80:
    // 0x2d0c80: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x2d0c80u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2d0c84: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2d0c84u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2d0c88: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2d0c88u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2d0c8c: 0x3e00008  jr          $ra
    ctx->pc = 0x2D0C8Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2D0C90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D0C8Cu;
        // 0x2d0c90: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2D0C8Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2D0C94u;
    // 0x2d0c94: 0x0  nop
    ctx->pc = 0x2d0c94u;
    // NOP
    // 0x2d0c98: 0x0  nop
    ctx->pc = 0x2d0c98u;
    // NOP
    // 0x2d0c9c: 0x0  nop
    ctx->pc = 0x2d0c9cu;
    // NOP
    ctx->pc = 0x2d0ca0u;
}
