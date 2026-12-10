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

// Function: sub_00309AA0
// Address: 0x309aa0 - 0x309bc0
void sub_00309AA0_0x309aa0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00309AA0_0x309aa0");
#endif

    switch (ctx->pc) {
        case 0x309adcu: goto label_309adc;
        case 0x309af4u: goto label_309af4;
        case 0x309b08u: goto label_309b08;
        case 0x309b30u: goto label_309b30;
        case 0x309b3cu: goto label_309b3c;
        case 0x309b4cu: goto label_309b4c;
        case 0x309b60u: goto label_309b60;
        case 0x309b68u: goto label_309b68;
        case 0x309b70u: goto label_309b70;
        case 0x309b7cu: goto label_309b7c;
        case 0x309b84u: goto label_309b84;
        case 0x309b94u: goto label_309b94;
        case 0x309ba4u: goto label_309ba4;
        case 0x309bb0u: goto label_309bb0;
        default: break;
    }

    ctx->pc = 0x309aa0u;

    // 0x309aa0: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x309aa0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x309aa4: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x309aa4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x309aa8: 0x10620012  beq         $v1, $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x309AA8u;
    {
        const bool branch_taken_0x309aa8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x309aa8) {
            ctx->pc = 0x309AF4u;
            goto label_309af4;
        }
    }
    ctx->pc = 0x309AB0u;
    // 0x309ab0: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x309ab0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x309ab4: 0x1062000f  beq         $v1, $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x309AB4u;
    {
        const bool branch_taken_0x309ab4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x309ab4) {
            ctx->pc = 0x309AF4u;
            goto label_309af4;
        }
    }
    ctx->pc = 0x309ABCu;
    // 0x309abc: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x309abcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x309ac0: 0x10620006  beq         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x309AC0u;
    {
        const bool branch_taken_0x309ac0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x309ac0) {
            ctx->pc = 0x309ADCu;
            goto label_309adc;
        }
    }
    ctx->pc = 0x309AC8u;
    // 0x309ac8: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x309ac8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x309acc: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x309ACCu;
    {
        const bool branch_taken_0x309acc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x309acc) {
            ctx->pc = 0x309ADCu;
            goto label_309adc;
        }
    }
    ctx->pc = 0x309AD4u;
    // 0x309ad4: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x309AD4u;
    {
        const bool branch_taken_0x309ad4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x309AD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x309AD4u;
        // 0x309ad8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x309ad4) {
            ctx->pc = 0x309B0Cu;
            goto label_309b0c;
        }
    }
    ctx->pc = 0x309ADCu;
label_309adc:
    // 0x309adc: 0x8c830010  lw          $v1, 0x10($a0)
    ctx->pc = 0x309adcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 16)));
    // 0x309ae0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x309ae0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x309ae4: 0x14620008  bne         $v1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x309AE4u;
    {
        const bool branch_taken_0x309ae4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x309ae4) {
            ctx->pc = 0x309B08u;
            goto label_309b08;
        }
    }
    ctx->pc = 0x309AECu;
    // 0x309aec: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x309AECu;
    {
        const bool branch_taken_0x309aec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x309aec) {
            ctx->pc = 0x309B0Cu;
            goto label_309b0c;
        }
    }
    ctx->pc = 0x309AF4u;
label_309af4:
    // 0x309af4: 0x9082000d  lbu         $v0, 0xD($a0)
    ctx->pc = 0x309af4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 13)));
    // 0x309af8: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x309AF8u;
    {
        const bool branch_taken_0x309af8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x309af8) {
            ctx->pc = 0x309B08u;
            goto label_309b08;
        }
    }
    ctx->pc = 0x309B00u;
    // 0x309b00: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x309B00u;
    {
        const bool branch_taken_0x309b00 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x309B04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x309B00u;
        // 0x309b04: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x309b00) {
            ctx->pc = 0x309B0Cu;
            goto label_309b0c;
        }
    }
    ctx->pc = 0x309B08u;
label_309b08:
    // 0x309b08: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x309b08u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_309b0c:
    // 0x309b0c: 0x3e00008  jr          $ra
    ctx->pc = 0x309B0Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x309B0Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x309B14u;
    // 0x309b14: 0x0  nop
    ctx->pc = 0x309b14u;
    // NOP
    // 0x309b18: 0x0  nop
    ctx->pc = 0x309b18u;
    // NOP
    // 0x309b1c: 0x0  nop
    ctx->pc = 0x309b1cu;
    // NOP
    // 0x309b20: 0x8f8283b0  lw          $v0, -0x7C50($gp)
    ctx->pc = 0x309b20u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935472)));
    // 0x309b24: 0x9045002c  lbu         $a1, 0x2C($v0)
    ctx->pc = 0x309b24u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 44)));
    // 0x309b28: 0x10a00011  beqz        $a1, . + 4 + (0x11 << 2)
    ctx->pc = 0x309B28u;
    {
        const bool branch_taken_0x309b28 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x309B2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x309B28u;
        // 0x309b2c: 0x9043002d  lbu         $v1, 0x2D($v0) (Delay Slot)
        SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 45)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x309b28) {
            ctx->pc = 0x309B70u;
            goto label_309b70;
        }
    }
    ctx->pc = 0x309B30u;
label_309b30:
    // 0x309b30: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x309b30u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x309b34: 0x50a20013  beql        $a1, $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x309B34u;
    {
        const bool branch_taken_0x309b34 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        if (branch_taken_0x309b34) {
            ctx->pc = 0x309B38u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x309B34u;
            // 0x309b38: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x309B84u;
            goto label_309b84;
        }
    }
    ctx->pc = 0x309B3Cu;
label_309b3c:
    // 0x309b3c: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x309b3cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x309b40: 0x50a20014  beql        $a1, $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x309B40u;
    {
        const bool branch_taken_0x309b40 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        if (branch_taken_0x309b40) {
            ctx->pc = 0x309B44u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x309B40u;
            // 0x309b44: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
            ctx->in_delay_slot = false;
            ctx->pc = 0x309B94u;
            goto label_309b94;
        }
    }
    ctx->pc = 0x309B48u;
    // 0x309b48: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x309b48u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_309b4c:
    // 0x309b4c: 0x14a20015  bne         $a1, $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x309B4Cu;
    {
        const bool branch_taken_0x309b4c = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        if (branch_taken_0x309b4c) {
            ctx->pc = 0x309BA4u;
            goto label_309ba4;
        }
    }
    ctx->pc = 0x309B54u;
    // 0x309b54: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x309b54u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x309b58: 0x14620012  bne         $v1, $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x309B58u;
    {
        const bool branch_taken_0x309b58 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x309b58) {
            ctx->pc = 0x309BA4u;
            goto label_309ba4;
        }
    }
    ctx->pc = 0x309B60u;
label_309b60:
    // 0x309b60: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x309b60u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x309b64: 0xac820000  sw          $v0, 0x0($a0)
    ctx->pc = 0x309b64u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
label_309b68:
    // 0x309b68: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x309B68u;
    {
        const bool branch_taken_0x309b68 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x309B6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x309B68u;
        // 0x309b6c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x309b68) {
            ctx->pc = 0x309BB0u;
            goto label_309bb0;
        }
    }
    ctx->pc = 0x309B70u;
label_309b70:
    // 0x309b70: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x309b70u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x309b74: 0x1462ffee  bne         $v1, $v0, . + 4 + (-0x12 << 2)
    ctx->pc = 0x309B74u;
    {
        const bool branch_taken_0x309b74 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x309b74) {
            ctx->pc = 0x309B30u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_309b30;
        }
    }
    ctx->pc = 0x309B7Cu;
label_309b7c:
    // 0x309b7c: 0x1000fffa  b           . + 4 + (-0x6 << 2)
    ctx->pc = 0x309B7Cu;
    {
        const bool branch_taken_0x309b7c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x309B80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x309B7Cu;
        // 0x309b80: 0xac800000  sw          $zero, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x309b7c) {
            ctx->pc = 0x309B68u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_309b68;
        }
    }
    ctx->pc = 0x309B84u;
label_309b84:
    // 0x309b84: 0x1462ffed  bne         $v1, $v0, . + 4 + (-0x13 << 2)
    ctx->pc = 0x309B84u;
    {
        const bool branch_taken_0x309b84 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x309b84) {
            ctx->pc = 0x309B3Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_309b3c;
        }
    }
    ctx->pc = 0x309B8Cu;
    // 0x309b8c: 0x1000fffb  b           . + 4 + (-0x5 << 2)
    ctx->pc = 0x309B8Cu;
    {
        const bool branch_taken_0x309b8c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x309b8c) {
            ctx->pc = 0x309B7Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_309b7c;
        }
    }
    ctx->pc = 0x309B94u;
label_309b94:
    // 0x309b94: 0x1062fff2  beq         $v1, $v0, . + 4 + (-0xE << 2)
    ctx->pc = 0x309B94u;
    {
        const bool branch_taken_0x309b94 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x309b94) {
            ctx->pc = 0x309B60u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_309b60;
        }
    }
    ctx->pc = 0x309B9Cu;
    // 0x309b9c: 0x1000ffeb  b           . + 4 + (-0x15 << 2)
    ctx->pc = 0x309B9Cu;
    {
        const bool branch_taken_0x309b9c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x309BA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x309B9Cu;
        // 0x309ba0: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x309b9c) {
            ctx->pc = 0x309B4Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_309b4c;
        }
    }
    ctx->pc = 0x309BA4u;
label_309ba4:
    // 0x309ba4: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x309ba4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x309ba8: 0x1000ffef  b           . + 4 + (-0x11 << 2)
    ctx->pc = 0x309BA8u;
    {
        const bool branch_taken_0x309ba8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x309BACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x309BA8u;
        // 0x309bac: 0xac820000  sw          $v0, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x309ba8) {
            ctx->pc = 0x309B68u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_309b68;
        }
    }
    ctx->pc = 0x309BB0u;
label_309bb0:
    // 0x309bb0: 0x3e00008  jr          $ra
    ctx->pc = 0x309BB0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x309BB0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x309BB8u;
    // 0x309bb8: 0x0  nop
    ctx->pc = 0x309bb8u;
    // NOP
    // 0x309bbc: 0x0  nop
    ctx->pc = 0x309bbcu;
    // NOP
    ctx->pc = 0x309bc0u;
}
