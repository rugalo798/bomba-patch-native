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

// Function: sub_00200030
// Address: 0x200030 - 0x200050
void sub_00200030_0x200030(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00200030_0x200030");
#endif

    ctx->pc = 0x200030u;

    // 0x200030: 0x8f8380d8  lw          $v1, -0x7F28($gp)
    ctx->pc = 0x200030u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934744)));
    // 0x200034: 0x41080  sll         $v0, $a0, 2
    ctx->pc = 0x200034u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x200038: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x200038u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x20003c: 0x8c42178c  lw          $v0, 0x178C($v0)
    ctx->pc = 0x20003cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 6028)));
    // 0x200040: 0x90420001  lbu         $v0, 0x1($v0)
    ctx->pc = 0x200040u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 1)));
    // 0x200044: 0x3e00008  jr          $ra
    ctx->pc = 0x200044u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x200048u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x200044u;
        // 0x200048: 0x21040  sll         $v0, $v0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x200044u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x20004Cu;
    // 0x20004c: 0x0  nop
    ctx->pc = 0x20004cu;
    // NOP
    ctx->pc = 0x200050u;
}
