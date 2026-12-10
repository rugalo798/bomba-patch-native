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

// Function: sub_001A0C80
// Address: 0x1a0c80 - 0x1a0da0
void sub_001A0C80_0x1a0c80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001A0C80_0x1a0c80");
#endif

    switch (ctx->pc) {
        case 0x1a0ca0u: goto label_1a0ca0;
        case 0x1a0cb8u: goto label_1a0cb8;
        case 0x1a0cdcu: goto label_1a0cdc;
        case 0x1a0ce0u: goto label_1a0ce0;
        case 0x1a0cf0u: goto label_1a0cf0;
        case 0x1a0cf8u: goto label_1a0cf8;
        case 0x1a0d00u: goto label_1a0d00;
        case 0x1a0d08u: goto label_1a0d08;
        case 0x1a0d10u: goto label_1a0d10;
        case 0x1a0d30u: goto label_1a0d30;
        case 0x1a0d68u: goto label_1a0d68;
        case 0x1a0d70u: goto label_1a0d70;
        case 0x1a0d78u: goto label_1a0d78;
        case 0x1a0d88u: goto label_1a0d88;
        default: break;
    }

    ctx->pc = 0x1a0c80u;

    // 0x1a0c80: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x1a0c80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x1a0c84: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x1a0c84u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x1a0c88: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1a0c88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1a0c8c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1a0c8cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1a0c90: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1a0c90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1a0c94: 0x8f919ba0  lw          $s1, -0x6460($gp)
    ctx->pc = 0x1a0c94u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941600)));
    // 0x1a0c98: 0x12200013  beqz        $s1, . + 4 + (0x13 << 2)
    ctx->pc = 0x1A0C98u;
    {
        const bool branch_taken_0x1a0c98 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a0c98) {
            ctx->pc = 0x1A0CE8u;
            goto label_1a0ce8;
        }
    }
    ctx->pc = 0x1A0CA0u;
label_1a0ca0:
    // 0x1a0ca0: 0x92230001  lbu         $v1, 0x1($s1)
    ctx->pc = 0x1a0ca0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1)));
    // 0x1a0ca4: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x1a0ca4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1a0ca8: 0x8e320010  lw          $s2, 0x10($s1)
    ctx->pc = 0x1a0ca8u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x1a0cac: 0x10620010  beq         $v1, $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x1A0CACu;
    {
        const bool branch_taken_0x1a0cac = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x1A0CB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A0CACu;
        // 0x1a0cb0: 0x8e300024  lw          $s0, 0x24($s1) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 36)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a0cac) {
            ctx->pc = 0x1A0CF0u;
            goto label_1a0cf0;
        }
    }
    ctx->pc = 0x1A0CB4u;
    // 0x1a0cb4: 0x0  nop
    ctx->pc = 0x1a0cb4u;
    // NOP
label_1a0cb8:
    // 0x1a0cb8: 0xae200028  sw          $zero, 0x28($s1)
    ctx->pc = 0x1a0cb8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 40), GPR_U32(ctx, 0));
    // 0x1a0cbc: 0xa2200001  sb          $zero, 0x1($s1)
    ctx->pc = 0x1a0cbcu;
    WRITE8(ADD32(GPR_U32(ctx, 17), 1), (uint8_t)GPR_U32(ctx, 0));
    // 0x1a0cc0: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x1a0cc0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1a0cc4: 0x8e220008  lw          $v0, 0x8($s1)
    ctx->pc = 0x1a0cc4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x1a0cc8: 0x1445000f  bne         $v0, $a1, . + 4 + (0xF << 2)
    ctx->pc = 0x1A0CC8u;
    {
        const bool branch_taken_0x1a0cc8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 5));
        if (branch_taken_0x1a0cc8) {
            ctx->pc = 0x1A0D08u;
            goto label_1a0d08;
        }
    }
    ctx->pc = 0x1A0CD0u;
    // 0x1a0cd0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1a0cd0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a0cd4: 0xc06ae58  jal         func_1AB960
    ctx->pc = 0x1A0CD4u;
    SET_GPR_U32(ctx, 31, 0x1A0CDCu);
    ctx->pc = 0x1A0CD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A0CD4u;
    // 0x1a0cd8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1AB960u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1AB960u, 0x1A0CD4u, 0x1A0CDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A0CDCu;
label_1a0cdc:
    // 0x1a0cdc: 0x0  nop
    ctx->pc = 0x1a0cdcu;
    // NOP
label_1a0ce0:
    // 0x1a0ce0: 0x1600ffef  bnez        $s0, . + 4 + (-0x11 << 2)
    ctx->pc = 0x1A0CE0u;
    {
        const bool branch_taken_0x1a0ce0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A0CE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A0CE0u;
        // 0x1a0ce4: 0x200882d  daddu       $s1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a0ce0) {
            ctx->pc = 0x1A0CA0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1a0ca0;
        }
    }
    ctx->pc = 0x1A0CE8u;
label_1a0ce8:
    // 0x1a0ce8: 0x10000027  b           . + 4 + (0x27 << 2)
    ctx->pc = 0x1A0CE8u;
    {
        const bool branch_taken_0x1a0ce8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a0ce8) {
            ctx->pc = 0x1A0D88u;
            goto label_1a0d88;
        }
    }
    ctx->pc = 0x1A0CF0u;
label_1a0cf0:
    // 0x1a0cf0: 0xc05d924  jal         func_176490
    ctx->pc = 0x1A0CF0u;
    SET_GPR_U32(ctx, 31, 0x1A0CF8u);
    ctx->pc = 0x1A0CF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A0CF0u;
    // 0x1a0cf4: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x176490u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x176490u, 0x1A0CF0u, 0x1A0CF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A0CF8u;
label_1a0cf8:
    // 0x1a0cf8: 0xc05ddf8  jal         func_1777E0
    ctx->pc = 0x1A0CF8u;
    SET_GPR_U32(ctx, 31, 0x1A0D00u);
    ctx->pc = 0x1A0CFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A0CF8u;
    // 0x1a0cfc: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1777E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1777E0u, 0x1A0CF8u, 0x1A0D00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A0D00u;
label_1a0d00:
    // 0x1a0d00: 0x1000ffed  b           . + 4 + (-0x13 << 2)
    ctx->pc = 0x1A0D00u;
    {
        const bool branch_taken_0x1a0d00 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A0D04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A0D00u;
        // 0x1a0d04: 0xae200010  sw          $zero, 0x10($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 16), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a0d00) {
            ctx->pc = 0x1A0CB8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1a0cb8;
        }
    }
    ctx->pc = 0x1A0D08u;
label_1a0d08:
    // 0x1a0d08: 0xc06ae58  jal         func_1AB960
    ctx->pc = 0x1A0D08u;
    SET_GPR_U32(ctx, 31, 0x1A0D10u);
    ctx->pc = 0x1A0D0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A0D08u;
    // 0x1a0d0c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1AB960u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1AB960u, 0x1A0D08u, 0x1A0D10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A0D10u;
label_1a0d10:
    // 0x1a0d10: 0xa2200006  sb          $zero, 0x6($s1)
    ctx->pc = 0x1a0d10u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 6), (uint8_t)GPR_U32(ctx, 0));
    // 0x1a0d14: 0x8f839ba0  lw          $v1, -0x6460($gp)
    ctx->pc = 0x1a0d14u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941600)));
    // 0x1a0d18: 0x1071000f  beq         $v1, $s1, . + 4 + (0xF << 2)
    ctx->pc = 0x1A0D18u;
    {
        const bool branch_taken_0x1a0d18 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 17));
        if (branch_taken_0x1a0d18) {
            ctx->pc = 0x1A0D58u;
            goto label_1a0d58;
        }
    }
    ctx->pc = 0x1A0D20u;
    // 0x1a0d20: 0x8c620024  lw          $v0, 0x24($v1)
    ctx->pc = 0x1a0d20u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 36)));
    // 0x1a0d24: 0x10510014  beq         $v0, $s1, . + 4 + (0x14 << 2)
    ctx->pc = 0x1A0D24u;
    {
        const bool branch_taken_0x1a0d24 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 17));
        if (branch_taken_0x1a0d24) {
            ctx->pc = 0x1A0D78u;
            goto label_1a0d78;
        }
    }
    ctx->pc = 0x1A0D2Cu;
    // 0x1a0d2c: 0x0  nop
    ctx->pc = 0x1a0d2cu;
    // NOP
label_1a0d30:
    // 0x1a0d30: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x1a0d30u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a0d34: 0x8c420024  lw          $v0, 0x24($v0)
    ctx->pc = 0x1a0d34u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 36)));
    // 0x1a0d38: 0x0  nop
    ctx->pc = 0x1a0d38u;
    // NOP
    // 0x1a0d3c: 0x0  nop
    ctx->pc = 0x1a0d3cu;
    // NOP
    // 0x1a0d40: 0x0  nop
    ctx->pc = 0x1a0d40u;
    // NOP
    // 0x1a0d44: 0x1451fffa  bne         $v0, $s1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x1A0D44u;
    {
        const bool branch_taken_0x1a0d44 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 17));
        if (branch_taken_0x1a0d44) {
            ctx->pc = 0x1A0D30u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1a0d30;
        }
    }
    ctx->pc = 0x1A0D4Cu;
    // 0x1a0d4c: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x1A0D4Cu;
    {
        const bool branch_taken_0x1a0d4c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a0d4c) {
            ctx->pc = 0x1A0D78u;
            goto label_1a0d78;
        }
    }
    ctx->pc = 0x1A0D54u;
    // 0x1a0d54: 0x0  nop
    ctx->pc = 0x1a0d54u;
    // NOP
label_1a0d58:
    // 0x1a0d58: 0x8e220024  lw          $v0, 0x24($s1)
    ctx->pc = 0x1a0d58u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 36)));
    // 0x1a0d5c: 0xaf829ba0  sw          $v0, -0x6460($gp)
    ctx->pc = 0x1a0d5cu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294941600), GPR_U32(ctx, 2));
    // 0x1a0d60: 0xae200024  sw          $zero, 0x24($s1)
    ctx->pc = 0x1a0d60u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 36), GPR_U32(ctx, 0));
    // 0x1a0d64: 0x0  nop
    ctx->pc = 0x1a0d64u;
    // NOP
label_1a0d68:
    // 0x1a0d68: 0xc053cf8  jal         func_14F3E0
    ctx->pc = 0x1A0D68u;
    SET_GPR_U32(ctx, 31, 0x1A0D70u);
    ctx->pc = 0x1A0D6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A0D68u;
    // 0x1a0d6c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F3E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F3E0u, 0x1A0D68u, 0x1A0D70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A0D70u;
label_1a0d70:
    // 0x1a0d70: 0x1000ffdb  b           . + 4 + (-0x25 << 2)
    ctx->pc = 0x1A0D70u;
    {
        const bool branch_taken_0x1a0d70 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a0d70) {
            ctx->pc = 0x1A0CE0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1a0ce0;
        }
    }
    ctx->pc = 0x1A0D78u;
label_1a0d78:
    // 0x1a0d78: 0x8e220024  lw          $v0, 0x24($s1)
    ctx->pc = 0x1a0d78u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 36)));
    // 0x1a0d7c: 0xac620024  sw          $v0, 0x24($v1)
    ctx->pc = 0x1a0d7cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 36), GPR_U32(ctx, 2));
    // 0x1a0d80: 0x1000fff9  b           . + 4 + (-0x7 << 2)
    ctx->pc = 0x1A0D80u;
    {
        const bool branch_taken_0x1a0d80 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A0D84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A0D80u;
        // 0x1a0d84: 0xae200024  sw          $zero, 0x24($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 36), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a0d80) {
            ctx->pc = 0x1A0D68u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1a0d68;
        }
    }
    ctx->pc = 0x1A0D88u;
label_1a0d88:
    // 0x1a0d88: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x1a0d88u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1a0d8c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1a0d8cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1a0d90: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1a0d90u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1a0d94: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1a0d94u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1a0d98: 0x3e00008  jr          $ra
    ctx->pc = 0x1A0D98u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1A0D9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A0D98u;
        // 0x1a0d9c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A0D98u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1A0DA0u;
}
