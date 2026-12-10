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

// Function: sub_0013D280
// Address: 0x13d280 - 0x13d290
void sub_0013D280_0x13d280(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0013D280_0x13d280");
#endif

    ctx->pc = 0x13d280u;

    // 0x13d280: 0x24040044  addiu       $a0, $zero, 0x44
    ctx->pc = 0x13d280u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 68));
    // 0x13d284: 0x3c03004e  lui         $v1, 0x4E
    ctx->pc = 0x13d284u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)78 << 16));
    // 0x13d288: 0x3e00008  jr          $ra
    ctx->pc = 0x13D288u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x13D28Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13D288u;
        // 0x13d28c: 0xfc64da00  sd          $a0, -0x2600($v1) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 3), 4294957568), GPR_U64(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x13D288u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x13D290u;
}
