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

// Function: sub_001034B8
// Address: 0x1034b8 - 0x1034d0
void sub_001034B8_0x1034b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001034B8_0x1034b8");
#endif

    ctx->pc = 0x1034b8u;

    // 0x1034b8: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x1034b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1034bc: 0xac450000  sw          $a1, 0x0($v0)
    ctx->pc = 0x1034bcu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 5));
    // 0x1034c0: 0x24420004  addiu       $v0, $v0, 0x4
    ctx->pc = 0x1034c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    // 0x1034c4: 0x3e00008  jr          $ra
    ctx->pc = 0x1034C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1034C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1034C4u;
        // 0x1034c8: 0xac820000  sw          $v0, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1034C4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1034CCu;
    // 0x1034cc: 0x0  nop
    ctx->pc = 0x1034ccu;
    // NOP
    ctx->pc = 0x1034d0u;
}
