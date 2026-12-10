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

// Function: sub_00247490
// Address: 0x247490 - 0x2474a0
void sub_00247490_0x247490(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00247490_0x247490");
#endif

    ctx->pc = 0x247490u;

    // 0x247490: 0x3c020056  lui         $v0, 0x56
    ctx->pc = 0x247490u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)86 << 16));
    // 0x247494: 0x3e00008  jr          $ra
    ctx->pc = 0x247494u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x247498u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x247494u;
        // 0x247498: 0x8c423d9c  lw          $v0, 0x3D9C($v0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 15772)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x247494u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x24749Cu;
    // 0x24749c: 0x0  nop
    ctx->pc = 0x24749cu;
    // NOP
    ctx->pc = 0x2474a0u;
}
