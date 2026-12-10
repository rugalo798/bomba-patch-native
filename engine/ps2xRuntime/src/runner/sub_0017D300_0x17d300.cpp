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

// Function: sub_0017D300
// Address: 0x17d300 - 0x17d320
void sub_0017D300_0x17d300(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0017D300_0x17d300");
#endif

    ctx->pc = 0x17d300u;

    // 0x17d300: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x17d300u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x17d304: 0x8c66f9b8  lw          $a2, -0x648($v1)
    ctx->pc = 0x17d304u;
    SET_GPR_S32(ctx, 6, (int32_t)FAST_READ32(0x4FF9B8u));
    // 0x17d308: 0x41840  sll         $v1, $a0, 1
    ctx->pc = 0x17d308u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x17d30c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x17d30cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x17d310: 0x31940  sll         $v1, $v1, 5
    ctx->pc = 0x17d310u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 5));
    // 0x17d314: 0x661821  addu        $v1, $v1, $a2
    ctx->pc = 0x17d314u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x17d318: 0x3e00008  jr          $ra
    ctx->pc = 0x17D318u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x17D31Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17D318u;
        // 0x17d31c: 0xa0650051  sb          $a1, 0x51($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 81), (uint8_t)GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x17D318u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x17D320u;
}
