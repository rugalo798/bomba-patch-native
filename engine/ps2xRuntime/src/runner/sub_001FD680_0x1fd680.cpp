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

// Function: sub_001FD680
// Address: 0x1fd680 - 0x1fd690
void sub_001FD680_0x1fd680(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001FD680_0x1fd680");
#endif

    ctx->pc = 0x1fd680u;

    // 0x1fd680: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x1fd680u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x1fd684: 0x3e00008  jr          $ra
    ctx->pc = 0x1FD684u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1FD688u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FD684u;
        // 0x1fd688: 0xa0602a5a  sb          $zero, 0x2A5A($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 10842), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1FD684u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1FD68Cu;
    // 0x1fd68c: 0x0  nop
    ctx->pc = 0x1fd68cu;
    // NOP
    ctx->pc = 0x1fd690u;
}
