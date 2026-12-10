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

// Function: sub_00184DD0
// Address: 0x184dd0 - 0x184de0
void sub_00184DD0_0x184dd0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00184DD0_0x184dd0");
#endif

    ctx->pc = 0x184dd0u;

    // 0x184dd0: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x184dd0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x184dd4: 0x3e00008  jr          $ra
    ctx->pc = 0x184DD4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x184DD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x184DD4u;
        // 0x184dd8: 0xac60fb70  sw          $zero, -0x490($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 4294966128), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x184DD4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x184DDCu;
    // 0x184ddc: 0x0  nop
    ctx->pc = 0x184ddcu;
    // NOP
    ctx->pc = 0x184de0u;
}
