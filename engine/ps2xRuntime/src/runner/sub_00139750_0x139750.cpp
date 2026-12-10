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

// Function: sub_00139750
// Address: 0x139750 - 0x139760
void sub_00139750_0x139750(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00139750_0x139750");
#endif

    ctx->pc = 0x139750u;

    // 0x139750: 0x3c02004e  lui         $v0, 0x4E
    ctx->pc = 0x139750u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)78 << 16));
    // 0x139754: 0x3e00008  jr          $ra
    ctx->pc = 0x139754u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x139758u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x139754u;
        // 0x139758: 0x9042d692  lbu         $v0, -0x296E($v0) (Delay Slot)
        SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 4294956690)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x139754u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x13975Cu;
    // 0x13975c: 0x0  nop
    ctx->pc = 0x13975cu;
    // NOP
    ctx->pc = 0x139760u;
}
