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

// Function: sub_001B7B60
// Address: 0x1b7b60 - 0x1b7bb0
void sub_001B7B60_0x1b7b60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001B7B60_0x1b7b60");
#endif

    switch (ctx->pc) {
        case 0x1b7b70u: goto label_1b7b70;
        case 0x1b7b84u: goto label_1b7b84;
        default: break;
    }

    ctx->pc = 0x1b7b60u;

    // 0x1b7b60: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1b7b60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1b7b64: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1b7b64u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1b7b68: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1b7b68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1b7b6c: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x1b7b6cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1b7b70:
    // 0x1b7b70: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x1b7b70u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x1b7b74: 0x8f869c2c  lw          $a2, -0x63D4($gp)
    ctx->pc = 0x1b7b74u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941740)));
    // 0x1b7b78: 0x8c4494f0  lw          $a0, -0x6B10($v0)
    ctx->pc = 0x1b7b78u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x5094F0u));
    // 0x1b7b7c: 0xc06dfac  jal         func_1B7EB0
    ctx->pc = 0x1B7B7Cu;
    SET_GPR_U32(ctx, 31, 0x1B7B84u);
    ctx->pc = 0x1B7B80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B7B7Cu;
    // 0x1b7b80: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B7EB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B7EB0u, 0x1B7B7Cu, 0x1B7B84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B7B84u;
label_1b7b84:
    // 0x1b7b84: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x1b7b84u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x1b7b88: 0x2a030008  slti        $v1, $s0, 0x8
    ctx->pc = 0x1b7b88u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x1b7b8c: 0x1460fff8  bnez        $v1, . + 4 + (-0x8 << 2)
    ctx->pc = 0x1B7B8Cu;
    {
        const bool branch_taken_0x1b7b8c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1b7b8c) {
            ctx->pc = 0x1B7B70u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1b7b70;
        }
    }
    ctx->pc = 0x1B7B94u;
    // 0x1b7b94: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1b7b94u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1b7b98: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1b7b98u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1b7b9c: 0x3e00008  jr          $ra
    ctx->pc = 0x1B7B9Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1B7BA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B7B9Cu;
        // 0x1b7ba0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B7B9Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B7BA4u;
    // 0x1b7ba4: 0x0  nop
    ctx->pc = 0x1b7ba4u;
    // NOP
    // 0x1b7ba8: 0x0  nop
    ctx->pc = 0x1b7ba8u;
    // NOP
    // 0x1b7bac: 0x0  nop
    ctx->pc = 0x1b7bacu;
    // NOP
    ctx->pc = 0x1b7bb0u;
}
