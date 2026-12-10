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

// Function: sub_001B7B10
// Address: 0x1b7b10 - 0x1b7b60
void sub_001B7B10_0x1b7b10(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001B7B10_0x1b7b10");
#endif

    switch (ctx->pc) {
        case 0x1b7b20u: goto label_1b7b20;
        case 0x1b7b34u: goto label_1b7b34;
        default: break;
    }

    ctx->pc = 0x1b7b10u;

    // 0x1b7b10: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1b7b10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1b7b14: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1b7b14u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1b7b18: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1b7b18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1b7b1c: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x1b7b1cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1b7b20:
    // 0x1b7b20: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x1b7b20u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x1b7b24: 0x8f869c2c  lw          $a2, -0x63D4($gp)
    ctx->pc = 0x1b7b24u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941740)));
    // 0x1b7b28: 0x8c4494f0  lw          $a0, -0x6B10($v0)
    ctx->pc = 0x1b7b28u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x5094F0u));
    // 0x1b7b2c: 0xc06df6c  jal         func_1B7DB0
    ctx->pc = 0x1B7B2Cu;
    SET_GPR_U32(ctx, 31, 0x1B7B34u);
    ctx->pc = 0x1B7B30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B7B2Cu;
    // 0x1b7b30: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B7DB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B7DB0u, 0x1B7B2Cu, 0x1B7B34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B7B34u;
label_1b7b34:
    // 0x1b7b34: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x1b7b34u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x1b7b38: 0x2a030008  slti        $v1, $s0, 0x8
    ctx->pc = 0x1b7b38u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x1b7b3c: 0x1460fff8  bnez        $v1, . + 4 + (-0x8 << 2)
    ctx->pc = 0x1B7B3Cu;
    {
        const bool branch_taken_0x1b7b3c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1b7b3c) {
            ctx->pc = 0x1B7B20u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1b7b20;
        }
    }
    ctx->pc = 0x1B7B44u;
    // 0x1b7b44: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1b7b44u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1b7b48: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1b7b48u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1b7b4c: 0x3e00008  jr          $ra
    ctx->pc = 0x1B7B4Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1B7B50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B7B4Cu;
        // 0x1b7b50: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B7B4Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B7B54u;
    // 0x1b7b54: 0x0  nop
    ctx->pc = 0x1b7b54u;
    // NOP
    // 0x1b7b58: 0x0  nop
    ctx->pc = 0x1b7b58u;
    // NOP
    // 0x1b7b5c: 0x0  nop
    ctx->pc = 0x1b7b5cu;
    // NOP
    ctx->pc = 0x1b7b60u;
}
