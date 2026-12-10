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

// Function: sub_001A5830
// Address: 0x1a5830 - 0x1a5850
void sub_001A5830_0x1a5830(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001A5830_0x1a5830");
#endif

    ctx->pc = 0x1a5830u;

    // 0x1a5830: 0x41040  sll         $v0, $a0, 1
    ctx->pc = 0x1a5830u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x1a5834: 0x441821  addu        $v1, $v0, $a0
    ctx->pc = 0x1a5834u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x1a5838: 0x8f829be0  lw          $v0, -0x6420($gp)
    ctx->pc = 0x1a5838u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941664)));
    // 0x1a583c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1a583cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1a5840: 0x3e00008  jr          $ra
    ctx->pc = 0x1A5840u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1A5844u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A5840u;
        // 0x1a5844: 0x24420084  addiu       $v0, $v0, 0x84 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 132));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A5840u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1A5848u;
    // 0x1a5848: 0x0  nop
    ctx->pc = 0x1a5848u;
    // NOP
    // 0x1a584c: 0x0  nop
    ctx->pc = 0x1a584cu;
    // NOP
    ctx->pc = 0x1a5850u;
}
