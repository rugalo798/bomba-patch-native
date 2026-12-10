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

// Function: sub_001E2B70
// Address: 0x1e2b70 - 0x1e2c50
void sub_001E2B70_0x1e2b70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001E2B70_0x1e2b70");
#endif

    switch (ctx->pc) {
        case 0x1e2ba8u: goto label_1e2ba8;
        case 0x1e2bd0u: goto label_1e2bd0;
        case 0x1e2becu: goto label_1e2bec;
        case 0x1e2bf4u: goto label_1e2bf4;
        case 0x1e2c04u: goto label_1e2c04;
        case 0x1e2c24u: goto label_1e2c24;
        default: break;
    }

    ctx->pc = 0x1e2b70u;

    // 0x1e2b70: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1e2b70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1e2b74: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x1e2b74u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x1e2b78: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1e2b78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1e2b7c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1e2b7cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1e2b80: 0x8c850000  lw          $a1, 0x0($a0)
    ctx->pc = 0x1e2b80u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1e2b84: 0x8c83000c  lw          $v1, 0xC($a0)
    ctx->pc = 0x1e2b84u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x1e2b88: 0x10a3000f  beq         $a1, $v1, . + 4 + (0xF << 2)
    ctx->pc = 0x1E2B88u;
    {
        const bool branch_taken_0x1e2b88 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 3));
        ctx->pc = 0x1E2B8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E2B88u;
        // 0x1e2b8c: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e2b88) {
            ctx->pc = 0x1E2BC8u;
            goto label_1e2bc8;
        }
    }
    ctx->pc = 0x1E2B90u;
    // 0x1e2b90: 0xae25000c  sw          $a1, 0xC($s1)
    ctx->pc = 0x1e2b90u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 5));
    // 0x1e2b94: 0x24060030  addiu       $a2, $zero, 0x30
    ctx->pc = 0x1e2b94u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    // 0x1e2b98: 0x8e250000  lw          $a1, 0x0($s1)
    ctx->pc = 0x1e2b98u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x1e2b9c: 0x51843  sra         $v1, $a1, 1
    ctx->pc = 0x1e2b9cu;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 5), 1));
    // 0x1e2ba0: 0xa31821  addu        $v1, $a1, $v1
    ctx->pc = 0x1e2ba0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x1e2ba4: 0x24640001  addiu       $a0, $v1, 0x1
    ctx->pc = 0x1e2ba4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
label_1e2ba8:
    // 0x1e2ba8: 0x61843  sra         $v1, $a2, 1
    ctx->pc = 0x1e2ba8u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 6), 1));
    // 0x1e2bac: 0x24700002  addiu       $s0, $v1, 0x2
    ctx->pc = 0x1e2bacu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 3), 2));
    // 0x1e2bb0: 0x204082a  slt         $at, $s0, $a0
    ctx->pc = 0x1e2bb0u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x1e2bb4: 0x50200006  beql        $at, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x1E2BB4u;
    {
        const bool branch_taken_0x1e2bb4 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e2bb4) {
            ctx->pc = 0x1E2BB8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1E2BB4u;
            // 0x1e2bb8: 0x8e230010  lw          $v1, 0x10($s1) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1E2BD0u;
            goto label_1e2bd0;
        }
    }
    ctx->pc = 0x1E2BBCu;
    // 0x1e2bbc: 0x1000fffa  b           . + 4 + (-0x6 << 2)
    ctx->pc = 0x1E2BBCu;
    {
        const bool branch_taken_0x1e2bbc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E2BC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E2BBCu;
        // 0x1e2bc0: 0x24c60030  addiu       $a2, $a2, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 48));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e2bbc) {
            ctx->pc = 0x1E2BA8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1e2ba8;
        }
    }
    ctx->pc = 0x1E2BC4u;
    // 0x1e2bc4: 0x0  nop
    ctx->pc = 0x1e2bc4u;
    // NOP
label_1e2bc8:
    // 0x1e2bc8: 0x1000001a  b           . + 4 + (0x1A << 2)
    ctx->pc = 0x1E2BC8u;
    {
        const bool branch_taken_0x1e2bc8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E2BCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E2BC8u;
        // 0x1e2bcc: 0xdfbf0020  ld          $ra, 0x20($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e2bc8) {
            ctx->pc = 0x1E2C34u;
            goto label_1e2c34;
        }
    }
    ctx->pc = 0x1E2BD0u;
label_1e2bd0:
    // 0x1e2bd0: 0x50700014  beql        $v1, $s0, . + 4 + (0x14 << 2)
    ctx->pc = 0x1E2BD0u;
    {
        const bool branch_taken_0x1e2bd0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 16));
        if (branch_taken_0x1e2bd0) {
            ctx->pc = 0x1E2BD4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1E2BD0u;
            // 0x1e2bd4: 0x8e230014  lw          $v1, 0x14($s1) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1E2C24u;
            goto label_1e2c24;
        }
    }
    ctx->pc = 0x1E2BD8u;
    // 0x1e2bd8: 0x8e240014  lw          $a0, 0x14($s1)
    ctx->pc = 0x1e2bd8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
    // 0x1e2bdc: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1E2BDCu;
    {
        const bool branch_taken_0x1e2bdc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e2bdc) {
            ctx->pc = 0x1E2BECu;
            goto label_1e2bec;
        }
    }
    ctx->pc = 0x1E2BE4u;
    // 0x1e2be4: 0xc053cf8  jal         func_14F3E0
    ctx->pc = 0x1E2BE4u;
    SET_GPR_U32(ctx, 31, 0x1E2BECu);
    ctx->pc = 0x14F3E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F3E0u, 0x1E2BE4u, 0x1E2BECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E2BECu;
label_1e2bec:
    // 0x1e2bec: 0xc053d28  jal         func_14F4A0
    ctx->pc = 0x1E2BECu;
    SET_GPR_U32(ctx, 31, 0x1E2BF4u);
    ctx->pc = 0x14F4A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F4A0u, 0x1E2BECu, 0x1E2BF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E2BF4u;
label_1e2bf4:
    // 0x1e2bf4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1e2bf4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e2bf8: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x1e2bf8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e2bfc: 0xc053d04  jal         func_14F410
    ctx->pc = 0x1E2BFCu;
    SET_GPR_U32(ctx, 31, 0x1E2C04u);
    ctx->pc = 0x1E2C00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E2BFCu;
    // 0x1e2c00: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F410u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F410u, 0x1E2BFCu, 0x1E2C04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E2C04u;
label_1e2c04:
    // 0x1e2c04: 0xae220014  sw          $v0, 0x14($s1)
    ctx->pc = 0x1e2c04u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 20), GPR_U32(ctx, 2));
    // 0x1e2c08: 0x8e240000  lw          $a0, 0x0($s1)
    ctx->pc = 0x1e2c08u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x1e2c0c: 0x8e230014  lw          $v1, 0x14($s1)
    ctx->pc = 0x1e2c0cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
    // 0x1e2c10: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x1e2c10u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x1e2c14: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1e2c14u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1e2c18: 0xae230018  sw          $v1, 0x18($s1)
    ctx->pc = 0x1e2c18u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 24), GPR_U32(ctx, 3));
    // 0x1e2c1c: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x1E2C1Cu;
    {
        const bool branch_taken_0x1e2c1c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E2C20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E2C1Cu;
        // 0x1e2c20: 0xae300010  sw          $s0, 0x10($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 16), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e2c1c) {
            ctx->pc = 0x1E2C30u;
            goto label_1e2c30;
        }
    }
    ctx->pc = 0x1E2C24u;
label_1e2c24:
    // 0x1e2c24: 0x52080  sll         $a0, $a1, 2
    ctx->pc = 0x1e2c24u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x1e2c28: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1e2c28u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1e2c2c: 0xae230018  sw          $v1, 0x18($s1)
    ctx->pc = 0x1e2c2cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 24), GPR_U32(ctx, 3));
label_1e2c30:
    // 0x1e2c30: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x1e2c30u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_1e2c34:
    // 0x1e2c34: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1e2c34u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1e2c38: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1e2c38u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1e2c3c: 0x3e00008  jr          $ra
    ctx->pc = 0x1E2C3Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1E2C40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E2C3Cu;
        // 0x1e2c40: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E2C3Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1E2C44u;
    // 0x1e2c44: 0x0  nop
    ctx->pc = 0x1e2c44u;
    // NOP
    // 0x1e2c48: 0x0  nop
    ctx->pc = 0x1e2c48u;
    // NOP
    // 0x1e2c4c: 0x0  nop
    ctx->pc = 0x1e2c4cu;
    // NOP
    ctx->pc = 0x1e2c50u;
}
