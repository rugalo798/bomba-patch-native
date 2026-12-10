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

// Function: sub_00309D50
// Address: 0x309d50 - 0x309d90
void sub_00309D50_0x309d50(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00309D50_0x309d50");
#endif

    switch (ctx->pc) {
        case 0x309d80u: goto label_309d80;
        default: break;
    }

    ctx->pc = 0x309d50u;

    // 0x309d50: 0x8c830028  lw          $v1, 0x28($a0)
    ctx->pc = 0x309d50u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 40)));
    // 0x309d54: 0x2402002d  addiu       $v0, $zero, 0x2D
    ctx->pc = 0x309d54u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 45));
    // 0x309d58: 0x10620009  beq         $v1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x309D58u;
    {
        const bool branch_taken_0x309d58 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x309d58) {
            ctx->pc = 0x309D80u;
            goto label_309d80;
        }
    }
    ctx->pc = 0x309D60u;
    // 0x309d60: 0x24020009  addiu       $v0, $zero, 0x9
    ctx->pc = 0x309d60u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x309d64: 0x10620006  beq         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x309D64u;
    {
        const bool branch_taken_0x309d64 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x309d64) {
            ctx->pc = 0x309D80u;
            goto label_309d80;
        }
    }
    ctx->pc = 0x309D6Cu;
    // 0x309d6c: 0x24020039  addiu       $v0, $zero, 0x39
    ctx->pc = 0x309d6cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 57));
    // 0x309d70: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x309D70u;
    {
        const bool branch_taken_0x309d70 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x309d70) {
            ctx->pc = 0x309D80u;
            goto label_309d80;
        }
    }
    ctx->pc = 0x309D78u;
    // 0x309d78: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x309D78u;
    {
        const bool branch_taken_0x309d78 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x309D7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x309D78u;
        // 0x309d7c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x309d78) {
            ctx->pc = 0x309D84u;
            goto label_309d84;
        }
    }
    ctx->pc = 0x309D80u;
label_309d80:
    // 0x309d80: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x309d80u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_309d84:
    // 0x309d84: 0x3e00008  jr          $ra
    ctx->pc = 0x309D84u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x309D84u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x309D8Cu;
    // 0x309d8c: 0x0  nop
    ctx->pc = 0x309d8cu;
    // NOP
    ctx->pc = 0x309d90u;
}
