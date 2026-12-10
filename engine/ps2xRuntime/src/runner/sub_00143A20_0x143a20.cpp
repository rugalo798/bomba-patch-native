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

// Function: sub_00143A20
// Address: 0x143a20 - 0x143b10
void sub_00143A20_0x143a20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00143A20_0x143a20");
#endif

    switch (ctx->pc) {
        case 0x143a30u: goto label_143a30;
        case 0x143a48u: goto label_143a48;
        case 0x143a68u: goto label_143a68;
        case 0x143a78u: goto label_143a78;
        case 0x143a90u: goto label_143a90;
        case 0x143ab0u: goto label_143ab0;
        case 0x143ac0u: goto label_143ac0;
        case 0x143ae0u: goto label_143ae0;
        case 0x143ae8u: goto label_143ae8;
        case 0x143af8u: goto label_143af8;
        case 0x143b00u: goto label_143b00;
        default: break;
    }

    ctx->pc = 0x143a20u;

    // 0x143a20: 0x3c08004f  lui         $t0, 0x4F
    ctx->pc = 0x143a20u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)79 << 16));
    // 0x143a24: 0x43940  sll         $a3, $a0, 5
    ctx->pc = 0x143a24u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 4), 5));
    // 0x143a28: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x143a28u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x143a2c: 0x2508a810  addiu       $t0, $t0, -0x57F0
    ctx->pc = 0x143a2cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 4294944784));
label_143a30:
    // 0x143a30: 0x1071021  addu        $v0, $t0, $a3
    ctx->pc = 0x143a30u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 7)));
    // 0x143a34: 0x8c440020  lw          $a0, 0x20($v0)
    ctx->pc = 0x143a34u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 32)));
    // 0x143a38: 0x10800029  beqz        $a0, . + 4 + (0x29 << 2)
    ctx->pc = 0x143A38u;
    {
        const bool branch_taken_0x143a38 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x143A3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x143A38u;
        // 0x143a3c: 0x24460018  addiu       $a2, $v0, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x143a38) {
            ctx->pc = 0x143AE0u;
            goto label_143ae0;
        }
    }
    ctx->pc = 0x143A40u;
    // 0x143a40: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x143a40u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x143a44: 0x0  nop
    ctx->pc = 0x143a44u;
    // NOP
label_143a48:
    // 0x143a48: 0x8c43001c  lw          $v1, 0x1C($v0)
    ctx->pc = 0x143a48u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 28)));
    // 0x143a4c: 0x14650018  bne         $v1, $a1, . + 4 + (0x18 << 2)
    ctx->pc = 0x143A4Cu;
    {
        const bool branch_taken_0x143a4c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 5));
        if (branch_taken_0x143a4c) {
            ctx->pc = 0x143AB0u;
            goto label_143ab0;
        }
    }
    ctx->pc = 0x143A54u;
    // 0x143a54: 0x10820014  beq         $a0, $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x143A54u;
    {
        const bool branch_taken_0x143a54 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x143a54) {
            ctx->pc = 0x143AA8u;
            goto label_143aa8;
        }
    }
    ctx->pc = 0x143A5Cu;
    // 0x143a5c: 0x8c440008  lw          $a0, 0x8($v0)
    ctx->pc = 0x143a5cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x143a60: 0x10800021  beqz        $a0, . + 4 + (0x21 << 2)
    ctx->pc = 0x143A60u;
    {
        const bool branch_taken_0x143a60 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x143A64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x143A60u;
        // 0x143a64: 0x8c43000c  lw          $v1, 0xC($v0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x143a60) {
            ctx->pc = 0x143AE8u;
            goto label_143ae8;
        }
    }
    ctx->pc = 0x143A68u;
label_143a68:
    // 0x143a68: 0x10800023  beqz        $a0, . + 4 + (0x23 << 2)
    ctx->pc = 0x143A68u;
    {
        const bool branch_taken_0x143a68 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x143a68) {
            ctx->pc = 0x143AF8u;
            goto label_143af8;
        }
    }
    ctx->pc = 0x143A70u;
    // 0x143a70: 0xac83000c  sw          $v1, 0xC($a0)
    ctx->pc = 0x143a70u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 12), GPR_U32(ctx, 3));
    // 0x143a74: 0x0  nop
    ctx->pc = 0x143a74u;
    // NOP
label_143a78:
    // 0x143a78: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x143A78u;
    {
        const bool branch_taken_0x143a78 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x143a78) {
            ctx->pc = 0x143A88u;
            goto label_143a88;
        }
    }
    ctx->pc = 0x143A80u;
    // 0x143a80: 0xac640008  sw          $a0, 0x8($v1)
    ctx->pc = 0x143a80u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 8), GPR_U32(ctx, 4));
    // 0x143a84: 0x0  nop
    ctx->pc = 0x143a84u;
    // NOP
label_143a88:
    // 0x143a88: 0xac400008  sw          $zero, 0x8($v0)
    ctx->pc = 0x143a88u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 0));
    // 0x143a8c: 0xac40000c  sw          $zero, 0xC($v0)
    ctx->pc = 0x143a8cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 12), GPR_U32(ctx, 0));
label_143a90:
    // 0x143a90: 0x8cc30008  lw          $v1, 0x8($a2)
    ctx->pc = 0x143a90u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
    // 0x143a94: 0xacc20008  sw          $v0, 0x8($a2)
    ctx->pc = 0x143a94u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 8), GPR_U32(ctx, 2));
    // 0x143a98: 0xac400008  sw          $zero, 0x8($v0)
    ctx->pc = 0x143a98u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 0));
    // 0x143a9c: 0x10600002  beqz        $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x143A9Cu;
    {
        const bool branch_taken_0x143a9c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x143AA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x143A9Cu;
        // 0x143aa0: 0xac43000c  sw          $v1, 0xC($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 12), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x143a9c) {
            ctx->pc = 0x143AA8u;
            goto label_143aa8;
        }
    }
    ctx->pc = 0x143AA4u;
    // 0x143aa4: 0xac620008  sw          $v0, 0x8($v1)
    ctx->pc = 0x143aa4u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 8), GPR_U32(ctx, 2));
label_143aa8:
    // 0x143aa8: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x143AA8u;
    {
        const bool branch_taken_0x143aa8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x143aa8) {
            ctx->pc = 0x143AC0u;
            goto label_143ac0;
        }
    }
    ctx->pc = 0x143AB0u;
label_143ab0:
    // 0x143ab0: 0x8c42000c  lw          $v0, 0xC($v0)
    ctx->pc = 0x143ab0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x143ab4: 0x1440ffe4  bnez        $v0, . + 4 + (-0x1C << 2)
    ctx->pc = 0x143AB4u;
    {
        const bool branch_taken_0x143ab4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x143ab4) {
            ctx->pc = 0x143A48u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_143a48;
        }
    }
    ctx->pc = 0x143ABCu;
    // 0x143abc: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x143abcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_143ac0:
    // 0x143ac0: 0x1440000f  bnez        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x143AC0u;
    {
        const bool branch_taken_0x143ac0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x143ac0) {
            ctx->pc = 0x143B00u;
            goto label_143b00;
        }
    }
    ctx->pc = 0x143AC8u;
    // 0x143ac8: 0x25290001  addiu       $t1, $t1, 0x1
    ctx->pc = 0x143ac8u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 1));
    // 0x143acc: 0x29220002  slti        $v0, $t1, 0x2
    ctx->pc = 0x143accu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 9) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x143ad0: 0x1440ffd7  bnez        $v0, . + 4 + (-0x29 << 2)
    ctx->pc = 0x143AD0u;
    {
        const bool branch_taken_0x143ad0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x143AD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x143AD0u;
        // 0x143ad4: 0x25080044  addiu       $t0, $t0, 0x44 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 68));
        ctx->in_delay_slot = false;
        if (branch_taken_0x143ad0) {
            ctx->pc = 0x143A30u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_143a30;
        }
    }
    ctx->pc = 0x143AD8u;
    // 0x143ad8: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x143AD8u;
    {
        const bool branch_taken_0x143ad8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x143ADCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x143AD8u;
        // 0x143adc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x143ad8) {
            ctx->pc = 0x143B00u;
            goto label_143b00;
        }
    }
    ctx->pc = 0x143AE0u;
label_143ae0:
    // 0x143ae0: 0x1000fff7  b           . + 4 + (-0x9 << 2)
    ctx->pc = 0x143AE0u;
    {
        const bool branch_taken_0x143ae0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x143AE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x143AE0u;
        // 0x143ae4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x143ae0) {
            ctx->pc = 0x143AC0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_143ac0;
        }
    }
    ctx->pc = 0x143AE8u;
label_143ae8:
    // 0x143ae8: 0x1060ffe9  beqz        $v1, . + 4 + (-0x17 << 2)
    ctx->pc = 0x143AE8u;
    {
        const bool branch_taken_0x143ae8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x143ae8) {
            ctx->pc = 0x143A90u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_143a90;
        }
    }
    ctx->pc = 0x143AF0u;
    // 0x143af0: 0x1000ffdd  b           . + 4 + (-0x23 << 2)
    ctx->pc = 0x143AF0u;
    {
        const bool branch_taken_0x143af0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x143af0) {
            ctx->pc = 0x143A68u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_143a68;
        }
    }
    ctx->pc = 0x143AF8u;
label_143af8:
    // 0x143af8: 0x1000ffdf  b           . + 4 + (-0x21 << 2)
    ctx->pc = 0x143AF8u;
    {
        const bool branch_taken_0x143af8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x143AFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x143AF8u;
        // 0x143afc: 0xacc30008  sw          $v1, 0x8($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 8), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x143af8) {
            ctx->pc = 0x143A78u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_143a78;
        }
    }
    ctx->pc = 0x143B00u;
label_143b00:
    // 0x143b00: 0x3e00008  jr          $ra
    ctx->pc = 0x143B00u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x143B00u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x143B08u;
    // 0x143b08: 0x0  nop
    ctx->pc = 0x143b08u;
    // NOP
    // 0x143b0c: 0x0  nop
    ctx->pc = 0x143b0cu;
    // NOP
    ctx->pc = 0x143b10u;
}
