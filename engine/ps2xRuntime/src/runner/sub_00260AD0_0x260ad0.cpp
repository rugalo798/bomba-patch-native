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

// Function: sub_00260AD0
// Address: 0x260ad0 - 0x260cc0
void sub_00260AD0_0x260ad0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00260AD0_0x260ad0");
#endif

    switch (ctx->pc) {
        case 0x260b3cu: goto label_260b3c;
        case 0x260b44u: goto label_260b44;
        case 0x260b6cu: goto label_260b6c;
        case 0x260b74u: goto label_260b74;
        case 0x260b88u: goto label_260b88;
        case 0x260b90u: goto label_260b90;
        case 0x260b98u: goto label_260b98;
        case 0x260ba0u: goto label_260ba0;
        case 0x260ba8u: goto label_260ba8;
        case 0x260bb0u: goto label_260bb0;
        case 0x260bc4u: goto label_260bc4;
        case 0x260bd0u: goto label_260bd0;
        case 0x260bd4u: goto label_260bd4;
        case 0x260be8u: goto label_260be8;
        case 0x260bf0u: goto label_260bf0;
        case 0x260bfcu: goto label_260bfc;
        case 0x260c00u: goto label_260c00;
        case 0x260c14u: goto label_260c14;
        case 0x260c20u: goto label_260c20;
        case 0x260c2cu: goto label_260c2c;
        case 0x260c30u: goto label_260c30;
        case 0x260c48u: goto label_260c48;
        case 0x260c50u: goto label_260c50;
        case 0x260c60u: goto label_260c60;
        case 0x260c68u: goto label_260c68;
        case 0x260c70u: goto label_260c70;
        case 0x260c80u: goto label_260c80;
        case 0x260c88u: goto label_260c88;
        case 0x260c90u: goto label_260c90;
        case 0x260ca0u: goto label_260ca0;
        case 0x260ca8u: goto label_260ca8;
        default: break;
    }

    ctx->pc = 0x260ad0u;

    // 0x260ad0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x260ad0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x260ad4: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x260ad4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x260ad8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x260ad8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x260adc: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x260adcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x260ae0: 0x90431609  lbu         $v1, 0x1609($v0)
    ctx->pc = 0x260ae0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x571609u));
    // 0x260ae4: 0x1060004b  beqz        $v1, . + 4 + (0x4B << 2)
    ctx->pc = 0x260AE4u;
    {
        const bool branch_taken_0x260ae4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x260AE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x260AE4u;
        // 0x260ae8: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x260ae4) {
            ctx->pc = 0x260C14u;
            goto label_260c14;
        }
    }
    ctx->pc = 0x260AECu;
    // 0x260aec: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x260aecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x260af0: 0x50620053  beql        $v1, $v0, . + 4 + (0x53 << 2)
    ctx->pc = 0x260AF0u;
    {
        const bool branch_taken_0x260af0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x260af0) {
            ctx->pc = 0x260AF4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x260AF0u;
            // 0x260af4: 0x24100003  addiu       $s0, $zero, 0x3 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
            ctx->in_delay_slot = false;
            ctx->pc = 0x260C40u;
            goto label_260c40;
        }
    }
    ctx->pc = 0x260AF8u;
    // 0x260af8: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x260af8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x260afc: 0x5062003a  beql        $v1, $v0, . + 4 + (0x3A << 2)
    ctx->pc = 0x260AFCu;
    {
        const bool branch_taken_0x260afc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x260afc) {
            ctx->pc = 0x260B00u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x260AFCu;
            // 0x260b00: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x260BE8u;
            goto label_260be8;
        }
    }
    ctx->pc = 0x260B04u;
    // 0x260b04: 0x2402000e  addiu       $v0, $zero, 0xE
    ctx->pc = 0x260b04u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x260b08: 0x10620027  beq         $v1, $v0, . + 4 + (0x27 << 2)
    ctx->pc = 0x260B08u;
    {
        const bool branch_taken_0x260b08 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x260b08) {
            ctx->pc = 0x260BA8u;
            goto label_260ba8;
        }
    }
    ctx->pc = 0x260B10u;
    // 0x260b10: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x260b10u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x260b14: 0x10620024  beq         $v1, $v0, . + 4 + (0x24 << 2)
    ctx->pc = 0x260B14u;
    {
        const bool branch_taken_0x260b14 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x260b14) {
            ctx->pc = 0x260BA8u;
            goto label_260ba8;
        }
    }
    ctx->pc = 0x260B1Cu;
    // 0x260b1c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x260b1cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x260b20: 0x10620021  beq         $v1, $v0, . + 4 + (0x21 << 2)
    ctx->pc = 0x260B20u;
    {
        const bool branch_taken_0x260b20 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x260b20) {
            ctx->pc = 0x260BA8u;
            goto label_260ba8;
        }
    }
    ctx->pc = 0x260B28u;
    // 0x260b28: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x260b28u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x260b2c: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x260B2Cu;
    {
        const bool branch_taken_0x260b2c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x260b2c) {
            ctx->pc = 0x260B3Cu;
            goto label_260b3c;
        }
    }
    ctx->pc = 0x260B34u;
    // 0x260b34: 0x10000038  b           . + 4 + (0x38 << 2)
    ctx->pc = 0x260B34u;
    {
        const bool branch_taken_0x260b34 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x260B38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x260B34u;
        // 0x260b38: 0x24040006  addiu       $a0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x260b34) {
            ctx->pc = 0x260C18u;
            goto label_260c18;
        }
    }
    ctx->pc = 0x260B3Cu;
label_260b3c:
    // 0x260b3c: 0xc096298  jal         func_258A60
    ctx->pc = 0x260B3Cu;
    SET_GPR_U32(ctx, 31, 0x260B44u);
    ctx->pc = 0x258A60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x258A60u, 0x260B3Cu, 0x260B44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x260B44u;
label_260b44:
    // 0x260b44: 0x2c410009  sltiu       $at, $v0, 0x9
    ctx->pc = 0x260b44u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)9) ? 1 : 0);
    // 0x260b48: 0x1020003d  beqz        $at, . + 4 + (0x3D << 2)
    ctx->pc = 0x260B48u;
    {
        const bool branch_taken_0x260b48 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x260b48) {
            ctx->pc = 0x260C40u;
            goto label_260c40;
        }
    }
    ctx->pc = 0x260B50u;
    // 0x260b50: 0x3c03003c  lui         $v1, 0x3C
    ctx->pc = 0x260b50u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)60 << 16));
    // 0x260b54: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x260b54u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x260b58: 0x2463a7c0  addiu       $v1, $v1, -0x5840
    ctx->pc = 0x260b58u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294944704));
    // 0x260b5c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x260b5cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x260b60: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x260b60u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x260b64: 0x400008  jr          $v0
    ctx->pc = 0x260B64u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x260B6Cu: goto label_260b6c;
            case 0x260B88u: goto label_260b88;
            case 0x260B90u: goto label_260b90;
            case 0x260B98u: goto label_260b98;
            case 0x260BA0u: goto label_260ba0;
            case 0x260C40u: goto label_260c40;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x260B64u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x260B6Cu;
label_260b6c:
    // 0x260b6c: 0xc096290  jal         func_258A40
    ctx->pc = 0x260B6Cu;
    SET_GPR_U32(ctx, 31, 0x260B74u);
    ctx->pc = 0x258A40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x258A40u, 0x260B6Cu, 0x260B74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x260B74u;
label_260b74:
    // 0x260b74: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x260b74u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x260b78: 0x50430031  beql        $v0, $v1, . + 4 + (0x31 << 2)
    ctx->pc = 0x260B78u;
    {
        const bool branch_taken_0x260b78 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x260b78) {
            ctx->pc = 0x260B7Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x260B78u;
            // 0x260b7c: 0x24100008  addiu       $s0, $zero, 0x8 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
            ctx->in_delay_slot = false;
            ctx->pc = 0x260C40u;
            goto label_260c40;
        }
    }
    ctx->pc = 0x260B80u;
    // 0x260b80: 0x1000002f  b           . + 4 + (0x2F << 2)
    ctx->pc = 0x260B80u;
    {
        const bool branch_taken_0x260b80 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x260B84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x260B80u;
        // 0x260b84: 0x24100005  addiu       $s0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x260b80) {
            ctx->pc = 0x260C40u;
            goto label_260c40;
        }
    }
    ctx->pc = 0x260B88u;
label_260b88:
    // 0x260b88: 0x1000002d  b           . + 4 + (0x2D << 2)
    ctx->pc = 0x260B88u;
    {
        const bool branch_taken_0x260b88 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x260B8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x260B88u;
        // 0x260b8c: 0x24100006  addiu       $s0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x260b88) {
            ctx->pc = 0x260C40u;
            goto label_260c40;
        }
    }
    ctx->pc = 0x260B90u;
label_260b90:
    // 0x260b90: 0x1000002b  b           . + 4 + (0x2B << 2)
    ctx->pc = 0x260B90u;
    {
        const bool branch_taken_0x260b90 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x260B94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x260B90u;
        // 0x260b94: 0x2410000a  addiu       $s0, $zero, 0xA (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
        ctx->in_delay_slot = false;
        if (branch_taken_0x260b90) {
            ctx->pc = 0x260C40u;
            goto label_260c40;
        }
    }
    ctx->pc = 0x260B98u;
label_260b98:
    // 0x260b98: 0x10000029  b           . + 4 + (0x29 << 2)
    ctx->pc = 0x260B98u;
    {
        const bool branch_taken_0x260b98 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x260B9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x260B98u;
        // 0x260b9c: 0x24100007  addiu       $s0, $zero, 0x7 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x260b98) {
            ctx->pc = 0x260C40u;
            goto label_260c40;
        }
    }
    ctx->pc = 0x260BA0u;
label_260ba0:
    // 0x260ba0: 0x10000027  b           . + 4 + (0x27 << 2)
    ctx->pc = 0x260BA0u;
    {
        const bool branch_taken_0x260ba0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x260BA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x260BA0u;
        // 0x260ba4: 0x24100009  addiu       $s0, $zero, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        ctx->in_delay_slot = false;
        if (branch_taken_0x260ba0) {
            ctx->pc = 0x260C40u;
            goto label_260c40;
        }
    }
    ctx->pc = 0x260BA8u;
label_260ba8:
    // 0x260ba8: 0xc089d2c  jal         func_2274B0
    ctx->pc = 0x260BA8u;
    SET_GPR_U32(ctx, 31, 0x260BB0u);
    ctx->pc = 0x260BACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x260BA8u;
    // 0x260bac: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2274B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2274B0u, 0x260BA8u, 0x260BB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x260BB0u;
label_260bb0:
    // 0x260bb0: 0x14400002  bnez        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x260BB0u;
    {
        const bool branch_taken_0x260bb0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x260bb0) {
            ctx->pc = 0x260BBCu;
            goto label_260bbc;
        }
    }
    ctx->pc = 0x260BB8u;
    // 0x260bb8: 0x24100002  addiu       $s0, $zero, 0x2
    ctx->pc = 0x260bb8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_260bbc:
    // 0x260bbc: 0xc07cc1c  jal         func_1F3070
    ctx->pc = 0x260BBCu;
    SET_GPR_U32(ctx, 31, 0x260BC4u);
    ctx->pc = 0x260BC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x260BBCu;
    // 0x260bc0: 0x24040006  addiu       $a0, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F3070u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F3070u, 0x260BBCu, 0x260BC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x260BC4u;
label_260bc4:
    // 0x260bc4: 0x24030011  addiu       $v1, $zero, 0x11
    ctx->pc = 0x260bc4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x260bc8: 0x5043001f  beql        $v0, $v1, . + 4 + (0x1F << 2)
    ctx->pc = 0x260BC8u;
    {
        const bool branch_taken_0x260bc8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x260bc8) {
            ctx->pc = 0x260BCCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x260BC8u;
            // 0x260bcc: 0x24040006  addiu       $a0, $zero, 0x6 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
            ctx->in_delay_slot = false;
            ctx->pc = 0x260C48u;
            goto label_260c48;
        }
    }
    ctx->pc = 0x260BD0u;
label_260bd0:
    // 0x260bd0: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x260bd0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_260bd4:
    // 0x260bd4: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x260bd4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x260bd8: 0x14620019  bne         $v1, $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x260BD8u;
    {
        const bool branch_taken_0x260bd8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x260bd8) {
            ctx->pc = 0x260C40u;
            goto label_260c40;
        }
    }
    ctx->pc = 0x260BE0u;
    // 0x260be0: 0x10000017  b           . + 4 + (0x17 << 2)
    ctx->pc = 0x260BE0u;
    {
        const bool branch_taken_0x260be0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x260BE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x260BE0u;
        // 0x260be4: 0x24100004  addiu       $s0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x260be0) {
            ctx->pc = 0x260C40u;
            goto label_260c40;
        }
    }
    ctx->pc = 0x260BE8u;
label_260be8:
    // 0x260be8: 0xc07cc1c  jal         func_1F3070
    ctx->pc = 0x260BE8u;
    SET_GPR_U32(ctx, 31, 0x260BF0u);
    ctx->pc = 0x260BECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x260BE8u;
    // 0x260bec: 0x24040006  addiu       $a0, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F3070u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F3070u, 0x260BE8u, 0x260BF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x260BF0u;
label_260bf0:
    // 0x260bf0: 0x24030011  addiu       $v1, $zero, 0x11
    ctx->pc = 0x260bf0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x260bf4: 0x5043001c  beql        $v0, $v1, . + 4 + (0x1C << 2)
    ctx->pc = 0x260BF4u;
    {
        const bool branch_taken_0x260bf4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x260bf4) {
            ctx->pc = 0x260BF8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x260BF4u;
            // 0x260bf8: 0x24040006  addiu       $a0, $zero, 0x6 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
            ctx->in_delay_slot = false;
            ctx->pc = 0x260C68u;
            goto label_260c68;
        }
    }
    ctx->pc = 0x260BFCu;
label_260bfc:
    // 0x260bfc: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x260bfcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_260c00:
    // 0x260c00: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x260c00u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x260c04: 0x1462000e  bne         $v1, $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x260C04u;
    {
        const bool branch_taken_0x260c04 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x260c04) {
            ctx->pc = 0x260C40u;
            goto label_260c40;
        }
    }
    ctx->pc = 0x260C0Cu;
    // 0x260c0c: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x260C0Cu;
    {
        const bool branch_taken_0x260c0c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x260C10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x260C0Cu;
        // 0x260c10: 0x24100004  addiu       $s0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x260c0c) {
            ctx->pc = 0x260C40u;
            goto label_260c40;
        }
    }
    ctx->pc = 0x260C14u;
label_260c14:
    // 0x260c14: 0x24040006  addiu       $a0, $zero, 0x6
    ctx->pc = 0x260c14u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_260c18:
    // 0x260c18: 0xc07cc1c  jal         func_1F3070
    ctx->pc = 0x260C18u;
    SET_GPR_U32(ctx, 31, 0x260C20u);
    ctx->pc = 0x260C1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x260C18u;
    // 0x260c1c: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F3070u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F3070u, 0x260C18u, 0x260C20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x260C20u;
label_260c20:
    // 0x260c20: 0x24030011  addiu       $v1, $zero, 0x11
    ctx->pc = 0x260c20u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x260c24: 0x50430018  beql        $v0, $v1, . + 4 + (0x18 << 2)
    ctx->pc = 0x260C24u;
    {
        const bool branch_taken_0x260c24 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x260c24) {
            ctx->pc = 0x260C28u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x260C24u;
            // 0x260c28: 0x24040006  addiu       $a0, $zero, 0x6 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
            ctx->in_delay_slot = false;
            ctx->pc = 0x260C88u;
            goto label_260c88;
        }
    }
    ctx->pc = 0x260C2Cu;
label_260c2c:
    // 0x260c2c: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x260c2cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_260c30:
    // 0x260c30: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x260c30u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x260c34: 0x14620002  bne         $v1, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x260C34u;
    {
        const bool branch_taken_0x260c34 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x260c34) {
            ctx->pc = 0x260C40u;
            goto label_260c40;
        }
    }
    ctx->pc = 0x260C3Cu;
    // 0x260c3c: 0x24100003  addiu       $s0, $zero, 0x3
    ctx->pc = 0x260c3cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_260c40:
    // 0x260c40: 0x10000019  b           . + 4 + (0x19 << 2)
    ctx->pc = 0x260C40u;
    {
        const bool branch_taken_0x260c40 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x260C44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x260C40u;
        // 0x260c44: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x260c40) {
            ctx->pc = 0x260CA8u;
            goto label_260ca8;
        }
    }
    ctx->pc = 0x260C48u;
label_260c48:
    // 0x260c48: 0xc07cc10  jal         func_1F3040
    ctx->pc = 0x260C48u;
    SET_GPR_U32(ctx, 31, 0x260C50u);
    ctx->pc = 0x1F3040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F3040u, 0x260C48u, 0x260C50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x260C50u;
label_260c50:
    // 0x260c50: 0x1040ffdf  beqz        $v0, . + 4 + (-0x21 << 2)
    ctx->pc = 0x260C50u;
    {
        const bool branch_taken_0x260c50 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x260c50) {
            ctx->pc = 0x260BD0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_260bd0;
        }
    }
    ctx->pc = 0x260C58u;
    // 0x260c58: 0xc26d06c  jal         func_9B41B0
    ctx->pc = 0x260C58u;
    SET_GPR_U32(ctx, 31, 0x260C60u);
    ctx->pc = 0x260C5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x260C58u;
    // 0x260c5c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x9B41B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x9B41B0u, 0x260C58u, 0x260C60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x260C60u;
label_260c60:
    // 0x260c60: 0x1000ffdc  b           . + 4 + (-0x24 << 2)
    ctx->pc = 0x260C60u;
    {
        const bool branch_taken_0x260c60 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x260C64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x260C60u;
        // 0x260c64: 0x304300ff  andi        $v1, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x260c60) {
            ctx->pc = 0x260BD4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_260bd4;
        }
    }
    ctx->pc = 0x260C68u;
label_260c68:
    // 0x260c68: 0xc07cc10  jal         func_1F3040
    ctx->pc = 0x260C68u;
    SET_GPR_U32(ctx, 31, 0x260C70u);
    ctx->pc = 0x1F3040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F3040u, 0x260C68u, 0x260C70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x260C70u;
label_260c70:
    // 0x260c70: 0x1040ffe2  beqz        $v0, . + 4 + (-0x1E << 2)
    ctx->pc = 0x260C70u;
    {
        const bool branch_taken_0x260c70 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x260c70) {
            ctx->pc = 0x260BFCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_260bfc;
        }
    }
    ctx->pc = 0x260C78u;
    // 0x260c78: 0xc26d06c  jal         func_9B41B0
    ctx->pc = 0x260C78u;
    SET_GPR_U32(ctx, 31, 0x260C80u);
    ctx->pc = 0x260C7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x260C78u;
    // 0x260c7c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x9B41B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x9B41B0u, 0x260C78u, 0x260C80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x260C80u;
label_260c80:
    // 0x260c80: 0x1000ffdf  b           . + 4 + (-0x21 << 2)
    ctx->pc = 0x260C80u;
    {
        const bool branch_taken_0x260c80 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x260C84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x260C80u;
        // 0x260c84: 0x304300ff  andi        $v1, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x260c80) {
            ctx->pc = 0x260C00u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_260c00;
        }
    }
    ctx->pc = 0x260C88u;
label_260c88:
    // 0x260c88: 0xc07cc10  jal         func_1F3040
    ctx->pc = 0x260C88u;
    SET_GPR_U32(ctx, 31, 0x260C90u);
    ctx->pc = 0x1F3040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F3040u, 0x260C88u, 0x260C90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x260C90u;
label_260c90:
    // 0x260c90: 0x1040ffe6  beqz        $v0, . + 4 + (-0x1A << 2)
    ctx->pc = 0x260C90u;
    {
        const bool branch_taken_0x260c90 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x260c90) {
            ctx->pc = 0x260C2Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_260c2c;
        }
    }
    ctx->pc = 0x260C98u;
    // 0x260c98: 0xc26d06c  jal         func_9B41B0
    ctx->pc = 0x260C98u;
    SET_GPR_U32(ctx, 31, 0x260CA0u);
    ctx->pc = 0x260C9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x260C98u;
    // 0x260c9c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x9B41B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x9B41B0u, 0x260C98u, 0x260CA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x260CA0u;
label_260ca0:
    // 0x260ca0: 0x1000ffe3  b           . + 4 + (-0x1D << 2)
    ctx->pc = 0x260CA0u;
    {
        const bool branch_taken_0x260ca0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x260CA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x260CA0u;
        // 0x260ca4: 0x304300ff  andi        $v1, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x260ca0) {
            ctx->pc = 0x260C30u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_260c30;
        }
    }
    ctx->pc = 0x260CA8u;
label_260ca8:
    // 0x260ca8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x260ca8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x260cac: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x260cacu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x260cb0: 0x3e00008  jr          $ra
    ctx->pc = 0x260CB0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x260CB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x260CB0u;
        // 0x260cb4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x260CB0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x260CB8u;
    // 0x260cb8: 0x0  nop
    ctx->pc = 0x260cb8u;
    // NOP
    // 0x260cbc: 0x0  nop
    ctx->pc = 0x260cbcu;
    // NOP
    ctx->pc = 0x260cc0u;
}
