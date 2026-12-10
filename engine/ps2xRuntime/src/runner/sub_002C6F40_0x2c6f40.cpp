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

// Function: sub_002C6F40
// Address: 0x2c6f40 - 0x2c6fe0
void sub_002C6F40_0x2c6f40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002C6F40_0x2c6f40");
#endif

    switch (ctx->pc) {
        case 0x2c6f5cu: goto label_2c6f5c;
        case 0x2c6f70u: goto label_2c6f70;
        case 0x2c6f88u: goto label_2c6f88;
        case 0x2c6f90u: goto label_2c6f90;
        case 0x2c6f98u: goto label_2c6f98;
        case 0x2c6fa0u: goto label_2c6fa0;
        case 0x2c6fa8u: goto label_2c6fa8;
        case 0x2c6fb0u: goto label_2c6fb0;
        case 0x2c6fb8u: goto label_2c6fb8;
        case 0x2c6fc0u: goto label_2c6fc0;
        case 0x2c6fc8u: goto label_2c6fc8;
        case 0x2c6fd0u: goto label_2c6fd0;
        default: break;
    }

    ctx->pc = 0x2c6f40u;

    // 0x2c6f40: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x2c6f40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x2c6f44: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x2c6f44u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x2c6f48: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2c6f48u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x2c6f4c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2c6f4cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2c6f50: 0x8c70530c  lw          $s0, 0x530C($v1)
    ctx->pc = 0x2c6f50u;
    SET_GPR_S32(ctx, 16, (int32_t)FAST_READ32(0x5C530Cu));
    // 0x2c6f54: 0x1200000a  beqz        $s0, . + 4 + (0xA << 2)
    ctx->pc = 0x2C6F54u;
    {
        const bool branch_taken_0x2c6f54 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x2c6f54) {
            ctx->pc = 0x2C6F80u;
            goto label_2c6f80;
        }
    }
    ctx->pc = 0x2C6F5Cu;
label_2c6f5c:
    // 0x2c6f5c: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x2c6f5cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x2c6f60: 0x8c830010  lw          $v1, 0x10($a0)
    ctx->pc = 0x2c6f60u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 16)));
    // 0x2c6f64: 0x14600008  bnez        $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x2C6F64u;
    {
        const bool branch_taken_0x2c6f64 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x2c6f64) {
            ctx->pc = 0x2C6F88u;
            goto label_2c6f88;
        }
    }
    ctx->pc = 0x2C6F6Cu;
    // 0x2c6f6c: 0x0  nop
    ctx->pc = 0x2c6f6cu;
    // NOP
label_2c6f70:
    // 0x2c6f70: 0x8e100004  lw          $s0, 0x4($s0)
    ctx->pc = 0x2c6f70u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x2c6f74: 0x0  nop
    ctx->pc = 0x2c6f74u;
    // NOP
    // 0x2c6f78: 0x1600fff8  bnez        $s0, . + 4 + (-0x8 << 2)
    ctx->pc = 0x2C6F78u;
    {
        const bool branch_taken_0x2c6f78 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x2c6f78) {
            ctx->pc = 0x2C6F5Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2c6f5c;
        }
    }
    ctx->pc = 0x2C6F80u;
label_2c6f80:
    // 0x2c6f80: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x2C6F80u;
    {
        const bool branch_taken_0x2c6f80 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2c6f80) {
            ctx->pc = 0x2C6FD0u;
            goto label_2c6fd0;
        }
    }
    ctx->pc = 0x2C6F88u;
label_2c6f88:
    // 0x2c6f88: 0xc07253c  jal         func_1C94F0
    ctx->pc = 0x2C6F88u;
    SET_GPR_U32(ctx, 31, 0x2C6F90u);
    ctx->pc = 0x1C94F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C94F0u, 0x2C6F88u, 0x2C6F90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C6F90u;
label_2c6f90:
    // 0x2c6f90: 0xc071448  jal         func_1C5120
    ctx->pc = 0x2C6F90u;
    SET_GPR_U32(ctx, 31, 0x2C6F98u);
    ctx->pc = 0x2C6F94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C6F90u;
    // 0x2c6f94: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C5120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C5120u, 0x2C6F90u, 0x2C6F98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C6F98u;
label_2c6f98:
    // 0x2c6f98: 0xc0713fc  jal         func_1C4FF0
    ctx->pc = 0x2C6F98u;
    SET_GPR_U32(ctx, 31, 0x2C6FA0u);
    ctx->pc = 0x1C4FF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C4FF0u, 0x2C6F98u, 0x2C6FA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C6FA0u;
label_2c6fa0:
    // 0x2c6fa0: 0xc071414  jal         func_1C5050
    ctx->pc = 0x2C6FA0u;
    SET_GPR_U32(ctx, 31, 0x2C6FA8u);
    ctx->pc = 0x1C5050u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C5050u, 0x2C6FA0u, 0x2C6FA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C6FA8u;
label_2c6fa8:
    // 0x2c6fa8: 0xc07140c  jal         func_1C5030
    ctx->pc = 0x2C6FA8u;
    SET_GPR_U32(ctx, 31, 0x2C6FB0u);
    ctx->pc = 0x2C6FACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C6FA8u;
    // 0x2c6fac: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C5030u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C5030u, 0x2C6FA8u, 0x2C6FB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C6FB0u;
label_2c6fb0:
    // 0x2c6fb0: 0xc0713c4  jal         func_1C4F10
    ctx->pc = 0x2C6FB0u;
    SET_GPR_U32(ctx, 31, 0x2C6FB8u);
    ctx->pc = 0x1C4F10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C4F10u, 0x2C6FB0u, 0x2C6FB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C6FB8u;
label_2c6fb8:
    // 0x2c6fb8: 0xc0725b0  jal         func_1C96C0
    ctx->pc = 0x2C6FB8u;
    SET_GPR_U32(ctx, 31, 0x2C6FC0u);
    ctx->pc = 0x2C6FBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C6FB8u;
    // 0x2c6fbc: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C96C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C96C0u, 0x2C6FB8u, 0x2C6FC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C6FC0u;
label_2c6fc0:
    // 0x2c6fc0: 0xc071434  jal         func_1C50D0
    ctx->pc = 0x2C6FC0u;
    SET_GPR_U32(ctx, 31, 0x2C6FC8u);
    ctx->pc = 0x1C50D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C50D0u, 0x2C6FC0u, 0x2C6FC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C6FC8u;
label_2c6fc8:
    // 0x2c6fc8: 0x1000ffe9  b           . + 4 + (-0x17 << 2)
    ctx->pc = 0x2C6FC8u;
    {
        const bool branch_taken_0x2c6fc8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2c6fc8) {
            ctx->pc = 0x2C6F70u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2c6f70;
        }
    }
    ctx->pc = 0x2C6FD0u;
label_2c6fd0:
    // 0x2c6fd0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2c6fd0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2c6fd4: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2c6fd4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2c6fd8: 0x3e00008  jr          $ra
    ctx->pc = 0x2C6FD8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2C6FDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C6FD8u;
        // 0x2c6fdc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2C6FD8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2C6FE0u;
}
