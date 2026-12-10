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

// Function: sub_0019E830
// Address: 0x19e830 - 0x19e850
void sub_0019E830_0x19e830(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0019E830_0x19e830");
#endif

    ctx->pc = 0x19e830u;

    // 0x19e830: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x19e830u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x19e834: 0xa064f9c3  sb          $a0, -0x63D($v1)
    ctx->pc = 0x19e834u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x4FF9C3u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x4FF9C3u, _value); } while (0);
    // 0x19e838: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x19e838u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x19e83c: 0x3e00008  jr          $ra
    ctx->pc = 0x19E83Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x19E840u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19E83Cu;
        // 0x19e840: 0xa065f9c4  sb          $a1, -0x63C($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 4294965700), (uint8_t)GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19E83Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x19E844u;
    // 0x19e844: 0x0  nop
    ctx->pc = 0x19e844u;
    // NOP
    // 0x19e848: 0x0  nop
    ctx->pc = 0x19e848u;
    // NOP
    // 0x19e84c: 0x0  nop
    ctx->pc = 0x19e84cu;
    // NOP
    ctx->pc = 0x19e850u;
}
