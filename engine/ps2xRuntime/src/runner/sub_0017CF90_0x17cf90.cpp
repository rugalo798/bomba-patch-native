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

// Function: sub_0017CF90
// Address: 0x17cf90 - 0x17cfb0
void sub_0017CF90_0x17cf90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0017CF90_0x17cf90");
#endif

    ctx->pc = 0x17cf90u;

    // 0x17cf90: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x17cf90u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x17cf94: 0x8c66f9b8  lw          $a2, -0x648($v1)
    ctx->pc = 0x17cf94u;
    SET_GPR_S32(ctx, 6, (int32_t)FAST_READ32(0x4FF9B8u));
    // 0x17cf98: 0x41840  sll         $v1, $a0, 1
    ctx->pc = 0x17cf98u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x17cf9c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x17cf9cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x17cfa0: 0x31940  sll         $v1, $v1, 5
    ctx->pc = 0x17cfa0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 5));
    // 0x17cfa4: 0x661821  addu        $v1, $v1, $a2
    ctx->pc = 0x17cfa4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x17cfa8: 0x3e00008  jr          $ra
    ctx->pc = 0x17CFA8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x17CFACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17CFA8u;
        // 0x17cfac: 0xa0650052  sb          $a1, 0x52($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 82), (uint8_t)GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x17CFA8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x17CFB0u;
}
