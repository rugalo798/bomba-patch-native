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

// Function: sub_002D0CA0
// Address: 0x2d0ca0 - 0x2d0e80
void sub_002D0CA0_0x2d0ca0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002D0CA0_0x2d0ca0");
#endif

    switch (ctx->pc) {
        case 0x2d0cc0u: goto label_2d0cc0;
        case 0x2d0cccu: goto label_2d0ccc;
        case 0x2d0cd8u: goto label_2d0cd8;
        case 0x2d0d08u: goto label_2d0d08;
        case 0x2d0d0cu: goto label_2d0d0c;
        case 0x2d0d2cu: goto label_2d0d2c;
        case 0x2d0d3cu: goto label_2d0d3c;
        case 0x2d0d48u: goto label_2d0d48;
        case 0x2d0d5cu: goto label_2d0d5c;
        case 0x2d0d68u: goto label_2d0d68;
        case 0x2d0d74u: goto label_2d0d74;
        case 0x2d0da8u: goto label_2d0da8;
        case 0x2d0dbcu: goto label_2d0dbc;
        case 0x2d0dc8u: goto label_2d0dc8;
        case 0x2d0dd0u: goto label_2d0dd0;
        case 0x2d0df4u: goto label_2d0df4;
        case 0x2d0e04u: goto label_2d0e04;
        case 0x2d0e10u: goto label_2d0e10;
        case 0x2d0e28u: goto label_2d0e28;
        case 0x2d0e30u: goto label_2d0e30;
        case 0x2d0e38u: goto label_2d0e38;
        case 0x2d0e44u: goto label_2d0e44;
        case 0x2d0e4cu: goto label_2d0e4c;
        case 0x2d0e54u: goto label_2d0e54;
        case 0x2d0e64u: goto label_2d0e64;
        default: break;
    }

    ctx->pc = 0x2d0ca0u;

    // 0x2d0ca0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x2d0ca0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x2d0ca4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2d0ca4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x2d0ca8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2d0ca8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2d0cac: 0x10a00004  beqz        $a1, . + 4 + (0x4 << 2)
    ctx->pc = 0x2D0CACu;
    {
        const bool branch_taken_0x2d0cac = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D0CB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D0CACu;
        // 0x2d0cb0: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d0cac) {
            ctx->pc = 0x2D0CC0u;
            goto label_2d0cc0;
        }
    }
    ctx->pc = 0x2D0CB4u;
    // 0x2d0cb4: 0x24030007  addiu       $v1, $zero, 0x7
    ctx->pc = 0x2d0cb4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x2d0cb8: 0x1000006a  b           . + 4 + (0x6A << 2)
    ctx->pc = 0x2D0CB8u;
    {
        const bool branch_taken_0x2d0cb8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D0CBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D0CB8u;
        // 0x2d0cbc: 0xae030008  sw          $v1, 0x8($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d0cb8) {
            ctx->pc = 0x2D0E64u;
            goto label_2d0e64;
        }
    }
    ctx->pc = 0x2D0CC0u;
label_2d0cc0:
    // 0x2d0cc0: 0x3c020065  lui         $v0, 0x65
    ctx->pc = 0x2d0cc0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)101 << 16));
    // 0x2d0cc4: 0xc079bd8  jal         func_1E6F60
    ctx->pc = 0x2D0CC4u;
    SET_GPR_U32(ctx, 31, 0x2D0CCCu);
    ctx->pc = 0x2D0CC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D0CC4u;
    // 0x2d0cc8: 0x34440030  ori         $a0, $v0, 0x30 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)48);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E6F60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E6F60u, 0x2D0CC4u, 0x2D0CCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D0CCCu;
label_2d0ccc:
    // 0x2d0ccc: 0x27a40030  addiu       $a0, $sp, 0x30
    ctx->pc = 0x2d0cccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x2d0cd0: 0x10800008  beqz        $a0, . + 4 + (0x8 << 2)
    ctx->pc = 0x2D0CD0u;
    {
        const bool branch_taken_0x2d0cd0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D0CD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D0CD0u;
        // 0x2d0cd4: 0x24030008  addiu       $v1, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d0cd0) {
            ctx->pc = 0x2D0CF4u;
            goto label_2d0cf4;
        }
    }
    ctx->pc = 0x2D0CD8u;
label_2d0cd8:
    // 0x2d0cd8: 0xa0800000  sb          $zero, 0x0($a0)
    ctx->pc = 0x2d0cd8u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x2d0cdc: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x2d0cdcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x2d0ce0: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x2d0ce0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x2d0ce4: 0x0  nop
    ctx->pc = 0x2d0ce4u;
    // NOP
    // 0x2d0ce8: 0x0  nop
    ctx->pc = 0x2d0ce8u;
    // NOP
    // 0x2d0cec: 0x1460fffa  bnez        $v1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x2D0CECu;
    {
        const bool branch_taken_0x2d0cec = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x2d0cec) {
            ctx->pc = 0x2D0CD8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2d0cd8;
        }
    }
    ctx->pc = 0x2D0CF4u;
label_2d0cf4:
    // 0x2d0cf4: 0x8e040020  lw          $a0, 0x20($s0)
    ctx->pc = 0x2d0cf4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
    // 0x2d0cf8: 0x50800035  beql        $a0, $zero, . + 4 + (0x35 << 2)
    ctx->pc = 0x2D0CF8u;
    {
        const bool branch_taken_0x2d0cf8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x2d0cf8) {
            ctx->pc = 0x2D0CFCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2D0CF8u;
            // 0x2d0cfc: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2D0DD0u;
            goto label_2d0dd0;
        }
    }
    ctx->pc = 0x2D0D00u;
    // 0x2d0d00: 0xc07a000  jal         func_1E8000
    ctx->pc = 0x2D0D00u;
    SET_GPR_U32(ctx, 31, 0x2D0D08u);
    ctx->pc = 0x2D0D04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D0D00u;
    // 0x2d0d04: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E8000u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E8000u, 0x2D0D00u, 0x2D0D08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D0D08u;
label_2d0d08:
    // 0x2d0d08: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x2d0d08u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_2d0d0c:
    // 0x2d0d0c: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x2d0d0cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x2d0d10: 0x244256d0  addiu       $v0, $v0, 0x56D0
    ctx->pc = 0x2d0d10u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 22224));
    // 0x2d0d14: 0x27a40020  addiu       $a0, $sp, 0x20
    ctx->pc = 0x2d0d14u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x2d0d18: 0x24060010  addiu       $a2, $zero, 0x10
    ctx->pc = 0x2d0d18u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x2d0d1c: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x2d0d1cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x2d0d20: 0x31900  sll         $v1, $v1, 4
    ctx->pc = 0x2d0d20u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x2d0d24: 0xc06fb52  jal         func_1BED48
    ctx->pc = 0x2D0D24u;
    SET_GPR_U32(ctx, 31, 0x2D0D2Cu);
    ctx->pc = 0x2D0D28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D0D24u;
    // 0x2d0d28: 0x432821  addu        $a1, $v0, $v1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BED48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BED48u, 0x2D0D24u, 0x2D0D2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D0D2Cu;
label_2d0d2c:
    // 0x2d0d2c: 0x8e040020  lw          $a0, 0x20($s0)
    ctx->pc = 0x2d0d2cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
    // 0x2d0d30: 0x27a50020  addiu       $a1, $sp, 0x20
    ctx->pc = 0x2d0d30u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x2d0d34: 0xc07a90c  jal         func_1EA430
    ctx->pc = 0x2D0D34u;
    SET_GPR_U32(ctx, 31, 0x2D0D3Cu);
    ctx->pc = 0x2D0D38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D0D34u;
    // 0x2d0d38: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EA430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EA430u, 0x2D0D34u, 0x2D0D3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D0D3Cu;
label_2d0d3c:
    // 0x2d0d3c: 0x8e040020  lw          $a0, 0x20($s0)
    ctx->pc = 0x2d0d3cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
    // 0x2d0d40: 0xc07a8f0  jal         func_1EA3C0
    ctx->pc = 0x2D0D40u;
    SET_GPR_U32(ctx, 31, 0x2D0D48u);
    ctx->pc = 0x2D0D44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D0D40u;
    // 0x2d0d44: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EA3C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EA3C0u, 0x2D0D40u, 0x2D0D48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D0D48u;
label_2d0d48:
    // 0x2d0d48: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x2d0d48u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x2d0d4c: 0xae020004  sw          $v0, 0x4($s0)
    ctx->pc = 0x2d0d4cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
    // 0x2d0d50: 0x8e040034  lw          $a0, 0x34($s0)
    ctx->pc = 0x2d0d50u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 52)));
    // 0x2d0d54: 0xc07a8f0  jal         func_1EA3C0
    ctx->pc = 0x2D0D54u;
    SET_GPR_U32(ctx, 31, 0x2D0D5Cu);
    ctx->pc = 0x2D0D58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D0D54u;
    // 0x2d0d58: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EA3C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EA3C0u, 0x2D0D54u, 0x2D0D5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D0D5Cu;
label_2d0d5c:
    // 0x2d0d5c: 0x8e040044  lw          $a0, 0x44($s0)
    ctx->pc = 0x2d0d5cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 68)));
    // 0x2d0d60: 0xc07a8f0  jal         func_1EA3C0
    ctx->pc = 0x2D0D60u;
    SET_GPR_U32(ctx, 31, 0x2D0D68u);
    ctx->pc = 0x2D0D64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D0D60u;
    // 0x2d0d64: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EA3C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EA3C0u, 0x2D0D60u, 0x2D0D68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D0D68u;
label_2d0d68:
    // 0x2d0d68: 0x8e040024  lw          $a0, 0x24($s0)
    ctx->pc = 0x2d0d68u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
    // 0x2d0d6c: 0xc0797b8  jal         func_1E5EE0
    ctx->pc = 0x2D0D6Cu;
    SET_GPR_U32(ctx, 31, 0x2D0D74u);
    ctx->pc = 0x2D0D70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D0D6Cu;
    // 0x2d0d70: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E5EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E5EE0u, 0x2D0D6Cu, 0x2D0D74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D0D74u;
label_2d0d74:
    // 0x2d0d74: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x2d0d74u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x2d0d78: 0x8c430010  lw          $v1, 0x10($v0)
    ctx->pc = 0x2d0d78u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 16)));
    // 0x2d0d7c: 0x50600033  beql        $v1, $zero, . + 4 + (0x33 << 2)
    ctx->pc = 0x2D0D7Cu;
    {
        const bool branch_taken_0x2d0d7c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x2d0d7c) {
            ctx->pc = 0x2D0D80u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2D0D7Cu;
            // 0x2d0d80: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2D0E4Cu;
            goto label_2d0e4c;
        }
    }
    ctx->pc = 0x2D0D84u;
    // 0x2d0d84: 0x8c420014  lw          $v0, 0x14($v0)
    ctx->pc = 0x2d0d84u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
    // 0x2d0d88: 0x50400032  beql        $v0, $zero, . + 4 + (0x32 << 2)
    ctx->pc = 0x2D0D88u;
    {
        const bool branch_taken_0x2d0d88 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2d0d88) {
            ctx->pc = 0x2D0D8Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2D0D88u;
            // 0x2d0d8c: 0x90620001  lbu         $v0, 0x1($v1) (Delay Slot)
            SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 1)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2D0E54u;
            goto label_2d0e54;
        }
    }
    ctx->pc = 0x2D0D90u;
    // 0x2d0d90: 0x90630001  lbu         $v1, 0x1($v1)
    ctx->pc = 0x2d0d90u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 1)));
    // 0x2d0d94: 0x90420001  lbu         $v0, 0x1($v0)
    ctx->pc = 0x2d0d94u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 1)));
    // 0x2d0d98: 0x31e3c  dsll32      $v1, $v1, 24
    ctx->pc = 0x2d0d98u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 24));
    // 0x2d0d9c: 0x3273e  dsrl32      $a0, $v1, 28
    ctx->pc = 0x2d0d9cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) >> (32 + 28));
    // 0x2d0da0: 0x2163c  dsll32      $v0, $v0, 24
    ctx->pc = 0x2d0da0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 24));
    // 0x2d0da4: 0x21f3e  dsrl32      $v1, $v0, 28
    ctx->pc = 0x2d0da4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) >> (32 + 28));
label_2d0da8:
    // 0x2d0da8: 0xae040030  sw          $a0, 0x30($s0)
    ctx->pc = 0x2d0da8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 48), GPR_U32(ctx, 4));
    // 0x2d0dac: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x2d0dacu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d0db0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2d0db0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d0db4: 0xc0b4724  jal         func_2D1C90
    ctx->pc = 0x2D0DB4u;
    SET_GPR_U32(ctx, 31, 0x2D0DBCu);
    ctx->pc = 0x2D0DB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D0DB4u;
    // 0x2d0db8: 0xae030040  sw          $v1, 0x40($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 64), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D1C90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D1C90u, 0x2D0DB4u, 0x2D0DBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D0DBCu;
label_2d0dbc:
    // 0x2d0dbc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2d0dbcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d0dc0: 0xc0b4724  jal         func_2D1C90
    ctx->pc = 0x2D0DC0u;
    SET_GPR_U32(ctx, 31, 0x2D0DC8u);
    ctx->pc = 0x2D0DC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D0DC0u;
    // 0x2d0dc4: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D1C90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D1C90u, 0x2D0DC0u, 0x2D0DC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D0DC8u;
label_2d0dc8:
    // 0x2d0dc8: 0x10000027  b           . + 4 + (0x27 << 2)
    ctx->pc = 0x2D0DC8u;
    {
        const bool branch_taken_0x2d0dc8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D0DCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D0DC8u;
        // 0x2d0dcc: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d0dc8) {
            ctx->pc = 0x2D0E68u;
            goto label_2d0e68;
        }
    }
    ctx->pc = 0x2D0DD0u;
label_2d0dd0:
    // 0x2d0dd0: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x2d0dd0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2d0dd4: 0x8c840000  lw          $a0, 0x0($a0)
    ctx->pc = 0x2d0dd4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x2d0dd8: 0x54830002  bnel        $a0, $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x2D0DD8u;
    {
        const bool branch_taken_0x2d0dd8 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x2d0dd8) {
            ctx->pc = 0x2D0DDCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2D0DD8u;
            // 0x2d0ddc: 0x24050021  addiu       $a1, $zero, 0x21 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 33));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2D0DE4u;
            goto label_2d0de4;
        }
    }
    ctx->pc = 0x2D0DE0u;
    // 0x2d0de0: 0x24050017  addiu       $a1, $zero, 0x17
    ctx->pc = 0x2d0de0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
label_2d0de4:
    // 0x2d0de4: 0x8e040018  lw          $a0, 0x18($s0)
    ctx->pc = 0x2d0de4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x2d0de8: 0x27a60030  addiu       $a2, $sp, 0x30
    ctx->pc = 0x2d0de8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x2d0dec: 0xc07a034  jal         func_1E80D0
    ctx->pc = 0x2D0DECu;
    SET_GPR_U32(ctx, 31, 0x2D0DF4u);
    ctx->pc = 0x2D0DF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D0DECu;
    // 0x2d0df0: 0x40382d  daddu       $a3, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E80D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E80D0u, 0x2D0DECu, 0x2D0DF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D0DF4u;
label_2d0df4:
    // 0x2d0df4: 0xae020020  sw          $v0, 0x20($s0)
    ctx->pc = 0x2d0df4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 2));
    // 0x2d0df8: 0x8e040020  lw          $a0, 0x20($s0)
    ctx->pc = 0x2d0df8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
    // 0x2d0dfc: 0xc079fc4  jal         func_1E7F10
    ctx->pc = 0x2D0DFCu;
    SET_GPR_U32(ctx, 31, 0x2D0E04u);
    ctx->pc = 0x2D0E00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D0DFCu;
    // 0x2d0e00: 0x24050010  addiu       $a1, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E7F10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E7F10u, 0x2D0DFCu, 0x2D0E04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D0E04u;
label_2d0e04:
    // 0x2d0e04: 0x8e040020  lw          $a0, 0x20($s0)
    ctx->pc = 0x2d0e04u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
    // 0x2d0e08: 0xc079fb0  jal         func_1E7EC0
    ctx->pc = 0x2D0E08u;
    SET_GPR_U32(ctx, 31, 0x2D0E10u);
    ctx->pc = 0x2D0E0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D0E08u;
    // 0x2d0e0c: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E7EC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E7EC0u, 0x2D0E08u, 0x2D0E10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D0E10u;
label_2d0e10:
    // 0x2d0e10: 0x8e020010  lw          $v0, 0x10($s0)
    ctx->pc = 0x2d0e10u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x2d0e14: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x2D0E14u;
    {
        const bool branch_taken_0x2d0e14 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2d0e14) {
            ctx->pc = 0x2D0E18u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2D0E14u;
            // 0x2d0e18: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2D0E30u;
            goto label_2d0e30;
        }
    }
    ctx->pc = 0x2D0E1Cu;
    // 0x2d0e1c: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x2d0e1cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2d0e20: 0xc081858  jal         func_206160
    ctx->pc = 0x2D0E20u;
    SET_GPR_U32(ctx, 31, 0x2D0E28u);
    ctx->pc = 0x2D0E24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D0E20u;
    // 0x2d0e24: 0x27a5003c  addiu       $a1, $sp, 0x3C (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 60));
    ctx->in_delay_slot = false;
    ctx->pc = 0x206160u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x206160u, 0x2D0E20u, 0x2D0E28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D0E28u;
label_2d0e28:
    // 0x2d0e28: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x2D0E28u;
    {
        const bool branch_taken_0x2d0e28 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D0E2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D0E28u;
        // 0x2d0e2c: 0x8e040020  lw          $a0, 0x20($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d0e28) {
            ctx->pc = 0x2D0E3Cu;
            goto label_2d0e3c;
        }
    }
    ctx->pc = 0x2D0E30u;
label_2d0e30:
    // 0x2d0e30: 0xc081858  jal         func_206160
    ctx->pc = 0x2D0E30u;
    SET_GPR_U32(ctx, 31, 0x2D0E38u);
    ctx->pc = 0x2D0E34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D0E30u;
    // 0x2d0e34: 0x27a5003c  addiu       $a1, $sp, 0x3C (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 60));
    ctx->in_delay_slot = false;
    ctx->pc = 0x206160u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x206160u, 0x2D0E30u, 0x2D0E38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D0E38u;
label_2d0e38:
    // 0x2d0e38: 0x8e040020  lw          $a0, 0x20($s0)
    ctx->pc = 0x2d0e38u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
label_2d0e3c:
    // 0x2d0e3c: 0xc079fe0  jal         func_1E7F80
    ctx->pc = 0x2D0E3Cu;
    SET_GPR_U32(ctx, 31, 0x2D0E44u);
    ctx->pc = 0x2D0E40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D0E3Cu;
    // 0x2d0e40: 0x27a5003c  addiu       $a1, $sp, 0x3C (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 60));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E7F80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E7F80u, 0x2D0E3Cu, 0x2D0E44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D0E44u;
label_2d0e44:
    // 0x2d0e44: 0x1000ffb1  b           . + 4 + (-0x4F << 2)
    ctx->pc = 0x2D0E44u;
    {
        const bool branch_taken_0x2d0e44 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D0E48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D0E44u;
        // 0x2d0e48: 0x8e030000  lw          $v1, 0x0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d0e44) {
            ctx->pc = 0x2D0D0Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2d0d0c;
        }
    }
    ctx->pc = 0x2D0E4Cu;
label_2d0e4c:
    // 0x2d0e4c: 0x1000ffd6  b           . + 4 + (-0x2A << 2)
    ctx->pc = 0x2D0E4Cu;
    {
        const bool branch_taken_0x2d0e4c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D0E50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D0E4Cu;
        // 0x2d0e50: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d0e4c) {
            ctx->pc = 0x2D0DA8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2d0da8;
        }
    }
    ctx->pc = 0x2D0E54u;
label_2d0e54:
    // 0x2d0e54: 0x2163c  dsll32      $v0, $v0, 24
    ctx->pc = 0x2d0e54u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 24));
    // 0x2d0e58: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x2d0e58u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d0e5c: 0x1000ffd2  b           . + 4 + (-0x2E << 2)
    ctx->pc = 0x2D0E5Cu;
    {
        const bool branch_taken_0x2d0e5c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D0E60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D0E5Cu;
        // 0x2d0e60: 0x2273e  dsrl32      $a0, $v0, 28 (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) >> (32 + 28));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d0e5c) {
            ctx->pc = 0x2D0DA8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2d0da8;
        }
    }
    ctx->pc = 0x2D0E64u;
label_2d0e64:
    // 0x2d0e64: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2d0e64u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_2d0e68:
    // 0x2d0e68: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2d0e68u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2d0e6c: 0x3e00008  jr          $ra
    ctx->pc = 0x2D0E6Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2D0E70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D0E6Cu;
        // 0x2d0e70: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2D0E6Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2D0E74u;
    // 0x2d0e74: 0x0  nop
    ctx->pc = 0x2d0e74u;
    // NOP
    // 0x2d0e78: 0x0  nop
    ctx->pc = 0x2d0e78u;
    // NOP
    // 0x2d0e7c: 0x0  nop
    ctx->pc = 0x2d0e7cu;
    // NOP
    ctx->pc = 0x2d0e80u;
}
