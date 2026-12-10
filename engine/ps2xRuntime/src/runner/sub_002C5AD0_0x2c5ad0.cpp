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

// Function: sub_002C5AD0
// Address: 0x2c5ad0 - 0x2c5be0
void sub_002C5AD0_0x2c5ad0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002C5AD0_0x2c5ad0");
#endif

    switch (ctx->pc) {
        case 0x2c5ae4u: goto label_2c5ae4;
        case 0x2c5b2cu: goto label_2c5b2c;
        case 0x2c5b70u: goto label_2c5b70;
        case 0x2c5b98u: goto label_2c5b98;
        case 0x2c5bacu: goto label_2c5bac;
        default: break;
    }

    ctx->pc = 0x2c5ad0u;

    // 0x2c5ad0: 0x3c06003c  lui         $a2, 0x3C
    ctx->pc = 0x2c5ad0u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)60 << 16));
    // 0x2c5ad4: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x2c5ad4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c5ad8: 0x24c600c0  addiu       $a2, $a2, 0xC0
    ctx->pc = 0x2c5ad8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 192));
    // 0x2c5adc: 0x2483ff8b  addiu       $v1, $a0, -0x75
    ctx->pc = 0x2c5adcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967179));
    // 0x2c5ae0: 0x28850075  slti        $a1, $a0, 0x75
    ctx->pc = 0x2c5ae0u;
    SET_GPR_U64(ctx, 5, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)117) ? 1 : 0);
label_2c5ae4:
    // 0x2c5ae4: 0x80082a  slt         $at, $a0, $zero
    ctx->pc = 0x2c5ae4u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 0)) ? 1 : 0);
    // 0x2c5ae8: 0x14200010  bnez        $at, . + 4 + (0x10 << 2)
    ctx->pc = 0x2C5AE8u;
    {
        const bool branch_taken_0x2c5ae8 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x2c5ae8) {
            ctx->pc = 0x2C5B2Cu;
            goto label_2c5b2c;
        }
    }
    ctx->pc = 0x2C5AF0u;
    // 0x2c5af0: 0x28810075  slti        $at, $a0, 0x75
    ctx->pc = 0x2c5af0u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)117) ? 1 : 0);
    // 0x2c5af4: 0x1020000d  beqz        $at, . + 4 + (0xD << 2)
    ctx->pc = 0x2C5AF4u;
    {
        const bool branch_taken_0x2c5af4 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2c5af4) {
            ctx->pc = 0x2C5B2Cu;
            goto label_2c5b2c;
        }
    }
    ctx->pc = 0x2C5AFCu;
    // 0x2c5afc: 0x84c2000a  lh          $v0, 0xA($a2)
    ctx->pc = 0x2c5afcu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 6), 10)));
    // 0x2c5b00: 0x1482000a  bne         $a0, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x2C5B00u;
    {
        const bool branch_taken_0x2c5b00 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        if (branch_taken_0x2c5b00) {
            ctx->pc = 0x2C5B2Cu;
            goto label_2c5b2c;
        }
    }
    ctx->pc = 0x2C5B08u;
    // 0x2c5b08: 0x3c02003c  lui         $v0, 0x3C
    ctx->pc = 0x2c5b08u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)60 << 16));
    // 0x2c5b0c: 0x71900  sll         $v1, $a3, 4
    ctx->pc = 0x2c5b0cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 7), 4));
    // 0x2c5b10: 0x244200ce  addiu       $v0, $v0, 0xCE
    ctx->pc = 0x2c5b10u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 206));
    // 0x2c5b14: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2c5b14u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2c5b18: 0x94420000  lhu         $v0, 0x0($v0)
    ctx->pc = 0x2c5b18u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x2c5b1c: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x2c5b1cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x2c5b20: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x2c5b20u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x2c5b24: 0x10000017  b           . + 4 + (0x17 << 2)
    ctx->pc = 0x2C5B24u;
    {
        const bool branch_taken_0x2c5b24 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C5B28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C5B24u;
        // 0x2c5b28: 0x2c420001  sltiu       $v0, $v0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c5b24) {
            ctx->pc = 0x2C5B84u;
            goto label_2c5b84;
        }
    }
    ctx->pc = 0x2C5B2Cu;
label_2c5b2c:
    // 0x2c5b2c: 0x14a00010  bnez        $a1, . + 4 + (0x10 << 2)
    ctx->pc = 0x2C5B2Cu;
    {
        const bool branch_taken_0x2c5b2c = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        if (branch_taken_0x2c5b2c) {
            ctx->pc = 0x2C5B70u;
            goto label_2c5b70;
        }
    }
    ctx->pc = 0x2C5B34u;
    // 0x2c5b34: 0x28810124  slti        $at, $a0, 0x124
    ctx->pc = 0x2c5b34u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)292) ? 1 : 0);
    // 0x2c5b38: 0x1020000d  beqz        $at, . + 4 + (0xD << 2)
    ctx->pc = 0x2C5B38u;
    {
        const bool branch_taken_0x2c5b38 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2c5b38) {
            ctx->pc = 0x2C5B70u;
            goto label_2c5b70;
        }
    }
    ctx->pc = 0x2C5B40u;
    // 0x2c5b40: 0x84c2000c  lh          $v0, 0xC($a2)
    ctx->pc = 0x2c5b40u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 6), 12)));
    // 0x2c5b44: 0x1462000a  bne         $v1, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x2C5B44u;
    {
        const bool branch_taken_0x2c5b44 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x2c5b44) {
            ctx->pc = 0x2C5B70u;
            goto label_2c5b70;
        }
    }
    ctx->pc = 0x2C5B4Cu;
    // 0x2c5b4c: 0x3c02003c  lui         $v0, 0x3C
    ctx->pc = 0x2c5b4cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)60 << 16));
    // 0x2c5b50: 0x71900  sll         $v1, $a3, 4
    ctx->pc = 0x2c5b50u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 7), 4));
    // 0x2c5b54: 0x244200ce  addiu       $v0, $v0, 0xCE
    ctx->pc = 0x2c5b54u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 206));
    // 0x2c5b58: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2c5b58u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2c5b5c: 0x94420000  lhu         $v0, 0x0($v0)
    ctx->pc = 0x2c5b5cu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x2c5b60: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x2c5b60u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x2c5b64: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x2c5b64u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x2c5b68: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x2C5B68u;
    {
        const bool branch_taken_0x2c5b68 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C5B6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C5B68u;
        // 0x2c5b6c: 0x2c420001  sltiu       $v0, $v0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c5b68) {
            ctx->pc = 0x2C5B84u;
            goto label_2c5b84;
        }
    }
    ctx->pc = 0x2C5B70u;
label_2c5b70:
    // 0x2c5b70: 0x24e70001  addiu       $a3, $a3, 0x1
    ctx->pc = 0x2c5b70u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x2c5b74: 0x28e20127  slti        $v0, $a3, 0x127
    ctx->pc = 0x2c5b74u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 7) < (int64_t)(int32_t)295) ? 1 : 0);
    // 0x2c5b78: 0x1440ffda  bnez        $v0, . + 4 + (-0x26 << 2)
    ctx->pc = 0x2C5B78u;
    {
        const bool branch_taken_0x2c5b78 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2C5B7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C5B78u;
        // 0x2c5b7c: 0x24c60010  addiu       $a2, $a2, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c5b78) {
            ctx->pc = 0x2C5AE4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2c5ae4;
        }
    }
    ctx->pc = 0x2C5B80u;
    // 0x2c5b80: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x2c5b80u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2c5b84:
    // 0x2c5b84: 0x3e00008  jr          $ra
    ctx->pc = 0x2C5B84u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2C5B84u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2C5B8Cu;
    // 0x2c5b8c: 0x0  nop
    ctx->pc = 0x2c5b8cu;
    // NOP
    // 0x2c5b90: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x2c5b90u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c5b94: 0x27838230  addiu       $v1, $gp, -0x7DD0
    ctx->pc = 0x2c5b94u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 28), 4294935088));
label_2c5b98:
    // 0x2c5b98: 0x90620000  lbu         $v0, 0x0($v1)
    ctx->pc = 0x2c5b98u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x2c5b9c: 0x54820003  bnel        $a0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2C5B9Cu;
    {
        const bool branch_taken_0x2c5b9c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        if (branch_taken_0x2c5b9c) {
            ctx->pc = 0x2C5BA0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2C5B9Cu;
            // 0x2c5ba0: 0x24a50001  addiu       $a1, $a1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2C5BACu;
            goto label_2c5bac;
        }
    }
    ctx->pc = 0x2C5BA4u;
    // 0x2c5ba4: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x2C5BA4u;
    {
        const bool branch_taken_0x2c5ba4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C5BA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C5BA4u;
        // 0x2c5ba8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c5ba4) {
            ctx->pc = 0x2C5BBCu;
            goto label_2c5bbc;
        }
    }
    ctx->pc = 0x2C5BACu;
label_2c5bac:
    // 0x2c5bac: 0x2ca20003  sltiu       $v0, $a1, 0x3
    ctx->pc = 0x2c5bacu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
    // 0x2c5bb0: 0x1440fff9  bnez        $v0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x2C5BB0u;
    {
        const bool branch_taken_0x2c5bb0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2C5BB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C5BB0u;
        // 0x2c5bb4: 0x24630001  addiu       $v1, $v1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c5bb0) {
            ctx->pc = 0x2C5B98u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2c5b98;
        }
    }
    ctx->pc = 0x2C5BB8u;
    // 0x2c5bb8: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x2c5bb8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2c5bbc:
    // 0x2c5bbc: 0x3e00008  jr          $ra
    ctx->pc = 0x2C5BBCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2C5BBCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2C5BC4u;
    // 0x2c5bc4: 0x0  nop
    ctx->pc = 0x2c5bc4u;
    // NOP
    // 0x2c5bc8: 0x0  nop
    ctx->pc = 0x2c5bc8u;
    // NOP
    // 0x2c5bcc: 0x0  nop
    ctx->pc = 0x2c5bccu;
    // NOP
    // 0x2c5bd0: 0x80b892c  j           func_2E24B0
    ctx->pc = 0x2C5BD0u;
    ctx->pc = 0x2E24B0u;
    sub_002E24B0_0x2e24b0(rdram, ctx, runtime); return;
    ctx->pc = 0x2C5BD8u;
    // 0x2c5bd8: 0x0  nop
    ctx->pc = 0x2c5bd8u;
    // NOP
    // 0x2c5bdc: 0x0  nop
    ctx->pc = 0x2c5bdcu;
    // NOP
    ctx->pc = 0x2c5be0u;
}
