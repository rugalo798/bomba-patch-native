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

// Function: sub_001C3AA8
// Address: 0x1c3aa8 - 0x1c3bc0
void sub_001C3AA8_0x1c3aa8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001C3AA8_0x1c3aa8");
#endif

    switch (ctx->pc) {
        case 0x1c3ae8u: goto label_1c3ae8;
        case 0x1c3b2cu: goto label_1c3b2c;
        case 0x1c3b68u: goto label_1c3b68;
        default: break;
    }

    ctx->pc = 0x1c3aa8u;

    // 0x1c3aa8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1c3aa8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1c3aac: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1c3aacu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1c3ab0: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1c3ab0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c3ab4: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x1c3ab4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x1c3ab8: 0x8e030054  lw          $v1, 0x54($s0)
    ctx->pc = 0x1c3ab8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 84)));
    // 0x1c3abc: 0x54600006  bnel        $v1, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x1C3ABCu;
    {
        const bool branch_taken_0x1c3abc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1c3abc) {
            ctx->pc = 0x1C3AC0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1C3ABCu;
            // 0x1c3ac0: 0x8c620038  lw          $v0, 0x38($v1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 56)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1C3AD8u;
            goto label_1c3ad8;
        }
    }
    ctx->pc = 0x1C3AC4u;
    // 0x1c3ac4: 0x3c020038  lui         $v0, 0x38
    ctx->pc = 0x1c3ac4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)56 << 16));
    // 0x1c3ac8: 0x8c43b1a8  lw          $v1, -0x4E58($v0)
    ctx->pc = 0x1c3ac8u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x37B1A8u));
    // 0x1c3acc: 0xae030054  sw          $v1, 0x54($s0)
    ctx->pc = 0x1c3accu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 84), GPR_U32(ctx, 3));
    // 0x1c3ad0: 0x8c620038  lw          $v0, 0x38($v1)
    ctx->pc = 0x1c3ad0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 56)));
    // 0x1c3ad4: 0x0  nop
    ctx->pc = 0x1c3ad4u;
    // NOP
label_1c3ad8:
    // 0x1c3ad8: 0x54400004  bnel        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x1C3AD8u;
    {
        const bool branch_taken_0x1c3ad8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1c3ad8) {
            ctx->pc = 0x1C3ADCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1C3AD8u;
            // 0x1c3adc: 0x9604000c  lhu         $a0, 0xC($s0) (Delay Slot)
            SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1C3AECu;
            goto label_1c3aec;
        }
    }
    ctx->pc = 0x1C3AE0u;
    // 0x1c3ae0: 0xc06f564  jal         func_1BD590
    ctx->pc = 0x1C3AE0u;
    SET_GPR_U32(ctx, 31, 0x1C3AE8u);
    ctx->pc = 0x1C3AE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C3AE0u;
    // 0x1c3ae4: 0x60202d  daddu       $a0, $v1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BD590u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BD590u, 0x1C3AE0u, 0x1C3AE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C3AE8u;
label_1c3ae8:
    // 0x1c3ae8: 0x9604000c  lhu         $a0, 0xC($s0)
    ctx->pc = 0x1c3ae8u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 12)));
label_1c3aec:
    // 0x1c3aec: 0x30820008  andi        $v0, $a0, 0x8
    ctx->pc = 0x1c3aecu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)8);
    // 0x1c3af0: 0x54400019  bnel        $v0, $zero, . + 4 + (0x19 << 2)
    ctx->pc = 0x1C3AF0u;
    {
        const bool branch_taken_0x1c3af0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1c3af0) {
            ctx->pc = 0x1C3AF4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1C3AF0u;
            // 0x1c3af4: 0x8e050010  lw          $a1, 0x10($s0) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1C3B58u;
            goto label_1c3b58;
        }
    }
    ctx->pc = 0x1C3AF8u;
    // 0x1c3af8: 0x30830010  andi        $v1, $a0, 0x10
    ctx->pc = 0x1c3af8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)16);
    // 0x1c3afc: 0x10600029  beqz        $v1, . + 4 + (0x29 << 2)
    ctx->pc = 0x1C3AFCu;
    {
        const bool branch_taken_0x1c3afc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C3B00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C3AFCu;
        // 0x1c3b00: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c3afc) {
            ctx->pc = 0x1C3BA4u;
            goto label_1c3ba4;
        }
    }
    ctx->pc = 0x1C3B04u;
    // 0x1c3b04: 0x30820004  andi        $v0, $a0, 0x4
    ctx->pc = 0x1c3b04u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)4);
    // 0x1c3b08: 0x50400011  beql        $v0, $zero, . + 4 + (0x11 << 2)
    ctx->pc = 0x1C3B08u;
    {
        const bool branch_taken_0x1c3b08 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c3b08) {
            ctx->pc = 0x1C3B0Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1C3B08u;
            // 0x1c3b0c: 0x8e050010  lw          $a1, 0x10($s0) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1C3B50u;
            goto label_1c3b50;
        }
    }
    ctx->pc = 0x1C3B10u;
    // 0x1c3b10: 0x8e050030  lw          $a1, 0x30($s0)
    ctx->pc = 0x1c3b10u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 48)));
    // 0x1c3b14: 0x10a00007  beqz        $a1, . + 4 + (0x7 << 2)
    ctx->pc = 0x1C3B14u;
    {
        const bool branch_taken_0x1c3b14 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C3B18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C3B14u;
        // 0x1c3b18: 0x26020040  addiu       $v0, $s0, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 64));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c3b14) {
            ctx->pc = 0x1C3B34u;
            goto label_1c3b34;
        }
    }
    ctx->pc = 0x1C3B1Cu;
    // 0x1c3b1c: 0x50a20005  beql        $a1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1C3B1Cu;
    {
        const bool branch_taken_0x1c3b1c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        if (branch_taken_0x1c3b1c) {
            ctx->pc = 0x1C3B20u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1C3B1Cu;
            // 0x1c3b20: 0xae000030  sw          $zero, 0x30($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 48), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1C3B34u;
            goto label_1c3b34;
        }
    }
    ctx->pc = 0x1C3B24u;
    // 0x1c3b24: 0xc06f588  jal         func_1BD620
    ctx->pc = 0x1C3B24u;
    SET_GPR_U32(ctx, 31, 0x1C3B2Cu);
    ctx->pc = 0x1C3B28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C3B24u;
    // 0x1c3b28: 0x8e040054  lw          $a0, 0x54($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 84)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BD620u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BD620u, 0x1C3B24u, 0x1C3B2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C3B2Cu;
label_1c3b2c:
    // 0x1c3b2c: 0x9604000c  lhu         $a0, 0xC($s0)
    ctx->pc = 0x1c3b2cu;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x1c3b30: 0xae000030  sw          $zero, 0x30($s0)
    ctx->pc = 0x1c3b30u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 48), GPR_U32(ctx, 0));
label_1c3b34:
    // 0x1c3b34: 0x2402ffdb  addiu       $v0, $zero, -0x25
    ctx->pc = 0x1c3b34u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967259));
    // 0x1c3b38: 0x8e050010  lw          $a1, 0x10($s0)
    ctx->pc = 0x1c3b38u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x1c3b3c: 0x821024  and         $v0, $a0, $v0
    ctx->pc = 0x1c3b3cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & GPR_U64(ctx, 2));
    // 0x1c3b40: 0xae000004  sw          $zero, 0x4($s0)
    ctx->pc = 0x1c3b40u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 0));
    // 0x1c3b44: 0xa602000c  sh          $v0, 0xC($s0)
    ctx->pc = 0x1c3b44u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 12), (uint16_t)GPR_U32(ctx, 2));
    // 0x1c3b48: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1c3b48u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c3b4c: 0xae050000  sw          $a1, 0x0($s0)
    ctx->pc = 0x1c3b4cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 5));
label_1c3b50:
    // 0x1c3b50: 0x34820008  ori         $v0, $a0, 0x8
    ctx->pc = 0x1c3b50u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)8);
    // 0x1c3b54: 0xa602000c  sh          $v0, 0xC($s0)
    ctx->pc = 0x1c3b54u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 12), (uint16_t)GPR_U32(ctx, 2));
label_1c3b58:
    // 0x1c3b58: 0x54a00004  bnel        $a1, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x1C3B58u;
    {
        const bool branch_taken_0x1c3b58 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        if (branch_taken_0x1c3b58) {
            ctx->pc = 0x1C3B5Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1C3B58u;
            // 0x1c3b5c: 0x9603000c  lhu         $v1, 0xC($s0) (Delay Slot)
            SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1C3B6Cu;
            goto label_1c3b6c;
        }
    }
    ctx->pc = 0x1C3B60u;
    // 0x1c3b60: 0xc06f830  jal         func_1BE0C0
    ctx->pc = 0x1C3B60u;
    SET_GPR_U32(ctx, 31, 0x1C3B68u);
    ctx->pc = 0x1C3B64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C3B60u;
    // 0x1c3b64: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BE0C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BE0C0u, 0x1C3B60u, 0x1C3B68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C3B68u;
label_1c3b68:
    // 0x1c3b68: 0x9603000c  lhu         $v1, 0xC($s0)
    ctx->pc = 0x1c3b68u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 12)));
label_1c3b6c:
    // 0x1c3b6c: 0x30620001  andi        $v0, $v1, 0x1
    ctx->pc = 0x1c3b6cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
    // 0x1c3b70: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1C3B70u;
    {
        const bool branch_taken_0x1c3b70 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C3B74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C3B70u;
        // 0x1c3b74: 0x30620002  andi        $v0, $v1, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)2);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c3b70) {
            ctx->pc = 0x1C3B90u;
            goto label_1c3b90;
        }
    }
    ctx->pc = 0x1C3B78u;
    // 0x1c3b78: 0x8e020014  lw          $v0, 0x14($s0)
    ctx->pc = 0x1c3b78u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x1c3b7c: 0xae000008  sw          $zero, 0x8($s0)
    ctx->pc = 0x1c3b7cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 0));
    // 0x1c3b80: 0x21023  negu        $v0, $v0
    ctx->pc = 0x1c3b80u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 2)));
    // 0x1c3b84: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x1C3B84u;
    {
        const bool branch_taken_0x1c3b84 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C3B88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C3B84u;
        // 0x1c3b88: 0xae020018  sw          $v0, 0x18($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c3b84) {
            ctx->pc = 0x1C3BA0u;
            goto label_1c3ba0;
        }
    }
    ctx->pc = 0x1C3B8Cu;
    // 0x1c3b8c: 0x0  nop
    ctx->pc = 0x1c3b8cu;
    // NOP
label_1c3b90:
    // 0x1c3b90: 0x14400002  bnez        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x1C3B90u;
    {
        const bool branch_taken_0x1c3b90 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C3B94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C3B90u;
        // 0x1c3b94: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c3b90) {
            ctx->pc = 0x1C3B9Cu;
            goto label_1c3b9c;
        }
    }
    ctx->pc = 0x1C3B98u;
    // 0x1c3b98: 0x8e030014  lw          $v1, 0x14($s0)
    ctx->pc = 0x1c3b98u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
label_1c3b9c:
    // 0x1c3b9c: 0xae030008  sw          $v1, 0x8($s0)
    ctx->pc = 0x1c3b9cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 3));
label_1c3ba0:
    // 0x1c3ba0: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1c3ba0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1c3ba4:
    // 0x1c3ba4: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1c3ba4u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1c3ba8: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x1c3ba8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1c3bac: 0x3e00008  jr          $ra
    ctx->pc = 0x1C3BACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1C3BB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C3BACu;
        // 0x1c3bb0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C3BACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1C3BB4u;
    // 0x1c3bb4: 0x0  nop
    ctx->pc = 0x1c3bb4u;
    // NOP
    // 0x1c3bb8: 0x0  nop
    ctx->pc = 0x1c3bb8u;
    // NOP
    // 0x1c3bbc: 0x0  nop
    ctx->pc = 0x1c3bbcu;
    // NOP
    ctx->pc = 0x1c3bc0u;
}
