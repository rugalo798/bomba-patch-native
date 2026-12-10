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

// Function: sub_001AB940
// Address: 0x1ab940 - 0x1ab950
void sub_001AB940_0x1ab940(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001AB940_0x1ab940");
#endif

    ctx->pc = 0x1ab940u;

    // 0x1ab940: 0x3c030039  lui         $v1, 0x39
    ctx->pc = 0x1ab940u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)57 << 16));
    // 0x1ab944: 0x906322b1  lbu         $v1, 0x22B1($v1)
    ctx->pc = 0x1ab944u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x3922B1u));
    // 0x1ab948: 0x3e00008  jr          $ra
    ctx->pc = 0x1AB948u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1AB94Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AB948u;
        // 0x1ab94c: 0xaf839be4  sw          $v1, -0x641C($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294941668), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1AB948u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1AB950u;
}
