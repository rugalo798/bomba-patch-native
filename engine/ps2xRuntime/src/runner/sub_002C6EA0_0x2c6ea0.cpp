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

// Function: sub_002C6EA0
// Address: 0x2c6ea0 - 0x2c6f40
void sub_002C6EA0_0x2c6ea0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002C6EA0_0x2c6ea0");
#endif

    switch (ctx->pc) {
        case 0x2c6ebcu: goto label_2c6ebc;
        case 0x2c6ed0u: goto label_2c6ed0;
        case 0x2c6ee8u: goto label_2c6ee8;
        case 0x2c6ef0u: goto label_2c6ef0;
        case 0x2c6ef8u: goto label_2c6ef8;
        case 0x2c6f00u: goto label_2c6f00;
        case 0x2c6f08u: goto label_2c6f08;
        case 0x2c6f10u: goto label_2c6f10;
        case 0x2c6f18u: goto label_2c6f18;
        case 0x2c6f20u: goto label_2c6f20;
        case 0x2c6f28u: goto label_2c6f28;
        case 0x2c6f30u: goto label_2c6f30;
        default: break;
    }

    ctx->pc = 0x2c6ea0u;

    // 0x2c6ea0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x2c6ea0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x2c6ea4: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x2c6ea4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x2c6ea8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2c6ea8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x2c6eac: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2c6eacu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2c6eb0: 0x8c705318  lw          $s0, 0x5318($v1)
    ctx->pc = 0x2c6eb0u;
    SET_GPR_S32(ctx, 16, (int32_t)FAST_READ32(0x5C5318u));
    // 0x2c6eb4: 0x1200000a  beqz        $s0, . + 4 + (0xA << 2)
    ctx->pc = 0x2C6EB4u;
    {
        const bool branch_taken_0x2c6eb4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x2c6eb4) {
            ctx->pc = 0x2C6EE0u;
            goto label_2c6ee0;
        }
    }
    ctx->pc = 0x2C6EBCu;
label_2c6ebc:
    // 0x2c6ebc: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x2c6ebcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x2c6ec0: 0x8c830010  lw          $v1, 0x10($a0)
    ctx->pc = 0x2c6ec0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 16)));
    // 0x2c6ec4: 0x14600008  bnez        $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x2C6EC4u;
    {
        const bool branch_taken_0x2c6ec4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x2c6ec4) {
            ctx->pc = 0x2C6EE8u;
            goto label_2c6ee8;
        }
    }
    ctx->pc = 0x2C6ECCu;
    // 0x2c6ecc: 0x0  nop
    ctx->pc = 0x2c6eccu;
    // NOP
label_2c6ed0:
    // 0x2c6ed0: 0x8e100004  lw          $s0, 0x4($s0)
    ctx->pc = 0x2c6ed0u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x2c6ed4: 0x0  nop
    ctx->pc = 0x2c6ed4u;
    // NOP
    // 0x2c6ed8: 0x1600fff8  bnez        $s0, . + 4 + (-0x8 << 2)
    ctx->pc = 0x2C6ED8u;
    {
        const bool branch_taken_0x2c6ed8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x2c6ed8) {
            ctx->pc = 0x2C6EBCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2c6ebc;
        }
    }
    ctx->pc = 0x2C6EE0u;
label_2c6ee0:
    // 0x2c6ee0: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x2C6EE0u;
    {
        const bool branch_taken_0x2c6ee0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2c6ee0) {
            ctx->pc = 0x2C6F30u;
            goto label_2c6f30;
        }
    }
    ctx->pc = 0x2C6EE8u;
label_2c6ee8:
    // 0x2c6ee8: 0xc07253c  jal         func_1C94F0
    ctx->pc = 0x2C6EE8u;
    SET_GPR_U32(ctx, 31, 0x2C6EF0u);
    ctx->pc = 0x1C94F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C94F0u, 0x2C6EE8u, 0x2C6EF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C6EF0u;
label_2c6ef0:
    // 0x2c6ef0: 0xc071448  jal         func_1C5120
    ctx->pc = 0x2C6EF0u;
    SET_GPR_U32(ctx, 31, 0x2C6EF8u);
    ctx->pc = 0x2C6EF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C6EF0u;
    // 0x2c6ef4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C5120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C5120u, 0x2C6EF0u, 0x2C6EF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C6EF8u;
label_2c6ef8:
    // 0x2c6ef8: 0xc0713fc  jal         func_1C4FF0
    ctx->pc = 0x2C6EF8u;
    SET_GPR_U32(ctx, 31, 0x2C6F00u);
    ctx->pc = 0x1C4FF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C4FF0u, 0x2C6EF8u, 0x2C6F00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C6F00u;
label_2c6f00:
    // 0x2c6f00: 0xc071414  jal         func_1C5050
    ctx->pc = 0x2C6F00u;
    SET_GPR_U32(ctx, 31, 0x2C6F08u);
    ctx->pc = 0x1C5050u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C5050u, 0x2C6F00u, 0x2C6F08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C6F08u;
label_2c6f08:
    // 0x2c6f08: 0xc07140c  jal         func_1C5030
    ctx->pc = 0x2C6F08u;
    SET_GPR_U32(ctx, 31, 0x2C6F10u);
    ctx->pc = 0x2C6F0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C6F08u;
    // 0x2c6f0c: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C5030u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C5030u, 0x2C6F08u, 0x2C6F10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C6F10u;
label_2c6f10:
    // 0x2c6f10: 0xc0713c4  jal         func_1C4F10
    ctx->pc = 0x2C6F10u;
    SET_GPR_U32(ctx, 31, 0x2C6F18u);
    ctx->pc = 0x1C4F10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C4F10u, 0x2C6F10u, 0x2C6F18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C6F18u;
label_2c6f18:
    // 0x2c6f18: 0xc0725b0  jal         func_1C96C0
    ctx->pc = 0x2C6F18u;
    SET_GPR_U32(ctx, 31, 0x2C6F20u);
    ctx->pc = 0x2C6F1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C6F18u;
    // 0x2c6f1c: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C96C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C96C0u, 0x2C6F18u, 0x2C6F20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C6F20u;
label_2c6f20:
    // 0x2c6f20: 0xc071434  jal         func_1C50D0
    ctx->pc = 0x2C6F20u;
    SET_GPR_U32(ctx, 31, 0x2C6F28u);
    ctx->pc = 0x1C50D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C50D0u, 0x2C6F20u, 0x2C6F28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C6F28u;
label_2c6f28:
    // 0x2c6f28: 0x1000ffe9  b           . + 4 + (-0x17 << 2)
    ctx->pc = 0x2C6F28u;
    {
        const bool branch_taken_0x2c6f28 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2c6f28) {
            ctx->pc = 0x2C6ED0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2c6ed0;
        }
    }
    ctx->pc = 0x2C6F30u;
label_2c6f30:
    // 0x2c6f30: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2c6f30u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2c6f34: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2c6f34u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2c6f38: 0x3e00008  jr          $ra
    ctx->pc = 0x2C6F38u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2C6F3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C6F38u;
        // 0x2c6f3c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2C6F38u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2C6F40u;
}
