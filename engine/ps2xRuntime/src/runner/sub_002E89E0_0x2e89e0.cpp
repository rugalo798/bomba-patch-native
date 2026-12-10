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

// Function: sub_002E89E0
// Address: 0x2e89e0 - 0x2e8b90
void sub_002E89E0_0x2e89e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002E89E0_0x2e89e0");
#endif

    switch (ctx->pc) {
        case 0x2e8a30u: goto label_2e8a30;
        case 0x2e8a3cu: goto label_2e8a3c;
        case 0x2e8a50u: goto label_2e8a50;
        case 0x2e8a70u: goto label_2e8a70;
        case 0x2e8a98u: goto label_2e8a98;
        case 0x2e8ab0u: goto label_2e8ab0;
        case 0x2e8ab8u: goto label_2e8ab8;
        case 0x2e8ad4u: goto label_2e8ad4;
        case 0x2e8ae0u: goto label_2e8ae0;
        case 0x2e8af8u: goto label_2e8af8;
        case 0x2e8b08u: goto label_2e8b08;
        case 0x2e8b48u: goto label_2e8b48;
        case 0x2e8b50u: goto label_2e8b50;
        case 0x2e8b58u: goto label_2e8b58;
        case 0x2e8b64u: goto label_2e8b64;
        case 0x2e8b6cu: goto label_2e8b6c;
        default: break;
    }

    ctx->pc = 0x2e89e0u;

    // 0x2e89e0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x2e89e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x2e89e4: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x2e89e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x2e89e8: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x2e89e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x2e89ec: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2e89ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2e89f0: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2e89f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2e89f4: 0x8c900018  lw          $s0, 0x18($a0)
    ctx->pc = 0x2e89f4u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
    // 0x2e89f8: 0x8e02001c  lw          $v0, 0x1C($s0)
    ctx->pc = 0x2e89f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
    // 0x2e89fc: 0x14400035  bnez        $v0, . + 4 + (0x35 << 2)
    ctx->pc = 0x2E89FCu;
    {
        const bool branch_taken_0x2e89fc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2E8A00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E89FCu;
        // 0x2e8a00: 0x80902d  daddu       $s2, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e89fc) {
            ctx->pc = 0x2E8AD4u;
            goto label_2e8ad4;
        }
    }
    ctx->pc = 0x2E8A04u;
    // 0x2e8a04: 0x8e030024  lw          $v1, 0x24($s0)
    ctx->pc = 0x2e8a04u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
    // 0x2e8a08: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x2e8a08u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x2e8a0c: 0x10620010  beq         $v1, $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x2E8A0Cu;
    {
        const bool branch_taken_0x2e8a0c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2e8a0c) {
            ctx->pc = 0x2E8A50u;
            goto label_2e8a50;
        }
    }
    ctx->pc = 0x2E8A14u;
    // 0x2e8a14: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x2e8a14u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x2e8a18: 0x10620005  beq         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x2E8A18u;
    {
        const bool branch_taken_0x2e8a18 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2e8a18) {
            ctx->pc = 0x2E8A30u;
            goto label_2e8a30;
        }
    }
    ctx->pc = 0x2E8A20u;
    // 0x2e8a20: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x2E8A20u;
    {
        const bool branch_taken_0x2e8a20 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x2e8a20) {
            ctx->pc = 0x2E8A30u;
            goto label_2e8a30;
        }
    }
    ctx->pc = 0x2E8A28u;
    // 0x2e8a28: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x2E8A28u;
    {
        const bool branch_taken_0x2e8a28 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2e8a28) {
            ctx->pc = 0x2E8A70u;
            goto label_2e8a70;
        }
    }
    ctx->pc = 0x2E8A30u;
label_2e8a30:
    // 0x2e8a30: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x2e8a30u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x2e8a34: 0xc0b0b84  jal         func_2C2E10
    ctx->pc = 0x2E8A34u;
    SET_GPR_U32(ctx, 31, 0x2E8A3Cu);
    ctx->pc = 0x2E8A38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E8A34u;
    // 0x2e8a38: 0x8c446f50  lw          $a0, 0x6F50($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 28496)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C2E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C2E10u, 0x2E8A34u, 0x2E8A3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E8A3Cu;
label_2e8a3c:
    // 0x2e8a3c: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x2e8a3cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x2e8a40: 0x904215e4  lbu         $v0, 0x15E4($v0)
    ctx->pc = 0x2e8a40u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x5715E4u));
    // 0x2e8a44: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x2e8a44u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x2e8a48: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x2E8A48u;
    {
        const bool branch_taken_0x2e8a48 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E8A4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E8A48u;
        // 0x2e8a4c: 0xae02001c  sw          $v0, 0x1C($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e8a48) {
            ctx->pc = 0x2E8A70u;
            goto label_2e8a70;
        }
    }
    ctx->pc = 0x2E8A50u;
label_2e8a50:
    // 0x2e8a50: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x2e8a50u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x2e8a54: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x2e8a54u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x2e8a58: 0x906415e4  lbu         $a0, 0x15E4($v1)
    ctx->pc = 0x2e8a58u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)FAST_READ8(0x5715E4u));
    // 0x2e8a5c: 0x41840  sll         $v1, $a0, 1
    ctx->pc = 0x2e8a5cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x2e8a60: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x2e8a60u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x2e8a64: 0xae03001c  sw          $v1, 0x1C($s0)
    ctx->pc = 0x2e8a64u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 3));
    // 0x2e8a68: 0xc0b0b84  jal         func_2C2E10
    ctx->pc = 0x2E8A68u;
    SET_GPR_U32(ctx, 31, 0x2E8A70u);
    ctx->pc = 0x2E8A6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E8A68u;
    // 0x2e8a6c: 0x8c446f60  lw          $a0, 0x6F60($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 28512)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C2E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C2E10u, 0x2E8A68u, 0x2E8A70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E8A70u;
label_2e8a70:
    // 0x2e8a70: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x2e8a70u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x2e8a74: 0x904320ff  lbu         $v1, 0x20FF($v0)
    ctx->pc = 0x2e8a74u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x5720FFu));
    // 0x2e8a78: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x2e8a78u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x2e8a7c: 0x1062000c  beq         $v1, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x2E8A7Cu;
    {
        const bool branch_taken_0x2e8a7c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x2E8A80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E8A7Cu;
        // 0x2e8a80: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e8a7c) {
            ctx->pc = 0x2E8AB0u;
            goto label_2e8ab0;
        }
    }
    ctx->pc = 0x2E8A84u;
    // 0x2e8a84: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x2e8a84u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x2e8a88: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2E8A88u;
    {
        const bool branch_taken_0x2e8a88 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2e8a88) {
            ctx->pc = 0x2E8A98u;
            goto label_2e8a98;
        }
    }
    ctx->pc = 0x2E8A90u;
    // 0x2e8a90: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x2E8A90u;
    {
        const bool branch_taken_0x2e8a90 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E8A94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E8A90u;
        // 0x2e8a94: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e8a90) {
            ctx->pc = 0x2E8AC4u;
            goto label_2e8ac4;
        }
    }
    ctx->pc = 0x2E8A98u;
label_2e8a98:
    // 0x2e8a98: 0x3c0200c8  lui         $v0, 0xC8
    ctx->pc = 0x2e8a98u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)200 << 16));
    // 0x2e8a9c: 0x9042e7b9  lbu         $v0, -0x1847($v0)
    ctx->pc = 0x2e8a9cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0xC7E7B9u));
    // 0x2e8aa0: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x2E8AA0u;
    {
        const bool branch_taken_0x2e8aa0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2e8aa0) {
            ctx->pc = 0x2E8AC4u;
            goto label_2e8ac4;
        }
    }
    ctx->pc = 0x2E8AA8u;
    // 0x2e8aa8: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x2E8AA8u;
    {
        const bool branch_taken_0x2e8aa8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E8AACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E8AA8u;
        // 0x2e8aac: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e8aa8) {
            ctx->pc = 0x2E8AC4u;
            goto label_2e8ac4;
        }
    }
    ctx->pc = 0x2E8AB0u;
label_2e8ab0:
    // 0x2e8ab0: 0xc2e9348  jal         func_BA4D20
    ctx->pc = 0x2E8AB0u;
    SET_GPR_U32(ctx, 31, 0x2E8AB8u);
    ctx->pc = 0xBA4D20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBA4D20u, 0x2E8AB0u, 0x2E8AB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E8AB8u;
label_2e8ab8:
    // 0x2e8ab8: 0x14400002  bnez        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x2E8AB8u;
    {
        const bool branch_taken_0x2e8ab8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2e8ab8) {
            ctx->pc = 0x2E8AC4u;
            goto label_2e8ac4;
        }
    }
    ctx->pc = 0x2E8AC0u;
    // 0x2e8ac0: 0x24110001  addiu       $s1, $zero, 0x1
    ctx->pc = 0x2e8ac0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2e8ac4:
    // 0x2e8ac4: 0x56200006  bnel        $s1, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x2E8AC4u;
    {
        const bool branch_taken_0x2e8ac4 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        if (branch_taken_0x2e8ac4) {
            ctx->pc = 0x2E8AC8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2E8AC4u;
            // 0x2e8ac8: 0x8e030024  lw          $v1, 0x24($s0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2E8AE0u;
            goto label_2e8ae0;
        }
    }
    ctx->pc = 0x2E8ACCu;
    // 0x2e8acc: 0x10000027  b           . + 4 + (0x27 << 2)
    ctx->pc = 0x2E8ACCu;
    {
        const bool branch_taken_0x2e8acc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E8AD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E8ACCu;
        // 0x2e8ad0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e8acc) {
            ctx->pc = 0x2E8B6Cu;
            goto label_2e8b6c;
        }
    }
    ctx->pc = 0x2E8AD4u;
label_2e8ad4:
    // 0x2e8ad4: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x2e8ad4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x2e8ad8: 0x1000ffe5  b           . + 4 + (-0x1B << 2)
    ctx->pc = 0x2E8AD8u;
    {
        const bool branch_taken_0x2e8ad8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E8ADCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E8AD8u;
        // 0x2e8adc: 0xae02001c  sw          $v0, 0x1C($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e8ad8) {
            ctx->pc = 0x2E8A70u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2e8a70;
        }
    }
    ctx->pc = 0x2E8AE0u;
label_2e8ae0:
    // 0x2e8ae0: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x2e8ae0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x2e8ae4: 0x24426f50  addiu       $v0, $v0, 0x6F50
    ctx->pc = 0x2e8ae4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 28496));
    // 0x2e8ae8: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x2e8ae8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x2e8aec: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2e8aecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2e8af0: 0xc0b0b6c  jal         func_2C2DB0
    ctx->pc = 0x2E8AF0u;
    SET_GPR_U32(ctx, 31, 0x2E8AF8u);
    ctx->pc = 0x2E8AF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E8AF0u;
    // 0x2e8af4: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C2DB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C2DB0u, 0x2E8AF0u, 0x2E8AF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E8AF8u;
label_2e8af8:
    // 0x2e8af8: 0x3c05002f  lui         $a1, 0x2F
    ctx->pc = 0x2e8af8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)47 << 16));
    // 0x2e8afc: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x2e8afcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2e8b00: 0xc0bbb44  jal         func_2EED10
    ctx->pc = 0x2E8B00u;
    SET_GPR_U32(ctx, 31, 0x2E8B08u);
    ctx->pc = 0x2E8B04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E8B00u;
    // 0x2e8b04: 0x24a58850  addiu       $a1, $a1, -0x77B0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294936656));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2EED10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2EED10u, 0x2E8B00u, 0x2E8B08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E8B08u;
label_2e8b08:
    // 0x2e8b08: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x2e8b08u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x2e8b0c: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x2e8b0cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x2e8b10: 0x9044184d  lbu         $a0, 0x184D($v0)
    ctx->pc = 0x2e8b10u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)FAST_READ8(0x57184Du));
    // 0x2e8b14: 0x50830004  beql        $a0, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x2E8B14u;
    {
        const bool branch_taken_0x2e8b14 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x2e8b14) {
            ctx->pc = 0x2E8B18u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2E8B14u;
            // 0x2e8b18: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2E8B28u;
            goto label_2e8b28;
        }
    }
    ctx->pc = 0x2E8B1Cu;
    // 0x2e8b1c: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x2e8b1cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x2e8b20: 0x82001a  div         $zero, $a0, $v0
    ctx->pc = 0x2e8b20u;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 4);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x2e8b24: 0x2010  mfhi        $a0
    ctx->pc = 0x2e8b24u;
    SET_GPR_U64(ctx, 4, ctx->hi);
label_2e8b28:
    // 0x2e8b28: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x2e8b28u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x2e8b2c: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x2e8b2cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x2e8b30: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x2e8b30u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x2e8b34: 0x2442dfc2  addiu       $v0, $v0, -0x203E
    ctx->pc = 0x2e8b34u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294959042));
    // 0x2e8b38: 0x31980  sll         $v1, $v1, 6
    ctx->pc = 0x2e8b38u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 6));
    // 0x2e8b3c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2e8b3cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2e8b40: 0xc092df0  jal         func_24B7C0
    ctx->pc = 0x2E8B40u;
    SET_GPR_U32(ctx, 31, 0x2E8B48u);
    ctx->pc = 0x2E8B44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E8B40u;
    // 0x2e8b44: 0x90440000  lbu         $a0, 0x0($v0) (Delay Slot)
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24B7C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24B7C0u, 0x2E8B40u, 0x2E8B48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E8B48u;
label_2e8b48:
    // 0x2e8b48: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2E8B48u;
    {
        const bool branch_taken_0x2e8b48 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2e8b48) {
            ctx->pc = 0x2E8B58u;
            goto label_2e8b58;
        }
    }
    ctx->pc = 0x2E8B50u;
label_2e8b50:
    // 0x2e8b50: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x2E8B50u;
    {
        const bool branch_taken_0x2e8b50 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E8B54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E8B50u;
        // 0x2e8b54: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e8b50) {
            ctx->pc = 0x2E8B6Cu;
            goto label_2e8b6c;
        }
    }
    ctx->pc = 0x2E8B58u;
label_2e8b58:
    // 0x2e8b58: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x2e8b58u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x2e8b5c: 0xc0b0b84  jal         func_2C2E10
    ctx->pc = 0x2E8B5Cu;
    SET_GPR_U32(ctx, 31, 0x2E8B64u);
    ctx->pc = 0x2E8B60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E8B5Cu;
    // 0x2e8b60: 0x8c446f5c  lw          $a0, 0x6F5C($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 28508)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C2E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C2E10u, 0x2E8B5Cu, 0x2E8B64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E8B64u;
label_2e8b64:
    // 0x2e8b64: 0x1000fffa  b           . + 4 + (-0x6 << 2)
    ctx->pc = 0x2E8B64u;
    {
        const bool branch_taken_0x2e8b64 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2e8b64) {
            ctx->pc = 0x2E8B50u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2e8b50;
        }
    }
    ctx->pc = 0x2E8B6Cu;
label_2e8b6c:
    // 0x2e8b6c: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x2e8b6cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2e8b70: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x2e8b70u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2e8b74: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2e8b74u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2e8b78: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2e8b78u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2e8b7c: 0x3e00008  jr          $ra
    ctx->pc = 0x2E8B7Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2E8B80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E8B7Cu;
        // 0x2e8b80: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E8B7Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2E8B84u;
    // 0x2e8b84: 0x0  nop
    ctx->pc = 0x2e8b84u;
    // NOP
    // 0x2e8b88: 0x0  nop
    ctx->pc = 0x2e8b88u;
    // NOP
    // 0x2e8b8c: 0x0  nop
    ctx->pc = 0x2e8b8cu;
    // NOP
    ctx->pc = 0x2e8b90u;
}
