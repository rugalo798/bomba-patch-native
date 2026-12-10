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

// Function: sub_001857A0
// Address: 0x1857a0 - 0x1857c0
void sub_001857A0_0x1857a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001857A0_0x1857a0");
#endif

    ctx->pc = 0x1857a0u;

    // 0x1857a0: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x1857a0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x1857a4: 0x2463fb98  addiu       $v1, $v1, -0x468
    ctx->pc = 0x1857a4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294966168));
    // 0x1857a8: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1857a8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1857ac: 0x3e00008  jr          $ra
    ctx->pc = 0x1857ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1857B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1857ACu;
        // 0x1857b0: 0xa0650000  sb          $a1, 0x0($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1857ACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1857B4u;
    // 0x1857b4: 0x0  nop
    ctx->pc = 0x1857b4u;
    // NOP
    // 0x1857b8: 0x0  nop
    ctx->pc = 0x1857b8u;
    // NOP
    // 0x1857bc: 0x0  nop
    ctx->pc = 0x1857bcu;
    // NOP
    ctx->pc = 0x1857c0u;
}
