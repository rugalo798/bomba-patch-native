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

// Function: sub_0013E5C0
// Address: 0x13e5c0 - 0x13e5e0
void sub_0013E5C0_0x13e5c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0013E5C0_0x13e5c0");
#endif

    ctx->pc = 0x13e5c0u;

    // 0x13e5c0: 0x3c03003e  lui         $v1, 0x3E
    ctx->pc = 0x13e5c0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)62 << 16));
    // 0x13e5c4: 0x3c04004e  lui         $a0, 0x4E
    ctx->pc = 0x13e5c4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)78 << 16));
    // 0x13e5c8: 0x7866ab10  lq          $a2, -0x54F0($v1)
    ctx->pc = 0x13e5c8u;
    SET_GPR_VEC(ctx, 6, FAST_READ128(0x3DAB10u));
    // 0x13e5cc: 0x3c053f80  lui         $a1, 0x3F80
    ctx->pc = 0x13e5ccu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16256 << 16));
    // 0x13e5d0: 0x3c03004e  lui         $v1, 0x4E
    ctx->pc = 0x13e5d0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)78 << 16));
    // 0x13e5d4: 0x7c86d830  sq          $a2, -0x27D0($a0)
    ctx->pc = 0x13e5d4u;
    do { __m128i _value = (GPR_VEC(ctx, 6)); const uint64_t _lo = static_cast<uint64_t>(PS2_EXTRACT_EPI64_0(_value)); const uint64_t _hi = static_cast<uint64_t>(PS2_EXTRACT_EPI64_1(_value)); ps2TraceGuestWrite(rdram, 0x4DD830u, 16u, _lo, _hi, "WRITE128", ctx); FAST_WRITE128(0x4DD830u, _value); } while (0);
    // 0x13e5d8: 0x3e00008  jr          $ra
    ctx->pc = 0x13E5D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x13E5DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13E5D8u;
        // 0x13e5dc: 0xac65d83c  sw          $a1, -0x27C4($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 4294957116), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x13E5D8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x13E5E0u;
}
