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

// Function: sub_00265B80
// Address: 0x265b80 - 0x265b90
void sub_00265B80_0x265b80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00265B80_0x265b80");
#endif

    ctx->pc = 0x265b80u;

    // 0x265b80: 0x3e00008  jr          $ra
    ctx->pc = 0x265B80u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x265B84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x265B80u;
        // 0x265b84: 0xa3849f74  sb          $a0, -0x608C($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 4294942580), (uint8_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x265B80u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x265B88u;
    // 0x265b88: 0x0  nop
    ctx->pc = 0x265b88u;
    // NOP
    // 0x265b8c: 0x0  nop
    ctx->pc = 0x265b8cu;
    // NOP
    ctx->pc = 0x265b90u;
}
