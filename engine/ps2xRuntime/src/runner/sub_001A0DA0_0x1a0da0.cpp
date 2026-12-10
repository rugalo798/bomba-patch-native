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

// Function: sub_001A0DA0
// Address: 0x1a0da0 - 0x1a0e90
void sub_001A0DA0_0x1a0da0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001A0DA0_0x1a0da0");
#endif

    switch (ctx->pc) {
        case 0x1a0dc4u: goto label_1a0dc4;
        case 0x1a0de4u: goto label_1a0de4;
        case 0x1a0e00u: goto label_1a0e00;
        case 0x1a0e24u: goto label_1a0e24;
        case 0x1a0e2cu: goto label_1a0e2c;
        case 0x1a0e34u: goto label_1a0e34;
        case 0x1a0e3cu: goto label_1a0e3c;
        case 0x1a0e44u: goto label_1a0e44;
        case 0x1a0e4cu: goto label_1a0e4c;
        case 0x1a0e54u: goto label_1a0e54;
        case 0x1a0e64u: goto label_1a0e64;
        case 0x1a0e6cu: goto label_1a0e6c;
        case 0x1a0e74u: goto label_1a0e74;
        default: break;
    }

    ctx->pc = 0x1a0da0u;

    // 0x1a0da0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1a0da0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1a0da4: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x1a0da4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1a0da8: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x1a0da8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x1a0dac: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1a0dacu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1a0db0: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1a0db0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1a0db4: 0x90830001  lbu         $v1, 0x1($a0)
    ctx->pc = 0x1a0db4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 1)));
    // 0x1a0db8: 0x8c910010  lw          $s1, 0x10($a0)
    ctx->pc = 0x1a0db8u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 16)));
    // 0x1a0dbc: 0x10620019  beq         $v1, $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x1A0DBCu;
    {
        const bool branch_taken_0x1a0dbc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x1A0DC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A0DBCu;
        // 0x1a0dc0: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a0dbc) {
            ctx->pc = 0x1A0E24u;
            goto label_1a0e24;
        }
    }
    ctx->pc = 0x1A0DC4u;
label_1a0dc4:
    // 0x1a0dc4: 0xae000028  sw          $zero, 0x28($s0)
    ctx->pc = 0x1a0dc4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 40), GPR_U32(ctx, 0));
    // 0x1a0dc8: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x1a0dc8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1a0dcc: 0xa2000001  sb          $zero, 0x1($s0)
    ctx->pc = 0x1a0dccu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 1), (uint8_t)GPR_U32(ctx, 0));
    // 0x1a0dd0: 0x8e020008  lw          $v0, 0x8($s0)
    ctx->pc = 0x1a0dd0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x1a0dd4: 0x50450023  beql        $v0, $a1, . + 4 + (0x23 << 2)
    ctx->pc = 0x1A0DD4u;
    {
        const bool branch_taken_0x1a0dd4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 5));
        if (branch_taken_0x1a0dd4) {
            ctx->pc = 0x1A0DD8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1A0DD4u;
            // 0x1a0dd8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1A0E64u;
            goto label_1a0e64;
        }
    }
    ctx->pc = 0x1A0DDCu;
    // 0x1a0ddc: 0xc06ae58  jal         func_1AB960
    ctx->pc = 0x1A0DDCu;
    SET_GPR_U32(ctx, 31, 0x1A0DE4u);
    ctx->pc = 0x1A0DE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A0DDCu;
    // 0x1a0de0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1AB960u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1AB960u, 0x1A0DDCu, 0x1A0DE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A0DE4u;
label_1a0de4:
    // 0x1a0de4: 0xa2000006  sb          $zero, 0x6($s0)
    ctx->pc = 0x1a0de4u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 6), (uint8_t)GPR_U32(ctx, 0));
    // 0x1a0de8: 0x8f839ba0  lw          $v1, -0x6460($gp)
    ctx->pc = 0x1a0de8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941600)));
    // 0x1a0dec: 0x50700013  beql        $v1, $s0, . + 4 + (0x13 << 2)
    ctx->pc = 0x1A0DECu;
    {
        const bool branch_taken_0x1a0dec = (GPR_U64(ctx, 3) == GPR_U64(ctx, 16));
        if (branch_taken_0x1a0dec) {
            ctx->pc = 0x1A0DF0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1A0DECu;
            // 0x1a0df0: 0x8e020024  lw          $v0, 0x24($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1A0E3Cu;
            goto label_1a0e3c;
        }
    }
    ctx->pc = 0x1A0DF4u;
    // 0x1a0df4: 0x8c620024  lw          $v0, 0x24($v1)
    ctx->pc = 0x1a0df4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 36)));
    // 0x1a0df8: 0x10500016  beq         $v0, $s0, . + 4 + (0x16 << 2)
    ctx->pc = 0x1A0DF8u;
    {
        const bool branch_taken_0x1a0df8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 16));
        if (branch_taken_0x1a0df8) {
            ctx->pc = 0x1A0E54u;
            goto label_1a0e54;
        }
    }
    ctx->pc = 0x1A0E00u;
label_1a0e00:
    // 0x1a0e00: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x1a0e00u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a0e04: 0x8c420024  lw          $v0, 0x24($v0)
    ctx->pc = 0x1a0e04u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 36)));
    // 0x1a0e08: 0x0  nop
    ctx->pc = 0x1a0e08u;
    // NOP
    // 0x1a0e0c: 0x0  nop
    ctx->pc = 0x1a0e0cu;
    // NOP
    // 0x1a0e10: 0x0  nop
    ctx->pc = 0x1a0e10u;
    // NOP
    // 0x1a0e14: 0x1450fffa  bne         $v0, $s0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x1A0E14u;
    {
        const bool branch_taken_0x1a0e14 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 16));
        if (branch_taken_0x1a0e14) {
            ctx->pc = 0x1A0E00u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1a0e00;
        }
    }
    ctx->pc = 0x1A0E1Cu;
    // 0x1a0e1c: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x1A0E1Cu;
    {
        const bool branch_taken_0x1a0e1c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A0E20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A0E1Cu;
        // 0x1a0e20: 0x8e020024  lw          $v0, 0x24($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a0e1c) {
            ctx->pc = 0x1A0E58u;
            goto label_1a0e58;
        }
    }
    ctx->pc = 0x1A0E24u;
label_1a0e24:
    // 0x1a0e24: 0xc05d924  jal         func_176490
    ctx->pc = 0x1A0E24u;
    SET_GPR_U32(ctx, 31, 0x1A0E2Cu);
    ctx->pc = 0x1A0E28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A0E24u;
    // 0x1a0e28: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x176490u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x176490u, 0x1A0E24u, 0x1A0E2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A0E2Cu;
label_1a0e2c:
    // 0x1a0e2c: 0xc05ddf8  jal         func_1777E0
    ctx->pc = 0x1A0E2Cu;
    SET_GPR_U32(ctx, 31, 0x1A0E34u);
    ctx->pc = 0x1A0E30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A0E2Cu;
    // 0x1a0e30: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1777E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1777E0u, 0x1A0E2Cu, 0x1A0E34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A0E34u;
label_1a0e34:
    // 0x1a0e34: 0x1000ffe3  b           . + 4 + (-0x1D << 2)
    ctx->pc = 0x1A0E34u;
    {
        const bool branch_taken_0x1a0e34 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A0E38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A0E34u;
        // 0x1a0e38: 0xae000010  sw          $zero, 0x10($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a0e34) {
            ctx->pc = 0x1A0DC4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1a0dc4;
        }
    }
    ctx->pc = 0x1A0E3Cu;
label_1a0e3c:
    // 0x1a0e3c: 0xaf829ba0  sw          $v0, -0x6460($gp)
    ctx->pc = 0x1a0e3cu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294941600), GPR_U32(ctx, 2));
    // 0x1a0e40: 0xae000024  sw          $zero, 0x24($s0)
    ctx->pc = 0x1a0e40u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 0));
label_1a0e44:
    // 0x1a0e44: 0xc053cf8  jal         func_14F3E0
    ctx->pc = 0x1A0E44u;
    SET_GPR_U32(ctx, 31, 0x1A0E4Cu);
    ctx->pc = 0x1A0E48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A0E44u;
    // 0x1a0e48: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F3E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F3E0u, 0x1A0E44u, 0x1A0E4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A0E4Cu;
label_1a0e4c:
    // 0x1a0e4c: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x1A0E4Cu;
    {
        const bool branch_taken_0x1a0e4c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A0E50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A0E4Cu;
        // 0x1a0e50: 0xdfbf0020  ld          $ra, 0x20($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a0e4c) {
            ctx->pc = 0x1A0E74u;
            goto label_1a0e74;
        }
    }
    ctx->pc = 0x1A0E54u;
label_1a0e54:
    // 0x1a0e54: 0x8e020024  lw          $v0, 0x24($s0)
    ctx->pc = 0x1a0e54u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
label_1a0e58:
    // 0x1a0e58: 0xac620024  sw          $v0, 0x24($v1)
    ctx->pc = 0x1a0e58u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 36), GPR_U32(ctx, 2));
    // 0x1a0e5c: 0x1000fff9  b           . + 4 + (-0x7 << 2)
    ctx->pc = 0x1A0E5Cu;
    {
        const bool branch_taken_0x1a0e5c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A0E60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A0E5Cu;
        // 0x1a0e60: 0xae000024  sw          $zero, 0x24($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a0e5c) {
            ctx->pc = 0x1A0E44u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1a0e44;
        }
    }
    ctx->pc = 0x1A0E64u;
label_1a0e64:
    // 0x1a0e64: 0xc06ae58  jal         func_1AB960
    ctx->pc = 0x1A0E64u;
    SET_GPR_U32(ctx, 31, 0x1A0E6Cu);
    ctx->pc = 0x1A0E68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A0E64u;
    // 0x1a0e68: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1AB960u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1AB960u, 0x1A0E64u, 0x1A0E6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A0E6Cu;
label_1a0e6c:
    // 0x1a0e6c: 0x1000fff7  b           . + 4 + (-0x9 << 2)
    ctx->pc = 0x1A0E6Cu;
    {
        const bool branch_taken_0x1a0e6c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a0e6c) {
            ctx->pc = 0x1A0E4Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1a0e4c;
        }
    }
    ctx->pc = 0x1A0E74u;
label_1a0e74:
    // 0x1a0e74: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1a0e74u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1a0e78: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1a0e78u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1a0e7c: 0x3e00008  jr          $ra
    ctx->pc = 0x1A0E7Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1A0E80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A0E7Cu;
        // 0x1a0e80: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A0E7Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1A0E84u;
    // 0x1a0e84: 0x0  nop
    ctx->pc = 0x1a0e84u;
    // NOP
    // 0x1a0e88: 0x0  nop
    ctx->pc = 0x1a0e88u;
    // NOP
    // 0x1a0e8c: 0x0  nop
    ctx->pc = 0x1a0e8cu;
    // NOP
    ctx->pc = 0x1a0e90u;
}
