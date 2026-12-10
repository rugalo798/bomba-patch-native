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

// Function: sub_001C4D80
// Address: 0x1c4d80 - 0x1c4da0
void sub_001C4D80_0x1c4d80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001C4D80_0x1c4d80");
#endif

    ctx->pc = 0x1c4d80u;

    // 0x1c4d80: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x1c4d80u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x1c4d84: 0xa064a559  sb          $a0, -0x5AA7($v1)
    ctx->pc = 0x1c4d84u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x50A559u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x50A559u, _value); } while (0);
    // 0x1c4d88: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x1c4d88u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x1c4d8c: 0xa065a55a  sb          $a1, -0x5AA6($v1)
    ctx->pc = 0x1c4d8cu;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 5)); ps2TraceGuestWrite(rdram, 0x50A55Au, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x50A55Au, _value); } while (0);
    // 0x1c4d90: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x1c4d90u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x1c4d94: 0x3e00008  jr          $ra
    ctx->pc = 0x1C4D94u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1C4D98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C4D94u;
        // 0x1c4d98: 0xa066a55b  sb          $a2, -0x5AA5($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 4294944091), (uint8_t)GPR_U32(ctx, 6));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C4D94u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1C4D9Cu;
    // 0x1c4d9c: 0x0  nop
    ctx->pc = 0x1c4d9cu;
    // NOP
    ctx->pc = 0x1c4da0u;
}
