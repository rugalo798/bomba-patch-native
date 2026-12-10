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

// Function: sub_00204F50
// Address: 0x204f50 - 0x204fa0
void sub_00204F50_0x204f50(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00204F50_0x204f50");
#endif

    switch (ctx->pc) {
        case 0x204f6cu: goto label_204f6c;
        case 0x204f74u: goto label_204f74;
        default: break;
    }

    ctx->pc = 0x204f50u;

    // 0x204f50: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x204f50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x204f54: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x204f54u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x204f58: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x204f58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x204f5c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x204f5cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x204f60: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x204f60u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x204f64: 0x3c100051  lui         $s0, 0x51
    ctx->pc = 0x204f64u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)81 << 16));
    // 0x204f68: 0x26107508  addiu       $s0, $s0, 0x7508
    ctx->pc = 0x204f68u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 29960));
label_204f6c:
    // 0x204f6c: 0xc081104  jal         func_204410
    ctx->pc = 0x204F6Cu;
    SET_GPR_U32(ctx, 31, 0x204F74u);
    ctx->pc = 0x204F70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x204F6Cu;
    // 0x204f70: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x204410u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x204410u, 0x204F6Cu, 0x204F74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x204F74u;
label_204f74:
    // 0x204f74: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x204f74u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x204f78: 0xae000000  sw          $zero, 0x0($s0)
    ctx->pc = 0x204f78u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
    // 0x204f7c: 0x2a230003  slti        $v1, $s1, 0x3
    ctx->pc = 0x204f7cu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x204f80: 0x1460fffa  bnez        $v1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x204F80u;
    {
        const bool branch_taken_0x204f80 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x204F84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x204F80u;
        // 0x204f84: 0x26100004  addiu       $s0, $s0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x204f80) {
            ctx->pc = 0x204F6Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_204f6c;
        }
    }
    ctx->pc = 0x204F88u;
    // 0x204f88: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x204f88u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x204f8c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x204f8cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x204f90: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x204f90u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x204f94: 0x3e00008  jr          $ra
    ctx->pc = 0x204F94u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x204F98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x204F94u;
        // 0x204f98: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x204F94u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x204F9Cu;
    // 0x204f9c: 0x0  nop
    ctx->pc = 0x204f9cu;
    // NOP
    ctx->pc = 0x204fa0u;
}
