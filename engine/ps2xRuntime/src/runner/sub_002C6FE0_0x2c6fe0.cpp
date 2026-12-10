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

// Function: sub_002C6FE0
// Address: 0x2c6fe0 - 0x2c7080
void sub_002C6FE0_0x2c6fe0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002C6FE0_0x2c6fe0");
#endif

    switch (ctx->pc) {
        case 0x2c6ffcu: goto label_2c6ffc;
        case 0x2c7010u: goto label_2c7010;
        case 0x2c7028u: goto label_2c7028;
        case 0x2c7030u: goto label_2c7030;
        case 0x2c7038u: goto label_2c7038;
        case 0x2c7040u: goto label_2c7040;
        case 0x2c7048u: goto label_2c7048;
        case 0x2c7050u: goto label_2c7050;
        case 0x2c7058u: goto label_2c7058;
        case 0x2c7060u: goto label_2c7060;
        case 0x2c7068u: goto label_2c7068;
        case 0x2c7070u: goto label_2c7070;
        default: break;
    }

    ctx->pc = 0x2c6fe0u;

    // 0x2c6fe0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x2c6fe0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x2c6fe4: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x2c6fe4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x2c6fe8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2c6fe8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x2c6fec: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2c6fecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2c6ff0: 0x8c705300  lw          $s0, 0x5300($v1)
    ctx->pc = 0x2c6ff0u;
    SET_GPR_S32(ctx, 16, (int32_t)FAST_READ32(0x5C5300u));
    // 0x2c6ff4: 0x1200000a  beqz        $s0, . + 4 + (0xA << 2)
    ctx->pc = 0x2C6FF4u;
    {
        const bool branch_taken_0x2c6ff4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x2c6ff4) {
            ctx->pc = 0x2C7020u;
            goto label_2c7020;
        }
    }
    ctx->pc = 0x2C6FFCu;
label_2c6ffc:
    // 0x2c6ffc: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x2c6ffcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x2c7000: 0x8c830010  lw          $v1, 0x10($a0)
    ctx->pc = 0x2c7000u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 16)));
    // 0x2c7004: 0x14600008  bnez        $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x2C7004u;
    {
        const bool branch_taken_0x2c7004 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x2c7004) {
            ctx->pc = 0x2C7028u;
            goto label_2c7028;
        }
    }
    ctx->pc = 0x2C700Cu;
    // 0x2c700c: 0x0  nop
    ctx->pc = 0x2c700cu;
    // NOP
label_2c7010:
    // 0x2c7010: 0x8e100004  lw          $s0, 0x4($s0)
    ctx->pc = 0x2c7010u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x2c7014: 0x0  nop
    ctx->pc = 0x2c7014u;
    // NOP
    // 0x2c7018: 0x1600fff8  bnez        $s0, . + 4 + (-0x8 << 2)
    ctx->pc = 0x2C7018u;
    {
        const bool branch_taken_0x2c7018 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x2c7018) {
            ctx->pc = 0x2C6FFCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2c6ffc;
        }
    }
    ctx->pc = 0x2C7020u;
label_2c7020:
    // 0x2c7020: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x2C7020u;
    {
        const bool branch_taken_0x2c7020 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2c7020) {
            ctx->pc = 0x2C7070u;
            goto label_2c7070;
        }
    }
    ctx->pc = 0x2C7028u;
label_2c7028:
    // 0x2c7028: 0xc07253c  jal         func_1C94F0
    ctx->pc = 0x2C7028u;
    SET_GPR_U32(ctx, 31, 0x2C7030u);
    ctx->pc = 0x1C94F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C94F0u, 0x2C7028u, 0x2C7030u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C7030u;
label_2c7030:
    // 0x2c7030: 0xc071448  jal         func_1C5120
    ctx->pc = 0x2C7030u;
    SET_GPR_U32(ctx, 31, 0x2C7038u);
    ctx->pc = 0x2C7034u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C7030u;
    // 0x2c7034: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C5120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C5120u, 0x2C7030u, 0x2C7038u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C7038u;
label_2c7038:
    // 0x2c7038: 0xc0713fc  jal         func_1C4FF0
    ctx->pc = 0x2C7038u;
    SET_GPR_U32(ctx, 31, 0x2C7040u);
    ctx->pc = 0x1C4FF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C4FF0u, 0x2C7038u, 0x2C7040u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C7040u;
label_2c7040:
    // 0x2c7040: 0xc071414  jal         func_1C5050
    ctx->pc = 0x2C7040u;
    SET_GPR_U32(ctx, 31, 0x2C7048u);
    ctx->pc = 0x1C5050u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C5050u, 0x2C7040u, 0x2C7048u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C7048u;
label_2c7048:
    // 0x2c7048: 0xc07140c  jal         func_1C5030
    ctx->pc = 0x2C7048u;
    SET_GPR_U32(ctx, 31, 0x2C7050u);
    ctx->pc = 0x2C704Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C7048u;
    // 0x2c704c: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C5030u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C5030u, 0x2C7048u, 0x2C7050u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C7050u;
label_2c7050:
    // 0x2c7050: 0xc0713c4  jal         func_1C4F10
    ctx->pc = 0x2C7050u;
    SET_GPR_U32(ctx, 31, 0x2C7058u);
    ctx->pc = 0x1C4F10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C4F10u, 0x2C7050u, 0x2C7058u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C7058u;
label_2c7058:
    // 0x2c7058: 0xc0725b0  jal         func_1C96C0
    ctx->pc = 0x2C7058u;
    SET_GPR_U32(ctx, 31, 0x2C7060u);
    ctx->pc = 0x2C705Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C7058u;
    // 0x2c705c: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C96C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C96C0u, 0x2C7058u, 0x2C7060u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C7060u;
label_2c7060:
    // 0x2c7060: 0xc071434  jal         func_1C50D0
    ctx->pc = 0x2C7060u;
    SET_GPR_U32(ctx, 31, 0x2C7068u);
    ctx->pc = 0x1C50D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C50D0u, 0x2C7060u, 0x2C7068u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C7068u;
label_2c7068:
    // 0x2c7068: 0x1000ffe9  b           . + 4 + (-0x17 << 2)
    ctx->pc = 0x2C7068u;
    {
        const bool branch_taken_0x2c7068 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2c7068) {
            ctx->pc = 0x2C7010u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2c7010;
        }
    }
    ctx->pc = 0x2C7070u;
label_2c7070:
    // 0x2c7070: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2c7070u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2c7074: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2c7074u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2c7078: 0x3e00008  jr          $ra
    ctx->pc = 0x2C7078u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2C707Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C7078u;
        // 0x2c707c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2C7078u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2C7080u;
}
