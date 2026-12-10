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

// Function: sub_001C4AF0
// Address: 0x1c4af0 - 0x1c4b00
void sub_001C4AF0_0x1c4af0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001C4AF0_0x1c4af0");
#endif

    ctx->pc = 0x1c4af0u;

    // 0x1c4af0: 0x8f829c40  lw          $v0, -0x63C0($gp)
    ctx->pc = 0x1c4af0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941760)));
    // 0x1c4af4: 0x3e00008  jr          $ra
    ctx->pc = 0x1C4AF4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1C4AF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C4AF4u;
        // 0x1c4af8: 0x24420009  addiu       $v0, $v0, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 9));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C4AF4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1C4AFCu;
    // 0x1c4afc: 0x0  nop
    ctx->pc = 0x1c4afcu;
    // NOP
    ctx->pc = 0x1c4b00u;
}
