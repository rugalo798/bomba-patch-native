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

// Function: sub_001C4C30
// Address: 0x1c4c30 - 0x1c4c60
void sub_001C4C30_0x1c4c30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001C4C30_0x1c4c30");
#endif

    ctx->pc = 0x1c4c30u;

    // 0x1c4c30: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x1c4c30u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x1c4c34: 0x3c070051  lui         $a3, 0x51
    ctx->pc = 0x1c4c34u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)81 << 16));
    // 0x1c4c38: 0x9068a559  lbu         $t0, -0x5AA7($v1)
    ctx->pc = 0x1c4c38u;
    SET_GPR_ZE32(ctx, 8, (uint8_t)FAST_READ8(0x50A559u));
    // 0x1c4c3c: 0xa0880000  sb          $t0, 0x0($a0)
    ctx->pc = 0x1c4c3cu;
    WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 8));
    // 0x1c4c40: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x1c4c40u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x1c4c44: 0x90e4a55a  lbu         $a0, -0x5AA6($a3)
    ctx->pc = 0x1c4c44u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)FAST_READ8(0x50A55Au));
    // 0x1c4c48: 0xa0a40000  sb          $a0, 0x0($a1)
    ctx->pc = 0x1c4c48u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 0), (uint8_t)GPR_U32(ctx, 4));
    // 0x1c4c4c: 0x9063a55b  lbu         $v1, -0x5AA5($v1)
    ctx->pc = 0x1c4c4cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x50A55Bu));
    // 0x1c4c50: 0x3e00008  jr          $ra
    ctx->pc = 0x1C4C50u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1C4C54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C4C50u;
        // 0x1c4c54: 0xa0c30000  sb          $v1, 0x0($a2) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 6), 0), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C4C50u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1C4C58u;
    // 0x1c4c58: 0x0  nop
    ctx->pc = 0x1c4c58u;
    // NOP
    // 0x1c4c5c: 0x0  nop
    ctx->pc = 0x1c4c5cu;
    // NOP
    ctx->pc = 0x1c4c60u;
}
