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

// Function: sub_001826C0
// Address: 0x1826c0 - 0x1826e0
void sub_001826C0_0x1826c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001826C0_0x1826c0");
#endif

    ctx->pc = 0x1826c0u;

    // 0x1826c0: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x1826c0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x1826c4: 0xa064fa73  sb          $a0, -0x58D($v1)
    ctx->pc = 0x1826c4u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x4FFA73u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x4FFA73u, _value); } while (0);
    // 0x1826c8: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x1826c8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x1826cc: 0xa060fa72  sb          $zero, -0x58E($v1)
    ctx->pc = 0x1826ccu;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x4FFA72u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x4FFA72u, _value); } while (0);
    // 0x1826d0: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x1826d0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x1826d4: 0x3e00008  jr          $ra
    ctx->pc = 0x1826D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1826D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1826D4u;
        // 0x1826d8: 0xa460fa70  sh          $zero, -0x590($v1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 3), 4294965872), (uint16_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1826D4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1826DCu;
    // 0x1826dc: 0x0  nop
    ctx->pc = 0x1826dcu;
    // NOP
    ctx->pc = 0x1826e0u;
}
