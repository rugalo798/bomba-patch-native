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

// Function: sub_002D19F0
// Address: 0x2d19f0 - 0x2d1af0
void sub_002D19F0_0x2d19f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002D19F0_0x2d19f0");
#endif

    switch (ctx->pc) {
        case 0x2d1a28u: goto label_2d1a28;
        case 0x2d1a34u: goto label_2d1a34;
        case 0x2d1a3cu: goto label_2d1a3c;
        case 0x2d1a50u: goto label_2d1a50;
        case 0x2d1a78u: goto label_2d1a78;
        case 0x2d1a80u: goto label_2d1a80;
        case 0x2d1a8cu: goto label_2d1a8c;
        case 0x2d1aa8u: goto label_2d1aa8;
        case 0x2d1ab0u: goto label_2d1ab0;
        case 0x2d1ab8u: goto label_2d1ab8;
        case 0x2d1ac4u: goto label_2d1ac4;
        case 0x2d1accu: goto label_2d1acc;
        case 0x2d1ad4u: goto label_2d1ad4;
        default: break;
    }

    ctx->pc = 0x2d19f0u;

    // 0x2d19f0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x2d19f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x2d19f4: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x2d19f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x2d19f8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2d19f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2d19fc: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2d19fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2d1a00: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x2d1a00u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x2d1a04: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x2d1a04u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d1a08: 0x8c440010  lw          $a0, 0x10($v0)
    ctx->pc = 0x2d1a08u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 16)));
    // 0x2d1a0c: 0x5080002f  beql        $a0, $zero, . + 4 + (0x2F << 2)
    ctx->pc = 0x2D1A0Cu;
    {
        const bool branch_taken_0x2d1a0c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x2d1a0c) {
            ctx->pc = 0x2D1A10u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2D1A0Cu;
            // 0x2d1a10: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2D1ACCu;
            goto label_2d1acc;
        }
    }
    ctx->pc = 0x2D1A14u;
    // 0x2d1a14: 0x8c420014  lw          $v0, 0x14($v0)
    ctx->pc = 0x2d1a14u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
    // 0x2d1a18: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x2D1A18u;
    {
        const bool branch_taken_0x2d1a18 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2d1a18) {
            ctx->pc = 0x2D1A1Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2D1A18u;
            // 0x2d1a1c: 0x8e05000c  lw          $a1, 0xC($s0) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2D1A34u;
            goto label_2d1a34;
        }
    }
    ctx->pc = 0x2D1A20u;
    // 0x2d1a20: 0xc093298  jal         func_24CA60
    ctx->pc = 0x2D1A20u;
    SET_GPR_U32(ctx, 31, 0x2D1A28u);
    ctx->pc = 0x2D1A24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D1A20u;
    // 0x2d1a24: 0x8e05000c  lw          $a1, 0xC($s0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24CA60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24CA60u, 0x2D1A20u, 0x2D1A28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D1A28u;
label_2d1a28:
    // 0x2d1a28: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x2d1a28u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d1a2c: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x2D1A2Cu;
    {
        const bool branch_taken_0x2d1a2c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D1A30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D1A2Cu;
        // 0x2d1a30: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d1a2c) {
            ctx->pc = 0x2D1A50u;
            goto label_2d1a50;
        }
    }
    ctx->pc = 0x2D1A34u;
label_2d1a34:
    // 0x2d1a34: 0xc093298  jal         func_24CA60
    ctx->pc = 0x2D1A34u;
    SET_GPR_U32(ctx, 31, 0x2D1A3Cu);
    ctx->pc = 0x24CA60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24CA60u, 0x2D1A34u, 0x2D1A3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D1A3Cu;
label_2d1a3c:
    // 0x2d1a3c: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x2d1a3cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d1a40: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x2d1a40u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x2d1a44: 0x8c440014  lw          $a0, 0x14($v0)
    ctx->pc = 0x2d1a44u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
    // 0x2d1a48: 0xc093298  jal         func_24CA60
    ctx->pc = 0x2D1A48u;
    SET_GPR_U32(ctx, 31, 0x2D1A50u);
    ctx->pc = 0x2D1A4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D1A48u;
    // 0x2d1a4c: 0x8e05000c  lw          $a1, 0xC($s0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24CA60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24CA60u, 0x2D1A48u, 0x2D1A50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D1A50u;
label_2d1a50:
    // 0x2d1a50: 0xae110030  sw          $s1, 0x30($s0)
    ctx->pc = 0x2d1a50u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 48), GPR_U32(ctx, 17));
    // 0x2d1a54: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x2d1a54u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2d1a58: 0xae020040  sw          $v0, 0x40($s0)
    ctx->pc = 0x2d1a58u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 64), GPR_U32(ctx, 2));
    // 0x2d1a5c: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x2d1a5cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x2d1a60: 0x54430007  bnel        $v0, $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x2D1A60u;
    {
        const bool branch_taken_0x2d1a60 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x2d1a60) {
            ctx->pc = 0x2D1A64u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2D1A60u;
            // 0x2d1a64: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2D1A80u;
            goto label_2d1a80;
        }
    }
    ctx->pc = 0x2D1A68u;
    // 0x2d1a68: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2d1a68u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d1a6c: 0x24050008  addiu       $a1, $zero, 0x8
    ctx->pc = 0x2d1a6cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x2d1a70: 0xc0b4894  jal         func_2D2250
    ctx->pc = 0x2D1A70u;
    SET_GPR_U32(ctx, 31, 0x2D1A78u);
    ctx->pc = 0x2D1A74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D1A70u;
    // 0x2d1a74: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D2250u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D2250u, 0x2D1A70u, 0x2D1A78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D1A78u;
label_2d1a78:
    // 0x2d1a78: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x2D1A78u;
    {
        const bool branch_taken_0x2d1a78 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D1A7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D1A78u;
        // 0x2d1a7c: 0x8e020004  lw          $v0, 0x4($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d1a78) {
            ctx->pc = 0x2D1A90u;
            goto label_2d1a90;
        }
    }
    ctx->pc = 0x2D1A80u;
label_2d1a80:
    // 0x2d1a80: 0x24050063  addiu       $a1, $zero, 0x63
    ctx->pc = 0x2d1a80u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 99));
    // 0x2d1a84: 0xc0b4894  jal         func_2D2250
    ctx->pc = 0x2D1A84u;
    SET_GPR_U32(ctx, 31, 0x2D1A8Cu);
    ctx->pc = 0x2D1A88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D1A84u;
    // 0x2d1a88: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D2250u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D2250u, 0x2D1A84u, 0x2D1A8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D1A8Cu;
label_2d1a8c:
    // 0x2d1a8c: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x2d1a8cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_2d1a90:
    // 0x2d1a90: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x2d1a90u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2d1a94: 0x54460006  bnel        $v0, $a2, . + 4 + (0x6 << 2)
    ctx->pc = 0x2D1A94u;
    {
        const bool branch_taken_0x2d1a94 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 6));
        if (branch_taken_0x2d1a94) {
            ctx->pc = 0x2D1A98u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2D1A94u;
            // 0x2d1a98: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2D1AB0u;
            goto label_2d1ab0;
        }
    }
    ctx->pc = 0x2D1A9Cu;
    // 0x2d1a9c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2d1a9cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d1aa0: 0xc0b4894  jal         func_2D2250
    ctx->pc = 0x2D1AA0u;
    SET_GPR_U32(ctx, 31, 0x2D1AA8u);
    ctx->pc = 0x2D1AA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D1AA0u;
    // 0x2d1aa4: 0x24050008  addiu       $a1, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D2250u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D2250u, 0x2D1AA0u, 0x2D1AA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D1AA8u;
label_2d1aa8:
    // 0x2d1aa8: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x2D1AA8u;
    {
        const bool branch_taken_0x2d1aa8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D1AACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D1AA8u;
        // 0x2d1aac: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d1aa8) {
            ctx->pc = 0x2D1ABCu;
            goto label_2d1abc;
        }
    }
    ctx->pc = 0x2D1AB0u;
label_2d1ab0:
    // 0x2d1ab0: 0xc0b4894  jal         func_2D2250
    ctx->pc = 0x2D1AB0u;
    SET_GPR_U32(ctx, 31, 0x2D1AB8u);
    ctx->pc = 0x2D1AB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D1AB0u;
    // 0x2d1ab4: 0x24050063  addiu       $a1, $zero, 0x63 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 99));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D2250u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D2250u, 0x2D1AB0u, 0x2D1AB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D1AB8u;
label_2d1ab8:
    // 0x2d1ab8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2d1ab8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2d1abc:
    // 0x2d1abc: 0xc0b494c  jal         func_2D2530
    ctx->pc = 0x2D1ABCu;
    SET_GPR_U32(ctx, 31, 0x2D1AC4u);
    ctx->pc = 0x2D2530u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D2530u, 0x2D1ABCu, 0x2D1AC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D1AC4u;
label_2d1ac4:
    // 0x2d1ac4: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x2D1AC4u;
    {
        const bool branch_taken_0x2d1ac4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D1AC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D1AC4u;
        // 0x2d1ac8: 0xdfbf0020  ld          $ra, 0x20($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d1ac4) {
            ctx->pc = 0x2D1AD4u;
            goto label_2d1ad4;
        }
    }
    ctx->pc = 0x2D1ACCu;
label_2d1acc:
    // 0x2d1acc: 0x1000ffe0  b           . + 4 + (-0x20 << 2)
    ctx->pc = 0x2D1ACCu;
    {
        const bool branch_taken_0x2d1acc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D1AD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D1ACCu;
        // 0x2d1ad0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d1acc) {
            ctx->pc = 0x2D1A50u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2d1a50;
        }
    }
    ctx->pc = 0x2D1AD4u;
label_2d1ad4:
    // 0x2d1ad4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2d1ad4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2d1ad8: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2d1ad8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2d1adc: 0x3e00008  jr          $ra
    ctx->pc = 0x2D1ADCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2D1AE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D1ADCu;
        // 0x2d1ae0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2D1ADCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2D1AE4u;
    // 0x2d1ae4: 0x0  nop
    ctx->pc = 0x2d1ae4u;
    // NOP
    // 0x2d1ae8: 0x0  nop
    ctx->pc = 0x2d1ae8u;
    // NOP
    // 0x2d1aec: 0x0  nop
    ctx->pc = 0x2d1aecu;
    // NOP
    ctx->pc = 0x2d1af0u;
}
