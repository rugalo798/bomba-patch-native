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

// Function: sub_00152F58
// Address: 0x152f58 - 0x152f78
void sub_00152F58_0x152f58(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00152F58_0x152f58");
#endif

    ctx->pc = 0x152f58u;

    // 0x152f58: 0x3c040036  lui         $a0, 0x36
    ctx->pc = 0x152f58u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)54 << 16));
    // 0x152f5c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x152f5cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x152f60: 0x2484973c  addiu       $a0, $a0, -0x68C4
    ctx->pc = 0x152f60u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294940476));
    // 0x152f64: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x152f64u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x35973Cu));
    // 0x152f68: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x152f68u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x152f6c: 0x3e00008  jr          $ra
    ctx->pc = 0x152F6Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x152F70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x152F6Cu;
        // 0x152f70: 0xac830000  sw          $v1, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x152F6Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x152F74u;
    // 0x152f74: 0x0  nop
    ctx->pc = 0x152f74u;
    // NOP
    ctx->pc = 0x152f78u;
}
