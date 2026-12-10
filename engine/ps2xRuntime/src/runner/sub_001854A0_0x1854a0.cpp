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

// Function: sub_001854A0
// Address: 0x1854a0 - 0x1854b0
void sub_001854A0_0x1854a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001854A0_0x1854a0");
#endif

    ctx->pc = 0x1854a0u;

    // 0x1854a0: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x1854a0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x1854a4: 0x3e00008  jr          $ra
    ctx->pc = 0x1854A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1854A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1854A4u;
        // 0x1854a8: 0xa464fb8a  sh          $a0, -0x476($v1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 3), 4294966154), (uint16_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1854A4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1854ACu;
    // 0x1854ac: 0x0  nop
    ctx->pc = 0x1854acu;
    // NOP
    ctx->pc = 0x1854b0u;
}
