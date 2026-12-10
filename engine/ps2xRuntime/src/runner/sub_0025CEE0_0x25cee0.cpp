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

// Function: sub_0025CEE0
// Address: 0x25cee0 - 0x25cfe0
void sub_0025CEE0_0x25cee0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0025CEE0_0x25cee0");
#endif

    switch (ctx->pc) {
        case 0x25cf00u: goto label_25cf00;
        case 0x25cf14u: goto label_25cf14;
        case 0x25cf2cu: goto label_25cf2c;
        case 0x25cf34u: goto label_25cf34;
        case 0x25cf40u: goto label_25cf40;
        case 0x25cf48u: goto label_25cf48;
        case 0x25cf50u: goto label_25cf50;
        case 0x25cf84u: goto label_25cf84;
        case 0x25cf90u: goto label_25cf90;
        case 0x25cfa4u: goto label_25cfa4;
        default: break;
    }

    ctx->pc = 0x25cee0u;

    // 0x25cee0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x25cee0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x25cee4: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x25cee4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x25cee8: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x25cee8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x25ceec: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x25ceecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x25cef0: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x25cef0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25cef4: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x25cef4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x25cef8: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x25cef8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25cefc: 0x200882d  daddu       $s1, $s0, $zero
    ctx->pc = 0x25cefcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_25cf00:
    // 0x25cf00: 0x8e240030  lw          $a0, 0x30($s1)
    ctx->pc = 0x25cf00u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 48)));
    // 0x25cf04: 0x10800004  beqz        $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x25CF04u;
    {
        const bool branch_taken_0x25cf04 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x25cf04) {
            ctx->pc = 0x25CF18u;
            goto label_25cf18;
        }
    }
    ctx->pc = 0x25CF0Cu;
    // 0x25cf0c: 0xc07744c  jal         func_1DD130
    ctx->pc = 0x25CF0Cu;
    SET_GPR_U32(ctx, 31, 0x25CF14u);
    ctx->pc = 0x1DD130u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DD130u, 0x25CF0Cu, 0x25CF14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25CF14u;
label_25cf14:
    // 0x25cf14: 0xae200030  sw          $zero, 0x30($s1)
    ctx->pc = 0x25cf14u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 48), GPR_U32(ctx, 0));
label_25cf18:
    // 0x25cf18: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x25cf18u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x25cf1c: 0x2a420008  slti        $v0, $s2, 0x8
    ctx->pc = 0x25cf1cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x25cf20: 0x1440fff7  bnez        $v0, . + 4 + (-0x9 << 2)
    ctx->pc = 0x25CF20u;
    {
        const bool branch_taken_0x25cf20 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x25CF24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25CF20u;
        // 0x25cf24: 0x26310004  addiu       $s1, $s1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25cf20) {
            ctx->pc = 0x25CF00u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_25cf00;
        }
    }
    ctx->pc = 0x25CF28u;
    // 0x25cf28: 0x2411733c  addiu       $s1, $zero, 0x733C
    ctx->pc = 0x25cf28u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 29500));
label_25cf2c:
    // 0x25cf2c: 0xc0774bc  jal         func_1DD2F0
    ctx->pc = 0x25CF2Cu;
    SET_GPR_U32(ctx, 31, 0x25CF34u);
    ctx->pc = 0x25CF30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25CF2Cu;
    // 0x25cf30: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DD2F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DD2F0u, 0x25CF2Cu, 0x25CF34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25CF34u;
label_25cf34:
    // 0x25cf34: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x25CF34u;
    {
        const bool branch_taken_0x25cf34 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x25cf34) {
            ctx->pc = 0x25CF60u;
            goto label_25cf60;
        }
    }
    ctx->pc = 0x25CF3Cu;
    // 0x25cf3c: 0x0  nop
    ctx->pc = 0x25cf3cu;
    // NOP
label_25cf40:
    // 0x25cf40: 0xc077414  jal         func_1DD050
    ctx->pc = 0x25CF40u;
    SET_GPR_U32(ctx, 31, 0x25CF48u);
    ctx->pc = 0x25CF44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25CF40u;
    // 0x25cf44: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DD050u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DD050u, 0x25CF40u, 0x25CF48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25CF48u;
label_25cf48:
    // 0x25cf48: 0xc0774bc  jal         func_1DD2F0
    ctx->pc = 0x25CF48u;
    SET_GPR_U32(ctx, 31, 0x25CF50u);
    ctx->pc = 0x25CF4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25CF48u;
    // 0x25cf4c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DD2F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DD2F0u, 0x25CF48u, 0x25CF50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25CF50u;
label_25cf50:
    // 0x25cf50: 0x0  nop
    ctx->pc = 0x25cf50u;
    // NOP
    // 0x25cf54: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x25CF54u;
    {
        const bool branch_taken_0x25cf54 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x25cf54) {
            ctx->pc = 0x25CF40u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_25cf40;
        }
    }
    ctx->pc = 0x25CF5Cu;
    // 0x25cf5c: 0x0  nop
    ctx->pc = 0x25cf5cu;
    // NOP
label_25cf60:
    // 0x25cf60: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x25cf60u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x25cf64: 0x2a237345  slti        $v1, $s1, 0x7345
    ctx->pc = 0x25cf64u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)29509) ? 1 : 0);
    // 0x25cf68: 0x1460fff0  bnez        $v1, . + 4 + (-0x10 << 2)
    ctx->pc = 0x25CF68u;
    {
        const bool branch_taken_0x25cf68 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x25cf68) {
            ctx->pc = 0x25CF2Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_25cf2c;
        }
    }
    ctx->pc = 0x25CF70u;
    // 0x25cf70: 0x8f849f58  lw          $a0, -0x60A8($gp)
    ctx->pc = 0x25cf70u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942552)));
    // 0x25cf74: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x25CF74u;
    {
        const bool branch_taken_0x25cf74 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x25cf74) {
            ctx->pc = 0x25CF84u;
            goto label_25cf84;
        }
    }
    ctx->pc = 0x25CF7Cu;
    // 0x25cf7c: 0xc0808a8  jal         func_2022A0
    ctx->pc = 0x25CF7Cu;
    SET_GPR_U32(ctx, 31, 0x25CF84u);
    ctx->pc = 0x2022A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2022A0u, 0x25CF7Cu, 0x25CF84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25CF84u;
label_25cf84:
    // 0x25cf84: 0xaf809f58  sw          $zero, -0x60A8($gp)
    ctx->pc = 0x25cf84u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294942552), GPR_U32(ctx, 0));
    // 0x25cf88: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x25cf88u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25cf8c: 0x200902d  daddu       $s2, $s0, $zero
    ctx->pc = 0x25cf8cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_25cf90:
    // 0x25cf90: 0x8e440050  lw          $a0, 0x50($s2)
    ctx->pc = 0x25cf90u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 80)));
    // 0x25cf94: 0x10800004  beqz        $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x25CF94u;
    {
        const bool branch_taken_0x25cf94 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x25cf94) {
            ctx->pc = 0x25CFA8u;
            goto label_25cfa8;
        }
    }
    ctx->pc = 0x25CF9Cu;
    // 0x25cf9c: 0xc074b78  jal         func_1D2DE0
    ctx->pc = 0x25CF9Cu;
    SET_GPR_U32(ctx, 31, 0x25CFA4u);
    ctx->pc = 0x1D2DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D2DE0u, 0x25CF9Cu, 0x25CFA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25CFA4u;
label_25cfa4:
    // 0x25cfa4: 0xae400050  sw          $zero, 0x50($s2)
    ctx->pc = 0x25cfa4u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 80), GPR_U32(ctx, 0));
label_25cfa8:
    // 0x25cfa8: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x25cfa8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x25cfac: 0x2a230004  slti        $v1, $s1, 0x4
    ctx->pc = 0x25cfacu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x25cfb0: 0x1460fff7  bnez        $v1, . + 4 + (-0x9 << 2)
    ctx->pc = 0x25CFB0u;
    {
        const bool branch_taken_0x25cfb0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x25CFB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25CFB0u;
        // 0x25cfb4: 0x26520004  addiu       $s2, $s2, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25cfb0) {
            ctx->pc = 0x25CF90u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_25cf90;
        }
    }
    ctx->pc = 0x25CFB8u;
    // 0x25cfb8: 0xae0001c8  sw          $zero, 0x1C8($s0)
    ctx->pc = 0x25cfb8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 456), GPR_U32(ctx, 0));
    // 0x25cfbc: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x25cfbcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x25cfc0: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x25cfc0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x25cfc4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x25cfc4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x25cfc8: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x25cfc8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x25cfcc: 0x3e00008  jr          $ra
    ctx->pc = 0x25CFCCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x25CFD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25CFCCu;
        // 0x25cfd0: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25CFCCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x25CFD4u;
    // 0x25cfd4: 0x0  nop
    ctx->pc = 0x25cfd4u;
    // NOP
    // 0x25cfd8: 0x0  nop
    ctx->pc = 0x25cfd8u;
    // NOP
    // 0x25cfdc: 0x0  nop
    ctx->pc = 0x25cfdcu;
    // NOP
    ctx->pc = 0x25cfe0u;
}
