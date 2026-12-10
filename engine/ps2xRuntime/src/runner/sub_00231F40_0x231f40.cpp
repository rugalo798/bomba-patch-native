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

// Function: sub_00231F40
// Address: 0x231f40 - 0x231f50
void sub_00231F40_0x231f40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00231F40_0x231f40");
#endif

    ctx->pc = 0x231f40u;

    // 0x231f40: 0x2404ffff  addiu       $a0, $zero, -0x1
    ctx->pc = 0x231f40u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x231f44: 0x3c030052  lui         $v1, 0x52
    ctx->pc = 0x231f44u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)82 << 16));
    // 0x231f48: 0x3e00008  jr          $ra
    ctx->pc = 0x231F48u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x231F4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x231F48u;
        // 0x231f4c: 0xa064bd09  sb          $a0, -0x42F7($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 4294950153), (uint8_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x231F48u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x231F50u;
}
