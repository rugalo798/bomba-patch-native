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

// Function: sub_00309CC0
// Address: 0x309cc0 - 0x309d00
void sub_00309CC0_0x309cc0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00309CC0_0x309cc0");
#endif

    switch (ctx->pc) {
        case 0x309cecu: goto label_309cec;
        default: break;
    }

    ctx->pc = 0x309cc0u;

    // 0x309cc0: 0x8c830028  lw          $v1, 0x28($a0)
    ctx->pc = 0x309cc0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 40)));
    // 0x309cc4: 0x2402002c  addiu       $v0, $zero, 0x2C
    ctx->pc = 0x309cc4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
    // 0x309cc8: 0x10620008  beq         $v1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x309CC8u;
    {
        const bool branch_taken_0x309cc8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x309cc8) {
            ctx->pc = 0x309CECu;
            goto label_309cec;
        }
    }
    ctx->pc = 0x309CD0u;
    // 0x309cd0: 0x10600006  beqz        $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x309CD0u;
    {
        const bool branch_taken_0x309cd0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x309cd0) {
            ctx->pc = 0x309CECu;
            goto label_309cec;
        }
    }
    ctx->pc = 0x309CD8u;
    // 0x309cd8: 0x24020038  addiu       $v0, $zero, 0x38
    ctx->pc = 0x309cd8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 56));
    // 0x309cdc: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x309CDCu;
    {
        const bool branch_taken_0x309cdc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x309cdc) {
            ctx->pc = 0x309CECu;
            goto label_309cec;
        }
    }
    ctx->pc = 0x309CE4u;
    // 0x309ce4: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x309CE4u;
    {
        const bool branch_taken_0x309ce4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x309CE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x309CE4u;
        // 0x309ce8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x309ce4) {
            ctx->pc = 0x309CF0u;
            goto label_309cf0;
        }
    }
    ctx->pc = 0x309CECu;
label_309cec:
    // 0x309cec: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x309cecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_309cf0:
    // 0x309cf0: 0x3e00008  jr          $ra
    ctx->pc = 0x309CF0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x309CF0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x309CF8u;
    // 0x309cf8: 0x0  nop
    ctx->pc = 0x309cf8u;
    // NOP
    // 0x309cfc: 0x0  nop
    ctx->pc = 0x309cfcu;
    // NOP
    ctx->pc = 0x309d00u;
}
