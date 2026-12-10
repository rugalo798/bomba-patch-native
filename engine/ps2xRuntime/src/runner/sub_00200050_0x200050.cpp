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

// Function: sub_00200050
// Address: 0x200050 - 0x200070
void sub_00200050_0x200050(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00200050_0x200050");
#endif

    ctx->pc = 0x200050u;

    // 0x200050: 0x8f8380d8  lw          $v1, -0x7F28($gp)
    ctx->pc = 0x200050u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934744)));
    // 0x200054: 0x41080  sll         $v0, $a0, 2
    ctx->pc = 0x200054u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x200058: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x200058u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x20005c: 0x3e00008  jr          $ra
    ctx->pc = 0x20005Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x200060u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20005Cu;
        // 0x200060: 0x8c42178c  lw          $v0, 0x178C($v0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 6028)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x20005Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x200064u;
    // 0x200064: 0x0  nop
    ctx->pc = 0x200064u;
    // NOP
    // 0x200068: 0x0  nop
    ctx->pc = 0x200068u;
    // NOP
    // 0x20006c: 0x0  nop
    ctx->pc = 0x20006cu;
    // NOP
    ctx->pc = 0x200070u;
}
