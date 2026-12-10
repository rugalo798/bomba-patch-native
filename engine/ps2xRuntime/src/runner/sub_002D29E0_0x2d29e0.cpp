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

// Function: sub_002D29E0
// Address: 0x2d29e0 - 0x2d2ba0
void sub_002D29E0_0x2d29e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002D29E0_0x2d29e0");
#endif

    switch (ctx->pc) {
        case 0x2d2a1cu: goto label_2d2a1c;
        case 0x2d2a48u: goto label_2d2a48;
        case 0x2d2a6cu: goto label_2d2a6c;
        case 0x2d2a7cu: goto label_2d2a7c;
        case 0x2d2a84u: goto label_2d2a84;
        case 0x2d2a98u: goto label_2d2a98;
        case 0x2d2aa0u: goto label_2d2aa0;
        case 0x2d2aa8u: goto label_2d2aa8;
        case 0x2d2ab4u: goto label_2d2ab4;
        case 0x2d2ac0u: goto label_2d2ac0;
        case 0x2d2ad0u: goto label_2d2ad0;
        case 0x2d2ae0u: goto label_2d2ae0;
        case 0x2d2ae8u: goto label_2d2ae8;
        case 0x2d2b18u: goto label_2d2b18;
        case 0x2d2b30u: goto label_2d2b30;
        case 0x2d2b40u: goto label_2d2b40;
        case 0x2d2b4cu: goto label_2d2b4c;
        case 0x2d2b54u: goto label_2d2b54;
        case 0x2d2b5cu: goto label_2d2b5c;
        case 0x2d2b70u: goto label_2d2b70;
        case 0x2d2b78u: goto label_2d2b78;
        default: break;
    }

    ctx->pc = 0x2d29e0u;

    // 0x2d29e0: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x2d29e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x2d29e4: 0x24020008  addiu       $v0, $zero, 0x8
    ctx->pc = 0x2d29e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x2d29e8: 0xffbf0060  sd          $ra, 0x60($sp)
    ctx->pc = 0x2d29e8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 31));
    // 0x2d29ec: 0x27a30070  addiu       $v1, $sp, 0x70
    ctx->pc = 0x2d29ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x2d29f0: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x2d29f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x2d29f4: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x2d29f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x2d29f8: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x2d29f8u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d29fc: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x2d29fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x2d2a00: 0xe0a02d  daddu       $s4, $a3, $zero
    ctx->pc = 0x2d2a00u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d2a04: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x2d2a04u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x2d2a08: 0x100982d  daddu       $s3, $t0, $zero
    ctx->pc = 0x2d2a08u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d2a0c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2d2a0cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2d2a10: 0x120902d  daddu       $s2, $t1, $zero
    ctx->pc = 0x2d2a10u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d2a14: 0x10600008  beqz        $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x2D2A14u;
    {
        const bool branch_taken_0x2d2a14 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D2A18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D2A14u;
        // 0x2d2a18: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d2a14) {
            ctx->pc = 0x2D2A38u;
            goto label_2d2a38;
        }
    }
    ctx->pc = 0x2D2A1Cu;
label_2d2a1c:
    // 0x2d2a1c: 0xa0600000  sb          $zero, 0x0($v1)
    ctx->pc = 0x2d2a1cu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x2d2a20: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x2d2a20u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x2d2a24: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x2d2a24u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x2d2a28: 0x0  nop
    ctx->pc = 0x2d2a28u;
    // NOP
    // 0x2d2a2c: 0x0  nop
    ctx->pc = 0x2d2a2cu;
    // NOP
    // 0x2d2a30: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x2D2A30u;
    {
        const bool branch_taken_0x2d2a30 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2d2a30) {
            ctx->pc = 0x2D2A1Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2d2a1c;
        }
    }
    ctx->pc = 0x2D2A38u;
label_2d2a38:
    // 0x2d2a38: 0x11400003  beqz        $t2, . + 4 + (0x3 << 2)
    ctx->pc = 0x2D2A38u;
    {
        const bool branch_taken_0x2d2a38 = (GPR_U64(ctx, 10) == GPR_U64(ctx, 0));
        if (branch_taken_0x2d2a38) {
            ctx->pc = 0x2D2A48u;
            goto label_2d2a48;
        }
    }
    ctx->pc = 0x2D2A40u;
    // 0x2d2a40: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x2D2A40u;
    {
        const bool branch_taken_0x2d2a40 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D2A44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D2A40u;
        // 0x2d2a44: 0x140882d  daddu       $s1, $t2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d2a40) {
            ctx->pc = 0x2D2A50u;
            goto label_2d2a50;
        }
    }
    ctx->pc = 0x2D2A48u;
label_2d2a48:
    // 0x2d2a48: 0x3c110039  lui         $s1, 0x39
    ctx->pc = 0x2d2a48u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)57 << 16));
    // 0x2d2a4c: 0x263158b0  addiu       $s1, $s1, 0x58B0
    ctx->pc = 0x2d2a4cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 22704));
label_2d2a50:
    // 0x2d2a50: 0x51100  sll         $v0, $a1, 4
    ctx->pc = 0x2d2a50u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 4));
    // 0x2d2a54: 0x551021  addu        $v0, $v0, $s5
    ctx->pc = 0x2d2a54u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 21)));
    // 0x2d2a58: 0x8c440034  lw          $a0, 0x34($v0)
    ctx->pc = 0x2d2a58u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
    // 0x2d2a5c: 0x10800022  beqz        $a0, . + 4 + (0x22 << 2)
    ctx->pc = 0x2D2A5Cu;
    {
        const bool branch_taken_0x2d2a5c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D2A60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D2A5Cu;
        // 0x2d2a60: 0x24500034  addiu       $s0, $v0, 0x34 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 52));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d2a5c) {
            ctx->pc = 0x2D2AE8u;
            goto label_2d2ae8;
        }
    }
    ctx->pc = 0x2D2A64u;
    // 0x2d2a64: 0xc07a000  jal         func_1E8000
    ctx->pc = 0x2D2A64u;
    SET_GPR_U32(ctx, 31, 0x2D2A6Cu);
    ctx->pc = 0x2D2A68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D2A64u;
    // 0x2d2a68: 0xc0282d  daddu       $a1, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E8000u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E8000u, 0x2D2A64u, 0x2D2A6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D2A6Cu;
label_2d2a6c:
    // 0x2d2a6c: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x2d2a6cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x2d2a70: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x2d2a70u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d2a74: 0xc079ff0  jal         func_1E7FC0
    ctx->pc = 0x2D2A74u;
    SET_GPR_U32(ctx, 31, 0x2D2A7Cu);
    ctx->pc = 0x2D2A78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D2A74u;
    // 0x2d2a78: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E7FC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E7FC0u, 0x2D2A74u, 0x2D2A7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D2A7Cu;
label_2d2a7c:
    // 0x2d2a7c: 0x52400037  beql        $s2, $zero, . + 4 + (0x37 << 2)
    ctx->pc = 0x2D2A7Cu;
    {
        const bool branch_taken_0x2d2a7c = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        if (branch_taken_0x2d2a7c) {
            ctx->pc = 0x2D2A80u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2D2A7Cu;
            // 0x2d2a80: 0x8ea20010  lw          $v0, 0x10($s5) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2D2B5Cu;
            goto label_2d2b5c;
        }
    }
    ctx->pc = 0x2D2A84u;
label_2d2a84:
    // 0x2d2a84: 0x56400006  bnel        $s2, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x2D2A84u;
    {
        const bool branch_taken_0x2d2a84 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        if (branch_taken_0x2d2a84) {
            ctx->pc = 0x2D2A88u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2D2A84u;
            // 0x2d2a88: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2D2AA0u;
            goto label_2d2aa0;
        }
    }
    ctx->pc = 0x2D2A8Cu;
    // 0x2d2a8c: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x2d2a8cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x2d2a90: 0xc081858  jal         func_206160
    ctx->pc = 0x2D2A90u;
    SET_GPR_U32(ctx, 31, 0x2D2A98u);
    ctx->pc = 0x2D2A94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D2A90u;
    // 0x2d2a94: 0x27a5007c  addiu       $a1, $sp, 0x7C (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 124));
    ctx->in_delay_slot = false;
    ctx->pc = 0x206160u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x206160u, 0x2D2A90u, 0x2D2A98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D2A98u;
label_2d2a98:
    // 0x2d2a98: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x2D2A98u;
    {
        const bool branch_taken_0x2d2a98 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D2A9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D2A98u;
        // 0x2d2a9c: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d2a98) {
            ctx->pc = 0x2D2AACu;
            goto label_2d2aac;
        }
    }
    ctx->pc = 0x2D2AA0u;
label_2d2aa0:
    // 0x2d2aa0: 0xc081858  jal         func_206160
    ctx->pc = 0x2D2AA0u;
    SET_GPR_U32(ctx, 31, 0x2D2AA8u);
    ctx->pc = 0x2D2AA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D2AA0u;
    // 0x2d2aa4: 0x27a5007c  addiu       $a1, $sp, 0x7C (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 124));
    ctx->in_delay_slot = false;
    ctx->pc = 0x206160u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x206160u, 0x2D2AA0u, 0x2D2AA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D2AA8u;
label_2d2aa8:
    // 0x2d2aa8: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x2d2aa8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_2d2aac:
    // 0x2d2aac: 0xc079fe0  jal         func_1E7F80
    ctx->pc = 0x2D2AACu;
    SET_GPR_U32(ctx, 31, 0x2D2AB4u);
    ctx->pc = 0x2D2AB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D2AACu;
    // 0x2d2ab0: 0x27a5007c  addiu       $a1, $sp, 0x7C (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 124));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E7F80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E7F80u, 0x2D2AACu, 0x2D2AB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D2AB4u;
label_2d2ab4:
    // 0x2d2ab4: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x2d2ab4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x2d2ab8: 0xc079fc4  jal         func_1E7F10
    ctx->pc = 0x2D2AB8u;
    SET_GPR_U32(ctx, 31, 0x2D2AC0u);
    ctx->pc = 0x2D2ABCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D2AB8u;
    // 0x2d2abc: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E7F10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E7F10u, 0x2D2AB8u, 0x2D2AC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D2AC0u;
label_2d2ac0:
    // 0x2d2ac0: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x2d2ac0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x2d2ac4: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x2d2ac4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d2ac8: 0xc07a90c  jal         func_1EA430
    ctx->pc = 0x2D2AC8u;
    SET_GPR_U32(ctx, 31, 0x2D2AD0u);
    ctx->pc = 0x2D2ACCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D2AC8u;
    // 0x2d2acc: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EA430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EA430u, 0x2D2AC8u, 0x2D2AD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D2AD0u;
label_2d2ad0:
    // 0x2d2ad0: 0x92a20014  lbu         $v0, 0x14($s5)
    ctx->pc = 0x2d2ad0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 20)));
    // 0x2d2ad4: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x2d2ad4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x2d2ad8: 0xc07a8f0  jal         func_1EA3C0
    ctx->pc = 0x2D2AD8u;
    SET_GPR_U32(ctx, 31, 0x2D2AE0u);
    ctx->pc = 0x2D2ADCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D2AD8u;
    // 0x2d2adc: 0x30450001  andi        $a1, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EA3C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EA3C0u, 0x2D2AD8u, 0x2D2AE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D2AE0u;
label_2d2ae0:
    // 0x2d2ae0: 0x10000025  b           . + 4 + (0x25 << 2)
    ctx->pc = 0x2D2AE0u;
    {
        const bool branch_taken_0x2d2ae0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D2AE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D2AE0u;
        // 0x2d2ae4: 0xdfbf0060  ld          $ra, 0x60($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d2ae0) {
            ctx->pc = 0x2D2B78u;
            goto label_2d2b78;
        }
    }
    ctx->pc = 0x2D2AE8u;
label_2d2ae8:
    // 0x2d2ae8: 0x8ea30000  lw          $v1, 0x0($s5)
    ctx->pc = 0x2d2ae8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 0)));
    // 0x2d2aec: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x2d2aecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2d2af0: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x2d2af0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x2d2af4: 0x14620017  bne         $v1, $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x2D2AF4u;
    {
        const bool branch_taken_0x2d2af4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x2d2af4) {
            ctx->pc = 0x2D2B54u;
            goto label_2d2b54;
        }
    }
    ctx->pc = 0x2D2AFCu;
    // 0x2d2afc: 0x8ea30004  lw          $v1, 0x4($s5)
    ctx->pc = 0x2d2afcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 4)));
    // 0x2d2b00: 0x10600014  beqz        $v1, . + 4 + (0x14 << 2)
    ctx->pc = 0x2D2B00u;
    {
        const bool branch_taken_0x2d2b00 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x2d2b00) {
            ctx->pc = 0x2D2B54u;
            goto label_2d2b54;
        }
    }
    ctx->pc = 0x2D2B08u;
    // 0x2d2b08: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2d2b08u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2d2b0c: 0x10620011  beq         $v1, $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x2D2B0Cu;
    {
        const bool branch_taken_0x2d2b0c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2d2b0c) {
            ctx->pc = 0x2D2B54u;
            goto label_2d2b54;
        }
    }
    ctx->pc = 0x2D2B14u;
    // 0x2d2b14: 0x24050017  addiu       $a1, $zero, 0x17
    ctx->pc = 0x2d2b14u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
label_2d2b18:
    // 0x2d2b18: 0x8ea40018  lw          $a0, 0x18($s5)
    ctx->pc = 0x2d2b18u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 24)));
    // 0x2d2b1c: 0xc0382d  daddu       $a3, $a2, $zero
    ctx->pc = 0x2d2b1cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d2b20: 0x220482d  daddu       $t1, $s1, $zero
    ctx->pc = 0x2d2b20u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d2b24: 0x27a60070  addiu       $a2, $sp, 0x70
    ctx->pc = 0x2d2b24u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x2d2b28: 0xc07a030  jal         func_1E80C0
    ctx->pc = 0x2D2B28u;
    SET_GPR_U32(ctx, 31, 0x2D2B30u);
    ctx->pc = 0x2D2B2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D2B28u;
    // 0x2d2b2c: 0x240402d  daddu       $t0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E80C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E80C0u, 0x2D2B28u, 0x2D2B30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D2B30u;
label_2d2b30:
    // 0x2d2b30: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x2d2b30u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x2d2b34: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x2d2b34u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x2d2b38: 0xc079fb0  jal         func_1E7EC0
    ctx->pc = 0x2D2B38u;
    SET_GPR_U32(ctx, 31, 0x2D2B40u);
    ctx->pc = 0x2D2B3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D2B38u;
    // 0x2d2b3c: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E7EC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E7EC0u, 0x2D2B38u, 0x2D2B40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D2B40u;
label_2d2b40:
    // 0x2d2b40: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x2d2b40u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x2d2b44: 0xc079f64  jal         func_1E7D90
    ctx->pc = 0x2D2B44u;
    SET_GPR_U32(ctx, 31, 0x2D2B4Cu);
    ctx->pc = 0x2D2B48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D2B44u;
    // 0x2d2b48: 0x27a50070  addiu       $a1, $sp, 0x70 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E7D90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E7D90u, 0x2D2B44u, 0x2D2B4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D2B4Cu;
label_2d2b4c:
    // 0x2d2b4c: 0x1000ffcb  b           . + 4 + (-0x35 << 2)
    ctx->pc = 0x2D2B4Cu;
    {
        const bool branch_taken_0x2d2b4c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2d2b4c) {
            ctx->pc = 0x2D2A7Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2d2a7c;
        }
    }
    ctx->pc = 0x2D2B54u;
label_2d2b54:
    // 0x2d2b54: 0x1000fff0  b           . + 4 + (-0x10 << 2)
    ctx->pc = 0x2D2B54u;
    {
        const bool branch_taken_0x2d2b54 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D2B58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D2B54u;
        // 0x2d2b58: 0x24050021  addiu       $a1, $zero, 0x21 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 33));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d2b54) {
            ctx->pc = 0x2D2B18u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2d2b18;
        }
    }
    ctx->pc = 0x2D2B5Cu;
label_2d2b5c:
    // 0x2d2b5c: 0x1440ffc9  bnez        $v0, . + 4 + (-0x37 << 2)
    ctx->pc = 0x2D2B5Cu;
    {
        const bool branch_taken_0x2d2b5c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2d2b5c) {
            ctx->pc = 0x2D2A84u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2d2a84;
        }
    }
    ctx->pc = 0x2D2B64u;
    // 0x2d2b64: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x2d2b64u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2d2b68: 0xc081858  jal         func_206160
    ctx->pc = 0x2D2B68u;
    SET_GPR_U32(ctx, 31, 0x2D2B70u);
    ctx->pc = 0x2D2B6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D2B68u;
    // 0x2d2b6c: 0x27a5007c  addiu       $a1, $sp, 0x7C (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 124));
    ctx->in_delay_slot = false;
    ctx->pc = 0x206160u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x206160u, 0x2D2B68u, 0x2D2B70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D2B70u;
label_2d2b70:
    // 0x2d2b70: 0x1000ffcd  b           . + 4 + (-0x33 << 2)
    ctx->pc = 0x2D2B70u;
    {
        const bool branch_taken_0x2d2b70 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2d2b70) {
            ctx->pc = 0x2D2AA8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2d2aa8;
        }
    }
    ctx->pc = 0x2D2B78u;
label_2d2b78:
    // 0x2d2b78: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x2d2b78u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x2d2b7c: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x2d2b7cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2d2b80: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x2d2b80u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2d2b84: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x2d2b84u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2d2b88: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2d2b88u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2d2b8c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2d2b8cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2d2b90: 0x3e00008  jr          $ra
    ctx->pc = 0x2D2B90u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2D2B94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D2B90u;
        // 0x2d2b94: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2D2B90u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2D2B98u;
    // 0x2d2b98: 0x0  nop
    ctx->pc = 0x2d2b98u;
    // NOP
    // 0x2d2b9c: 0x0  nop
    ctx->pc = 0x2d2b9cu;
    // NOP
    ctx->pc = 0x2d2ba0u;
}
